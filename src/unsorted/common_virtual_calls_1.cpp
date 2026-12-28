/* Functions that only make one virtual call.
   Which original files they came from is not known. */
#include "script.h"

extern "C" {

struct S31DB8 { PAD(0, 0x10); VEntry *unk10; };
void func_00031DB8(S31DB8 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S31DE4 { PAD(0, 0x10); VEntry *unk10; };
void func_00031DE4(S31DE4 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S31E14 { PAD(0, 0x10); VEntry *unk10; };
void func_00031E14(S31E14 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S32A80 { PAD(0, 0x10); VEntry *unk10; };
void func_00032A80(S32A80 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S32AB4 { PAD(0, 0x10); VEntry *unk10; };
void func_00032AB4(S32AB4 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S32AE4 { PAD(0, 0x10); VEntry *unk10; };
void func_00032AE4(S32AE4 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S34194 { PAD(0, 0x10); VEntry *unk10; };
void func_00034194(S34194 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S341C4 { PAD(0, 0x10); VEntry *unk10; };
void func_000341C4(S341C4 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S3DE38 { PAD(0, 0x10); VEntry *unk10; };
void func_0003DE38(S3DE38 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S3DE6C { PAD(0, 0x10); VEntry *unk10; };
void func_0003DE6C(S3DE6C *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S3DE9C { PAD(0, 0x10); VEntry *unk10; };
void func_0003DE9C(S3DE9C *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S4339C { PAD(0, 0x10); VEntry *unk10; };
void func_0004339C(S4339C *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S433D0 { PAD(0, 0x10); VEntry *unk10; };
void func_000433D0(S433D0 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S43400 { PAD(0, 0x10); VEntry *unk10; };
void func_00043400(S43400 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S436C4 { PAD(0, 0xc); VEntry *unkC; };
void func_000436C4(S436C4 *self) {
    VEntry *entry = &self->unkC[15];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S436F0 { PAD(0, 0xc); VEntry *unkC; };
void func_000436F0(S436F0 *self) {
    VEntry *entry = &self->unkC[16];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S47784 { PAD(0, 0x10); VEntry *unk10; };
void func_00047784(S47784 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S477B8 { PAD(0, 0x10); VEntry *unk10; };
void func_000477B8(S477B8 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S477E8 { PAD(0, 0x10); VEntry *unk10; };
void func_000477E8(S477E8 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S49400 { PAD(0, 0x10); VEntry *unk10; };
void func_00049400(S49400 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S49434 { PAD(0, 0x10); VEntry *unk10; };
void func_00049434(S49434 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S49464 { PAD(0, 0x10); VEntry *unk10; };
void func_00049464(S49464 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S57D84 { PAD(0, 0x10); VEntry *unk10; };
void func_00057D84(S57D84 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S57DB8 { PAD(0, 0x10); VEntry *unk10; };
void func_00057DB8(S57DB8 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S57DE8 { PAD(0, 0x10); VEntry *unk10; };
void func_00057DE8(S57DE8 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S6F6AC { PAD(0, 0x10); VEntry *unk10; };
void func_0006F6AC(S6F6AC *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S6F6E0 { PAD(0, 0x10); VEntry *unk10; };
void func_0006F6E0(S6F6E0 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S6F710 { PAD(0, 0x10); VEntry *unk10; };
void func_0006F710(S6F710 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S71528 { PAD(0, 0x10); VEntry *unk10; };
void func_00071528(S71528 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S71554 { PAD(0, 0x10); VEntry *unk10; };
void func_00071554(S71554 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S71584 { PAD(0, 0x10); VEntry *unk10; };
void func_00071584(S71584 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S726D0 { PAD(0, 0x10); VEntry *unk10; };
void func_000726D0(S726D0 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S72704 { PAD(0, 0x10); VEntry *unk10; };
void func_00072704(S72704 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S72734 { PAD(0, 0x10); VEntry *unk10; };
void func_00072734(S72734 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S7E550 { PAD(0, 0x10); VEntry *unk10; };
void func_0007E550(S7E550 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S7E584 { PAD(0, 0x10); VEntry *unk10; };
void func_0007E584(S7E584 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S7E5B4 { PAD(0, 0x10); VEntry *unk10; };
void func_0007E5B4(S7E5B4 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct SDA7A8 { PAD(0, 0x10); VEntry *unk10; };
void func_000DA7A8(SDA7A8 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct SDA7DC { PAD(0, 0x10); VEntry *unk10; };
void func_000DA7DC(SDA7DC *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct SDA80C { PAD(0, 0x10); VEntry *unk10; };
void func_000DA80C(SDA80C *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S13F5B4 { PAD(0, 0x10); VEntry *unk10; };
void func_0013F5B4(S13F5B4 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S13F5E8 { PAD(0, 0x10); VEntry *unk10; };
void func_0013F5E8(S13F5E8 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S13F618 { PAD(0, 0x10); VEntry *unk10; };
void func_0013F618(S13F618 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S15174C { PAD(0, 0x10); VEntry *unk10; };
void func_0015174C(S15174C *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S151780 { PAD(0, 0x10); VEntry *unk10; };
void func_00151780(S151780 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S19FF30 { PAD(0, 0x10); VEntry *unk10; };
void func_0019FF30(S19FF30 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S19FF64 { PAD(0, 0x10); VEntry *unk10; };
void func_0019FF64(S19FF64 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S19FF94 { PAD(0, 0x10); VEntry *unk10; };
void func_0019FF94(S19FF94 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S1A739C { PAD(0, 0x10); VEntry *unk10; };
void func_001A739C(S1A739C *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S1A73D0 { PAD(0, 0x10); VEntry *unk10; };
void func_001A73D0(S1A73D0 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S1A7400 { PAD(0, 0x10); VEntry *unk10; };
void func_001A7400(S1A7400 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S1E43B4 { PAD(0, 8); VEntry *unk8; };
void func_001E43B4(S1E43B4 *self) {
    VEntry *entry = &self->unk8[6];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S1EC600 { PAD(0, 0x10); VEntry *unk10; };
void func_001EC600(S1EC600 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S1EC634 { PAD(0, 0x10); VEntry *unk10; };
void func_001EC634(S1EC634 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S1EC664 { PAD(0, 0x10); VEntry *unk10; };
void func_001EC664(S1EC664 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S1ED118 { PAD(0, 0x10); VEntry *unk10; };
void func_001ED118(S1ED118 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S1ED144 { PAD(0, 0x10); VEntry *unk10; };
void func_001ED144(S1ED144 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S1ED174 { PAD(0, 0x10); VEntry *unk10; };
void func_001ED174(S1ED174 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S2076DC { PAD(0, 0x10); VEntry *unk10; };
void func_002076DC(S2076DC *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S207710 { PAD(0, 0x10); VEntry *unk10; };
void func_00207710(S207710 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S207740 { PAD(0, 0x10); VEntry *unk10; };
void func_00207740(S207740 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S2478C8 { PAD(0, 0xc); VEntry *unkC; };
void func_002478C8(S2478C8 *self, s32 arg1) {
    VEntry *entry = &self->unkC[56];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S2497E4 { PAD(0, 0xc); VEntry *unkC; };
void func_002497E4(S2497E4 *self, s32 arg1) {
    VEntry *entry = &self->unkC[56];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S24E67C { PAD(0, 0x10); VEntry *unk10; };
void func_0024E67C(S24E67C *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S24E6AC { PAD(0, 0x10); VEntry *unk10; };
void func_0024E6AC(S24E6AC *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S254C4C { PAD(0, 0xc); VEntry *unkC; };
void func_00254C4C(S254C4C *self, s32 arg1) {
    VEntry *entry = &self->unkC[56];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S2558C4 { PAD(0, 0x10); VEntry *unk10; };
void func_002558C4(S2558C4 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S2558F0 { PAD(0, 0x10); VEntry *unk10; };
void func_002558F0(S2558F0 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S255920 { PAD(0, 0x10); VEntry *unk10; };
void func_00255920(S255920 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S255C40 { PAD(0, 0xc); VEntry *unkC; };
void func_00255C40(S255C40 *self, s32 arg1) {
    VEntry *entry = &self->unkC[56];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S257844 { PAD(0, 0x10); VEntry *unk10; };
void func_00257844(S257844 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S257870 { PAD(0, 0x10); VEntry *unk10; };
void func_00257870(S257870 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S2578A0 { PAD(0, 0x10); VEntry *unk10; };
void func_002578A0(S2578A0 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S257F6C { PAD(0, 0xc); VEntry *unkC; };
void func_00257F6C(S257F6C *self, s32 arg1) {
    VEntry *entry = &self->unkC[56];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S261FB8 { PAD(0, 0x10); VEntry *unk10; };
void func_00261FB8(S261FB8 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S261FE4 { PAD(0, 0x10); VEntry *unk10; };
void func_00261FE4(S261FE4 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S262014 { PAD(0, 0x10); VEntry *unk10; };
void func_00262014(S262014 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S27F9D0 { PAD(0, 0xc); VEntry *unkC; };
void func_0027F9D0(S27F9D0 *self, s32 arg1) {
    VEntry *entry = &self->unkC[56];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S2940AC { PAD(0, 0x10); VEntry *unk10; };
void func_002940AC(S2940AC *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S2940E0 { PAD(0, 0x10); VEntry *unk10; };
void func_002940E0(S2940E0 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S294110 { PAD(0, 0x10); VEntry *unk10; };
void func_00294110(S294110 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S2D35A8 { PAD(0, 0x10); VEntry *unk10; };
void func_002D35A8(S2D35A8 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S2D35DC { PAD(0, 0x10); VEntry *unk10; };
void func_002D35DC(S2D35DC *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S2D360C { PAD(0, 0x10); VEntry *unk10; };
void func_002D360C(S2D360C *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S36F3FC { PAD(0, 0x10); VEntry *unk10; };
void func_0036F3FC(S36F3FC *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S36F430 { PAD(0, 0x10); VEntry *unk10; };
void func_0036F430(S36F430 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S36F460 { PAD(0, 0x10); VEntry *unk10; };
void func_0036F460(S36F460 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S377BA8 { PAD(0, 0xc); VEntry *unkC; };
void func_00377BA8(S377BA8 *self) {
    VEntry *entry = &self->unkC[15];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S377BD4 { PAD(0, 0xc); VEntry *unkC; };
void func_00377BD4(S377BD4 *self) {
    VEntry *entry = &self->unkC[16];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S3856B8 { PAD(0, 0x10); VEntry *unk10; };
void func_003856B8(S3856B8 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S3856EC { PAD(0, 0x10); VEntry *unk10; };
void func_003856EC(S3856EC *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S38571C { PAD(0, 0x10); VEntry *unk10; };
void func_0038571C(S38571C *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S387C00 { PAD(0, 0x10); VEntry *unk10; };
void func_00387C00(S387C00 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S387C34 { PAD(0, 0x10); VEntry *unk10; };
void func_00387C34(S387C34 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S387C64 { PAD(0, 0x10); VEntry *unk10; };
void func_00387C64(S387C64 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S3E6034 { PAD(0, 0x10); VEntry *unk10; };
void func_003E6034(S3E6034 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S3E6068 { PAD(0, 0x10); VEntry *unk10; };
void func_003E6068(S3E6068 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S3E6098 { PAD(0, 0x10); VEntry *unk10; };
void func_003E6098(S3E6098 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S3E7170 { PAD(0, 0x10); VEntry *unk10; };
void func_003E7170(S3E7170 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S3E71A4 { PAD(0, 0x10); VEntry *unk10; };
void func_003E71A4(S3E71A4 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S3E71D4 { PAD(0, 0x10); VEntry *unk10; };
void func_003E71D4(S3E71D4 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S45BBAC { VEntry *unk0; };
void func_0045BBAC(S45BBAC *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S463EBC { VEntry *unk0; };
void func_00463EBC(S463EBC *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4645FC { VEntry *unk0; };
void func_004645FC(S4645FC *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S464E98 { VEntry *unk0; };
void func_00464E98(S464E98 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4654B0 { VEntry *unk0; };
void func_004654B0(S4654B0 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S465A98 { VEntry *unk0; };
void func_00465A98(S465A98 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S466710 { VEntry *unk0; };
void func_00466710(S466710 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S466D38 { VEntry *unk0; };
void func_00466D38(S466D38 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S468364 { VEntry *unk0; };
void func_00468364(S468364 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S46859C { VEntry *unk0; };
void func_0046859C(S46859C *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4698F4 { VEntry *unk0; };
void func_004698F4(S4698F4 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S46AB74 { VEntry *unk0; };
void func_0046AB74(S46AB74 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S46B5A4 { VEntry *unk0; };
void func_0046B5A4(S46B5A4 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S46C478 { VEntry *unk0; };
void func_0046C478(S46C478 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S46E09C { VEntry *unk0; };
void func_0046E09C(S46E09C *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S46E3FC { VEntry *unk0; };
void func_0046E3FC(S46E3FC *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S46EA38 { VEntry *unk0; };
void func_0046EA38(S46EA38 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S46F6E4 { VEntry *unk0; };
void func_0046F6E4(S46F6E4 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S46FE20 { VEntry *unk0; };
void func_0046FE20(S46FE20 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S470480 { VEntry *unk0; };
void func_00470480(S470480 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4710F0 { VEntry *unk0; };
void func_004710F0(S4710F0 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S471EC8 { VEntry *unk0; };
void func_00471EC8(S471EC8 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4724D4 { VEntry *unk0; };
void func_004724D4(S4724D4 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S472C30 { VEntry *unk0; };
void func_00472C30(S472C30 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S472CB4 { VEntry *unk0; };
void func_00472CB4(S472CB4 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S473C3C { VEntry *unk0; };
void func_00473C3C(S473C3C *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S474278 { VEntry *unk0; };
void func_00474278(S474278 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S474CF4 { VEntry *unk0; };
void func_00474CF4(S474CF4 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4757F4 { VEntry *unk0; };
void func_004757F4(S4757F4 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4765C4 { VEntry *unk0; };
void func_004765C4(S4765C4 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S49DD50 { VEntry *unk0; };
void func_0049DD50(S49DD50 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S49E86C { VEntry *unk0; };
void func_0049E86C(S49E86C *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S49EA78 { VEntry *unk0; };
void func_0049EA78(S49EA78 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S49ED34 { VEntry *unk0; };
void func_0049ED34(S49ED34 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S49F0BC { VEntry *unk0; };
void func_0049F0BC(S49F0BC *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S49FECC { VEntry *unk0; };
void func_0049FECC(S49FECC *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4A092C { VEntry *unk0; };
void func_004A092C(S4A092C *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4A0BDC { VEntry *unk0; };
void func_004A0BDC(S4A0BDC *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4A0F5C { VEntry *unk0; };
void func_004A0F5C(S4A0F5C *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4A1198 { VEntry *unk0; };
void func_004A1198(S4A1198 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4A15E0 { VEntry *unk0; };
void func_004A15E0(S4A15E0 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4A1EA8 { VEntry *unk0; };
void func_004A1EA8(S4A1EA8 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4A21D4 { VEntry *unk0; };
void func_004A21D4(S4A21D4 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4A2518 { VEntry *unk0; };
void func_004A2518(S4A2518 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4A2D18 { VEntry *unk0; };
void func_004A2D18(S4A2D18 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4A2FAC { VEntry *unk0; };
void func_004A2FAC(S4A2FAC *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4A448C { VEntry *unk0; };
void func_004A448C(S4A448C *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4A4DAC { VEntry *unk0; };
void func_004A4DAC(S4A4DAC *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4A6584 { VEntry *unk0; };
void func_004A6584(S4A6584 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4A6A70 { VEntry *unk0; };
void func_004A6A70(S4A6A70 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4A6C98 { VEntry *unk0; };
void func_004A6C98(S4A6C98 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4A6EB0 { VEntry *unk0; };
void func_004A6EB0(S4A6EB0 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4A70D8 { VEntry *unk0; };
void func_004A70D8(S4A70D8 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4A7324 { VEntry *unk0; };
void func_004A7324(S4A7324 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4A8714 { VEntry *unk0; };
void func_004A8714(S4A8714 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4A88B8 { VEntry *unk0; };
void func_004A88B8(S4A88B8 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4A9E70 { VEntry *unk0; };
void func_004A9E70(S4A9E70 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4AAED0 { VEntry *unk0; };
void func_004AAED0(S4AAED0 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4AB778 { VEntry *unk0; };
void func_004AB778(S4AB778 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4ABAA0 { VEntry *unk0; };
void func_004ABAA0(S4ABAA0 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4ABB34 { VEntry *unk0; };
void func_004ABB34(S4ABB34 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4ABF60 { VEntry *unk0; };
void func_004ABF60(S4ABF60 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4AC4F8 { VEntry *unk0; };
void func_004AC4F8(S4AC4F8 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4AC664 { VEntry *unk0; };
void func_004AC664(S4AC664 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4AC794 { VEntry *unk0; };
void func_004AC794(S4AC794 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4AC94C { VEntry *unk0; };
void func_004AC94C(S4AC94C *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4ADB3C { VEntry *unk0; };
void func_004ADB3C(S4ADB3C *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4B81D8 { VEntry *unk0; };
void func_004B81D8(S4B81D8 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4C6C6C { VEntry *unk0; };
void func_004C6C6C(S4C6C6C *self, s32 arg1, s32 arg2) {
    VEntry *entry = &self->unk0[8];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, arg2);
}

struct S4E8C18 { VEntry *unk0; };
void func_004E8C18(S4E8C18 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4F6570 { VEntry *unk0; };
void func_004F6570(S4F6570 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4FEB3C { VEntry *unk0; };
void func_004FEB3C(S4FEB3C *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4FF054 { VEntry *unk0; };
void func_004FF054(S4FF054 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S50ED34 { VEntry *unk0; };
void func_0050ED34(S50ED34 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S50F504 { VEntry *unk0; };
void func_0050F504(S50F504 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S50FA98 { VEntry *unk0; };
void func_0050FA98(S50FA98 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S50FEE0 { VEntry *unk0; };
void func_0050FEE0(S50FEE0 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S510854 { VEntry *unk0; };
void func_00510854(S510854 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S516E00 { VEntry *unk0; };
void func_00516E00(S516E00 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S517754 { VEntry *unk0; };
void func_00517754(S517754 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S517E40 { VEntry *unk0; };
void func_00517E40(S517E40 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S5185CC { VEntry *unk0; };
void func_005185CC(S5185CC *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S518CC4 { VEntry *unk0; };
void func_00518CC4(S518CC4 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S51E4AC { VEntry *unk0; };
void func_0051E4AC(S51E4AC *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S51EDAC { VEntry *unk0; };
void func_0051EDAC(S51EDAC *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S51F098 { VEntry *unk0; };
void func_0051F098(S51F098 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S51F1DC { VEntry *unk0; };
void func_0051F1DC(S51F1DC *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S51F474 { VEntry *unk0; };
void func_0051F474(S51F474 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

}
