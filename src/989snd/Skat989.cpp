/* SKAT989: voices that play the samples of SKAT with the sound library.
   0x2895B0-0x28B2E4 in LS.PRX. The class name is original, the names of members are not. */
#include "skat.h"

extern "C" {
char *func_0043C43C(char *to, const char *from, s32 size);     /* strncpy */
void *func_00451330(void *lock);
void func_0045138C(void *lock, s32 flags);
u32 func_00451588(u32 handle);
void func_004515A4(u32 handle);
void func_004515C0(u32 handle);
void snd_StopSound(u32 handle);
void func_00451614(u32 handle, s32 volume, s32 pan);
u32 func_00458E48(const char *source, s32 offset, s32 unk28, s32 volume, s32 pan, s32 group, s32 flags);
u32 func_00458FE8(const char *source, s32 offset, s32 volume, s32 pan, s32 group, s32 flags, u32 queue);
u32 func_0045900C(u32 handle);
u32 func_00459494(u32 handle);
u32 func_004594F0(u32 handle);
u32 func_0045954C(u32 handle);
s32 sceKernelDelayThread(u32 microseconds);
extern s32 D_00613440;                          /* time, counted by calls of GetTime */
}

void SKAT989::func_002868D8()
{
}

void SKAT989::func_002868E0()
{
}

/* Stop a voice. Returns 0 if there was nothing to wait for. */
s32 SKAT989::func_002895C0(u32 index)
{
    s32 failed = 1;
    Voice989 *voice;

    if (voices != NULL && index < voice_count) {
        voice = &voices[index];
        voice->unk4BC = -1;
        voice->result = NULL;
        voice->read = voice->write;
        voice->unk4C8 = 0;
        if (voice->sound != 0) {
            if (voice->sound != -1) {
                voices->unk4CC = 1;
                func_0028AF9C(voice->sound);
                failed = 1;
            } else {
                voice->state = 6;
                failed = 0;
                voices->unk4CC = 1;
            }
        }
    }
    return failed;
}

/* Stop all voices and remove all events. */
void SKAT989::func_00289654()
{
    Voice989 *voice;
    u32 i;

    if (voices != NULL) {
        for (i = 0; i < voice_count; i++) {
            voice = &voices[i];
            if (voice != NULL)
                func_00289744(voice->unk4BC);
            func_002895C0(i);
        }
    }
    func_00286874(0);
}

s32 *SKAT989::func_00289700(u32 voice)
{
    if (voices != NULL && voice < voice_count)
        return voices[voice].result;
    return NULL;
}

void SKAT989::func_0028973C(u32 sound, s32 unk, s32 *result)
{
}

void SKAT989::func_00289744(s32 unk)
{
}

/* Prepare the voices and the queues. Returns 0 if there was enough memory. */
s32 SKAT989::func_00289794(s32 count, s32 queue_size, u32 heap_words)
{
    s32 failed;
    s32 i;

    voices = (Voice989 *)func_00286944(count * sizeof(Voice989));
    if (voices != NULL) {
        for (i = 0; i < count; i++) {
            voices[i].state = 0;
            voices[i].write = 0;
            voices[i].read = 0;
            voices[i].sound = 0;
            voices[i].unk4B0 = 0;
            voices[i].unk4B8 = 2;
            voices[i].unk4BC = -1;
            voices[i].unk4C0 = 0;
            voices[i].unk4C1 = 0;
            voices[i].unk4C4 = 0;
            voices[i].unk4C8 = 0;
            voices[i].result = NULL;
            voices[i].unk4CC = 0;
            voices[i].owner = this;
        }
        voice_count = count;
        failed = func_00285A60(count, queue_size, heap_words);
        if (failed == 1) {
            func_00286970(voices);
            voices = NULL;
        } else {
            func_00285BD8((Callback)func_0028A598, this);
        }
    } else {
        failed = 1;
    }
    return failed;
}

s32 SKAT989::func_00289940(u32 voice)
{
    if (voices != NULL && voice < voice_count)
        return voices[voice].state;
    return 0;
}

void func_0028A6F0(u32 sound, u64 user);
void func_0028A720(u32 playing, u64 user);
void func_0028A750(u32 sound, u64 user);

/* The kinds that are played by the sound library */
static inline s32 IsSound(s32 kind)
{
    return kind == 12 || kind == 11 || kind == 5 || kind == 8 || kind == 9;
}

