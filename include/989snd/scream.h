/* 989snd / SCREAM sound library, PSP version (c)2006.
   Field meanings come from the IOP driver of The Omega Strain where the PSP code agrees.
   See docs/989snd.md for names and evidence. */
#ifndef SCREAM_H
#define SCREAM_H

#include "types.h"

#define NULL 0

/* A sound handle: bit 31 active, bits 24-28 handler type, bits 16-23 index,
   low 16 bits generation. */
#define HANDLE_ACTIVE 0x80000000
#define HANDLE_TYPE(handle) (((handle) >> 24) & 0x1F)
#define HANDLE_INDEX(handle) (((handle) >> 16) & 0xFF)

#define TYPE_BLOCK_SOUND 5
#define MAX_TYPES 8
#define MAX_BLOCK_SOUNDS 64

/* SoundHandler.flags */
#define SOUND_PAUSED 2
#define SOUND_STOPPING 4

typedef struct SoundHandler SoundHandler;

/* A timed action attached to a handler, such as a volume glide. */
typedef struct TimedRecord {
    s32 flags;                      /* 0x00: bit 0 in use, bit 31 held */
    s32 ticks;                      /* 0x04 */
    s32 mode;                       /* 0x08: 1 counts ticks */
    struct TimedRecord *next;       /* 0x0C */
    s32 (*callback)(struct TimedRecord *, SoundHandler *);  /* 0x10 */
    s32 unk14;                      /* 0x14 */
    s32 step;                       /* 0x18: in 1/32 */
    s32 reload;                     /* 0x1C: ticks between steps */
    s32 target;                     /* 0x20 */
} TimedRecord;

/* A sample and how to play it. */
typedef struct {
    s8 priority;                    /* 0x00 */
    s8 volume;                      /* 0x01 */
    s8 center_note;                 /* 0x02 */
    s8 center_fine;                 /* 0x03 */
    s16 pan;                        /* 0x04 */
    s8 key_low;                     /* 0x06 */
    s8 key_high;                    /* 0x07 */
    s8 bend_down;                   /* 0x08 */
    s8 bend_up;                     /* 0x09 */
    u16 adsr1;                      /* 0x0A */
    u16 adsr2;                      /* 0x0C */
    s16 flags;                      /* 0x0E: see TONE_ */
    u32 sample;                     /* 0x10 */
    u32 sample_size;                /* 0x14 */
} Tone;

#define TONE_REVERB 0x01
#define TONE_NO_DRY 0x10

/* One step of a sound: a type with three argument bytes, then the delay before it. */
typedef struct {
    union {
        struct {
            s8 args[3];             /* 0x00 */
            u8 type;                /* 0x03 */
        };
        u32 word;                   /* the low 24 bits may be an offset into Bank.grain_data */
    };
    s32 delay;                      /* 0x04 */
} Grain;

#define GRAIN_DATA_OFFSET(grain) ((grain)->word & 0xFFFFFF)

typedef struct Sound {
    s8 volume;                      /* 0x00 */
    s8 group;                       /* 0x01 */
    s16 pan;                        /* 0x02 */
    s8 grain_count;                 /* 0x04 */
    s8 max_copies;                  /* 0x05 */
    u16 flags;                      /* 0x06: see SOUND_FLAG_ */
    Grain *grains;                  /* 0x08 */
} Sound;

#define SOUND_FLAG_STOP_OTHERS 0x02
#define SOUND_FLAG_PAN_BY_VOLUME 0x04
#define SOUND_FLAG_LIMIT 0x08
#define SOUND_FLAG_LIMIT_BY_VOLUME 0x10
#define SOUND_FLAG_LIMIT_BY_TICK 0x20
#define SOUND_FLAG_PLAYED 0x4000

/* The names of a bank and its sounds */
typedef struct {
    s32 name[4];                    /* 0x00: 16 characters */
    s16 index;                      /* 0x10 */
    s16 unk12;
} SoundName;

