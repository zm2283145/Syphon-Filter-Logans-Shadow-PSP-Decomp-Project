/* Functions between 0x000000 and 0x010000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SPAA4;
struct SPAA4_1;
struct SPAA4 { PAD(0, 0x20); s32 unk20; PAD(0x24, 0x2C); s8 unk2C; };
struct SPAA4_1 { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x30); };
extern char D_pvp_00663820[];
extern char D_pvp_006961F4[];
extern char D_pvp_006D52C8[];
void func_pvp_00000978(SPAA4 *self, s32 arg1);
void func_pvp_003DD6AC(void *, void *);
void func_pvp_003DD71C(void *, s32);
void func_pvp_003EB6EC(void *);
void func_pvp_00000AA4(s32 arg0) {
    SPAA4_1 local;
    func_pvp_003DD6AC(&local, D_pvp_006D52C8);
    local.unk28 = D_pvp_006961F4;
    local.unk28 = D_pvp_00663820;
    func_pvp_003EB6EC(&local);
    func_pvp_00000978((SPAA4 *)&local, arg0);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

struct SP8B30_2;
struct SP8B30_3;
struct SP8B30_1;
struct SP8B30;
struct SP8B30_4;
struct SP8B30_2 { PAD(0, 0x14); };
struct SP8B30_3 : Virtuals<SP8B30_2, 25> { virtual void v26(s32); };
struct SP8B30_1 : SP8B30_3 { PAD(0x18, 0x2C); s32 unk2C; };
struct SP8B30 { PAD(0, 0x11C); SP8B30_1 *unk11C; };
struct SP8B30_4 {
    PAD(0, 0x14);
    void *unk14;
    PAD(0x18, 0x10C);
    s32 unk10C;
    PAD(0x110, 0x11C);
    void *unk11C;
    PAD(0x120, 0x130);
    s32 unk130;
};
extern char D_pvp_005F4744[];
extern void *D_pvp_0063E63C;
extern char D_pvp_006640F8[];
extern void *D_pvp_00664524;
void func_pvp_00006E98(SP8B30 *self);
void func_pvp_00008B1C(void *, void *);
void func_pvp_0015CF34(void *, void *, s32);
void func_pvp_001F4030(void *, s32);
void func_pvp_0033816C(void *);
void func_pvp_003DCBD4(void *, s32);
void func_pvp_003DCC04(s32);
void func_pvp_003DCEF4(void *);
void func_pvp_0044E13C(void *, f32);
void func_pvp_00008B30(SP8B30_4 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_006640F8;
        func_pvp_00006E98((SP8B30 *)self);
        if (self->unk130) {
            func_pvp_003DCBD4(D_pvp_005F4744, 0x2C2);
            func_pvp_003DCC04(self->unk130);
        }
        if (self->unk10C) {
            func_pvp_003DCBD4(D_pvp_005F4744, 0x2C5);
            func_pvp_003DCC04(self->unk10C);
        }
        func_pvp_0033816C(self->unk11C);
        if (self->unk11C) {
            func_pvp_0044E13C(self->unk11C, 0.1f);
        }
        if (D_pvp_0063E63C) {
            func_pvp_00008B1C(D_pvp_0063E63C, self);
        }
        func_pvp_0015CF34(D_pvp_00664524, self, 0xE);
        func_pvp_001F4030(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
