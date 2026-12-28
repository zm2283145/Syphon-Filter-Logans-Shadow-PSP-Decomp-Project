/* Destructors that only call the destructor of a base class or member.
   Which original files they came from is not known. */
#include "types.h"

extern "C" {

extern char D_006486A0[];
void func_00255EC8(void *, s32);
void func_003844E4(void *);
struct S256604 { PAD(0, 0x10); void *unk10; };
void func_00256604(S256604 *self, s32 flags) {
    if (self) {
        self->unk10 = D_006486A0;
        func_00255EC8(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0062F4D4[];
void func_0005BA30(void *, s32);
struct S54ED98 { void *unk0; };
void func_0054ED98(S54ED98 *self, s32 flags) {
    if (self) {
        self->unk0 = D_0062F4D4;
        func_0005BA30(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0062F5F4[];
struct S54EDF4 { void *unk0; };
void func_0054EDF4(S54EDF4 *self, s32 flags) {
    if (self) {
        self->unk0 = D_0062F5F4;
        func_0005BA30(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
