/* Functions between 0x3D0000 and 0x3E0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

s32 func_003D5098(s32, s32);
void func_003D5104(s32, s32, f32);
void func_003D54B4(s32, s32, f32);
void func_003D5510(s32 arg0, s32 arg1, s32 arg2, f32 fparg0) {
    func_003D5104(arg0, arg2, fparg0);
    if (func_003D5098(arg0, arg2) != 0) {
        func_003D54B4(arg0, arg1, fparg0);
    }
}

struct S3DC6BC {
    s32 unk0;
};
void func_003DC5EC(void *);
void func_003DC6BC(S3DC6BC *self) {
    self->unk0 = 0;
    func_003DC5EC(self);
}

struct S3DCC04 {
    PAD(0, 0x2C);
    u8 unk2C;
    PAD(0x2D, 0x34);
    s32 unk34;
};
void func_003DC9DC(void *, s32, s32, s32, s32);
void func_003DCC04(S3DCC04 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_003DC9DC((char *)self + 0x50, self->unk34, (s32)self->unk2C, arg3, arg4);
}

struct S3DD88C {
    PAD(0, 0x30);
    s32 unk30;
};
s32 func_003DD88C(S3DD88C *self) {
    return self->unk30 != 0;
}

}