typedef struct {
    s32 name[2];                    /* 0x00: name of the bank */
    SoundName *sounds;              /* 0x08 */
    s32 unk0C;                      /* 0x0C: offsets until the bank is loaded */
    s32 unk10;                      /* 0x10 */
    s32 unk14;                      /* 0x14 */
    s16 buckets[32];                /* 0x18: first name for each hash */
} BankNames;

#define BANK_MAGIC 0x6B6C4253               /* "SBlk" */

/* Bank.flags */
#define BANK_LOADED 0x01
#define BANK_RESOLVED 0x02
#define BANK_HAS_DATA_BLOCK 0x08
#define BANK_KEEP_MEMORY 0x20
#define BANK_HAS_NAMES 0x100
#define BANK_HAS_USER_DATA 0x200

/* A bank of block sounds */
typedef struct Bank {
    u32 magic;                      /* 0x00 */
    PAD(0x04, 0x08);
    u32 flags;                      /* 0x08 */
    u32 id;                         /* 0x0C */
    PAD(0x10, 0x16);
    s16 sound_count;                /* 0x16 */
    s16 grain_count;                /* 0x18 */
    struct Sound *sounds;           /* 0x1C */
    Grain *grains;                  /* 0x20 */
    char *samples;                  /* 0x24 */
    PAD(0x28, 0x30);
    struct Bank *next;              /* 0x30 */
    char *grain_data;               /* 0x34 */
    BankNames *names;               /* 0x38 */
    char *user_data;                /* 0x3C: 16 bytes for each sound */
} Bank;

typedef struct Lfo {
    u16 type;                       /* 0x00 */
    u8 target;                      /* 0x02: 1 volume, 2 pan, 3 and 4 pitch */
    u8 target_extra;                /* 0x03 */
    u8 setup_flags;                 /* 0x04 */
    u8 state_flags;                 /* 0x05 */
    u16 depth;                      /* 0x06 */
    u32 original_depth;             /* 0x08 */
    s32 phase;                      /* 0x0C: 16.16 */
    s32 rate;                       /* 0x10 */
    u32 original_rate;              /* 0x14 */
    s32 unk18;                      /* 0x18 */
    s32 unk1C;                      /* 0x1C */
    s32 range;                      /* 0x20 */
    s32 unk24;                      /* 0x24 */
    u32 owner_handle;               /* 0x28 */
    SoundHandler *owner;            /* 0x2C */
    struct Lfo *next;               /* 0x30 */
} Lfo;

/* "applied" is what the caller asked for, "lfo" what an LFO adds. */
struct SoundHandler {
    u32 handle;                     /* 0x00 */
    Sound *sound;                   /* 0x04 */
    TimedRecord *records;           /* 0x08 */
    s16 original_volume;            /* 0x0C */
    s16 original_pan;               /* 0x0E */
    s16 volume;                     /* 0x10 */
    s16 pan;                        /* 0x12 */
    s16 pitch_mod;                  /* 0x14 */
    u8 flags;                       /* 0x16 */
    s8 group;                       /* 0x17 */
    u32 voices[2];                  /* 0x18 */
    SoundHandler *prev;             /* 0x20: active list */
    SoundHandler *next;             /* 0x24 */
    SoundHandler *parent;           /* 0x28 */
    SoundHandler *first_child;      /* 0x2C */
    SoundHandler *sibling;          /* 0x30 */
    /* The rest only exists for block sounds */
    s8 note;                        /* 0x34 */
    s8 fine;                        /* 0x35 */
    s16 bend;                       /* 0x36 */
    s16 lfo_volume;                 /* 0x38 */
    s16 applied_volume;             /* 0x3A: 0 to 0x400 */
    s16 lfo_pan;                    /* 0x3C */
    s16 applied_pan;                /* 0x3E */
    s16 lfo_bend;                   /* 0x40 */
    s16 applied_bend;               /* 0x42 */
    s16 lfo_pitch_mod;              /* 0x44 */
    s16 applied_pitch_mod;          /* 0x46 */
    s16 delay;                      /* 0x48 */
    s16 next_grain;                 /* 0x4A: -1 at the end */
    s8 registers[4];                /* 0x4C */
    s8 cycle_on;                    /* 0x50 */
    PAD(0x51, 0x52);
    s16 cycle_count;                /* 0x52 */
    s16 cycle_skip;                 /* 0x54 */
    Bank *bank;                     /* 0x58 */
    Lfo lfos[4];                    /* 0x5C */
    u32 start_tick;                 /* 0x12C */
    Sound *original_sound;          /* 0x130 */
};

