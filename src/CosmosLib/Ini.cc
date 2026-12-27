/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

struct S369EBC { PAD(0, 0x70); VEntry *unk70; };
void func_00369EBC(S369EBC *self, s32 arg1) {
    VEntry *entry = &self->unk70[5];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

extern char D_00651604[];
void func_005653EC(void *, s32);
void func_003844E4(void *);
struct S565468 { PAD(0, 0x10); void *unk10; };
void func_00565468(S565468 *self, s32 flags) {
    if (self) {
        self->unk10 = D_00651604;
        func_005653EC(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
