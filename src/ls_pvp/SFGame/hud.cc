/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"
#include "pvp/stream.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SPF594C;
struct SPF594C { s32 unk0; PAD(4, 8); void *unk8; };
extern void *D_pvp_00663A74;
extern char D_pvp_00675704[];
void func_pvp_003C391C(void *);
void func_pvp_003C4E5C(void *, void *);
SPF594C *func_pvp_000F594C(SPF594C *self, s32 arg1) {
    func_pvp_003C391C(self);
    self->unk8 = D_pvp_00675704;
    self->unk0 = arg1;
    func_pvp_003C4E5C(D_pvp_00663A74, self);
    return self;
}

struct SPF59A0;
struct SPF59A0 { PAD(0, 8); void *unk8; };
void func_pvp_003C3940(void *, s32);
void func_pvp_003C39BC(void *, s32);
void func_pvp_003DCEF4(void *);
void func_pvp_000F59A0(SPF59A0 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_pvp_00675704;
        func_pvp_003C39BC(self, 1);
        func_pvp_003C3940(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SPF8124;
struct SPF8124 { PAD(0, 0x3C); s8 unk3C; };
void func_pvp_000F80A8(void *);
void func_pvp_000F8124(SPF8124 *self) {
    self->unk3C = 0;
    func_pvp_000F80A8(self);
}

struct SPF8140;
struct SPF8140 { PAD(0, 0x3C); s8 unk3C; };
void func_pvp_000F7FE8(void *);
void func_pvp_000F8140(SPF8140 *self) {
    self->unk3C = 1;
    func_pvp_000F7FE8(self);
}

void func_pvp_000F8354(void *);
void func_pvp_000F83C0(void *self) {
    func_pvp_000F8354(self);
}

struct SPF8474;
struct SPF8474 { PAD(0, 0xB8); void *unkB8; };
void func_pvp_003C7154(void *, s32);
void func_pvp_000F8474(SPF8474 *self) {
    if (self->unkB8) {
        func_pvp_003C7154(self->unkB8, 0);
    }
}

void func_pvp_000F849C(s32 arg0, f32 f0) {
}

struct SPF84A4;
struct SPF84A4 { PAD(0, 0x8C); void *unk8C; };
void func_pvp_003C882C(void *);
void func_pvp_000F84A4(SPF84A4 *self) {
    if (self->unk8C) {
        func_pvp_003C882C(self->unk8C);
    }
    func_pvp_000F8354(self);
}

struct SPF85F4;
struct SPF85F4 { PAD(0, 0xA0); void *unkA0; };
void func_pvp_003C78CC(void *, f32);
void func_pvp_000F85F4(SPF85F4 *self, s32 arg1, s32 arg2) {
    void *value2 = self->unkA0;
    if (value2) {
        f32 value = 1.0f;
        if (arg2) {
            value = (f32)(arg2 - arg1) / (f32)arg2;
        }
        func_pvp_003C78CC(value2, value * 45.0f);
    }
}

struct SPF8644;
struct SPF8644 { PAD(0, 0xD8); void *unkD8; };
void func_pvp_001070E0(void *, s32, f32);
void func_pvp_000F8644(SPF8644 *self, u8 arg1, f32 f0) {
    func_pvp_001070E0(self->unkD8, arg1, f0);
}

struct SPF89E8;
struct SPF89E8 { PAD(0, 0xEC); void *unkEC; PAD(0xF0, 0x15C); void *unk15C; };
void func_pvp_003C1D00(void *, void *, void *, s32, s32, f32, f32);
void func_pvp_000F89E8(SPF89E8 *self, void *arg1) {
    if (arg1) {
        func_pvp_003C1D00(self->unkEC, arg1, self->unk15C, 2, 0, -1.0f, -1.0f);
    }
}

struct SPF8EA8;
struct SPF8EA8 { PAD(0, 0x50); void *unk50; };
void func_pvp_003C3A00(void *);
void func_pvp_000F8EA8(SPF8EA8 *self) {
    if (self->unk50) {
        func_pvp_003C3A00(self->unk50);
        self->unk50 = 0;
    }
}

struct SPF91A4_2;
struct SPF91A4_1;
struct SPF91A4;
struct SPF91A4_2 { PAD(0, 4); };
struct SPF91A4_1 : Virtuals<SPF91A4_2, 12> { virtual void v13(s32, s32); };
struct SPF91A4 { PAD(0, 0xD8); SPF91A4_1 *unkD8; };
void func_pvp_000F91A4(SPF91A4 *self, u8 arg1) {
    SPF91A4_1 *value = self->unkD8;
    if (arg1) {
        if (value) {
            value->v13(0, 1);
        }
    } else {
        if (value) {
            value->v13(1, 1);
        }
    }
}

struct SPF9484;
struct SPF9484 { PAD(0, 0xB4); void *unkB4; };
void func_pvp_000F9484(SPF9484 *self) {
    func_pvp_003C78CC(self->unkB4, 0.0f);
}

struct SPF94D8_2;
struct SPF94D8_1;
struct SPF94D8;
struct SPF94D8_2 { PAD(0, 4); };
struct SPF94D8_1 : Virtuals<SPF94D8_2, 12> { virtual void v13(s32, s32); };
struct SPF94D8 { PAD(0, 0xD8); SPF94D8_1 *unkD8; u8 unkDC; };
void func_pvp_000F94D8(SPF94D8 *self, u8 arg1, u8 arg2) {
    if (self->unkD8 && self->unkDC) {
        self->unkD8->v13(arg1, arg2);
    }
}

struct SPF9700;
struct SPF9700 { PAD(0, 0x100); void *unk100; };
extern char D_pvp_00605390[];
void func_pvp_003C7328(void *, void *);
void func_pvp_000F9700(SPF9700 *self, u8 arg1) {
    if (!arg1 && self->unk100) {
        func_pvp_003C7328(self->unk100, D_pvp_00605390);
    }
}

struct SPF9734;
struct SPF9734 { PAD(0, 0xA4); void *unkA4; };
void func_pvp_003CC528(void *, s32, s32);
void func_pvp_000F9734(SPF9734 *self, u8 arg1) {
    if (!arg1 && self->unkA4) {
        func_pvp_003CC528(self->unkA4, 0, 1);
    }
}

struct SPF9768;
struct SPF9768_1;
struct SPF9768 { PAD(0, 0xC); void *unkC; };
struct SPF9768_1 { PAD(0, 0x30); s32 unk30; };
void func_pvp_000F62A8(SPF9768 *self);
void func_pvp_000F9768(SPF9768_1 *self, u8 arg1) {
    if (!arg1 && self->unk30) {
        func_pvp_000F62A8((SPF9768 *)self->unk30);
    }
}

struct SPF979C;
struct SPF979C { PAD(0, 0xB4); void *unkB4; };
void func_pvp_000F979C(SPF979C *self, u8 arg1) {
    if (!arg1 && self->unkB4) {
        func_pvp_003C7154(self->unkB4, 0);
    }
}

struct SPF99BC_1;
struct SPF99BC;
struct SPF99BC_1 : Virtuals<void, 4> { virtual void v5(s32, s32); };
struct SPF99BC { PAD(0, 0xE0); SPF99BC_1 *unkE0; };
void func_pvp_000F99BC(SPF99BC *self, s32 arg1, s32 arg2) {
    if (self->unkE0) {
        self->unkE0->v5(arg1, arg2);
    }
}

struct SPF9A00_1;
struct SPF9A00;
struct SPF9A00_1 : Virtuals<void, 8> { virtual void v9(s32, s32); };
struct SPF9A00 { PAD(0, 0xE0); SPF9A00_1 *unkE0; };
void func_pvp_000F9A00(SPF9A00 *self, s32 arg1, s32 arg2) {
    if (self->unkE0) {
        self->unkE0->v9(arg1, arg2);
    }
}

struct SPF9A44_1;
struct SPF9A44;
struct SPF9A44_1 : Virtuals<void, 9> { virtual void v10(s32, s32); };
struct SPF9A44 { PAD(0, 0xE0); SPF9A44_1 *unkE0; };
void func_pvp_000F9A44(SPF9A44 *self, s32 arg1, s32 arg2) {
    if (self->unkE0) {
        self->unkE0->v10(arg1, arg2);
    }
}

struct SPF9B00_1;
struct SPF9B00;
struct SPF9B00_1 : Virtuals<void, 16> { virtual void v17(s32, s32, s32, s32, s32); };
struct SPF9B00 { PAD(0, 0xE0); SPF9B00_1 *unkE0; };
void func_pvp_000F9B00(SPF9B00 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    if (self->unkE0) {
        self->unkE0->v17(arg1, arg2, arg3, arg4, arg5);
    }
}

struct SPFA9E0;
struct SPFA9E0 { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006961F4[];
void func_pvp_003DD71C(void *, s32);
void func_pvp_000FA9E0(SPFA9E0 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SPFADB0;
struct SPFADB0 { PAD(0, 0x154); f32 unk154; f32 unk158; };
f32 func_pvp_000F6CEC(void *);
s32 func_pvp_0031BD94(void);
f32 func_pvp_000FADB0(SPFADB0 *self) {
    if (func_pvp_0031BD94()) {
        return func_pvp_000F6CEC(self) - self->unk158;
    }
    return self->unk154;
}

extern char D_pvp_006054B0[];
char *func_pvp_000FCFC8(void) {
    return D_pvp_006054B0;
}

extern s32 D_pvp_0065E8D4;
s32 func_pvp_000FCFD4(void) {
    return D_pvp_0065E8D4;
}

struct SPFD3BC;
struct SPFD3BC { PAD(0, 0x28); void *unk28; };
void func_pvp_000FD3BC(SPFD3BC *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SPFD418;
struct SPFD418 { PAD(0, 0x2C); s32 unk2C; void *unk30; };
void func_pvp_003EB1C0(void *);
void func_pvp_000FD418(SPFD418 *self) {
    writeLong(self->unk2C);
    func_pvp_003EB1C0(self->unk30);
}

extern s32 D_pvp_006E677C;
s32 func_pvp_000FD4EC(void) {
    return D_pvp_006E677C;
}

struct SPFD5BC;
struct SPFD5BC { PAD(0, 0x28); void *unk28; };
void func_pvp_000FD5BC(SPFD5BC *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SPFD618;
struct SPFD618 { PAD(0, 0x2C); f32 unk2C; };
void func_pvp_003EB53C(void *);
void func_pvp_000FD618(SPFD618 *self) {
    writeFloat(self->unk2C);
    func_pvp_003EB53C((char *)self + 0x30);
}

extern s32 D_pvp_006E6784;
s32 func_pvp_000FD6F0(void) {
    return D_pvp_006E6784;
}

struct SPFD7DC;
struct SPFD7DC { PAD(0, 0x2C); u8 unk2C; PAD(0x2D, 0x30); f32 unk30; };
void func_pvp_000FD7DC(SPFD7DC *self) {
    writeByte(self->unk2C);
    writeFloat(self->unk30);
}

extern s32 D_pvp_006E678C;
s32 func_pvp_000FD8C0(void) {
    return D_pvp_006E678C;
}

}
