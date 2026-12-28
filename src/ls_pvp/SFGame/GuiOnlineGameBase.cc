/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

extern char D_pvp_005FFEB4[];
char *func_pvp_000B7314(void) {
    return D_pvp_005FFEB4;
}

struct SPB74A0;
struct SPB74A0 { PAD(0, 0x78); void *unk78; };
void func_pvp_00341EC8(void *);
void func_pvp_000B74A0(SPB74A0 *self) {
    if (self->unk78) {
        func_pvp_00341EC8(self->unk78);
    }
}

struct SPB74C8_1;
struct SPB74C8;
struct SPB74C8_1 { PAD(0, 0x88); s32 unk88; };
struct SPB74C8 { PAD(0, 0x78); SPB74C8_1 *unk78; };
s32 func_pvp_000B74C8(SPB74C8 *self) {
    s32 result = 0;
    if (self->unk78) {
        result = self->unk78->unk88;
    }
    return result;
}

struct SPB7D54;
struct SPB7D54_2;
struct SPB7D54_1;
struct SPB7D54_4;
struct SPB7D54_3;
struct SPB7D54 { PAD(0, 0x84); s32 unk84; PAD(0x88, 0x8A); u16 unk8A; };
struct SPB7D54_2 { void *unk0; PAD(4, 0x44); s32 unk44; };
struct SPB7D54_1 { SPB7D54_2 *unk0; };
struct SPB7D54_4 { void *unk0; PAD(4, 0x44); s32 unk44; };
struct SPB7D54_3 { SPB7D54_4 *unk0; };
s32 func_pvp_000B9A48(SPB7D54_1 *self, SPB7D54_3 *arg1);
void func_pvp_0049DE00(s32, s32, s32, void *);
void func_pvp_000B7D54(SPB7D54 *self) {
    if (self->unk8A >= 2) {
        func_pvp_0049DE00(self->unk84, self->unk8A, 4, (void *)func_pvp_000B9A48);
    }
}

struct SPB9FD0;
struct SPB9FD0 { PAD(0, 0x8A); u16 unk8A; };
bool func_pvp_000B9FD0(SPB9FD0 *self) {
    return self->unk8A != 0;
}

struct SPBAD1C;
struct SPBAD1C_1;
struct SPBAD1C { PAD(0, 8); void *unk8; };
struct SPBAD1C_1 { PAD(0, 8); void *unk8; };
void func_pvp_0049EACC(void *, void *);
void func_pvp_000BAD1C(SPBAD1C *self, SPBAD1C_1 *arg1) {
    func_pvp_0049EACC(self->unk8, arg1->unk8);
}

void func_pvp_000BB058(void) {
}

s32 func_pvp_000BB060(void) {
    return 0;
}

extern char D_pvp_005FFFC8[];
void *func_pvp_00332384(void *);
void func_pvp_0044DA94(void *, void *);
void func_pvp_000BB068(s32 arg0, void *arg1) {
    func_pvp_0044DA94(arg1, func_pvp_00332384(D_pvp_005FFFC8));
}

void func_pvp_000BB0A0(void) {
}

void func_pvp_000BB0A8(void) {
}

struct SP5AF8B8;
struct SP5AF8B8 {
    PAD(0, 8);
    void *unk8;
    void *unkC;
    void *unk10;
    void *unk14;
    void *unk18;
    void *unk1C;
    void *unk20;
    void *unk24;
    void *unk28;
};
extern char D_pvp_006AC29C[];
extern char D_pvp_006AC684[];
extern char D_pvp_006AC6F4[];
extern char D_pvp_006AC744[];
extern char D_pvp_006AC7DC[];
extern char D_pvp_006AC884[];
extern char D_pvp_006AC8C4[];
extern char D_pvp_006AC8E4[];
extern char D_pvp_006AC914[];
void func_pvp_003DCEF4(void *);
void func_pvp_004C7F38(void *, s32);
void func_pvp_005AF8B8(SP5AF8B8 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_pvp_006AC29C;
        self->unkC = D_pvp_006AC684;
        self->unk10 = D_pvp_006AC6F4;
        self->unk14 = D_pvp_006AC744;
        self->unk18 = D_pvp_006AC7DC;
        self->unk1C = D_pvp_006AC884;
        self->unk20 = D_pvp_006AC8C4;
        self->unk24 = D_pvp_006AC8E4;
        self->unk28 = D_pvp_006AC914;
        func_pvp_004C7F38(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
