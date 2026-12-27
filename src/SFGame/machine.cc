/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_0065FA90[];
extern void *D_0062B094;
void func_003844E4(void *);
struct S139F84 { void *unk0; };
void func_00139F84(S139F84 *self, s32 flags) {
    if (self) {
        self->unk0 = D_0065FA90;
        D_0062B094 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S13A0BC { void *unk0; };
void func_0013A0BC(S13A0BC *self, s32 flags) {
    if (self) {
        self->unk0 = D_0065FA90;
        D_0062B094 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_0013A0F8(void);
void func_0013A11C(void) { func_0013A0F8(); }

void func_0013A830(void) {}
void func_0013AB24(void) {}

void func_0013AF48(void *);
struct S13AF68 { void *unk0; };
s32 func_0013AF68(S13AF68 *self) {
    func_0013AF48(self->unk0);
    return 0;
}

void func_0013AFAC(void);
extern char D_00622CFC[];
extern char D_005D2DA8[];
extern char D_00622CE8[];
void func_003ACAC8(void *, void *, void *, void *, void *);
void func_00595C64(void) {
    func_003ACAC8((void *)func_0013AFAC, D_00622CFC, D_005D2DA8, (void *)1, D_00622CE8);
}

}
