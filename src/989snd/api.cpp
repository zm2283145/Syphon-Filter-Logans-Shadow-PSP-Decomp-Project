/* The functions that games call. 0x4512C0-0x4517E4 in LS.PRX. */
#include "989snd/scream.h"

extern "C" {
void func_003844E4(void *memory);           /* operator delete */

extern s32 D_006BB770;                          /* the mutex exists */
extern s32 D_006BB774;                          /* mutex "nScream::Mutex" */

extern const char D_005F3530[];     /* "nScream::Mutex" */

s32 sceKernelCreateMutex(const char *name, u32 attr, s32 count, void *option);
s32 sceKernelLockMutex(s32 mutex, s32 count, u32 *timeout);
s32 sceKernelUnlockMutex(s32 mutex, s32 count);

s32 func_00454F58(s32 flags, s32 priority, s32 channel, s32 lfo_ticks);
s32 func_0045519C(void);
s32 func_0044F650(s32 group);
s32 func_0044E588(s32 group, s32 priority);
s32 func_0044ECC0(s32 number);
void func_0044D1C4(s32 groups);
void func_0044D24C(s32 groups);
void func_0044D2D8(s32 groups);
void func_0044D360(void);
void func_0044FC2C(s32 volume, s32 pan, s16 *out);
s32 func_004511FC(s32 left, s32 right, s32 count, char *samples);
void func_00452168(u32 handle, s32 volume, s32 time, s32 mode);
void func_00455B64(void *(*allocate)(s32, s32), void (*release)(void *));
Bank *func_0045624C(void *file);
void func_0045673C(void *bank);
void func_00456988(void);
char *func_00456DCC(Bank *bank, const char *bank_name, s32 index, const char *name);
u32 func_00456FCC(Bank *bank, const char *bank_name, const char *name, s32 volume, s32 pan, s16 pitch_mod,
                  s16 bend);
u32 func_0045714C(u32 handle);
u32 func_00457380(u32 handle, s32 mask, s32 volume, s32 pan, s16 pitch_mod, s16 bend);
s8 func_0045753C(u32 handle, s32 number);
void func_004575E4(u32 handle, s32 number, s8 value);
s16 func_0045768C(u32 handle);
void func_00457734(u32 handle);
void func_00457780(u32 handle);

extern "C" {
/* Not matched yet. */
static void func_004512C0(void)
{
    if (D_006BB770 == 0) {
        D_006BB774 = sceKernelCreateMutex(D_005F3530, 0x200, 0, NULL);
        D_006BB770 = 1;
    }
}
}

s32 func_00451308(void)
{
    return sceKernelLockMutex(D_006BB774, 1, NULL);
}

s32 func_00451368(void)
{
    return sceKernelUnlockMutex(D_006BB774, 1);
}

/* The constructor and destructor of an object that holds the lock while it exists. */
/* Not matched yet. */
void *func_00451330(void *lock)
{
    func_004512C0();
    func_00451308();
    return lock;
}

void func_0045138C(void *lock, s32 flags)
{
    if (lock != NULL) {
        func_00451368();
        if (flags & 1)
            func_003844E4(lock);
    }
}

/* Not matched yet. */
bool func_004513D8(void)
{
    func_004512C0();
    return func_00451308() == 0;
}

bool func_00451408(void)
{
    return func_00451368() == 0;
}

s32 snd_StartSoundSystemEx(s32 flags, s32 priority, s32 channel, s32 lfo_ticks)
{
    return func_00454F58(flags, priority, channel, lfo_ticks);
}

s32 func_00451444(void)
{
    return func_0045519C();
}

void snd_SetMasterVolume(s32 group, s32 volume)
{
    func_0044F57C(group, volume);
}

s32 snd_GetMasterVolume(s32 group)
{
    return func_0044F650(group);
}

void snd_SetMasterVolumeDucker(s32 which, Ducker *settings)
{
    func_0044F73C(which, settings);
}

void snd_SetPlaybackMode(s32 mode)
{
    func_0044F668(mode);
}

void snd_SetReverbType(s32 type)
{
    func_00457A5C(type);
}

void snd_SetReverbDepth(s32 left, s32 right)
{
    func_004579E8(left, right);
}

u32 func_00451508(Bank *bank, const char *bank_name, const char *name, s32 volume, s32 pan, s16 pitch_mod,
                  s16 bend)
{
    return func_00456FCC(bank, bank_name, name, volume, pan, pitch_mod, bend);
}

s8 func_00451530(u32 handle, s32 number)
{
    return func_0045753C(handle, number);
}

void func_0045154C(u32 handle, s32 number, s8 value)
{
    func_004575E4(handle, number, value);
}

char *func_0045156C(Bank *bank, const char *bank_name, s32 index, const char *name)
{
    return func_00456DCC(bank, bank_name, index, name);
}

u32 func_00451588(u32 handle)
{
    return func_0045714C(handle);
}

void func_004515A4(u32 handle)
{
    func_00457734(handle);
}

void func_004515C0(u32 handle)
{
    func_00457780(handle);
}

void snd_StopSound(u32 handle)
{
    func_004570FC(handle);
}

void snd_StopAllSounds(void)
{
    func_0044D360();
}

void func_00451614(u32 handle, s32 volume, s32 pan)
{
    func_004571B0(handle, volume, pan);
}

s16 func_00451630(u32 handle)
{
    return func_0045768C(handle);
}

u32 snd_SetSoundParams(u32 handle, s32 mask, s32 volume, s32 pan, s16 pitch_mod, s16 bend)
{
    return func_00457380(handle, mask, volume, pan, pitch_mod, bend);
}

void snd_PauseAllSoundsInGroup(s32 groups)
{
    func_0044D1C4(groups);
}

void snd_ContinueAllSoundsInGroup(s32 groups)
{
    func_0044D2D8(groups);
}

void snd_StopAllSoundsInGroup(s32 groups)
{
    func_0044D24C(groups);
}

void snd_AutoVol(u32 handle, s32 volume, s32 time, s32 mode)
{
    func_00452168(handle, volume, time, mode);
}

s32 func_004516E4(s32 group, s32 priority)
{
    return func_0044E588(group, priority);
}

Bank *func_00451700(void *file)
{
    return func_0045624C(file);
}

void snd_UnloadBank(void *bank)
{
    func_0045673C(bank);
}

void snd_ResolveBankXREFS(void)
{
    func_00456988();
}

s32 func_00451754(s32 voice)
{
    return func_0044ECC0(voice);
}

void snd_RegisterMainMemAllocator(void *(*allocate)(s32, s32), void (*release)(void *))
{
    func_00455B64(allocate, release);
}

void func_0045178C(s32 volume, s32 pan, s16 *out)
{
    func_0044FC2C(volume, pan, out);
}

s16 func_004517A8(s16 volume, s32 group)
{
    return func_0044F674(volume, group);
}

s32 snd_AudioWriteBlocking(s32 left, s32 right, s32 count, char *samples)
{
    return func_004511FC(left, right, count, samples);
}

}
