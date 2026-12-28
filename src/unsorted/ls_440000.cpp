/* Functions between 0x440000 and 0x450000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern s32 D_00625094;
s32 func_00441DFC(s32, s32, s32, s32);
s32 func_00441FCC(s32 arg0, s32 arg1, s32 arg2) {
    return func_00441DFC(D_00625094, arg0, arg1, arg2);
}

extern s32 D_0066F6EC;
extern s32 D_0066F6F0;
s32 func_005BD19C(void);
void func_00442024(void) {
    s32 temp_a2;

    temp_a2 = func_005BD19C();
    if (D_0066F6EC == 0) {
        D_0066F6F0 = temp_a2;
    }
    D_0066F6EC += 1;
}

struct S4432BC {
    s32 unk0;
};
extern s32 D_006B5320;
s32 func_000001F8(s32);
s32 func_004432BC(S4432BC *self, s32 arg1) {
    s32 temp_v0;

    D_006B5320 = 0;
    temp_v0 = func_000001F8(arg1);
    if (temp_v0 == -1 && D_006B5320 != 0) {
        self->unk0 = D_006B5320;
    }
    return temp_v0;
}

struct S443944;
struct S443944_1;
struct S443944 {
    PAD(0, 0x4C);
    s32 unk4C;
};
struct S443944_1 {
    s32 unk0;
    s32 unk4;
};
void func_00443944(S443944 *self, S443944_1 *arg1) {
    s32 temp_a2;

    if (arg1 != 0) {
        temp_a2 = arg1->unk4 * 4;
        arg1->unk0 = *(s32 *)((char *)(self->unk4C + temp_a2));
        *(s32 *)((char *)(self->unk4C + temp_a2)) = (s32)arg1;
    }
}

struct S443CD8 {
    PAD(0, 0x10);
    s32 unk10;
    s32 unk14;
};
s32 func_00443880(s32, s32);
void *func_00443CD8(s32 arg0, s32 arg1) {
    S443CD8 *temp_v0;

    temp_v0 = (S443CD8 *)func_00443880(arg0, 1);
    temp_v0->unk14 = arg1;
    temp_v0->unk10 = 1;
    return temp_v0;
}

struct S4449C8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s16 unkC;
    s16 unkE;
    s32 unk10;
    PAD(0x14, 0x18);
    s32 unk18;
    S4449C8 *unk1C;
    void *unk20;
    void *unk24;
    void *unk28;
    void *unk2C;
    PAD(0x30, 0x54);
    s32 unk54;
};
extern char func_00444C4C[];
extern char func_00444CA4[];
extern char func_00444D38[];
extern char func_00444D94[];
void func_004449C8(S4449C8 *self, s32 arg1, s32 arg2, s32 arg3) {
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = 0;
    self->unkC = (s16)arg1;
    self->unkE = (s16)arg2;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk1C = self;
    self->unk20 = (void *)func_00444C4C;
    self->unk24 = (void *)func_00444CA4;
    self->unk28 = (void *)func_00444D38;
    self->unk2C = (void *)func_00444D94;
    self->unk54 = arg3;
}

extern char func_004448A0[];
s32 func_00444ABC(s32, void *);
void func_00444A9C(s32 arg0) {
    func_00444ABC(arg0, func_004448A0);
}

struct S444DB4 {
    s32 unk0;
};
s32 func_00000430(s32);
void func_00444DB4(S444DB4 *self, s32 arg1) {
    D_006B5320 = 0;
    if (func_00000430(arg1) == -1 && D_006B5320 != 0) {
        self->unk0 = D_006B5320;
    }
}

struct S444E08 {
    s32 unk0;
};
s32 func_000004B4(s32, s32);
s32 func_00444E08(S444E08 *self, s32 arg1, s32 arg2) {
    s32 temp_v0;

    D_006B5320 = 0;
    temp_v0 = func_000004B4(arg1, arg2);
    if (temp_v0 == -1 && D_006B5320 != 0) {
        self->unk0 = D_006B5320;
    }
    return temp_v0;
}

struct S444E60 {
    s32 unk0;
};
s32 func_00000000(s32, s32, s32);
s32 func_00444E60(S444E60 *self, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;

    D_006B5320 = 0;
    temp_v0 = func_00000000(arg1, arg2, arg3);
    if (temp_v0 == -1 && D_006B5320 != 0) {
        self->unk0 = D_006B5320;
    }
    return temp_v0;
}

struct S444EBC {
    s32 unk0;
};
s32 func_000002E8(s32, s32, s32);
s32 func_00444EBC(S444EBC *self, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;

    D_006B5320 = 0;
    temp_v0 = func_000002E8(arg1, arg2, arg3);
    if (temp_v0 == -1 && D_006B5320 != 0) {
        self->unk0 = D_006B5320;
    }
    return temp_v0;
}

struct S444F18 {
    s32 unk0;
};
s32 func_0000038C(s32, s32, s32);
void func_00444F18(S444F18 *self, s32 arg1, s32 arg2, s32 arg3) {
    D_006B5320 = 0;
    if (func_0000038C(arg1, arg2, arg3) == -1 && D_006B5320 != 0) {
        self->unk0 = D_006B5320;
    }
}

s32 func_0044C7D8(s32);
void func_0044CDCC(s32, s32, s32, s32);
void func_0044D00C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;

    temp_v0 = func_0044C7D8(arg0);
    if (temp_v0 != 0) {
        func_0044CDCC(temp_v0, arg1, arg2, arg3);
    }
}

struct S44D1C4 {
    PAD(0, 0x16);
    u8 unk16;
    s8 unk17;
    PAD(0x18, 0x24);
    S44D1C4 *unk24;
};
extern void *D_00625880;
void func_0044D060(void *, s32);
void func_0044DA7C(s32);
void func_0044DBCC(void);
void func_0044D1C4(s32 arg0) {
    S44D1C4 *var_s2;

    var_s2 = ((S44D1C4 *)D_00625880);
    func_0044DA7C(0x4B);
    if (var_s2 != 0) {
        do {
            if (arg0 & (1 << var_s2->unk17) && !(var_s2->unk16 & 2)) {
                func_0044D060(var_s2, 1);
            }
            var_s2 = var_s2->unk24;
        } while (var_s2 != 0);
    }
    func_0044DBCC();
}

struct S44D2D8 {
    PAD(0, 0x16);
    u8 unk16;
    s8 unk17;
    PAD(0x18, 0x24);
    S44D2D8 *unk24;
};
void func_0044D110(void *, s32);
void func_0044D2D8(s32 arg0) {
    S44D2D8 *var_s2;

    var_s2 = ((S44D2D8 *)D_00625880);
    func_0044DA7C(0x4D);
    if (var_s2 != 0) {
        do {
            if (arg0 & (1 << var_s2->unk17) && var_s2->unk16 & 2) {
                func_0044D110(var_s2, 1);
            }
            var_s2 = var_s2->unk24;
        } while (var_s2 != 0);
    }
    func_0044DBCC();
}

struct S44D770_1;
struct S44D770;
struct S44D770_1 {
    s32 unk0;
    PAD(4, 0xC);
    S44D770_1 *unkC;
};
struct S44D770 {
    PAD(0, 8);
    S44D770_1 *unk8;
};
void *func_0044D770(S44D770 *self, s32 arg1) {
    S44D770_1 *var_v0;

    var_v0 = self->unk8;
loop_1:
    if (var_v0 != 0 && !(var_v0->unk0 & arg1)) {
        var_v0 = var_v0->unkC;
        goto loop_1;
    }
    return var_v0;
}

struct S44D860 {
    s32 unk0;
    PAD(4, 0xC);
    s32 unkC;
};
extern char D_006BA028[];
void *func_0044D860(void) {
    S44D860 *var_v0;
    s32 var_a0;

    var_a0 = 0;
    var_v0 = (S44D860 *)D_006BA028;
loop_1:
    var_a0 += 1;
    if (var_v0->unk0 & 1) {
        var_v0 = (S44D860 *)((char *)var_v0 + 0x24);
        if (var_a0 >= 0x40) {
            return 0;
        }
        goto loop_1;
    }
    var_v0->unk0 = 1;
    var_v0->unkC = 0;
    return var_v0;
}

struct S44DA08_1;
struct S44DA08;
struct S44DA08_1 {
    s32 unk0;
    PAD(4, 0x34);
    s32 unk34;
};
struct S44DA08 {
    S44DA08_1 *unk0;
};
extern char D_00625888[];
s32 func_0044DA08(s32 arg0) {
    s32 var_a3;
    S44DA08 *var_a2;
    S44DA08_1 *temp_a1;

    var_a3 = 0;
    var_a2 = (S44DA08 *)D_00625888;
loop_1:
    temp_a1 = var_a2->unk0;
    if (temp_a1 == 0 || temp_a1->unk0 != arg0) {
        var_a3 += 1;
        var_a2 = (S44DA08 *)((char *)var_a2 + 4);
        if (var_a3 >= 8) {
            return 0;
        }
        goto loop_1;
    }
    return temp_a1->unk34;
}

s32 func_0044DA50(s32 arg0) {
    if (arg0 < 8) {
        return *(s32 *)((char *)((char *)D_00625888 + arg0 * 4));
    }
    return 0;
}

extern s32 D_00625958;
extern s32 D_0062595C;
extern s32 D_00625960;
extern s32 D_00625964;
extern s32 D_00625974;
s32 func_0044E15C(s32, s32);
s32 func_004512B8(void);
void func_0044E248(void) {
    func_0044E15C(1, 0xFFFF);
    func_004512B8();
    D_0062595C = -1;
    D_00625960 = -1;
    D_00625958 = 0;
    D_00625974 = 0;
    D_00625964 = 0;
}

struct S44F1CC {
    s32 unk0;
};
void func_0044E29C(void);
s32 func_00450658(s32);
void func_0044F1CC(S44F1CC *self) {
    s32 var_s1;

    func_0044E15C(1, 0x70);
    var_s1 = 0;
    do {
        if (self->unk0 & (1 << var_s1)) {
            func_00450658(var_s1);
        }
        var_s1 += 1;
    } while (var_s1 < 0x20);
    func_0044E29C();
}

struct S44F2CC {
    s32 unk0;
};
s32 func_004507AC(s32);
void func_0044F2CC(S44F2CC *self) {
    s32 var_s1;

    func_0044E15C(1, 0x71);
    var_s1 = 0;
    do {
        if (self->unk0 & (1 << var_s1)) {
            func_004507AC(var_s1);
        }
        var_s1 += 1;
    } while (var_s1 < 0x20);
    func_0044E29C();
}

extern s32 D_006BB6D8;
void func_0044F3CC(void) {
    func_0044E15C(1, 0x12345678);
    D_006BB6D8 = 0xFFFF;
    func_0044E29C();
}

extern char D_00625BF0[];
s32 func_0044F650(s32 arg0) {
    return *(s32 *)((char *)((char *)D_00625BF0 + arg0 * 4));
}

extern s16 D_00625CF4;
void func_0044F668(s32 arg0) {
    D_00625CF4 = (s16)arg0;
}

}
