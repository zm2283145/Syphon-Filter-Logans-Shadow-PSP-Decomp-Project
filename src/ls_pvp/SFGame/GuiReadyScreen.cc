/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

extern char D_pvp_00602DA4[];
extern void *D_pvp_00669B0C;
void func_pvp_00237A4C(void *, void *, s32);
void func_pvp_00346DD8(void *);
void func_pvp_000D12DC(void *self) {
    func_pvp_00346DD8(self);
    func_pvp_00237A4C(D_pvp_00669B0C, D_pvp_00602DA4, 0);
}

struct SPD1664_1;
struct SPD1664;
struct SPD1664_2;
struct SPD1664_1 { PAD(0, 0x14); };
struct SPD1664 : Virtuals<SPD1664_1, 29> { virtual s32 v30(); };
struct SPD1664_2 { PAD(0, 0x50); s32 unk50; };
s32 func_pvp_0031BD94(void);
s32 func_pvp_0031BEB8(void);
void *func_pvp_003E5868(void);
s32 func_pvp_003E5D0C(void *);
SPD1664 *func_pvp_003E5E84(void *, s32);
s32 func_pvp_003E6930(void *);
void func_pvp_000D1664(SPD1664_2 *self) {
    self->unk50 = 2;
    if (func_pvp_0031BD94()) {
        if (func_pvp_0031BEB8()) {
            void *value = func_pvp_003E5868();
            if (!func_pvp_003E6930(value)) {
                self->unk50 = 0;
            }
            void *value2 = func_pvp_003E5868();
            if (func_pvp_003E5D0C(value2)) {
                self->unk50 = 0;
            }
        }
        for (s32 i = 0; i != 8; i++) {
            SPD1664 *value3 = func_pvp_003E5E84(func_pvp_003E5868(), i);
            if (value3) {
                s32 value5 = value3->v30();
                if (!value5) {
                    self->unk50 = 0;
                } else {
                    if (value5 == 1) {
                        s32 value4 = 1;
                        if (self->unk50 < 2) {
                            value4 = self->unk50;
                        }
                        self->unk50 = value4;
                    }
                }
            }
        }
    }
}

struct SPD1778;
struct SPD1778 { PAD(0, 0xA8); s32 unkA8; s32 unkAC; };
void func_pvp_000D1778(SPD1778 *self) {
    self->unkA8 = 0;
    self->unkAC = 7;
}

struct SPD1D38;
struct SPD1D38 { PAD(0, 0xA4); u8 unkA4; PAD(0xA5, 0xD0); s32 unkD0; s32 unkD4; s32 unkD8[1]; };
extern s32 D_pvp_00642F58[];
s32 func_pvp_000D1D38(SPD1D38 *self, s32 arg1) {
    s32 result = 0;
    if (!self->unkA4 || (u32)self->unkD8[arg1] >= (u32)D_pvp_00642F58[self->unkD0 + self->unkD4]) {
        result = 1;
    }
    return result;
}

struct SPD1DF8;
struct SPD1DF8 { PAD(0, 0xA4); u8 unkA4; PAD(0xA5, 0xD0); s32 unkD0; s32 unkD4; };
extern s32 D_pvp_00642F10[];
extern s32 D_pvp_00642F34[];
s32 func_pvp_000D1DF8(SPD1DF8 *self) {
    if (!self->unkA4) {
        return D_pvp_00642F10[self->unkD0 + self->unkD4];
    }
    return D_pvp_00642F34[self->unkD0 + self->unkD4];
}

extern char D_pvp_00602DD8[];
char *func_pvp_000D1F18(void) {
    return D_pvp_00602DD8;
}

struct SPD22E4;
struct SPD22E4 { PAD(0, 0xC); void *unkC; s32 unk10; };
extern char D_pvp_00673838[];
void func_pvp_000CAB98(void *, s32, s32, s32, s32);
SPD22E4 *func_pvp_000D22E4(SPD22E4 *self, s32 arg1, s32 arg2, s32 arg3) {
    func_pvp_000CAB98(self, arg1, arg2, arg3, 0);
    self->unkC = D_pvp_00673838;
    self->unk10 = arg1;
    return self;
}

extern char D_pvp_00602DEC[];
char *func_pvp_000D253C(void) {
    return D_pvp_00602DEC;
}

struct SP5B069C;
struct SP5B069C { void *unk0; };
extern char D_pvp_00673740[];
void func_pvp_003469A4(void *, s32);
void func_pvp_003DCEF4(void *);
void func_pvp_005B069C(SP5B069C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_00673740;
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
