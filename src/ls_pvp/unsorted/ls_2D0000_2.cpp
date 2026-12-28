/* Functions between 0x2D0000 and 0x2E0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"
#include "pvp/inline.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP2DC7FC;
struct SP2DC7FC { PAD(0, 0x54); u8 unk54; };
void func_pvp_002DC414(SP2DC7FC *self, u8 arg1);
void func_pvp_00347004(void *);
void func_pvp_002DC7FC(void *self) {
    func_pvp_002DC414((SP2DC7FC *)self, 0);
    func_pvp_00347004(self);
}

struct SP2D75BC;
struct SP2D75BC_3;
struct SP2D75BC_2;
struct SP2D75BC_1;
struct SP2D75BC : Virtuals<void, 22> { virtual void v23(void *, s32); };
struct SP2D75BC_3 { PAD(0, 0xC); u16 unkC; };
struct SP2D75BC_2 { PAD(0, 0xC); u16 unkC; };
struct SP2D75BC_1 { PAD(0, 0x50); SP2D75BC_2 *unk50; PAD(0x54, 0x58); SP2D75BC_3 *unk58; };
extern char D_pvp_0061AA88[];
extern char D_pvp_0061AA98[];
extern char D_pvp_0061AAA4[];
extern char D_pvp_0061AAB4[];
extern char D_pvp_0061AABC[];
void *func_pvp_00338E78(void);
void *func_pvp_00338E84(void);
void func_pvp_0033DA54(void *, void *, void *);
SP2D75BC *func_pvp_00341BC8(void *, void *, void *);
void func_pvp_002D75BC(SP2D75BC_1 *self) {
    if (notEqual(self->unk50->unkC & 2, 0)) {
        SP2D75BC *value = func_pvp_00341BC8(func_pvp_00338E84(), D_pvp_0061AA88, D_pvp_0061AA98);
        func_pvp_0033DA54(func_pvp_00338E78(), self, value);
    } else {
        s32 value2 = 0;
        if (notEqual(self->unk58->unkC & 2, 0)) {
            value2 = 1;
        }
        SP2D75BC *value3 = func_pvp_00341BC8(func_pvp_00338E84(), D_pvp_0061AAA4, D_pvp_0061AAB4);
        value3->v23(D_pvp_0061AABC, value2);
        func_pvp_0033DA54(func_pvp_00338E78(), self, value3);
    }
}

}
