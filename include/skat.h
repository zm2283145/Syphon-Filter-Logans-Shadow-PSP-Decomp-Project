/* The SKAT classes, on top of the sound library: a queue of events that the game starts by number
   (SKAT), voices that play their samples (SKAT989) and voices with matching data for lip movement
   (SKAT989Sync). The three class names are original, the names of members are not. */
#ifndef SKAT_H
#define SKAT_H

#include "types.h"

#define NULL 0
#define RESULT_MAGIC 0xBEBAAFDE         /* second word of a result that is in use */
typedef long long s64;
typedef unsigned long long u64;

class SKAT;

/* Memory for events, in blocks. The first word of a block is 0 when it is used and -1 when it is
   free, the second is its size in words without these two. */
struct BlockHeap {
    u32 *start;                     /* 0x00 */
    s32 size;                       /* 0x04: in words */

    s32 func_002859D4(u32 words, SKAT *owner);
    void func_00285B6C(SKAT *owner);
    u32 *func_00286BD4(s32 words);
    s32 func_002860FC(void *memory);
};

/* A queued event */
struct Event {
    s32 id;                         /* 0x00 */
    u32 time;                       /* 0x04 */
    s32 unk08;                      /* 0x08 */
    s32 unk0C;                      /* 0x0C */
    s32 *result;                    /* 0x10 */
    s32 previous;                   /* 0x14: value of the result before */
    s32 values[1];                  /* 0x18 */
};

/* One event that a list of events starts */
struct Step {
    s16 id;                         /* 0x00 */
    s16 count;                      /* 0x02: number of values */
    s16 after;                      /* 0x04: earlier step to refer to, or -1 */
    s16 flags;                      /* 0x06 */
    s16 values[1];                  /* 0x08: which value of the message, or -1 */
};

struct StepList {
    u16 count;                      /* 0x00 */
    u16 steps[1];                   /* 0x02 */
};

struct KeyEntry {
    s16 key;                        /* 0x00 */
    s16 value;                      /* 0x02 */
};

/* What the callback that picks a value gets */
struct Pick {
    u32 queue;                      /* 0x00 */
    s32 id;                         /* 0x04 */
    u16 key;                        /* 0x08 */
    s16 value;                      /* 0x0A */
    s32 unk0C;                      /* 0x0C */
};

/* An event in the data of a level */
struct EventInfo {
    u8 priority;                    /* 0x00 */
    s32 delay;                      /* 0x04 */
    PAD(0x08, 0x0A);
    u16 unk0A;                      /* 0x0A: number of pointers at 0x14 */
    u16 count;                      /* 0x0C: number of values */
    KeyEntry *keys;                 /* 0x10 */
    void **unk14;                   /* 0x14 */
};

/* A group of samples that takes turns */
struct Group {
    PAD(0x00, 0x04);
    u16 period;                     /* 0x04 */
    s16 step;                       /* 0x06 */
    f32 rate;                       /* 0x08 */
    u16 count;                      /* 0x0C */
    PAD(0x0E, 0x10);
    u16 list[1];                    /* 0x10 */
};

/* A sample in the data file */
struct Sample {
    u32 offset;                     /* 0x00 */
    u32 flags;                      /* 0x04: low 24 bits: time it was last used */
};

/* A message that starts a sample */
struct Request {
    u32 sample;                     /* 0x00 */
    u8 unk04[4];                    /* 0x04 */
    PAD(0x08, 0x0C);
    s32 count;                      /* 0x0C */
    s16 unk10[64];                  /* 0x10 */
    s16 unk90[64];                  /* 0x90 */
};

/* Where the number of a started sample goes, and what was there before */
struct Result {
    s32 *pointer;                   /* 0x00 */
    s32 previous;                   /* 0x04 */

    /* The place, if it still belongs to the sample. */
    s32 *Get() const
    {
        return pointer != NULL && ((pointer[1] ^ RESULT_MAGIC) | (pointer[0] ^ previous)) == 0 ? pointer : NULL;
    }
};

/* What the callback that starts a sample gets */
struct Start {
    u32 queue;                      /* 0x000 */
    s32 unk004;                     /* 0x004 */
    u8 unk008[4];                   /* 0x008 */
    u32 sample;                     /* 0x00C */
    u32 kind;                       /* 0x010 */
    s32 offset;                     /* 0x014 */
    s32 size;                       /* 0x018 */
    s32 unk01C;                     /* 0x01C */
    s32 unk020;                     /* 0x020 */
    s32 unk024;                     /* 0x024 */
    s32 count;                      /* 0x028 */
    s16 unk02C[64];                 /* 0x02C */
    s16 unk0AC[64];                 /* 0x0AC */
    Result result;                  /* 0x12C */
    s32 unk134;                     /* 0x134 */
};

struct EventData {
    u8 magic[4];                    /* 0x00: "SCTL" */
    u16 unk04;                      /* 0x04 */
    u16 version;                    /* 0x06 */
    u32 event_count;                /* 0x08 */
    u32 group_count;                /* 0x0C */
    u32 list_count;                 /* 0x10 */
    u8 has_pointers;                /* 0x14: offsets have been changed to pointers */
    EventInfo **events;             /* 0x18 */
    Group **groups;                 /* 0x1C */
    StepList **lists;               /* 0x20 */
};

