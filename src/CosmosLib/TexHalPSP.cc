/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S3EF4EC {
    PAD(0, 0x58);
    void *unk58;
    PAD(0x5C, 0x60);
    s32 unk60;
    s32 unk64;
    s32 unk68;
};
extern char D_00654EC4[];
s32 func_003F4710(void *);
void *func_003EF4EC(S3EF4EC *self) {
    func_003F4710(self);
    self->unk58 = (void *)D_00654EC4;
    self->unk60 = 0;
    self->unk64 = 0;
    self->unk68 = 0;
    return self;
}

}
