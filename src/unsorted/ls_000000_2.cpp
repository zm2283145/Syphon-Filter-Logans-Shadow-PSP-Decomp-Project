/* Functions between 0x000000 and 0x010000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S5394;
struct S5394_1;
struct S5394 { s32 unk0[1]; };
struct S5394_1 { char unk0[12]; };
extern char D_005BE82C[];
extern void *D_00628EC8;
void func_0000531C(void *, void *, s32);
S5394 *func_001FAFC4(void);
void func_003ED944(void *, s32, void *, ...);
void func_00005394(s32 arg0) {
    S5394_1 local;
    S5394 *value = func_001FAFC4();
    if (value) {
        for (s32 i = 0; (u32)i < 0x20u; i++) {
            func_003ED944(&local, 9, D_005BE82C, i);
            func_0000531C(D_00628EC8, &local, value->unk0[i]);
        }
    }
}

}
