/* Block sounds: sounds made of a list of grains. 0x4524D0-0x454F28 in LS.PRX.
   A register number from 0 up is one of the sound's own registers; -1 and down is a shared
   one. */
#include "989snd/scream.h"

extern "C" {

#define GRAIN_TYPES 0x2DU

/* What a grain function returns when the sound must stop. */
#define GRAIN_STOP -1

/* Values for a volume or pan that is not fixed */
#define VALUE_RANDOM -5

typedef s32 (*GrainFunction)(SoundHandler *, Sound *, Grain *);

extern SoundHandler *D_00625880;                /* first active handler */
extern s8 D_00625D50[32];                       /* shared registers */
extern s32 D_00625D70;                          /* jumps to a marker in this tick */
extern GrainFunction D_00625D74[GRAIN_TYPES];
extern SoundHandler D_006B5328[MAX_BLOCK_SOUNDS];
extern s32 D_00626A68;                          /* reverb type */
extern s16 D_00626A6C;                          /* reverb depth */
extern s32 D_00626A70;                          /* reverb delay */
extern s32 D_00626A74;                          /* reverb feedback */

extern const char D_005F3690[];     /* "SCREAM: Didn't find child sound named -> %s\n" */
extern const char D_005F36C0[];     /* "SCREAM: in DoGrain but handler's SH.Sound member is NULL!\n" */

s32 func_004518A4(s32 plugin, s32 function, u32 handle, char *data, SoundHandler *handler, s32 a, s32 b);
void func_00457A24(s32 type, s32 depth, s32 delay, s32 feedback);

/* Check the limit on copies of a sound. When one must go, it is returned in `replace`. */
/* Not matched yet. */
s32 func_004524D0(Sound *sound, s32 volume, s32 count_branches, SoundHandler **replace)
{
    s32 copies;
    SoundHandler *pick = NULL;
    SoundHandler *handler = D_00625880;

    if (sound->max_copies == 0)
        return 0;
    if (replace != NULL)
        *replace = NULL;
    copies = 0;
    for (; handler != NULL; handler = handler->next) {
        if (HANDLE_TYPE(handler->handle) == TYPE_BLOCK_SOUND &&
            ((count_branches != 0 && handler->original_sound == sound) || handler->sound == sound) &&
            !(handler->flags & SOUND_STOPPING)) {
            copies++;
            if (pick == NULL ||
                ((sound->flags & SOUND_FLAG_LIMIT_BY_VOLUME) && handler->applied_volume < pick->applied_volume) ||
                ((sound->flags & SOUND_FLAG_LIMIT_BY_TICK) && handler->start_tick < pick->start_tick))
                pick = handler;
        }
    }
    if (sound->max_copies - 1 < copies) {
        if (pick == NULL)
            return 0;
        if (((sound->flags & SOUND_FLAG_LIMIT_BY_VOLUME) && pick->applied_volume < volume) ||
            (sound->flags & SOUND_FLAG_LIMIT_BY_TICK))
            *replace = pick;
        else
            return 0;
    }
    return 1;
}

/* A free handler for a sound, or NULL. */
/* Not matched yet. */
SoundHandler *func_004525FC(Sound *sound, s32 volume, s32 count_branches)
{
    SoundHandler *replace;

    if (sound != NULL && (sound->flags & SOUND_FLAG_LIMIT)) {
        if (func_004524D0(sound, volume, count_branches, &replace) == 0)
            return NULL;
        if (replace != NULL)
            func_0044CDCC(replace, 1, 0, 1);
    }
    return func_0044C658(D_006B5328, MAX_BLOCK_SOUNDS, TYPE_BLOCK_SOUND, sizeof(SoundHandler));
}

/* DoGrain: run the next grain. Returns 1 when the sound has finished. */
s32 func_00452688(SoundHandler *handler)
{
    s32 finished = 0;
    Sound *sound = handler->sound;
    Grain *grain;
    s32 result;

    if (sound == NULL) {
        func_00439B18(D_005F36C0);
        for (;;)
            ;
    }
    grain = &sound->grains[handler->next_grain];
    if (grain->type >= GRAIN_TYPES) {
        func_00451814(0x5F, grain->type, 0, 0, 0);
        return 1;
    }
    result = D_00625D74[grain->type](handler, sound, grain);
    if (result >= 0) {
        if (handler->cycle_on != 0) {
            handler->cycle_count--;
            if (handler->cycle_count == 0) {
                handler->cycle_on = 0;
                handler->next_grain += handler->cycle_skip;
            }
        }
        handler->next_grain++;
        if (sound->grain_count - 1 < handler->next_grain) {
            if (handler->voices[0] == 0 && handler->voices[1] == 0 && handler->first_child == NULL)
                finished = 1;
            handler->next_grain = -1;
        } else {
            handler->delay = sound->grains[handler->next_grain].delay + result;
        }
        return finished;
    }
    return 1;
}

/* Start sound number `index` of a bank. Returns its handle, or 0. */
/* Not matched yet. */
u32 func_004527FC(Bank *bank, s32 index, s16 volume, s16 pan, PlayParams *params)
{
    Sound *sound;
    SoundHandler *handler;
    s32 applied_volume;
    s32 applied_pan;
    s16 pitch_mod;
    s16 bend;
    s32 result;
    s32 i;

    if (index < 0 || index >= bank->sound_count)
        return 0;
    sound = &bank->sounds[index];
    sound->flags |= SOUND_FLAG_PLAYED;
    if (sound->grain_count == 0)
        return 0;
    if (volume == -1)
        volume = sound->volume;
    if (pan == -1)
        pan = sound->pan;
    applied_volume = 0x400;
    if (params->mask & PLAY_VOLUME)
        applied_volume = params->volume;
    applied_pan = -1;
    if (params->mask & PLAY_PAN)
        applied_pan = params->pan;
    pitch_mod = 0;
    if (params->mask & PLAY_PITCH_MOD)
        pitch_mod = params->pitch_mod;
    bend = 0;
    if (params->mask & PLAY_BEND)
        bend = params->bend;
    if (applied_volume == 0x7FFFFFFF)
        applied_volume = 0x400;
    if (applied_pan == -1 || applied_pan == -2)
        applied_pan = pan;
    if (sound->flags & SOUND_FLAG_STOP_OTHERS)
        func_0044D458(sound, 0, 1);
    snd_LockMasterTick(0x1A);
    handler = func_004525FC(sound, applied_volume, (params->mask & PLAY_IS_CHILD) == 0);
    if (handler == NULL) {
        snd_UnlockMasterTick();
        return 0;
    }
    handler->sound = sound;
    handler->original_sound = sound;
    handler->start_tick = func_0044E008();
    func_00455A34(handler);
    handler->records = NULL;
    handler->original_volume = volume;
    handler->original_pan = pan;
    handler->volume = 0x7F;
    handler->pan = applied_pan;
    handler->pitch_mod = pitch_mod;
    handler->flags = 0;
    handler->group = sound->group;
    handler->voices[0] = 0;
    handler->voices[1] = 0;
    handler->note = 60;
    handler->fine = 0;
    handler->bend = bend;
    handler->lfo_volume = 0;
    handler->applied_volume = applied_volume;
    handler->lfo_pan = 0;
    handler->applied_pan = applied_pan;
    handler->lfo_bend = 0;
    handler->applied_bend = bend;
    handler->lfo_pitch_mod = 0;
    handler->applied_pitch_mod = pitch_mod;
    handler->next_grain = 0;
    handler->delay = sound->grains->delay;
    if (params->mask & PLAY_REGISTERS) {
        handler->registers[0] = params->registers[0];
        handler->registers[1] = params->registers[1];
        handler->registers[2] = params->registers[2];
        handler->registers[3] = params->registers[3];
    } else {
        handler->registers[0] = 0;
        handler->registers[1] = 0;
        handler->registers[2] = 0;
        handler->registers[3] = 0;
    }
    handler->cycle_on = 0;
    handler->cycle_count = 0;
    handler->cycle_skip = 0;
    handler->bank = bank;
    for (i = 0; i < 4; i++) {
        handler->lfos[i].type = 0;
        handler->lfos[i].phase = 0;
        handler->lfos[i].target = 0;
        handler->lfos[i].setup_flags = 0;
        handler->lfos[i].state_flags = 0;
        handler->lfos[i].owner = handler;
    }
    handler->flags &= ~(0x40 | 0x10);
    D_00625D70 = 0;
    result = 0;
    while (result == 0 && handler->next_grain != -1 && handler->delay == 0)
        result = func_00452688(handler);
    func_0044C724(handler);
    if (result != 0 || (handler->delay == 0 && handler->voices[0] == 0 && handler->voices[1] == 0 &&
                        handler->first_child == NULL)) {
        func_0044CDCC(handler, 1, 0, 0);
        handler = NULL;
    }
    if (handler != NULL) {
        snd_UnlockMasterTick();
        return handler->handle;
    }
    snd_UnlockMasterTick();
    return 0;
}

u32 func_00452B8C(Bank *bank, s32 index, s32 volume, s32 pan, s16 pitch_mod, s16 bend, s16 original_volume,
                  s16 original_pan)
{
    PlayParams params;

    params.mask = PLAY_VOLUME | PLAY_PAN | PLAY_PITCH_MOD | PLAY_BEND;
    params.volume = volume;
    params.pan = pan;
    params.pitch_mod = pitch_mod;
    params.bend = bend;
    return func_004527FC(bank, index, original_volume, original_pan, &params);
}

u32 func_00452BE4(Bank *bank, s32 index, s32 volume, s32 pan, s16 pitch_mod, s16 bend)
{
    return func_00452B8C(bank, index, volume, pan, pitch_mod, bend, -1, -1);
}

s8 func_00452C14(u32 handle, s32 number)
{
    SoundHandler *handler;
    s8 value;

    if (number < 0 || number >= 4)
        return 0;
    snd_LockMasterTick(0x1C);
    handler = func_0044C7D8(handle);
    if (handler == NULL) {
        snd_UnlockMasterTick();
        return 0;
    }
    value = handler->registers[number];
    snd_UnlockMasterTick();
    return value;
}

void func_00452C88(u32 handle, s32 number, s8 value)
{
    SoundHandler *handler;

    if (number < 0 || number >= 4)
        return;
    snd_LockMasterTick(0x1D);
    handler = func_0044C7D8(handle);
    if (handler == NULL) {
        snd_UnlockMasterTick();
        return;
    }
    handler->registers[number] = value;
    snd_UnlockMasterTick();
}

/* One tick of a block sound. Returns 1 when it has finished. */
s32 func_00452D08(SoundHandler *handler)
{
    s32 result;

    if (handler->next_grain == -1) {
        if (handler->first_child == NULL && handler->voices[0] == 0 && handler->voices[1] == 0)
            return 1;
        return 0;
    }
    handler->delay--;
    handler->flags &= ~(0x40 | 0x10);
    D_00625D70 = 0;
    result = 0;
    while (result == 0 && handler->next_grain != -1 && handler->delay < 1)
        result = func_00452688(handler);
    return result;
}

/* The ON_STOP_MARKER grain of a sound, or -1 if there is none or nothing follows it. */
s32 func_00452DCC(SoundHandler *handler)
{
    Sound *sound = handler->sound;
    s32 i;

    for (i = 0; i < sound->grain_count; i++) {
        if (sound->grains[i].type == 0x2B) {
            if (i == sound->grain_count - 1)
                return -1;
            return i;
        }
    }
    return -1;
}

/* Stop a block sound. Returns 1 while something is still playing. */
s32 func_00452E2C(SoundHandler *handler, s32 now, s32 flag)
{
    s32 result = 0;
    s32 marker = func_00452DCC(handler);
    s32 playing;
    s32 finished;

    if (flag != 0)
        handler->flags |= 0x20;
    if (marker == -1 || now != 0) {
        snd_LockMasterTick(0x13);
        handler->next_grain = -1;
        if (handler->voices[0] == 0 && handler->voices[1] == 0) {
            func_00455A34(handler);
            finished = 0;
            if (handler->first_child == NULL)
                finished = 1;
            playing = finished != 1;
        } else if (now == 0) {
            func_0044EDB0(handler->voices, 0);
            playing = 1;
        } else {
            playing = 0;
        }
        snd_UnlockMasterTick();
        return playing;
    }
    snd_LockMasterTick(0x13);
    handler->next_grain = marker + 1;
    func_0044EDB0(handler->voices, 0);
    handler->flags &= ~(0x40 | 0x10);
    D_00625D70 = 0;
    while (result == 0 && handler->next_grain != -1)
        result = func_00452688(handler);
    snd_UnlockMasterTick();
    if (handler->voices[0] == 0 && handler->voices[1] == 0) {
        func_00455A34(handler);
        if (handler->first_child == NULL)
            return 0;
    }
    return 1;
}

/* Grain functions. The names come from the tools and from the Omega Strain table. */

/* 0: NULL */
s32 func_00452FAC(SoundHandler *handler, Sound *sound, Grain *grain)
{
    return 0;
}

/* 2: XREF_ID */
s32 func_00452FB4(SoundHandler *handler, Sound *sound, Grain *grain)
{
    return 0;
}

/* 3: XREF_NUM */
s32 func_00452FBC(SoundHandler *handler, Sound *sound, Grain *grain)
{
    return 0;
}

typedef struct {
    u8 which;                       /* 0x00 */
    u8 target;                      /* 0x01: 0 switches the LFO off */
    u8 target_extra;                /* 0x02 */
    u8 type;                        /* 0x03 */
    u16 duty;                       /* 0x04 */
    u16 depth;                      /* 0x06 */
    u16 flags;                      /* 0x08: bit 1 starts at a random phase */
    u16 start_phase;                /* 0x0A */
    s32 rate;                       /* 0x0C */
} LfoSettings;

/* 4: LFO_SETTINGS */
s32 func_00452FC4(SoundHandler *handler, Sound *sound, Grain *grain)
{
    LfoSettings *settings = (LfoSettings *)(handler->bank->grain_data + GRAIN_DATA_OFFSET(grain));
    Lfo *lfo = &handler->lfos[settings->which];

    lfo->target = settings->target;
    if (lfo->target == 0) {
        func_004559BC(lfo);
        lfo->type = 0;
        return 0;
    }
    lfo->type = settings->type;
    lfo->target = settings->target;
    lfo->target_extra = settings->target_extra;
    lfo->setup_flags = settings->flags;
    lfo->depth = settings->depth;
    lfo->original_depth = settings->depth;
    lfo->rate = settings->rate;
    lfo->original_rate = settings->rate;
    lfo->unk18 = 0;
    lfo->unk24 = 0;
    if (lfo->type == 2)
        lfo->unk18 = settings->duty;
    lfo->unk1C = 0;
    if (lfo->setup_flags & 2)
        lfo->phase = (func_00456ADC() % 2048) << 16;
    else
        lfo->phase = settings->start_phase << 16;
    func_004558E8(lfo);
    return 0;
}

/* 20: CONTROL_NULL */
s32 func_00453104(SoundHandler *handler, Sound *sound, Grain *grain)
{
    return 0;
}

/* 21: LOOP_START */
s32 func_0045310C(SoundHandler *handler, Sound *sound, Grain *grain)
{
    return 0;
}

/* 22: LOOP_END */
s32 func_00453114(SoundHandler *handler, Sound *sound, Grain *grain)
{
    s32 result = 0;
    s32 found = 0;
    s32 i;

    for (i = handler->next_grain - 1; i >= 0 && !found; i--) {
        if (sound->grains[i].type == 0x15) {
            handler->next_grain = i - 1;
            found = 1;
            if (handler->flags & 0x40)
                result = 1;
            else
                handler->flags |= 0x40;
        }
    }
    if (!found) {
        func_00451814(8, 0, 0, 0, 0);
        return GRAIN_STOP;
    }
    return result;
}

/* 23: LOOP_CONTINUE */
s32 func_004531B4(SoundHandler *handler, Sound *sound, Grain *grain)
{
    s32 i;
    s32 found = 0;

    for (i = handler->next_grain + 1; i < sound->grain_count && !found; i++) {
        if (sound->grains[i].type == 0x16) {
            handler->next_grain = i;
            found = 1;
        }
    }
    if (!found) {
        func_00451814(9, 0, 0, 0, 0);
        return GRAIN_STOP;
    }
    return 0;
}

/* 24: STOP */
s32 func_0045324C(SoundHandler *handler, Sound *sound, Grain *grain)
{
    return GRAIN_STOP;
}

/* The number of a sound in its bank. */
s32 func_00453254(Bank *bank, Sound *sound)
{
    s32 i;

    for (i = 0; i < bank->sound_count; i++) {
        if (&bank->sounds[i] == sound)
            return i;
    }
    return -1;
}

/* 25: RAND_PLAY. Play one of several groups of grains, but not the last one again. */
/* Not matched yet. */
s32 func_0045329C(SoundHandler *handler, Sound *sound, Grain *grain)
{
    s32 group;
    s32 index;

    if (handler->cycle_on != 0) {
        index = func_00453254(handler->bank, sound);
        func_00451814(10, handler->bank->id, index, handler->next_grain + 1, 0);
        return GRAIN_STOP;
    }
    group = func_00456ADC() % grain->args[0];
    if (group == grain->args[2]) {
        group++;
        if (group == grain->args[0])
            group = 0;
    }
    grain->args[2] = group;
    handler->next_grain += group * grain->args[1];
    handler->cycle_count = grain->args[1] + 1;
    handler->cycle_skip = (grain->args[0] - group - 1) * grain->args[1];
    handler->cycle_on = 1;
    return 0;
}

/* 26: RAND_DELAY */
s32 func_00453384(SoundHandler *handler, Sound *sound, Grain *grain)
{
    return (u32)func_00456ADC() % ((grain->word & 0xFFFFFF) + 1);
}

/* The pitch of a sound changed: update its voices. */
/* Not matched yet. */
void func_004533C4(SoundHandler *handler)
{
    s32 bend;
    s32 locked;
    s32 note;
    s32 fine;
    s32 clock;
    s32 voice = -1;

    handler->pitch_mod = handler->applied_pitch_mod + handler->lfo_pitch_mod;
    bend = handler->applied_bend + handler->lfo_bend;
    if (bend > 0x7FFF)
        handler->bend = 0x7FFF;
    else if (bend < -0x8000)
        handler->bend = -0x8000;
    else
        handler->bend = bend;
    locked = func_0044E15C(1, 0x1C);
    while ((voice = func_0044D568(handler, voice + 1)) != -1) {
        D_006BA950[voice].bend = handler->bend;
        D_006BA950[voice].pitch_mod = handler->pitch_mod;
        if (!(handler->flags & SOUND_PAUSED)) {
            if (!(D_006BA950[voice].tone->flags & 8)) {
                func_0044E610(D_006BA950[voice].tone, handler->bend, handler->pitch_mod, handler->note,
                              handler->fine, &note, &fine);
                func_00450454(voice, func_0044E7A4(D_006BA950[voice].tone->center_note,
                                                   D_006BA950[voice].tone->center_fine, note, fine));
            } else {
                clock = D_006BA950[voice].tone->center_note + (D_006BA950[voice].bend << 5) / 32767;
                if (clock < 0)
                    clock = 0;
                if (clock >= 0x40)
                    clock = 0x3F;
                func_0045051C(voice, clock);
            }
        }
    }
    if (locked != 0)
        func_0044E29C();
}

/* Set the pitch bend of a sound and its children. */
void func_00453598(u32 handle, s16 bend)
{
    SoundHandler *handler = func_0044C7D8(handle);
    SoundHandler *child;

    if (handler != NULL) {
        for (child = handler->first_child; child != NULL; child = child->sibling)
            func_00453598(child->handle, bend);
        handler->applied_bend = bend;
        func_004533C4(handler);
    }
}

/* 27: RAND_PB */
s32 func_0045360C(SoundHandler *handler, Sound *sound, Grain *grain)
{
    s32 bend = (func_00456ADC() % 32767) * 0xFFFF / 32767 - 0x8000;

    func_00453598(handler->handle, bend * grain->args[0] / 100);
    return 0;
}

/* 28: PB */
s32 func_004536A8(SoundHandler *handler, Sound *sound, Grain *grain)
{
    s32 bend;

    if (grain->args[0] < 0)
        bend = -(-(grain->args[0] * 0x8000) / 128);
    else
        bend = grain->args[0] * 0x7FFF / 127;
    func_00453598(handler->handle, bend);
    return 0;
}

/* 29: ADD_PB */
s32 func_00453710(SoundHandler *handler, Sound *sound, Grain *grain)
{
    s32 bend = handler->bend + grain->args[0] * 0x7FFF / 127;

    if (bend > 0x7FFF)
        bend = 0x7FFF;
    if (bend < -0x8000)
        bend = -0x8000;
    func_00453598(handler->handle, bend);
    return 0;
}

/* 30: SET_REGISTER */
s32 func_00453778(SoundHandler *handler, Sound *sound, Grain *grain)
{
    s8 *args = grain->args;

    if (args[0] >= 0)
        handler->registers[args[0]] = args[1];
    else
        D_00625D50[-args[0] - 1] = args[1];
    return 0;
}

/* 31: SET_REGISTER_RAND */
s32 func_004537B0(SoundHandler *handler, Sound *sound, Grain *grain)
{
    s8 *args = grain->args;
    s32 value = args[2] - args[1] + 1;

    value = func_00456ADC() % value + args[1];
    if (args[0] >= 0)
        handler->registers[args[0]] = value;
    else
        D_00625D50[-args[0] - 1] = value;
    return 0;
}

/* 32: INC_REGISTER */
s32 func_00453834(SoundHandler *handler, Sound *sound, Grain *grain)
{
    s8 number = grain->args[0];
    s32 value;

    if (number >= 0) {
        value = handler->registers[number] + 1;
        if (value >= 128)
            value = 127;
        handler->registers[number] = value;
    } else {
        value = D_00625D50[-number - 1] + 1;
        if (value >= 128)
            value = 127;
        D_00625D50[-number - 1] = value;
    }
    return 0;
}

/* 33: DEC_REGISTER */
s32 func_0045388C(SoundHandler *handler, Sound *sound, Grain *grain)
{
    s8 number = grain->args[0];
    s32 value;

    if (number >= 0) {
        value = handler->registers[number] - 1;
        if (value < -128)
            value = -128;
        handler->registers[number] = value;
    } else {
        value = D_00625D50[-number - 1] - 1;
        if (value < -128)
            value = -128;
        D_00625D50[-number - 1] = value;
    }
    return 0;
}

/* 34: TEST_REGISTER. Skips the next grain when the test fails. */
s32 func_004538E4(SoundHandler *handler, Sound *sound, Grain *grain)
{
    s8 number = grain->args[0];
    s8 value;

    if (number >= 0)
        value = handler->registers[number];
    else
        value = D_00625D50[-number - 1];
    switch (grain->args[1]) {
    case 0:
        if (value >= grain->args[2])
            handler->next_grain++;
        break;
    case 1:
        if (value != grain->args[2])
            handler->next_grain++;
        break;
    case 2:
        if (value <= grain->args[2])
            handler->next_grain++;
        break;
    }
    return 0;
}

/* 35: MARKER */
s32 func_004539A0(SoundHandler *handler, Sound *sound, Grain *grain)
{
    return 0;
}

/* 36: GOTO_MARKER */
/* Not matched yet. */
s32 func_004539A8(SoundHandler *handler, Sound *sound, Grain *grain)
{
    s32 i;
    s32 found;
    s8 marker;

    D_00625D70++;
    if (D_00625D70 > 8) {
        func_00451814(0x84, 8, 0, 0, 0);
        handler->next_grain--;
        return 1;
    }
    marker = grain->args[0];
    found = 0;
    for (i = 0; i < sound->grain_count && !found; i++) {
        if (sound->grains[i].type == 0x23 && sound->grains[i].args[0] == marker) {
            handler->next_grain = i - 1;
            found = 1;
        }
    }
    if (!found) {
        func_00451814(0xB, 0, 0, 0, 0);
        return GRAIN_STOP;
    }
    return 0;
}

/* 37: GOTO_RANDOM_MARKER */
s32 func_00453AA0(SoundHandler *handler, Sound *sound, Grain *grain)
{
    s32 i;
    s32 found;
    s32 marker;

    D_00625D70++;
    if (D_00625D70 > 8) {
        func_00451814(0x84, 8, 0, 0, 0);
        handler->next_grain--;
        return 1;
    }
    marker = grain->args[1] - grain->args[0] + 1;
    marker = func_00456ADC() % marker + grain->args[0];
    found = 0;
    for (i = 0; i < sound->grain_count && !found; i++) {
        if (sound->grains[i].type == 0x23 && sound->grains[i].args[0] == marker) {
            handler->next_grain = i - 1;
            found = 1;
        }
    }
    if (!found) {
        func_00451814(0xC, marker, 0, 0, 0);
        return GRAIN_STOP;
    }
    return 0;
}

/* 38: WAIT_FOR_ALL_VOICES */
s32 func_00453BDC(SoundHandler *handler, Sound *sound, Grain *grain)
{
    if (handler->voices[0] != 0 || handler->voices[1] != 0 || (handler->flags & 0x10)) {
        handler->next_grain--;
        return 1;
    }
    return 0;
}

/* 39: PLAY_CYCLE. Play the next of several groups of grains. */
s32 func_00453C24(SoundHandler *handler, Sound *sound, Grain *grain)
{
    s32 group;

    if (handler->cycle_on != 0) {
        func_00451814(0xD, 0, 0, 0, 0);
        return GRAIN_STOP;
    }
    group = grain->args[2];
    grain->args[2]++;
    if (grain->args[2] == grain->args[0])
        grain->args[2] = 0;
    handler->next_grain += group * grain->args[1];
    handler->cycle_count = grain->args[1] + 1;
    handler->cycle_skip = (grain->args[0] - group - 1) * grain->args[1];
    handler->cycle_on = 1;
    return 0;
}

/* 40: ADD_REGISTER */
/* Not matched yet. */
s32 func_00453CD4(SoundHandler *handler, Sound *sound, Grain *grain)
{
    s8 *args = grain->args;
    s32 value;

    if (args[1] >= 0) {
        value = handler->registers[args[1]] + args[0];
        if (value >= 128)
            value = 127;
        if (value < -128)
            value = -128;
        handler->registers[args[1]] = value;
    } else {
        value = D_00625D50[-args[1] - 1] + args[0];
        if (value >= 128)
            value = 127;
        if (value < -128)
            value = -128;
        D_00625D50[-args[1] - 1] = value;
    }
    return 0;
}

/* 41: KEY_OFF_VOICES */
s32 func_00453D4C(SoundHandler *handler, Sound *sound, Grain *grain)
{
    func_0044EDB0(handler->voices, 0);
    return 0;
}

/* 42: KILL_VOICES */
s32 func_00453D70(SoundHandler *handler, Sound *sound, Grain *grain)
{
    func_0044EF34(handler->voices, 0);
    handler->voices[1] = 0;
    handler->voices[0] = 0;
    return 0;
}

/* 43: ON_STOP_MARKER */
s32 func_00453DA8(SoundHandler *handler, Sound *sound, Grain *grain)
{
    handler->next_grain = sound->grain_count - 1;
    return 0;
}

/* 44: COPY_REGISTER */
s32 func_00453DBC(SoundHandler *handler, Sound *sound, Grain *grain)
{
    s8 from = grain->args[0];
    s8 to = grain->args[1];
    s8 value;

    if (from >= 0)
        value = handler->registers[from];
    else
        value = D_00625D50[-from - 1];
    if (to >= 0)
        handler->registers[to] = value;
    else
        D_00625D50[-to - 1] = value;
    return 0;
}

typedef struct {
    s32 plugin;                     /* 0x00 */
    s32 function;                   /* 0x04 */
    char data[1];                   /* 0x08 */
} PluginMessage;

/* 7: PLUGIN_MESSAGE */
s32 func_00453E18(SoundHandler *handler, Sound *sound, Grain *grain)
{
    PluginMessage *message = (PluginMessage *)(handler->bank->grain_data + GRAIN_DATA_OFFSET(grain));

    return func_004518A4(message->plugin, message->function, handler->handle, message->data, handler, 0, 0);
}

/* A sound that a grain starts or stops */
typedef struct {
    s32 volume;                     /* 0x00 */
    s32 pan;                        /* 0x04 */
    PAD(0x08, 0x0C);
    s32 index;                      /* 0x0C: or -1 to use the name */
    char name[1];                   /* 0x10 */
} ChildSound;

/* 8: BRANCH. Turn into another sound. */
s32 func_00453E68(SoundHandler *handler, Sound *sound, Grain *grain)
{
    Bank *bank;
    SoundHandler *replace = NULL;
    ChildSound *target = (ChildSound *)(handler->bank->grain_data + GRAIN_DATA_OFFSET(grain));
    s32 index;

    if (target->index >= 0) {
        bank = handler->bank;
        index = target->index;
    } else {
        bank = NULL;
        index = func_00456C54(NULL, target->name, &bank);
        if (index < 0 || bank == NULL) {
            index = func_00456C54(handler->bank, target->name, &bank);
            if (index < 0) {
                if (D_00625E44 == 0)
                    func_00439B18(D_005F3690, target->name);
                return GRAIN_STOP;
            }
        }
    }
    func_0044EF34(handler->voices, 0);
    handler->voices[1] = 0;
    handler->voices[0] = 0;
    sound = &bank->sounds[index];
    if (sound->flags & SOUND_FLAG_LIMIT) {
        if (func_004524D0(sound, handler->applied_volume, 0, &replace) == 0)
            return GRAIN_STOP;
        if (replace != NULL && replace != handler)
            func_0044CDCC(replace, 1, 0, 1);
    }
    sound->flags |= SOUND_FLAG_PLAYED;
    if (sound->grain_count == 0)
        return GRAIN_STOP;
    handler->sound = sound;
    handler->original_volume = sound->volume;
    handler->original_pan = sound->pan;
    handler->volume = sound->volume;
    handler->group = sound->group;
    handler->delay = sound->grains->delay;
    handler->next_grain = -1;
    handler->cycle_on = 0;
    handler->cycle_count = 0;
    handler->cycle_skip = 0;
    handler->bank = bank;
    return 0;
}

/* 6: STOPCHILDSOUND */
s32 func_00454030(SoundHandler *handler, Sound *sound, Grain *grain)
{
    ChildSound *child = (ChildSound *)(handler->bank->grain_data + GRAIN_DATA_OFFSET(grain));
    Bank *bank;
    s32 index;

    snd_LockMasterTick(0x1F);
    index = child->index;
    if (index < 0) {
        bank = NULL;
        index = func_00456C54(NULL, child->name, &bank);
        if (index < 0 || bank == NULL) {
            index = func_00456C54(handler->bank, child->name, &bank);
            if (index < 0) {
                if (D_00625E44 == 0)
                    func_00439B18(D_005F3690, child->name);
                snd_UnlockMasterTick();
                return 0;
            }
        }
    } else {
        bank = handler->bank;
    }
    sound = &bank->sounds[index];
    while (func_0044D4D0(handler, sound) != 0)
        ;
    snd_UnlockMasterTick();
    return 0;
}

typedef struct {
    s16 which;                      /* 0x00 */
    s16 source;                     /* 0x02 */
    s32 targets;                    /* 0x04 */
    s32 level;                      /* 0x08 */
    s32 attack;                     /* 0x0C */
    s32 release;                    /* 0x10 */
} DuckerSettings;

/* 9: set up a ducker */
s32 func_0045413C(SoundHandler *handler, Sound *sound, Grain *grain)
{
    DuckerSettings *settings = (DuckerSettings *)(handler->bank->grain_data + GRAIN_DATA_OFFSET(grain));
    Ducker ducker;

    ducker.source = settings->source;
    ducker.targets = settings->targets;
    ducker.level = settings->level;
    ducker.attack = settings->attack;
    ducker.release = settings->release;
    ducker.current = 0x10000;
    func_0044F73C(settings->which, &ducker);
    return 0;
}

/* 10: set the reverb. -1 keeps a value. */
s32 func_004541AC(SoundHandler *handler, Sound *sound, Grain *grain)
{
    s32 *data = (s32 *)(handler->bank->grain_data + GRAIN_DATA_OFFSET(grain));
    s32 depth = data[2];
    s32 type = data[1];
    s32 delay = data[3];
    s32 feedback = data[4];

    if (type == -1)
        type = D_00626A68;
    if (depth == -1)
        depth = D_00626A6C;
    else
        depth = depth * 0x1000 / 1024;
    if (delay == -1)
        delay = D_00626A70;
    if (feedback == -1)
        feedback = D_00626A74;
    func_00457A24(type, depth, delay, feedback);
    return 0;
}

/* 11 to 19: not supported */
s32 func_0045425C(SoundHandler *handler, Sound *sound, Grain *grain)
{
    func_00451814(0x5F, grain->type, 0, 0, 0);
    return GRAIN_STOP;
}

/* Set the pitch modifier of a sound and its children. */
void func_0045428C(u32 handle, s16 pitch_mod)
{
    SoundHandler *handler = func_0044C7D8(handle);
    SoundHandler *child;

    if (handler != NULL) {
        for (child = handler->first_child; child != NULL; child = child->sibling)
            func_0045428C(child->handle, pitch_mod);
        handler->applied_pitch_mod = pitch_mod;
        func_004533C4(handler);
    }
}

/* A voice of a sound has ended: release the sound if that was the last thing it did. */
void func_00454300(s32 voice, SoundHandler *owner, s32 reason)
{
    SoundHandler *handler = owner;
    s32 word = voice >> 5;
    s32 bit = voice & 31;
    SoundHandler *parent;

    handler->voices[word] &= ~(1 << bit);
    if (handler->voices[0] == 0 && handler->voices[1] == 0 && handler->next_grain == -1 &&
        (handler->parent != NULL || handler->first_child == NULL)) {
        snd_LockMasterTick(0x10);
        parent = handler->parent;
        func_00455A34(handler);
        func_0044CB60(handler, 0);
        if (parent != NULL && parent->first_child == NULL && parent->voices[0] == 0 &&
            parent->voices[1] == 0 && parent->next_grain == -1) {
            func_00455A34(parent);
            func_0044CB60(parent, 0);
        }
        snd_UnlockMasterTick();
    }
}

/* Move a pan towards the front as the volume falls from 854 to 170. */
s32 func_00454410(s32 pan, s32 volume, Sound *sound)
{
    s32 result;

    if (volume < 854) {
        result = 0;
        if (volume > 170) {
            if (pan > 180)
                result = 360 - (360 - pan) * (volume - 170) / 684;
            else
                result = pan * (volume - 170) / 684;
        }
        pan = result;
    }
    return pan;
}

/* The priority of a voice, which falls with the volume of its sound. */
s8 func_00454484(s32 volume, Tone *tone)
{
    s32 priority = tone->priority;
    s32 mode = ((u32)tone->flags >> 1) & 3;
    s32 cut;

    if (!(tone->flags & 6))
        return priority;
    switch (mode) {
    case 1:
        cut = priority / 5;
        break;
    case 2:
        cut = priority / 2;
        break;
    default:
        cut = priority;
        break;
    }
    if (cut == 0)
        return priority;
    if (volume > 950)
        return priority;
    return priority - (cut - cut * volume / 950);
}

/* Set the volume and pan of a sound and its children. */
/* Not matched yet. */
void func_00454544(u32 handle, s32 volume, s32 pan, s32 only_this)
{
    SoundHandler *handler;
    Sound *sound;
    SoundHandler *child;
    s32 changed;
    s32 level;
    s32 angle;
    s32 locked;
    s32 voice;
    s32 next;
    s32 tone_pan;
    s32 current;
    s32 flags;

    changed = 0;
    handler = func_0044C7D8(handle);
    if (handler == NULL)
        return;
    sound = handler->sound;
    if (volume < 0) {
        handler->applied_volume = -volume;
        changed = 1;
    } else if (volume != 0x7FFFFFFF) {
        func_0044D830(handler, 2);
        handler->applied_volume = volume;
        changed = 1;
    }
    if (pan == -1)
        handler->applied_pan = sound->pan;
    else if (pan != -2)
        handler->applied_pan = pan;
    level = handler->lfo_volume + 0x7F;
    if (level >= 128)
        level = 127;
    if (level < 0)
        level = 0;
    angle = handler->applied_pan + handler->lfo_pan;
    while (angle >= 360)
        angle -= 360;
    while (angle < 0)
        angle += 360;
    if (level == handler->volume && angle == handler->pan && !changed)
        return;
    if (only_this == 0) {
        for (child = handler->first_child; child != NULL; child = child->sibling)
            func_00454544(child->handle, handler->applied_volume * handler->original_volume / 127, pan, only_this);
    }
    handler->volume = level;
    handler->pan = angle;
    locked = func_0044E15C(1, 0x1B);
    next = 0;
    while ((voice = func_0044D568(handler, next)) != -1) {
        next = voice + 1;
        flags = handler->sound->flags;
        current = handler->applied_volume;
        tone_pan = D_006BA950[voice].tone_pan;
        if (flags & SOUND_FLAG_PAN_BY_VOLUME)
            tone_pan = func_00454410(tone_pan, current, sound);
        func_0044F828(current * 127 >> 10, handler->original_volume, 0, handler->volume,
                      handler->pan, D_006BA950[voice].tone_volume, tone_pan, &D_006BA950[voice].volume_left, 10);
        if (!(handler->flags & SOUND_PAUSED))
            func_0045085C(voice);
        D_006BA950[voice].priority = func_00454484(handler->applied_volume, D_006BA950[voice].tone);
    }
    if (locked != 0)
        func_0044E29C();
}

/* 1: TONE. Play a sample. */
/* Not matched yet. */
s32 func_004547DC(SoundHandler *handler, Sound *sound, Grain *grain)
{
    Tone *tone;
    s32 priority;
    s32 number;
    Voice *voice;
    s32 tone_pan;
    s32 value;

    if (handler->flags & 0x20)
        return 0;
    handler->flags |= 0x10;
    tone = (Tone *)(handler->bank->grain_data + GRAIN_DATA_OFFSET(grain));
    handler->volume = handler->lfo_volume + 0x7F;
    if (handler->volume >= 128)
        handler->volume = 127;
    if (handler->volume < 0)
        handler->volume = 0;
    handler->pan = handler->applied_pan + handler->lfo_pan;
    while (handler->pan >= 360)
        handler->pan -= 360;
    while (handler->pan < 0)
        handler->pan += 360;
    priority = func_00454484(handler->applied_volume, tone);
    func_0044E15C(1, 0x1A);
    if (tone->flags & 8)
        number = func_0044E5F4(sound->group, priority, tone->flags & 0x20);
    else
        number = func_0044E310(sound->group, priority, tone->flags & 0x20);
    if (number != -1) {
        handler->voices[number >> 5] |= 1 << (number & 31);
        voice = &D_006BA950[number];
        voice->owner = handler;
        voice->callback = func_00454300;
        voice->tone = tone;
        voice->bank = handler->bank;
        value = tone->volume;
        if (value < 0) {
            if (value >= -4)
                value = handler->registers[-value - 1];
            else if (value == VALUE_RANDOM)
                value = func_00456ADC() % 128;
            else
                value = D_00625D50[-value - 6];
        }
        voice->tone_volume = value;
        if (voice->tone_volume < 0)
            voice->tone_volume = 0;
        value = tone->pan;
        if (value < 0) {
            if (value >= -4)
                value = handler->registers[-value - 1] * 360 / 127;
            else if (value == VALUE_RANDOM)
                value = (u32)func_00456ADC() % 360;
            else
                value = D_00625D50[-value - 6] * 360 / 127;
        }
        voice->tone_pan = value;
        while (voice->tone_pan < 0)
            voice->tone_pan += 360;
        while (voice->tone_pan >= 360)
            voice->tone_pan -= 360;
        voice->note = handler->note;
        voice->fine = handler->fine;
        voice->bend = handler->bend;
        voice->pitch_mod = handler->pitch_mod;
        voice->priority = priority;
        voice->group = sound->group;
        tone_pan = voice->tone_pan;
        if (handler->sound->flags & SOUND_FLAG_PAN_BY_VOLUME)
            tone_pan = func_00454410(tone_pan, handler->applied_volume, sound);
        voice->volume_right = 0;
        voice->volume_left = 0;
        func_0044F828(handler->applied_volume * 127 >> 10, handler->original_volume, 0, handler->volume,
                      handler->pan, voice->tone_volume, tone_pan, &voice->volume_left, 10);
        func_0044E928(number, (tone->flags & 8) != 0);
    }
    func_0044E29C();
    return 0;
}

/* 5: STARTCHILDSOUND */
/* Not matched yet. */
s32 func_00454C30(SoundHandler *handler, Sound *sound, Grain *grain)
{
    ChildSound *child;
    Bank *bank;
    PlayParams params;
    s32 volume;
    s32 pan;
    s32 index;
    u32 handle;

    if (handler->flags & 0x20)
        return 0;
    child = (ChildSound *)(handler->bank->grain_data + GRAIN_DATA_OFFSET(grain));
    if (handler->original_volume == 0)
        return 0;
    volume = child->volume;
    if (volume < 0) {
        if (volume >= -4)
            volume = handler->registers[-volume - 1];
        else if (volume == VALUE_RANDOM)
            volume = func_00456ADC() % 128;
        else
            volume = D_00625D50[-volume - 6];
    }
    pan = child->pan;
    if (volume < 0)
        volume = -volume;
    if (volume >= 128)
        volume = 127;
    if (pan < 0) {
        if (pan >= -4) {
            pan = handler->registers[-pan - 1];
            if (pan < 0)
                pan = -pan;
            if (pan >= 128)
                pan = 127;
            pan = pan * 360 / 127;
        } else if (pan == VALUE_RANDOM) {
            pan = (u32)func_00456ADC() % 360;
        } else {
            pan = D_00625D50[-pan - 6];
            if (pan < 0)
                pan = -pan;
            if (pan >= 128)
                pan = 127;
            pan = pan * 360 / 127;
        }
    }
    if (child->index >= 0) {
        bank = handler->bank;
        index = child->index;
    } else {
        bank = NULL;
        index = func_00456C54(NULL, child->name, &bank);
        if (index < 0 || bank == NULL) {
            index = func_00456C54(handler->bank, child->name, &bank);
            if (index < 0) {
                if (D_00625E44 == 0)
                    func_00439B18(D_005F3690, child->name);
                return 0;
            }
        }
    }
    params.mask = PLAY_IS_CHILD | PLAY_VOLUME | PLAY_PAN | PLAY_PITCH_MOD | PLAY_BEND | PLAY_REGISTERS;
    params.pan = handler->applied_pan;
    params.pitch_mod = handler->applied_pitch_mod;
    params.bend = handler->applied_bend;
    params.registers[0] = handler->registers[0];
    params.registers[1] = handler->registers[1];
    params.registers[2] = handler->registers[2];
    params.registers[3] = handler->registers[3];
    params.volume = handler->applied_volume * handler->original_volume / 127;
    handle = func_004527FC(bank, index, volume, pan, &params);
    if (handle != 0)
        func_0044C904(handler, handle);
    return 0;
}

}
