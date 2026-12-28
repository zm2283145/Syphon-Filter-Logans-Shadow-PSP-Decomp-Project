/* The voice allocator. 0x44E014-0x44F400 in LS.PRX. */
#include "989snd/scream.h"

extern "C" {

typedef struct { s16 first; s16 last; } VoiceRange;

extern s32 D_00625958;                          /* who holds the voice allocator */
extern s32 D_00625968;                          /* current thread */
extern s32 D_0062595C;
extern s32 D_00625960;                          /* thread that holds it, or -1 */
extern s32 D_00625964;                          /* how often it is locked */
extern s32 D_0062596C;                          /* ticks to catch up */
extern s32 D_00625970;
extern s32 D_00625974;                          /* the voice allocator is locked */
extern VoiceRange D_00625978[16];               /* voices that each group may use */
extern const s32 D_006259C0[12];                /* pitch of each note, 0x8000 = 1 */
extern const s32 D_006259F0[128];               /* pitch of each 1/127 of a note */
extern Voice *D_006259B8;                       /* first playing voice */
extern s8 D_006BA928[MAX_VOICES];               /* ticks until a silent voice is keyed off */
extern u32 D_006BA948[1];                          /* voices that are being released */
extern u32 D_006BA94C[1];                          /* voices that are keyed on */
extern u32 D_006BB6D0[1];                          /* voices to key on */
extern u32 D_006BB6D4[1];                          /* voices to key off */
extern u32 D_006BB6D8[1];                          /* voices to stop */
extern u32 D_006BB6DC[1];
extern u32 D_006BB6E0[1];                          /* reserved voices */
extern const char D_005F3210[];     /* "SCREAM: Unlock Voice Allocator request by thread ..." */

s32 sceKernelIsCpuIntrEnable(void);

/* Free a voice and take it off the list of playing voices. */
void func_0044E014(s32 number)
{
    Voice *voice = &D_006BA950[number];
    Voice *walk;

    voice->status = VOICE_FREE;
    voice->owner = NULL;
    if (voice == D_006259B8) {
        D_006259B8 = voice->next;
    } else {
        walk = D_006259B8;
        while (walk != NULL && walk->next != voice)
            walk = walk->next;
        if (walk != NULL)
            walk->next = voice->next;
    }
}

void func_0044E080(void)
{
    s32 i;

    D_00625970 = 0;
    D_0062596C = 0;
    D_006BB6D4[0] = 0;
    for (i = 0; i < MAX_VOICES; i++) {
        func_0044E014(i);
        D_006BA950[i].number = i;
        D_006BA928[i] = 0;
    }
    D_006BB6D0[0] = 0;
    D_006BB6D4[0] = 0;
    D_006BB6D8[0] = 0;
    D_006BA94C[0] = 0;
    D_006BA948[0] = 0;
    D_006BB6DC[0] = 0;
    D_006BB6E0[0] = 0;
    D_006259B8 = NULL;
    for (i = 0; i < 16; i++) {
        D_00625978[i].first = 0;
        D_00625978[i].last = MAX_VOICES - 1;
    }
    D_0062595C = 1;
    D_00625964 = 0;
}

/* Lock the voice allocator. It nests for the thread that holds it. */
s32 func_0044E15C(s32 wait, s32 owner)
{
    if (D_00625960 == D_00625968) {
        D_00625964++;
        return 1;
    }
    if (wait == 0) {
        if (func_004512B8() == 0x800201AD)
            return 0;
    } else {
        if (sceKernelIsCpuIntrEnable() == 0)
            func_00451814(0x7C, owner, 0, 0, 0);
        func_004512B8();
    }
    D_00625960 = D_00625968;
    D_00625958 = owner;
    D_00625974 = 1;
    D_00625964++;
    return 1;
}

void func_0044E248(void)
{
    func_0044E15C(1, 0xFFFF);
    func_004512B8();
    D_0062595C = -1;
    D_00625960 = -1;
    D_00625958 = 0;
    D_00625974 = 0;
    D_00625964 = 0;
}

void func_0044E29C(void)
{
    if (D_00625960 != D_00625968) {
        func_00439B18(D_005F3210);
        return;
    }
    D_00625964--;
    if (D_00625964 == 0) {
        D_00625960 = -1;
        D_00625974 = 0;
        D_00625958 = 0;
        func_004512B8();
    }
}

/* Find a voice for a group. If all are in use, take the one with the lowest priority,
   and among equals the oldest. */
s32 func_0044E310(s32 group, s32 priority, s32 is_protected)
{
    s32 first;
    s32 end;
    s32 i;
    s32 pick;
    s32 allowed = group >= 16 ? 15 : group;

    group = allowed;
    first = D_00625978[allowed].first;
    end = D_00625978[allowed].last + 1;
    for (i = first; i < end; i++) {
        if (D_006BA950[i].status == VOICE_FREE) {
            D_006BA950[i].status = VOICE_ALLOCATED;
            D_006BA950[i].start_tick = func_0044E008();
            D_006BA950[i].priority = priority;
            D_006BA950[i].group = group;
            D_006BA950[i].is_protected = is_protected != 0;
            D_006BA928[i] = 4;
            return i;
        }
    }
    pick = first;
    for (i = pick + 1; i < end; i++) {
        if (D_006BA950[i].status != VOICE_RESERVED && !(D_006BA950[i].is_protected & 1) &&
            (D_006BA950[i].priority < D_006BA950[pick].priority ||
             (D_006BA950[i].priority == D_006BA950[pick].priority &&
              D_006BA950[i].start_tick < D_006BA950[pick].start_tick)))
            pick = i;
    }
    if (!(D_006BA950[pick].is_protected & 1) && priority >= D_006BA950[pick].priority &&
        D_006BA950[pick].priority < 126 && D_006BA950[pick].status != VOICE_RESERVED) {
        if (D_006BA950[pick].callback != NULL)
            D_006BA950[pick].callback(pick, D_006BA950[pick].owner, 1);
        D_006BA950[pick].callback = NULL;
        D_006BA948[0] &= ~(1 << pick);
        func_0044E014(pick);
        D_006BA950[pick].status = VOICE_ALLOCATED;
        D_006BA950[pick].start_tick = func_0044E008();
        D_006BA950[pick].priority = priority;
        D_006BA950[pick].is_protected = is_protected != 0;
        D_006BA950[pick].group = group;
        D_006BA928[pick] = 4;
        return pick;
    }
    return -1;
}

/* Reserve a voice for the caller. */
s32 func_0044E588(s32 group, s32 wanted)
{
    s32 priority = wanted;
    s32 voice;

    voice = func_0044E310(group >= 16 ? 15 : group, priority, 0);
    if (voice >= 0) {
        D_006BA950[voice].status = VOICE_RESERVED;
        D_006BB6E0[0] |= 1 << voice;
    }
    return voice;
}

s32 func_0044E5F4(s32 group, s32 priority, s32 is_protected)
{
    return func_0044E310(group, priority, is_protected);
}

/* Work out note and fine tune from a note and a pitch bend. */
void func_0044E610(Tone *tone, s32 bend, s32 pitch_mod, s32 note, s32 fine, s32 *out_note, s32 *out_fine)
{
    u32 pitch = (note << 7) + fine + pitch_mod;
    s32 change;

    if (bend < 0) {
        change = (tone->bend_down * bend << 7) / -32768;
        change = -change;
    } else {
        change = (tone->bend_up * bend << 7) / 32767;
    }
    pitch += change;
    *out_note = (s32)pitch / 128;
    *out_fine = (s32)pitch % 128;
}

/* The pitch of a note, 0x1000 = as recorded. */
/* Not matched yet. */
s32 func_0044E6A8(s32 center_note, s32 center_fine, s32 note, s32 fine)
{
    s32 octave;
    s32 pitch;

    fine = center_fine + fine - 127;
    while (fine < 0) {
        fine += 127;
        note--;
    }
    fine &= 127;
    note -= center_note;
    if (note < 0) {
        octave = -(note / 12);
        note += octave * 12;
        if (note != 0) {
            octave++;
            note += 12;
        }
        pitch = ((0x1000 >> octave) * D_006259C0[note] >> 15) * D_006259F0[fine] >> 15;
    } else {
        octave = note / 12;
        note -= octave * 12;
        pitch = ((0x1000 << octave) * D_006259C0[note] >> 15) * D_006259F0[fine] >> 15;
    }
    return pitch & 0xFFFF;
}

s32 func_0044E7A4(s8 center_note, s8 center_fine, u16 note, s16 fine)
{
    s32 is_44100;
    u32 pitch;

    if (center_note < 0) {
        is_44100 = 0;
        center_note = -center_note;
    } else {
        is_44100 = 1;
    }
    pitch = func_0044E6A8((u16)center_note, (u16)center_fine, note, fine);
    if (!is_44100)
        pitch = pitch * 0x1278B >> 16;      /* 48000 / 41600 */
    return pitch & 0xFFFF;
}

/* Put a voice at the end of the list of playing voices. */
void func_0044E850(s32 number)
{
    Voice *voice = &D_006BA950[number];
    Voice *walk;

    voice->status = VOICE_PLAYING;
    voice->next = NULL;
    voice->start_tick = func_0044E008();
    if (D_006259B8 == NULL) {
        D_006259B8 = voice;
    } else {
        walk = D_006259B8;
        if (voice == walk) {
            func_00451814(0x52, 0, 0, 0, 0);
            return;
        }
        while (walk->next != NULL && walk->next != voice)
            walk = walk->next;
        if (walk->next == voice) {
            func_00451814(0x52, 0, 0, 0, 0);
            return;
        }
        walk->next = voice;
    }
}

/* Start a voice. */
/* Not matched yet. */
void func_0044E928(s32 number, s32 noise)
{
    Voice *voice;
    s32 note;
    s32 fine;
    s32 clock;

    func_0044E15C(1, 0x12345678);
    voice = &D_006BA950[number];
    if (noise == 0) {
        func_0044E610(voice->tone, voice->bend, voice->pitch_mod, voice->note, voice->fine, &note, &fine);
        func_00450454(number, func_0044E7A4(voice->tone->center_note, voice->tone->center_fine, note, fine));
        func_0045048C(number, voice->tone->sample, voice->tone->sample_size,
                      (voice->tone->flags & 0x40) != 0, (voice->tone->flags & 0x80) != 0);
    } else {
        clock = voice->tone->center_note + (voice->bend << 5) / 32767;
        if (clock < 0)
            clock = 0;
        if (clock >= 0x40)
            clock = 0x3F;
        func_0045051C(number, clock);
    }
    func_00450554(number, voice->tone->adsr1, voice->tone->adsr2);
    func_0045085C(number);
    D_006BB6D0[0] |= 1 << number;
    D_006BB6D4[0] &= ~(1 << number);
    D_006BB6D8[0] &= ~(1 << number);
    func_0044E850(number);
    func_0044E29C();
}

/* Key on the pending voices. */
/* Not matched yet. */
void func_0044EAD8(void)
{
    s32 i;

    if (D_006BB6D0[0] != 0) {
        func_0044E15C(1, 0x12345678);
        D_006BA948[0] &= ~D_006BB6D0[0];
        D_006BA94C[0] |= D_006BB6D0[0];
        for (i = 0; D_006BB6D0[0] != 0; i++) {
            if (D_006BB6D0[0] & 1) {
                func_00450590(i);
                func_004505B0(i);
            }
            D_006BB6D0[0] >>= 1;
        }
        func_0044E29C();
    }
}

/* Key off the pending voices. */
/* Not matched yet. */
void func_0044EB80(void)
{
    s32 i;

    if (D_006BB6D4[0] != 0) {
        func_0044E15C(1, 0x12345678);
        D_006BA94C[0] &= ~D_006BB6D4[0];
        D_006BA948[0] |= D_006BB6D4[0];
        for (i = 0; D_006BB6D4[0] != 0; i++) {
            if (D_006BB6D4[0] & 1)
                func_00450590(i);
            D_006BB6D4[0] >>= 1;
        }
        func_0044E29C();
    }
}

/* A released voice has fallen silent. */
void func_0044EC20(s32 number)
{
    Voice *voice = &D_006BA950[number];

    if (voice->callback != NULL) {
        voice->callback(number, voice->owner, 2);
        voice->callback = NULL;
    }
    if (voice->priority != 127)
        func_0044E014(number);
    D_006BA950[number].callback = NULL;
    D_006BA948[0] &= ~(1 << number);
}

s32 func_0044ECC0(s32 number)
{
    return D_006BA950[number].status;
}

/* Key off one voice. */
/* Not matched yet. */
void func_0044ECE8(s32 number)
{
    Voice *voice;
    s32 bit;

    func_0044E15C(1, 0x7D);
    voice = &D_006BA950[number];
    bit = 1 << number;
    if (voice->status == VOICE_PLAYING && voice->callback != NULL)
        voice->callback(number, voice->owner, 3);
    voice->callback = NULL;
    if (D_006BB6D0[0] & bit)
        D_006BB6D0[0] &= ~bit;
    D_006BB6D4[0] |= bit;
    func_0044E29C();
}

void func_0044EDB0(u32 *voices, s32 tell)
{
    s32 i;
    s32 bit;

    func_0044E15C(1, 0x7E);
    for (i = 0; i < MAX_VOICES; i++) {
        bit = 1 << i;
        if ((*voices & bit) && D_006BA950[i].status == VOICE_PLAYING) {
            D_006BB6D4[0] |= bit;
            if (tell != 0 && D_006BA950[i].callback != NULL) {
                D_006BA950[i].callback(i, D_006BA950[i].owner, 3);
                D_006BA950[i].callback = NULL;
            }
            if (D_006BB6D0[0] & bit)
                D_006BB6D0[0] &= ~bit;
        }
    }
    func_0044E29C();
}

/* Silence the voices that were stopped. */
void func_0044EEB0(void)
{
    s32 i = 0;

    func_0044E15C(1, 0x7E);
    D_006BA94C[0] &= ~D_006BB6D8[0];
    for (; D_006BB6D8[0] != 0; i++) {
        if (D_006BB6D8[0] & 1)
            func_004505D0(i);
        D_006BB6D8[0] >>= 1;
    }
    func_0044E29C();
}

/* Not matched yet. */
void func_0044EF34(u32 *voices, s32 tell)
{
    s32 i;

    func_0044E15C(1, 0x7F);
    D_006BB6D8[0] |= *voices;
    D_006BA948[0] &= ~*voices;
    D_006BB6D4[0] &= ~*voices;
    D_006BB6D0[0] &= ~*voices;
    for (i = 0; i < MAX_VOICES; i++) {
        if (*voices & (1 << i)) {
            if (tell != 0 && D_006BA950[i].status == VOICE_PLAYING && D_006BA950[i].callback != NULL)
                D_006BA950[i].callback(i, D_006BA950[i].owner, 3);
            D_006BA950[i].callback = NULL;
            if (D_006BA950[i].priority != 127)
                func_0044E014(i);
        }
    }
    func_0044E29C();
}

/* Stop the voices that play something from a bank. */
/* Not matched yet. */
void func_0044F06C(Bank *bank, s32 tell)
{
    s32 i;

    func_0044E15C(1, 0x7F);
    for (i = 0; i < MAX_VOICES; i++) {
        if ((D_006BA950[i].status == VOICE_PLAYING || D_006BA950[i].status == VOICE_ALLOCATED) &&
            D_006BA950[i].bank == bank) {
            if (tell != 0 && D_006BA950[i].status == VOICE_PLAYING && D_006BA950[i].callback != NULL)
                D_006BA950[i].callback(i, D_006BA950[i].owner, 3);
            D_006BA950[i].callback = NULL;
            D_006BB6D8[0] |= 1 << i;
            D_006BA948[0] &= ~(1 << i);
            D_006BB6D4[0] &= ~(1 << i);
            D_006BB6D0[0] &= ~(1 << i);
            if (D_006BA950[i].priority != 127)
                func_0044E014(i);
        }
    }
    func_0044E29C();
}

void func_0044F1CC(u32 *voices)
{
    s32 i;

    func_0044E15C(1, 0x70);
    for (i = 0; i < MAX_VOICES; i++) {
        if (*voices & (1 << i))
            func_00450658(i);
    }
    func_0044E29C();
}

/* Not matched yet. */
void func_0044F244(SoundHandler *handler)
{
    u32 voices[2];
    s32 i;

    voices[0] = 0;
    voices[1] = 0;
    func_0044E15C(1, 0x7A);
    for (i = 0; i < MAX_VOICES; i++) {
        if (D_006BA950[i].status != VOICE_FREE && D_006BA950[i].owner == handler)
            voices[0] |= 1 << i;
    }
    if (voices[0] != 0)
        func_0044F1CC(voices);
    func_0044E29C();
}

void func_0044F2CC(u32 *voices)
{
    s32 i;

    func_0044E15C(1, 0x71);
    for (i = 0; i < MAX_VOICES; i++) {
        if (*voices & (1 << i))
            func_004507AC(i);
    }
    func_0044E29C();
}

/* Not matched yet. */
void func_0044F344(SoundHandler *handler)
{
    u32 voices[2];
    s32 i;

    voices[0] = 0;
    voices[1] = 0;
    func_0044E15C(1, 0x7B);
    for (i = 0; i < MAX_VOICES; i++) {
        if (D_006BA950[i].status != VOICE_FREE && D_006BA950[i].owner == handler)
            voices[0] |= 1 << i;
    }
    if (voices[0] != 0)
        func_0044F2CC(voices);
    func_0044E29C();
}

void func_0044F3CC(void)
{
    func_0044E15C(1, 0x12345678);
    D_006BB6D8[0] = 0xFFFF;
    func_0044E29C();
}

}
