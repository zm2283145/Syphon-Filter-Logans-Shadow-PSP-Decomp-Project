/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern char D_005ECD28[];
extern void *D_006A36B0;
void func_003F523C(void) {
    D_006A36B0 = (void *)D_005ECD28;
}

extern char D_005ECD40[];
extern void *D_00686F5C;
void func_003F5250(void) {
    D_00686F5C = (void *)D_005ECD40;
}

extern char D_0067A180[];
s32 func_003844E4(s32);
void func_003F541C(void *, s32, s32);
void func_003F5520(s32 arg0, s32 arg1) {
    if (arg0 != 0) {
        func_003F541C(D_0067A180, arg0, arg0 + 0x10);
        if (arg1 & 1) {
            func_003844E4(arg0);
        }
    }
}

struct S3F57DC {
    PAD(0, 4);
    f32 unk4;
    PAD(8, 0xE);
    s8 unkE;
};
void func_003F56D8(void *, void *, void *);
void func_003F57DC(S3F57DC *self) {
    self->unk4 = 0.0f;
    self->unkE = 1;
    func_003F56D8(D_0067A180, self, (char *)self + 0x10);
}

void func_003F5814(s32 arg0) {
    func_003F541C(D_0067A180, arg0, arg0 + 0x10);
}

struct S3F5AD8 {
    PAD(0, 4);
    f32 unk4;
    PAD(8, 0xE);
    u8 unkE;
};
void func_003F583C(void *, s32);
void func_003F5AD8(S3F5AD8 *self, s32 arg1, f32 fparg0) {
    f32 var_f13;

    var_f13 = fparg0;
    if (self->unkE == 0) {
        var_f13 = self->unk4 + fparg0;
    }
    self->unk4 = var_f13;
    func_003F583C(self, arg1);
}

void func_003F6804(void) {
    *(s32 *)D_0067A180 = 0;
}

}
