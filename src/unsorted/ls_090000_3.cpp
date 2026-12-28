/* Functions between 0x090000 and 0x0A0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"


/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S981D0_2;
struct S981D0_1;
struct S981D0;
struct S981D0_5;
struct S981D0_4;
struct S981D0_7;
struct S981D0_6;
struct S981D0_3;
struct S981D0_2 { PAD(0, 0x14); };
struct S981D0_1 : Virtuals<S981D0_2, 23> { virtual void v24(); };
struct S981D0 { PAD(0, 0x50); S981D0_1 *unk50; };
struct S981D0_5 { PAD(0, 0x30); void *unk30; };
struct S981D0_4 { PAD(0, 0x380); S981D0_5 *unk380; };
struct S981D0_7 { PAD(0, 0x30); void *unk30; };
struct S981D0_6 { PAD(0, 0x380); S981D0_7 *unk380; };
struct S981D0_3 { PAD(0, 0x4C); S981D0_4 *unk4C; S981D0_6 *unk50; };
void func_00097864(S981D0 *self);
void func_00097974(void *);
void func_00097E18(void *);
void func_002ED248(void *, f32);
s32 func_0043C04C(void *, void *);
void func_000981D0(S981D0_3 *self, f32 f0) {
    if (self->unk4C) {
        if (self->unk50) {
            if (func_0043C04C(self->unk4C->unk380->unk30, self->unk50->unk380->unk30)) {
                func_00097864((S981D0 *)self);
                func_00097974(self);
                func_00097E18(self);
            }
        }
    }
    func_002ED248(self, f0);
}

}
