/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

void func_003FF110(void) {}

void func_003FB43C(void *);
void func_003FF170(char *self) { func_003FB43C(self + 0x10); }

void func_003FFD84(void) {}
void func_003FFD8C(void) {}
void func_003FFE18(void) {}
void func_003FFE20(void) {}
void func_003FFE28(void) {}

extern char D_0065D8E0[];
void func_003EE020(void *, s32);
void func_003844E4(void *);
struct S576458 { PAD(0, 0x10); void *unk10; };
void func_00576458(S576458 *self, s32 flags) {
    if (self) {
        self->unk10 = D_0065D8E0;
        func_003EE020(self, 2);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S3FE098 {
    s32 unk0;
    s32 unk4;
};
extern char D_006B49F0[];
void func_003FE098(s32 arg0, u32 arg1, s32 arg2) {
    S3FE098 *temp_a0;

    if (arg1 < 3 && arg2 >= 0 && arg2 < 8) {
        temp_a0 = (S3FE098 *)((char *)D_006B49F0 + ((arg1 << 6) + arg2 * 8));
        temp_a0->unk4 = 0;
        temp_a0->unk0 = 0;
    }
}

extern s32 D_0062458C;
s32 func_003F4F74(void);
s32 func_003FE584(void) {
    func_003F4F74();
    return D_0062458C;
}

struct S3FE9D0 {
    PAD(0, 0x10C4);
    s8 unk10C4;
    PAD(0x10C5, 0x12F4);
    s32 unk12F4;
};
void func_003FB0B8(void *, s32);
void func_003FC900(void *);
void func_003FE9D0(S3FE9D0 *self, s32 arg1) {
    void *temp_s1;

    temp_s1 = (void *)((char *)self + 0x10);
    func_003FB0B8(temp_s1, *(s32 *)((char *)((char *)self + self->unk12F4 * 4) + 0x12B4) | arg1);
    func_003FC900(temp_s1);
    self->unk10C4 = 0;
}

struct S3FF144 {
    PAD(0, 0x220);
    s32 unk220;
};
void func_003FF118(void *, s32, s32);
void func_003FF144(S3FF144 *self, s32 arg1) {
    if (self->unk220 >= 2) {
        func_003FF118(self, 0x8000, 0);
    }
}

struct S3FFA8C;
struct S3FFA8C_1;
struct S3FFA8C_2;
struct S3FFA8C {
    s32 unk0;
};
struct S3FFA8C_1 {
    f32 unk0;
};
struct S3FFA8C_2 {
    f32 unk0;
};
void func_003FF9C0(s32, s32, s32, s32, void *, void *, void *, s32, s32, s32, s32, s32, f32, f32);
void func_003FFA8C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5, u8 arg6, u8 arg7, u8 arg_sp0, f32 fparg0, f32 fparg1) {
    S3FFA8C sp10;
    S3FFA8C_1 sp14;
    S3FFA8C_2 sp18;

    sp10.unk0 = arg4;
    sp14.unk0 = 0.0f;
    sp18.unk0 = 1.0f;
    func_003FF9C0(arg0, arg1, arg2, arg3, &sp10, &sp14, &sp18, 1, arg5, arg6, arg7, arg_sp0, fparg0, fparg1);
}

struct S3FFDE4 {
    PAD(0, 4);
    VEntry *unk4;
};
void func_003FFDE4(s32 arg0, S3FFDE4 *arg1) {
    VEntry *entry;

    entry = &arg1->unk4[2];
    ((void (*)(void *, s32))entry->func)((char *)arg1 + entry->adjust, arg0);
}

extern char D_00624954[];
extern char D_00676A40[];
s32 func_003FDD58(void *);
void func_00437838(void *);
void func_004001FC(void) {
    func_003FDD58(D_00676A40);
    func_00437838(D_00624954);
}

struct S4002A0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s8 unkC;
    PAD(0xD, 0x10);
    s32 unk10;
    s32 unk14;
};
void func_004002A0(S4002A0 *self) {
    self->unk10 = 0;
    self->unk4 = 0;
    self->unk0 = 0;
    self->unkC = 1;
    self->unk14 = 0;
    self->unk8 = 0;
}

}
