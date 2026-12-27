/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void func_003A22A4(void) {}
void func_003A22AC(void) {}
void func_003A22B4(void) {}
void func_003A22BC(void) {}
void func_003A22C4(void) {}
void func_003A22CC(void) {}
void *func_003A383C(char *self) { return self + 0x10; }

struct S3A3844 { PAD(0, 0x10); s8 unk10; };
void func_003A3844(S3A3844 *self) { self->unk10 = 0; }

extern char D_00663C6C[];
extern void *D_0065353C;
void func_003844E4(void *);
struct S3A3AFC { void *unk0; };
void func_003A3AFC(S3A3AFC *self, s32 flags) {
    if (self) {
        self->unk0 = D_00663C6C;
        D_0065353C = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00663C9C[];
extern void *D_006532B4;
struct S3A3B38 { void *unk0; };
void func_003A3B38(S3A3B38 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00663C9C;
        D_006532B4 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_003A1CD0(void);
void func_003A3F64(void) { func_003A1CD0(); }

void func_003A1EF4(void);
void func_003A3F80(void) { func_003A1EF4(); }

struct S3A3F9C { PAD(0, 0xb8); f32 unkB8; };
void func_003A3F9C(S3A3F9C *self, f32 value) { self->unkB8 = value; }

struct S3A3FC0 { PAD(0, 0xb4); f32 unkB4; };
void func_003A3FC0(S3A3FC0 *self, f32 value) { self->unkB4 = value; }

void func_003A2DC0(void *);
void func_003A3FC8(char *self) { func_003A2DC0(self + 0xC0); }

void func_003A3068(void *);
void func_003A3FE4(char *self) { func_003A3068(self + 0xC0); }

void func_003A3218(void *);
void func_003A4000(char *self) { func_003A3218(self + 0xC0); }

void func_003A401C(void) {}
void func_003A4024(void) {}

extern char D_006AB750[];
char *func_003A402C(void) { return D_006AB750; }

f32 func_003A412C(void) { return 1.0f; }
f32 func_003A4138(void) { return 1.0f; }

extern char D_006AB760[];
char *func_003A4144(void) { return D_006AB760; }

}
