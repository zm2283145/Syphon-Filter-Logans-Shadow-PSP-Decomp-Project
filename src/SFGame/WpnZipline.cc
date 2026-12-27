/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

s32 func_00282B80(void) { return 0; }
s32 func_00282B88(void) { return 0; }
s32 func_00282B90(void) { return 1; }
s32 func_00282B98(void) { return 0; }
s32 func_00282BA0(void) { return 0; }
void func_00282BA8(void) {}
s32 func_00282BB0(void) { return 0; }
s32 func_00282BB8(void) { return 0; }
s32 func_00282BC0(void) { return 0; }
void func_00282BC8(void) {}
s32 func_00282BD0(void) { return 0; }
s32 func_00282BD8(void) { return 0; }
s32 func_00282BE0(void) { return 0; }
s32 func_00282BE8(void) { return 0; }
s32 func_00282BF0(void) { return 0; }
s32 func_00282BF8(void) { return 0; }
s32 func_00282C00(void) { return 0; }
s32 func_00282C08(void) { return 0; }
s32 func_00282C10(void) { return 0; }
s32 func_00282C18(void) { return 0; }
s32 func_00282C20(void) { return 0; }
s32 func_00282C28(void) { return 0; }
void func_00282C30(void) {}
s32 func_00282C38(void) { return 0; }
s32 func_00282C40(void) { return 0; }
s32 func_00282C48(void) { return 0; }
void func_00282C50(void) {}
s32 func_00282C58(void) { return 0; }
void func_00282C60(void) {}
void func_00282C68(void) {}
s32 func_00282C70(void) { return 0; }
s32 func_00282C78(void) { return 0; }
void func_00282C80(void) {}
void func_00282C88(void) {}
s32 func_00282C90(void) { return 0; }
s32 func_00282C98(void) { return 0; }
s32 func_00282CA0(void) { return 0; }
s32 func_00282CA8(void) { return 0; }
void func_00282CB0(void) {}
void func_00282CB8(void) {}
s32 func_00282CC0(void) { return 0; }
s32 func_00282CC8(void) { return 0; }
void func_00282CD0(void) {}

struct S282CE0 { PAD(0, 0xc); VEntry *unkC; };
void func_00282CE0(S282CE0 *self, s32 arg1) {
    VEntry *entry = &self->unkC[56];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_00282D0C(void) { return 0; }
f32 func_00282D14(void) { return 0.0f; }
void func_00282D1C(void) {}
void func_00282D24(void) {}
s32 func_00282D2C(void) { return 0; }
s32 func_00284B2C(void) { return 0; }
void func_00284B34(void) {}
s32 func_00284BA4(void) { return 1; }
s32 func_00284BAC(void) { return 0; }
s32 func_00284BB4(void) { return 0; }
s32 func_00284BBC(void) { return 0; }

extern char D_0064D0F0[];
void func_0036ACE0(void *, s32);
void func_003844E4(void *);
struct S55D1D4 { PAD(0, 8); void *unk8; };
void func_0055D1D4(S55D1D4 *self, s32 flags) {
    if (self) {
        self->unk8 = D_0064D0F0;
        func_0036ACE0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_005B9A50[];
char *func_005B9A80(void) { return D_005B9A50; }

extern char D_005B9A68[];
char *func_005B9A8C(void) { return D_005B9A68; }

}
