/* Functions between 0x0A0000 and 0x0B0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"


/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct SA34A0_3;
struct SA34A0_2;
struct SA34A0_1;
struct SA34A0;
struct SA34A0_4;
struct SA34A0_3 { PAD(0, 0xC); };
struct SA34A0_2 : Virtuals<SA34A0_3, 2> {
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
};
struct SA34A0_1 { PAD(0, 0x30); SA34A0_2 *unk30; };
struct SA34A0 : Virtuals<void, 33> { virtual void v34(void *, s32); };
struct SA34A0_4 {
    PAD(0, 0xE4);
    s32 unkE4;
    PAD(0xE8, 0x224);
    u8 unk224;
    PAD(0x225, 0x238);
    void *unk238;
};
SA34A0_1 *func_000A33AC(void *, s32);
SA34A0 *func_002DE1D8(void);
void func_002EBF30(void *, void *, s32, s32, s32);
void func_0036EBB8(void *, f32);
void func_0036EBD0(void *, f32);
void func_000A34A0(SA34A0_4 *self) {
    if (self->unk224) {
        SA34A0_1 *value = func_000A33AC(self, self->unkE4);
        if (value && value->unk30) {
            func_002EBF30(self, func_002DE1D8(), 0x10, 0, 0);
            value->unk30->v8();
            if (self->unk238) {
                func_0036EBB8(self->unk238, 10.0f);
                func_0036EBD0(self->unk238, 20.0f);
            }
        }
    }
}

struct SAB6DC;
struct SAB6DC { PAD(0, 0x50); u8 unk50; };
void func_000AB034(SAB6DC *);
void func_002ED248(void *, f32);
void func_000AB6DC(SAB6DC *self, f32 time) {
    func_002ED248(self, time * 2.0f);
    func_000AB034(self);
}

struct SAB718_1;
struct SAB718;
struct SAB718_1 { char unk0[128]; };
struct SAB718 { PAD(0, 0x50); u8 unk50; };
extern char D_005CA754[];
extern char D_005CA76C[];
extern char D_005CA774[];
extern char D_00605EDA[];
extern void *D_00628ED4;
extern s32 D_00629E4C;
void func_0005F898(void *, void *, s32, s32);
s32 func_00369D38(s32, void *);
s32 func_00369E10(s32, void *, s32);
void func_003ED944(void *, s32, void *, ...);
void func_000AB718(SAB718 *self) {
    SAB718_1 local;
    s32 value = func_00369E10(D_00629E4C, D_005CA754, 1);
    self->unk50 = value == 1;
    if (self->unk50) {
        func_003ED944(&local, 0x7F, D_005CA76C, D_00605EDA, func_00369D38(D_00629E4C, D_005CA774));
        func_0005F898(D_00628ED4, &local, 1, 1);
    }
}

}
