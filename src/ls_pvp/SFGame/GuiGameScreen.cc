/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "pvp/stream.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

extern char D_pvp_005FBDB8[];
char *func_pvp_00095504(void) {
    return D_pvp_005FBDB8;
}

extern char D_pvp_005FBDC4[];
char *func_pvp_00095510(void) {
    return D_pvp_005FBDC4;
}

struct SP9588C;
struct SP9588C { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006961F4[];
void func_pvp_003DCEF4(void *);
void func_pvp_003DD71C(void *, s32);
void func_pvp_0009588C(SP9588C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP958E8;
struct SP958E8 { PAD(0, 0x2C); s32 unk2C; s32 unk30; };
void func_pvp_000958E8(SP958E8 *self) {
    writeLong(self->unk2C);
    writeLong(self->unk30);
}

extern s32 D_pvp_006E5B68;
s32 func_pvp_00095D98(void) {
    return D_pvp_006E5B68;
}

struct SP95E68;
struct SP95E68 { PAD(0, 0x28); void *unk28; };
void func_pvp_00095E68(SP95E68 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

void func_pvp_00095EC4(void) {
}

extern s32 D_pvp_006E5B70;
s32 func_pvp_00095F0C(void) {
    return D_pvp_006E5B70;
}

struct SP98BB8;
struct SP98BB8 { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006B4530[];
extern char D_pvp_006E5B74[];
void func_pvp_00095ECC(void);
void func_pvp_003DD6AC(void *, void *);
void func_pvp_003EB6EC(void *);
void func_pvp_00098BB8(void) {
    SP98BB8 local;
    func_pvp_003DD6AC(&local, D_pvp_006E5B74);
    local.unk28 = D_pvp_006961F4;
    local.unk28 = D_pvp_006B4530;
    func_pvp_003EB6EC(&local);
    func_pvp_00095ECC();
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

struct SP5ADCC0;
struct SP5ADCC0 { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006B4088[];
void func_pvp_005ADCC0(SP5ADCC0 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006B4088;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
