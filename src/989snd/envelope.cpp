/* PS2 envelope settings on the PSP mixer. 0x457A98-0x457E98 in LS.PRX. */
#include "989snd/scream.h"

extern "C" {

/* An exponential release has two slopes: the second one follows later. */
typedef struct {
    u32 pending;                    /* 0x00: 4 sustain, 8 release */
    s32 sustain;                    /* 0x04 */
    s32 release;                    /* 0x08 */
    s32 last_height;                /* 0x0C */
} VoiceEnvelope;

extern s32 D_00626A78;                          /* the table below is ready */
extern s32 D_00626A7C[128];                     /* linear increase */
extern s32 D_00626C7C[128];                     /* linear decrease */
extern s32 D_00626E7C[128];                     /* bent increase */
extern s32 D_0062707C[128];                     /* exponential decrease, first slope */
extern s32 D_0062727C[128];                     /* and second slope */
extern s32 D_0062747C[32];                      /* linear release */
extern s32 D_006274FC[32];                      /* exponential release, first slope */
extern s32 D_0062757C[32];                      /* and second slope */
extern s32 D_006275FC[16];                      /* sustain levels */
extern VoiceEnvelope D_006BB7C8[MAX_VOICES];

s32 func_0044C0C4(s32 voice, s32 flag, s32 attack, s32 decay, s32 sustain, s32 release);
s32 func_0044C130(s32 voice, s32 flag, s32 attack, s32 decay, s32 sustain, s32 release);
s32 func_0044C19C(s32 voice, s32 level);
s32 func_0044C23C(void);
s32 func_0044C278(s32 voice);

/* Switch voices to their second slope when they are quiet enough. */
/* Not matched yet. */
void func_00457A98(void)
{
    s32 ended;
    s32 bit;
    s32 height;
    u32 i;

    if (D_00626A78 != 0) {
        ended = func_0044C23C();
        bit = 1;
        for (i = 0; i < MAX_VOICES; i++) {
            if (D_006BB7C8[i].pending != 0 && !(ended & bit)) {
                height = func_0044C278(i);
                if (height < D_006BB7C8[i].last_height && height < 0x6666666) {
                    func_0044C130(i, D_006BB7C8[i].pending, 0, 0, 1, 1);
                    func_0044C0C4(i, D_006BB7C8[i].pending, 0, 0, D_006BB7C8[i].sustain, D_006BB7C8[i].release);
                    D_006BB7C8[i].pending = 0;
                }
                D_006BB7C8[i].last_height = height;
            }
            bit <<= 1;
        }
    }
}

/* Not matched yet. */
void func_00457B9C(s32 voice, s32 adsr1, s32 adsr2)
{
    VoiceEnvelope *envelope;
    s32 attack_mode;
    s32 sustain_mode;
    s32 release_mode;
    s32 level;
    s32 attack;
    s32 decay;
    s32 sustain;
    s32 release;
    u32 i;

    if (D_00626A78 == 0) {
        for (i = 0; i < MAX_VOICES; i++) {
            D_006BB7C8[i].pending = 0;
            D_006BB7C8[i].sustain = 0;
            D_006BB7C8[i].release = 0;
            D_006BB7C8[i].last_height = 0;
        }
        D_00626A78 = 1;
    }
    envelope = &D_006BB7C8[voice];
    envelope->pending = 0;
    envelope->last_height = 0;
    attack_mode = 0;
    if (adsr1 & 0x8000)
        attack_mode = 2;
    sustain_mode = 0;
    switch (adsr2 & 0xE000) {
    case 0:
        sustain_mode = 0;
        break;
    case 0x4000:
        sustain_mode = 1;
        break;
    case 0x8000:
        sustain_mode = 2;
        break;
    case 0xC000:
        sustain_mode = 3;
        envelope->pending |= 4;
        break;
    }
    release_mode = 1;
    if (adsr2 & 0x20) {
        release_mode = 3;
        envelope->pending |= 8;
    }
    level = D_006275FC[adsr1 & 0xF];
    attack = 0;
    switch (attack_mode) {
    case 0:
        attack = D_00626A7C[(u32)(adsr1 & 0x7F00) >> 8];
        break;
    case 2:
        attack = D_00626E7C[(u32)(adsr1 & 0x7F00) >> 8];
        break;
    }
    decay = D_006274FC[(u32)(adsr1 & 0xF0) >> 4];
    sustain = 0;
    switch (sustain_mode) {
    case 0:
        sustain = D_00626A7C[(u32)(adsr2 & 0x1FC0) >> 6];
        break;
    case 1:
        sustain = D_00626C7C[(u32)(adsr2 & 0x1FC0) >> 6];
        break;
    case 2:
        sustain = D_00626E7C[(u32)(adsr2 & 0x1FC0) >> 6];
        break;
    case 3:
        sustain = D_0062707C[(u32)(adsr2 & 0x1FC0) >> 6];
        envelope->sustain = D_0062727C[(u32)(adsr2 & 0x1FC0) >> 6];
        break;
    }
    release = 0;
    switch (release_mode) {
    case 1:
        release = D_0062747C[adsr2 & 0x1F];
        break;
    case 3:
        release = D_006274FC[adsr2 & 0x1F];
        envelope->release = D_0062757C[adsr2 & 0x1F];
        break;
    }
    if (func_0044C130(voice, 15, attack_mode, 3, sustain_mode, release_mode) < 0)
        return;
    if (func_0044C19C(voice, level) < 0)
        return;
    func_0044C0C4(voice, 15, attack, decay, sustain, release);
}

}
