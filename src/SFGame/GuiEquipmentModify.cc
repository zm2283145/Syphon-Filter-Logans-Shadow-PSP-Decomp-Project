/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"
#include "virtual.h"

extern "C" {

extern char D_005C83AC[];
char *func_00099B04(void) { return D_005C83AC; }

extern void *D_00686980;
void func_00099B6C(void *);
void func_0009A228(void) { func_00099B6C(D_00686980); }

s32 func_0009B9DC(void) { return 0; }

extern char D_005C8708[];
char *func_0009BDD4(void) { return D_005C8708; }

void func_0009BE48(void *);
struct S9BE90 { void *unk0; };
s32 func_0009BE90(S9BE90 *self) {
    func_0009BE48(self->unk0);
    return 0;
}

extern char D_00634B20[];
void func_002EBA00(void *, s32);
void func_003844E4(void *);
struct S551DE4 { void *unk0; };
void func_00551DE4(S551DE4 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00634B20;
        func_002EBA00(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S97864_1;
struct S97864;
struct S97864_1 {
    PAD(0, 0x10);
    VEntry *unk10;
};
struct S97864 {
    PAD(0, 0x50);
    S97864_1 *unk50;
};
void func_003EEEDC(void *, f32);
void func_00097864(S97864 *self, f32 fparg0) {
    VEntry *entry;
    S97864_1 *temp_a0;

    temp_a0 = self->unk50;
    if (temp_a0 != 0) {
        entry = &temp_a0->unk10[26];
        ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
        func_003EEEDC(self->unk50, 0.1f);
        self->unk50 = 0;
    }
}

extern char D_005C8330[];
extern s32 D_0062FA20;
void func_0022C2D8(s32, void *, s32);
void func_002EBE34(s32);
void func_00097940(s32 arg0) {
    func_002EBE34(arg0);
    func_0022C2D8(D_0062FA20, D_005C8330, 0);
}

void func_0022C348(s32, void *);
void func_002EC060(s32);
void func_000981A0(s32 arg0) {
    func_002EC060(arg0);
    func_0022C348(D_0062FA20, D_005C8330);
}

extern char D_005C83C0[];
s32 func_000975BC(s32);
s32 operator_new_tracked(s32, s32, void *, s32);
s32 func_00099B10(void) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = operator_new_tracked(0x9B0, 0, D_005C83C0, 0x3A);
    if (temp_v0 != 0) {
        func_000975BC(temp_v0);
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct S9BBC4 {
    PAD(0, 0x4C);
    s32 unk4C;
};
void func_002EACF0(s32, s32, s32);
void func_0009BBC4(S9BBC4 *self, s32 arg1) {
    s32 temp_a1;

    temp_a1 = self->unk4C;
    if (temp_a1 != 0) {
        func_002EACF0(temp_a1, arg1, 0);
    }
}

struct S9BDE0 {
    void *unk0;
};
extern char D_005C871C[];
s32 func_002EB824(void *);
void *func_0009BDE0(void) {
    S9BDE0 *temp_v0;
    S9BDE0 *var_s1;

    var_s1 = 0;
    temp_v0 = (S9BDE0 *)operator_new_tracked(0x50, 0, D_005C871C, 0x3A);
    if (temp_v0 != 0) {
        func_002EB824(temp_v0);
        temp_v0->unk0 = (void *)D_00634B20;
        var_s1 = temp_v0;
    }
    return var_s1;
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S9BA5C_1;
struct S9BA5C;
struct S9BA5C_1 : Virtuals<void, 30> { virtual void v31(s32); virtual void v32(s32); };
struct S9BA5C { PAD(0, 0x130); S9BA5C_1 *unk130; };
extern void *D_00628ED4;
extern S9BA5C *D_00629D18;
extern void *D_0062B408;
extern char D_006765E0[];
void func_00050928(void *, s32, s32);
void func_0005F0F0(void *, s32);
s32 func_000A15EC(void *);
s32 func_000A162C(void *);
void func_001FCD48(void *);
void func_001FD62C(void *);
void func_002EBEAC(void *);
void func_0009BA5C(void *self) {
    func_002EBEAC(self);
    func_00050928(D_006765E0, 1, 0);
    func_0005F0F0(D_00628ED4, 1);
    func_001FCD48(D_0062B408);
    func_001FD62C(D_0062B408);
    S9BA5C_1 *value = D_00629D18->unk130;
    if (value) {
        if (func_000A15EC(value)) {
            value->v31(0);
        }
        if (func_000A162C(value)) {
            value->v32(0);
        }
    }
}

}
