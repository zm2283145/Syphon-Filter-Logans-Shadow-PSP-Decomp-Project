/* Functions between 0x270000 and 0x280000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"


/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S27F668_2;
struct S27F668_1;
struct S27F668;
struct S27F668_2 { PAD(0, 0x10); };
struct S27F668_1 : Virtuals<S27F668_2, 2> { virtual void v3(); };
struct S27F668 { PAD(0, 0x10); S27F668_1 *unk10; s8 unk14; };
void func_002476A0(void *, s32);
void func_0027F628(S27F668 *self);
void func_0027F668(void *self, u8 arg1) {
    func_002476A0(self, arg1);
    func_0027F628((S27F668 *)self);
}

}
