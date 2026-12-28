/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void func_00138D00(void) {}
void func_001395FC(void) {}

void func_0013961C(void *);
struct S139640 { void *unk0; };
s32 func_00139640(S139640 *self) {
    func_0013961C(self->unk0);
    return 0;
}

void func_00139660(void) {}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern char D_00605EDA[];
extern s32 D_0062EE0C;
extern char D_006765E0[];
void func_0037ABE8(s32, void *, void *, s32, s32, s32, s32, s32);
void func_00136CD0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_0037ABE8(D_0062EE0C, D_00605EDA, (char *)D_006765E0 + 0x264, arg3, arg4, arg5, arg6, arg7);
}

void cLoader_LoadNILights(s32, s32, s32);
void func_00133690(s32, s32, s32);
void func_00137648(s32 arg0, s32 arg1, s32 arg2) {
    cLoader_LoadNILights(arg0, arg1, arg2);
    func_00133690(arg0, arg1, arg2);
}

extern s32 D_006298A4;
void func_0020E45C(s32, s32, s32, s32, s32, s32, s32, s32);
void func_0022F9F8(s32);
void func_00137D14(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_0020E45C(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
    func_0022F9F8(D_006298A4);
}

struct S139604 {
    PAD(0, 0xA5);
    u8 unkA5;
    PAD(0xA6, 0xC4);
    s8 unkC4;
};
void func_00139604(S139604 *self, s32 arg1) {
    if (self->unkA5 == 0) {
        self->unkC4 = 1;
    }
}

}
