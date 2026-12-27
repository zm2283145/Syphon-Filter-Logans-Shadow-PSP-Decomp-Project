/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_005CA3E8[];
char *func_000A9030(void) { return D_005CA3E8; }

extern char D_0065C44C[];
void func_00384CF0(void *, s32);
void func_003844E4(void *);
struct SA903C { PAD(0, 0x24); void *unk24; };
void func_000A903C(SA903C *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern s32 D_00686B40;
s32 func_000A9098(void) { return D_00686B40; }

extern void *D_00686B48;
void **func_00384DA8(void);
void func_003ABC90(void *, void *);
void func_000A919C(void) {
    void *first = D_00686B48;
    func_003ABC90(first, *func_00384DA8());
}

void *func_000A91D0(void *self) { return self; }

extern char D_0063544C[];
void func_002EBA00(void *, s32);
struct SA91D8 { void *unk0; };
void func_000A91D8(SA91D8 *self, s32 flags) {
    if (self) {
        self->unk0 = D_0063544C;
        func_002EBA00(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_005CA464[];
char *func_000AA8E8(void) { return D_005CA464; }

void *func_000A91D0(void *);
struct SAA960_0 { PAD(0, 0x28); s32 unk28; };
struct SAA960 { void *unk0; };
s32 func_000AA960(SAA960 *self) { return ((SAA960_0 *)func_000A91D0(self->unk0))->unk28; }

struct SAA980_0 { PAD(0, 0x2c); s32 unk2C; };
struct SAA980 { void *unk0; };
s32 func_000AA980(SAA980 *self) { return ((SAA980_0 *)func_000A91D0(self->unk0))->unk2C; }

s32 func_000AAB88(void) { return 0; }

}
