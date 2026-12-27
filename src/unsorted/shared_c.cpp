/* Small functions that Logan's Shadow shares with Combat Ops: mostly field accessors.
   Which original files they came from is not known. */
#include "types.h"

/* A value that starts as -1 when none is given. */
struct Id {
    s32 value;
    Id() : value(-1) {}
};

template <class T, int N> struct Array {
    T items[N];
    T &operator[](s32 i) { return items[i]; }
};

struct Flags {
    PAD(0, 0xC);
    u16 unkC;
    bool has(s32 mask) { return (unkC & mask) != 0; }
};

extern "C" {

/* 0x006AE0, 0x006AF0, 0x006B00 */
struct S6AE0 { PAD(0, 0x7C); s32 unk7C; PAD(0x80, 0x94); s8 unk94; };
void func_00006AE0(S6AE0 *self) { self->unk94 |= 1; }
void func_00006AF0(S6AE0 *self) { self->unk94 |= 0x10; }
void func_00006B00(S6AE0 *self) {
    if (self->unk7C >= 0) {
        self->unk94 |= 0x40;
    }
}

/* 0x01346C */
struct S1346C { PAD(0, 0x14); s32 unk14; };
void func_0001346C(S1346C *self, s32 value) {
    if (self->unk14 == value) {
        self->unk14 = 0;
    }
}

/* 0x0325E0 */
struct S325E0 { s32 unk0; s32 unk4; PAD(8, 0x38); };
void func_000325E0(S325E0 *items) {
    for (s32 i = 0; i < 5; i++) {
        items[i].unk4 = 0;
    }
}

/* 0x039D6C */
struct S39D6C { s32 unk0; PAD(4, 0x50); f32 unk50; s32 unk54; s32 unk58; f32 unk5C; };
S39D6C *func_00039D6C(S39D6C *self) {
    self->unk0 = 0;
    self->unk50 = 0.0f;
    self->unk54 = -1;
    self->unk58 = 0;
    self->unk5C = -1.0f;
    return self;
}

/* 0x03FC90, 0x1FE9F8 */
struct S3FC90 { PAD(0, 0x10); u8 unk10; };
struct S1FE9F8 { PAD(0, 0x1E); u8 unk1E; };
void func_0003FC90(S3FC90 *self) { self->unk10 = 1; }
void func_001FE9F8(S1FE9F8 *self) { self->unk1E = 1; }

/* 0x05CA08 */
struct S5CA08 { PAD(0, 0x50); S5CA08 *unk50; };
S5CA08 *func_0005CA08(S5CA08 *self) {
    if (self->unk50) {
        return self->unk50;
    }
    return self;
}

/* 0x06284C, 0x062EF0 */
struct S6284C { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
void func_0006284C(S6284C *self, s32 value) {
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = 0;
    self->unkC = value;
}
struct S62EF0 { PAD(0, 0x254); s32 unk254; };
bool func_00062EF0(S62EF0 *self) { return self->unk254 != 0; }

/* 0x06FED0, 0x072590, 0x073050, 0x0736E8 */
struct S6FED0 { PAD(0, 0x1480); s32 unk1480; PAD(0x1484, 0x15F0); s32 unk15F0; };
void func_0006FED0(S6FED0 *self) {
    self->unk15F0 = 0;
    self->unk1480 = 0;
}
struct S72590 { PAD(0, 0x3C); u8 unk3C; };
void func_00072590(S72590 *self, u8 value) { self->unk3C = value; }
struct S73050_208 { s32 unk0; s32 unk4; s32 unk8; };
struct S73050 { PAD(0, 0x208); S73050_208 unk208[1]; };
void func_00073050(S73050 *self, s32 index) { self->unk208[index].unk0 = 0; }
struct S736E8_4 {
    PAD(0, 0xB);
    s8 unkB;
    bool isSet() { return unkB & 1; }
};
struct S736E8_2B4 { s32 unk0; PAD(4, 0x18); };
struct S736E8 { s32 unk0; S736E8_4 unk4; PAD(0x10, 0x2B4); S736E8_2B4 unk2B4[1]; };
void func_000736E8(S736E8 *self, s32 index) {
    S736E8_4 *flags = &self->unk4;
    if (flags->isSet()) {
        self->unk2B4[index].unk0 = 0;
    }
}

/* 0x074A50, 0x074A80 */
struct S74A50 { PAD(0, 0x310); s32 unk310; PAD(0x314, 0x344); s32 unk344; };
void func_00074A50(S74A50 *self) { self->unk310++; }
void func_00074A80(S74A50 *self) { self->unk344++; }

/* 0x0755F0 */
struct S755F0 { PAD(0, 0x340); s16 unk340[2]; };
s32 func_000755F0(S755F0 *self, s16 index) {
    if (index >= 0 && index < 2) {
        return self->unk340[index];
    }
    return 0;
}

/* 0x07FBEC, 0x07FC6C, 0x0805BC, 0x0E4B34 */
struct S7FBEC { PAD(0, 0x48); s32 unk48; PAD(0x4C, 0x27C); u8 unk27C; };
void func_0007FBEC(void *self, S7FBEC *other) {
    S7FBEC *p = other;
    if (p->unk48 == 3 && p->unk27C) {
        p->unk48 = 4;
    }
}
struct S7FC6C { s32 unk0; s32 unk4[4]; };
void func_0007FC6C(S7FC6C *self) {
    for (s32 i = 0; i < 4; i++) {
        self->unk4[i] = 0;
    }
}
struct S7FC8C { char pad[0x590]; };
struct S805BC { PAD(0, 0x20); S7FC8C unk20; };
void func_0007FC8C(S7FC8C *);
void func_0008007C(S7FC8C *, s32);
S805BC *func_000805BC(S805BC *self) {
    func_0007FC8C(&self->unk20);
    return self;
}
void func_000E4B34(void) {
    S7FC8C object;
    func_0007FC8C(&object);
    func_0008007C(&object, 2);
}

/* 0x083EA0 */
struct S83EA0 { PAD(0, 0x10); s32 unk10; s32 unk14; };
S83EA0 *func_00083EA0(S83EA0 *self) {
    self->unk14 = -2;
    self->unk10 = 0;
    return self;
}

/* 0x0923E8, 0x0944C4, 0x0AE0A8 */
extern void *D_00628ED4;
void func_002EC060(void *);
void func_0005F0F0(void *, s32);
void func_000923E8(void *self) {
    func_002EC060(self);
    func_0005F0F0(D_00628ED4, 0);
}
struct S944C4 { PAD(0, 0x98); s32 unk98; };
void func_002EBE34(S944C4 *);
void func_000944C4(S944C4 *self) {
    func_002EBE34(self);
    self->unk98 = 0;
}
struct SAE0A8 { PAD(0, 0x50); s32 unk50; };
void func_002EBEAC(SAE0A8 *);
void func_000AE0A8(SAE0A8 *self) {
    func_002EBEAC(self);
    self->unk50 = 0;
}

/* 0x09F86C to 0x0A162C */
struct S9F86C {
    PAD(0, 0x4A4);
    void *unk4A4;
    Flags *unk4A8;
    PAD(0x4AC, 0x4EC);
    Flags *unk4EC;
    void *unk4F0;
    void *unk4F4;
};
void func_000A955C(void *, u8);
void func_000A1420(S9F86C *, void *);
void func_000A1484(S9F86C *, void *, u8, s32);
bool func_0009F86C(S9F86C *self) {
    if (self->unk4A8) {
        return self->unk4A8->has(2);
    }
    return false;
}
bool func_0009FB84(S9F86C *self) { return self->unk4EC && self->unk4EC->has(4); }
void func_0009FC84(S9F86C *self, u8 value) {
    if (self->unk4A4) {
        func_000A955C(self->unk4A4, value);
    }
}
void func_000A15C8(S9F86C *self, u8 value) { func_000A1484(self, self->unk4F0, value, 0x1F); }
void func_000A15EC(S9F86C *self) { func_000A1420(self, self->unk4F0); }
void func_000A1608(S9F86C *self, u8 value) { func_000A1484(self, self->unk4F4, value, 0x26); }
void func_000A162C(S9F86C *self) { func_000A1420(self, self->unk4F4); }

/* 0x0A3688, 0x0A36B4, 0x0A3948 */
struct SA3688 {
    u8 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; s32 unk20;
    PAD(0x24, 0x30);
    s32 unk30;
};
SA3688 *func_000A3688(SA3688 *self) {
    self->unk0 = 0;
    self->unk8 = -1;
    self->unkC = 0;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk1C = 0;
    self->unk20 = 0;
    self->unk30 = 0;
    return self;
}
SA3688 *func_000A36B4(SA3688 *self) {
    self->unk0 = 0;
    self->unk4 = -1;
    self->unk8 = 0;
    self->unkC = 0;
    self->unk10 = 0;
    self->unk14 = 0;
    self->unk18 = -1;
    return self;
}
struct SA3948 { PAD(0, 0x244); s32 unk244; s32 unk248; };
void func_000A3948(SA3948 *self, s32 a, s32 b) {
    self->unk244 = a;
    self->unk248 = b;
}

/* 0x0A3F00 to 0x0A3F50 */
struct SA3F00 {
    PAD(0, 0x50);
    Array<s32, 3> unk50;
    Array<s32, 3> unk5C;
    Array<s32, 6> unk68;
    Array<s32, 2> unk80;
    Array<s32, 2> unk88;
};
s32 func_000A3F00(SA3F00 *self, s32 i) {
    s32 *items = self->unk50.items;
    return items[i];
}
s32 func_000A3F14(SA3F00 *self, s32 i) {
    s32 *items = self->unk5C.items;
    return items[i];
}
s32 func_000A3F28(SA3F00 *self, s32 i) {
    s32 *items = self->unk68.items;
    return items[i];
}
s32 func_000A3F3C(SA3F00 *self, s32 i) {
    s32 *items = self->unk80.items;
    return items[i];
}
s32 func_000A3F50(SA3F00 *self, s32 i, u8 second) {
    s32 *items = self->unk88.items;
    return items[i * 2 + (second != 0)];
}

/* 0x0A4F94 */
struct SA4F94 { u16 unk0; u16 unk2; };
void func_00401ED0(SA4F94 *, void *, s32);
void func_000A4F94(u16 kind, void *arg) {
    SA4F94 message;
    message.unk0 = kind;
    message.unk2 = 0;
    func_00401ED0(&message, arg, sizeof(message));
}

/* 0x0A9234, 0x0AA324 */
bool func_000A9234(Flags *self) { return self->has(2); }
void func_000AA324(Flags *self) {
    if (func_000A9234(self)) {
        func_000A955C(self, 0);
    }
}

/* 0x0B5714 */
extern char D_005CBE94[];
void *func_002DE1E4(void);
void *func_002E6D94(void *, char *);
void *func_000B5714(void) { return func_002E6D94(func_002DE1E4(), D_005CBE94); }

/* 0x0B61A8, 0x0B8D2C, 0x0B9108, 0x0BDB00, 0x0C10C0 */
struct SB61A8 { PAD(0, 0x54); s8 unk54; };
void func_000B61A8(SB61A8 *self) { self->unk54 = -1; }
struct SB8D2C { PAD(0, 0x4C); s32 unk4C; };
void func_000B87A0(SB8D2C *);
void func_000B8D2C(SB8D2C *self) {
    self->unk4C = 0;
    func_000B87A0(self);
}
struct SB9108 { PAD(0, 0x5C); s8 unk5C; s8 unk5D; };
void func_000B9108(SB9108 *self, u8 first) {
    if (first) {
        self->unk5C = -1;
    } else {
        self->unk5D = 0;
    }
}
void func_002E8EE0(void *);
void func_000BD840(void *, s32);
void func_000BDB00(void *self) {
    func_002E8EE0(self);
    func_000BD840(self, -1);
}
struct SC10C0 { PAD(0, 0x4C); u8 unk4C; };
void func_000C10C0(SC10C0 *self) {
    if (self->unk4C == 3) {
        self->unk4C = 2;
    }
}

/* 0x0C7D1C */
struct SC7D1C { PAD(0, 0x8C); void *unk8C; };
void func_000C7BA4(SC7D1C *, const Id &, void *);
void func_000C7D1C(SC7D1C *self) { func_000C7BA4(self, Id(), self->unk8C); }

/* 0x0CD5F4, 0x0CD69C */
struct SCD5F4_C { PAD(0, 0x74); f32 unk74; };
struct SCD5F4 { PAD(0, 8); s32 unk8; SCD5F4_C *unkC; };
f32 func_000CD5F4(SCD5F4 *self) {
    if (self->unk8 && self->unkC) {
        return self->unkC->unk74;
    }
    return -1.0f;
}
bool func_000CD69C(SCD5F4 *self) { return self->unkC != 0; }

/* 0x0CFF3C, 0x0CFF4C */
extern s32 D_00686DD0;
extern s32 D_00686DD4;
void func_000CFF3C(s32 *value) { D_00686DD4 = *value; }
void func_000CFF4C(s32 *value) {
    D_00686DD0 = *value;
    func_000CFF3C(value);
}
/* 0x0DA5D8, 0x0DA5F8 */
struct SDA5F8 { PAD(0, 0x54); u8 unk54; };
void func_000D9168(SDA5F8 *, u8, u8);
void func_000DA5D8(SDA5F8 *self, u8 a, u8 b) { func_000D9168(self, a, b); }
void func_000DA5F8(SDA5F8 *self, u8 value) { self->unk54 = value; }

/* 0x0DBE60 */
void *func_00373ECC(void);
s32 func_00373F5C(void *, s32);
s32 func_000DBE60(void) {
    void *p = func_00373ECC();
    s32 result = 0;
    if (p) {
        result = func_00373F5C(p, -1);
    }
    return result;
}

/* 0x0DC864 */
struct SDC864 { s32 unk0; void *unk4; };
void func_0036FAEC(void *, f32);
void func_000DC864(SDC864 *self) {
    func_0036FAEC(self->unk4, 0.0f);
    self->unk4 = 0;
}

/* 0x0E127C */
struct S3C8558 { s32 unk0; void *unk4; };
struct SE127C { PAD(0, 0x60); s32 unk60; };
S3C8558 *func_003C8558(s32 *);
void func_003CCBDC(void *);
void func_000E127C(SE127C *self) { func_003CCBDC(func_003C8558(&self->unk60)->unk4); }

/* 0x0E1688 to 0x0E2850, 0x0E4F70 */
struct SE2804_5D0 {
    PAD(0, 0x100);
    s8 unk100;
    PAD(0x101, 0x3D2);
    u8 unk3D2;
    bool isSet() { return (unk100 & 0x10) != 0; }
};
struct SE4F70 { PAD(0, 0xD); s8 unkD; };
struct SE1688 {
    PAD(0, 0x240);
    s32 unk240[0x45];
    f32 unk354;
    PAD(0x358, 0x5D0);
    SE2804_5D0 *unk5D0;
    PAD(0x5D4, 0x664);
    f32 unk664;
    PAD(0x668, 0xA10);
    SE4F70 *unkA10;
};
extern f32 D_00686F28;
void func_000E1688(SE1688 *self) { self->unk354 = D_00686F28; }
s32 func_000E172C(SE1688 *self, s32 index) { return self->unk240[index]; }
bool func_000E2804(SE1688 *self) { return self->unk5D0 && self->unk5D0->isSet(); }
void func_000E2834(SE1688 *self) {
    if (self->unk5D0) {
        u8 *flag = &self->unk5D0->unk3D2;
        *flag = 1;
    }
}
bool func_000E2850(SE1688 *self) { return self->unk664 != 0.0f; }
s32 func_000E4F70(SE1688 *self) { return self->unkA10->unkD & 1; }

}
