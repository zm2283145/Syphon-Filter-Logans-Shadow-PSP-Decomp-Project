/* Streams: ATRAC3plus music and speech from files or memory. 0x457E98-0x45B744 in LS.PRX.
   Not written yet: 0x4595A8, 0x4597F0, 0x459C3C, 0x45A020, 0x45A4B8. */
#include "989snd/scream.h"
typedef char *va_list;
#define va_start(list, last) (list = (char *)&(last))

#define TYPE_STREAM 4
#define MAX_FILES 17

/* StreamParams.flags */
#define STREAM_FROM_MEMORY 2
#define STREAM_QUEUE_ONLY 4

typedef struct {
    s16 left, right;
} Levels;

/* One file in the queue of a stream */
typedef struct {
    char name[256];                 /* 0x000 */
    u32 file;                       /* 0x100: -1 when not open */
    s32 position;                   /* 0x104 */
    s32 offset;                     /* 0x108: offset in the file, or address in memory */
    s32 size;                       /* 0x10C */
    s32 flags;                      /* 0x110 */
    s32 length;                     /* 0x114: in samples */
    s32 played;                     /* 0x118: in samples */
    s32 loop_start;                 /* 0x11C */
    s32 loop_end;                   /* 0x120 */
    s32 loops_done;                 /* 0x124 */
    s32 loops;                      /* 0x128 */
    s32 loops_left;                 /* 0x12C */
    f32 start_time;                 /* 0x130: in seconds */
    s32 unk134;                     /* 0x134 */
    s32 unk138;                     /* 0x138 */
    s32 unk13C;                     /* 0x13C */
    u8 in_use;                      /* 0x140 */
} StreamFile;

typedef struct {
    u32 handle;                     /* 0x00: the same as in SoundHandler up to 0x34 */
    s32 unk04;                      /* 0x04 */
    TimedRecord *records;           /* 0x08 */
    s16 original_volume;            /* 0x0C */
    s16 original_pan;               /* 0x0E */
    s16 volume;                     /* 0x10 */
    s16 pan;                        /* 0x12 */
    s16 pitch_mod;                  /* 0x14 */
    u8 flags;                       /* 0x16 */
    s8 group;                       /* 0x17 */
    PAD(0x18, 0x34);
    s32 options;                    /* 0x34 */
    s32 atrac;                      /* 0x38 */
    s32 decode_thread;              /* 0x3C */
    s32 read_thread;                /* 0x40 */
    s32 read_sema;                  /* 0x44 */
    s32 pause_sema;                 /* 0x48 */
    s32 decode_sema;                /* 0x4C */
    s32 lock_sema;                  /* 0x50 */
    s32 stopping;                   /* 0x54 */
    Levels levels;                  /* 0x58 */
    s32 channel;                    /* 0x5C: -1 plays through the game's own samples */
    s32 unk60;                      /* 0x60 */
    s32 unk64;                      /* 0x64 */
    void *file_memory;              /* 0x68 */
    void *sample_memory;            /* 0x6C */
    s32 buffer_size;                /* 0x70 */
    char *buffers[2];               /* 0x74 */
    u8 unk7C;                       /* 0x7C */
    u8 unk7D;                       /* 0x7D */
    u32 sample_count;               /* 0x80 */
    s32 *samples;                   /* 0x84: aligned to 64 bytes */
    s32 status;                     /* 0x88 */
    s32 unk8C;                      /* 0x8C */
    s32 unk90;                      /* 0x90 */
    StreamFile files[MAX_FILES];    /* 0x94 */
    s32 write_file;                 /* 0x1618 */
    s32 read_file;                  /* 0x161C */
    s32 play_file;                  /* 0x1620 */
    s32 unk1624;                    /* 0x1624 */
    s32 unk1628;                    /* 0x1628 */
} Stream;

/* How to play a stream */
typedef struct {
    const char *name;               /* 0x00 */
    s32 offset;                     /* 0x04 */
    s32 memory;                     /* 0x08 */
    s32 size;                       /* 0x0C */
    s32 volume;                     /* 0x10: up to 0x400 */
    s32 pan;                        /* 0x14 */
    s32 group;                      /* 0x18 */
    s32 flags;                      /* 0x1C */
    s32 loops;                      /* 0x20 */
    u32 queue;                      /* 0x24: add to this stream */
    s32 unk28;                      /* 0x28 */
    f32 start_time;                 /* 0x2C */
    u8 paused;                      /* 0x30 */
} StreamParams;

