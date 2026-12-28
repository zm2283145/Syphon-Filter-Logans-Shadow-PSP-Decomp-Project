/* Functions between 0x240000 and 0x250000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"


/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2476E8;
struct S2476E8_2;
struct S2476E8_1;
struct S2476E8 { PAD(0, 8); u8 unk8; };
struct S2476E8_2 { PAD(0, 0xB8); s32 unkB8; };
struct S2476E8_1 { S2476E8_2 *unk0; };
void func_002476A0(S2476E8 *self, u8 arg1);
void func_002476E8(S2476E8_1 *self, u8 arg1) {
    if (self->unk0 && self->unk0->unkB8) {
        func_002476A0((S2476E8 *)self, arg1);
    }
}

struct S24F860_2;
struct S24F860_1;
struct S24F860;
struct S24F860_2 { PAD(0, 0x10); };
struct S24F860_1 : Virtuals<S24F860_2, 0> { virtual void v1(s32); };
struct S24F860 { PAD(0, 0xC); void *unkC; PAD(0x10, 0x44); S24F860_1 *unk44; };
extern char D_005DFF88[];
extern char D_006463A8[];
extern char D_00647050[];
void func_0024F668(void *, s32);
void func_003841C4(void *, s32);
void func_003844E4(void *);
void func_0024F860(S24F860 *self, s32 arg1) {
    if (self) {
        self->unkC = D_00647050;
        func_0024F668(self, 0);
        if (self->unk44) {
            func_003841C4(D_005DFF88, 0x100);
            if (self->unk44) {
                self->unk44->v1(3);
            }
        }
        self->unkC = D_006463A8;
        if (arg1 & 1) {
            func_003844E4(self);
        }
    }
}

}
