/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_00664B54[];
extern void *D_00654FD4;
void func_003844E4(void *);
struct S3F6810 { void *unk0; };
void func_003F6810(S3F6810 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00664B54;
        D_00654FD4 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00664B78[];
extern void *D_00628EE4;
struct S3F79E8 { void *unk0; };
void func_003F79E8(S3F79E8 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00664B78;
        D_00628EE4 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S575F28 { void *unk0; };
void func_00575F28(S575F28 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00664B78;
        D_00628EE4 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
