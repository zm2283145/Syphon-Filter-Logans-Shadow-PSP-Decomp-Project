/* Functions between 0x440000 and 0x450000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern s32 D_00625094;
s32 func_00441DFC(s32, s32, s32, s32);
s32 func_00441FCC(s32 arg0, s32 arg1, s32 arg2) {
    return func_00441DFC(D_00625094, arg0, arg1, arg2);
}

extern s32 D_0066F6EC;
extern s32 D_0066F6F0;
s32 sceKernelCpuSuspendIntr(void);
void func_00442024(void) {
    s32 temp_a2;

    temp_a2 = sceKernelCpuSuspendIntr();
    if (D_0066F6EC == 0) {
        D_0066F6F0 = temp_a2;
    }
    D_0066F6EC += 1;
}

struct S4432BC {
    s32 unk0;
};
extern s32 D_006B5320;
s32 func_000001F8(s32);
s32 func_004432BC(S4432BC *self, s32 arg1) {
    s32 temp_v0;

    D_006B5320 = 0;
    temp_v0 = func_000001F8(arg1);
    if (temp_v0 == -1 && D_006B5320 != 0) {
        self->unk0 = D_006B5320;
    }
    return temp_v0;
}

struct S443944;
struct S443944_1;
struct S443944 {
    PAD(0, 0x4C);
    s32 unk4C;
};
struct S443944_1 {
    s32 unk0;
    s32 unk4;
};
void func_00443944(S443944 *self, S443944_1 *arg1) {
    s32 temp_a2;

    if (arg1 != 0) {
        temp_a2 = arg1->unk4 * 4;
        arg1->unk0 = *(s32 *)((char *)(self->unk4C + temp_a2));
        *(s32 *)((char *)(self->unk4C + temp_a2)) = (s32)arg1;
    }
}

struct S443CD8 {
    PAD(0, 0x10);
    s32 unk10;
    s32 unk14;
};
s32 func_00443880(s32, s32);
void *func_00443CD8(s32 arg0, s32 arg1) {
    S443CD8 *temp_v0;

    temp_v0 = (S443CD8 *)func_00443880(arg0, 1);
    temp_v0->unk14 = arg1;
    temp_v0->unk10 = 1;
    return temp_v0;
}

struct S4449C8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s16 unkC;
    s16 unkE;
    s32 unk10;
    PAD(0x14, 0x18);
    s32 unk18;
    S4449C8 *unk1C;
    void *unk20;
    void *unk24;
    void *unk28;
    void *unk2C;
    PAD(0x30, 0x54);
    s32 unk54;
};
extern char func_00444C4C[];
extern char func_00444CA4[];
extern char func_00444D38[];
extern char func_00444D94[];
void func_004449C8(S4449C8 *self, s32 arg1, s32 arg2, s32 arg3) {
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = 0;
    self->unkC = (s16)arg1;
    self->unkE = (s16)arg2;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk1C = self;
    self->unk20 = (void *)func_00444C4C;
    self->unk24 = (void *)func_00444CA4;
    self->unk28 = (void *)func_00444D38;
    self->unk2C = (void *)func_00444D94;
    self->unk54 = arg3;
}

extern char func_004448A0[];
s32 func_00444ABC(s32, void *);
void func_00444A9C(s32 arg0) {
    func_00444ABC(arg0, func_004448A0);
}

struct S444DB4 {
    s32 unk0;
};
s32 func_00000430(s32);
void func_00444DB4(S444DB4 *self, s32 arg1) {
    D_006B5320 = 0;
    if (func_00000430(arg1) == -1 && D_006B5320 != 0) {
        self->unk0 = D_006B5320;
    }
}

struct S444E08 {
    s32 unk0;
};
s32 func_000004B4(s32, s32);
s32 func_00444E08(S444E08 *self, s32 arg1, s32 arg2) {
    s32 temp_v0;

    D_006B5320 = 0;
    temp_v0 = func_000004B4(arg1, arg2);
    if (temp_v0 == -1 && D_006B5320 != 0) {
        self->unk0 = D_006B5320;
    }
    return temp_v0;
}

struct S444E60 {
    s32 unk0;
};
s32 func_00000000(s32, s32, s32);
s32 func_00444E60(S444E60 *self, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;

    D_006B5320 = 0;
    temp_v0 = func_00000000(arg1, arg2, arg3);
    if (temp_v0 == -1 && D_006B5320 != 0) {
        self->unk0 = D_006B5320;
    }
    return temp_v0;
}

struct S444EBC {
    s32 unk0;
};
s32 func_000002E8(s32, s32, s32);
s32 func_00444EBC(S444EBC *self, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;

    D_006B5320 = 0;
    temp_v0 = func_000002E8(arg1, arg2, arg3);
    if (temp_v0 == -1 && D_006B5320 != 0) {
        self->unk0 = D_006B5320;
    }
    return temp_v0;
}

struct S444F18 {
    s32 unk0;
};
s32 func_0000038C(s32, s32, s32);
void func_00444F18(S444F18 *self, s32 arg1, s32 arg2, s32 arg3) {
    D_006B5320 = 0;
    if (func_0000038C(arg1, arg2, arg3) == -1 && D_006B5320 != 0) {
        self->unk0 = D_006B5320;
    }
}

}