/* The start of a sample file */
struct FileHead {
    u8 magic[4];                    /* 0x00: "STBL" */
    u16 unk04;                      /* 0x04 */
    u16 version;                    /* 0x06 */
    u32 flags;                      /* 0x08: number of samples, size of a mask, 0x10000000 */
    u32 unk0C[17];                  /* 0x0C */
    Sample samples[1];              /* 0x50 */
};

typedef s32 (*Callback)(void *, void *);

class SKAT {
public:
    BlockHeap heap;                 /* 0x000 */
    Event **queues[32];             /* 0x008 */
    s32 lengths[32];                /* 0x088 */
    s32 unk108[32];                 /* 0x108 */
    s32 queue_size;                 /* 0x188 */
    u32 queue_count;                /* 0x18C */
    u32 unk190[17];                 /* 0x190 */
    u32 sample_count;               /* 0x1D4 */
    s32 unk1D8;                     /* 0x1D8 */
    Sample *samples;                /* 0x1DC */
    void *unk1E0;                   /* 0x1E0 */
    s32 *unk1E4;                   /* 0x1E4 */
    EventData *data;                /* 0x1E8 */
    Callback callbacks[3];          /* 0x1EC */
    void *callback_arguments[3];    /* 0x1F8 */
    u32 unk204;                     /* 0x204 */
    u32 unk208;                     /* 0x208 */
    s32 unk20C;                     /* 0x20C */
    u32 unk210;                     /* 0x210 */
    u64 unk218;                     /* 0x218 */
    u8 verbose;                     /* 0x220 */

    virtual ~SKAT();
    virtual s32 func_0028622C(u32 queue, s32 *message, s32 unk1, s32 unk2);
    virtual void func_002862BC(u32 queue, Event *message, s32 unk08, s32 unk0C);
    virtual s32 func_002870F0(u32 queue, s32 id, s32 *values, s32 size, s32 unk08, s32 *result, s32 unk0C);
    virtual void func_002867C4();
    virtual void func_002867DC(const char *format, ...);
    virtual void func_00286838();
    virtual void func_002868D8();
    virtual void func_002868E0();
    virtual u32 func_002868E8();
    virtual void *func_00286944(u32 size);
    virtual void func_00286970(void *memory);
    virtual s32 GetTime() = 0;
    virtual void func_002869A8(const char *format, ...);
    virtual void func_002869B4();

    s32 func_00285A60(u32 count, s32 size, u32 heap_words);
    void func_00285BBC();
    s32 func_00285BD8(Callback callback, void *argument);
    s32 func_00285BE8(Callback callback, void *argument);
    s32 func_00285BF8(Callback callback, void *argument);
    void func_00285C08();
    s32 func_00285CFC(FileHead *file, s16 version);
    u32 func_00285D78();
    void func_00285D80(u16 *list, u32 count);
    s32 func_00285EDC(u32 turn);
    s32 func_00286208(u32 queue);
    void func_0028644C(u32 sample, s32 *offset, s32 *file);
    u64 func_002864C0(u32 sample);
    s32 func_00286578(u32 queue, Request *request, s32 unk004, s32 *result, s32 unk134);
    s32 func_0028684C(u32 id);
    void func_00286874(u32 queue);
    s32 func_002869BC(u32 queue, s32 id);
    s32 func_00286C84(EventData *events, FileHead *file, s16 version);
};

/* A sample that waits to be played by a voice */
struct Play {
    u32 sample;                     /* 0x00 */
    s32 offset;                     /* 0x04 */
    s32 size;                       /* 0x08 */
    s32 unk0C;                      /* 0x0C */
    s16 unk10;                      /* 0x10 */
    s16 voice;                      /* 0x12 */
    u8 unk14;                       /* 0x14 */
    u8 file;                        /* 0x15 */
    u8 unk16;                       /* 0x16 */
    u8 unk17;                       /* 0x17 */
    s32 kind;                       /* 0x18 */
    Result result;                  /* 0x1C */
};

class SKAT989;

struct Voice989 {
    s32 state;                      /* 0x000 */
    Play plays[33];                 /* 0x004 */
    s32 write;                      /* 0x4A8: next entry of plays to fill */
    s32 read;                       /* 0x4AC: next entry of plays to play */
    u8 unk4B0;                      /* 0x4B0 */
    u32 sound;                      /* 0x4B4: number of the sound that plays */
    s32 unk4B8;                     /* 0x4B8 */
    s32 unk4BC;                     /* 0x4BC */
    u8 unk4C0;                      /* 0x4C0 */
    u8 unk4C1;                      /* 0x4C1 */
    s32 unk4C4;                     /* 0x4C4 */
    s32 unk4C8;                     /* 0x4C8 */
    u8 unk4CC;                      /* 0x4CC */
    SKAT989 *owner;                 /* 0x4D0 */
    s32 *result;                    /* 0x4D4 */
    s32 unk4D8;                     /* 0x4D8 */

