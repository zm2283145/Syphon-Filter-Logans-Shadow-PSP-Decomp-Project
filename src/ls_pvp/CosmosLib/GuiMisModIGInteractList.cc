/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP2C3C44_1;
struct SP2C3C44;
struct SP2C3C44_3;
struct SP2C3C44_4;
struct SP2C3C44_2;
struct SP2C3C44_1 { void *unk0; };
struct SP2C3C44 { PAD(0, 0x130); SP2C3C44_1 *unk130; };
struct SP2C3C44_3 : Virtuals<void, 30> { virtual void v31(s32, s32); };
struct SP2C3C44_4 : Virtuals<void, 30> { virtual void v31(s32, s32); };
struct SP2C3C44_2 { PAD(0, 0x54); SP2C3C44_3 *unk54; SP2C3C44_4 *unk58; };
extern SP2C3C44 *D_pvp_0066451C;
extern char D_pvp_0068E770[];
void func_pvp_002BD9DC(void *, s32);
s32 func_pvp_0049A690(void *, void *, void *);
void func_pvp_002C3C44(SP2C3C44_2 *self, u8 arg1) {
    SP2C3C44_1 *value2 = D_pvp_0066451C->unk130;
    s32 value = 0;
    if (value2) {
        value = func_pvp_0049A690(value2, value2->unk0, D_pvp_0068E770);
    }
    if (value) {
        func_pvp_002BD9DC((void *)value, arg1);
    }
    if (!arg1) {
        self->unk54->v31(0, 0);
        self->unk58->v31(0, 0);
    }
}

void func_pvp_002C4D14(void *, s32, s32, void *, s32, s32, s32, s32);
void func_pvp_002C5254(s32 arg0, s32 arg1, void *arg2, void *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_pvp_002C4D14(arg3, arg0, arg1, arg2, 0, arg5, arg6, arg7);
}

void func_pvp_002C5284(s32 arg0, s32 arg1, void *arg2, void *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_pvp_002C4D14(arg3, arg0, arg1, arg2, 1, arg5, arg6, arg7);
}

extern char D_pvp_0061834C[];
char *func_pvp_002C52B4(void) {
    return D_pvp_0061834C;
}

struct SP2C52C0;
struct SP2C52C0 { s32 unk0; s16 unk4; s16 unk6; };
SP2C52C0 *func_pvp_002C52C0(SP2C52C0 *self) {
    self->unk4 = 0;
    self->unk6 = 0;
    self->unk0 = 0;
    return self;
}

struct SP5BBEB0;
struct SP5BBEB0 { void *unk0; };
extern char D_pvp_0068EBE0[];
void func_pvp_003469A4(void *, s32);
void func_pvp_003DCEF4(void *);
void func_pvp_0049BCAC(void *, s32, s32, void *, s32, s32);
void func_pvp_005BBDE4(void);
void func_pvp_005BBEB0(SP5BBEB0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_0068EBE0;
        func_pvp_0049BCAC((char *)self + 0x80, 3, 8, (void *)func_pvp_005BBDE4, 0, 0);
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
