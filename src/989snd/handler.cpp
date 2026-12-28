/* Sound handlers. 0x44C538-0x44DA7C in LS.PRX. */
#include "989snd/scream.h"

extern "C" {

typedef struct { SoundHandler handler; } BlockSoundHandler;

extern BlockSoundHandler D_006B5328[MAX_BLOCK_SOUNDS];
extern TimedRecord D_006BA028[64];
extern SoundHandler *D_00625880;                /* first active handler */
extern SoundHandler *D_00625884;                /* last active handler */
extern HandlerType *D_00625888[MAX_TYPES];
extern const char *D_006258A8[];                /* names of the handler types */
extern s32 D_006258C0;                          /* tick count */
extern s32 D_006258C4;                          /* depth of the tick lock */
extern s32 D_006258C8[32];                      /* who holds each level */
extern s32 D_00625948;                          /* who took it last */
extern s32 D_0062594C;                          /* thread that holds it, or -1 */
extern s32 D_00625958;                          /* who holds the voice allocator */
extern s32 D_00625968;                          /* current thread */

extern const char D_005F2F2C[];     /* "SCREAM: Crap... active sound list problem!\n" */
extern const char D_005F2F58[];     /* a deactivated handler on the active list */
extern const char D_005F2F8C[];     /* "SCREAM: Error registering type!\n" */
extern const char D_005F2FB0[];     /* "Sound Handle Info (Tick = %d):\n" */
extern const char D_005F2FD0[];     /* "     Type: %s\n" */
extern const char D_005F2FE0[];     /* "    Index: %d\n" */
extern const char D_005F2FF0[];     /* "        BlockPtr = 0x%8.8x\n" */
extern const char D_005F300C[];     /* "      Block Name = %s\n" */
extern const char D_005F3024[];     /* "         BlockID = %c%c%c%c\n" */
extern const char D_005F3044[];     /* "           Sound = 0x%8.8x\n" */
extern const char D_005F3060[];     /* "     Sound Index = %d\n" */
extern const char D_005F3078[];     /* "\t  Next Grain = %d\n" */
extern const char D_005F308C[];     /* "      start tick = %d\n" */
extern const char D_005F30A4[];     /* list problem 1 */
extern const char D_005F30B8[];     /* list problem 2 */
extern const char D_005F30D0[];     /* "SCREAM: LockMasterTick called with interrupts disabled ..." */
extern const char D_005F3118[];     /* "        Mutex thread = 0x%8.8x\n" */
extern const char D_005F3138[];     /* "        Our Thread   = 0x%8.8x\n" */
extern const char D_005F3158[];     /* "     Tick Owner list:\n" */
extern const char D_005F3170[];     /* "          current = %d\n" */
extern const char D_005F3188[];     /* "         [%d] = 0x%8.8x\n" */
extern const char D_005F31A4[];     /* "     VAlloc Owner : 0x%8.8x\n" */

s32 sceKernelIsCpuIntrEnable(void);
void sceKernelDelayThread(s32 microseconds);

/* Reset an array of handlers that are `size` bytes each. */
void func_0044C538(SoundHandler *handler, s32 count, s32 type, s32 size)
{
    s32 i;

    for (i = 0; i < count; i++) {
        *(s32 *)&handler->handle = 1;
        handler->handle = (i << 16) | (type << 24) | 1;
        handler->sound = NULL;
        handler->records = NULL;
        handler->flags = 0;
        handler->group = 0;
        handler->voices[1] = 0;
        handler->voices[0] = 0;
        handler = (SoundHandler *)((char *)handler + size);
    }
}

void func_0044C590(void)
{
    s32 i;

    for (i = 0; i < MAX_TYPES; i++) {
        if (D_00625888[i] != NULL && D_00625888[i]->init != NULL)
            D_00625888[i]->init();
    }
}

void func_0044C5F0(void)
{
    s32 i;

    func_0044C538(&D_006B5328[0].handler, MAX_BLOCK_SOUNDS, TYPE_BLOCK_SOUND, sizeof(BlockSoundHandler));
    func_0044C590();
    for (i = 0; i < 64; i++) {
        D_006BA028[i].flags = 0;
        D_006BA028[i].next = NULL;
    }
    D_00625884 = NULL;
    D_00625880 = NULL;
}

/* Find a free handler and give it a new handle. */
SoundHandler *func_0044C658(SoundHandler *handler, s32 count, s32 type, s32 size)
{
    s32 state;
    s32 i;
    u32 generation;

    func_00455128(&state);
    for (i = 0; i < count; i++) {
        if (handler->sound == NULL) {
            generation = (handler->handle & 0xFFFF) + 1;
            handler->handle = (i << 16) | (type << 24) | (generation & 0xFFFF);
            handler->next = NULL;
            handler->prev = NULL;
            handler->parent = NULL;
            handler->first_child = NULL;
            handler->sibling = NULL;
            handler->flags = 0;
            func_00455150(state);
            return handler;
        }
        handler = (SoundHandler *)((char *)handler + size);
    }
    func_00455150(state);
    return NULL;
}

/* Mark a handler active and put it at the end of the active list. */
void func_0044C724(SoundHandler *handler)
{
    s32 state;

    func_00455128(&state);
    handler->prev = NULL;
    handler->next = NULL;
    handler->handle |= HANDLE_ACTIVE;
    if (D_00625884 == NULL) {
        D_00625880 = handler;
        D_00625884 = handler;
    } else {
        if (D_00625884 == handler) {
            func_00455150(state);
            func_00439B18(D_005F2F2C);
            for (;;)
                ;
        }
        if (D_00625884 != handler) {
            D_00625884->next = handler;
            handler->prev = D_00625884;
            D_00625884 = handler;
        }
    }
    func_00455150(state);
}

/* The handler that a handle names, or NULL. */
SoundHandler *func_0044C7D8(u32 handle)
{
    s32 index = HANDLE_INDEX(handle);
    s32 type = HANDLE_TYPE(handle);

    if (handle == 0)
        return NULL;
    if (handle == 0xFFFFFFFF) {
        func_00451814(0x64, 0, 0, 0, 0);
        return NULL;
    }
    if (index < 0) {
        func_00451814(0x65, handle, 0, 0, 0);
        return NULL;
    }
    if (type == TYPE_BLOCK_SOUND) {
        if (index >= MAX_BLOCK_SOUNDS) {
            func_00451814(0x65, handle, 0, 0, 0);
            return NULL;
        }
        if (D_006B5328[index].handler.handle == handle)
            return &D_006B5328[index].handler;
    }
    if (type < MAX_TYPES && D_00625888[type] != NULL && D_00625888[type]->find != NULL)
        return D_00625888[type]->find(handle);
    return NULL;
}

/* Make the sound `handle` a child of `parent`. */
void func_0044C904(SoundHandler *parent, u32 handle)
{
    SoundHandler *child;
    SoundHandler *walk;

    snd_LockMasterTick(0x4A);
    child = func_0044C7D8(handle);
    if (child == NULL) {
        snd_UnlockMasterTick();
        return;
    }
    if (parent == child || child->parent != NULL) {
        func_00451814(0x75, 0, 0, 0, 0);
        snd_UnlockMasterTick();
        return;
    }
    child->parent = parent;
    if (parent->first_child == NULL) {
        parent->first_child = child;
    } else {
        walk = parent->first_child;
        while (walk->sibling != NULL)
            walk = walk->sibling;
        walk->sibling = child;
    }
    snd_UnlockMasterTick();
}

/* Free a list of timed records, last one first. */
void func_0044C9D4(TimedRecord *record)
{
    if (record->next != NULL)
        func_0044C9D4(record->next);
    record->flags = 0;
}

/* Debug listing of a handler. */
void func_0044CA0C(SoundHandler *handler)
{
    func_00439B18(D_005F2FB0, func_0044E008());
    func_00439B18(D_005F2FD0, D_006258A8[HANDLE_TYPE(handler->handle)]);
    func_00439B18(D_005F2FE0, HANDLE_INDEX(handler->handle));
    if (HANDLE_TYPE(handler->handle) == TYPE_BLOCK_SOUND) {
        func_00439B18(D_005F2FF0, handler->bank);
        if (handler->bank->flags & 0x100)
            func_00439B18(D_005F300C, handler->bank->names);
        func_00439B18(D_005F3024, (handler->bank->id >> 24) & 0xFF, (handler->bank->id >> 16) & 0xFF,
                      (handler->bank->id >> 8) & 0xFF, handler->bank->id & 0xFF);
        func_00439B18(D_005F3044, handler->sound);
        func_00439B18(D_005F3060, ((u32)handler->original_sound - (u32)handler->bank->sounds) / sizeof(Sound));
        func_00439B18(D_005F3078, handler->next_grain);
        func_00439B18(D_005F308C, handler->start_tick);
    }
}

/* Release a handler. Its children go to its parent, or are released first. */
void func_0044CB60(SoundHandler *handler, s32 children)
{
    SoundHandler *walk;
    s32 state;

    if (children == 0 && handler->parent == NULL && handler->first_child != NULL) {
        func_00451814(0x78, 0, 0, 0, 0);
        children = 1;
    }
    func_00455128(&state);
    if (children != 0) {
        while (handler->first_child != NULL)
            func_0044CB60(handler->first_child, children);
    }
    if (handler->records != NULL) {
        func_0044C9D4(handler->records);
        handler->records = NULL;
    }
    if (handler->prev != NULL) {
        if (handler->prev->next != handler) {
            func_00439B18(D_005F30A4);
            func_0044CA0C(handler);
        } else {
            handler->prev->next = handler->next;
        }
    } else {
        D_00625880 = handler->next;
    }
    if (handler->next != NULL) {
        if (handler->next->prev != handler) {
            func_00439B18(D_005F30B8);
            func_0044CA0C(handler);
        } else {
            handler->next->prev = handler->prev;
        }
    } else {
        D_00625884 = handler->prev;
    }
    if (handler->parent != NULL) {
        if (handler->parent->first_child == handler) {
            handler->parent->first_child = handler->sibling;
        } else {
            walk = handler->parent->first_child;
            while (walk != NULL && walk->sibling != handler)
                walk = walk->sibling;
            if (walk == NULL) {
                func_00455150(state);
                func_00451814(0x74, 0, 0, 0, 0);
                return;
            }
            walk->sibling = handler->sibling;
        }
        for (walk = handler->first_child; walk != NULL; walk = walk->sibling)
            walk->parent = handler->parent;
        if (handler->parent->first_child == NULL) {
            handler->parent->first_child = handler->first_child;
        } else {
            walk = handler->parent->first_child;
            while (walk != NULL && walk->sibling != NULL)
                walk = walk->sibling;
            if (walk == NULL) {
                func_00455150(state);
                func_00451814(0x74, 0, 0, 0, 0);
                return;
            }
            walk->sibling = handler->first_child;
        }
    }
    handler->sound = NULL;
    handler->handle &= ~HANDLE_ACTIVE;
    func_00455150(state);
}

/* Stop a sound. A sound that was already stopping is stopped at once. */
/* Not matched yet. */
void func_0044CDCC(SoundHandler *handler, s32 children, s32 now, s32 flag)
{
    SoundHandler *child;
    s32 release = 1;
    s32 again = 0;

    if (flag != 0 && now == 0 && (handler->flags & SOUND_STOPPING))
        return;
    snd_LockMasterTick(0x4F);
    if (!(handler->handle & HANDLE_ACTIVE)) {
        snd_UnlockMasterTick();
        return;
    }
    if (handler->flags & SOUND_STOPPING) {
        now = 1;
        again = 1;
        children = 1;
    }
    handler->flags |= SOUND_STOPPING;
    if (children != 0 && handler->first_child != NULL) {
        for (child = handler->first_child; child != NULL; child = child->sibling)
            func_0044CDCC(child, children, now, flag);
        if (!(handler->handle & HANDLE_ACTIVE)) {
            snd_UnlockMasterTick();
            return;
        }
    }
    switch (HANDLE_TYPE(handler->handle)) {
    case TYPE_BLOCK_SOUND:
        if (again != 0)
            func_00452E2C(handler, 1, flag);
        else if (func_00452E2C(handler, now, flag) != 0)
            release = 0;
        break;
    case 2:
        (*(s8 **)((char *)handler->sound + 0x18))[6] &= ~2;
        break;
    default:
        release = 0;
        if (D_00625888[HANDLE_TYPE(handler->handle)] != NULL &&
            D_00625888[HANDLE_TYPE(handler->handle)]->stop != NULL)
            D_00625888[HANDLE_TYPE(handler->handle)]->stop(handler, now);
        break;
    }
    if (release != 0) {
        func_0044E15C(1, 0x4A);
        if (now != 0 || (handler->flags & SOUND_PAUSED))
            func_0044EF34(handler->voices, 1);
        else
            func_0044EDB0(handler->voices, 1);
        func_0044E29C();
        if (handler->handle & HANDLE_ACTIVE)
            func_0044CB60(handler, 0);
    }
    snd_UnlockMasterTick();
}

void func_0044D00C(u32 handle, s32 children, s32 now, s32 flag)
{
    SoundHandler *handler = func_0044C7D8(handle);

    if (handler != NULL)
        func_0044CDCC(handler, children, now, flag);
}

/* Pause a sound, and its children if asked. */
void func_0044D060(SoundHandler *handler, s32 children)
{
    SoundHandler *child;
    s32 type = HANDLE_TYPE(handler->handle);

    if (children != 0) {
        for (child = handler->first_child; child != NULL; child = child->sibling)
            func_0044D060(child, 1);
    }
    handler->flags |= SOUND_PAUSED;
    func_0044F244(handler);
    if (type < MAX_TYPES && D_00625888[type] != NULL && D_00625888[type]->pause != NULL)
        D_00625888[type]->pause(handler, 1);
}

/* Continue a paused sound. */
void func_0044D110(SoundHandler *handler, s32 children)
{
    SoundHandler *child;
    s32 type = HANDLE_TYPE(handler->handle);

    if (children != 0) {
        for (child = handler->first_child; child != NULL; child = child->sibling)
            func_0044D110(child, 1);
    }
    func_0044F344(handler);
    handler->flags &= ~SOUND_PAUSED;
    if (type < MAX_TYPES && D_00625888[type] != NULL && D_00625888[type]->pause != NULL)
        D_00625888[type]->pause(handler, 0);
}

void func_0044D1C4(s32 groups)
{
    SoundHandler *handler = D_00625880;

    snd_LockMasterTick(0x4B);
    for (; handler != NULL; handler = handler->next) {
        if ((groups & (1 << handler->group)) && !(handler->flags & SOUND_PAUSED))
            func_0044D060(handler, 1);
    }
    snd_UnlockMasterTick();
}

/* Not matched yet. */
void func_0044D24C(s32 groups)
{
    SoundHandler *handler = D_00625880;

    snd_LockMasterTick(0x4C);
    for (; handler != NULL; handler = handler->next) {
        if ((groups & (1 << handler->group)) && (handler->handle & HANDLE_ACTIVE))
            func_004570FC(handler->handle);
    }
    snd_UnlockMasterTick();
}

void func_0044D2D8(s32 groups)
{
    SoundHandler *handler = D_00625880;

    snd_LockMasterTick(0x4D);
    for (; handler != NULL; handler = handler->next) {
        if ((groups & (1 << handler->group)) && (handler->flags & SOUND_PAUSED))
            func_0044D110(handler, 1);
    }
    snd_UnlockMasterTick();
}

/* Stop every sound and wait until the active list is empty. */
/* Not matched yet. */
void func_0044D360(void)
{
    SoundHandler *handler = D_00625880;
    u32 all[2];

    snd_LockMasterTick(0x4E);
    for (; handler != NULL; handler = handler->next) {
        if (!(handler->handle & HANDLE_ACTIVE))
            func_00439B18(D_005F2F58);
        if (handler->parent == NULL && !(handler->flags & SOUND_STOPPING))
            func_0044CDCC(handler, 1, 1, 0);
    }
    all[0] = 0xFFFFFFFF;
    all[1] = 0xFFFFFFFF;
    func_0044EF34(all, 1);
    snd_UnlockMasterTick();
    while (D_00625880 != NULL)
        sceKernelDelayThread(33000);
}

/* Stop every instance of a sound. */
/* Not matched yet. */
void func_0044D458(Sound *sound, s32 now, s32 flag)
{
    SoundHandler *handler;

    for (handler = D_00625880; handler != NULL; handler = handler->next) {
        if (handler->sound == sound)
            func_0044D00C(handler->handle, 1, now, flag);
    }
}

/* Stop the child of `handler` that plays `sound`. */
/* Not matched yet. */
s32 func_0044D4D0(SoundHandler *handler, Sound *sound)
{
    SoundHandler *child;
    SoundHandler *walk;

    for (child = handler->first_child; child != NULL; child = child->sibling) {
        if (child->sound == sound) {
            if (child == handler->first_child) {
                handler->first_child = child->sibling;
            } else {
                for (walk = handler->first_child; walk != NULL; walk = walk->sibling) {
                    if (walk->sibling == child) {
                        walk->sibling = child->sibling;
                        break;
                    }
                }
            }
            child->parent = NULL;
            func_0044CDCC(child, 1, 0, 0);
            return 1;
        }
    }
    return 0;
}

/* The first voice at or after `start` that the handler owns, or -1. */
s32 func_0044D568(SoundHandler *handler, s32 start)
{
    s32 i;
    s32 bit;

    for (i = start; i < 32; i++) {
        bit = 1 << (i & 31);
        if (handler->voices[i >> 5] & bit)
            return i;
    }
    return -1;
}

/* Run a list of timed records, last one first. */
s32 func_0044D5BC(TimedRecord *record, SoundHandler *handler)
{
    if (record->next != NULL && func_0044D5BC(record->next, handler) == 1)
        return 1;
    if (record->flags & 0x80000000)
        return 0;
    if (record->mode == 1)
        record->ticks--;
    if (record->ticks == 0)
        return record->callback(record, handler);
    return 0;
}

/* Run every active handler once. */
void func_0044D664(void)
{
    SoundHandler *handler;
    s32 done = 0;
    s32 type;

    for (handler = D_00625880; handler != NULL; handler = handler->next) {
        type = HANDLE_TYPE(handler->handle);
        if (type == TYPE_BLOCK_SOUND) {
            if (!(handler->flags & SOUND_PAUSED))
                done = func_00452D08(handler);
        } else if (type < MAX_TYPES && D_00625888[type] != NULL && D_00625888[type]->tick != NULL) {
            done = D_00625888[type]->tick(handler);
        }
        if (done == 0 && handler->records != NULL && !(handler->flags & SOUND_PAUSED))
            done = func_0044D5BC(handler->records, handler);
        if (done != 0) {
            func_0044CDCC(handler, 1, 0, 0);
            done = 0;
        }
    }
}

/* The first record with any of the given flags. */
TimedRecord *func_0044D770(SoundHandler *handler, s32 mask)
{
    TimedRecord *walk = handler->records;

    while (walk != NULL && !(walk->flags & mask))
        walk = walk->next;
    return walk;
}

/* Take a record off its handler's list and free it. */
void func_0044D79C(SoundHandler *handler, TimedRecord *record)
{
    s32 state;
    TimedRecord *walk;

    if (record != NULL) {
        func_00455128(&state);
        record->flags &= ~1;
        if (record == handler->records) {
            handler->records = record->next;
        } else {
            for (walk = handler->records; walk != NULL; ) {
                if (walk->next == record) {
                    walk->next = record->next;
                    walk = NULL;
                } else {
                    walk = walk->next;
                }
            }
        }
        func_00455150(state);
    }
}

void func_0044D830(SoundHandler *handler, s32 mask)
{
    TimedRecord *record = func_0044D770(handler, mask);

    if (record != NULL)
        func_0044D79C(handler, record);
}

/* Claim a free record. */
TimedRecord *func_0044D860(void)
{
    s32 i;

    for (i = 0; i < 64; i++) {
        if (!(D_006BA028[i].flags & 1)) {
            D_006BA028[i].flags = 1;
            D_006BA028[i].next = NULL;
            return &D_006BA028[i];
        }
    }
    return NULL;
}

/* Put a record at the end of its handler's list. */
void func_0044D8A4(SoundHandler *handler, TimedRecord *record)
{
    TimedRecord *walk;

    if (handler->records == NULL) {
        handler->records = record;
    } else {
        walk = handler->records;
        while (walk->next != NULL)
            walk = walk->next;
        walk->next = record;
    }
}

/* Register the functions of a handler type. */
void func_0044D8E0(HandlerType *type)
{
    s32 state;
    s32 i;

    func_00455128(&state);
    for (i = 0; i < type->type_count; i++) {
        if (D_00625888[type->types[i]] != NULL) {
            func_00439B18(D_005F2F8C);
            for (;;)
                ;
        }
        D_00625888[type->types[i]] = type;
    }
    func_00455150(state);
}

void func_0044D990(HandlerType *type)
{
    s32 state;
    s32 i;

    func_00455128(&state);
    for (i = 0; i < type->type_count; i++) {
        if (D_00625888[type->types[i]] != NULL)
            D_00625888[type->types[i]] = NULL;
    }
    func_00455150(state);
}

void *func_0044DA08(s32 id)
{
    s32 i;

    for (i = 0; i < MAX_TYPES; i++) {
        if (D_00625888[i] != NULL && D_00625888[i]->id == id)
            return (void *)D_00625888[i]->play;
    }
    return NULL;
}

HandlerType *func_0044DA50(s32 type)
{
    if (type < MAX_TYPES)
        return D_00625888[type];
    return NULL;
}

}
