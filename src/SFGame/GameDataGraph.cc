/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_0065D8E0[];
void func_003EE020(void *, s32);
void func_003844E4(void *);
struct S5CBAC { PAD(0, 0x10); void *unk10; };
void func_0005CBAC(S5CBAC *self, s32 flags) {
    if (self) {
        self->unk10 = D_0065D8E0;
        func_003EE020(self, 2);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_0005CC08(void) {}
void func_0005CC10(void) {}
void func_0005CC9C(void) {}

struct S5CCA4 { PAD(0, 0x10); void *unk10; };
void func_0005CCA4(S5CCA4 *self, s32 flags) {
    if (self) {
        self->unk10 = D_0065D8E0;
        func_003EE020(self, 2);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

s32 func_0005CD00(void) { return 0; }
void func_0005CD08(void) {}
void *func_0005D2EC(char *self) { return self + 0x14; }
void *func_0005D2F4(char *self) { return self + 0x14; }

extern void *D_0062B408;
void func_001FDF68(void *);
void func_0005E18C(void) { func_001FDF68(D_0062B408); }

void func_0005D2FC(void *);
struct S5E22C { PAD(0, 0x20); void *unk20; };
void func_0005E22C(S5E22C *self) { func_0005D2FC(self->unk20); }

struct S54F66C { PAD(0, 0x10); void *unk10; };
void func_0054F66C(S54F66C *self, s32 flags) {
    if (self) {
        self->unk10 = D_0065D8E0;
        func_003EE020(self, 2);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
