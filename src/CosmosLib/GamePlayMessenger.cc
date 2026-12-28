/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_0069FF90[];
char *func_002D606C(void) { return D_0069FF90; }

extern char D_0069FFA0[];
char *func_002D6078(void) { return D_0069FFA0; }

f32 func_002D6084(void) { return 1.0f; }
char *func_002D6090(void) { return D_0069FF90; }
char *func_002D609C(void) { return D_0069FF90; }
void *func_002D6210(void *self) { return self; }
s32 func_002D6594(void) { return 0; }
s32 func_002D659C(void) { return 0; }
void func_002D65D4(void) {}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

void func_002D60A8(f32);
void func_002D6144(void) {
    func_002D60A8(1.0f);
}

struct S2D6408;
struct S2D6408_1;
struct S2D6408 {
    s32 unk0;
};
struct S2D6408_1 {
    s32 unk0;
    PAD(4, 8);
};
extern char D_00678ED0[];
s32 func_00384D34(s32);
s32 func_00560DB8(void *, void *, s32);
s32 func_002D6408(S2D6408 *self) {
    s32 var_s2;
    s32 var_s3;
    S2D6408_1 sp0;

    var_s3 = 0;
    var_s2 = 0;
loop_1:
    if (func_00560DB8(D_00678ED0, &sp0, var_s2) != 0) {
        var_s2 += 1;
        if (sp0.unk0 != 0 && *(s32 *)((char *)func_00384D34(sp0.unk0)) == self->unk0) {
            var_s3 += 1;
        }
        goto loop_1;
    }
    return var_s3;
}

extern s32 D_006142E0;
void func_002D6554(s32 arg0) {
    D_006142E0 = arg0;
}

extern s32 D_006142E4;
void func_002D6574(s32 arg0) {
    D_006142E4 = arg0;
}

extern char D_006142E8[];
void func_00437838(void *);
s32 func_00560E2C(void *, s32);
void func_002D65A4(void) {
    func_00560E2C(D_00678ED0, 0x200);
    func_00437838(D_006142E8);
}

}
