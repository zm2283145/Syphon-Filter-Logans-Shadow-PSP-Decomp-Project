/* Destructors that only call the destructor of a base class or member.
   Which original files they came from is not known. */
#include "types.h"

extern "C" {

extern char D_00631930[];
void func_002DBEF8(void *, s32);
void func_003844E4(void *);
struct S6D900 { PAD(0, 0x10); void *unk10; };
void func_0006D900(S6D900 *self, s32 flags) {
    if (self) {
        self->unk10 = D_00631930;
        func_002DBEF8(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_006486A0[];
void func_00255EC8(void *, s32);
struct S256604 { PAD(0, 0x10); void *unk10; };
void func_00256604(S256604 *self, s32 flags) {
    if (self) {
        self->unk10 = D_006486A0;
        func_00255EC8(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0064B5FC[];
struct S278008 { PAD(0, 0x10); void *unk10; };
void func_00278008(S278008 *self, s32 flags) {
    if (self) {
        self->unk10 = D_0064B5FC;
        func_00255EC8(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00628560[];
void func_00226904(void *, s32);
struct S54A260 { void *unk0; };
void func_0054A260(S54A260 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00628560;
        func_00226904(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0062F4D4[];
void func_0005BA30(void *, s32);
struct S54ED98 { void *unk0; };
void func_0054ED98(S54ED98 *self, s32 flags) {
    if (self) {
        self->unk0 = D_0062F4D4;
        func_0005BA30(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0062F5F4[];
struct S54EDF4 { void *unk0; };
void func_0054EDF4(S54EDF4 *self, s32 flags) {
    if (self) {
        self->unk0 = D_0062F5F4;
        func_0005BA30(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063F4F8[];
void func_001828D0(void *, s32);
struct S556930 { PAD(0, 4); void *unk4; };
void func_00556930(S556930 *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063F4F8;
        func_001828D0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0063E5E0[];
struct S5569E8 { PAD(0, 4); void *unk4; };
void func_005569E8(S5569E8 *self, s32 flags) {
    if (self) {
        self->unk4 = D_0063E5E0;
        func_001828D0(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_0064D1F0[];
void func_00285978(void *, s32);
struct S55BD64 { PAD(0, 0x224); void *unk224; };
void func_0055BD64(S55BD64 *self, s32 flags) {
    if (self) {
        self->unk224 = D_0064D1F0;
        func_00285978(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

struct S55BDC0 { PAD(0, 0x224); void *unk224; };
void func_0055BDC0(S55BDC0 *self, s32 flags) {
    if (self) {
        self->unk224 = D_0064D1F0;
        func_00285978(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