/* What to change when a sound is started. */
typedef struct {
    PAD(0x00, 0x08);
    s32 volume;                     /* 0x08 */
    s32 pan;                        /* 0x0C */
    PAD(0x10, 0x20);
    s16 pitch_mod;                  /* 0x20 */
    s16 bend;                       /* 0x22 */
    s8 registers[4];                /* 0x24 */
    u32 mask;                       /* 0x28: see PLAY_ */
    PAD(0x2C, 0x30);
} PlayParams;

#define PLAY_VOLUME 0x04
#define PLAY_PAN 0x08
#define PLAY_PITCH_MOD 0x10
#define PLAY_BEND 0x20
#define PLAY_REGISTERS 0x40
#define PLAY_IS_CHILD 0x80000000


#define MAX_VOICES 32

enum { VOICE_FREE, VOICE_PLAYING, VOICE_ALLOCATED, VOICE_RESERVED };

/* Voice.changed */
#define CHANGED_VOLUME 0x0F
#define CHANGED_PITCH 0x10
#define CHANGED_SAMPLE 0x20
#define CHANGED_NOISE 0x40
#define CHANGED_ADSR 0x80

typedef struct Voice {
    struct Voice *next;             /* 0x00 */
    s32 number;                     /* 0x04 */
    s32 status;                     /* 0x08 */
    SoundHandler *owner;            /* 0x0C */
    void (*callback)(s32, SoundHandler *, s32); /* 0x10 */
    Tone *tone;                     /* 0x14 */
    s8 note;                        /* 0x18 */
    s8 fine;                        /* 0x19 */
    u8 priority;                    /* 0x1A */
    s8 group;                       /* 0x1B */
    u32 start_tick;                 /* 0x1C */
    s16 volume_left;                /* 0x20 */
    s16 volume_right;               /* 0x22 */
    s16 bend;                       /* 0x24 */
    s16 pitch_mod;                  /* 0x26 */
    s32 is_protected;               /* 0x28 */
    Bank *bank;                     /* 0x2C */
    s8 tone_volume;                 /* 0x30 */
    s16 tone_pan;                   /* 0x32 */
    PAD(0x34, 0x3C);
    /* Values for the PSP mixer, sent once per tick */
    s32 changed;                    /* 0x3C */
    s32 left;                       /* 0x40 */
    s32 right;                      /* 0x44 */
    s32 wet_left;                   /* 0x48 */
    s32 wet_right;                  /* 0x4C */
    s32 pitch;                      /* 0x50 */
    u32 sample;                     /* 0x54 */
    u32 sample_size;                /* 0x58 */
    s32 loop;                       /* 0x5C */
    s32 noise;                      /* 0x60 */
    s32 adsr1;                      /* 0x64 */
    s32 adsr2;                      /* 0x68 */
} Voice;

/* Lowers some volume groups while another one plays. Levels are 16.16. */
typedef struct {
    s32 source;                     /* 0x00: group, or -1 when off */
    s32 targets;                    /* 0x04 */
    s32 level;                      /* 0x08 */
    s32 attack;                     /* 0x0C */
    s32 release;                    /* 0x10 */
    s32 current;                    /* 0x14 */
} Ducker;

