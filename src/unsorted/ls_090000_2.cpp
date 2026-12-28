/* Functions between 0x090000 and 0x0A0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"


/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S959AC;
struct S959AC { PAD(0, 0x10); u8 unk10; PAD(0x11, 0x24A); u8 unk24A; };
extern void *D_00628ED4;
extern void *D_0062EE08;
void func_0004D5D0(void *);
s32 func_002EBDA4(void *);
s32 func_000959AC(void *self) {
    if (!func_002EBDA4(self)) {
        return 0;
    }
    if (!((S959AC *)D_00628ED4)->unk10) {
        if (((S959AC *)D_00628ED4)->unk24A) {
            func_0004D5D0(D_0062EE08);
        }
    }
    return 1;
}

struct S978C0_2;
struct S978C0_1;
struct S978C0;
struct S978C0_3;
struct S978C0_2 { PAD(0, 0x14); };
struct S978C0_1 : Virtuals<S978C0_2, 23> { virtual void v24(); };
struct S978C0 { PAD(0, 0x50); S978C0_1 *unk50; };
struct S978C0_3 { void *unk0; PAD(4, 0x54); void *unk54; };
extern char D_00634A10[];
void func_00097790(void *);
void func_00097864(S978C0 *self);
void func_002EBA00(void *, s32);
void func_003844E4(void *);
void func_003EEEDC(void *, f32);
void func_000978C0(S978C0_3 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00634A10;
        func_00097790(self);
        func_003EEEDC(self->unk54, 0.1f);
        func_00097864((S978C0 *)self);
        func_002EBA00(self, 0);
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

struct S9BB24_1;
struct S9BB24;
struct S9BB24_1 : Virtuals<void, 30> { virtual void v31(s32); virtual void v32(s32); };
struct S9BB24 { PAD(0, 0x130); S9BB24_1 *unk130; };
extern S9BB24 *D_00629D18;
void func_0005F0F0(void *, s32);
s32 func_000A15EC(void *);
s32 func_000A162C(void *);
void func_002EC060(void *);
void func_0009BB24(void *self) {
    func_002EC060(self);
    func_0005F0F0(D_00628ED4, 0);
    S9BB24_1 *value = D_00629D18->unk130;
    if (value) {
        if (func_000A15EC(value)) {
            value->v31(0);
        }
        if (func_000A162C(value)) {
            value->v32(0);
        }
    }
}

struct S9F310;
struct S9F310_1;
struct S9F310 {
    PAD(0, 0x94);
    s8 unk94;
    bool has(s32 mask) { return (unk94 & mask) != 0; }
};
struct S9F310_1 { PAD(0, 0x4E); u8 unk4E; };
extern S9F310 *D_00628EC8;
void func_0009EE24(S9F310_1 *);
void func_002ED248(void *, f32);
void func_0009F310(S9F310_1 *self, f32 time) {
    func_002ED248(self, time);
    if (!D_00628EC8->has(8)) {
        func_0009EE24(self);
    }
}

struct S92700;
struct S92700_1;
struct S92700 { PAD(0, 0x1200); void *unk1200; };
struct S92700_1 { PAD(0, 0xD0); s32 unkD0; PAD(0xD4, 0xD8); s32 unkD8[1]; };
extern void *D_00628A68;
extern S92700 D_00676A40;
void func_002F380C(void *, void *);
void func_003F23EC(void *, s32, s32);
void func_00092700(S92700_1 *self) {
    for (s32 i = 0; i < self->unkD0; i++) {
        if (self->unkD8[i] != -1) {
            func_003F23EC(D_00676A40.unk1200, self->unkD8[i], 0);
        }
    }
    self->unkD0 = 0;
    func_002F380C(D_00628A68, (char *)self + 0x4C);
}

}
