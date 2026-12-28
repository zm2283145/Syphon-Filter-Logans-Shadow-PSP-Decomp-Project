/* Functions between 0x450000 and 0x460000 whose original file is not known,
   or that do not fit in it yet. */
#include "script.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

s32 sceKernelCreateSema(void *, s32, s32, s32, s32);

s32 sceKernelWaitThreadEnd(s32, s32);
s32 sceKernelDeleteThread(s32);

s32 sceKernelDeleteSema(s32);

s32 sceAudioOutput2OutputBlocking(s32, s32);
s32 sceAudioOutput2Release(void);

s32 sceKernelSignalSema(s32, s32);

s32 sceKernelWaitSema(s32, s32, s32);

s32 sceKernelLockMutex(s32, s32, s32);

s32 sceKernelUnlockMutex(s32, s32);

s32 func_003844E4(s32);
s32 func_00451368(void);
void func_0045138C(s32 arg0, s32 arg1) {
    if (arg0 != 0) {
        func_00451368();
        if (arg1 & 1) {
            func_003844E4(arg0);
        }
    }
}

s32 sceKernelSuspendDispatchThread(void);

struct S45C19C {
    PAD(0, 0x18);
    s32 unk18;
};
void func_0045C19C(S45C19C *self) {
    self->unk18 = self->unk18 - 1;
}

struct S45D2BC {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
};
void *func_0045D2BC(S45D2BC *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp0, s32 arg_sp4, s32 arg_sp8) {
    self->unk0 = arg1;
    self->unk4 = arg2;
    self->unk8 = arg3;
    self->unkC = arg5;
    self->unk10 = arg6;
    self->unk14 = arg7;
    self->unk18 = arg_sp0;
    self->unk1C = arg_sp4;
    self->unk20 = arg_sp8;
    return self;
}

void func_0051F7F8(s32, s32);
void func_0045DB58(s32 arg0, s32 arg1) {
    func_0051F7F8(arg1, arg0);
}

s32 func_0045DD64(s32, s32);
s32 func_0045E1C8(s32 arg0, s32 arg1, s32 arg2) {
    return func_0045DD64(arg1, arg2);
}

struct S45E788;
struct S45E798;
extern s32 D_00686D88;
void func_0045E788(S45E788 *);
void func_0045E798(S45E798 *);
void func_0045E738(s32 arg0) {
    if (arg0 != 0) {
        func_0045E788((S45E788 *)arg0);
    }
    if (D_00686D88 != 0) {
        func_0045E798((S45E798 *)D_00686D88);
    }
    D_00686D88 = arg0;
}

struct S45E788 {
    PAD(0, 4);
    s32 unk4;
};
void func_0045E788(S45E788 *self) {
    self->unk4 = self->unk4 + 1;
}

struct S45E798 {
    PAD(0, 4);
    s32 unk4;
    PAD(8, 0x318);
    VEntry *unk318;
};
void func_0045E798(S45E798 *self) {
    VEntry *entry;
    s32 temp_a2;

    temp_a2 = self->unk4 - 1;
    self->unk4 = temp_a2;
    if (temp_a2 == 0 && self != 0) {
        entry = &self->unk318[3];
        ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 3);
    }
}

struct S45FF7C {
    PAD(0, 8);
    s32 unk8;
};
void func_0045FD04(s32, s32, s32);
void *func_0045FF7C(S45FF7C *self, s32 arg1, s32 arg2) {
    func_0045FD04(self->unk8, arg1, arg2);
    return self;
}

}
