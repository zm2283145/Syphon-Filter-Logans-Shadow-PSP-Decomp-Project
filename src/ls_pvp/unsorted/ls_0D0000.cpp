/* Functions between 0x0D0000 and 0x0E0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

s32 func_pvp_000D0F2C(void) {
    return 0;
}

struct SPD0F34;
struct SPD0F34 { PAD(0, 0x2C); s32 unk2C; s32 unk30; };
SPD0F34 *func_pvp_000D0F34(SPD0F34 *self) {
    self->unk2C = -1;
    self->unk30 = -1;
    return self;
}

struct SPD561C_2;
struct SPD561C_3;
struct SPD561C_1;
struct SPD561C;
struct SPD561C_2 { PAD(0, 0x14); };
struct SPD561C_3 : Virtuals<SPD561C_2, 0> { virtual void v1(s32); };
struct SPD561C_1 : Virtuals<SPD561C_3, 22> { virtual void v24(); };
struct SPD561C { PAD(0, 0x4C); SPD561C_1 *unk4C; };
void func_pvp_000D559C(SPD561C *self);
void func_pvp_00346DD8(void *);
void func_pvp_000D561C(void *self) {
    func_pvp_00346DD8(self);
    func_pvp_000D559C((SPD561C *)self);
}

extern s32 D_pvp_0065E8D4;
s32 func_pvp_000D9684(void) {
    return D_pvp_0065E8D4;
}

extern char D_pvp_00603990[];
char *func_pvp_000D9690(void) {
    return D_pvp_00603990;
}

struct SPD9C28;
struct SPD9C28 { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006961F4[];
void func_pvp_003DCEF4(void *);
void func_pvp_003DD71C(void *, s32);
void func_pvp_000D9C28(SPD9C28 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

extern s32 D_pvp_006E6630;
s32 func_pvp_000DA88C(void) {
    return D_pvp_006E6630;
}

struct SPDAA4C;
struct SPDAA4C { PAD(0, 0x28); void *unk28; };
void func_pvp_000DAA4C(SPDAA4C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

extern s32 D_pvp_006E6638;
s32 func_pvp_000DAFA0(void) {
    return D_pvp_006E6638;
}

}
