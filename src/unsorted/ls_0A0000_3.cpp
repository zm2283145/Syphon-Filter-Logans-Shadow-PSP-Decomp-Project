/* Functions between 0x0A0000 and 0x0B0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"


/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct SA33E0_4;
struct SA33E0_3;
struct SA33E0_2;
struct SA33E0_1;
struct SA33E0;
struct SA33E0_5;
struct SA33E0_4 { PAD(0, 0xC); };
struct SA33E0_3 : Virtuals<SA33E0_4, 2> {
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
};
struct SA33E0_2 { PAD(0, 0x30); SA33E0_3 *unk30; };
struct SA33E0_1 : Virtuals<void, 33> { virtual void v34(void *, s32); };
struct SA33E0 { PAD(0, 0x139); u8 unk139; };
struct SA33E0_5 { PAD(0, 0xC); u16 unkC; PAD(0xE, 0xE4); s32 unkE4; };
extern SA33E0 *D_00629D18;
extern char D_006765E0[];
void func_00050928(void *, s32, s32);
SA33E0_2 *func_000A33AC(void *, s32);
SA33E0_1 *func_002DE1D8(void);
void func_000A33E0(SA33E0_5 *self, u8 arg1) {
    self->unkC = self->unkC & -5;
    if (arg1) {
        SA33E0_2 *value = func_000A33AC(self, self->unkE4);
        if (value && value->unk30) {
            value->unk30->v7();
        }
    }
    SA33E0_1 *value2 = func_002DE1D8();
    value2->v34(self, 0);
    if (!D_00629D18->unk139) {
        func_00050928(D_006765E0, 0, 0);
    }
}

}
