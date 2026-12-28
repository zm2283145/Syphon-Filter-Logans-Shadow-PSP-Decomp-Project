/* Functions between 0x0F0000 and 0x100000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"
#include "pvp/stream.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SPF3638;
struct SPF3638_1;
struct SPF3638_2;
struct SPF3638 { PAD(0, 0x20); s32 unk20; PAD(0x24, 0x30); s32 unk30; s32 unk34; s32 unk38; };
struct SPF3638_1 { PAD(0, 4); s32 unk4; PAD(8, 0x14); void *unk14; };
struct SPF3638_2 { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x44); };
extern char D_pvp_00674F4C[];
extern char D_pvp_006961F4[];
extern char D_pvp_006D7428[];
void func_pvp_00073938(void *, void *);
void func_pvp_000EFB64(SPF3638 *self, SPF3638_1 *arg1);
void func_pvp_003DD71C(void *, s32);
void func_pvp_003EB6EC(void *);
void func_pvp_000F3638(s32 self) {
    SPF3638_2 local;
    func_pvp_00073938(&local, D_pvp_006D7428);
    local.unk28 = D_pvp_00674F4C;
    func_pvp_003EB6EC(&local);
    func_pvp_000EFB64((SPF3638 *)&local, (SPF3638_1 *)self);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

struct SPFD990_2;
struct SPFD990_1;
struct SPFD990;
struct SPFD990_2 : Virtuals<void, 4> { virtual void v5(s32, s32); };
struct SPFD990_1 { PAD(0, 0xE0); SPFD990_2 *unkE0; };
struct SPFD990 { PAD(0, 0x28); void *unk28; s32 unk2C; s32 unk30; };
extern void *D_pvp_0066451C;
extern char D_pvp_006B50A8[];
extern char D_pvp_006E6780[];
void func_pvp_000F99BC(SPFD990_1 *self, s32 arg1, s32 arg2);
void func_pvp_003DD6AC(void *, void *);
void func_pvp_003EB10C(void *);
void func_pvp_000FD990(void) {
    SPFD990 local;
    func_pvp_003DD6AC(&local, D_pvp_006E6780);
    local.unk28 = D_pvp_006961F4;
    local.unk28 = D_pvp_006B50A8;
    func_pvp_003EB6EC(&local);
    local.unk2C = readLong();
    func_pvp_003EB10C(&local.unk30);
    func_pvp_000F99BC((SPFD990_1 *)D_pvp_0066451C, local.unk2C, local.unk30);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

}
