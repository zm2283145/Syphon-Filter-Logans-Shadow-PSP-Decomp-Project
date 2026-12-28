/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "pvp/stream.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP9F5CC;
struct SP9F5CC { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006961F4[];
void func_pvp_003DCEF4(void *);
void func_pvp_003DD71C(void *, s32);
void func_pvp_0009F5CC(SP9F5CC *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP9F628;
struct SP9F628 { PAD(0, 0x2C); s32 unk2C; s32 unk30; u8 unk34; };
void func_pvp_0009F628(SP9F628 *self) {
    writeLong(self->unk2C);
    writeLong(self->unk30);
    writeByte(self->unk34);
}

struct SPA0F64;
struct SPA0F64 {
    PAD(0, 0x20);
    s32 unk20;
    PAD(0x24, 0x28);
    void *unk28;
    s32 unk2C;
    s32 unk30;
    s8 unk34;
    PAD(0x35, 0x38);
};
extern s32 D_pvp_0064E580;
extern char D_pvp_006B4648[];
extern char D_pvp_006E5CE4[];
void func_pvp_003DD6AC(void *, void *);
void func_pvp_003EB6EC(void *);
void func_pvp_000A0F64(s32 arg0) {
    SPA0F64 local;
    func_pvp_003DD6AC(&local, D_pvp_006E5CE4);
    local.unk28 = D_pvp_006961F4;
    local.unk28 = D_pvp_006B4648;
    func_pvp_003EB6EC(&local);
    local.unk2C = readLong();
    local.unk30 = readLong();
    local.unk34 = readByte() != 0;
    local.unk20 = 1;
    ((void (*)(void *, s32, s32))D_pvp_0064E580)(&local, arg0, 0);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

}
