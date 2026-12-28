/* Functions between 0x5B0000 and 0x5C0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP5B0028;
struct SP5B0028 { void *unk0; };
extern char D_pvp_00672BE8[];
void func_pvp_003469A4(void *, s32);
void func_pvp_0034B450(void *, s32);
void func_pvp_003DCEF4(void *);
void func_pvp_005B0028(SP5B0028 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_00672BE8;
        func_pvp_0034B450((char *)self + 0x324, 2);
        func_pvp_0034B450((char *)self + 0xF8, 2);
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5B009C;
struct SP5B009C { void *unk0; };
extern char D_pvp_00672CF8[];
void func_pvp_005B009C(SP5B009C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_00672CF8;
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5B00F8;
struct SP5B00F8 { void *unk0; };
extern char D_pvp_00672E08[];
void func_pvp_005B00F8(SP5B00F8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_00672E08;
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5B080C;
struct SP5B080C { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006961F4[];
void func_pvp_003DD71C(void *, s32);
void func_pvp_005B080C(SP5B080C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5B14EC;
struct SP5B14EC { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006B5240[];
void func_pvp_005B14EC(SP5B14EC *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006B5240;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5B157C;
struct SP5B157C { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006B5288[];
void func_pvp_005B157C(SP5B157C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006B5288;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5BAA78;
struct SP5BAA78 { PAD(0, 0x14); void *unk14; };
extern char D_pvp_00683874[];
void func_pvp_00016010(void *, s32);
void func_pvp_005BAA78(SP5BAA78 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_00683874;
        func_pvp_00016010(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5BB1FC;
struct SP5BB1FC { PAD(0, 0x28); void *unk28; };
void func_pvp_005BB1FC(SP5BB1FC *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5BB258;
struct SP5BB258 { PAD(0, 0x14); void *unk14; };
extern char D_pvp_0068B1E8[];
void func_pvp_0029A754(void *, s32);
void func_pvp_005BB258(SP5BB258 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_0068B1E8;
        func_pvp_0029A754(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5BB2E8;
struct SP5BB2E8 { PAD(0, 0xC); void *unkC; };
extern char D_pvp_006B10AC[];
void func_pvp_005BB2E8(SP5BB2E8 *self, s32 arg1) {
    if (self) {
        self->unkC = D_pvp_006B10AC;
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5BB31C;
struct SP5BB31C { PAD(0, 0xC); void *unkC; };
void func_pvp_005BB31C(SP5BB31C *self, s32 arg1) {
    if (self) {
        self->unkC = D_pvp_006B10AC;
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5BB350;
struct SP5BB350 { PAD(0, 0xC); void *unkC; };
void func_pvp_005BB350(SP5BB350 *self, s32 arg1) {
    if (self) {
        self->unkC = D_pvp_006B10AC;
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5BB384;
struct SP5BB384 { PAD(0, 0xC); void *unkC; };
void func_pvp_005BB384(SP5BB384 *self, s32 arg1) {
    if (self) {
        self->unkC = D_pvp_006B10AC;
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5BB3B8;
struct SP5BB3B8 { PAD(0, 0xC); void *unkC; };
void func_pvp_005BB3B8(SP5BB3B8 *self, s32 arg1) {
    if (self) {
        self->unkC = D_pvp_006B10AC;
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5BBA88;
struct SP5BBA88 { PAD(0, 0x28); void *unk28; };
void func_pvp_005BBA88(SP5BBA88 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5BBAE4;
struct SP5BBAE4 { PAD(0, 0x14); void *unk14; };
extern char D_pvp_0068DBF4[];
void func_pvp_005BBAE4(SP5BBAE4 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_0068DBF4;
        func_pvp_0029A754(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5BBC8C;
struct SP5BBC8C { void *unk0; };
extern char D_pvp_0068F6C8[];
void func_pvp_005BBC8C(SP5BBC8C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_0068F6C8;
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

void func_pvp_0044D708(void *, s32);
void func_pvp_005BBCE8(void *self, s32 arg1) {
    if (self) {
        func_pvp_0044D708(self, 2);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5BBFE4;
struct SP5BBFE4 { void *unk0; };
extern char D_pvp_0068F4A8[];
void func_pvp_005BBFE4(SP5BBFE4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_0068F4A8;
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5BC040;
struct SP5BC040 { void *unk0; };
extern char D_pvp_0068F5B8[];
void func_pvp_005BC040(SP5BC040 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_0068F5B8;
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5BC520;
struct SP5BC520 { void *unk0; };
extern char D_pvp_0068FD40[];
void func_pvp_005BC520(SP5BC520 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_0068FD40;
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5BC57C;
struct SP5BC57C { void *unk0; };
extern char D_pvp_0068FE50[];
void func_pvp_005BC57C(SP5BC57C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_0068FE50;
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5BC7A8;
struct SP5BC7A8 { void *unk0; };
extern char D_pvp_00690290[];
void func_pvp_005BC7A8(SP5BC7A8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_00690290;
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5BC804;
struct SP5BC804 { void *unk0; PAD(4, 0x4C); void *unk4C; void *unk50; void *unk54; };
extern char D_pvp_006903A0[];
extern char D_pvp_00690540[];
extern char D_pvp_00690740[];
extern char D_pvp_00690770[];
void func_pvp_005AF25C(void *, s32);
void func_pvp_005BC804(SP5BC804 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_006903A0;
        self->unk4C = D_pvp_00690540;
        self->unk50 = D_pvp_00690740;
        self->unk54 = D_pvp_00690770;
        func_pvp_005AF25C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5BC884;
struct SP5BC884 { void *unk0; };
extern char D_pvp_00690798[];
void func_pvp_005BC884(SP5BC884 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_00690798;
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5BC8E0;
struct SP5BC8E0 { void *unk0; };
extern char D_pvp_006908A8[];
void func_pvp_005BC8E0(SP5BC8E0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_006908A8;
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