/* Move a voice on: start what waits for it and see what became of the sound that it plays. */
void SKAT989::func_0028997C(u32 index)
{
    Voice989 *voice;
    Play *play;
    s32 last;

    if (voices != NULL && index < voice_count) {
        voice = &voices[index];
        switch (voice->state) {
        case 0:
            if (voice->unk4D8 == 2) {
                func_00289744(voice->unk4BC);
                voice->unk4D8 = 0;
            }
            voice->unk4BC = -1;
            voice->result = NULL;
        case 5:
            if (voice->unk4D8 == 2 && voice->state != 0) {
                func_00289744(voice->unk4BC);
                voice->unk4D8 = 0;
            }
            if (voice->read != voice->write) {
                voice->unk4C4 = voice->plays[voice->read].kind;
                voices->unk4CC = 0;
                if (voice->unk4C4 == 1) {
                    voice->state = 4;
                    voice->unk4C8 = GetTime() + voice->plays[voice->read].offset;
                    voice->Next();
                    if (voice->read != voice->write && IsSound(voice->plays[voice->read].kind)) {
                        func_0028A8A0(voice);
                        voice->Next();
                    }
                } else if (voice->unk4C4 == 14) {
                    voice->state = 4;
                    if (func_0028A6A0(voice)) {
                        voice->Next();
                        if (voice->read != voice->write && IsSound(voice->plays[voice->read].kind)) {
                            func_0028A8A0(voice);
                            voice->Next();
                        }
                    } else {
                        voice->state = 5;
                        voice->Next();
                    }
                } else if (voice->unk4C4 == 15) {
                    voice->state = 4;
                    if (func_0028A6A8(voice)) {
                        voice->Next();
                        if (voice->read != voice->write && IsSound(voice->plays[voice->read].kind)) {
                            func_0028A8A0(voice);
                            voice->Next();
                        }
                    } else {
                        voice->state = 5;
                        voice->Next();
                    }
                } else if (IsSound(voice->unk4C4)) {
                    voice->state = 1;
                    if (!func_0028A8A0(voice))
                        voice->state = 5;
                    voice->Next();
                } else {
                    voice->state = 4;
                    if (func_0028A6B0(voice)) {
                        voice->Next();
                        if (voice->read != voice->write && IsSound(voice->plays[voice->read].kind)) {
                            func_0028A8A0(voice);
                            voice->Next();
                        }
                    } else {
                        voice->state = 5;
                        voice->Next();
                    }
                }
            } else if (voice->state != 0) {
                voice->state = 0;
            }
            break;
        case 1:
            break;
        case 2:
            while (voice->read != voice->write && func_0028AE40(voice->plays[voice->read].kind)) {
                func_0028A8A0(voice);
                voice->Next();
            }
            if (!voice->unk4C1)
                func_0028AF60(voice->sound);
            voice->state = 3;
            break;
        case 3:
            if (!voice->unk4B0) {
                voice->unk4B0 = 1;
                func_0028A6D0(index);
                func_0028AFD8(voice->sound, func_0028A720, (s32)voice);
                func_0028B02C(voice->sound, func_0028A750, (s32)voice);
            }
            break;
        case 4:
            if (voice->unk4C4 == 1) {
                if (GetTime() >= (u32)voice->unk4C8) {
                    voice->unk4C8 = 0;
                    voice->unk4C4 = 0;
                    voice->state = voice->sound == 0 ? 5 : voice->sound == -1 ? 1 : 2;
                }
            } else if (voice->unk4C4 == 14) {
                if (func_0028A6B8()) {
                    voice->unk4C4 = 0;
                    voice->state = voice->sound == 0 ? 5 : voice->sound == -1 ? 1 : 2;
                }
            } else if (voice->unk4C4 == 15) {
                if (func_0028A6C0()) {
                    voice->unk4C4 = 0;
                    voice->state = voice->sound == 0 ? 5 : voice->sound == -1 ? 1 : 2;
                }
            } else if (IsSound(voice->unk4C4) || voice->unk4C4 == 0) {
                if (!voice->unk4B0) {
                    while (voice->read != voice->write && func_0028AE40(voice->plays[voice->read].kind)) {
                        func_0028A8A0(voice);
                        voice->Next();
                    }
                    last = voice->read != 0 ? voice->read - 1 : 32;
                    play = &voice->plays[last];
                    func_0028A6D8(voice->sound, play);
                    if (voice->unk4D8 == 1) {
                        func_0028973C(voice->sound, play->unk10, play->result.Get());
                        voice->unk4D8 = 0;
                    }
                    voice->unk4B0 = 1;
                    func_0028A6D0(index);
                    func_0028B02C(voice->sound, func_0028A750, (s32)voice);
                }
            } else {
                if (func_0028A6C8()) {
                    voice->unk4C4 = 0;
                    voice->state = voice->sound == 0 ? 5 : voice->sound == -1 ? 1 : 2;
                }
            }
            break;
        case 6:
            if (!voice->unk4B0 && func_002895C0(index)) {
                voice->sound = 0;
                voice->state = 0;
            }
            break;
        }
    }
}

