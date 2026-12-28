/* Functions between 0x1B0000 and 0x1C0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

f32 func_001B05D0(s32 arg0, f32 fparg0, f32 fparg1) {
    return fparg0;
}

struct S1B05D8 {
    PAD(0, 0x338);
    s8 unk338;
};
extern char D_0068B600[];
void func_001B05D8(void) {
    ((S1B05D8 *)D_0068B600)->unk338 = (s8)(((S1B05D8 *)D_0068B600)->unk338 | 1);
}

struct S1B05F0 {
    PAD(0, 0x678);
    s8 unk678;
};
void func_001B05F0(void) {
    ((S1B05F0 *)D_0068B600)->unk678 = (s8)(((S1B05F0 *)D_0068B600)->unk678 | 1);
}

struct S1B0608 {
    PAD(0, 0x9B8);
    s8 unk9B8;
};
void func_001B0608(void) {
    ((S1B0608 *)D_0068B600)->unk9B8 = (s8)(((S1B0608 *)D_0068B600)->unk9B8 | 1);
}

struct S1B0620 {
    PAD(0, 0xCF8);
    s8 unkCF8;
};
void func_001B0620(void) {
    ((S1B0620 *)D_0068B600)->unkCF8 = (s8)(((S1B0620 *)D_0068B600)->unkCF8 | 1);
}

struct S1B0638 {
    PAD(0, 0x1038);
    s8 unk1038;
};
void func_001B0638(void) {
    ((S1B0638 *)D_0068B600)->unk1038 = (s8)(((S1B0638 *)D_0068B600)->unk1038 | 1);
}

struct S1B0650 {
    PAD(0, 0x1378);
    s8 unk1378;
};
void func_001B0650(void) {
    ((S1B0650 *)D_0068B600)->unk1378 = (s8)(((S1B0650 *)D_0068B600)->unk1378 | 1);
}

struct S1B0668 {
    PAD(0, 0x16B8);
    s8 unk16B8;
};
void func_001B0668(void) {
    ((S1B0668 *)D_0068B600)->unk16B8 = (s8)(((S1B0668 *)D_0068B600)->unk16B8 | 1);
}

struct S1B0680 {
    PAD(0, 0x19F8);
    s8 unk19F8;
};
void func_001B0680(void) {
    ((S1B0680 *)D_0068B600)->unk19F8 = (s8)(((S1B0680 *)D_0068B600)->unk19F8 | 1);
}

struct S1B0698 {
    PAD(0, 0x1D38);
    s8 unk1D38;
};
void func_001B0698(void) {
    ((S1B0698 *)D_0068B600)->unk1D38 = (s8)(((S1B0698 *)D_0068B600)->unk1D38 | 1);
}

struct S1B06B0 {
    PAD(0, 0x2078);
    s8 unk2078;
};
void func_001B06B0(void) {
    ((S1B06B0 *)D_0068B600)->unk2078 = (s8)(((S1B06B0 *)D_0068B600)->unk2078 | 1);
}

struct S1B06C8 {
    PAD(0, 0x23B8);
    s8 unk23B8;
};
void func_001B06C8(void) {
    ((S1B06C8 *)D_0068B600)->unk23B8 = (s8)(((S1B06C8 *)D_0068B600)->unk23B8 | 1);
}

struct S1B06E0 {
    PAD(0, 0x26F8);
    s8 unk26F8;
};
void func_001B06E0(void) {
    ((S1B06E0 *)D_0068B600)->unk26F8 = (s8)(((S1B06E0 *)D_0068B600)->unk26F8 | 1);
}

struct S1B06F8 {
    PAD(0, 0x2A38);
    s8 unk2A38;
};
void func_001B06F8(void) {
    ((S1B06F8 *)D_0068B600)->unk2A38 = (s8)(((S1B06F8 *)D_0068B600)->unk2A38 | 1);
}

struct S1B0710 {
    PAD(0, 0x2D78);
    s8 unk2D78;
};
void func_001B0710(void) {
    ((S1B0710 *)D_0068B600)->unk2D78 = (s8)(((S1B0710 *)D_0068B600)->unk2D78 | 1);
}

struct S1B0728 {
    PAD(0, 0x30B8);
    s8 unk30B8;
};
void func_001B0728(void) {
    ((S1B0728 *)D_0068B600)->unk30B8 = (s8)(((S1B0728 *)D_0068B600)->unk30B8 | 1);
}

struct S1B0740 {
    PAD(0, 0x33F8);
    s8 unk33F8;
};
void func_001B0740(void) {
    ((S1B0740 *)D_0068B600)->unk33F8 = (s8)(((S1B0740 *)D_0068B600)->unk33F8 | 1);
}

struct S1B0758 {
    PAD(0, 0x3DB8);
    s8 unk3DB8;
};
void func_001B0758(void) {
    ((S1B0758 *)D_0068B600)->unk3DB8 = (s8)(((S1B0758 *)D_0068B600)->unk3DB8 | 1);
}

struct S1B0770 {
    PAD(0, 0x40F8);
    s8 unk40F8;
};
void func_001B0770(void) {
    ((S1B0770 *)D_0068B600)->unk40F8 = (s8)(((S1B0770 *)D_0068B600)->unk40F8 | 1);
}

struct S1B0788 {
    PAD(0, 0x4438);
    s8 unk4438;
};
void func_001B0788(void) {
    ((S1B0788 *)D_0068B600)->unk4438 = (s8)(((S1B0788 *)D_0068B600)->unk4438 | 1);
}

struct S1B07A0 {
    PAD(0, 0x4778);
    s8 unk4778;
};
void func_001B07A0(void) {
    ((S1B07A0 *)D_0068B600)->unk4778 = (s8)(((S1B07A0 *)D_0068B600)->unk4778 | 1);
}

struct S1B07B8 {
    PAD(0, 0x4AB8);
    s8 unk4AB8;
};
void func_001B07B8(void) {
    ((S1B07B8 *)D_0068B600)->unk4AB8 = (s8)(((S1B07B8 *)D_0068B600)->unk4AB8 | 1);
}

struct S1B07D0 {
    PAD(0, 0x4DF8);
    s8 unk4DF8;
};
void func_001B07D0(void) {
    ((S1B07D0 *)D_0068B600)->unk4DF8 = (s8)(((S1B07D0 *)D_0068B600)->unk4DF8 | 1);
}

struct S1B07E8 {
    PAD(0, 0x5138);
    s8 unk5138;
};
void func_001B07E8(void) {
    ((S1B07E8 *)D_0068B600)->unk5138 = (s8)(((S1B07E8 *)D_0068B600)->unk5138 | 1);
}

struct S1B0800 {
    PAD(0, 0x5478);
    s8 unk5478;
};
void func_001B0800(void) {
    ((S1B0800 *)D_0068B600)->unk5478 = (s8)(((S1B0800 *)D_0068B600)->unk5478 | 1);
}

struct S1B0818 {
    PAD(0, 0x57B8);
    s8 unk57B8;
};
void func_001B0818(void) {
    ((S1B0818 *)D_0068B600)->unk57B8 = (s8)(((S1B0818 *)D_0068B600)->unk57B8 | 1);
}

struct S1B0830 {
    PAD(0, 0x5AF8);
    s8 unk5AF8;
};
void func_001B0830(void) {
    ((S1B0830 *)D_0068B600)->unk5AF8 = (s8)(((S1B0830 *)D_0068B600)->unk5AF8 | 1);
}

struct S1B0848 {
    PAD(0, 0x5E38);
    s8 unk5E38;
};
void func_001B0848(void) {
    ((S1B0848 *)D_0068B600)->unk5E38 = (s8)(((S1B0848 *)D_0068B600)->unk5E38 | 1);
}

struct S1B0860 {
    PAD(0, 0x6178);
    s8 unk6178;
};
void func_001B0860(void) {
    ((S1B0860 *)D_0068B600)->unk6178 = (s8)(((S1B0860 *)D_0068B600)->unk6178 | 1);
}

struct S1B0878 {
    PAD(0, 0x64B8);
    s8 unk64B8;
};
void func_001B0878(void) {
    ((S1B0878 *)D_0068B600)->unk64B8 = (s8)(((S1B0878 *)D_0068B600)->unk64B8 | 1);
}

struct S1B0890 {
    PAD(0, 0x67F8);
    s8 unk67F8;
};
void func_001B0890(void) {
    ((S1B0890 *)D_0068B600)->unk67F8 = (s8)(((S1B0890 *)D_0068B600)->unk67F8 | 1);
}

struct S1B08A8 {
    PAD(0, 0x6B38);
    s8 unk6B38;
};
void func_001B08A8(void) {
    ((S1B08A8 *)D_0068B600)->unk6B38 = (s8)(((S1B08A8 *)D_0068B600)->unk6B38 | 1);
}

struct S1B08C0 {
    PAD(0, 0x6E78);
    s8 unk6E78;
};
void func_001B08C0(void) {
    ((S1B08C0 *)D_0068B600)->unk6E78 = (s8)(((S1B08C0 *)D_0068B600)->unk6E78 | 1);
}

struct S1B08D8 {
    PAD(0, 0x71B8);
    s8 unk71B8;
};
void func_001B08D8(void) {
    ((S1B08D8 *)D_0068B600)->unk71B8 = (s8)(((S1B08D8 *)D_0068B600)->unk71B8 | 1);
}

struct S1B08F0 {
    PAD(0, 0x74F8);
    s8 unk74F8;
};
void func_001B08F0(void) {
    ((S1B08F0 *)D_0068B600)->unk74F8 = (s8)(((S1B08F0 *)D_0068B600)->unk74F8 | 1);
}

struct S1B0908 {
    PAD(0, 0x3738);
    s8 unk3738;
};
void func_001B0908(void) {
    ((S1B0908 *)D_0068B600)->unk3738 = (s8)(((S1B0908 *)D_0068B600)->unk3738 | 1);
}

struct S1B0920 {
    PAD(0, 0x3A78);
    s8 unk3A78;
};
void func_001B0920(void) {
    ((S1B0920 *)D_0068B600)->unk3A78 = (s8)(((S1B0920 *)D_0068B600)->unk3A78 | 1);
}

struct S1B0938 {
    PAD(0, 0x7838);
    s8 unk7838;
};
void func_001B0938(void) {
    ((S1B0938 *)D_0068B600)->unk7838 = (s8)(((S1B0938 *)D_0068B600)->unk7838 | 1);
}

struct S1B0950 {
    PAD(0, 0x7B78);
    s8 unk7B78;
};
void func_001B0950(void) {
    ((S1B0950 *)D_0068B600)->unk7B78 = (s8)(((S1B0950 *)D_0068B600)->unk7B78 | 1);
}

extern s8 D_006937F8;
void func_001B0968(void) {
    D_006937F8 |= 1;
}

extern s8 D_00693E78;
void func_001B097C(void) {
    D_00693E78 |= 1;
}

extern s8 D_006944F8;
void func_001B0990(void) {
    D_006944F8 |= 1;
}

struct S1B09A4 {
    PAD(0, 0x7EB8);
    s8 unk7EB8;
};
void func_001B09A4(void) {
    ((S1B09A4 *)D_0068B600)->unk7EB8 = (s8)(((S1B09A4 *)D_0068B600)->unk7EB8 | 1);
}

extern s8 D_00693B38;
void func_001B09BC(void) {
    D_00693B38 |= 1;
}

extern s8 D_006941B8;
void func_001B09D0(void) {
    D_006941B8 |= 1;
}

extern s8 D_00694838;
void func_001B09E4(void) {
    D_00694838 |= 1;
}

extern s8 D_00694B78;
void func_001B09F8(void) {
    D_00694B78 |= 1;
}

extern s8 D_00694EB8;
void func_001B0A0C(void) {
    D_00694EB8 |= 1;
}

extern s8 D_006951F8;
void func_001B0A20(void) {
    D_006951F8 |= 1;
}

extern s8 D_00695BB8;
void func_001B0A34(void) {
    D_00695BB8 |= 1;
}

extern s8 D_00695EF8;
void func_001B0A48(void) {
    D_00695EF8 |= 1;
}

extern s8 D_00696238;
void func_001B0A5C(void) {
    D_00696238 |= 1;
}

extern s8 D_00695538;
void func_001B0A70(void) {
    D_00695538 |= 1;
}

extern s8 D_00695878;
void func_001B0A84(void) {
    D_00695878 |= 1;
}

extern s8 D_00696578;
void func_001B0A98(void) {
    D_00696578 |= 1;
}

extern s8 D_00697C38;
void func_001B0AAC(void) {
    D_00697C38 |= 1;
}

extern s8 D_006968B8;
void func_001B0AC0(void) {
    D_006968B8 |= 1;
}

extern s8 D_00697278;
void func_001B0AD4(void) {
    D_00697278 |= 1;
}

extern s8 D_006975B8;
void func_001B0AE8(void) {
    D_006975B8 |= 1;
}

extern s8 D_006978F8;
void func_001B0AFC(void) {
    D_006978F8 |= 1;
}

extern s8 D_00696BF8;
void func_001B0B10(void) {
    D_00696BF8 |= 1;
}

extern s8 D_00696F38;
void func_001B0B24(void) {
    D_00696F38 |= 1;
}

extern s8 D_00697F78;
void func_001B0B38(void) {
    D_00697F78 |= 1;
}

extern s8 D_006982B8;
void func_001B0B4C(void) {
    D_006982B8 |= 1;
}

extern s8 D_006985F8;
void func_001B0B60(void) {
    D_006985F8 |= 1;
}

extern s8 D_00698938;
void func_001B0B74(void) {
    D_00698938 |= 1;
}

extern s8 D_00698C78;
void func_001B0B88(void) {
    D_00698C78 |= 1;
}

extern s8 D_00698FB8;
void func_001B0B9C(void) {
    D_00698FB8 |= 1;
}

extern s8 D_006992F8;
void func_001B0BB0(void) {
    D_006992F8 |= 1;
}

extern s8 D_00699638;
void func_001B0BC4(void) {
    D_00699638 |= 1;
}

extern s8 D_00699978;
void func_001B0BD8(void) {
    D_00699978 |= 1;
}

extern s8 D_00699CB8;
void func_001B0BEC(void) {
    D_00699CB8 |= 1;
}

extern s8 D_00699FF8;
void func_001B0C00(void) {
    D_00699FF8 |= 1;
}

extern s8 D_0069A338;
void func_001B0C14(void) {
    D_0069A338 |= 1;
}

extern s8 D_0069A678;
void func_001B0C28(void) {
    D_0069A678 |= 1;
}

}
