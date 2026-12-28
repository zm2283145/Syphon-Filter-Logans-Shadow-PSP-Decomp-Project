/* SKAT989Sync: SKAT989 with data that belongs to each sample, probably for lip movement.
   0x28B2E4-0x28C0B0 in LS.PRX. The class name is original, the names of members are not. */
#include "skat.h"

void SKAT989Sync::func_002868D8()
{
}

void SKAT989Sync::func_002868E0()
{
}

void SKAT989Sync::func_0028973C(u32 sound, s32 unk, s32 *result)
{
}

void SKAT989Sync::func_00289744(s32 unk)
{
}

void SKAT989Sync::func_0028A6D8(u32 sound, Play *play)
{
}

s32 SKAT989Sync::func_0028A6E0()
{
    return VAL1;
}

s32 SKAT989Sync::func_0028A6E8()
{
    return VAL2;
}

s32 func_0028B69C(Start *start, void *argument);

/* Prepare the voices and the queues. Returns 0 if there was enough memory. */
s32 SKAT989Sync::func_0028B358(s32 count, s32 queue_size, u32 heap_words)
{
    s32 failed;
    s32 i;
    s32 j;

    sync_voices = (SyncVoice *)func_00286944(count * sizeof(SyncVoice));
    if (sync_voices != NULL) {
        for (i = 0; i < count; i++) {
            sync_voices[i].read = 0;
            sync_voices[i].sound = 0;
            sync_voices[i].length = 0;
            sync_voices[i].last = -1;
            sync_voices[i].unk98 = 0;
            sync_voices[i].unk9A = 0;
            sync_voices[i].unk9C = 0;
            for (j = 0; j < 33; j++)
                sync_voices[i].data[j] = NULL;
        }
        failed = func_00289794(count, queue_size, heap_words);
        if (failed == 1) {
            func_00286970(sync_voices);
            sync_voices = NULL;
        } else {
            func_00285BD8((Callback)func_0028B69C, this);
        }
    } else {
        failed = 1;
    }
    return failed;
}

void SKAT989Sync::func_0028B4D0()
{
    sync_data = NULL;
}

void SKAT989Sync::func_0028B4D8()
{
    func_0028A34C();
    if (sync_voices != NULL)
        func_00286970(sync_voices);
    sync_voices = NULL;
    func_0028B4D0();
}

/* Use a file of matching data: "SMRK", 0x3000 and a version. Returns 0 if it is good. */
s32 SKAT989Sync::func_0028B530(FileHead *file, s16 version)
{
    FileHead *head = file;

    if (head->magic[0] == 'S' && head->magic[1] == 'M' && head->magic[2] == 'R' && head->magic[3] == 'K') {
        if (head->unk04 == 0x3000) {
            if (head->version == version) {
                sync_data = (u8 *)file;
                return 0;
            }
            return 1;
        }
        return 1;
    }
    return 1;
}

/* How many samples wait to be played by a voice. */
s32 SKAT989Sync::func_0028B5BC(u32 index)
{
    SyncVoice *sync;
    Voice989 *voice;
    s32 waiting;

    if (sync_voices != NULL && index < voice_count) {
        sync = &sync_voices[index];
        voice = &voices[index];
        waiting = voice->write - sync->read;
        if (voice->write < sync->read)
            return waiting + 33;
        return waiting;
    }
    return 0;
}

s32 SKAT989Sync::func_0028B628(u32 index)
{
    SyncVoice *sync;
    Voice989 *voice;
    s32 position;

    if (sync_voices != NULL && index < voice_count) {
        sync = &sync_voices[index];
        voice = &voices[index];
        if (sync->read == voice->read) {
            position = 0;
        } else {
            position = 0;
            if (sync->read == sync->last)
                position = sync->position;
        }
        return position;
    }
    return 0;
}

/* Called for each sample that SKAT starts: keep its data. */
s32 func_0028B69C(Start *start, void *argument)
{
    Start *message = start;
    SKAT989Sync *owner = (SKAT989Sync *)argument;
    u8 **data;

    if (owner->sync_voices != NULL) {
        if (message->queue < owner->voice_count) {
            data = &owner->sync_voices[message->queue].data[owner->voices[message->queue].write];
        } else {
            return 1;
        }
    } else {
        return 1;
    }
    if (owner->sync_data == NULL)
        *data = NULL;
    else if (message->unk024 == 0)
        *data = NULL;
    else
        *data = owner->sync_data + message->unk020;
    return func_0028A598(message, owner);
}

void SKAT989Sync::func_0028B750()
{
}

void SKAT989Sync::func_0028B758()
{
}

void func_0028B838(u32 sound, u64 user);
void func_0028B84C(u32 length, u64 user);
void func_0028B8A0(u32 position, u64 user);

void SKAT989Sync::func_0028A6D0(u32 index)
{
    SyncVoice *voice;

    if (sync_voices != NULL) {
        voice = &sync_voices[index];
        voice->last = voice->read;
        func_0028B0A0(func_0028A55C(index), func_0028B838, (s32)voice);
        func_0028B0F4(func_0028A55C(index), func_0028B84C, (s32)voice);
        func_0028B148(func_0028A55C(index), func_0028B8A0, (s32)voice);
    }
}

void func_0028B838(u32 sound, u64 user)
{
    SyncVoice *voice = (SyncVoice *)(u32)user;

    voice->unk98 = 1;
    voice->sound = sound;
}

/* The library counts in 1024ths of a second. */
void func_0028B84C(u32 length, u64 user)
{
    u32 seconds = length >> 10;
    SyncVoice *voice = (SyncVoice *)(u32)user;

    voice->length = seconds * 1000 + (length & 0x3FF) * 1000 / 1023;
}

void func_0028B8A0(u32 position, u64 user)
{
    u32 seconds = position >> 10;
    SyncVoice *voice = (SyncVoice *)(u32)user;

    voice->position = seconds * 1000 + (position & 0x3FF) * 1000 / 1023;
}
