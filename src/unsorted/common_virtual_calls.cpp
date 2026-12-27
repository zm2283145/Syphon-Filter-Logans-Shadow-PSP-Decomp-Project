/* Functions that only make one virtual call.
   Which original files they came from is not known. */
#include "types.h"

/* One slot of a virtual function table. */
struct VEntry { s16 adjust; s16 unk2; void *func; };

extern "C" {

struct SD88 { PAD(0, 0x10); VEntry *unk10; };
void func_00000D88(SD88 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct SDBC { PAD(0, 0x10); VEntry *unk10; };
void func_00000DBC(SDBC *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct SDEC { PAD(0, 0x10); VEntry *unk10; };
void func_00000DEC(SDEC *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S4148 { PAD(0, 0x10); VEntry *unk10; };
void func_00004148(S4148 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S417C { PAD(0, 0x10); VEntry *unk10; };
void func_0000417C(S417C *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S41AC { PAD(0, 0x10); VEntry *unk10; };
void func_000041AC(S41AC *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct SF9AC { PAD(0, 0x10); VEntry *unk10; };
void func_0000F9AC(SF9AC *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct SF9E0 { PAD(0, 0x10); VEntry *unk10; };
void func_0000F9E0(SF9E0 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct SFA10 { PAD(0, 0x10); VEntry *unk10; };
void func_0000FA10(SFA10 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S11658 { PAD(0, 0x10); VEntry *unk10; };
void func_00011658(S11658 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S1168C { PAD(0, 0x10); VEntry *unk10; };
void func_0001168C(S1168C *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S116BC { PAD(0, 0x10); VEntry *unk10; };
void func_000116BC(S116BC *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S1DC24 { PAD(0, 0x10); VEntry *unk10; };
void func_0001DC24(S1DC24 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S1DC58 { PAD(0, 0x10); VEntry *unk10; };
void func_0001DC58(S1DC58 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S1DC88 { PAD(0, 0x10); VEntry *unk10; };
void func_0001DC88(S1DC88 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S28D3C { PAD(0, 0x10); VEntry *unk10; };
void func_00028D3C(S28D3C *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S28D70 { PAD(0, 0x10); VEntry *unk10; };
void func_00028D70(S28D70 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S28DA0 { PAD(0, 0x10); VEntry *unk10; };
void func_00028DA0(S28DA0 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S2B25C { VEntry *unk0; };
void func_0002B25C(S2B25C *self, s32 arg1) {
    VEntry *entry = &self->unk0[13];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S2B288 { VEntry *unk0; };
void func_0002B288(S2B288 *self, s32 arg1) {
    VEntry *entry = &self->unk0[14];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S2BD70 { PAD(0, 0x10); VEntry *unk10; };
void func_0002BD70(S2BD70 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S2BDA4 { PAD(0, 0x10); VEntry *unk10; };
void func_0002BDA4(S2BDA4 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S2BDD4 { PAD(0, 0x10); VEntry *unk10; };
void func_0002BDD4(S2BDD4 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S2C9AC { PAD(0, 0x10); VEntry *unk10; };
void func_0002C9AC(S2C9AC *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S2C9E0 { PAD(0, 0x10); VEntry *unk10; };
void func_0002C9E0(S2C9E0 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S2CA10 { PAD(0, 0x10); VEntry *unk10; };
void func_0002CA10(S2CA10 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S2D34C { PAD(0, 0x10); VEntry *unk10; };
void func_0002D34C(S2D34C *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S2D380 { PAD(0, 0x10); VEntry *unk10; };
void func_0002D380(S2D380 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S2D3B0 { PAD(0, 0x10); VEntry *unk10; };
void func_0002D3B0(S2D3B0 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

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

struct S3D18C { PAD(0, 0x10); VEntry *unk10; };
void func_0003D18C(S3D18C *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S3D1C0 { PAD(0, 0x10); VEntry *unk10; };
void func_0003D1C0(S3D1C0 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S3D1F0 { PAD(0, 0x10); VEntry *unk10; };
void func_0003D1F0(S3D1F0 *self, s32 arg1) {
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

struct S3E7F0 { PAD(0, 0x10); VEntry *unk10; };
void func_0003E7F0(S3E7F0 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S3E81C { PAD(0, 0x10); VEntry *unk10; };
void func_0003E81C(S3E81C *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S3E84C { PAD(0, 0x10); VEntry *unk10; };
void func_0003E84C(S3E84C *self, s32 arg1) {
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

struct S4577C { PAD(0, 0x10); VEntry *unk10; };
void func_0004577C(S4577C *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S457B0 { PAD(0, 0x10); VEntry *unk10; };
void func_000457B0(S457B0 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S457E0 { PAD(0, 0x10); VEntry *unk10; };
void func_000457E0(S457E0 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S46440 { PAD(0, 0x10); VEntry *unk10; };
void func_00046440(S46440 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S4646C { PAD(0, 0x10); VEntry *unk10; };
void func_0004646C(S4646C *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S4649C { PAD(0, 0x10); VEntry *unk10; };
void func_0004649C(S4649C *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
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

struct S4A818 { PAD(0, 0xc); VEntry *unkC; };
void func_0004A818(S4A818 *self) {
    VEntry *entry = &self->unkC[15];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S4A844 { PAD(0, 0xc); VEntry *unkC; };
void func_0004A844(S4A844 *self) {
    VEntry *entry = &self->unkC[16];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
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

struct S63B58 { PAD(0, 0x10); VEntry *unk10; };
void func_00063B58(S63B58 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S63B8C { PAD(0, 0x10); VEntry *unk10; };
void func_00063B8C(S63B8C *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S63BBC { PAD(0, 0x10); VEntry *unk10; };
void func_00063BBC(S63BBC *self, s32 arg1) {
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

struct S86C6C { PAD(0, 0x10); VEntry *unk10; };
void func_00086C6C(S86C6C *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S86CA0 { PAD(0, 0x10); VEntry *unk10; };
void func_00086CA0(S86CA0 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S86CD0 { PAD(0, 0x10); VEntry *unk10; };
void func_00086CD0(S86CD0 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S87D6C { PAD(0, 0x10); VEntry *unk10; };
void func_00087D6C(S87D6C *self) {
    VEntry *entry = &self->unk10[27];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, -1);
}

struct S87D9C { PAD(0, 0x10); VEntry *unk10; };
void func_00087D9C(S87D9C *self) {
    VEntry *entry = &self->unk10[27];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, -1);
}

struct S87DCC { PAD(0, 0x10); VEntry *unk10; };
void func_00087DCC(S87DCC *self) {
    VEntry *entry = &self->unk10[28];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, -1);
}

struct S87DFC { PAD(0, 0x10); VEntry *unk10; };
void func_00087DFC(S87DFC *self) {
    VEntry *entry = &self->unk10[28];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, -1);
}

struct S8B610 { PAD(0, 0x10); VEntry *unk10; };
void func_0008B610(S8B610 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S8B640 { PAD(0, 0x10); VEntry *unk10; };
void func_0008B640(S8B640 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct SC41D0 { PAD(0, 0x10); VEntry *unk10; };
void func_000C41D0(SC41D0 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct SC4204 { PAD(0, 0x10); VEntry *unk10; };
void func_000C4204(SC4204 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct SC4234 { PAD(0, 0x10); VEntry *unk10; };
void func_000C4234(SC4234 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct SC6C08 { PAD(0, 0x10); VEntry *unk10; };
void func_000C6C08(SC6C08 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct SC6C3C { PAD(0, 0x10); VEntry *unk10; };
void func_000C6C3C(SC6C3C *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct SC6C6C { PAD(0, 0x10); VEntry *unk10; };
void func_000C6C6C(SC6C6C *self, s32 arg1) {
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

struct SDC120 { PAD(0, 0x10); VEntry *unk10; };
void func_000DC120(SDC120 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct SDC154 { PAD(0, 0x10); VEntry *unk10; };
void func_000DC154(SDC154 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct SDC184 { PAD(0, 0x10); VEntry *unk10; };
void func_000DC184(SDC184 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct SE26CC { PAD(0, 0x10); VEntry *unk10; };
void func_000E26CC(SE26CC *self) {
    VEntry *entry = &self->unk10[147];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 0x28);
}

struct S103C40 { PAD(0, 0xc); VEntry *unkC; };
void func_00103C40(S103C40 *self, s32 arg1) {
    VEntry *entry = &self->unkC[56];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S12F26C { PAD(0, 0x10); VEntry *unk10; };
void func_0012F26C(S12F26C *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S12F298 { PAD(0, 0x10); VEntry *unk10; };
void func_0012F298(S12F298 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S12F2C8 { PAD(0, 0x10); VEntry *unk10; };
void func_0012F2C8(S12F2C8 *self, s32 arg1) {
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

struct S1A3BA4 { PAD(0, 0x10); VEntry *unk10; };
void func_001A3BA4(S1A3BA4 *self, s32 arg1) {
    VEntry *entry = &self->unk10[307];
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

struct S1EE048 { PAD(0, 0x10); VEntry *unk10; };
void func_001EE048(S1EE048 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S1EE07C { PAD(0, 0x10); VEntry *unk10; };
void func_001EE07C(S1EE07C *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S1EE0AC { PAD(0, 0x10); VEntry *unk10; };
void func_001EE0AC(S1EE0AC *self, s32 arg1) {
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

struct S20CE5C { PAD(0, 0x10); VEntry *unk10; };
void func_0020CE5C(S20CE5C *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S20CE90 { PAD(0, 0x10); VEntry *unk10; };
void func_0020CE90(S20CE90 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S20CEC0 { PAD(0, 0x10); VEntry *unk10; };
void func_0020CEC0(S20CEC0 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S210218 { PAD(0, 0x10); VEntry *unk10; };
void func_00210218(S210218 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S21024C { PAD(0, 0x10); VEntry *unk10; };
void func_0021024C(S21024C *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S21027C { PAD(0, 0x10); VEntry *unk10; };
void func_0021027C(S21027C *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S212860 { PAD(0, 0x10); VEntry *unk10; };
void func_00212860(S212860 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S212890 { PAD(0, 0x10); VEntry *unk10; };
void func_00212890(S212890 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S213300 { PAD(0, 0x10); VEntry *unk10; };
void func_00213300(S213300 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S213334 { PAD(0, 0x10); VEntry *unk10; };
void func_00213334(S213334 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S213364 { PAD(0, 0x10); VEntry *unk10; };
void func_00213364(S213364 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S223314 { PAD(0, 0x10); VEntry *unk10; };
void func_00223314(S223314 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S223348 { PAD(0, 0x10); VEntry *unk10; };
void func_00223348(S223348 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S223378 { PAD(0, 0x10); VEntry *unk10; };
void func_00223378(S223378 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S227B98 { PAD(0, 0x10); VEntry *unk10; };
void func_00227B98(S227B98 *self) {
    VEntry *entry = &self->unk10[10];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, -1);
}

struct S227BC8 { PAD(0, 0x10); VEntry *unk10; };
void func_00227BC8(S227BC8 *self) {
    VEntry *entry = &self->unk10[11];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, -1);
}

struct S241354 { PAD(0, 0xc); VEntry *unkC; };
void func_00241354(S241354 *self, s32 arg1) {
    VEntry *entry = &self->unkC[56];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S245FBC { PAD(0, 0x10); VEntry *unk10; };
void func_00245FBC(S245FBC *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S245FF0 { PAD(0, 0x10); VEntry *unk10; };
void func_00245FF0(S245FF0 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S246020 { PAD(0, 0x10); VEntry *unk10; };
void func_00246020(S246020 *self, s32 arg1) {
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

struct S24E86C { PAD(0, 0xc); VEntry *unkC; };
void func_0024E86C(S24E86C *self, s32 arg1) {
    VEntry *entry = &self->unkC[56];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S24F298 { PAD(0, 0x10); VEntry *unk10; };
void func_0024F298(S24F298 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S24F2C8 { PAD(0, 0x10); VEntry *unk10; };
void func_0024F2C8(S24F2C8 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S24F494 { PAD(0, 0xc); VEntry *unkC; };
void func_0024F494(S24F494 *self, s32 arg1) {
    VEntry *entry = &self->unkC[56];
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

struct S25B31C { PAD(0, 0x10); VEntry *unk10; };
void func_0025B31C(S25B31C *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S25B348 { PAD(0, 0x10); VEntry *unk10; };
void func_0025B348(S25B348 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S25B378 { PAD(0, 0x10); VEntry *unk10; };
void func_0025B378(S25B378 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S25BA44 { PAD(0, 0xc); VEntry *unkC; };
void func_0025BA44(S25BA44 *self, s32 arg1) {
    VEntry *entry = &self->unkC[56];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S25E830 { PAD(0, 0x10); VEntry *unk10; };
void func_0025E830(S25E830 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S25E85C { PAD(0, 0x10); VEntry *unk10; };
void func_0025E85C(S25E85C *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S25E88C { PAD(0, 0x10); VEntry *unk10; };
void func_0025E88C(S25E88C *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S25EBF8 { PAD(0, 0xc); VEntry *unkC; };
void func_0025EBF8(S25EBF8 *self, s32 arg1) {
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

struct S263F10 { PAD(0, 0x10); VEntry *unk10; };
void func_00263F10(S263F10 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S263F3C { PAD(0, 0x10); VEntry *unk10; };
void func_00263F3C(S263F3C *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S263F6C { PAD(0, 0x10); VEntry *unk10; };
void func_00263F6C(S263F6C *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S264638 { PAD(0, 0xc); VEntry *unkC; };
void func_00264638(S264638 *self, s32 arg1) {
    VEntry *entry = &self->unkC[56];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S26AA20 { PAD(0, 0x10); VEntry *unk10; };
void func_0026AA20(S26AA20 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S26AA4C { PAD(0, 0x10); VEntry *unk10; };
void func_0026AA4C(S26AA4C *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S26AA7C { PAD(0, 0x10); VEntry *unk10; };
void func_0026AA7C(S26AA7C *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S26ADE8 { PAD(0, 0xc); VEntry *unkC; };
void func_0026ADE8(S26ADE8 *self, s32 arg1) {
    VEntry *entry = &self->unkC[56];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S27262C { PAD(0, 0xc); VEntry *unkC; };
void func_0027262C(S27262C *self, s32 arg1) {
    VEntry *entry = &self->unkC[56];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S277538 { PAD(0, 0x10); VEntry *unk10; };
void func_00277538(S277538 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S277564 { PAD(0, 0x10); VEntry *unk10; };
void func_00277564(S277564 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S277594 { PAD(0, 0x10); VEntry *unk10; };
void func_00277594(S277594 *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S277900 { PAD(0, 0xc); VEntry *unkC; };
void func_00277900(S277900 *self, s32 arg1) {
    VEntry *entry = &self->unkC[56];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S27D8BC { PAD(0, 0x10); VEntry *unk10; };
void func_0027D8BC(S27D8BC *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S27D8EC { PAD(0, 0x10); VEntry *unk10; };
void func_0027D8EC(S27D8EC *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S27DAB8 { PAD(0, 0xc); VEntry *unkC; };
void func_0027DAB8(S27DAB8 *self, s32 arg1) {
    VEntry *entry = &self->unkC[56];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S27F304 { PAD(0, 0xc); VEntry *unkC; };
void func_0027F304(S27F304 *self, s32 arg1) {
    VEntry *entry = &self->unkC[56];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S27F9D0 { PAD(0, 0xc); VEntry *unkC; };
void func_0027F9D0(S27F9D0 *self, s32 arg1) {
    VEntry *entry = &self->unkC[56];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S282CE0 { PAD(0, 0xc); VEntry *unkC; };
void func_00282CE0(S282CE0 *self, s32 arg1) {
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

struct S2A51B4 { PAD(0, 0x10); VEntry *unk10; };
void func_002A51B4(S2A51B4 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S2A51E8 { PAD(0, 0x10); VEntry *unk10; };
void func_002A51E8(S2A51E8 *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S2A5218 { PAD(0, 0x10); VEntry *unk10; };
void func_002A5218(S2A5218 *self, s32 arg1) {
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

struct S2D9BC8 { PAD(0, 0x10); VEntry *unk10; };
void func_002D9BC8(S2D9BC8 *self) {
    VEntry *entry = &self->unk10[54];
    ((void (*)(void *))entry->func)((char *)self + entry->adjust);
}

struct S2D9BFC { PAD(0, 0x10); VEntry *unk10; };
void func_002D9BFC(S2D9BFC *self, s32 arg1) {
    VEntry *entry = &self->unk10[58];
    ((void (*)(void *, s32, s32))entry->func)((char *)self + entry->adjust, arg1, -1);
}

struct S2D9C2C { PAD(0, 0x10); VEntry *unk10; };
void func_002D9C2C(S2D9C2C *self, s32 arg1) {
    VEntry *entry = &self->unk10[65];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S3057B8 { PAD(0, 0x10); VEntry *unk10; };
void func_003057B8(S3057B8 *self, s32 arg1) {
    VEntry *entry = &self->unk10[66];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S305E14 { PAD(0, 0x10); VEntry *unk10; };
void func_00305E14(S305E14 *self) {
    VEntry *entry = &self->unk10[147];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 0x28);
}

struct S30D524 { PAD(0, 0x10); VEntry *unk10; };
void func_0030D524(S30D524 *self, s32 arg1) {
    VEntry *entry = &self->unk10[67];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, arg1);
}

struct S369EBC { PAD(0, 0x70); VEntry *unk70; };
void func_00369EBC(S369EBC *self, s32 arg1) {
    VEntry *entry = &self->unk70[5];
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

struct S4AFE04 { VEntry *unk0; };
void func_004AFE04(S4AFE04 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

struct S4B0D98 { VEntry *unk0; };
void func_004B0D98(S4B0D98 *self) {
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
