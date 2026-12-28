/* Banks: loading, unloading and finding sounds by name. 0x455B20-0x4570FC in LS.PRX. */
#include "989snd/scream.h"

extern "C" {

#define OLD_BANK_MAGIC 0x32764253           /* "SBv2" */
#define MIDI_MAGIC 0x2044494D               /* "MID " */
#define AME_MAGIC 0x20454D41                /* "AME " */
#define MIDI_GROUP_MAGIC 0x44494D4D         /* "MMID" */

/* Music that belongs to an old bank */
typedef struct DataBlock {
    u32 magic;                      /* 0x00 */
    s16 version;                    /* 0x04 */
    PAD(0x06, 0x07);
    s8 count;                       /* 0x07: blocks in a group */
    s32 id;                         /* 0x08 */
    struct DataBlock *next;         /* 0x0C */
    struct DataBlock *blocks[1];    /* 0x10: in a group; else the id of the bank */
    struct OldBank *bank;           /* 0x14 */
    char *data;                     /* 0x18 */
    struct DataBlock *group;        /* 0x1C */
    PAD(0x20, 0x28);
    char *unk28;                    /* 0x28 */
    char *unk2C;                    /* 0x2C */
} DataBlock;

typedef struct {
    s32 type;                       /* 0x00: 4 and 5 are music */
    struct OldBank *bank;           /* 0x04 */
    PAD(0x08, 0x0C);
    s32 data_id;                    /* 0x0C */
    PAD(0x10, 0x18);
    DataBlock *data;                /* 0x18 */
} OldSound;

typedef struct {
    s32 unk00;                      /* 0x00 */
    char *tones;                    /* 0x04 */
} OldProgram;

/* A bank without grains */
typedef struct OldBank {
    u32 magic;                      /* 0x00 */
    PAD(0x04, 0x08);
    u32 flags;                      /* 0x08 */
    s32 id;                         /* 0x0C */
    PAD(0x10, 0x14);
    s16 sound_count;                /* 0x14 */
    s16 program_count;              /* 0x16 */
    s16 tone_count;                 /* 0x18 */
    OldSound *sounds;               /* 0x1C */
    OldProgram *programs;           /* 0x20 */
    Tone *tones;                    /* 0x24 */
    char *samples;                  /* 0x28 */
    PAD(0x2C, 0x30);
    struct OldBank *next;           /* 0x30 */
} OldBank;

/* The start of a bank file */
typedef struct {
    s32 type;                       /* 0x00: 1 or 3 */
    s32 part_count;                 /* 0x04 */
    s32 bank_offset;                /* 0x08 */
    s32 bank_size;                  /* 0x0C */
    s32 samples_offset;             /* 0x10 */
    s32 samples_size;               /* 0x14 */
    s32 data_offset;                /* 0x18 */
} BankFile;

typedef struct { void (*bank_changed)(void *, s32); void (*volume_changed)(s32, s32); } Callbacks;

typedef void *(*AllocateFunction)(s32, s32);
typedef void (*FreeFunction)(void *);

extern Callbacks *D_00625D44;
extern s32 D_00625E40;                          /* print sounds that are not found */
extern s32 D_00626298;                          /* result of the last load */
extern AllocateFunction D_0062629C;
extern FreeFunction D_006262A0;
extern OldBank *D_006262A4;                     /* first old bank */
extern Bank *D_006262A8;                        /* first bank */
extern DataBlock *D_006262AC;                   /* first data block */
extern s32 D_006262B0;                          /* inside a group */
extern s16 D_006262B8;
extern u16 D_006262BA[250];                     /* state of the random numbers */

extern const char D_005F3790[];     /* "SCREAM: ERROR! You must call snd_RegisterMainMemAllocator ..." */
extern const char D_005F3800[];     /* "SCREAM: Couldn't find named bank -> %s\n" */
extern const char D_005F3828[];     /* "SCREAM: Didn't find sound named -> %s\n" */

s32 func_0043C210(const char *text);                        /* strlen */
s32 func_0043C3D8(const char *a, const char *b, s32 count); /* strncmp */

void *func_0044DA08(s32 id);
s32 func_00455BA4(Bank *bank);
s32 func_00455F54(DataBlock *block);
void *func_00456A98(s32 size, s32 use);
void func_00456ABC(void *memory);
void func_0045673C(void *bank);

void func_00455B20(void)
{
    D_006262A4 = NULL;
    D_006262A8 = NULL;
    D_006262AC = NULL;
    D_0062629C = func_00456A98;
    D_006262A0 = func_00456ABC;
}

void func_00455B5C(void)
{
}

/* snd_RegisterMainMemAllocator: the name is in an error message. */
void func_00455B64(AllocateFunction allocate, FreeFunction release)
{
    if (allocate != NULL)
        D_0062629C = allocate;
    else
        D_0062629C = func_00456A98;
    if (release != NULL)
        D_006262A0 = release;
    else
        D_006262A0 = func_00456ABC;
}

/* Turn the offsets in a bank into pointers and put it at the end of its list. */
/* Not matched yet. */
s32 func_00455BA4(Bank *bank)
{
    OldBank *old;
    OldBank *old_walk;
    Bank *walk;
    s32 state;
    s32 i;
    s32 j;

    if (bank->magic == OLD_BANK_MAGIC) {
        old = (OldBank *)bank;
        old->sounds = (OldSound *)((s32)old->sounds + (s32)old);
        old->programs = (OldProgram *)((s32)old->programs + (s32)old);
        old->tones = (Tone *)((s32)old->tones + (s32)old);
        old->flags |= BANK_LOADED;
        for (i = 0; i < old->tone_count; i++)
            old->tones[i].sample += (s32)old->samples;
        for (i = 0; i < old->program_count; i++)
            old->programs[i].tones = (char *)old + (s32)old->programs[i].tones;
        func_00455128(&state);
        old->next = NULL;
        if (D_006262A4 == NULL) {
            D_006262A4 = old;
        } else {
            old_walk = D_006262A4;
            while (old_walk->next != NULL)
                old_walk = old_walk->next;
            old_walk->next = old;
        }
        func_00455150(state);
    } else {
        bank->sounds = (Sound *)((s32)bank->sounds + (s32)bank);
        bank->grains = (Grain *)((s32)bank->grains + (s32)bank);
        bank->flags |= BANK_LOADED;
        bank->grain_data += (s32)bank;
        for (i = 0; i < bank->grain_count; i++) {
            if (bank->grains[i].type == 1)
                ((Tone *)(bank->grain_data + GRAIN_DATA_OFFSET(&bank->grains[i])))->sample += (s32)bank->samples;
        }
        for (j = 0; j < bank->sound_count; j++) {
            bank->sounds[j].grains = (Grain *)((char *)bank->grains + (s32)bank->sounds[j].grains);
            bank->sounds[j].flags &= ~SOUND_FLAG_PLAYED;
        }
        if (bank->flags & BANK_HAS_NAMES) {
            bank->names = (BankNames *)((char *)bank->names + (s32)bank);
            bank->names->sounds = (SoundName *)((s32)bank->names->sounds + (s32)bank->names);
            bank->names->unk0C += (s32)bank->names;
            bank->names->unk10 += (s32)bank->names;
            bank->names->unk14 += (s32)bank->names;
        }
        if (bank->flags & BANK_HAS_USER_DATA)
            bank->user_data = (char *)bank + (s32)bank->user_data;
        func_00455128(&state);
        bank->next = NULL;
        if (D_006262A8 == NULL) {
            D_006262A8 = bank;
        } else {
            walk = D_006262A8;
            while (walk->next != NULL)
                walk = walk->next;
            walk->next = bank;
        }
        func_00455150(state);
    }
    return 0;
}

Bank *func_00455E98(s32 id)
{
    Bank *bank;

    for (bank = D_006262A8; bank != NULL; bank = bank->next) {
        if (bank->id == id)
            break;
    }
    return bank;
}

void *func_00455EC8(s32 id)
{
    OldBank *bank;

    for (bank = D_006262A4; bank != NULL; bank = bank->next) {
        if (bank->id == id)
            return bank;
    }
    return func_00455E98(id);
}

void func_00455F14(DataBlock *block)
{
    DataBlock *walk;

    if (D_006262AC == NULL) {
        D_006262AC = block;
    } else {
        walk = D_006262AC;
        while (walk->next != NULL)
            walk = walk->next;
        walk->next = block;
    }
}

/* Prepare a block of music. */
/* Not matched yet. */
s32 func_00455F54(DataBlock *block)
{
    DataBlock *inner;
    s32 i;

    switch (block->magic) {
    case MIDI_MAGIC:
        block->bank = (OldBank *)func_00455EC8((s32)block->blocks[0]);
        if (block->bank == NULL)
            func_00451814(0x5B, (u32)block->blocks[0], 0, 0, 0);
        block->data += (s32)block;
        block->next = NULL;
        block->group = NULL;
        func_00455F14(block);
        return 1;
    case AME_MAGIC:
        block->bank = (OldBank *)func_00455EC8((s32)block->blocks[0]);
        if (block->bank == NULL)
            func_00451814(0x5B, (u32)block->blocks[0], 0, 0, 0);
        block->next = NULL;
        block->group = NULL;
        block->data += (s32)block;
        block->unk28 += (s32)block;
        block->unk2C += (s32)block;
        func_00455F14(block);
        return 1;
    case MIDI_GROUP_MAGIC:
        block->next = NULL;
        if (block->version < 2)
            return 0;
        func_00455F14(block);
        for (i = 0; i < block->count; i++) {
            inner = (DataBlock *)((char *)block->blocks[i] + (s32)block);
            block->blocks[i] = inner;
            func_00455F54(inner);
            inner->group = block;
        }
        return 1;
    }
    return 1;
}

DataBlock *func_004560F0(BankFile *file)
{
    DataBlock *block = (DataBlock *)((char *)file + file->bank_offset);

    if (func_00455F54(block) == 0) {
        func_00451814(0x79, 0, 0, 0, 0);
        D_00626298 = 0x107;
        return NULL;
    }
    return block;
}

/* Prepare a bank that is in memory. */
Bank *func_00456150(BankFile *memory)
{
    BankFile *file = memory;
    OldBank *bank;
    Bank *grains;

    if (file->type == 1 || file->type == 3) {
        bank = (OldBank *)((char *)memory + file->bank_offset);
        grains = (Bank *)bank;
        if (!(bank->flags & BANK_LOADED)) {
            bank->flags |= BANK_KEEP_MEMORY;
            if (bank->magic == OLD_BANK_MAGIC)
                bank->samples = (char *)memory + file->samples_offset;
            else
                grains->samples = (char *)memory + file->samples_offset;
            func_00455BA4((Bank *)bank);
            if (file->part_count == 3) {
                bank->flags |= BANK_HAS_DATA_BLOCK;
                func_004560F0((BankFile *)((char *)memory + file->data_offset));
            } else {
                bank->flags &= ~BANK_HAS_DATA_BLOCK;
            }
        }
    } else {
        func_00451814(0x54, 0, 0, 0, 0);
        D_00626298 = 0x107;
        bank = NULL;
    }
    return (Bank *)bank;
}

Bank *func_0045624C(BankFile *file)
{
    Bank *bank;

    D_00626298 = 0;
    bank = func_00456150(file);
    if (bank != NULL && D_00625D44 != NULL && D_00625D44->bank_changed != NULL)
        D_00625D44->bank_changed(bank, 1);
    return bank;
}

s32 func_004562A8(Bank *bank)
{
    Bank *walk = D_006262A8;

    if (bank == NULL || bank == (Bank *)-1)
        return 0;
    for (; walk != NULL; walk = walk->next) {
        if (bank == walk)
            return 1;
    }
    return 0;
}

/* Take a bank off its list and stop its sounds. */
/* Not matched yet. */
void func_004562F0(Bank *bank)
{
    Bank *walk = D_006262A8;
    Bank *before = NULL;
    s32 state;

    if (bank != NULL) {
        while (walk != NULL && walk != bank) {
            before = walk;
            walk = walk->next;
        }
        if (walk == bank) {
            func_004577CC(bank, 1);
            func_00455128(&state);
            if (before != NULL)
                before->next = walk->next;
            else
                D_006262A8 = walk->next;
            func_00455150(state);
        }
    }
}

void func_00456380(Bank *bank)
{
    if (func_004562A8(bank) == 0) {
        func_00451814(0x16, 0, 0, 0, 0);
        return;
    }
    if (D_00625D44 != NULL && D_00625D44->bank_changed != NULL)
        D_00625D44->bank_changed(bank, 0);
    snd_LockMasterTick(0x1001);
    func_004562F0(bank);
    if (!(bank->flags & BANK_KEEP_MEMORY))
        D_006262A0((char *)bank - 0x18);
    snd_UnlockMasterTick();
}

s32 func_0045642C(OldBank *bank)
{
    OldBank *walk = D_006262A4;

    if (bank == NULL || bank == (OldBank *)-1)
        return 0;
    for (; walk != NULL; walk = walk->next) {
        if (bank == walk)
            return 1;
    }
    return 0;
}

/* Stop the sounds that use a data block. */
/* Not matched yet. */
void func_00456474(DataBlock *block)
{
    OldBank *bank;
    OldSound *sound;
    s32 i;

    for (bank = D_006262A4; bank != NULL; bank = bank->next) {
        for (i = 0; i < bank->sound_count; i++) {
            sound = &bank->sounds[i];
            if ((sound->type == 4 || sound->type == 5) && sound->data == block) {
                snd_LockMasterTick(0x200);
                func_0044D458((Sound *)&bank->sounds[i], 1, 0);
                snd_UnlockMasterTick();
                sound->data = NULL;
            }
        }
    }
}

void func_0045655C(DataBlock *block)
{
    DataBlock *group;
    DataBlock *walk;
    s32 i;

    if (D_006262B0 == 0)
        func_00456474(block);
    if (block->magic == MIDI_GROUP_MAGIC) {
        group = block;
        D_006262B0 = 1;
        for (i = 0; i < group->count; i++)
            func_0045655C(group->blocks[i]);
        D_006262B0 = 0;
    }
    if (D_006262AC != NULL) {
        if (D_006262AC == block) {
            D_006262AC = block->next;
        } else {
            walk = D_006262AC;
            while (walk->next != block)
                walk = walk->next;
            if (walk->next == block)
                walk->next = block->next;
        }
    }
}

void func_00456658(DataBlock *block)
{
    func_0045655C(block);
}

/* Not matched yet. */
void func_00456674(OldBank *bank)
{
    OldBank *walk = D_006262A4;
    OldBank *before = NULL;
    s32 state;

    if (bank->magic == BANK_MAGIC) {
        func_004562F0((Bank *)bank);
        return;
    }
    if (bank != NULL) {
        while (walk != NULL && walk != bank) {
            before = walk;
            walk = walk->next;
        }
        if (walk == bank) {
            func_004577CC((Bank *)bank, 1);
            func_0044F06C((Bank *)bank, 1);
            func_00455128(&state);
            if (before != NULL)
                before->next = walk->next;
            else
                D_006262A4 = walk->next;
            func_00455150(state);
        }
    }
}

/* Unload a bank of either kind. */
void func_0045673C(void *any_bank)
{
    OldBank *bank = (OldBank *)any_bank;
    BankFile *file;
    BankFile *part;
    char *memory;
    u32 flags;

    if (any_bank == NULL || bank == (OldBank *)-1) {
        func_00451814(0x14, 0, 0, 0, 0);
        return;
    }
    if (bank->magic == BANK_MAGIC) {
        func_00456380((Bank *)bank);
        return;
    }
    if (func_0045642C(bank) == 0) {
        func_00451814(0x15, 0, 0, 0, 0);
        return;
    }
    if (D_00625D44 != NULL && D_00625D44->bank_changed != NULL)
        D_00625D44->bank_changed(bank, 0);
    snd_LockMasterTick(0x1000);
    if (bank->flags & BANK_HAS_DATA_BLOCK) {
        file = (BankFile *)((char *)bank - 0x20);
        part = (BankFile *)((char *)file + file->data_offset);
        func_00456658((DataBlock *)((char *)part + part->bank_offset));
    }
    func_00456674(bank);
    flags = bank->flags;
    memory = (char *)bank - 0x18;
    if (!(flags & BANK_KEEP_MEMORY)) {
        if (flags & BANK_HAS_DATA_BLOCK)
            memory -= 8;
        D_006262A0(memory);
    }
    snd_UnlockMasterTick();
}

void func_00456874(void)
{
    DataBlock *block;

    for (block = D_006262AC; block != NULL; block = block->next) {
        if (block->magic == MIDI_GROUP_MAGIC)
            func_00456658(block);
    }
    while (D_006262AC != NULL)
        func_00456658(D_006262AC);
}

void func_004568F4(void)
{
    while (D_006262A4 != NULL)
        func_0045673C(D_006262A4);
    while (D_006262A8 != NULL)
        func_00456380(D_006262A8);
}

DataBlock *func_0045695C(s32 id)
{
    DataBlock *walk = D_006262AC;

    while (walk != NULL && walk->id != id)
        walk = walk->next;
    return walk;
}

/* Connect the sounds of old banks to their music. */
/* Not matched yet. */
void func_00456988(void)
{
    OldBank *old;
    Bank *bank;
    s32 i;

    for (old = D_006262A4; old != NULL; old = old->next) {
        for (i = 0; i < old->sound_count; i++) {
            old->sounds[i].bank = old;
            if (old->sounds[i].type == 4 || old->sounds[i].type == 5) {
                old->sounds[i].data = func_0045695C(old->sounds[i].data_id);
                if (old->sounds[i].data == NULL)
                    func_00451814(0x5A, old->sounds[i].data_id, 0, 0, 0);
            }
        }
        old->flags |= BANK_RESOLVED;
    }
    for (bank = D_006262A8; bank != NULL; bank = bank->next)
        bank->flags |= BANK_RESOLVED;
}

void *func_00456A98(s32 size, s32 use)
{
    func_00439B18(D_005F3790);
    return NULL;
}

void func_00456ABC(void *memory)
{
    func_00439B18(D_005F3790);
}

/* A random number from 0 to 0xFFFF. */
u16 func_00456ADC(void)
{
    s32 other;
    s32 value;

    if (D_006262B8 >= 147)
        other = D_006262B8 - 147;
    else
        other = D_006262B8 + 103;
    value = D_006262BA[D_006262B8] ^= D_006262BA[other];
    if (D_006262B8 >= 249)
        D_006262B8 = 0;
    else
        D_006262B8++;
    return value;
}

Bank *func_00456B48(const char *name)
{
    Bank *bank;

    snd_LockMasterTick(0x900);
    for (bank = D_006262A8; bank != NULL; bank = bank->next) {
        if ((bank->flags & BANK_HAS_NAMES) && func_0043C3D8((char *)bank->names, name, 8) == 0) {
            snd_UnlockMasterTick();
            return bank;
        }
    }
    snd_UnlockMasterTick();
    return NULL;
}

/* Hash a name with every fourth letter. */
s32 func_00456BD8(const char *name)
{
    s32 i = 0;
    s32 sum = 0;

    while (i < func_0043C210(name)) {
        sum += name[i];
        i += 4;
    }
    if (sum < 0)
        sum = -sum;
    return sum % 32;
}

/* Find a sound by name, in one bank or in all. Returns its number or -1. */
/* Not matched yet. */
s32 func_00456C54(Bank *bank, const char *name, Bank **found)
{
    BankNames *names;
    SoundName *sounds;
    Bank *walk;
    s32 i;

    snd_LockMasterTick(0x900);
    if (bank != NULL) {
        if (bank->magic != BANK_MAGIC || !(bank->flags & BANK_HAS_NAMES)) {
            snd_UnlockMasterTick();
            return -1;
        }
    }
    if (bank == NULL) {
        for (walk = D_006262A8; walk != NULL; walk = walk->next) {
            i = func_00456C54(walk, name, found);
            if (i >= 0) {
                *found = walk;
                snd_UnlockMasterTick();
                return i;
            }
        }
        snd_UnlockMasterTick();
        return -1;
    }
    names = bank->names;
    sounds = names->sounds;
    i = names->buckets[func_00456BD8(name)];
    for (; sounds[i].name[0] != 0; i++) {
        if (func_0043C3D8((const char *)sounds[i].name, name, 16) == 0) {
            if (found != NULL)
                *found = bank;
            snd_UnlockMasterTick();
            return sounds[i].index;
        }
    }
    snd_UnlockMasterTick();
    return -1;
}

/* The user data of a sound. */
char *func_00456DCC(Bank *bank, const char *bank_name, s32 index, const char *name)
{
    if (bank == NULL && bank_name != NULL) {
        bank = func_00456B48(bank_name);
        if (bank == NULL) {
            if (D_00625E44 == 0 && D_00625E40 != 0)
                func_00439B18(D_005F3800, bank_name);
            return NULL;
        }
    }
    if (index >= 0 && bank == NULL)
        return NULL;
    if (index == -1) {
        index = func_00456C54(bank, name, &bank);
        if (index < 0) {
            if (D_00625E44 == 0 && D_00625E40 != 0)
                func_00439B18(D_005F3828, name);
            return NULL;
        }
    }
    if (bank != NULL && bank->magic != BANK_MAGIC)
        return NULL;
    return bank->user_data + index * 16;
}

/* Play a sound of any kind of bank. */
u32 func_00456EE0(Bank *bank, s32 index, s32 volume, s32 pan, s16 pitch_mod, s16 bend)
{
    u32 (*play)(Bank *, s32, s32, s32, s16, s16);

    if (bank == (Bank *)-1)
        bank = D_006262A8;
    if (bank == NULL)
        return 0;
    if (bank->magic == BANK_MAGIC)
        return func_00452BE4(bank, index, volume, pan, pitch_mod, bend);
    play = (u32 (*)(Bank *, s32, s32, s32, s16, s16))func_0044DA08(bank->magic);
    if (play != NULL)
        return play(bank, index, volume, pan, pitch_mod, bend);
    return 0;
}

u32 func_00456FCC(Bank *bank, const char *bank_name, const char *name, s32 volume, s32 pan, s16 pitch_mod,
                  s16 bend)
{
    Bank *found;
    s32 index;

    if (bank == NULL && bank_name != NULL) {
        bank = func_00456B48(bank_name);
        if (bank == NULL) {
            if (D_00625E44 == 0 && D_00625E40 != 0)
                func_00439B18(D_005F3800, bank_name);
            return 0;
        }
    }
    if (bank != NULL && bank->magic != BANK_MAGIC)
        return 0;
    found = bank;
    index = func_00456C54(bank, name, &found);
    if (index < 0) {
        if (D_00625E44 == 0 && D_00625E40 != 0)
            func_00439B18(D_005F3828, name);
        return 0;
    }
    return func_00456EE0(found, index, volume, pan, pitch_mod, bend);
}

}