/* Stop everything, wait for it and release the memory. */
void SKAT989::func_0028A34C()
{
    s32 done;
    u32 i;

    if (voices != NULL) {
        for (i = 0; i < voice_count; i++)
            func_002895C0(i);
        while (1) {
            done = 1;
            for (i = 0; i < voice_count; i++) {
                if (func_00289940(i) != 0) {
                    done = 0;
                    func_0028997C(i);
                }
            }
            if (done)
                break;
            func_0028AE8C();
        }
        func_00286970(voices);
    }
    voices = NULL;
    func_00285C08();
}

void SKAT989::func_0028A43C(u32 voice, s32 value)
{
    if (voices != NULL && voice < voice_count)
        voices[voice].unk4B8 = value;
}

void SKAT989::func_0028A470(const char *text)
{
    func_0043C43C(name, text, 255);
    name[255] = '\0';
    unk32C = 0;
    unk228 = 0;
}

void SKAT989::func_0028A4A8(s32 value)
{
    unk32C = value;
    name[0] = '\0';
    unk228 = 0;
}

void SKAT989::func_0028A4B8(u32 index, s32 volume, s32 pan, s32 unk)
{
    Voice989 *voice;

    if (voices != NULL && index < voice_count) {
        voice = &voices[index];
        if (voice->sound != 0 && voice->sound != -1) {
            if (voice->unk4C0 == 0)
                func_0028AEB4(voice->sound, volume, pan);
            else
                func_0028AEAC(voice->sound, unk, volume, pan);
        }
    }
}

u32 SKAT989::func_0028A55C(u32 voice)
{
    if (voices != NULL && voice < voice_count)
        return voices[voice].sound;
    return 0;
}

/* Called for each sample that SKAT starts: add it to the ones that its voice plays. */
s32 func_0028A598(Start *start, void *argument)
{
    s32 ignored = 1;
    SKAT989 *owner = (SKAT989 *)argument;
    Voice989 *voice;
    Play *play;

    if (owner->voices != NULL && start->queue < owner->voice_count) {
        voice = &owner->voices[start->queue];
        play = &voice->plays[voice->write++];
        play->voice = start->queue;
        play->result = start->result;
        play->unk10 = start->unk004;
        play->unk14 = start->unk008[0];
        play->sample = start->sample;
        play->kind = start->kind;
        play->offset = start->offset;
        play->size = start->size;
        play->file = start->unk01C;
        play->unk16 = 0;
        play->unk17 = 0;
        play->unk0C = start->unk134;
        if (voice->write > 32)
            voice->write = 0;
    }
    return ignored;
}

s32 SKAT989::GetTime()
{
    return D_00613440++;
}

void SKAT989::func_0028A688(s32 unk1, s32 *unk2, s32 *unk3, u8 *unk4)
{
    *unk2 = 0x400;
    *unk3 = 0;
    *unk4 = 1;
}

s32 SKAT989::func_0028A6A0(Voice989 *voice)
{
    return 0;
}

s32 SKAT989::func_0028A6A8(Voice989 *voice)
{
    return 0;
}

s32 SKAT989::func_0028A6B0(Voice989 *voice)
{
    return 0;
}

s32 SKAT989::func_0028A6B8()
{
    return 1;
}

s32 SKAT989::func_0028A6C0()
{
    return 1;
}

s32 SKAT989::func_0028A6C8()
{
    return 1;
}

void SKAT989::func_0028A6D0(u32 voice)
{
}

void SKAT989::func_0028A6D8(u32 sound, Play *play)
{
}

s32 SKAT989::func_0028A6E0()
{
    return 1;
}

s32 SKAT989::func_0028A6E8()
{
    return 0;
}

void func_0028A6F0(u32 sound, u64 user)
{
    Voice989 *voice = (Voice989 *)(u32)user;

    if (sound != 0 && sound != 1 && voice->state == 4)
        voice->sound = sound;
}

void func_0028A720(u32 playing, u64 user)
{
    Voice989 *voice = (Voice989 *)(u32)user;

    if (playing != 0 && voice->state != 6) {
        voice->state = 4;
        voice->unk4D8 = 1;
    }
}