/* Functions that a handler type, such as a stream, registers with the library. */
typedef struct {
    s32 id;                         /* 0x00 */
    s32 type_count;                 /* 0x04 */
    s32 types[8];                   /* 0x08 */
    void (*init)(void);             /* 0x28 */
    SoundHandler *(*find)(u32);     /* 0x2C */
    PAD(0x30, 0x34);
    u32 (*play)(Bank *, s32, s32, s32, s16, s16);   /* 0x34 */
    void (*set_volume_pan)(u32, s32, s32);          /* 0x38 */
    PAD(0x3C, 0x40);
    void (*set_bend)(u32, s16);     /* 0x40 */
    void (*set_pitch_mod)(u32, s16);    /* 0x44 */
    s32 (*get_register)(u32, s32);   /* 0x48 */
    void (*set_register)(u32, s32, s8); /* 0x4C */
    PAD(0x50, 0x54);
    s32 (*tick)(SoundHandler *);    /* 0x54 */
    void (*stop)(SoundHandler *, s32);  /* 0x58 */
    void (*volume_changed)(SoundHandler *);     /* 0x5C */
    void (*pause)(SoundHandler *, s32); /* 0x60 */
} HandlerType;

extern "C" {

/* System */
void func_00455128(s32 *state);     /* stop thread switching */
void func_00455150(s32 state);      /* allow it again */
s32 func_004512B8(void);            /* returns 0; a semaphore call in the IOP version */
void func_00439B18(const char *format, ...);    /* printf */
void func_00451814(s32 code, u32 a, u32 b, u32 c, u32 d);   /* report an error */

/* handler.c */
SoundHandler *func_0044C7D8(u32 handle);
void func_0044CDCC(SoundHandler *handler, s32 children, s32 now, s32 flag);
void snd_LockMasterTick(s32 id);
void snd_UnlockMasterTick(void);
s32 func_0044E008(void);
SoundHandler *func_0044C658(SoundHandler *handler, s32 count, s32 type, s32 size);
void func_0044C724(SoundHandler *handler);
void func_0044C904(SoundHandler *parent, u32 handle);
void func_0044CB60(SoundHandler *handler, s32 children);
void func_0044D458(Sound *sound, s32 now, s32 flag);
s32 func_0044D4D0(SoundHandler *handler, Sound *sound);
s32 func_0044D568(SoundHandler *handler, s32 start);
TimedRecord *func_0044D770(SoundHandler *handler, s32 mask);
void func_0044D79C(SoundHandler *handler, TimedRecord *record);
void func_0044D830(SoundHandler *handler, s32 mask);
TimedRecord *func_0044D860(void);
void func_0044D8A4(SoundHandler *handler, TimedRecord *record);
s32 func_0044DC94(void);
void func_0044D664(void);

/* voice.cpp */
extern Voice D_006BA950[MAX_VOICES];
s32 func_0044E15C(s32 wait, s32 owner);     /* lock the voice allocator */
void func_0044E29C(void);                   /* unlock it */
s32 func_0044E310(s32 group, s32 priority, s32 is_protected);
void func_0044E014(s32 voice);
void func_0044E610(Tone *tone, s32 bend, s32 pitch_mod, s32 note, s32 fine, s32 *out_note, s32 *out_fine);
s32 func_0044E7A4(s8 center_note, s8 center_fine, u16 note, s16 fine);
void func_0044EB80(void);
void func_0044EAD8(void);
void func_0044EC20(s32 voice);
void func_0044ECE8(s32 voice);
void func_0044EDB0(u32 *voices, s32 tell);  /* key off voices */
void func_0044EEB0(void);
void func_0044EF34(u32 *voices, s32 tell);  /* stop voices */
s32 func_0044E5F4(s32 group, s32 priority, s32 is_protected);
void func_0044E928(s32 number, s32 noise);
void func_0044F244(SoundHandler *handler);  /* silence a paused handler */
void func_0044F344(SoundHandler *handler);  /* and set its voices again */

/* volume.cpp */
void func_0044F450(s32 groups);
s16 func_0044F674(s16 volume, s32 group);
void func_0044FF0C(void);
void func_0044F73C(s32 which, Ducker *settings);
void func_0044F828(s32 extra_volume, s32 volume, s32 pan, s32 master_volume, s32 master_pan,
                   s32 tone_volume, s32 tone_pan, s16 *out, s32 curve);

/* hardware.cpp */
s32 func_00450454(s32 voice, s32 pitch);
s32 func_0045048C(s32 voice, u32 sample, u32 size, s32 loop, s32 pcm);
s32 func_0045051C(s32 voice, s32 clock);
s32 func_00450554(s32 voice, s32 adsr1, s32 adsr2);
s32 func_00450590(s32 voice);               /* key off */
s32 func_004505B0(s32 voice);               /* key on */
s32 func_004505D0(s32 voice);
s32 func_00450658(s32 voice);
s32 func_004507AC(s32 voice);
s32 func_0045085C(s32 voice);
s32 func_00450974(s32 word);                  /* which voices have ended */

/* sound.cpp */
s32 func_00452688(SoundHandler *handler);
void func_004533C4(SoundHandler *handler);

extern s32 D_00625E44;                      /* do not print warnings */
void func_00455A34(SoundHandler *handler);  /* stop the LFOs of a handler */
void func_004558E8(Lfo *lfo);
void func_004559BC(Lfo *lfo);
void func_00455A68(void);
u16 func_00456ADC(void);                    /* random number */
s32 func_00456C54(Bank *bank, const char *name, Bank **found);  /* find a sound by name */
void func_00457A7C(void);
s32 func_00452D08(SoundHandler *handler);
s32 func_00452E2C(SoundHandler *handler, s32 now, s32 flag);
HandlerType *func_0044DA50(s32 type);
void func_0044D060(SoundHandler *handler, s32 children);
void func_0044D110(SoundHandler *handler, s32 children);
void func_0044E248(void);
void func_0044E080(void);
void func_0044C5F0(void);
void func_0044F400(void);
void func_0044F3CC(void);
void func_0044F06C(Bank *bank, s32 tell);
void func_0044F57C(s32 group, s32 volume);
void func_0044F668(s32 mode);
s32 func_004501A8(s32 flags, s32 channel);
void func_004502DC(void);
void func_00450340(void);
s32 func_004503DC(void);
s32 func_00450990(s32 delay, s32 feedback);
s32 func_004509B4(s32 type);
s32 func_004509D4(s32 left, s32 right);

/* sound.cpp */
u32 func_004527FC(Bank *bank, s32 index, s16 volume, s16 pan, PlayParams *params);
u32 func_00452BE4(Bank *bank, s32 index, s32 volume, s32 pan, s16 pitch_mod, s16 bend);
s8 func_00452C14(u32 handle, s32 number);
void func_00452C88(u32 handle, s32 number, s8 value);
void func_00453598(u32 handle, s16 bend);
void func_0045428C(u32 handle, s16 pitch_mod);
void func_00454544(u32 handle, s32 volume, s32 pan, s32 only_this);

/* glide.cpp */
void func_00451954(void);
void func_00451B8C(u32 handle, s32 pan, s32 direction, s32 time, s32 mode);
void func_00451F14(void);
void func_00451F28(void);

/* control.cpp */
void func_004570FC(u32 handle);             /* stop a sound */
void func_004571B0(u32 handle, s32 volume, s32 pan);
s16 func_004574AC(u32 handle);
void func_004577CC(Bank *bank, s32 now);
void func_004579E8(s32 left, s32 right);
void func_00457A5C(s32 type);

/* bank.cpp */
void func_00455B20(void);
void func_00455B5C(void);
void func_00456874(void);
void func_004568F4(void);

}

#endif
