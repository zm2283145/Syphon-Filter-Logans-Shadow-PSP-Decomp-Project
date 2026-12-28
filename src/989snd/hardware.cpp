/* The PSP side: values for the Sony mixer library, threads and semaphores.
   0x450138-0x4512C0 in LS.PRX. */
#include "989snd/scream.h"

extern "C" {

extern s32 D_00625CF0;                          /* master volume */
extern s32 D_00625D08;                          /* tick thread */
extern s32 D_00625D0C;
extern s32 D_00625D10;                          /* the tick thread should run */
extern s32 D_00625D14;                          /* measure the loudest sample */
extern s32 D_00625D18;                          /* wave audio channel */
extern s32 D_00625D1C;                          /* the library shapes the volume itself */
extern s32 D_00625D20;                          /* semaphore "snd_wave_pump_mutex" */
extern s32 D_00625D24;                          /* loudest left sample */
extern s32 D_00625D28;                          /* loudest right sample */
extern s32 D_00625D2C;                          /* use sceAudioOutput2 */
extern s32 D_00625D30;                          /* mix in samples from the game */
extern s32 D_00625D34;                          /* semaphore "snd_mix_external_sema" */
extern s32 D_00625E28;                          /* priority of the tick thread */

/* Reverb settings, sent once per tick */
typedef struct {
    s32 changed;                    /* 0x00: 1 type, 2 delay, 4 depth */
    s32 type;                       /* 0x04 */
    s32 delay;                      /* 0x08 */
    s32 feedback;                   /* 0x0C */
    s32 depth_left;                 /* 0x10 */
    s32 depth_right;                /* 0x14 */
} Reverb;
extern Reverb D_006BB758;

/* Samples from the game */
typedef struct {
    char *samples;                  /* 0x00 */
    s32 left;                       /* 0x04 */
    s32 right;                      /* 0x08 */
    s32 count;                      /* 0x0C */
} ExternalSamples;
extern ExternalSamples D_006BB748;

extern const char D_005F32A0[];     /* "snd_tick_timer_thread" */
extern const char D_005F32B8[];     /* "SCREAM ERROR: THIS SYSTEM ONLY SUPPORTS ADPCM VOICE DATA!\n" */
extern const char D_005F34BC[];     /* "snd_wave_pump_mutex" */
extern const char D_005F34D0[];     /* "snd_AudioWriteBlocking: numSampleFrames must be ..." */
extern const char D_005F3514[];     /* "snd_mix_external_sema" */

s32 sceKernelCreateSema(const char *name, u32 attr, s32 initial, s32 max, void *option);
s32 sceKernelDeleteSema(s32 sema);
s32 sceKernelSignalSema(s32 sema, s32 count);
s32 sceKernelWaitSema(s32 sema, s32 count, u32 *timeout);
s32 sceKernelCreateThread(const char *name, s32 (*entry)(u32, void *), s32 priority, u32 stack, u32 attr, void *option);
s32 sceKernelStartThread(s32 thread, u32 size, void *args);
s32 sceKernelWaitThreadEnd(s32 thread, u32 *timeout);
s32 sceKernelDeleteThread(s32 thread);
s32 sceAudioOutput2Reserve(s32 samples);
s32 sceAudioOutput2OutputBlocking(s32 volume, void *samples);
s32 sceAudioOutput2Release(void);

/* Sony's wave audio and mixer libraries */
void func_0044A964(void);
void func_0044AAD4(s32 channel, s32 samples);
s32 func_0044ABAC(s32 channel, s32 left, s32 right, void *samples);
void func_0044AC14(void);
void func_0044BDF0(s32 samples);
void func_0044BEF0(s32 voice);
void func_0044BF2C(s32 voice);
void func_0044BF68(s32 voice, s32 left, s32 right, s32 wet_left, s32 wet_right);
void func_0044BFCC(s32 voice, s32 pitch);
void func_0044C01C(s32 voice, u32 sample, u32 size, s32 loop);
void func_0044C078(s32 voice, s32 clock);
void func_0044C0C4(s32 voice, s32 flag, s32 attack, s32 decay, s32 sustain, s32 release);
void func_0044C1E8(s32 voice, s32 adsr1, s32 adsr2);
s32 func_0044C23C(s32 word);
void func_0044C2B4(s32 dry, s32 wet);
void func_0044C348(s32 left, s32 right);
void func_0044C3DC(s32 type);
void func_0044C460(s32 delay, s32 feedback);
s32 func_0044C510(void);

s32 func_0043AB94(s32 value);       /* abs */
s32 func_00450DC0(u32 size, void *args);
void func_00457A98(void);
void func_00457B9C(s32 voice, s32 adsr1, s32 adsr2);

void func_00450138(void)
{
    D_00625D20 = sceKernelCreateSema(D_005F34BC, 0x100, 1, 1, NULL);
}

void func_00450170(void)
{
    D_00625D34 = sceKernelCreateSema(D_005F3514, 0x100, 1, 1, NULL);
}

s32 func_004501A8(s32 flags, s32 channel)
{
    s32 value;

    value = 1;
    if (flags & 0x100)
        value = 0;
    D_00625D1C = value;
    value = 0;
    if (flags & 0x80)
        value = 1;
    D_00625D14 = value;
    value = 0;
    if (flags & 0x200)
        value = 1;
    D_00625D2C = value;
    value = 0;
    if (flags & 0x400)
        value = 1;
    D_00625D30 = value;
    if (!(flags & 0x40)) {
        if (D_00625D2C != 0)
            sceAudioOutput2Reserve(0x800);
        else
            func_0044A964();
    }
    if (!(flags & 4))
        func_0044BDF0(0x100);
    D_00625D18 = channel;
    if (D_00625D2C == 0)
        func_0044AAD4(D_00625D18, 0x800);
    func_0044C3DC(-1);
    func_0044C2B4(1, 0);
    func_0044C348(0, 0);
    func_00450138();
    func_00450170();
    return 1;
}

void func_004502DC(void)
{
    D_00625D08 = sceKernelCreateThread(D_005F32A0, func_00450DC0, D_00625E28, 0x1000, 0x200000, NULL);
    D_00625D10 = 1;
    if (D_00625D08 > 0)
        sceKernelStartThread(D_00625D08, 0, NULL);
}

void func_00450340(void)
{
    D_00625D10 = 0;
    sceKernelWaitThreadEnd(D_00625D08, NULL);
    sceKernelDeleteThread(D_00625D08);
}

void func_00450380(void)
{
    sceKernelDeleteSema(D_00625D20);
    D_00625D20 = -1;
}

/* Clears the wrong variable. */
void func_004503B0(void)
{
    sceKernelDeleteSema(D_00625D34);
    D_00625D20 = -1;
}

s32 func_004503DC(void)
{
    func_0044C510();
    if (D_00625D2C != 0) {
        sceAudioOutput2OutputBlocking(0x8000, NULL);
        sceAudioOutput2Release();
    } else {
        func_0044ABAC(D_00625D18, 0x8000, 0x8000, NULL);
        func_0044AC14();
    }
    func_00450380();
    func_004503B0();
    return 1;
}

s32 func_00450454(s32 voice, s32 pitch)
{
    D_006BA950[voice].pitch = pitch;
    D_006BA950[voice].changed |= CHANGED_PITCH;
    return 1;
}

s32 func_0045048C(s32 voice, u32 sample, u32 size, s32 loop, s32 pcm)
{
    if (pcm != 0)
        func_00439B18(D_005F32B8);
    D_006BA950[voice].sample = sample;
    D_006BA950[voice].sample_size = size;
    D_006BA950[voice].loop = loop;
    D_006BA950[voice].changed |= CHANGED_SAMPLE;
    return 1;
}

s32 func_0045051C(s32 voice, s32 clock)
{
    D_006BA950[voice].noise = clock;
    D_006BA950[voice].changed |= CHANGED_NOISE;
    return 1;
}

s32 func_00450554(s32 voice, s32 adsr1, s32 adsr2)
{
    D_006BA950[voice].adsr1 = adsr1;
    D_006BA950[voice].adsr2 = adsr2;
    D_006BA950[voice].changed |= CHANGED_ADSR;
    return 1;
}

s32 func_00450590(s32 voice)
{
    func_0044BF2C(voice);
    return 1;
}

s32 func_004505B0(s32 voice)
{
    func_0044BEF0(voice);
    return 1;
}

/* Silence a voice at once. */
s32 func_004505D0(s32 voice)
{
    D_006BA950[voice].changed = 0;
    func_0044BF68(voice, 0, 0, 0, 0);
    func_0044C0C4(voice, 8, 0, 0, 0, 0x7FFFFFFF);
    func_0044BF2C(voice);
    return 1;
}

s32 func_00450658(s32 voice)
{
    D_006BA950[voice].left = 0;
    D_006BA950[voice].right = 0;
    D_006BA950[voice].wet_left = 0;
    D_006BA950[voice].wet_right = 0;
    D_006BA950[voice].changed |= CHANGED_VOLUME;
    D_006BA950[voice].pitch = 0;
    D_006BA950[voice].changed |= CHANGED_PITCH;
    return 1;
}

/* Work out the levels of a voice. */
static inline void set_levels(s32 number)
{
    Voice *voice;

    func_0044E15C(1, 0x12345678);
    voice = &D_006BA950[number];
    if (voice->tone->flags & TONE_NO_DRY) {
        voice->left = 0;
        voice->right = 0;
    } else {
        voice->left = func_0044F674(voice->volume_left, voice->group) >> 1;
        voice->right = func_0044F674(voice->volume_right, voice->group) >> 1;
    }
    if (voice->tone->flags & TONE_REVERB) {
        voice->wet_left = func_0044F674(voice->volume_left, voice->group) >> 1;
        voice->wet_right = func_0044F674(voice->volume_right, voice->group) >> 1;
    } else {
        voice->wet_left = 0;
        voice->wet_right = 0;
    }
    voice->changed |= CHANGED_VOLUME;
    func_0044E29C();
}

void func_004506A4(s32 voice)
{
    set_levels(voice);
}

s32 func_004507AC(s32 number)
{
    Voice *voice = &D_006BA950[number];
    s32 note;
    s32 fine;

    func_0044E610(voice->tone, voice->bend, voice->pitch_mod, voice->note, voice->fine, &note, &fine);
    voice->pitch = func_0044E7A4(voice->tone->center_note, voice->tone->center_fine, note, fine);
    voice->changed |= CHANGED_PITCH;
    func_004506A4(number);
    return 1;
}

s32 func_0045085C(s32 voice)
{
    set_levels(voice);
    return 1;
}

s32 func_00450974(s32 word)
{
    return func_0044C23C(word);
}

s32 func_00450990(s32 delay, s32 feedback)
{
    D_006BB758.delay = delay;
    D_006BB758.feedback = feedback;
    D_006BB758.changed |= 2;
    return 1;
}

s32 func_004509B4(s32 type)
{
    D_006BB758.type = type;
    D_006BB758.changed |= 1;
    return 1;
}

s32 func_004509D4(s32 left, s32 right)
{
    D_006BB758.depth_left = left;
    D_006BB758.depth_right = right;
    D_006BB758.changed |= 4;
    return 1;
}

/* Send everything that changed to the mixer. */
void func_004509F8(void)
{
    s32 i;

    func_0044E15C(1, 0x12345678);
    if (D_00625D1C != 0)
        func_00457A98();
    func_0044EB80();
    func_0044EEB0();
    for (i = 0; i < MAX_VOICES; i++) {
        if (D_006BA950[i].changed != 0) {
            if (D_006BA950[i].changed & CHANGED_VOLUME)
                func_0044BF68(i, D_006BA950[i].left, D_006BA950[i].right, D_006BA950[i].wet_left,
                              D_006BA950[i].wet_right);
            if (D_006BA950[i].changed & CHANGED_PITCH) {
                if (D_006BA950[i].pitch == 0)
                    func_0044BFCC(i, 1);
                else
                    func_0044BFCC(i, D_006BA950[i].pitch);
            }
            if (D_006BA950[i].changed & CHANGED_SAMPLE)
                func_0044C01C(i, D_006BA950[i].sample, D_006BA950[i].sample_size, D_006BA950[i].loop);
            if (D_006BA950[i].changed & CHANGED_NOISE)
                func_0044C078(i, D_006BA950[i].noise);
            if (D_006BA950[i].changed & CHANGED_ADSR) {
                if (D_00625D1C != 0)
                    func_00457B9C(i, D_006BA950[i].adsr1, D_006BA950[i].adsr2);
                else
                    func_0044C1E8(i, D_006BA950[i].adsr1, D_006BA950[i].adsr2);
            }
            D_006BA950[i].changed = 0;
        }
    }
    if (D_006BB758.changed != 0) {
        if (D_006BB758.changed & 1) {
            func_0044C3DC(D_006BB758.type);
            if (D_006BB758.type == -1)
                func_0044C348(0, 0);
            else
                func_0044C348(D_006BB758.depth_left, D_006BB758.depth_right);
        }
        if (D_006BB758.changed & 2)
            func_0044C460(D_006BB758.delay, D_006BB758.feedback);
        if (D_006BB758.changed & 4) {
            if (D_006BB758.type == -1)
                func_0044C348(0, 0);
            else
                func_0044C348(D_006BB758.depth_left, D_006BB758.depth_right);
            if (D_006BB758.depth_left > 0 || D_006BB758.depth_right > 0)
                func_0044C2B4(1, 1);
            else
                func_0044C2B4(1, 0);
        }
        D_006BB758.changed = 0;
    }
    func_0044EAD8();
    func_0044E29C();
}

void func_00450C64(void)
{
    sceKernelSignalSema(D_00625D34, 1);
}

/* Remember the loudest sample. */
void func_00450C88(s16 *samples, s32 blocks)
{
    s32 left = 0;
    s32 right = 0;
    s32 i;

    for (i = 0; i < blocks * 256; i += 2) {
        if (func_0043AB94(samples[i]) > left)
            left = func_0043AB94(samples[i]);
        if (func_0043AB94(samples[i + 1]) > right)
            right = func_0043AB94(samples[i + 1]);
    }
    D_00625D24 = D_00625D24 < left ? left : D_00625D24;
    D_00625D28 = D_00625D28 < right ? right : D_00625D28;
}

void func_00450D74(void)
{
    sceKernelWaitSema(D_00625D20, 1, NULL);
}

void func_00450D9C(void)
{
    sceKernelSignalSema(D_00625D20, 1);
}

void func_004511D4(void)
{
    sceKernelWaitSema(D_00625D34, 1, NULL);
}

/* snd_AudioWriteBlocking: the name is in its error message. */
s32 func_004511FC(s32 left, s32 right, s32 count, char *samples)
{
    if (D_00625D30 != 0) {
        if (count & 0xFF) {
            func_00439B18(D_005F34D0, 0x100);
            return 0x80440011;
        }
        func_004511D4();
        if (count > 0) {
            D_006BB748.left = left >> 3;
            D_006BB748.right = right >> 3;
            D_006BB748.samples = samples;
            D_006BB748.count = count;
        } else {
            func_00450C64();
        }
        return count;
    }
    return 0x80440011;
}

s32 func_004512B8(void)
{
    return 0;
}

}
