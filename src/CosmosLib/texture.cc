/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void func_003F4C30(void) {}
void func_003F4C38(void) {}
void func_003F4C40(void) {}
s32 func_003F4D94(void) { return 1; }

extern char D_00664AE8[];
extern void *D_00628A64;
void func_003844E4(void *);
struct S3F4D9C { void *unk0; };
void func_003F4D9C(S3F4D9C *self, s32 flags) {
    if (self) {
        self->unk0 = D_00664AE8;
        D_00628A64 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_005BD2BC(void);
void func_003F4E78(void) { func_005BD2BC(); }

extern s32 D_00624594;
s32 func_003F4FBC(void) { return D_00624594; }

struct S5759E8 { void *unk0; };
void func_005759E8(S5759E8 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00664AE8;
        D_00628A64 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
