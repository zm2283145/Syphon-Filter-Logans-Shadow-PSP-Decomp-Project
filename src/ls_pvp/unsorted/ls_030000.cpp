/* Functions between 0x030000 and 0x040000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"
#include "pvp/stream.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP35874;
struct SP35874_1;
struct SP35874 { PAD(0, 4); s32 unk4; };
struct SP35874_1 { PAD(0, 0xC8); s32 unkC8; };
void func_pvp_00035768(void *);
bool func_pvp_00035848(SP35874 *self);
s32 func_pvp_0031BD94(void);
void func_pvp_00035874(SP35874_1 *self, u8 arg1) {
    if (func_pvp_0031BD94()) {
        if (arg1) {
            func_pvp_00035768(self);
        } else {
            if (self->unkC8) {
                func_pvp_00035848((SP35874 *)self->unkC8);
            }
        }
    } else {
        func_pvp_00035768(self);
    }
}

extern char D_pvp_005F60B4[];
char *func_pvp_000377E4(void) {
    return D_pvp_005F60B4;
}

struct SP37C9C;
struct SP37C9C { PAD(0, 0x14); s32 unk14; };
void func_pvp_00037C9C(SP37C9C *self, s32 arg1) {
    self->unk14 = arg1;
}

extern char D_pvp_006D8AB8[];
void func_pvp_00037EE8(void);
s32 func_pvp_004F1EF4(void *, void *, s32);
s32 func_pvp_00037EA4(void) {
    s32 value = 0;
    if (!func_pvp_004F1EF4(D_pvp_006D8AB8, (void *)func_pvp_00037EE8, 0)) {
        value = 1;
    }
    return value;
}

struct SP37FD8;
struct SP37FD8 { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006961F4[];
void func_pvp_003DCEF4(void *);
void func_pvp_003DD71C(void *, s32);
void func_pvp_00037FD8(SP37FD8 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP38034;
struct SP38034 { PAD(0, 0x2C); u8 unk2C; };
void func_pvp_00038034(SP38034 *self) {
    writeByte(self->unk2C);
}

struct SP38060;
struct SP38060 { PAD(0, 0x20); s32 unk20; PAD(0x24, 0x2C); s8 unk2C; };
extern s32 D_pvp_0064E580;
void func_pvp_00038060(SP38060 *self, s32 arg1) {
    self->unk2C = readByte() != 0;
    if (arg1) {
        self->unk20 = 1;
        ((void (*)(void *, s32, s32))D_pvp_0064E580)(self, arg1, 1);
    }
}

struct SP382CC;
struct SP382CC { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_000382CC(SP382CC *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP382DC;
struct SP382DC { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_000382DC(SP382DC *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP382F0;
struct SP382F0 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_000382F0(SP382F0 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_000382FC(void) {
    return 0;
}

void func_pvp_00038304(void) {
}

s32 func_pvp_00038314(void) {
    return 0;
}

void func_pvp_00038344(void) {
}

struct SP3834C;
struct SP3834C { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_0003834C(SP3834C *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP383A8;
struct SP383A8 { PAD(0, 0x3C); s32 unk3C; };
extern char D_pvp_006D6B90[];
void *func_pvp_000383A8(SP383A8 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP383C8_1;
struct SP383C8;
struct SP383C8_1 { PAD(0, 0x14); };
struct SP383C8 : Virtuals<SP383C8_1, 51> { virtual void v52(); };
void func_pvp_000383C8(SP383C8 *self) {
    self->v52();
}

s32 func_pvp_000383F4(void) {
    return 0;
}

struct SP383FC_1;
struct SP383FC;
struct SP383FC_1 { PAD(0, 0x14); };
struct SP383FC : Virtuals<SP383FC_1, 55> { virtual void v56(s32, s32); };
void func_pvp_000383FC(SP383FC *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP3842C_1;
struct SP3842C;
struct SP3842C_1 { PAD(0, 0x14); };
struct SP3842C : Virtuals<SP3842C_1, 62> { virtual void v63(s32); };
void func_pvp_0003842C(SP3842C *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_00038458(void) {
    return 0;
}

s32 func_pvp_00038460(void) {
    return 0;
}

f32 func_pvp_00038468(void) {
    return 1.0f;
}

s32 func_pvp_00038474(void) {
    return 0;
}

s32 func_pvp_0003847C(void) {
    return 1;
}

s32 func_pvp_00038484(void) {
    return 0;
}

f32 func_pvp_0003848C(void) {
    return 0.0f;
}

void func_pvp_00038494(void) {
}

s32 func_pvp_0003849C(void) {
    return -1;
}

struct SP384AC;
struct SP384AC { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_000384AC(SP384AC *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

struct SP387D8;
struct SP387D8 { PAD(0, 0x14); void *unk14; };
extern char D_pvp_006680B4[];
void func_pvp_00333C24(void *, s32);
void func_pvp_000387D8(SP387D8 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_006680B4;
        func_pvp_00333C24(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

void func_pvp_00038834(void) {
}

void func_pvp_0003883C(void) {
}

struct SP38998_3;
struct SP38998_2;
struct SP38998_1;
struct SP38998;
struct SP38998_3 { s32 unk0; s32 unk4; };
struct SP38998_2 { s32 unk0; };
struct SP38998_1 { s32 unk0; SP38998_2 unk4; };
struct SP38998 { PAD(0, 0xC); SP38998_1 *unkC; };
void func_pvp_00038998(SP38998 *self, SP38998_3 *arg1) {
    arg1->unk0 = self->unkC->unk0;
    SP38998_2 *value = &self->unkC->unk4;
    self->unkC = (SP38998_1 *)value;
    arg1->unk4 = value->unk0;
    self->unkC = (SP38998_1 *)((char *)self->unkC + 4);
}

void func_pvp_001F55D8(void *, s32);
s32 func_pvp_001F5668(void *, s32);
s32 func_pvp_000389FC(void *self) {
    if (func_pvp_001F5668(self, -0x1124542)) {
        func_pvp_001F55D8(self, 4);
        return 1;
    }
    return 0;
}

void func_pvp_0003A51C(void) {
}

s32 func_pvp_0003A524(void) {
    return 0;
}

s32 func_pvp_0003A52C(void) {
    return 0;
}

struct SP3A534;
struct SP3A534 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_0003A534(SP3A534 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_0003A540(void) {
    return 0;
}

void func_pvp_0003A548(void) {
}

s32 func_pvp_0003A558(void) {
    return 0;
}

void func_pvp_0003A588(void) {
}

struct SP3A590;
struct SP3A590 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_0003A590(SP3A590 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP3B870;
struct SP3B870_2;
struct SP3B870_1;
struct SP3B870 { PAD(0, 0x28); void *unk28; s32 unk2C; f32 unk30; s8 unk34; };
struct SP3B870_2 { PAD(0, 0x20); s32 unk20; PAD(0x24, 0x28); void *unk28; PAD(0x2C, 0x38); };
struct SP3B870_1 { PAD(0, 0x8C); u8 unk8C; PAD(0x8D, 0xA0); f32 unkA0; };
SP3B870 *func_pvp_0003B550(SP3B870 *self, s32 arg1, s32 arg2, f32 f0);
s32 func_pvp_0031BEB8(void);
void func_pvp_0003B870(SP3B870_1 *self, u8 arg1) {
    SP3B870_2 local;
    self->unk8C = arg1;
    if (func_pvp_0031BEB8()) {
        (void)func_pvp_0003B550((SP3B870 *)&local, 2, self->unk8C, self->unkA0);
        local.unk20 = 4;
        ((void (*)(void *, void *, s32))D_pvp_0064E580)(&local, self, 0);
        local.unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(&local, 0);
    }
}

struct SP3C878;
struct SP3C878 { PAD(0, 0x3C); s32 unk3C; };
void *func_pvp_0003C878(SP3C878 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP3C898_1;
struct SP3C898;
struct SP3C898_1 { PAD(0, 0x14); };
struct SP3C898 : Virtuals<SP3C898_1, 51> { virtual void v52(); };
void func_pvp_0003C898(SP3C898 *self) {
    self->v52();
}

s32 func_pvp_0003C8C4(void) {
    return 0;
}

struct SP3C8CC_1;
struct SP3C8CC;
struct SP3C8CC_1 { PAD(0, 0x14); };
struct SP3C8CC : Virtuals<SP3C8CC_1, 55> { virtual void v56(s32, s32); };
void func_pvp_0003C8CC(SP3C8CC *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP3C8FC_1;
struct SP3C8FC;
struct SP3C8FC_1 { PAD(0, 0x14); };
struct SP3C8FC : Virtuals<SP3C8FC_1, 62> { virtual void v63(s32); };
void func_pvp_0003C8FC(SP3C8FC *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_0003C928(void) {
    return 0;
}

s32 func_pvp_0003C930(void) {
    return 0;
}

f32 func_pvp_0003C938(void) {
    return 1.0f;
}

s32 func_pvp_0003C944(void) {
    return 0;
}

s32 func_pvp_0003C94C(void) {
    return 1;
}

s32 func_pvp_0003C954(void) {
    return 0;
}

f32 func_pvp_0003C95C(void) {
    return 0.0f;
}

void func_pvp_0003C964(void) {
}

s32 func_pvp_0003C96C(void) {
    return -1;
}

struct SP3C97C;
struct SP3C97C { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_0003C97C(SP3C97C *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

struct SP3CB48;
struct SP3CB48 { PAD(0, 0x14); void *unk14; };
extern char D_pvp_00668A90[];
void func_pvp_0003CB48(SP3CB48 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_00668A90;
        func_pvp_00333C24(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

void func_pvp_0003CBA4(void) {
}

void func_pvp_0003CBAC(void) {
}

void func_pvp_0003CBB4(void) {
}

struct SP3CBC4_2;
struct SP3CBC4_1;
struct SP3CBC4;
struct SP3CBC4_2 { vec4 unk0; };
struct SP3CBC4_1 { vec4 unk0; };
struct SP3CBC4 { PAD(0, 0x50); SP3CBC4_1 unk50; };
void func_pvp_0003CBC4(SP3CBC4 *self, SP3CBC4_2 *arg1) {
    SP3CBC4_1 *value = &self->unk50;
    arg1->unk0 = value->unk0;
}

struct SP3CCF4;
struct SP3CCF4 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_0003CCF4(SP3CCF4 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP3CD04;
struct SP3CD04 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_0003CD04(SP3CD04 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP3CD18;
struct SP3CD18 { PAD(0, 0x2C); s8 unk2C; PAD(0x2D, 0xD3); u8 unkD3; };
void func_pvp_003DD120(void *, s32);
void func_pvp_003DD220(void *, void *);
s32 func_pvp_0003CD18(SP3CD18 *self, void *arg1) {
    func_pvp_003DD120(arg1, self->unk2C & 1 & 0xFF);
    func_pvp_003DD120(arg1, self->unkD3 & 0xFF);
    func_pvp_003DD220(arg1, (char *)self + 0x70);
    func_pvp_003DD220(arg1, (char *)self + 0x80);
    return 1;
}

struct SP3CDF4;
struct SP3CDF4 { PAD(0, 0x48); s32 unk48; };
extern s32 D_pvp_0063F4AC;
void func_pvp_0003CDF4(SP3CDF4 *self, f32 f0) {
    self->unk48 = (s32)((f32)D_pvp_0063F4AC * f0 / 100.0f);
}

extern char D_pvp_005F6418[];
extern void *D_pvp_006D8B54;
void func_pvp_0003DCB0(void) {
    D_pvp_006D8B54 = D_pvp_005F6418;
}

void func_pvp_0003DCF0(void) {
}

s32 func_pvp_0003DCF8(void) {
    return 0;
}

s32 func_pvp_0003DD00(void) {
    return 0;
}

struct SP3DD08;
struct SP3DD08 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_0003DD08(SP3DD08 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_0003DD14(void) {
    return 0;
}

void func_pvp_0003DD1C(void) {
}

s32 func_pvp_0003DD2C(void) {
    return 0;
}

void func_pvp_0003DD5C(void) {
}

struct SP3DD64;
struct SP3DD64 { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_0003DD64(SP3DD64 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP3DDC0;
struct SP3DDC0 { PAD(0, 0x3C); s32 unk3C; };
void *func_pvp_0003DDC0(SP3DDC0 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_pvp_006D6B90;
    }
    return result;
}

struct SP3DDE0_1;
struct SP3DDE0;
struct SP3DDE0_1 { PAD(0, 0x14); };
struct SP3DDE0 : Virtuals<SP3DDE0_1, 51> { virtual void v52(); };
void func_pvp_0003DDE0(SP3DDE0 *self) {
    self->v52();
}

s32 func_pvp_0003DE0C(void) {
    return 0;
}

struct SP3DE14_1;
struct SP3DE14;
struct SP3DE14_1 { PAD(0, 0x14); };
struct SP3DE14 : Virtuals<SP3DE14_1, 55> { virtual void v56(s32, s32); };
void func_pvp_0003DE14(SP3DE14 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SP3DE44_1;
struct SP3DE44;
struct SP3DE44_1 { PAD(0, 0x14); };
struct SP3DE44 : Virtuals<SP3DE44_1, 62> { virtual void v63(s32); };
void func_pvp_0003DE44(SP3DE44 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_pvp_0003DE70(void) {
    return 0;
}

s32 func_pvp_0003DE78(void) {
    return 0;
}

f32 func_pvp_0003DE80(void) {
    return 1.0f;
}

s32 func_pvp_0003DE8C(void) {
    return 0;
}

s32 func_pvp_0003DE94(void) {
    return 1;
}

s32 func_pvp_0003DE9C(void) {
    return 0;
}

f32 func_pvp_0003DEA4(void) {
    return 0.0f;
}

void func_pvp_0003DEAC(void) {
}

s32 func_pvp_0003DEB4(void) {
    return -1;
}

struct SP3DEC4;
struct SP3DEC4 { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_0003DEC4(SP3DEC4 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

void func_pvp_0003DF24(void) {
}

void func_pvp_0003DF2C(void) {
}

void func_pvp_0003DF34(void) {
}

struct SP3DF3C;
struct SP3DF3C { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_0003DF3C(SP3DF3C *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP3DF4C;
struct SP3DF4C { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_0003DF4C(SP3DF4C *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP3E4B8_2;
struct SP3E4B8_1;
struct SP3E4B8_3;
struct SP3E4B8_4;
struct SP3E4B8;
struct SP3E4B8_2 { PAD(0, 0x14); };
struct SP3E4B8_1 : Virtuals<SP3E4B8_2, 26> { virtual s32 v27(); };
struct SP3E4B8_3 { PAD(0, 0x14); };
struct SP3E4B8_4 : Virtuals<SP3E4B8_3, 26> { virtual s32 v27(f32); };
struct SP3E4B8 : SP3E4B8_4 { PAD(0x18, 0x84); SP3E4B8_1 *unk84; };
void func_pvp_0003AE88(void *, f32);
void func_pvp_0003E05C(void *, f32);
void func_pvp_0003E4B8(SP3E4B8 *self, f32 f0) {
    if (self->v27(f0) && self->unk84) {
        if (self->unk84->v27()) {
            func_pvp_0003E05C(self, f0);
        }
    }
    func_pvp_0003AE88(self, f0);
}

}
