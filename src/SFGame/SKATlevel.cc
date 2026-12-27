/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void func_00201994(void);
void func_00201394(void) { func_00201994(); }

s32 func_0020165C(void) { return 1; }
void func_002018CC(void) {}

extern void *D_0062B408;
void func_001FDE04(void *);
void func_00201974(void) { func_001FDE04(D_0062B408); }

void func_00201F60(void) {}
void func_00201F68(void) {}
s32 func_00201F70(void) { return 1; }

extern char D_0064D1F0[];
void func_00285978(void *, s32);
void func_003844E4(void *);
struct S55BD64 { PAD(0, 0x224); void *unk224; };
void func_0055BD64(S55BD64 *self, s32 flags) {
    if (self) {
        self->unk224 = D_0064D1F0;
        func_00285978(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S55BDC0 { PAD(0, 0x224); void *unk224; };
void func_0055BDC0(S55BDC0 *self, s32 flags) {
    if (self) {
        self->unk224 = D_0064D1F0;
        func_00285978(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
