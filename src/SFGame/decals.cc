/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_0065D030[];
extern void *D_00629D78;
void func_003844E4(void *);
struct S3A0CC { void *unk0; };
void func_0003A0CC(S3A0CC *self, s32 flags) {
    if (self) {
        self->unk0 = D_0065D030;
        D_00629D78 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern char D_005C1340[];
extern char D_006046A0[];
extern s32 D_006046A4;
extern char D_00622CF4[];
s32 func_003AC588(void *, void *, void *);
void func_0003CA80(void) {
    D_006046A4 = func_003AC588(D_005C1340, D_006046A0, D_00622CF4);
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S3ACE8;
struct S3ACE8 { s32 unk0; };
extern s32 D_006794A0;
extern s32 D_006794A4;
extern s32 D_006794A8;
extern s32 D_006794AC;
extern s32 D_006794B0;
extern s32 D_006794B4;
extern s32 D_006794B8;
extern s32 D_006794BC;
extern s32 D_006794C0;
extern s32 D_006794C4;
extern s32 D_006794C8;
extern s32 D_006794CC;
extern s32 D_006794D0;
extern s32 D_006794D4;
extern s32 D_006794D8;
extern s32 D_006794DC;
S3ACE8 *func_0020CA80(s32);
void func_0003ACE8(s32 arg0) {
    D_006794A0 = func_0020CA80(0x10)->unk0;
    D_006794A4 = func_0020CA80(0x11)->unk0;
    D_006794A8 = func_0020CA80(0x12)->unk0;
    D_006794AC = func_0020CA80(0x13)->unk0;
    D_006794B0 = func_0020CA80(20)->unk0;
    D_006794B4 = func_0020CA80(0x15)->unk0;
    D_006794B8 = func_0020CA80(0x16)->unk0;
    D_006794BC = func_0020CA80(0x17)->unk0;
    D_006794C0 = func_0020CA80(0x19)->unk0;
    D_006794C4 = func_0020CA80(0x1A)->unk0;
    D_006794C8 = func_0020CA80(0x1B)->unk0;
    D_006794CC = func_0020CA80(0x1C)->unk0;
    D_006794D0 = func_0020CA80(0x1D)->unk0;
    D_006794D4 = func_0020CA80(30)->unk0;
    D_006794D8 = func_0020CA80(0x1F)->unk0;
    D_006794DC = func_0020CA80(0x20)->unk0;
}

}
