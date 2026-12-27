/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void func_003FF110(void) {}

void func_003FB43C(void *);
void func_003FF170(char *self) { func_003FB43C(self + 0x10); }

void func_003FFD84(void) {}
void func_003FFD8C(void) {}
void func_003FFE18(void) {}
void func_003FFE20(void) {}
void func_003FFE28(void) {}

extern char D_0065D8E0[];
void func_003EE020(void *, s32);
void func_003844E4(void *);
struct S576458 { PAD(0, 0x10); void *unk10; };
void func_00576458(S576458 *self, s32 flags) {
    if (self) {
        self->unk10 = D_0065D8E0;
        func_003EE020(self, 2);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
