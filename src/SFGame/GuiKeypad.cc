/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_005CA3E8[];
char *func_000A9030(void) { return D_005CA3E8; }

extern char D_0065C44C[];
void func_00384CF0(void *, s32);
void func_003844E4(void *);
struct SA903C { PAD(0, 0x24); void *unk24; };
void func_000A903C(SA903C *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern s32 D_00686B40;
s32 func_000A9098(void) { return D_00686B40; }

extern void *D_00686B48;
void **func_00384DA8(void);
void func_003ABC90(void *, void *);
void func_000A919C(void) {
    void *first = D_00686B48;
    func_003ABC90(first, *func_00384DA8());
}

void *func_000A91D0(void *self) { return self; }

extern char D_0063544C[];
void func_002EBA00(void *, s32);
struct SA91D8 { void *unk0; };
void func_000A91D8(SA91D8 *self, s32 flags) {
    if (self) {
        self->unk0 = D_0063544C;
        func_002EBA00(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_005CA464[];
char *func_000AA8E8(void) { return D_005CA464; }

void *func_000A91D0(void *);
struct SAA960_0 { PAD(0, 0x28); s32 unk28; };
struct SAA960 { void *unk0; };
s32 func_000AA960(SAA960 *self) { return ((SAA960_0 *)func_000A91D0(self->unk0))->unk28; }

struct SAA980_0 { PAD(0, 0x2c); s32 unk2C; };
struct SAA980 { void *unk0; };
s32 func_000AA980(SAA980 *self) { return ((SAA980_0 *)func_000A91D0(self->unk0))->unk2C; }

s32 func_000AAB88(void) { return 0; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

void func_000AA078(s32);
s32 func_002EBDA4(s32);
s32 func_000AA2E4(s32 arg0) {
    if (func_002EBDA4(arg0) != 0) {
        func_000AA078(arg0);
        return 1;
    }
    return 0;
}

struct SAA7C8 {
    PAD(0, 0x4C);
    s32 unk4C;
    PAD(0x50, 0xA0);
    s32 unkA0;
};
void func_000AA350(void *, s32, f32, f32);
void func_000AA544(void *, f32);
void func_002ED248(void *, f32);
void func_000AA7C8(SAA7C8 *self, f32 fparg0) {
    s32 temp_a0;

    func_002ED248(self, fparg0);
    temp_a0 = self->unkA0;
    if (temp_a0 != 0) {
        func_000AA350(self, temp_a0, 0.5f, fparg0);
    }
    if (self->unk4C == 1) {
        func_000AA544(self, fparg0);
    }
}

struct SAA830 {
    PAD(0, 0x4C);
    s32 unk4C;
    PAD(0x50, 0x9C);
    s32 unk9C;
};
void func_000A955C(void *, s32);
void func_003ED7C4(void *, s32, s32);
void func_000AA830(SAA830 *self, s32 arg1, s32 arg2) {
    self->unk4C = 0;
    func_000A955C(self, 1);
    self->unk9C = arg1;
    func_003ED7C4((char *)self + 0x84, arg2, 4);
}

struct SAA888 {
    PAD(0, 0x4C);
    s32 unk4C;
    PAD(0x50, 0x9C);
    s32 unk9C;
};
void func_000AA888(SAA888 *self, s32 arg1) {
    self->unk4C = 1;
    func_000A955C(self, 1);
    self->unk9C = arg1;
}

void func_000AA8CC(s32 arg0) {
    func_000A955C((void *)arg0, 0);
}

struct SAA8F4 {
    void *unk0;
    PAD(4, 0xE4);
    s32 unkE4;
};
extern char D_005CA470[];
s32 func_002EB824(void *);
s32 operator_new_tracked(s32, s32, void *, s32);
void *func_000AA8F4(void) {
    SAA8F4 *temp_v0;
    SAA8F4 *var_s1;

    var_s1 = 0;
    temp_v0 = (SAA8F4 *)operator_new_tracked(0xF0, 0, D_005CA470, 0x3A);
    if (temp_v0 != 0) {
        func_002EB824(temp_v0);
        temp_v0->unk0 = (void *)D_0063544C;
        temp_v0->unkE4 = 0;
        var_s1 = temp_v0;
    }
    return var_s1;
}

struct SAA9A0 {
    s32 unk0;
};
s32 func_000AA9A0(SAA9A0 *self) {
    return *(u8 *)((char *)(s32)func_000A91D0((void *)self->unk0) + 0x30) & 0xFF;
}

}
