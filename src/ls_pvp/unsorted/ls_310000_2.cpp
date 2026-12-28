/* Functions between 0x310000 and 0x320000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP31B788;
struct SP31B788_2;
struct SP31B788_1;
struct SP31B788_3;
struct SP31B788 { PAD(0, 0x2C); s32 unk2C; };
struct SP31B788_2 { PAD(0, 0x14); };
struct SP31B788_1 : Virtuals<SP31B788_2, 10> { virtual void v11(s32); };
struct SP31B788_3 { PAD(0, 0x28); void *unk28; s32 unk2C; PAD(0x30, 0x34); };
extern char D_pvp_00691F8C[];
extern char D_pvp_006961F4[];
extern char D_pvp_006D7A28[];
void func_pvp_0031B604(SP31B788 *self, SP31B788_1 *arg1);
void func_pvp_003DD6AC(void *, void *);
void func_pvp_003DD71C(void *, s32);
void func_pvp_003EB6EC(void *);
void func_pvp_0031B788(s32 self) {
    SP31B788_3 local;
    func_pvp_003DD6AC(&local, D_pvp_006D7A28);
    local.unk28 = D_pvp_006961F4;
    local.unk28 = D_pvp_00691F8C;
    local.unk2C = -1;
    func_pvp_003EB6EC(&local);
    func_pvp_0031B604((SP31B788 *)&local, (SP31B788_1 *)self);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

struct SP31C17C_3;
struct SP31C17C_1;
struct SP31C17C_2;
struct SP31C17C;
struct SP31C17C_3 { char unk0[1]; };
struct SP31C17C_1 { char unk0[1]; };
struct SP31C17C_2 { char unk0[1]; };
struct SP31C17C {
    void *unk0;
    PAD(4, 8);
    void *unk8;
    SP31C17C_3 unkC;
    PAD(0xD, 0x20);
    SP31C17C_1 unk20;
    PAD(0x21, 0x38);
    SP31C17C_2 unk38;
    PAD(0x39, 0x44);
};
void func_pvp_0031BCE4(s32 arg0);
void func_pvp_0031BD30(s32 arg0);
s32 func_pvp_004F1F74(void *);
void func_pvp_004F2B08(void *);
void func_pvp_004F484C(void);
void func_pvp_005032C4(void);
void func_pvp_005265B0(void *);
void func_pvp_005265C8(void *);
void func_pvp_0052F888(void *);
void func_pvp_0052F8C0(void *);
void func_pvp_00536E90(void *);
void func_pvp_0055D74C(void);
s32 func_pvp_0031C17C(void) {
    SP31C17C local;
    local.unk0 = (void *)func_pvp_0031BCE4;
    local.unk8 = (void *)func_pvp_0031BD30;
    s32 value = 0;
    if (!func_pvp_004F1F74(&local)) {
        value = 1;
    }
    func_pvp_0052F888(&local.unkC);
    func_pvp_0052F8C0(&local.unkC);
    func_pvp_004F2B08(&local.unk20);
    func_pvp_00536E90(&local.unk20);
    func_pvp_0055D74C();
    func_pvp_004F484C();
    func_pvp_005032C4();
    func_pvp_005265B0(&local.unk38);
    func_pvp_005265C8(&local.unk38);
    return value;
}

struct SP31EC54;
struct SP31EC54_2;
struct SP31EC54_1;
struct SP31EC54_3;
struct SP31EC54 { PAD(0, 0x2C); s32 unk2C; };
struct SP31EC54_2 { PAD(0, 0x14); };
struct SP31EC54_1 : Virtuals<SP31EC54_2, 9> { virtual void v10(s32); };
struct SP31EC54_3 { PAD(0, 0x28); void *unk28; s32 unk2C; PAD(0x30, 0x34); };
extern char D_pvp_00692070[];
extern char D_pvp_006D7A24[];
void func_pvp_0031EAD0(SP31EC54 *self, SP31EC54_1 *arg1);
void func_pvp_0031EC54(s32 self) {
    SP31EC54_3 local;
    func_pvp_003DD6AC(&local, D_pvp_006D7A24);
    local.unk28 = D_pvp_006961F4;
    local.unk28 = D_pvp_00692070;
    local.unk2C = -1;
    func_pvp_003EB6EC(&local);
    func_pvp_0031EAD0((SP31EC54 *)&local, (SP31EC54_1 *)self);
    local.unk28 = D_pvp_006961F4;
    func_pvp_003DD71C(&local, 0);
}

}
