/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

struct S3F9EC8 { PAD(0, 4); s32 unk4; };
s32 func_003F9EC8(S3F9EC8 *self) { return self->unk4; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S3F96B0 {
    PAD(0, 0x50);
    void *unk50;
};
extern char D_006550CC[];
s32 func_003844E4(void *);
void func_003F9680(void *);
void func_003F96B0(S3F96B0 *self, s32 arg1) {
    if (self != 0) {
        self->unk50 = (void *)D_006550CC;
        func_003F9680(self);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

}
