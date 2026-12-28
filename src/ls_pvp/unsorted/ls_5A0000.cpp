/* Functions between 0x5A0000 and 0x5B0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP5A6F78_3;
struct SP5A6F78_1;
struct SP5A6F78_2;
struct SP5A6F78;
struct SP5A6F78_4;
struct SP5A6F78_3 { vec4 unk0; };
struct SP5A6F78_1 { vec4 unk0; };
struct SP5A6F78_2 { vec4 unk0; };
struct SP5A6F78 { PAD(0, 0x60); SP5A6F78_1 unk60; SP5A6F78_2 unk70; };
struct SP5A6F78_4 { vec4 unk0; };
void func_pvp_005A6F78(SP5A6F78 *self, SP5A6F78_3 *arg1, SP5A6F78_4 *arg2) {
    SP5A6F78_1 *value = &self->unk60;
    arg1->unk0 = value->unk0;
    SP5A6F78_2 *value2 = &self->unk70;
    arg2->unk0 = value2->unk0;
}

struct SP5A70E8_3;
struct SP5A70E8_1;
struct SP5A70E8_2;
struct SP5A70E8;
struct SP5A70E8_4;
struct SP5A70E8_3 { vec4 unk0; };
struct SP5A70E8_1 { vec4 unk0; };
struct SP5A70E8_2 { vec4 unk0; };
struct SP5A70E8 { PAD(0, 0x60); SP5A70E8_1 unk60; SP5A70E8_2 unk70; };
struct SP5A70E8_4 { vec4 unk0; };
void func_pvp_005A70E8(SP5A70E8 *self, SP5A70E8_3 *arg1, SP5A70E8_4 *arg2, f32 f0) {
    SP5A70E8_1 *value = &self->unk60;
    arg1->unk0 = value->unk0;
    SP5A70E8_2 *value2 = &self->unk70;
    arg2->unk0 = value2->unk0;
}

struct SP5A8064;
struct SP5A8064 { PAD(0, 0x28); void *unk28; };
extern char D_pvp_00691C58[];
void func_pvp_003DCEF4(void *);
void func_pvp_003DD71C(void *, s32);
void func_pvp_005A8064(SP5A8064 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_00691C58;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5A8634;
struct SP5A8634 { PAD(0, 0x14); void *unk14; };
extern char D_pvp_006B14F0[];
void func_pvp_00333C24(void *, s32);
void func_pvp_005A8634(SP5A8634 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_006B14F0;
        func_pvp_00333C24(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5A8964;
struct SP5A8964 { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006961F4[];
void func_pvp_005A8964(SP5A8964 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5A89C0;
struct SP5A89C0 { PAD(0, 0x28); void *unk28; };
void func_pvp_005A89C0(SP5A89C0 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5A8A1C;
struct SP5A8A1C { PAD(0, 0x28); void *unk28; };
void func_pvp_005A8A1C(SP5A8A1C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5A8A78;
struct SP5A8A78_1;
struct SP5A8A78 { PAD(0, 0x14); void *unk14; };
struct SP5A8A78_1 { PAD(0, 0x14); void *unk14; };
extern char D_pvp_0066626C[];
void func_pvp_000279C0(SP5A8A78 *self, s32 arg1);
void func_pvp_005A8A78(SP5A8A78_1 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_0066626C;
        func_pvp_000279C0((SP5A8A78 *)self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5A9DAC;
struct SP5A9DAC { PAD(0, 0x28); void *unk28; };
extern char D_pvp_00668010[];
void func_pvp_005A9DAC(SP5A9DAC *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_00668010;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5A9E64;
struct SP5A9E64 { PAD(0, 0x14); void *unk14; };
extern char D_pvp_00668D78[];
void func_pvp_0003A758(void *, s32);
void func_pvp_005A9E64(SP5A9E64 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_00668D78;
        func_pvp_0003A758(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5ABF50;
struct SP5ABF50 { PAD(0, 0x14); void *unk14; };
extern char D_pvp_006B2D68[];
void func_pvp_0006223C(void *, s32);
void func_pvp_005ABF50(SP5ABF50 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_006B2D68;
        func_pvp_0006223C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5ABFAC;
struct SP5ABFAC { PAD(0, 0x14); void *unk14; };
extern char D_pvp_0066BBB8[];
void func_pvp_005ABFAC(SP5ABFAC *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_0066BBB8;
        func_pvp_0006223C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5AC008;
struct SP5AC008 { PAD(0, 0x14); void *unk14; };
extern char D_pvp_006B306C[];
void func_pvp_00057888(void *, s32);
void func_pvp_005AC008(SP5AC008 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_pvp_006B306C;
        func_pvp_00057888(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5AC124;
struct SP5AC124 { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006B33B4[];
void func_pvp_005AC124(SP5AC124 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006B33B4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5AC180;
struct SP5AC180 { PAD(0, 0x28); void *unk28; };
void func_pvp_005AC180(SP5AC180 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5AD0B8;
struct SP5AD0B8 { PAD(0, 0x28); void *unk28; };
extern char D_pvp_0066D5B0[];
void func_pvp_0007B400(void *, s32);
void func_pvp_005AD0B8(SP5AD0B8 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_0066D5B0;
        func_pvp_0007B400((char *)self + 0x30, 2);
        func_pvp_003DD71C(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5AD528;
struct SP5AD528 { void *unk0; };
extern char D_pvp_006B3BA4[];
void func_pvp_00341FDC(void *, s32);
void func_pvp_005AD528(SP5AD528 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_006B3BA4;
        func_pvp_00341FDC(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5AEE9C;
struct SP5AEE9C { void *unk0; };
extern char D_pvp_0066FB48[];
void func_pvp_003469A4(void *, s32);
void func_pvp_005AEE9C(SP5AEE9C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_0066FB48;
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5AEF54;
struct SP5AEF54 {
    PAD(0, 8);
    void *unk8;
    void *unkC;
    void *unk10;
    void *unk14;
    void *unk18;
    void *unk1C;
    void *unk20;
    void *unk24;
    void *unk28;
};
extern char D_pvp_006A5AFC[];
extern char D_pvp_006A5EE4[];
extern char D_pvp_006A5F54[];
extern char D_pvp_006A5FA4[];
extern char D_pvp_006A603C[];
extern char D_pvp_006A60E4[];
extern char D_pvp_006A6124[];
extern char D_pvp_006A6144[];
extern char D_pvp_006A6174[];
void func_pvp_0044D708(void *, s32);
void func_pvp_004C7F38(void *, s32);
void func_pvp_005AEF54(SP5AEF54 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_pvp_006A5AFC;
        self->unkC = D_pvp_006A5EE4;
        self->unk10 = D_pvp_006A5F54;
        self->unk14 = D_pvp_006A5FA4;
        self->unk18 = D_pvp_006A603C;
        self->unk1C = D_pvp_006A60E4;
        self->unk20 = D_pvp_006A6124;
        self->unk24 = D_pvp_006A6144;
        self->unk28 = D_pvp_006A6174;
        func_pvp_0044D708((char *)self + 0x60, 2);
        func_pvp_0044D708((char *)self + 0x54, 2);
        func_pvp_004C7F38(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5AF028;
struct SP5AF028 { void *unk0; PAD(4, 0x4C); void *unk4C; void *unk50; };
extern char D_pvp_0066FC58[];
extern char D_pvp_0066FD78[];
extern char D_pvp_0066FF78[];
extern char D_pvp_006703B8[];
void func_pvp_0021F5A0(void *, s32);
void func_pvp_004CE328(void *, s32);
void func_pvp_005AF028(SP5AF028 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_0066FC58;
        self->unk4C = D_pvp_0066FD78;
        self->unk50 = D_pvp_0066FF78;
        func_pvp_0021F5A0((char *)self + 80, 0);
        func_pvp_004CE328((char *)self + 0x4C, 0);
        self->unk0 = D_pvp_006703B8;
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5AF0C0;
struct SP5AF0C0 {
    PAD(0, 8);
    void *unk8;
    void *unkC;
    void *unk10;
    void *unk14;
    void *unk18;
    void *unk1C;
    void *unk20;
    void *unk24;
    void *unk28;
};
extern char D_pvp_006A544C[];
extern char D_pvp_006A5834[];
extern char D_pvp_006A58A4[];
extern char D_pvp_006A58F4[];
extern char D_pvp_006A598C[];
extern char D_pvp_006A5A34[];
extern char D_pvp_006A5A74[];
extern char D_pvp_006A5A94[];
extern char D_pvp_006A5AC4[];
void func_pvp_005AF0C0(SP5AF0C0 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_pvp_006A544C;
        self->unkC = D_pvp_006A5834;
        self->unk10 = D_pvp_006A58A4;
        self->unk14 = D_pvp_006A58F4;
        self->unk18 = D_pvp_006A598C;
        self->unk1C = D_pvp_006A5A34;
        self->unk20 = D_pvp_006A5A74;
        self->unk24 = D_pvp_006A5A94;
        self->unk28 = D_pvp_006A5AC4;
        func_pvp_0044D708((char *)self + 0x60, 2);
        func_pvp_0044D708((char *)self + 0x54, 2);
        func_pvp_004C7F38(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5AF194;
struct SP5AF194 {
    PAD(0, 8);
    void *unk8;
    void *unkC;
    void *unk10;
    void *unk14;
    void *unk18;
    void *unk1C;
    void *unk20;
    void *unk24;
    void *unk28;
};
extern char D_pvp_006A4680[];
extern char D_pvp_006A4A68[];
extern char D_pvp_006A4AD8[];
extern char D_pvp_006A4B28[];
extern char D_pvp_006A4BC0[];
extern char D_pvp_006A4C68[];
extern char D_pvp_006A4CA8[];
extern char D_pvp_006A4CC8[];
extern char D_pvp_006A4CF8[];
void func_pvp_005AF194(SP5AF194 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_pvp_006A4680;
        self->unkC = D_pvp_006A4A68;
        self->unk10 = D_pvp_006A4AD8;
        self->unk14 = D_pvp_006A4B28;
        self->unk18 = D_pvp_006A4BC0;
        self->unk1C = D_pvp_006A4C68;
        self->unk20 = D_pvp_006A4CA8;
        self->unk24 = D_pvp_006A4CC8;
        self->unk28 = D_pvp_006A4CF8;
        func_pvp_0044D708((char *)self + 0x54, 2);
        func_pvp_004C7F38(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5AF510;
struct SP5AF510 {
    PAD(0, 8);
    void *unk8;
    void *unkC;
    void *unk10;
    void *unk14;
    void *unk18;
    void *unk1C;
    void *unk20;
    void *unk24;
    void *unk28;
};
extern char D_pvp_0069DDAC[];
extern char D_pvp_0069E194[];
extern char D_pvp_0069E204[];
extern char D_pvp_0069E254[];
extern char D_pvp_0069E2EC[];
extern char D_pvp_0069E394[];
extern char D_pvp_0069E3D4[];
extern char D_pvp_0069E3F4[];
extern char D_pvp_0069E424[];
void func_pvp_005AF510(SP5AF510 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_pvp_0069DDAC;
        self->unkC = D_pvp_0069E194;
        self->unk10 = D_pvp_0069E204;
        self->unk14 = D_pvp_0069E254;
        self->unk18 = D_pvp_0069E2EC;
        self->unk1C = D_pvp_0069E394;
        self->unk20 = D_pvp_0069E3D4;
        self->unk24 = D_pvp_0069E3F4;
        self->unk28 = D_pvp_0069E424;
        func_pvp_0044D708((char *)self + 0x54, 2);
        func_pvp_004C7F38(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5AF5D8;
struct SP5AF5D8 {
    PAD(0, 8);
    void *unk8;
    void *unkC;
    void *unk10;
    void *unk14;
    void *unk18;
    void *unk1C;
    void *unk20;
    void *unk24;
    void *unk28;
};
extern char D_pvp_0069E45C[];
extern char D_pvp_0069E844[];
extern char D_pvp_0069E8B4[];
extern char D_pvp_0069E904[];
extern char D_pvp_0069E99C[];
extern char D_pvp_0069EA44[];
extern char D_pvp_0069EA84[];
extern char D_pvp_0069EAA4[];
extern char D_pvp_0069EAD4[];
void func_pvp_005AF5D8(SP5AF5D8 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_pvp_0069E45C;
        self->unkC = D_pvp_0069E844;
        self->unk10 = D_pvp_0069E8B4;
        self->unk14 = D_pvp_0069E904;
        self->unk18 = D_pvp_0069E99C;
        self->unk1C = D_pvp_0069EA44;
        self->unk20 = D_pvp_0069EA84;
        self->unk24 = D_pvp_0069EAA4;
        self->unk28 = D_pvp_0069EAD4;
        func_pvp_0044D708((char *)self + 0x54, 2);
        func_pvp_004C7F38(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5AF6A0;
struct SP5AF6A0 {
    PAD(0, 8);
    void *unk8;
    void *unkC;
    void *unk10;
    void *unk14;
    void *unk18;
    void *unk1C;
    void *unk20;
    void *unk24;
    void *unk28;
};
extern char D_pvp_0069D6FC[];
extern char D_pvp_0069DAE4[];
extern char D_pvp_0069DB54[];
extern char D_pvp_0069DBA4[];
extern char D_pvp_0069DC3C[];
extern char D_pvp_0069DCE4[];
extern char D_pvp_0069DD24[];
extern char D_pvp_0069DD44[];
extern char D_pvp_0069DD74[];
void func_pvp_005AF6A0(SP5AF6A0 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_pvp_0069D6FC;
        self->unkC = D_pvp_0069DAE4;
        self->unk10 = D_pvp_0069DB54;
        self->unk14 = D_pvp_0069DBA4;
        self->unk18 = D_pvp_0069DC3C;
        self->unk1C = D_pvp_0069DCE4;
        self->unk20 = D_pvp_0069DD24;
        self->unk24 = D_pvp_0069DD44;
        self->unk28 = D_pvp_0069DD74;
        func_pvp_004C7F38(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5AF75C;
struct SP5AF75C { void *unk0; PAD(4, 0x4C); void *unk4C; };
extern char D_pvp_00671230[];
extern char D_pvp_00671330[];
void func_pvp_005AF75C(SP5AF75C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_00671230;
        self->unk4C = D_pvp_00671330;
        func_pvp_0021F5A0((char *)self + 0x4C, 0);
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5AF7D0;
struct SP5AF7D0 { void *unk0; PAD(4, 0x4C); void *unk4C; };
void func_pvp_005AF7D0(SP5AF7D0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_00671230;
        self->unk4C = D_pvp_00671330;
        func_pvp_0021F5A0((char *)self + 0x4C, 0);
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5AF844;
struct SP5AF844 { void *unk0; PAD(4, 0x4C); void *unk4C; };
void func_pvp_005AF844(SP5AF844 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_00671230;
        self->unk4C = D_pvp_00671330;
        func_pvp_0021F5A0((char *)self + 0x4C, 0);
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5AFB9C;
struct SP5AFB9C {
    PAD(0, 8);
    void *unk8;
    void *unkC;
    void *unk10;
    void *unk14;
    void *unk18;
    void *unk1C;
    void *unk20;
    void *unk24;
    void *unk28;
};
extern char D_pvp_0069C718[];
extern char D_pvp_0069CB00[];
extern char D_pvp_0069CB70[];
extern char D_pvp_0069CBC0[];
extern char D_pvp_0069CC58[];
extern char D_pvp_0069CD00[];
extern char D_pvp_0069CD40[];
extern char D_pvp_0069CD60[];
extern char D_pvp_0069CD90[];
void func_pvp_005AFB9C(SP5AFB9C *self, s32 arg1) {
    if (self) {
        self->unk8 = D_pvp_0069C718;
        self->unkC = D_pvp_0069CB00;
        self->unk10 = D_pvp_0069CB70;
        self->unk14 = D_pvp_0069CBC0;
        self->unk18 = D_pvp_0069CC58;
        self->unk1C = D_pvp_0069CD00;
        self->unk20 = D_pvp_0069CD40;
        self->unk24 = D_pvp_0069CD60;
        self->unk28 = D_pvp_0069CD90;
        func_pvp_004C7F38(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5AFC58;
struct SP5AFC58_1;
struct SP5AFC58 { PAD(0, 0xC); u16 unkC; PAD(0xE, 0x80); s8 unk80; };
struct SP5AFC58_1 { void *unk0; PAD(4, 0x4C); void *unk4C; void *unk50; };
extern SP5AFC58 *D_pvp_0066F4E8;
extern char D_pvp_00672144[];
extern char D_pvp_00672254[];
extern char D_pvp_00672454[];
extern char D_pvp_006B49CC[];
void func_pvp_005AFC58(SP5AFC58_1 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_00672144;
        self->unk4C = D_pvp_00672254;
        self->unk50 = D_pvp_00672454;
        if ((char *)self + 80) {
            self->unk50 = D_pvp_006B49CC;
            D_pvp_0066F4E8 = 0;
        }
        func_pvp_004CE328((char *)self + 0x4C, 0);
        self->unk0 = D_pvp_006703B8;
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5AFD04;
struct SP5AFD04 {
    PAD(0, 8);
    void *unk8;
    void *unkC;
    void *unk10;
    void *unk14;
    void *unk18;
    void *unk1C;
    void *unk20;
    void *unk24;
    void *unk28;
};
extern char D_pvp_006A685C[];
extern char D_pvp_006A6C44[];
extern char D_pvp_006A6CB4[];
extern char D_pvp_006A6D04[];
extern char D_pvp_006A6D9C[];
extern char D_pvp_006A6E44[];
extern char D_pvp_006A6E84[];
extern char D_pvp_006A6EA4[];
extern char D_pvp_006A6ED4[];
void func_pvp_005AFD04(SP5AFD04 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_pvp_006A685C;
        self->unkC = D_pvp_006A6C44;
        self->unk10 = D_pvp_006A6CB4;
        self->unk14 = D_pvp_006A6D04;
        self->unk18 = D_pvp_006A6D9C;
        self->unk1C = D_pvp_006A6E44;
        self->unk20 = D_pvp_006A6E84;
        self->unk24 = D_pvp_006A6EA4;
        self->unk28 = D_pvp_006A6ED4;
        func_pvp_0044D708((char *)self + 0x54, 2);
        func_pvp_004C7F38(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5AFDCC;
struct SP5AFDCC {
    PAD(0, 8);
    void *unk8;
    void *unkC;
    void *unk10;
    void *unk14;
    void *unk18;
    void *unk1C;
    void *unk20;
    void *unk24;
    void *unk28;
};
extern char D_pvp_006A61AC[];
extern char D_pvp_006A6594[];
extern char D_pvp_006A6604[];
extern char D_pvp_006A6654[];
extern char D_pvp_006A66EC[];
extern char D_pvp_006A6794[];
extern char D_pvp_006A67D4[];
extern char D_pvp_006A67F4[];
extern char D_pvp_006A6824[];
void func_pvp_005AFDCC(SP5AFDCC *self, s32 arg1) {
    if (self) {
        self->unk8 = D_pvp_006A61AC;
        self->unkC = D_pvp_006A6594;
        self->unk10 = D_pvp_006A6604;
        self->unk14 = D_pvp_006A6654;
        self->unk18 = D_pvp_006A66EC;
        self->unk1C = D_pvp_006A6794;
        self->unk20 = D_pvp_006A67D4;
        self->unk24 = D_pvp_006A67F4;
        self->unk28 = D_pvp_006A6824;
        func_pvp_0044D708((char *)self + 0x54, 2);
        func_pvp_004C7F38(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5AFE94;
struct SP5AFE94 { void *unk0; PAD(4, 0x4C); void *unk4C; };
extern char D_pvp_0067247C[];
extern char D_pvp_0067258C[];
void func_pvp_005AFE94(SP5AFE94 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_0067247C;
        self->unk4C = D_pvp_0067258C;
        func_pvp_004CE328((char *)self + 0x4C, 0);
        self->unk0 = D_pvp_006703B8;
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5AFF14;
struct SP5AFF14 { void *unk0; };
extern char D_pvp_006727A4[];
void func_pvp_003F3DC8(void *, s32);
void func_pvp_005AFF14(SP5AFF14 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_006727A4;
        func_pvp_003F3DC8((char *)self + 0xE8, 2);
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5AFF7C;
struct SP5AFF7C { void *unk0; PAD(4, 0x4C); void *unk4C; void *unk50; };
extern char D_pvp_006728B4[];
extern char D_pvp_006729BC[];
extern char D_pvp_00672BBC[];
extern s32 D_pvp_00672BE4;
extern char D_pvp_006B4A5C[];
void func_pvp_005AFF7C(SP5AFF7C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_pvp_006728B4;
        self->unk4C = D_pvp_006729BC;
        self->unk50 = D_pvp_00672BBC;
        func_pvp_003F3DC8((char *)self + 100, 2);
        if ((char *)self + 80) {
            self->unk50 = D_pvp_006B4A5C;
            D_pvp_00672BE4 = 0;
        }
        func_pvp_004CE328((char *)self + 0x4C, 0);
        func_pvp_003469A4(self, 0);
        if (arg1 & 1) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