/* Settings of the stream system */
typedef struct {
    s32 size;                       /* 0x00: 0x1C */
    s32 channel;                    /* 0x04 */
    s32 priorities[3];              /* 0x08 */
    s32 use_game_samples;           /* 0x14 */
    s32 message_level;              /* 0x18 */
} StreamConfig;

typedef struct {
    s32 size;                       /* 0x00 */
    char name[32];                  /* 0x04 */
    u32 attr;                       /* 0x24 */
    s32 status;                     /* 0x28 */
    PAD(0x2C, 0x44);
    s32 wait_type;                  /* 0x44 */
    s32 wait_id;                    /* 0x48 */
    PAD(0x4C, 0x6C);
} ThreadInfo;

/* The functions that read files */
typedef struct {
    void *functions[9];
} FileFunctions;

extern "C" {
extern s32 D_00627640;              /* number of streams */
extern Stream *D_00627644;          /* streams */
extern s32 D_00627648;
extern s32 D_0062764C;              /* the stream that plays through the game's own samples */
extern FileFunctions *D_00627650;
extern s32 D_00627654;              /* messages up to this level are printed */
extern HandlerType D_00627658;
extern struct { s32 unk0, unk4, unk8; } D_006276BC;
extern FileFunctions D_006BB9C8;
extern const char D_005F3850[], D_005F3874[], D_005F389C[], D_005F38E0[];
extern void *(*D_0062629C)(s32 size, s32 id, s32 unused);
extern void (*D_006262A0)(void *memory);

void *func_0043C018(void *memory, s32 value, s32 size);        /* memset */
char *func_0043C43C(char *to, const char *from, s32 size);     /* strncpy */
void func_0043BF44(void *to, const void *from, s32 size);      /* memmove */
s32 func_0043AAC4(char *out, const char *format, va_list args);  /* vsprintf */
void sceKernelPrintf(const char *format, ...);
s32 sceKernelReferThreadStatus(s32 thread, ThreadInfo *info);
s32 sceKernelSignalSema(s32 sema, s32 count);
s32 sceKernelWaitSema(s32 sema, s32 count, u32 *timeout);
s32 sceKernelPollSema(s32 sema, s32 count);
s32 sceKernelDelayThread(u32 microseconds);
s32 sceAtracGetNextSample(s32 atrac, s32 *count);
void func_0044D8E0(HandlerType *type);
void func_0044D990(HandlerType *type);
void func_0044C538(SoundHandler *handlers, s32 count, s32 type, s32 size);
void func_00451330(s32 *lock);
void func_0045138C(s32 *lock, s32 flags);
void func_0045178C(s32 volume, s32 pan, s16 *out);
s16 func_004517A8(s16 volume, s32 group);
void snd_StopSound(u32 handle);
s32 func_004580DC(s32 count, s32 buffer_size, StreamConfig *config);
void func_004595A8(void);
s32 func_004597F0(s32 count, StreamConfig *config);

/* Fill in the usual settings. */
/* Not matched yet. */
s32 func_00457E98(StreamConfig *config)
{
    s32 size;

    if (config->size != 0x1C)
        return -7;
    size = config->size;
    func_0043C018(config, 0, size);
    config->size = size;
    config->priorities[0] = 17;
    config->priorities[1] = 18;
    config->channel = 1;
    config->priorities[2] = 19;
    config->use_game_samples = 0;
    config->message_level = 3;
    return 0;
}

void func_00457F1C(StreamParams *params)
{
    func_0043C018(params, 0, 0x34);
    params->unk28 = -1;
    params->volume = 0x400;
}

/* Print a message if its level is low enough. */
/* Not matched yet. */
void func_00457F58(s32 level, const char *format, ...)
{
    char text[1024];
    va_list args;

    if (D_00627654 >= level) {
        va_start(args, format);
        func_0043AAC4(text, format, args);
        sceKernelPrintf(text);
    }
}

/* Free the memory of all streams. */
void func_00457FD0(void)
{
    s32 i;

    for (i = 0; i < D_00627640; i++) {
        if (D_00627644[i].file_memory != NULL) {
            D_006262A0(D_00627644[i].file_memory);
            D_00627644[i].file_memory = NULL;
            D_00627644[i].buffers[0] = NULL;
            D_00627644[i].buffers[1] = NULL;
        }
        if (D_00627644[i].sample_memory != NULL) {
            D_006262A0(D_00627644[i].sample_memory);
            D_00627644[i].sample_memory = NULL;
            D_00627644[i].samples = NULL;
        }
    }
    if (D_00627644 != NULL) {
        D_006262A0(D_00627644);
        D_00627644 = NULL;
    }
    D_00627640 = 0;
}

/* Start the stream system. Returns 0 or a negative error. */
s32 func_00458578(s32 count, s32 buffer_size, StreamConfig *config)
{
    s32 channels = D_006276BC.unk8;

    D_00627654 = config->message_level;
    func_00457F58(1, D_005F3850, 1, 8, 0);
    func_00457F58(1, D_005F3874, 2, 2, 0);
    D_00627650 = &D_006BB9C8;
    if (D_00627640 != 0)
        return -5;
    if (config->size != 0x1C)
        return -7;
    if (config->use_game_samples == 1)
        channels++;
    if (channels < count)
        return -6;
    if (func_004580DC(count, buffer_size, config) == 0)
        return -3;
    if (func_004597F0(count, config) == 0) {
        func_00457FD0();
        return -4;
    }
    return 0;
}

/* Are both threads of a stream waiting for work? */
s32 func_004586BC(s32 index)
{
    ThreadInfo reader;
    ThreadInfo decoder;

    reader.size = sizeof(reader);
    sceKernelReferThreadStatus(D_00627644[index].read_thread, &reader);
    if (reader.status == 4 && reader.wait_type == 3 && reader.wait_id == D_00627644[index].read_sema) {
        decoder.size = sizeof(decoder);
        sceKernelReferThreadStatus(D_00627644[index].decode_thread, &decoder);
        if (decoder.status == 4 && decoder.wait_type == 3 && decoder.wait_id == D_00627644[index].decode_sema)
            return 1;
    }
    return 0;
}

/* Wait until a stream has stopped. */
void func_004587A8(s32 index)
{
    while (func_004586BC(index) == 0)
        sceKernelDelayThread(200);
    while (D_00627644[index].handle & HANDLE_ACTIVE)
        sceKernelDelayThread(200);
}

/* Stop all streams and wait for them. */
void func_00458848(void)
{
    s32 lock;
    s32 i;

    func_00451330(&lock);
    for (i = 0; i < D_00627640; i++) {
        if (D_00627644[i].handle & HANDLE_ACTIVE)
            snd_StopSound(D_00627644[i].handle);
    }
    func_0045138C(&lock, 2);
    for (i = 0; i < D_00627640; i++)
        func_004587A8(i);
}

/* Stop the stream system. */
s32 func_00458918(void)
{
    if (D_00627640 == 0)
        return -1;
    func_00458848();
    func_0044D990(&D_00627658);
    func_004595A8();
    func_00457FD0();
    D_00627650 = &D_006BB9C8;
    return 0;
}

/* Add a file to a stream that is playing. Returns 0 when its queue is full. */
s32 func_0045897C(Stream *stream, StreamParams *params)
{
    s32 next = stream->write_file + 1;
    s32 added;

    if (next >= MAX_FILES)
        next = 0;
    if (next == stream->read_file || next == stream->play_file) {
        added = 0;
    } else {
        if (params->flags & STREAM_FROM_MEMORY) {
            stream->files[stream->write_file].name[0] = 0;
            stream->files[stream->write_file].offset = params->memory;
            stream->files[stream->write_file].size = params->size;
            stream->files[stream->write_file].flags = STREAM_FROM_MEMORY;
        } else {
            func_0043C43C(stream->files[stream->write_file].name, params->name, 255);
            stream->files[stream->write_file].name[255] = 0;
            stream->files[stream->write_file].offset = params->offset;
            stream->files[stream->write_file].size = 0;
            stream->files[stream->write_file].flags = 0;
        }
        stream->files[stream->write_file].file = -1;
        stream->files[stream->write_file].position = 0;
        stream->files[stream->write_file].length = 0;
        stream->files[stream->write_file].played = 0;
        stream->files[stream->write_file].loop_start = -1;
        stream->files[stream->write_file].loop_end = -1;
        stream->files[stream->write_file].loops_done = 0;
        stream->files[stream->write_file].unk13C = 0;
        stream->files[stream->write_file].loops = params->loops;
        stream->files[stream->write_file].loops_left = params->loops;
        stream->files[stream->write_file].start_time = params->start_time;
        stream->files[stream->write_file].in_use = 1;
        stream->write_file = next;
        added = 1;
        sceKernelSignalSema(stream->read_sema, 1);
    }
    return added;
}

/* Prepare a free stream. */
void func_00458AC0(Stream *stream, StreamParams *params)
{
    if (params->flags & STREAM_FROM_MEMORY) {
        stream->files[stream->write_file].name[0] = 0;
        stream->files[stream->write_file].offset = params->memory;
        stream->files[stream->write_file].size = params->size;
        stream->files[stream->write_file].flags = STREAM_FROM_MEMORY;
    } else {
        func_0043C43C(stream->files[stream->write_file].name, params->name, 255);
        stream->files[stream->write_file].name[255] = 0;
        stream->files[stream->write_file].offset = params->offset;
        stream->files[stream->write_file].size = 0;
        stream->files[stream->write_file].flags = 0;
    }
    stream->files[stream->write_file].file = -1;
    stream->files[stream->write_file].position = 0;
    stream->files[stream->write_file].length = 0;
    stream->files[stream->write_file].played = 0;
    stream->files[stream->write_file].loop_start = -1;
    stream->files[stream->write_file].loop_end = -1;
    stream->files[stream->write_file].loops_done = 0;
    stream->files[stream->write_file].unk13C = 0;
    stream->files[stream->write_file].loops = params->loops;
    stream->files[stream->write_file].loops_left = params->loops;
    stream->files[stream->write_file].start_time = params->start_time;
    stream->files[stream->write_file].in_use = 1;
    stream->write_file++;
    if (stream->write_file >= MAX_FILES)
        stream->write_file = 0;
    stream->unk04 = 1;
    stream->stopping = 0;
    stream->unk60 = 0;
    stream->unk64 = 0;
    stream->status = 0;
    stream->unk8C = -1;
    stream->unk90 = 0;
    stream->options = params->flags & ~STREAM_FROM_MEMORY;
    stream->original_volume = stream->volume = params->volume * 127 / 1024;
    stream->original_pan = stream->pan = params->pan;
    stream->group = params->group;
    stream->levels.left = stream->levels.right = 0;
    func_0045178C(stream->volume, params->pan, &stream->levels.left);
    stream->levels.left = func_004517A8(stream->levels.left, params->group) * 4;
    stream->levels.right = func_004517A8(stream->levels.right, params->group) * 4;
    if (params->paused)
        stream->flags |= SOUND_PAUSED;
    while (sceKernelPollSema(stream->pause_sema, 1) != (s32)0x800201AD)
        ;
}

/* Play a stream, or add a file to one. Returns a handle, or 0. */
u32 func_00458CA8(StreamParams *params)
{
    Stream *stream;

    if (params->name == NULL && params->memory == 0)
        return 0;
    if (params->name != NULL && params->memory != 0)
        return 0;
    if (params->queue != 0) {
        SoundHandler *playing = func_0044C7D8(params->queue);

        if (playing != NULL)
            return func_0045897C((Stream *)playing, params);
        if (params->flags & STREAM_QUEUE_ONLY)
            return 0;
    }
    stream = (Stream *)func_0044C658((SoundHandler *)D_00627644, D_00627640, TYPE_STREAM, sizeof(Stream));
    if (stream != NULL) {
        func_00458AC0(stream, params);
        sceKernelSignalSema(stream->read_sema, 1);
        func_0044C724((SoundHandler *)stream);
        return stream->handle;
    }
    return 0;
}

/* Prepare a stream without starting it. */
u32 func_00458D88(const char *source, s32 offset, s32 unk28, s32 volume, s32 pan, s32 group, s32 loops, s32 flags)
{
    StreamParams params;

    func_00457F1C(&params);
    if (flags & STREAM_FROM_MEMORY) {
        params.memory = (s32)source;
        params.size = offset;
    } else {
        params.name = source;
        params.offset = offset;
    }
    params.volume = volume;
    params.pan = pan;
    params.group = group;
    params.loops = loops;
    params.flags = flags;
    params.paused = 1;
    params.unk28 = unk28;
    return func_00458CA8(&params);
}

u32 func_00458E48(const char *source, s32 offset, s32 unk28, s32 volume, s32 pan, s32 group, s32 flags)
{
    return func_00458D88(source, offset, unk28, volume, pan, group, 0, flags);
}

/* Play a stream. */
u32 func_00458E68(const char *source, s32 offset, s32 volume, s32 pan, s32 group, s32 loops, s32 flags)
{
    StreamParams params;

    func_00457F1C(&params);
    if (flags & STREAM_FROM_MEMORY) {
        params.memory = (s32)source;
        params.size = offset;
    } else {
        params.name = source;
        params.offset = offset;
    }
    params.volume = volume;
    params.pan = pan;
    params.group = group;
    params.loops = loops;
    params.flags = flags;
    return func_00458CA8(&params);
}

u32 func_00458F10(const char *source, s32 offset, s32 volume, s32 pan, s32 group, s32 flags)
{
    return func_00458E68(source, offset, volume, pan, group, 0, flags);
}

/* Add a file to the stream `queue`. */
u32 func_00458F30(const char *source, s32 offset, s32 volume, s32 pan, s32 group, s32 loops, s32 flags, u32 queue)
{
    StreamParams params;

    func_00457F1C(&params);
    if (flags & STREAM_FROM_MEMORY) {
        params.memory = (s32)source;
        params.size = offset;
    } else {
        params.name = source;
        params.offset = offset;
    }
    params.volume = volume;
    params.pan = pan;
    params.group = group;
    params.loops = loops;
    params.flags = flags;
    params.queue = queue;
    return func_00458CA8(&params);
}

u32 func_00458FE8(const char *source, s32 offset, s32 volume, s32 pan, s32 group, s32 flags, u32 queue)
{
    return func_00458F30(source, offset, volume, pan, group, 0, flags, queue);
}

s32 func_0045900C(u32 handle)
{
    Stream *stream = (Stream *)func_0044C7D8(handle);

    if (stream == NULL)
        return -1;
    return stream->status;
}

/* Has a stream finished? */
s32 func_00459040(u32 handle)
{
    s32 index = HANDLE_INDEX(handle);

    if (func_0044C7D8(handle) == NULL)
        return 1;
    return func_004586BC(index);
}

void func_00459080(u32 handle)
{
    func_004587A8(HANDLE_INDEX(handle));
}

/* The functions of the handler type for streams start here. */
/* Not matched yet. */
Stream *func_004590A0(u32 handle)
{
    s32 index = HANDLE_INDEX(handle);

    if (HANDLE_TYPE(handle) == TYPE_STREAM) {
        if (index < D_00627640) {
            if (D_00627644[index].handle == handle)
                return &D_00627644[index];
        } else {
            func_00451814(0x65, handle, 0, 0, 0);
        }
    }
    return NULL;
}

/* A negative volume is already in the range 0 to 127. */
void func_00459128(u32 handle, s32 volume, s32 pan)
{
    Stream *stream = (Stream *)func_0044C7D8(handle);
    Levels levels;

    if (stream != NULL) {
        if (volume < 0)
            stream->volume = -volume;
        else if (volume != 0x7FFFFFFF)
            stream->volume = volume * 127 / 1024;
        if (pan == -1)
            stream->pan = stream->original_pan;
        else if (pan != -2)
            stream->pan = pan;
        levels = stream->levels;
        func_0045178C(stream->volume, stream->pan, &levels.left);
        stream->levels.left = func_004517A8(levels.left, stream->group) * 4;
        stream->levels.right = func_004517A8(levels.right, stream->group) * 4;
    }
}

s32 func_00459218(SoundHandler *handler)
{
    Stream *stream = (Stream *)handler;

    if (!(handler->flags & SOUND_PAUSED) && func_00459040(handler->handle) != 0)
        func_0044CB60((SoundHandler *)stream, 0);
    return 0;
}

/* Pause or continue. */
void func_00459260(SoundHandler *handler, s32 pause)
{
    Stream *stream = (Stream *)handler;

    if (pause != 0 && stream->stopping != 0) {
        func_00457F58(3, D_005F389C);
        pause = 0;
        handler->flags &= ~SOUND_PAUSED;
    }
    if (pause == 0)
        sceKernelSignalSema(stream->pause_sema, 1);
}

void func_004592D4(SoundHandler *handler)
{
    Stream *stream = (Stream *)handler;

    stream->levels.left = 0;
    stream->levels.right = 0;
    if (handler->flags & SOUND_PAUSED) {
        handler->flags &= ~SOUND_PAUSED;
        func_00459260(handler, 0);
    }
    stream->stopping = 1;
}

/* Work out the levels again. */
void func_00459324(SoundHandler *handler)
{
    Stream *stream = (Stream *)handler;
    Levels levels;

    levels = stream->levels;
    func_0045178C(stream->volume, stream->pan, &levels.left);
    stream->levels.left = func_004517A8(levels.left, stream->group) * 4;
    stream->levels.right = func_004517A8(levels.right, stream->group) * 4;
}

/* Seconds until the current file ends. */
/* Not matched yet. */
f32 func_00459390(u32 handle)
{
    Stream *stream = (Stream *)func_0044C7D8(handle);
    f32 seconds;

    if (stream != NULL) {
        if (stream->files[stream->play_file].in_use) {
            if (stream->files[stream->play_file].length != 0)
                seconds = (stream->files[stream->play_file].length - stream->files[stream->play_file].played) / 44100.0f;
            else
                seconds = 14400.0f;
            return seconds;
        }
        return 0;
    }
    return 0;
}

/* Seconds played of the current file. */
f32 func_00459420(u32 handle)
{
    Stream *stream = (Stream *)func_0044C7D8(handle);

    if (stream == NULL)
        return 0;
    if (!stream->files[stream->play_file].in_use)
        return 0;
    return stream->files[stream->play_file].played / 44100.0f;
}

u32 func_00459494(u32 handle)
{
    return (u32)(func_00459390(handle) * 1024.0f);
}

u32 func_004594F0(u32 handle)
{
    return (u32)(func_00459420(handle) * 1024.0f);
}

/* Number of files that wait behind the current one. */
s32 func_0045954C(u32 handle)
{
    Stream *stream = (Stream *)func_0044C7D8(handle);
    s32 first;
    s32 count;

    if (stream == NULL)
        return 0;
    first = stream->play_file;
    if (stream->write_file >= first)
        count = stream->write_file - first;
    else
        count = stream->write_file - first + MAX_FILES;
    return count > 0 ? count - 1 : 0;
}

/* Make room for the next decoded samples. Returns how many samples come next. */
/* Not matched yet. */
s32 func_00459EB0(Stream *stream, u32 *written, s32 *read, s32 least)
{
    s32 count;
    s32 left;

    sceAtracGetNextSample(stream->atrac, &count);
    count = (count + 63) & ~63;
    if (stream->sample_count - count < *written) {
        sceKernelWaitSema(stream->lock_sema, 1, NULL);
        left = *written - *read;
        if (least >= 0 && left >= least) {
            sceKernelSignalSema(stream->lock_sema, 1);
            return 0;
        }
        *written = left;
        func_0043BF44(stream->samples, stream->samples + *read, left * 4);
        *read = 0;
        sceKernelSignalSema(stream->lock_sema, 1);
    }
    return count;
}

/* Not matched yet. */
s32 func_00459F78(Stream *stream, u32 *written, s32 *read, s32 least, s32 count)
{
    s32 left;

    if (stream->sample_count - count < *written) {
        sceKernelWaitSema(stream->lock_sema, 1, NULL);
        left = *written - *read;
        if (least >= 0 && left >= least) {
            sceKernelSignalSema(stream->lock_sema, 1);
            return 0;
        }
        *written = left;
        func_0043BF44(stream->samples, stream->samples + *read, left * 4);
        *read = 0;
        sceKernelSignalSema(stream->lock_sema, 1);
    }
    return 1;
}
}
