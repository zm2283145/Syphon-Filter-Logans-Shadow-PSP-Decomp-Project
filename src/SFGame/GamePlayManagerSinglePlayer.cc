/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_005C5B48[];
char *func_0007966C(void) { return D_005C5B48; }

void func_00079678(void) {}
char *func_00079680(void) { return D_005C5B48; }
void func_0007968C(void) {}
s32 func_00079694(void) { return 1; }
s32 func_0007969C(void) { return 0; }
s32 func_000796A4(void) { return 0; }
s32 func_000796AC(void) { return 0; }
s32 func_000796B4(void) { return 0; }
s32 func_000796BC(void) { return 0; }
s32 func_000796C4(void) { return 0; }
s32 func_000796CC(void) { return 0; }
s32 func_000796D4(void) { return 0; }
s32 func_000796DC(void) { return 0; }
s32 func_000796E4(void) { return 0; }
s32 func_000796EC(void) { return 0; }
s32 func_000796F4(void) { return 0; }
s32 func_000796FC(void) { return 0; }
s32 func_00079704(void) { return 0; }
s32 func_0007970C(void) { return 0; }

struct S79714 { PAD(0, 0x70); s32 unk70; };
s32 func_00079714(S79714 *self) { return self->unk70; }

void func_0007971C(void) {}
void func_00079724(void) {}
s32 func_0007972C(void) { return 1; }
s32 func_00079734(void) { return 1; }
s32 func_0007973C(void) { return 0; }
s32 func_00079744(void) { return 1; }
void func_0007974C(void) {}
s32 func_00079754(void) { return 1; }
s32 func_0007975C(void) { return 0; }
void func_00079764(void) {}
char *func_0007976C(void) { return D_005C5B48; }
s32 func_00079778(void) { return -1; }
s32 func_00079780(void) { return -2; }
s32 func_00079788(void) { return -2; }
s32 func_00079790(void) { return -2; }
void func_00079798(void) {}
s32 func_000797A0(void) { return 0; }
void func_000797A8(void) {}
s32 func_000797B0(void) { return 0; }
void func_000797B8(void) {}
s32 func_000797C0(void) { return 0; }

struct S797C8 { PAD(0, 0x6d); u8 unk6D; };
u8 func_000797C8(S797C8 *self) { return self->unk6D; }

s32 func_000797D0(void) { return -1; }
s32 func_000797D8(void) { return -1; }
void func_000797E0(void) {}

struct S79ACC { PAD(0, 0x69); s8 unk69; };
void func_00079ACC(S79ACC *self) { self->unk69 = 1; }

void func_00079AE4(void) {}

void func_00079AEC(void);
void func_00079BCC(void) { func_00079AEC(); }

extern char D_0065E160[];
extern void *D_0062FA24;
void func_003844E4(void *);
struct S79BE8 { void *unk0; };
void func_00079BE8(S79BE8 *self, s32 flags) {
    if (self) {
        self->unk0 = D_0065E160;
        D_0062FA24 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_00079C24(void) {}

struct S79C2C { void *unk0; };
void func_00079C2C(S79C2C *self, s32 flags) {
    if (self) {
        self->unk0 = D_0065E160;
        D_0062FA24 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_00079C68(void) {}
void func_00079C70(void) {}
void func_00079C78(void) {}
void func_00079C80(void) {}
s32 func_00079C88(void) { return 0; }
s32 func_00079C90(void) { return 0; }
s32 func_00079C98(void) { return 0; }
s32 func_00079CA0(void) { return 0; }
void func_00079CA8(void) {}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S79AD8 {
    PAD(0, 0x58);
    s32 unk58;
    PAD(0x5C, 0x60);
    s32 unk60;
};
void func_00079AD8(S79AD8 *self) {
    self->unk58 = self->unk60;
}

}
