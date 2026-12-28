/* Functions between 0x2B0000 and 0x2C0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "pvp/stream.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP2B0278;
struct SP2B0278_1;
struct SP2B0278 { PAD(0, 0x38); s32 unk38; };
struct SP2B0278_1 { PAD(0, 0x48); s32 unk48; };
s32 func_pvp_002B01B8(SP2B0278 *self);
s32 func_pvp_0031BDB0(void);
void func_pvp_002B0278(SP2B0278_1 *self, s32 arg1) {
    if (func_pvp_002B01B8((SP2B0278 *)arg1) != func_pvp_0031BDB0()) {
        self->unk48 = func_pvp_002B01B8((SP2B0278 *)arg1);
    }
}

struct SP2B0C38;
struct SP2B0C38_1;
struct SP2B0C38_2;
struct SP2B0C38_3;
struct SP2B0C38_4;
struct SP2B0C38 { PAD(0, 0x28); void *unk28; };
struct SP2B0C38_1 { PAD(0, 0x28); void *unk28; s32 unk2C; s32 unk30; s32 unk34; s32 unk38; };
struct SP2B0C38_2 {
    PAD(0, 0x20);
    s32 unk20;
    PAD(0x24, 0x2C);
    s32 unk2C;
    void *unk30;
    s32 unk34;
    s32 unk38;
};
struct SP2B0C38_3 { PAD(0, 0x14); void *unk14; };
struct SP2B0C38_4 { char unk0[60]; };
void func_pvp_002AFEF4(SP2B0C38 *self, s32 arg1);
SP2B0C38_1 *func_pvp_002B05D0(SP2B0C38_1 *self);
void func_pvp_002B08FC(SP2B0C38_2 *self, SP2B0C38_3 *arg1);
void func_pvp_003EB6EC(void *);
void func_pvp_002B0C38(s32 self) {
    SP2B0C38_4 local;
    (void)func_pvp_002B05D0((SP2B0C38_1 *)&local);
    func_pvp_003EB6EC(&local);
    func_pvp_002B08FC((SP2B0C38_2 *)&local, (SP2B0C38_3 *)self);
    func_pvp_002AFEF4((SP2B0C38 *)&local, 2);
}

struct SP2B1908;
struct SP2B1908_1;
struct SP2B1908 { PAD(0, 0x94); s32 unk94; };
struct SP2B1908_1 { PAD(0, 0x44); s32 unk44; };
s32 func_pvp_002B2E60(SP2B1908_1 *self);
void func_pvp_002B1908(SP2B1908 *self, s32 arg1) {
    if (func_pvp_002B2E60((SP2B1908_1 *)arg1) != func_pvp_0031BDB0()) {
        self->unk94 = func_pvp_002B2E60((SP2B1908_1 *)arg1);
    }
}

struct SP2B2F74;
struct SP2B2F74_1;
struct SP2B2F74 { PAD(0, 0x28); void *unk28; };
struct SP2B2F74_1 { char unk0[112]; };
void func_pvp_002B2180(void *);
void func_pvp_002B22C0(SP2B2F74 *self, s32 arg1);
void func_pvp_002B2850(void *, void *);
void func_pvp_002B2F74(void *self) {
    SP2B2F74_1 local;
    func_pvp_002B2180(&local);
    func_pvp_003EB6EC(&local);
    func_pvp_002B2850(&local, self);
    func_pvp_002B22C0((SP2B2F74 *)&local, 2);
}

struct SP2B90C0;
struct SP2B90C0_2;
struct SP2B90C0_3;
struct SP2B90C0_4;
struct SP2B90C0_1;
struct SP2B90C0 { f32 unk0; f32 unk4; f32 unk8; };
struct SP2B90C0_2 { s32 unk0; };
struct SP2B90C0_3 { char unk0[1]; };
struct SP2B90C0_4 { char unk0[1]; };
struct SP2B90C0_1 {
    PAD(0, 0x1C);
    s32 unk1C;
    PAD(0x20, 0x2C);
    SP2B90C0_2 *unk2C;
    void *unk30;
    PAD(0x34, 0x40);
    SP2B90C0_3 unk40;
    PAD(0x41, 0x50);
    SP2B90C0_4 unk50;
    PAD(0x51, 0x60);
    s32 unk60;
    s32 unk64;
    s32 unk68;
    u8 unk6C;
};
void func_pvp_002B5824(SP2B90C0 *self);
void func_pvp_003EB1C0(void *);
void func_pvp_002B90C0(SP2B90C0_1 *self) {
    writeLong(self->unk2C->unk0);
    func_pvp_003EB1C0(self->unk30);
    func_pvp_002B5824((SP2B90C0 *)((char *)self + 0x40));
    func_pvp_002B5824((SP2B90C0 *)((char *)self + 80));
    writeLong(self->unk60);
    writeLong(self->unk64);
    writeLong(self->unk68);
    writeByte(self->unk6C);
    self->unk1C = 0x40;
}

struct SP2BB97C;
struct SP2BB97C_2;
struct SP2BB97C_1;
struct SP2BB97C_3;
struct SP2BB97C {
    PAD(0, 0x1C);
    s32 unk1C;
    PAD(0x20, 0x28);
    void *unk28;
    PAD(0x2C, 0x30);
    s32 unk30;
    s32 unk34;
    s32 unk38;
};
struct SP2BB97C_2 { PAD(0, 0x14); void *unk14; };
struct SP2BB97C_1 { PAD(0, 0x30); SP2BB97C_2 *unk30; PAD(0x34, 0x38); s32 unk38; };
struct SP2BB97C_3 { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x40); };
extern char D_pvp_006961F4[];
SP2BB97C *func_pvp_002BB434(SP2BB97C *self, s32 arg1, s32 arg2, s32 arg3);
void func_pvp_002BB780(SP2BB97C_1 *self, s32 arg1);
void func_pvp_003DD71C(void *, s32);
void func_pvp_002BB97C(s32 arg0) {
    SP2BB97C_3 local;
    (void)func_pvp_002BB434((SP2BB97C *)&local, -1, 0, 0);
    func_pvp_003EB6EC(&local);
    func_pvp_002BB780((SP2BB97C_1 *)&local, arg0);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

}
