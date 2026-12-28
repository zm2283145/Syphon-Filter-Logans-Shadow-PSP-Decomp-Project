/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP69A00_2;
struct SP69A00_1;
struct SP69A00;
struct SP69A00_2 { char unk0[64]; };
struct SP69A00_1 { PAD(0, 0x14); };
struct SP69A00 : Virtuals<SP69A00_1, 65> { virtual void v66(void *); };
void func_pvp_001A23EC(void *, void *, s32);
void func_pvp_00069A00(s32 arg0, SP69A00 *arg1) {
    SP69A00_2 local;
    arg1->v66(&local);
    func_pvp_001A23EC(arg1, &local, 0);
}

extern s32 D_pvp_0063FC70;
void func_pvp_0006B3FC(s32 arg0) {
    D_pvp_0063FC70 = arg0;
}

s32 func_pvp_0006B408(void) {
    return D_pvp_0063FC70;
}

void func_pvp_0006B414(void) {
}

extern s32 D_pvp_006DB7DC;
s32 func_pvp_0006B41C(void) {
    return D_pvp_006DB7DC;
}

struct SP6B4DC;
struct SP6B4DC { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006961F4[];
void func_pvp_003DCEF4(void *);
void func_pvp_003DD71C(void *, s32);
void func_pvp_0006B4DC(SP6B4DC *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

void func_pvp_0006B538(void) {
}

extern s32 D_pvp_006DB7E4;
s32 func_pvp_0006B540(void) {
    return D_pvp_006DB7E4;
}

}
