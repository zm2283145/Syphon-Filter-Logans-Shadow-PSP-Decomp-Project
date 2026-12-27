/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void func_000A3338(void) {}
s32 func_000A3340(void) { return 0; }
s32 func_000A3680(void) { return 0; }

struct SA3954 { PAD(0, 0x244); s32 unk244; };
s32 func_000A3954(SA3954 *self) { return self->unk244; }

extern char D_005C9D74[];
char *func_000A4D5C(void) { return D_005C9D74; }

s32 func_000A4E68(void) { return 0; }

extern char D_006351CC[];
void func_0036ACE0(void *, s32);
void func_003844E4(void *);
struct S5520E0 { PAD(0, 8); void *unk8; };
void func_005520E0(S5520E0 *self, s32 flags) {
    if (self) {
        self->unk8 = D_006351CC;
        func_0036ACE0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_006350D4[];
void func_002EBA00(void *, s32);
struct S55213C { void *unk0; };
void func_0055213C(S55213C *self, s32 flags) {
    if (self) {
        self->unk0 = D_006350D4;
        func_002EBA00(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
