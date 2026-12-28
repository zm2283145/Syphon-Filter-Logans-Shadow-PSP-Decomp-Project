/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP2AD480;
struct SP2AD480 { void *unk0; PAD(4, 0x18); void *unk18; };
extern char D_pvp_0068C264[];
extern char D_pvp_0068C34C[];
void func_pvp_002A8A90(void *, s32);
void func_pvp_003DCEF4(void *);
void func_pvp_002AD480(SP2AD480 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_0068C264;
        self->unk18 = D_pvp_0068C34C;
        func_pvp_002A8A90(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

void func_pvp_002AD4E8(void) {
}

void func_pvp_002A8BCC(void *);
void func_pvp_002AD4F0(void *self) {
    func_pvp_002A8BCC(self);
}

struct SP2AD600;
struct SP2AD600 { PAD(0, 0x20); void *unk20; };
void func_pvp_002A4074(void *, s32);
void func_pvp_002A8E00(void *);
void func_pvp_002AD600(SP2AD600 *self) {
    func_pvp_002A8E00(self);
    func_pvp_002A4074(self->unk20, 5);
}

void func_pvp_002A9188(void *);
void func_pvp_002AD630(void *self) {
    func_pvp_002A9188(self);
}

struct SP2AD64C_1;
struct SP2AD64C;
struct SP2AD64C_1 : Virtuals<void, 9> { virtual void v10(); };
struct SP2AD64C : SP2AD64C_1 { PAD(4, 0x5C); s32 unk5C; };
void func_pvp_002A8E30(void *);
void func_pvp_002AD64C(SP2AD64C *self) {
    if (self->unk5C < 2) {
        self->v10();
    } else {
        func_pvp_002A8E30(self);
    }
}

struct SP2AD7DC;
struct SP2AD7DC { PAD(0, 0x5C); s32 unk5C; };
extern void *D_pvp_006692FC;
void func_pvp_00067ECC(void *, s32);
void func_pvp_002AD7DC(SP2AD7DC *self) {
    func_pvp_00067ECC(D_pvp_006692FC, self->unk5C - 1);
}

extern char D_pvp_00616950[];
char *func_pvp_002ADBB4(void) {
    return D_pvp_00616950;
}

}
