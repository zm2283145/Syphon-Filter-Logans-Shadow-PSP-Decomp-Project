/* Changing sounds that are playing, and reverb. 0x4570FC-0x457A98 in LS.PRX. */
#include "989snd/scream.h"

extern "C" {

extern s32 D_00626A68;                          /* reverb type */
extern s16 D_00626A6C;                          /* reverb depth, left */
extern s16 D_00626A6E;                          /* reverb depth, right */
extern s32 D_00626A70;                          /* reverb delay */
extern s32 D_00626A74;                          /* reverb feedback */

void func_004570FC(u32 handle)
{
    SoundHandler *handler;

    snd_LockMasterTick(0x500);
    handler = func_0044C7D8(handle);
    if (handler != NULL)
        func_0044CDCC(handler, 1, 0, 0);
    snd_UnlockMasterTick();
}

/* The handle itself while the sound is playing, else 0. */
u32 func_0045714C(u32 handle)
{
    u32 result;

    if (handle == 0)
        return 0;
    if (handle == 0xFFFFFFFF)
        return 0xFFFFFFFF;
    result = 0;
    if (func_0044C7D8(handle) != NULL)
        result = handle;
    return result;
}

void func_004571B0(u32 handle, s32 volume, s32 pan)
{
    s32 type = HANDLE_TYPE(handle);
    HandlerType *functions;

    snd_LockMasterTick(0x501);
    if (type == TYPE_BLOCK_SOUND) {
        func_00454544(handle, volume, pan, 0);
    } else {
        functions = func_0044DA50(type);
        if (functions != NULL && functions->set_volume_pan != NULL)
            functions->set_volume_pan(handle, volume, pan);
    }
    snd_UnlockMasterTick();
}

void func_00457258(u32 handle, s16 pitch_mod)
{
    s32 type = HANDLE_TYPE(handle);
    HandlerType *functions;

    snd_LockMasterTick(0x506);
    if (type == TYPE_BLOCK_SOUND) {
        func_0045428C(handle, pitch_mod);
    } else {
        functions = func_0044DA50(type);
        if (functions != NULL && functions->set_pitch_mod != NULL)
            functions->set_pitch_mod(handle, pitch_mod);
    }
    snd_UnlockMasterTick();
}

void func_004572EC(u32 handle, s16 bend)
{
    s32 type = HANDLE_TYPE(handle);
    HandlerType *functions;

    snd_LockMasterTick(0x505);
    if (type == TYPE_BLOCK_SOUND) {
        func_00453598(handle, bend);
    } else {
        functions = func_0044DA50(type);
        if (functions != NULL && functions->set_bend != NULL)
            functions->set_bend(handle, bend);
    }
    snd_UnlockMasterTick();
}

/* Change several things at once. Mask: 1 volume, 2 pan, 4 glide to a pan, 8 pitch
   modifier, 0x10 pitch bend. */
u32 func_00457380(u32 handle, s32 mask, s32 volume, s32 pan, s16 pitch_mod, s16 bend)
{
    s32 new_pan;

    if (func_0044C7D8(handle) == NULL)
        return 0;
    if ((mask & 4) && (mask & 2))
        mask &= ~2;
    new_pan = pan;
    if (!(mask & 1))
        volume = 0x7FFFFFFF;
    if (!(mask & 2))
        new_pan = -2;
    if ((mask & 1) || (mask & 2))
        func_004571B0(handle, volume, new_pan);
    if (mask & 4)
        func_00451B8C(handle, pan, 0, 30, 4);
    if (mask & 8)
        func_00457258(handle, pitch_mod);
    if (mask & 0x10)
        func_004572EC(handle, bend);
    return handle;
}

/* The pan of a sound. */
s16 func_004574AC(u32 handle)
{
    s32 type = HANDLE_TYPE(handle);
    SoundHandler *handler;
    s16 pan = 0;

    snd_LockMasterTick(0x503);
    if (type == TYPE_BLOCK_SOUND) {
        handler = func_0044C7D8(handle);
        if (handler != NULL)
            pan = handler->applied_pan;
    } else {
        handler = func_0044C7D8(handle);
        if (handler != NULL)
            pan = handler->pan;
    }
    snd_UnlockMasterTick();
    return pan;
}

s8 func_0045753C(u32 handle, s32 number)
{
    s32 type = HANDLE_TYPE(handle);
    HandlerType *functions;
    s8 value = 0;

    snd_LockMasterTick(0x507);
    if (type == TYPE_BLOCK_SOUND) {
        value = func_00452C14(handle, number);
    } else {
        functions = func_0044DA50(type);
        if (functions != NULL && functions->get_register != NULL)
            value = functions->get_register(handle, number);
    }
    snd_UnlockMasterTick();
    return value;
}

void func_004575E4(u32 handle, s32 number, s8 value)
{
    s32 type = HANDLE_TYPE(handle);
    HandlerType *functions;

    snd_LockMasterTick(0x508);
    if (type == TYPE_BLOCK_SOUND) {
        func_00452C88(handle, number, value);
    } else {
        functions = func_0044DA50(type);
        if (functions != NULL && functions->set_register != NULL)
            functions->set_register(handle, number, value);
    }
    snd_UnlockMasterTick();
}

/* The pitch modifier of a sound. */
s16 func_0045768C(u32 handle)
{
    s32 type = HANDLE_TYPE(handle);
    SoundHandler *handler;
    s16 pitch_mod = 0;

    snd_LockMasterTick(0x50A);
    switch (type) {
    case TYPE_BLOCK_SOUND:
        handler = func_0044C7D8(handle);
        if (handler != NULL)
            pitch_mod = handler->applied_pitch_mod;
        break;
    case 1:
    case 2:
        handler = func_0044C7D8(handle);
        if (handler != NULL)
            pitch_mod = handler->pitch_mod;
        break;
    }
    snd_UnlockMasterTick();
    return pitch_mod;
}

void func_00457734(u32 handle)
{
    SoundHandler *handler;

    snd_LockMasterTick(0x50B);
    handler = func_0044C7D8(handle);
    if (handler != NULL)
        func_0044D060(handler, 1);
    snd_UnlockMasterTick();
}

void func_00457780(u32 handle)
{
    SoundHandler *handler;

    snd_LockMasterTick(0x50C);
    handler = func_0044C7D8(handle);
    if (handler != NULL)
        func_0044D110(handler, 1);
    snd_UnlockMasterTick();
}

/* Stop every sound of a bank. An old bank has records of 0x1C bytes. */
/* Not matched yet. */
void func_004577CC(Bank *bank, s32 now)
{
    s32 i;

    if (bank != NULL) {
        snd_LockMasterTick(0x50D);
        if (bank->magic == BANK_MAGIC) {
            for (i = 0; i < bank->sound_count; i++)
                func_0044D458(&bank->sounds[i], now, 0);
        } else {
            for (i = 0; i < *(s16 *)((char *)bank + 0x14); i++)
                func_0044D458((Sound *)((char *)bank->sounds + i * 0x1C), now, 0);
        }
        snd_UnlockMasterTick();
    }
}

/* Not matched yet. */
s32 func_004578BC(s32 type, s32 delay, s32 feedback)
{
    if (D_00626A68 == type) {
        func_0044E15C(1, 0x12345678);
        D_00626A70 = delay;
        D_00626A74 = feedback;
        func_00450990(delay, feedback);
        func_0044E29C();
        return 0;
    }
    func_00451F14();
    func_0044E15C(1, 0x12345678);
    func_004509B4(type);
    D_00626A70 = delay;
    D_00626A74 = feedback;
    func_00450990(delay, feedback);
    func_0044E29C();
    D_00626A68 = type;
    return 0;
}

void func_00457988(s32 left, s32 right)
{
    D_00626A6C = left;
    D_00626A6E = right;
    func_0044E15C(1, 0x12345678);
    func_004509D4(left, right);
    func_0044E29C();
}

void func_004579E8(s32 left, s32 right)
{
    func_00451F14();
    func_00457988(left, right);
}

void func_00457A24(s32 type, s32 depth, s32 delay, s32 feedback)
{
    func_004578BC(type, delay, feedback);
    func_004579E8(depth, depth);
}

void func_00457A5C(s32 type)
{
    func_004578BC(type, 0, 0);
}

void func_00457A7C(void)
{
    func_00451F28();
}

}
