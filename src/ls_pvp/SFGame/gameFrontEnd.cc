/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

extern char D_pvp_005F7B34[];
extern s32 D_pvp_006646F8;
s32 func_pvp_00051110(void);
s32 func_pvp_003C2870(s32, void *, s32);
s32 func_pvp_00051118(void) {
    s32 value = 0;
    if (!func_pvp_00051110()) {
        value = 500;
    }
    return (func_pvp_003C2870(D_pvp_006646F8, D_pvp_005F7B34, 6000) + value) * 1024;
}

struct SP53878;
struct SP53878 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
void func_pvp_00053878(SP53878 *self, s32 arg1, s32 arg2) {
    self->unk0 = 1;
    self->unk4 = arg1;
    self->unk8 = 0;
    self->unkC = arg2;
}

struct SP539CC;
struct SP539CC { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
void func_pvp_000539CC(SP539CC *self, s32 arg1, s32 arg2) {
    self->unk0 = 2;
    self->unk4 = 0;
    self->unk8 = arg1;
    self->unkC = arg2;
}

struct SP53ED4;
struct SP53ED4 { PAD(0, 0x44); s32 unk44; };
extern char D_pvp_005F78FC[];
s32 func_pvp_00052E68(void *);
void func_pvp_0009C148(void *, s32);
void *func_pvp_00338E84(void);
void *func_pvp_00341B28(void *, void *);
s32 func_pvp_00053ED4(SP53ED4 *self) {
    if (func_pvp_00052E68(self) && !self->unk44) {
        void *value = func_pvp_00338E84();
        void *value2 = func_pvp_00341B28(value, D_pvp_005F78FC);
        if (value2) {
            func_pvp_0009C148(value2, 0);
        }
    }
    return 0;
}

struct SP54B94;
struct SP54B94 { PAD(0, 0x47C); s32 unk47C[1]; };
s32 func_pvp_00054B94(SP54B94 *self, s32 arg1) {
    return self->unk47C[arg1];
}

extern s8 D_pvp_0063F67A;
extern s8 D_pvp_0063F67B;
extern s8 D_pvp_006404D8;
extern s8 D_pvp_0064050C;
extern s8 D_pvp_00640510;
extern s8 D_pvp_0064051C;
extern s8 D_pvp_0064052C;
extern s8 D_pvp_00640574;
extern s8 D_pvp_006405D0;
extern s8 D_pvp_00640618;
extern s8 D_pvp_00640638;
extern s8 D_pvp_00640670;
extern s8 D_pvp_00640671;
extern s8 D_pvp_00640728;
extern s8 D_pvp_00640760;
extern s8 D_pvp_00640980;
extern s8 D_pvp_00642058;
extern s8 D_pvp_006420D8;
extern s8 D_pvp_006420E8;
extern s8 D_pvp_006428C8;
extern s8 D_pvp_006428DD;
extern s8 D_pvp_0064290C;
extern s8 D_pvp_00642910;
extern s8 D_pvp_00642918;
extern s8 D_pvp_00642920;
extern s8 D_pvp_00642984;
extern s8 D_pvp_00642994;
extern s8 D_pvp_0064299C;
extern s8 D_pvp_006429A4;
extern s8 D_pvp_006429AC;
extern s8 D_pvp_006429D4;
extern s8 D_pvp_006429D5;
extern s8 D_pvp_00642B6C;
extern s8 D_pvp_00642C10;
extern s8 D_pvp_00642C90;
extern s8 D_pvp_00642CAC;
extern s8 D_pvp_00642CDC;
extern s8 D_pvp_00642D2C;
extern s8 D_pvp_00642D90;
extern s8 D_pvp_00642DA4;
extern s8 D_pvp_00642DAC;
extern s8 D_pvp_00642DB0;
extern s8 D_pvp_00642EA0;
extern s8 D_pvp_00642F0C;
extern s8 D_pvp_0064306C;
extern s8 D_pvp_00643098;
extern s8 D_pvp_006430B8;
extern s8 D_pvp_00643258;
extern s8 D_pvp_00643298;
extern s8 D_pvp_006432FC;
extern s8 D_pvp_0064335C;
extern s8 D_pvp_0064335D;
extern s8 D_pvp_0064335E;
extern s8 D_pvp_0064335F;
extern s8 D_pvp_00643360;
extern s8 D_pvp_00643368;
extern s8 D_pvp_006433C0;
extern s8 D_pvp_0064A9D6;
extern s8 D_pvp_0064A9D7;
extern s8 D_pvp_0064D420;
extern s8 D_pvp_0064D428;
extern s8 D_pvp_0064D430;
extern s8 D_pvp_0064D438;
extern s8 D_pvp_0064D440;
extern s8 D_pvp_0064D44C;
extern s8 D_pvp_0064D468;
extern s8 D_pvp_0064D470;
extern s8 D_pvp_0064D624;
extern s8 D_pvp_0064D628;
extern s8 D_pvp_0064D640;
extern s8 D_pvp_0064D648;
extern s8 D_pvp_0064D650;
extern s8 D_pvp_0064D658;
extern s8 D_pvp_0064D660;
extern s8 D_pvp_0064D670;
extern s8 D_pvp_0064D678;
extern s8 D_pvp_0064D680;
extern s8 D_pvp_0064D68C;
extern s8 D_pvp_0064D690;
extern s8 D_pvp_0064D698;
extern s8 D_pvp_0064D6A0;
extern s8 D_pvp_0064D6F0;
extern s8 D_pvp_0064D738;
extern s8 D_pvp_0064D764;
extern s8 D_pvp_0064D7E0;
extern s8 D_pvp_0064D874;
void func_pvp_00055490(void) {
    D_pvp_0064335D = 1;
    D_pvp_00640510 = 1;
    D_pvp_0064052C = 1;
    D_pvp_00640574 = 1;
    D_pvp_006428DD = 1;
    D_pvp_006405D0 = 1;
    D_pvp_0064335F = 1;
    D_pvp_00640618 = 1;
    D_pvp_0063F67A = 1;
    D_pvp_0063F67B = 1;
    D_pvp_00640670 = 1;
    D_pvp_00640760 = 1;
    D_pvp_00640980 = 1;
    D_pvp_00642058 = 1;
    D_pvp_006420D8 = 1;
    D_pvp_006420E8 = 1;
    D_pvp_006428C8 = 1;
    D_pvp_0064290C = 1;
    D_pvp_00642920 = 1;
    D_pvp_00642DB0 = 1;
    D_pvp_006430B8 = 1;
    D_pvp_00643258 = 1;
    D_pvp_00643298 = 1;
    D_pvp_0064335C = 1;
    D_pvp_00643360 = 1;
    D_pvp_006433C0 = 1;
    D_pvp_0064335E = 1;
    D_pvp_00640728 = 1;
    D_pvp_0064A9D6 = 1;
    D_pvp_0064A9D7 = 1;
    D_pvp_00640638 = 1;
    D_pvp_0064D420 = 1;
    D_pvp_0064D428 = 1;
    D_pvp_0064D430 = 1;
    D_pvp_0064D438 = 1;
    D_pvp_0064D440 = 1;
    D_pvp_0064D44C = 1;
    D_pvp_0064D468 = 1;
    D_pvp_0064D470 = 1;
    D_pvp_0064D624 = 1;
    D_pvp_0064D628 = 1;
    D_pvp_0064D640 = 1;
    D_pvp_0064D648 = 1;
    D_pvp_0064D678 = 1;
    D_pvp_0064D650 = 1;
    D_pvp_0064D658 = 1;
    D_pvp_0064D660 = 1;
    D_pvp_0064D680 = 1;
    D_pvp_0064D670 = 1;
    D_pvp_0064D68C = 1;
    D_pvp_0064D690 = 1;
    D_pvp_006404D8 = 1;
    D_pvp_0064051C = 1;
    D_pvp_0064D874 = 1;
    D_pvp_0064D6A0 = 1;
    D_pvp_0064D698 = 1;
    D_pvp_00642984 = 1;
    D_pvp_006429D4 = 1;
    D_pvp_00642B6C = 1;
    D_pvp_00642C10 = 1;
    D_pvp_0064D6F0 = 1;
    D_pvp_0064D764 = 1;
    D_pvp_0064D738 = 1;
    D_pvp_00642C90 = 1;
    D_pvp_00640671 = 1;
    D_pvp_0064D7E0 = 1;
    D_pvp_00642CAC = 1;
    D_pvp_00642CDC = 1;
    D_pvp_00642D2C = 1;
    D_pvp_00642DAC = 1;
    D_pvp_00642D90 = 1;
    D_pvp_00642DA4 = 1;
    D_pvp_006429D5 = 1;
    D_pvp_00642EA0 = 1;
    D_pvp_00642F0C = 1;
    D_pvp_0064306C = 1;
    D_pvp_00643098 = 1;
    D_pvp_006432FC = 1;
    D_pvp_00642910 = 1;
    D_pvp_00642918 = 1;
    D_pvp_00642994 = 1;
    D_pvp_0064299C = 1;
    D_pvp_006429A4 = 1;
    D_pvp_006429AC = 1;
    D_pvp_00643368 = 1;
    D_pvp_0064050C = 1;
}

struct SP5AB8F4;
struct SP5AB8F4 { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006B274C[];
void func_pvp_003DCEF4(void *);
void func_pvp_003DD71C(void *, s32);
void func_pvp_005AB8F4(SP5AB8F4 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006B274C;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5AB950;
struct SP5AB950 { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006B2724[];
void func_pvp_005AB950(SP5AB950 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006B2724;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
