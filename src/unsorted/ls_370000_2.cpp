/* Functions between 0x370000 and 0x380000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern void *D_006167F0;
extern char D_00616850[];
extern void *D_0062F758;
extern char D_00663400[];
extern f32 D_006A8640;
extern char func_003746E0[];
void func_00437838(void *);
void func_0043912C(void *, s32, s32, void *);
void func_00374974(void) {
    D_0062F758 = (void *)&D_006167F0;
    D_006167F0 = (void *)D_00663400;
    func_0043912C((char *)&D_006167F0 + 0xC, 1, 0x50, func_003746E0);
    func_00437838(D_00616850);
    D_006A8640 = 0.003921569f;
}

struct S3775C8;
struct S3775C8_1;
struct S3775C8 {
    PAD(0, 0x24);
    u8 unk24;
};
struct S3775C8_1 {
    PAD(0, 0x52);
    s8 unk52;
};
extern S3775C8_1 *D_00628A80;
void func_003775C8(S3775C8 *self) {
    if (self->unk24 != 0) {
        self->unk24 = 0;
        D_00628A80->unk52 = 1;
    }
}

}
