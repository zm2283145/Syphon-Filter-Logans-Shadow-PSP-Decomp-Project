/* Functions between 0x080000 and 0x090000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

void func_002C2518(s32, s32);
s32 func_003844E4(s32);
void func_0008007C(s32 arg0, s32 arg1) {
    if (arg0 != 0) {
        func_002C2518(arg0 + 0x168, 2);
        func_002C2518(arg0 + 0x4C, 2);
        if (arg1 & 1) {
            func_003844E4(arg0);
        }
    }
}

s32 func_00082718(s32, s32, s32, s32, s32, s32, s32, s32);
void func_000827C4(s32 arg0, u8 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_00082718(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
}

extern s32 D_00605B34;
void func_000842F8(s32 arg0) {
    D_00605B34 = arg0;
}

extern s32 D_00605B38;
void func_00084324(s32 arg0) {
    D_00605B38 = arg0;
}

extern s32 D_00605B3C;
void func_00084350(s32 arg0) {
    D_00605B3C = arg0;
}

struct S85A18 {
    s32 unk0;
};
void nGameSound_AddPDAQuip(s32, s32, s32);
s32 func_00085A18(S85A18 *self) {
    nGameSound_AddPDAQuip(self->unk0, 0, 0);
    return 0;
}

struct S85A40 {
    s32 unk0;
    s32 unk4;
};
s32 func_00085A40(S85A40 *self) {
    nGameSound_AddPDAQuip(self->unk0, self->unk4, 0);
    return 0;
}

struct S88C50 {
    s32 unk0;
};
s32 func_00088618(s32);
s32 func_000887BC(s32);
s32 func_0017A588(s32);
void func_00088C50(S88C50 *self) {
    func_0017A588(func_00088618(func_000887BC(self->unk0)));
}

struct S88C7C {
    s32 unk0;
};
s32 func_0008895C(s32);
s32 func_00088C7C(S88C7C *self) {
    return *(u8 *)((char *)func_0008895C(self->unk0) + 0x2C) & 0xFF;
}

extern s32 D_00628ED4;
void func_000609F8(s32, s32, s32);
void func_002EC060(s32);
void func_0008F28C(s32 arg0) {
    func_002EC060(arg0);
    func_000609F8(D_00628ED4, 1, -1);
}

struct S8F6E4 {
    void *unk0;
};
extern char D_005C7324[];
extern char D_00633F14[];
s32 func_002EB824(void *);
s32 operator_new_tracked(s32, s32, void *, s32);
void *func_0008F6E4(void) {
    S8F6E4 *temp_v0;
    S8F6E4 *var_s1;

    var_s1 = 0;
    temp_v0 = (S8F6E4 *)operator_new_tracked(0x134, 0, D_005C7324, 0x3A);
    if (temp_v0 != 0) {
        func_002EB824(temp_v0);
        temp_v0->unk0 = (void *)D_00633F14;
        var_s1 = temp_v0;
    }
    return var_s1;
}

s32 func_002DE1D8(void);
s32 func_002EBF30(s32, s32, s32, s32, s32);
void func_0008FF60(s32 arg0) {
    func_002EC060(arg0);
    func_002EBF30(arg0, func_002DE1D8(), 0x11, 0x13, 0);
}

}
