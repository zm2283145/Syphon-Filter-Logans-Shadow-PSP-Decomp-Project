/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_005DAD70[];
char *func_001F8274(void) { return D_005DAD70; }

void func_001F8480(void) {}
void *func_001F8494(void *self) { return self; }
void *func_001F849C(void *self) { return self; }

extern void *D_00628A7C;
void func_003B2F3C(void *, void *, s32);
void func_001F84E8(void *self, s32 arg) { func_003B2F3C(D_00628A7C, self, arg); }

extern void *D_0069AB9C;
void **func_003EEFA0(void);
void func_003ABC90(void *, void *);
void func_001F8510(void) {
    void *first = D_0069AB9C;
    func_003ABC90(first, *func_003EEFA0());
}

void *func_001F8544(void *self) { return self; }
void *func_001F854C(void *self) { return self; }

extern char D_0065C44C[];
void func_00384CF0(void *, s32);
void func_003844E4(void *);
struct S1F8554 { PAD(0, 0x24); void *unk24; };
void func_001F8554(S1F8554 *self, s32 flags) {
    if (self) {
        self->unk24 = D_0065C44C;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern s32 D_0069ABA4;
s32 func_001F85B0(void) { return D_0069ABA4; }

void func_001F8688(void) {}

void func_001F8688(void);
s32 func_001F8690(void) {
    func_001F8688();
    return 0;
}

void func_001F89C4(void) {}

void *func_001F8250(void);
void func_0043BCD4(void *);
void func_001F8B98(void) { func_0043BCD4(func_001F8250()); }

void func_001F8B98(void);
s32 func_001F8BBC(void) {
    func_001F8B98();
    return 0;
}

void *func_001F8494(void *);
struct S1F8DF8_0 { PAD(0, 8); s32 unk8; };
struct S1F8DF8 { void *unk0; };
s32 func_001F8DF8(S1F8DF8 *self) { return ((S1F8DF8_0 *)func_001F8494(self->unk0))->unk8; }

struct S1F9218_0 { PAD(0, 8); s32 unk8; };
struct S1F9218 { void *unk0; };
s32 func_001F9218(S1F9218 *self) { return ((S1F9218_0 *)func_001F8494(self->unk0))->unk8; }

void func_001F96B4(void *);
struct S1F96E4 { void *unk0; };
void func_001F96E4(S1F96E4 *self) { func_001F96B4(self->unk0); }

void func_001F9798(void *);
struct S1F97CC { void *unk0; };
s32 func_001F97CC(S1F97CC *self) {
    func_001F9798(self->unk0);
    return 0;
}

void func_001F9848(void *);
struct S1F9878 { void *unk0; };
s32 func_001F9878(S1F9878 *self) {
    func_001F9848(self->unk0);
    return 0;
}

void func_001F9898(void *);
struct S1F98CC { void *unk0; };
s32 func_001F98CC(S1F98CC *self) {
    func_001F9898(self->unk0);
    return 0;
}

void func_001F9C70(void *);
struct S1F9C98 { void *unk0; };
s32 func_001F9C98(S1F9C98 *self) {
    func_001F9C70(self->unk0);
    return 0;
}

void *func_002DA9AC(void *);
void func_001FA6AC(void *);
struct S1FA6DC { void *unk0; };
s32 func_001FA6DC(S1FA6DC *self) {
    func_001FA6AC(func_002DA9AC(self->unk0));
    return 0;
}

void func_001FADB4(void *);
struct S1FADE4 { void *unk0; };
void func_001FADE4(S1FADE4 *self) { func_001FADB4(self->unk0); }

extern char D_0069ABD0[];
char *func_001FAF68(void) { return D_0069ABD0; }

extern char D_0066649C[];
void func_0043C018(void *, void *, void *);
void func_001FAF74(void) {
    func_0043C018(D_0066649C, (void *)0, (void *)0x80);
}

extern char D_0066651C[];
void func_001FAF9C(void) {
    func_0043C018(D_0066651C, (void *)0, (void *)0x80);
}

char *func_001FAFC4(void) { return D_0066651C; }

extern char D_006434E8[];
void func_003EE948(void *, s32);
struct S55B65C { PAD(0, 0x10); void *unk10; };
void func_0055B65C(S55B65C *self, s32 flags) {
    if (self) {
        self->unk10 = D_006434E8;
        func_003EE948(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
