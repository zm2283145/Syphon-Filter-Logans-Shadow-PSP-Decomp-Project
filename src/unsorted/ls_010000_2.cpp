/* Functions between 0x010000 and 0x020000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S12AA8;
struct S12AA8 { char unk0[64]; };
extern char D_005BF7F0[];
void func_000129C4(void *, s32, s32);
s32 func_00050FAC(void *);
void func_003ED7C4(void *, void *, s32);
void func_003ED8C4(void *, void *, s32);
s32 func_0043C4D8(void *, void *);
void func_00012AA8(void *self, void *arg1) {
    S12AA8 local;
    func_003ED7C4(&local, arg1, 0x40);
    if (!func_0043C4D8(&local, D_005BF7F0)) {
        func_003ED8C4(&local, D_005BF7F0, 0x40);
    }
    func_000129C4(self, func_00050FAC(&local), -1);
}

struct S12C14;
struct S12C14_1;
struct S12C14 { PAD(0, 0x20); s32 unk20; };
struct S12C14_1 { char unk0[64]; };
extern void *D_0062989C;
void func_00012B1C(void *, s32, s32, s32);
S12C14 *func_0023B1E4(void *, s32);
void func_00012C14(void *self, void *arg1) {
    S12C14_1 local;
    func_003ED7C4(&local, arg1, 0x40);
    if (!func_0043C4D8(&local, D_005BF7F0)) {
        func_003ED8C4(&local, D_005BF7F0, 0x40);
    }
    s32 value = func_00050FAC(&local);
    func_00012B1C(self, func_0023B1E4(D_0062989C, value)->unk20, value, -1);
}

}
