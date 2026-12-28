/* Functions between 0x2A0000 and 0x2B0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP2A39B0;
struct SP2A39B0_1;
struct SP2A39B0 { PAD(0, 8); void *unk8; };
struct SP2A39B0_1 { s32 unk0; s32 unk4; void *unk8; };
extern char D_pvp_0068B930[];
SP2A39B0_1 *func_pvp_002A3E5C(SP2A39B0_1 *self);
SP2A39B0 *func_pvp_002A39B0(SP2A39B0 *self) {
    (void)func_pvp_002A3E5C((SP2A39B0_1 *)self);
    self->unk8 = D_pvp_0068B930;
    return self;
}

struct SP2A39E4;
struct SP2A39E4_1;
struct SP2A39E4 { PAD(0, 8); void *unk8; };
struct SP2A39E4_1 { PAD(0, 4); s32 unk4; void *unk8; };
void func_pvp_002A3E7C(SP2A39E4_1 *self, s32 arg1);
void func_pvp_003DCEF4(void *);
void func_pvp_002A39E4(SP2A39E4 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_pvp_0068B930;
        func_pvp_002A3E7C((SP2A39E4_1 *)self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP2A85D8;
struct SP2A85D8_1;
struct SP2A85D8 { PAD(0, 0x28); void *unk28; };
struct SP2A85D8_1 { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x38); };
extern char D_pvp_006961F4[];
SP2A85D8 *func_pvp_002A7844(SP2A85D8 *self);
void func_pvp_002A794C(void *self, s32 arg1);
void func_pvp_003DD71C(void *, s32);
void func_pvp_003EB6EC(void *);
void func_pvp_002A85D8(s32 arg0) {
    SP2A85D8_1 local;
    (void)func_pvp_002A7844((SP2A85D8 *)&local);
    func_pvp_003EB6EC(&local);
    func_pvp_002A794C(&local, arg0);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

struct SP2A862C;
struct SP2A862C_1;
struct SP2A862C_2;
struct SP2A862C_3;
struct SP2A862C { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x30); s32 unk30; s32 unk34; };
struct SP2A862C_1 { PAD(0, 0x28); void *unk28; };
struct SP2A862C_2 { PAD(0, 0x30); s32 unk30; s32 unk34; };
struct SP2A862C_3 { char unk0[60]; };
SP2A862C *func_pvp_002A7A68(SP2A862C *self);
void func_pvp_002A7B0C(SP2A862C_1 *self, s32 arg1);
void func_pvp_002A7CD8(SP2A862C_2 *self, s32 arg1);
void func_pvp_002A862C(s32 arg0) {
    SP2A862C_3 local;
    (void)func_pvp_002A7A68((SP2A862C *)&local);
    func_pvp_003EB6EC(&local);
    func_pvp_002A7CD8((SP2A862C_2 *)&local, arg0);
    func_pvp_002A7B0C((SP2A862C_1 *)&local, 2);
}

struct SP2A8674;
struct SP2A8674_1;
struct SP2A8674 { PAD(0, 0x1C); s32 unk1C; s32 unk20; };
struct SP2A8674_1 { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x38); };
extern char D_pvp_0068BD38[];
extern char D_pvp_006DB810[];
void func_pvp_00073938(void *, void *);
void func_pvp_002A7F48(SP2A8674 *self, s32 arg1);
void func_pvp_002A8674(s32 arg0) {
    SP2A8674_1 local;
    func_pvp_00073938(&local, D_pvp_006DB810);
    local.unk28 = D_pvp_0068BD38;
    func_pvp_003EB6EC(&local);
    func_pvp_002A7F48((SP2A8674 *)&local, arg0);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

struct SP2A86DC;
struct SP2A86DC_1;
struct SP2A86DC_2;
struct SP2A86DC_3;
struct SP2A86DC {
    PAD(0, 0x28);
    void *unk28;
    PAD(0x2C, 0x30);
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
};
struct SP2A86DC_1 { PAD(0, 0x28); void *unk28; };
struct SP2A86DC_2 { PAD(0, 0x30); s32 unk30; s32 unk34; };
struct SP2A86DC_3 { char unk0[72]; };
SP2A86DC *func_pvp_002A8080(SP2A86DC *self);
void func_pvp_002A8160(SP2A86DC_1 *self, s32 arg1);
void func_pvp_002A8368(SP2A86DC_2 *self, s32 arg1);
void func_pvp_002A86DC(s32 arg0) {
    SP2A86DC_3 local;
    (void)func_pvp_002A8080((SP2A86DC *)&local);
    func_pvp_003EB6EC(&local);
    func_pvp_002A8368((SP2A86DC_2 *)&local, arg0);
    func_pvp_002A8160((SP2A86DC_1 *)&local, 2);
}

}
