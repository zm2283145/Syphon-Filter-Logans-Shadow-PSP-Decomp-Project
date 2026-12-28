/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SPC8F48;
struct SPC8F48 { PAD(0, 0x20C); u8 unk20C; };
extern void *D_pvp_0066D048;
void func_pvp_0023FA64(void *);
void func_pvp_0023FAD8(void *);
void func_pvp_000C8F48(SPC8F48 *self, u8 arg1) {
    if (arg1 != self->unk20C) {
        self->unk20C = arg1;
        void *value = D_pvp_0066D048;
        if (arg1 == 1) {
            func_pvp_0023FA64(value);
        } else {
            func_pvp_0023FAD8(value);
        }
    }
}

struct SPC9698_1;
struct SPC9698;
struct SPC9698_1 { PAD(0, 0xC); u16 unkC; };
struct SPC9698 { PAD(0, 0x5C); SPC9698_1 *unk5C; };
void func_pvp_000C9620(void *);
void func_pvp_000C9698(SPC9698 *self) {
    func_pvp_000C9620(self);
    self->unk5C->unkC = self->unk5C->unkC | 2;
}

struct SPC9CD4_2;
struct SPC9CD4_1;
struct SPC9CD4;
struct SPC9CD4_2 { u8 unk0; PAD(1, 0x38); };
struct SPC9CD4_1 { PAD(0, 0x34); SPC9CD4_2 unk34[1]; };
struct SPC9CD4 { PAD(0, 0x74); SPC9CD4_1 *unk74; PAD(0x78, 0x7C); s32 unk7C[1]; };
u8 func_pvp_000C9CD4(SPC9CD4 *self, s32 arg1) {
    s32 value = self->unk7C[arg1];
    return self->unk74->unk34[value].unk0;
}

void func_pvp_000C9DAC(void *, s32, s32, void *);
void func_pvp_000CA4D8(s32 arg0, s32 arg1, void *arg2, void *arg3) {
    func_pvp_000C9DAC(arg3, arg0, arg1, arg2);
}

extern char D_pvp_00601DE4[];
char *func_pvp_000CA504(void) {
    return D_pvp_00601DE4;
}

void func_pvp_0044D940(void *);
void *func_pvp_000CA510(void *self) {
    func_pvp_0044D940(self);
    func_pvp_0044D940((char *)self + 0xC);
    func_pvp_0044D940((char *)self + 0x18);
    func_pvp_0044D940((char *)self + 0x24);
    return self;
}

void func_pvp_003DCEF4(void *);
void func_pvp_0044D708(void *, s32);
void func_pvp_005B0154(void *self, s32 arg1) {
    if (self) {
        func_pvp_0044D708((char *)self + 0x24, 2);
        func_pvp_0044D708((char *)self + 0x18, 2);
        func_pvp_0044D708((char *)self + 0xC, 2);
        func_pvp_0044D708(self, 2);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5B01C8;
struct SP5B01C8 { void *unk0; };
extern char D_pvp_00672F18[];
void func_pvp_003469A4(void *, s32);
void func_pvp_005B01C8(SP5B01C8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_00672F18;
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
