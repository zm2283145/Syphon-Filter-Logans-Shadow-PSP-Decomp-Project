/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_00634F68[];
void func_0036ACE0(void *, s32);
void func_003844E4(void *);
struct S9F44C { PAD(0, 8); void *unk8; };
void func_0009F44C(S9F44C *self, s32 flags) {
    if (self) {
        self->unk8 = D_00634F68;
        func_0036ACE0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_0009FB7C(void) {}

struct SA1A20 { PAD(0, 0x4b4); s32 unk4B4; };
void func_000A1A20(SA1A20 *self, s32 value) { self->unk4B4 = value; }

extern char D_005C9360[];
char *func_000A1FCC(void) { return D_005C9360; }

void func_000A0928(void);
void func_000A2034(void) { func_000A0928(); }

void func_000A22BC(void);
s32 func_000A22FC(void) {
    func_000A22BC();
    return 0;
}

void func_000A231C(void) { func_000A22BC(); }

void func_000A2360(void);
s32 func_000A238C(void) {
    func_000A2360();
    return 0;
}

void func_000A23AC(void);
s32 func_000A23D8(void) {
    func_000A23AC();
    return 0;
}

void *func_002DA9AC(void *);
void func_000A246C(void *);
struct SA24A0 { void *unk0; };
s32 func_000A24A0(SA24A0 *self) {
    func_000A246C(func_002DA9AC(self->unk0));
    return 0;
}

void func_000A24C8(void);
s32 func_000A24F4(void) {
    func_000A24C8();
    return 0;
}

void func_000A2564(void *);
struct SA2598 { void *unk0; };
s32 func_000A2598(SA2598 *self) {
    func_000A2564(self->unk0);
    return 0;
}

void func_000A25B8(void *);
struct SA25EC { void *unk0; };
s32 func_000A25EC(SA25EC *self) {
    func_000A25B8(self->unk0);
    return 0;
}

extern char D_00641290[];
void func_00384CF0(void *, s32);
struct S551FE0 { PAD(0, 0x24); void *unk24; };
void func_00551FE0(S551FE0 *self, s32 flags) {
    if (self) {
        self->unk24 = D_00641290;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_000A20C0(void);
extern char D_00622CFC[];
extern char D_005C93B8[];
extern char D_00622CF8[];
void func_003ACAC8(void *, void *, void *, void *, void *);
void func_00590D54(void) {
    func_003ACAC8((void *)func_000A20C0, D_00622CFC, D_005C93B8, (void *)1, D_00622CF8);
}

void func_000A2168(void);
extern char D_005C93C0[];
extern char D_00622CEC[];
void func_00590DD4(void) {
    func_003ACAC8((void *)func_000A2168, D_00622CFC, D_005C93C0, (void *)1, D_00622CEC);
}

void func_000A2540(void);
extern char D_005C942C[];
extern char D_00622CF4[];
void func_005910AC(void) {
    func_003ACAC8((void *)func_000A2540, D_00622CFC, D_005C942C, (void *)1, D_00622CF4);
}

}
