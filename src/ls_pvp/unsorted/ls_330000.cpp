/* Functions between 0x330000 and 0x340000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP330E14;
struct SP330E14 {
    PAD(0, 0x32);
    u16 unk32;
    PAD(0x34, 0x38);
    void *unk38;
    PAD(0x3C, 0x4C);
    void *unk4C;
};
void func_pvp_003FAD38(void *, s32, void *);
void *func_pvp_0045929C(void *);
void func_pvp_00330E14(SP330E14 *self) {
    void *value = self->unk4C;
    if (value) {
        u16 value2 = self->unk32;
        func_pvp_003FAD38(value, value2, func_pvp_0045929C(self->unk38));
    }
}

struct SP330FE0;
struct SP330FE0 { PAD(0, 0x54); f32 unk54; };
void func_pvp_00330FE0(SP330FE0 *self, f32 f0) {
    self->unk54 = f0;
}

struct SP330FE8;
struct SP330FE8 { PAD(0, 0x4C); s32 unk4C; PAD(0x50, 0x61); s8 unk61; };
void func_pvp_00334074(void *);
void func_pvp_00330FE8(SP330FE8 *self) {
    if (!self->unk4C) {
        self->unk61 = 1;
    }
    func_pvp_00334074(self);
}

struct SP331248_1;
struct SP331248_2;
struct SP331248;
struct SP331248_1 { PAD(0, 0x14); };
struct SP331248_2 : Virtuals<SP331248_1, 22> { virtual void v23(); virtual void v24(); };
struct SP331248 : SP331248_2 { PAD(0x18, 0x50); f32 unk50; };
void func_pvp_00331248(SP331248 *self) {
    self->unk50 = 0.0f;
    self->v24();
    self->v23();
}

struct SP3312F4;
struct SP3312F4 { PAD(0, 0x4C); void *unk4C; };
s32 func_pvp_003FA81C(void *);
s32 func_pvp_003312F4(SP3312F4 *self) {
    s32 result = 0;
    if (self->unk4C) {
        result = func_pvp_003FA81C(self->unk4C);
    }
    return result;
}

struct SP33131C;
struct SP33131C { PAD(0, 0x4C); void *unk4C; };
s32 func_pvp_003FA840(void *, void *);
s32 func_pvp_0033131C(SP33131C *self, void *arg1) {
    s32 result = 0;
    if (self->unk4C) {
        result = func_pvp_003FA840(self->unk4C, arg1);
    }
    return result;
}

extern f32 D_pvp_0064E540;
void func_pvp_003315EC(void) {
    D_pvp_0064E540 = 32.0f;
}

struct SP333C24_2;
struct SP333C24_1;
struct SP333C24;
struct SP333C24_3;
struct SP333C24_2 { PAD(0, 0x14); };
struct SP333C24_1 : Virtuals<SP333C24_2, 36> { virtual void v37(s32); };
struct SP333C24 { PAD(0, 0x40); SP333C24_1 *unk40; };
struct SP333C24_3 { PAD(0, 0x14); void *unk14; };
extern char D_pvp_00692874[];
void func_pvp_00333B08(void *);
void func_pvp_00333B88(SP333C24 *self);
void func_pvp_00333BD4(void *);
void func_pvp_003DCEF4(void *);
void func_pvp_0044DFF4(void *, s32);
void func_pvp_00333C24(SP333C24_3 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_00692874;
        func_pvp_00333B08(self);
        func_pvp_00333B88((SP333C24 *)self);
        func_pvp_00333BD4(self);
        func_pvp_0044DFF4(self, 0);
        if ((arg1 & 1)) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
