/* Destructors that only call the destructor of a base class or member.
   Which original files they came from is not known. */
#include "types.h"

extern "C" {

extern char D_00648EAC[];
void func_00256604(void *, s32);
void func_003844E4(void *);
struct S25865C { PAD(0, 0x10); void *unk10; };
void func_0025865C(S25865C *self, s32 flags) {
    if (self) {
        self->unk10 = D_00648EAC;
        func_00256604(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
