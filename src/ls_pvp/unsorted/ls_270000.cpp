/* Functions between 0x270000 and 0x280000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

s32 func_pvp_00270004(void) {
    return 0;
}

f32 func_pvp_0027000C(void) {
    return 1.0f;
}

s32 func_pvp_00270020(void) {
    return 1;
}

s32 func_pvp_00270028(void) {
    return 0;
}

f32 func_pvp_00270030(void) {
    return 0.0f;
}

void func_pvp_00270038(void) {
}

s32 func_pvp_00270040(void) {
    return -1;
}

struct SP270048;
struct SP270048 { PAD(0, 0x20); f32 unk20; };
s32 func_pvp_00270048(SP270048 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

s32 func_pvp_00270078(void) {
    return 0;
}

struct SP2703E8;
struct SP2703E8 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_002703E8(SP2703E8 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP2703F8;
struct SP2703F8 { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_002703F8(SP2703F8 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP27040C_2;
struct SP27040C_1;
struct SP27040C;
struct SP27040C_2 { PAD(0, 0x14); };
struct SP27040C_1 : Virtuals<SP27040C_2, 53> { virtual s32 v54(); };
struct SP27040C { PAD(0, 0x54); SP27040C_1 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_pvp_0027040C(SP27040C *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct SP27044C;
struct SP27044C { PAD(0, 0x58); s32 unk58; };
void func_pvp_0027044C(SP27044C *self, s32 arg1) {
    self->unk58 = arg1;
}

struct SP270454;
struct SP270454 { PAD(0, 0x86); s8 unk86; };
void func_pvp_00270454(SP270454 *self, s32 arg1) {
    self->unk86 = arg1;
}

struct SP27045C;
struct SP27045C { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_0027045C(SP27045C *self) {
    return self->unk54;
}

struct SP270464;
struct SP270464 { PAD(0, 0x54); s32 unk54; };
s32 func_pvp_00270464(SP270464 *self) {
    return self->unk54;
}

struct SP270474;
struct SP270474 { PAD(0, 0xB0); s32 unkB0; };
s32 func_pvp_00270474(SP270474 *self) {
    return self->unkB0;
}

struct SP270494_1;
struct SP270494;
struct SP270494_1 { PAD(0, 0x168); f32 unk168; };
struct SP270494 { PAD(0, 0xA0); SP270494_1 *unkA0; };
f32 func_pvp_00270494(SP270494 *self) {
    return self->unkA0->unk168;
}

struct SP2704A0;
struct SP2704A0 { PAD(0, 0x38); void *unk38; };
void func_pvp_004599A8(void *);
void func_pvp_002704A0(SP2704A0 *self) {
    func_pvp_004599A8(self->unk38);
}

s32 func_pvp_002704C4(void) {
    return 1;
}

struct SP270568;
struct SP270568 { PAD(0, 0x14); void *unk14; };
extern char D_pvp_00686D74[];
void func_pvp_00263024(void *, s32);
void func_pvp_003DCEF4(void *);
void func_pvp_00270568(SP270568 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_00686D74;
        func_pvp_00263024(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
