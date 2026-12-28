/* Functions between 0x550000 and 0x560000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

void func_0008007C(void *arg0, s32 arg1);
void func_003844E4(void *);
void func_00550F68(void *arg0, s32 arg1) {
    if (arg0) {
        func_0008007C((char *)arg0 + 0x20, 2);
        if (arg1 & 1) {
            func_003844E4(arg0);
        }
    }
}

struct S551AFC;
struct S551AFC { PAD(0, 8); void *unk8; };
extern char D_005C7FB8[];
void func_003841C4(void *, s32);
void func_00551AFC(S551AFC *self, s32 arg1) {
    if (self) {
        if (((char *)self + 8) && self->unk8) {
            func_003841C4(D_005C7FB8, 0x59B);
            func_003844E4(self->unk8);
            self->unk8 = 0;
        }
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S55203C;
struct S55203C { void *unk0; };
extern char D_00634F90[];
void func_002EBA00(void *, s32);
void func_003EE020(void *, s32);
void func_004393B0(void *, s32, s32, void *, s32, s32);
void func_0055203C(S55203C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00634F90;
        func_004393B0((char *)self + 0x264, 0x20, 0xC, (void *)func_003EE020, 0, 0);
        func_004393B0((char *)self + 100, 0x20, 0xC, (void *)func_003EE020, 0, 0);
        func_002EBA00(self, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

void func_00553E04(void *arg0, s32 arg1) {
    if (arg0 && (arg1 & 1)) {
        func_003844E4(arg0);
    }
}

void func_00553E30(void *arg0, s32 arg1) {
    if (arg0 && (arg1 & 1)) {
        func_003844E4(arg0);
    }
}

struct S55D230;
struct S55D230 { PAD(0, 0x44); void *unk44; void *unk48; };
extern s32 D_00639C2C;
extern char D_0064D410[];
extern char D_0064D428[];
extern char D_006619DC[];
void func_002BCFE4(void *, s32);
void func_0055D230(S55D230 *self, s32 arg1) {
    if (self) {
        self->unk44 = D_0064D410;
        self->unk48 = D_0064D428;
        if ((char *)self + 0x48) {
            self->unk48 = D_006619DC;
            D_00639C2C = 0;
        }
        func_002BCFE4(self, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

}
