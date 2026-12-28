/* Functions between 0x0B0000 and 0x0C0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"
#include "inline.h"


/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct SBD658;
struct SBD658 { PAD(0, 0xC); u16 unkC; PAD(0xE, 0x4C); void *unk4C; };
extern char D_006865C0[];
extern char D_006865D0[];
void func_002E77B8(void *, void *);
void func_002ECF48(void *, s32, s32);
void func_000BD658(SBD658 *self, s32 arg1, s32 arg2) {
    void *value2 = self->unk4C;
    if (value2) {
        void *value;
        if (notEqual(self->unkC & 4, 0)) {
            value = (void *)D_006865C0;
        } else {
            value = (void *)D_006865D0;
        }
        func_002E77B8(value2, value);
    }
    func_002ECF48(self, arg1, arg2);
}

struct SBCFBC_1;
struct SBCFBC;
struct SBCFBC_2;
struct SBCFBC_1 { PAD(0, 8); s32 unk8; };
struct SBCFBC : Virtuals<void, 32> {
    virtual void v33(void *, s32);
    virtual void v34(void *, s32);
};
struct SBCFBC_2 { PAD(0, 8); s32 unk8; PAD(0xC, 0xE); s16 unkE; };
extern char D_005CCCD0[];
extern char D_005CCCE0[];
SBCFBC *func_002DE1D8(void);
void *func_002DE1E4(void);
SBCFBC_1 *func_002E6E34(void *, void *, void *);
void func_002EBF30(void *, void *, s32, s32, s32);
void func_000BCFBC(SBCFBC_2 *self) {
    SBCFBC_1 *value = func_002E6E34(func_002DE1E4(), D_005CCCD0, D_005CCCE0);
    if (value) {
        value->unk8 = self->unk8;
        s16 value3 = self->unkE;
        SBCFBC *value2 = func_002DE1D8();
        value2->v34(self, -1);
        SBCFBC *value4 = func_002DE1D8();
        value4->v33(value, value3);
        func_002EBF30(value, func_002DE1D8(), 0x10, 4, 0);
    }
}

}
