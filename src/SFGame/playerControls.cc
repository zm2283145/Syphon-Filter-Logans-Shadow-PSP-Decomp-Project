/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

extern char D_0066080C[];
void func_003844E4(void *);
struct S1CEDD8 { PAD(0, 0x20); void *unk20; };
void func_001CEDD8(S1CEDD8 *self, s32 flags) {
    if (self) {
        self->unk20 = D_0066080C;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S1CF488 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_001CF488(S1CF488 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_001CF4A4(void) { return 0; }
s32 func_001CF4AC(void) { return 1; }
void func_001CF4B4(void) {}
void func_001CF4BC(void) {}
void func_001CF4C4(void) {}
void func_001CF4CC(void) {}
s32 func_001CF4D4(void) { return 1; }
void func_001CF4DC(void) {}

struct S1CF4E4 { PAD(0, 0x28); s8 unk28; };
void func_001CF4E4(S1CF4E4 *self) { self->unk28 |= 1; }

struct S1CF4F4 { PAD(0, 0x28); s8 unk28; };
void func_001CF4F4(S1CF4F4 *self) { self->unk28 &= ~1; }

struct S1CF508 { PAD(0, 0x28); s8 unk28; };
s32 func_001CF508(S1CF508 *self) { return self->unk28 & 1; }

s32 func_001CF514(void) { return 0; }
void func_001CF51C(void) {}
s32 func_001CF524(void) { return 0; }
s32 func_001CF52C(void) { return 0; }
s32 func_001CF534(void) { return 0; }
s32 func_001CF53C(void) { return 0; }
s32 func_001CF544(void) { return 0; }
s32 func_001CF54C(void) { return 0; }
void func_001CF554(void) {}

struct S1CF55C { PAD(0, 0x29); s8 bits : 3; s8 flag : 1; };
void func_001CF55C(S1CF55C *self, u8 value) { self->flag = value; }

extern char D_006765D0[];
struct S1CF5B8 { PAD(0, 0x38); char *unk38; };
char *func_001CF5B8(S1CF5B8 *self) { return self->unk38 ? self->unk38 + 0xA0 : D_006765D0; }

struct S1CF5D8 { PAD(0, 0x10); VEntry *unk10; };
void func_001CF5D8(S1CF5D8 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S1CF604 { PAD(0, 0x10); VEntry *unk10; };
void func_001CF604(S1CF604 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S1CF634 { PAD(0, 0x10); VEntry *unk10; };
void func_001CF634(S1CF634 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

s32 func_001CF660(void) { return 0; }
s32 func_001CF668(void) { return 0; }
f32 func_001CF670(void) { return 1.0f; }
s32 func_001CF67C(void) { return 0; }
s32 func_001CF684(void) { return 1; }
s32 func_001CF68C(void) { return 0; }
f32 func_001CF694(void) { return 0.0f; }
void func_001CF69C(void) {}
s32 func_001CF6A4(void) { return -1; }
s32 func_001CF6AC(void) { return 1; }
f32 func_001CF6D4(void) { return 0.0f; }
void func_001CF6DC(void) {}
void func_001CF6E4(void) {}
void func_001CF6EC(void) {}
void func_001CF6F4(void) {}
void func_001CF6FC(void) {}
void func_001CF704(void) {}

extern char D_005D8FD4[];
char *func_001CF70C(void) { return D_005D8FD4; }

void *func_001CF888(void *self) { return self; }
void *func_001CF890(void *self) { return self; }

struct S1CF898 { PAD(0, 0x54); s32 unk54; };
s32 func_001CF898(S1CF898 *self) { return self->unk54; }

void *func_001CF9B8(char *self) { return self + 0xB0; }

extern void *D_0069A680;
void **func_00384DA8(void);
void func_003ABC90(void *, void *);
void func_001CFAF0(void) {
    void *first = D_0069A680;
    func_003ABC90(first, *func_00384DA8());
}

void *func_001CFB24(void *self) { return self; }

void func_001CD794(void *);
struct S1CFD64 { PAD(0, 0x104); void *unk104; };
void func_001CFD64(S1CFD64 *self) { func_001CD794(self->unk104); }

struct S1CFE08_104 { PAD(0, 0x270); s32 unk270; };
struct S1CFE08 { PAD(0, 0x104); S1CFE08_104 *unk104; };
s32 func_001CFE08(S1CFE08 *self) { return self->unk104->unk270; }

struct S1D4E00_104 { PAD(0, 0x28); s32 unk28; };
struct S1D4E00 { PAD(0, 0x104); S1D4E00_104 *unk104; };
s32 func_001D4E00(S1D4E00 *self) { return self->unk104->unk28; }

struct S1D4F0C { PAD(0, 0x10A); s8 bits : 6; s8 flag : 1; };
void func_001D4F0C(S1D4F0C *self, u8 value) { self->flag = value; }

void func_001D5578(void) {}
s32 func_001D5580(void) { return 0; }

void func_002084C8(void *);
struct S1D5AB8 { PAD(0, 0xe0); void *unkE0; };
void func_001D5AB8(S1D5AB8 *self) { func_002084C8(self->unkE0); }

extern char D_0069A6A0[];
char *func_001D7B60(void) { return D_0069A6A0; }

void *func_001D7BB8(void *self) { return self; }

void func_001D7BC0(void *);
struct S1D7C1C { void *unk0; };
s32 func_001D7C1C(S1D7C1C *self) {
    func_001D7BC0(self->unk0);
    return 0;
}

void *func_002DA9AC(void *);
void func_001D7C9C(void *);
struct S1D7D98 { void *unk0; };
s32 func_001D7D98(S1D7D98 *self) {
    func_001D7C9C(func_002DA9AC(self->unk0));
    return 0;
}

void func_001D7DC0(void *);
struct S1D7F48 { void *unk0; };
s32 func_001D7F48(S1D7F48 *self) {
    func_001D7DC0(func_002DA9AC(self->unk0));
    return 0;
}

void *func_001CFB24(void *);
struct S1D803C_0 { PAD(0, 0x2c); s32 unk2C; };
struct S1D803C { void *unk0; };
s32 func_001D803C(S1D803C *self) { return ((S1D803C_0 *)func_001CFB24(self->unk0))->unk2C; }

s32 func_001E018C(void) { return 0; }

extern char D_00641338[];
void func_00384CF0(void *, s32);
struct S55A134 { PAD(0, 0x24); void *unk24; };
void func_0055A134(S55A134 *self, s32 flags) {
    if (self) {
        self->unk24 = D_00641338;
        func_00384CF0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_005D8F94[];
char *func_005B2EC4(void) { return D_005D8F94; }

extern char D_005D8FB4[];
char *func_005B2ED0(void) { return D_005D8FB4; }

extern char D_005B2E4C[];
char *func_005B2FF8(void) { return D_005B2E4C; }

extern char D_005B2E68[];
char *func_005B3004(void) { return D_005B2E68; }

extern char D_005B2E84[];
char *func_005B3010(void) { return D_005B2E84; }

extern char D_005B2EA4[];
char *func_005B301C(void) { return D_005B2EA4; }

}