void func_0028A750(u32 sound, u64 user)
{
    Voice989 *voice = (Voice989 *)(u32)user;

    voice->unk4B0 = 0;
    voice->sound = sound;
    if (sound == 0 && voice->state != 6) {
        voice->state = 5;
        voice->unk4D8 = 2;
    }
}

void SKAT989::func_0028A788(Voice989 *voice, Play *play, s32 *flags, u8 unk)
{
    s32 mask;

    if (voice->unk4BC == -1) {
        voice->unk4BC = play->unk10;
        voice->result = play->result.Get();
    } else if (voice->unk4BC != play->unk10) {
        voice->unk4BC = -1;
        voice->result = NULL;
        voice->unk4BC = play->unk10;
        voice->result = play->result.Get();
    }
    mask = *flags;
    if (unk) {
        mask |= func_0028AE20();
        *flags = mask;
    }
    voice->unk4C0 = (mask & func_0028AE28()) != 0;
}

void func_0028ADB8(u32 sound, u64 user)
{
    Voice989 *voice = (Voice989 *)(u32)user;

    voice->sound = sound;
    if (sound == 0) {
        voice->result = NULL;
        if (voice->state != 6)
            voice->state = 0;
    } else if (voice->state != 6 &&
               (voice->state != 4 || (voice->unk4C4 != 1 && voice->unk4C4 != 14 && voice->unk4C4 != 15))) {
        voice->state = 2;
    }
}

u32 SKAT989::func_0028AE40(s32 unk)
{
    if (unk == 8 || unk == 9)
        return func_0028A6E8() != 0;
    return 0;
}

void SKAT989::func_0028AE8C()
{
    sceKernelDelayThread(100000);
}

void SKAT989::func_0028AEB4(u32 sound, s32 volume, s32 pan)
{
    void *lock;

    func_00451330(&lock);
    func_00451614(sound, volume, -2);
    func_00451614(sound, 0x7FFFFFFF, pan);
    func_0045138C(&lock, 2);
}

void SKAT989::func_0028AF24(u32 sound)
{
    void *lock;

    func_00451330(&lock);
    func_004515A4(sound);
    func_0045138C(&lock, 2);
}

void SKAT989::func_0028AF60(u32 sound)
{
    void *lock;

    func_00451330(&lock);
    func_004515C0(sound);
    func_0045138C(&lock, 2);
}

void SKAT989::func_0028AF9C(u32 sound)
{
    void *lock;

    func_00451330(&lock);
    snd_StopSound(sound);
    func_0045138C(&lock, 2);
}

void SKAT989::func_0028AFD8(u32 sound, SoundCallback callback, u64 user)
{
    u32 value = func_0045900C(sound);

    if (callback != NULL)
        callback(value, user);
}

void SKAT989::func_0028B02C(u32 sound, SoundCallback callback, u64 user)
{
    void *lock;
    u32 value;

    func_00451330(&lock);
    value = func_00451588(sound);
    if (callback != NULL)
        callback(value, user);
    func_0045138C(&lock, 2);
}

void SKAT989::func_0028B0A0(u32 sound, SoundCallback callback, u64 user)
{
    u32 value = func_0045954C(sound);

    if (callback != NULL)
        callback(value, user);
}

void SKAT989::func_0028B0F4(u32 sound, SoundCallback callback, u64 user)
{
    u32 value = func_004594F0(sound);

    if (callback != NULL)
        callback(value, user);
}

void SKAT989::func_0028B148(u32 sound, SoundCallback callback, u64 user)
{
    u32 value = func_00459494(sound);

    if (callback != NULL)
        callback(value, user);
}

void SKAT989::func_0028B19C(const char *source, s32 unk2, s32 offset, s32 unk4, s32 volume, s32 pan, s32 group,
                            u32 queue, s32 unk9, s32 flags, SoundCallback callback, u64 user)
{
    u32 sound;

    if (queue != 0)
        sound = func_00458FE8(source, offset, volume, pan, group, flags, queue);
    else
        sound = func_00458E48(source, offset, -1, volume, pan, group, flags);
    if (callback != NULL)
        callback(sound, user);
}

void SKAT989::func_0028B238(const char *source, s32 unk2, s32 offset, s32 unk4, s32 volume, s32 pan, s32 group,
                            u32 queue, s32 unk9, s32 flags, SoundCallback callback, u64 user)
{
    u32 sound = 0;

    if (flags & 2) {
        if (queue != 0)
            sound = func_00458FE8(source, offset, volume, pan, group, flags, queue);
        else
            sound = func_00458E48(source, offset, -1, volume, pan, group, flags);
    }
    if (callback != NULL)
        callback(sound, user);
}
