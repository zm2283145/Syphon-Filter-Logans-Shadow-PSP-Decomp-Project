/* Functions between 0x160000 and 0x170000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S16CC4C {
    PAD(0, 0x18);
    s32 unk18;
    PAD(0x1C, 0x28);
    s32 unk28;
};
s32 func_0016C5F0(s32);
s32 func_0017810C(s32, s32, f32);
void func_0016CC4C(S16CC4C *self) {
    func_0017810C(func_0016C5F0(self->unk18), self->unk28, 1.0f);
}

struct S16CD08 {
    s32 unk0;
};
s32 func_0016CBAC(s32);
s32 func_0017A588(s32);
void func_0016CD08(S16CD08 *self) {
    func_0017A588(func_0016C5F0(*(s32 *)((char *)func_0016CBAC(self->unk0) + 0x18)));
}

struct S16F390 {
    void *unk0;
};
extern char D_0063D160[];
void *func_0016F390(S16F390 *self) {
    self->unk0 = (void *)D_0063D160;
    return self;
}

struct S16FED8 {
    PAD(0, 0x34);
    void *unk34;
};
extern char D_0063D1E0[];
s32 func_0016F634(void *, s32, s32, s32, f32, f32);
void *func_0016FED8(S16FED8 *self, s32 arg1, s32 arg2, s32 arg3, f32 fparg0, f32 fparg1) {
    func_0016F634(self, arg1, arg2, arg3, fparg0, fparg1);
    self->unk34 = (void *)D_0063D1E0;
    return self;
}

}