    void Next()
    {
        if (++read > 32)
            read = 0;
    }
};

/* The library calls this with a number and the value that was given to it */
typedef void (*SoundCallback)(u32 value, u64 user);

class SKAT989 : public SKAT {
public:
    s32 unk228;                     /* 0x228 */
    char name[256];                 /* 0x22C */
    s32 unk32C;                     /* 0x32C */
    Voice989 *voices;               /* 0x330 */
    u32 voice_count;                /* 0x334 */

    virtual ~SKAT989();
    virtual void func_002868D8();
    virtual void func_002868E0();
    virtual s32 GetTime();
    virtual void func_0028973C(u32 sound, s32 unk, s32 *result);
    virtual void func_00289744(s32 unk);
    virtual void func_0028A688(s32 unk1, s32 *unk2, s32 *unk3, u8 *unk4);
    virtual s32 func_0028A8A0(Voice989 *voice);
    virtual s32 func_0028A6A0(Voice989 *voice);
    virtual s32 func_0028A6A8(Voice989 *voice);
    virtual s32 func_0028A6B0(Voice989 *voice);
    virtual s32 func_0028A6B8();
    virtual s32 func_0028A6C0();
    virtual s32 func_0028A6C8();
    virtual void func_0028A6D0(u32 voice);
    virtual void func_0028A6D8(u32 sound, Play *play);
    virtual s32 func_0028A6E0();
    virtual s32 func_0028A6E8();

    s32 func_002895C0(u32 voice);
    void func_00289654();
    s32 *func_00289700(u32 voice);
    s32 func_00289794(s32 count, s32 queue_size, u32 heap_words);
    s32 func_00289940(u32 voice);
    void func_0028997C(u32 voice);
    void func_0028A34C();
    void func_0028A43C(u32 voice, s32 value);
    void func_0028A470(const char *text);
    void func_0028A4A8(s32 value);
    void func_0028A4B8(u32 voice, s32 volume, s32 pan, s32 unk);
    u32 func_0028A55C(u32 voice);
    void func_0028A788(Voice989 *voice, Play *play, s32 *flags, u8 unk);
    s32 func_0028AE20();
    s32 func_0028AE28();
    s32 func_0028AE30();
    s32 func_0028AE38();
    u32 func_0028AE40(s32 unk);
    void func_0028AE8C();
    void func_0028AEAC(u32 sound, s32 unk1, s32 unk2, s32 unk3);
    void func_0028AEB4(u32 sound, s32 volume, s32 pan);
    void func_0028AF24(u32 sound);
    void func_0028AF60(u32 sound);
    void func_0028AF9C(u32 sound);
    void func_0028AFD8(u32 sound, SoundCallback callback, u64 user);
    void func_0028B02C(u32 sound, SoundCallback callback, u64 user);
    void func_0028B0A0(u32 sound, SoundCallback callback, u64 user);
    void func_0028B0F4(u32 sound, SoundCallback callback, u64 user);
    void func_0028B148(u32 sound, SoundCallback callback, u64 user);
    void func_0028B19C(const char *source, s32 unk2, s32 offset, s32 unk4, s32 volume, s32 pan, s32 group, u32 queue,
                       s32 unk9, s32 flags, SoundCallback callback, u64 user);
    void func_0028B238(const char *source, s32 unk2, s32 offset, s32 unk4, s32 volume, s32 pan, s32 group, u32 queue,
                       s32 unk9, s32 flags, SoundCallback callback, u64 user);
};

/* The data that belongs to what a voice plays */
struct SyncVoice {
    u8 *data[33];                   /* 0x00: one for each entry of Voice989::plays */
    s32 read;                       /* 0x84 */
    u32 sound;                      /* 0x88 */
    s32 length;                     /* 0x8C */
    s32 position;                   /* 0x90 */
    s32 last;                       /* 0x94 */
    u8 unk98;                       /* 0x98 */
    s16 unk9A;                      /* 0x9A */
    s16 unk9C;                      /* 0x9C */
};

class SKAT989Sync : public SKAT989 {
public:
    SyncVoice *sync_voices;         /* 0x338 */
    u8 *sync_data;                  /* 0x33C */

    virtual ~SKAT989Sync();
    virtual void func_002868D8();
    virtual void func_002868E0();
    virtual void func_0028973C(u32 sound, s32 unk, s32 *result);
    virtual void func_00289744(s32 unk);
    virtual void func_0028A6D0(u32 voice);
    virtual void func_0028A6D8(u32 sound, Play *play);
    virtual s32 func_0028A6E0();
    virtual s32 func_0028A6E8();
    virtual void func_0028B750();
    virtual void func_0028B758();

    s32 func_0028B358(s32 count, s32 queue_size, u32 heap_words);
    void func_0028B4D0();
    void func_0028B4D8();
    s32 func_0028B530(FileHead *file, s16 version);
    s32 func_0028B5BC(u32 voice);
    s32 func_0028B628(u32 voice);
};

s32 func_0028A598(Start *start, void *argument);

#endif
