/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"

extern "C" {

s32 func_000952BC(void) { return 0; }

extern char D_006347C8[];
void func_002EBA00(void *, s32);
void func_003844E4(void *);
struct S95358 { void *unk0; };
void func_00095358(S95358 *self, s32 flags) {
    if (self) {
        self->unk0 = D_006347C8;
        func_002EBA00(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_005C8054[];
char *func_00095D50(void) { return D_005C8054; }

s32 func_000965F8(void) { return 8; }
void func_00096600(void) {}
void func_00096608(void) {}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern s32 D_0062EE0C;
void func_00095434(s32, s32);
s32 func_0037ACB4(s32, s32);
void func_000955F4(s32 arg0, s32 arg1) {
    func_00095434(arg0, func_0037ACB4(D_0062EE0C, arg1));
}

struct S95A04 {
    PAD(0, 0x10);
    u8 unk10;
    PAD(0x11, 0x24A);
    u8 unk24A;
};
extern S95A04 *D_00628ED4;
extern s32 D_0062EE08;
s32 func_0004D428(s32, s32);
void func_002EBE34(s32);
void func_00095A04(s32 arg0) {
    func_002EBE34(arg0);
    if (D_00628ED4->unk10 == 0 && D_00628ED4->unk24A != 0) {
        func_0004D428(D_0062EE08, 0);
    }
}

extern char D_005C8064[];
s32 func_000952C4(s32);
s32 operator_new_tracked(s32, s32, void *, s32);
s32 func_00095D5C(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0x90, 0, D_005C8064, 0x3A);
    if (temp_v0 != 0) {
        func_000952C4(temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct S965E0 {
    PAD(0, 0x8C);
    s32 unk8C;
};
s32 func_000965E0(S965E0 *self, s32 arg1) {
    return (self->unk8C & (1 << arg1)) != 0;
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S95B64_2;
struct S95B64_3;
struct S95B64_1;
struct S95B64;
struct S95B64_6;
struct S95B64_7;
struct S95B64_5;
struct S95B64_4;
struct S95B64_2 { PAD(0, 0x14); };
struct S95B64_3 : Virtuals<S95B64_2, 0> { virtual void v1(s32); };
struct S95B64_1 : Virtuals<S95B64_3, 22> { virtual void v24(); };
struct S95B64 { PAD(0, 0x4C); S95B64_1 *unk4C; };
struct S95B64_6 { PAD(0, 0xC); };
struct S95B64_7 : Virtuals<S95B64_6, 0> { virtual void v1(s32); };
struct S95B64_5 : Virtuals<S95B64_7, 14> { virtual void v16(); };
struct S95B64_4 { PAD(0, 0x50); S95B64_5 *unk50; };
void func_000953B4(S95B64 *self);
void func_002EC060(void *);
void func_00095B64(S95B64_4 *self) {
    func_002EC060(self);
    if (self->unk50) {
        self->unk50->v16();
        S95B64_5 *value = self->unk50;
        if (value) {
            value->v1(3);
        }
        self->unk50 = 0;
    }
    func_000953B4((S95B64 *)self);
}

}
