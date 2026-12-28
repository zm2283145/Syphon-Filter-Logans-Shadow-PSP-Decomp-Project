/* Functions between 0x310000 and 0x320000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"
#include "pvp/stream.h"
#include "pvp/inline.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP3111C0;
struct SP3111C0 { PAD(0, 0xC); s32 unkC; u8 unk10; };
bool func_pvp_003111C0(SP3111C0 *self) {
    return notEqual(self->unkC, 0) || self->unk10;
}

struct SP313074_1;
struct SP313074;
struct SP313074_1 { PAD(0, 0x38); s32 unk38; };
struct SP313074 { SP313074_1 *unk0; };
s32 func_pvp_00313074(SP313074 *self) {
    return self->unk0->unk38;
}

struct SP31A5C4;
struct SP31A5C4 {
    PAD(0, 0x2C);
    f32 unk2C;
    void *unk30;
    s32 unk34;
    s32 unk38;
    PAD(0x3C, 0x44);
    s32 unk44;
};
void func_pvp_003EB1C0(void *);
void func_pvp_0031A5C4(SP31A5C4 *self) {
    writeFloat(self->unk2C);
    func_pvp_003EB1C0(self->unk30);
    writeByte(self->unk38);
    writeByte(self->unk34);
    writeLong(self->unk44);
}

struct SP31AB8C;
struct SP31AB8C {
    PAD(0, 0x2C);
    f32 unk2C;
    void *unk30;
    s32 unk34;
    s32 unk38;
    PAD(0x3C, 0x44);
    s32 unk44;
};
void func_pvp_0031AB8C(SP31AB8C *self) {
    writeFloat(self->unk2C);
    func_pvp_003EB1C0(self->unk30);
    writeByte(self->unk38);
    writeByte(self->unk34);
    writeLong(self->unk44);
}

struct SP31B2D0_1;
struct SP31B2D0;
struct SP31B2D0_1 { PAD(0, 0x14); };
struct SP31B2D0 : Virtuals<SP31B2D0_1, 8> { virtual void v9(); };
void func_pvp_0031B2D0(s32 arg0, SP31B2D0 *arg1) {
    if (arg1) {
        arg1->v9();
    }
}

struct SP31B2D0;
struct SP31B304;
struct SP31B304 { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006961F4[];
extern char D_pvp_006B5D98[];
extern char D_pvp_006F2964[];
void func_pvp_0031B2D0(s32, SP31B2D0 *);
void func_pvp_003DD6AC(void *, void *);
void func_pvp_003DD71C(void *, s32);
void func_pvp_003EB6EC(void *);
void func_pvp_0031B304(void *self) {
    SP31B304 local;
    func_pvp_003DD6AC(&local, D_pvp_006F2964);
    local.unk28 = D_pvp_006961F4;
    local.unk28 = D_pvp_006B5D98;
    func_pvp_003EB6EC(&local);
    func_pvp_0031B2D0((s32)(&local), (SP31B2D0 *)self);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

struct SP31B498;
struct SP31B498 { PAD(0, 0x28); void *unk28; };
void func_pvp_003DCEF4(void *);
void func_pvp_0031B498(SP31B498 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

s32 func_pvp_0031BD94(void);
void func_pvp_003EED24(s32, void *, s32, s32);
void func_pvp_0031B4F4(void *self, s32 arg1, s32 arg2) {
    if (func_pvp_0031BD94()) {
        func_pvp_003EED24(arg1, self, -1, arg2);
    }
}

struct SP31B548;
struct SP31B548 { PAD(0, 0x2C); s32 unk2C; };
void func_pvp_0031B548(SP31B548 *self) {
    writeLong(self->unk2C);
}

struct SP31B604;
struct SP31B604_2;
struct SP31B604_1;
struct SP31B604 { PAD(0, 0x2C); s32 unk2C; };
struct SP31B604_2 { PAD(0, 0x14); };
struct SP31B604_1 : Virtuals<SP31B604_2, 10> { virtual void v11(s32); };
void func_pvp_0031B604(SP31B604 *self, SP31B604_1 *arg1) {
    self->unk2C = readLong();
    if (arg1) {
        arg1->v11(self->unk2C);
    }
}

extern char D_pvp_0061D2B8[];
void func_pvp_003DCBD4(void *, s32);
void *func_pvp_003DCE18(s32, s32);
void func_pvp_0049EA98(void *, s32, s32);
void func_pvp_0031BCE4(s32 arg0) {
    func_pvp_003DCBD4(D_pvp_0061D2B8, 0x1B);
    func_pvp_0049EA98(func_pvp_003DCE18(2, arg0), 0, arg0);
}

void func_pvp_003DCBE8(s32, s32);
void func_pvp_0031BD30(s32 arg0) {
    func_pvp_003DCBD4(D_pvp_0061D2B8, 0x3D);
    func_pvp_003DCBE8(2, arg0);
}

extern s32 D_pvp_0065E8D4;
s32 func_pvp_0031BD6C(void) {
    return D_pvp_0065E8D4;
}

s32 func_pvp_003E5874(void);
s32 func_pvp_0031BD78(void) {
    return func_pvp_003E5874();
}

s32 func_pvp_0031BD94(void) {
    return func_pvp_003E5874();
}

struct SP31BF88_1;
struct SP31BF88;
struct SP31BF88_1 { PAD(0, 0x1C); s32 unk1C; };
struct SP31BF88 { SP31BF88_1 *unk0; };
s32 func_pvp_0052FADC(void *, s32);
s32 func_pvp_0031BF88(s32 arg0) {
    SP31BF88 local;
    if (!func_pvp_0052FADC(&local, arg0) && local.unk0) {
        return local.unk0->unk1C;
    }
    return 0;
}

struct SP31BFC8;
struct SP31BFC8 { s32 unk0; };
extern void *D_pvp_0064E114;
void func_pvp_004F2434(void *, void *);
s32 func_pvp_0031BFC8(void) {
    SP31BFC8 local;
    if (func_pvp_0031BD94()) {
        local.unk0 = 0;
        func_pvp_004F2434(&local, D_pvp_0064E114);
        return local.unk0;
    }
    return 1;
}

s32 func_pvp_0031BD6C(void);
s32 func_pvp_0031C00C(void) {
    return func_pvp_0031BD6C();
}

extern s8 D_pvp_0064E110;
void func_pvp_0031C09C(void) {
    D_pvp_0064E110 = 1;
}

struct SP31C0AC_8;
struct SP31C0AC;
struct SP31C0AC_1;
struct SP31C0AC_2;
struct SP31C0AC_3;
struct SP31C0AC_4;
struct SP31C0AC_5;
struct SP31C0AC_6;
struct SP31C0AC_7;
struct SP31C0AC_8 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
};
struct SP31C0AC { f32 unk0; };
struct SP31C0AC_1 { f32 unk0; };
struct SP31C0AC_2 { f32 unk0; };
struct SP31C0AC_3 { f32 unk0; };
struct SP31C0AC_4 { f32 unk0; };
struct SP31C0AC_5 { f32 unk0; };
struct SP31C0AC_6 { f32 unk0; };
struct SP31C0AC_7 { f32 unk0; };
s32 func_pvp_004F1E88(void *);
s32 func_pvp_0031C0AC(SP31C0AC *self, SP31C0AC_1 *arg1, SP31C0AC_2 *arg2, SP31C0AC_3 *arg3, SP31C0AC_4 *arg4, SP31C0AC_5 *arg5, SP31C0AC_6 *arg6, SP31C0AC_7 *arg7) {
    SP31C0AC_8 local;
    if (!func_pvp_004F1E88(&local)) {
        f32 value = local.unk4;
        self->unk0 = local.unk0;
        f32 value2 = local.unk10;
        arg1->unk0 = value;
        f32 value3 = local.unk14;
        arg2->unk0 = value2;
        f32 value4 = local.unk8;
        arg3->unk0 = value3;
        f32 value5 = local.unkC;
        arg4->unk0 = value4;
        f32 value6 = local.unk18;
        arg5->unk0 = value5;
        f32 value7 = local.unk1C;
        arg6->unk0 = value6;
        arg7->unk0 = value7;
        return 1;
    }
    return 0;
}

struct SP31C224;
struct SP31C224 { char unk0[16]; };
extern char D_pvp_0061D2CC[];
void func_pvp_0049C450(void *, ...);
void func_pvp_004F1B84(void *);
void func_pvp_0031C224(void) {
    SP31C224 local;
    func_pvp_004F1B84(&local);
    func_pvp_0049C450(D_pvp_0061D2CC, &local);
}

void func_pvp_0031C2CC(void) {
}

void func_pvp_0031C2D4(void) {
}

void func_pvp_004F315C(void);
void func_pvp_0031C2DC(void) {
    func_pvp_004F315C();
}

struct SP31C378;
struct SP31C378_1;
struct SP31C378 { PAD(0, 0xA8); void *unkA8; };
struct SP31C378_1 { PAD(0, 0x28); void *unk28; };
extern char D_pvp_00696250[];
extern char D_pvp_00708A00[];
void func_pvp_003E3B58(void *, s32);
SP31C378 *func_pvp_003E5868(void);
void func_pvp_0031C378(void) {
    SP31C378_1 local;
    func_pvp_003E3B58(func_pvp_003E5868()->unkA8, 1);
    func_pvp_003DD6AC(&local, D_pvp_00708A00);
    local.unk28 = D_pvp_00696250;
    func_pvp_003EED24(0, &local, -1, -1);
    local.unk28 = D_pvp_00696250;
    func_pvp_003DD71C(&local, 0);
}

struct SP31C3F4;
struct SP31C3F4 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_pvp_0031C3F4(SP31C3F4 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_pvp_0031C410(void) {
    return 1;
}

void func_pvp_0031C418(void) {
}

void func_pvp_0031C420(void) {
}

void func_pvp_0031C428(void) {
}

void func_pvp_0031C430(void) {
}

s32 func_pvp_0031C438(void) {
    return 1;
}

struct SP31C440;
struct SP31C440 { void *unk0; };
extern s32 D_pvp_0069206C;
extern char D_pvp_006B8E0C[];
void func_pvp_0031C440(SP31C440 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_006B8E0C;
        D_pvp_0069206C = 0;
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP31C4E4;
struct SP31C4E4 { PAD(0, 0x14); void *unk14; void *unk18; };
extern char D_pvp_00691FDC[];
extern char D_pvp_00692044[];
void func_pvp_0044DFF4(void *, s32);
void func_pvp_0031C4E4(SP31C4E4 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_00691FDC;
        self->unk18 = D_pvp_00692044;
        if ((char *)self + 0x18) {
            self->unk18 = D_pvp_006B8E0C;
            D_pvp_0069206C = 0;
        }
        func_pvp_0044DFF4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

s32 func_pvp_0031C56C(void) {
    return 1;
}

struct SP31E970;
struct SP31E970 { PAD(0, 0x28); void *unk28; };
void func_pvp_0031E970(SP31E970 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

void func_pvp_0031E9CC(void *self, s32 arg1) {
    if (func_pvp_0031BD94()) {
        func_pvp_003EED24(arg1, self, -1, -1);
    }
}

struct SP31EA14;
struct SP31EA14 { PAD(0, 0x2C); s32 unk2C; };
void func_pvp_0031EA14(SP31EA14 *self) {
    writeLong(self->unk2C);
}

struct SP31EAD0;
struct SP31EAD0_2;
struct SP31EAD0_1;
struct SP31EAD0 { PAD(0, 0x2C); s32 unk2C; };
struct SP31EAD0_2 { PAD(0, 0x14); };
struct SP31EAD0_1 : Virtuals<SP31EAD0_2, 9> { virtual void v10(s32); };
void func_pvp_0031EAD0(SP31EAD0 *self, SP31EAD0_1 *arg1) {
    self->unk2C = readLong();
    if (arg1) {
        arg1->v10(self->unk2C);
    }
}

}
