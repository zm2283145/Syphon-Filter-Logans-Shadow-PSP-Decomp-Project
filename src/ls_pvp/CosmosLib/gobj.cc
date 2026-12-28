/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP333B88_2;
struct SP333B88_1;
struct SP333B88;
struct SP333B88_2 { PAD(0, 0x14); };
struct SP333B88_1 : Virtuals<SP333B88_2, 36> { virtual void v37(s32); };
struct SP333B88 { PAD(0, 0x40); SP333B88_1 *unk40; };
void func_pvp_00333B88(SP333B88 *self) {
    if (self->unk40) {
        self->unk40->v37(0);
        self->unk40 = 0;
    }
}

struct SP333FA4_2;
struct SP333FA4_1;
struct SP333FA4;
struct SP333FA4_2 { PAD(0, 0x14); };
struct SP333FA4_1 : Virtuals<SP333FA4_2, 12> { virtual void v13(); };
struct SP333FA4 { PAD(0, 0x40); SP333FA4_1 *unk40; };
void func_pvp_00333FA4(SP333FA4 *self) {
    if (self->unk40) {
        self->unk40->v13();
    }
}

void func_pvp_00334054(void) {
}

void func_pvp_0033405C(void) {
}

s32 func_pvp_00334064(void) {
    return 0;
}

s32 func_pvp_0033406C(void) {
    return 0;
}

struct SP33410C;
struct SP33410C { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_0033410C(SP33410C *self) {
    self->unk2C = self->unk2C | 1;
}

struct SP33411C;
struct SP33411C { PAD(0, 0x2C); s8 unk2C; };
void func_pvp_0033411C(SP33411C *self) {
    self->unk2C = self->unk2C & -2;
}

struct SP334130;
struct SP334130 { PAD(0, 0x2C); s8 unk2C; };
s32 func_pvp_00334130(SP334130 *self) {
    return self->unk2C & 1;
}

s32 func_pvp_0033413C(void) {
    return 0;
}

void func_pvp_00334144(void) {
}

s32 func_pvp_00334154(void) {
    return 0;
}

void func_pvp_0033421C(void) {
}

struct SP33467C;
struct SP33467C { PAD(0, 0x2D); s8 unk2D; };
void func_pvp_0033467C(SP33467C *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SP3347F8;
struct SP3347F8 { PAD(0, 0x2C); s8 unk2C; PAD(0x2D, 0x38); s32 unk38; };
void func_pvp_00333B08(void *);
void func_pvp_003347F8(SP3347F8 *self, s32 arg1) {
    func_pvp_00333B08(self);
    self->unk2C = self->unk2C & -0x11;
    self->unk38 = arg1;
}

struct SP3348BC;
struct SP3348BC { PAD(0, 0x38); void *unk38; };
void func_pvp_00459494(void *, void *);
void func_pvp_003348BC(SP3348BC *self, void *arg1) {
    if (self->unk38) {
        func_pvp_00459494(self->unk38, arg1);
    }
}

struct SP3348F0;
struct SP3348F0 { PAD(0, 0x38); void *unk38; };
void func_pvp_00459AF0(void *, void *);
void func_pvp_003348F0(SP3348F0 *self, void *arg1) {
    if (self->unk38) {
        func_pvp_00459AF0(self->unk38, arg1);
    }
}

struct SP334924;
struct SP334924 { PAD(0, 0x38); void *unk38; };
void func_pvp_00459BF0(void *, void *);
void func_pvp_00334924(SP334924 *self, void *arg1) {
    if (self->unk38) {
        func_pvp_00459BF0(self->unk38, arg1);
    }
}

struct SP334958;
struct SP334958 { PAD(0, 0x38); void *unk38; };
void func_pvp_00459D0C(void *, void *);
void func_pvp_00334958(SP334958 *self, void *arg1) {
    if (self->unk38) {
        func_pvp_00459D0C(self->unk38, arg1);
    }
}

struct SP3349E0;
struct SP3349E0 { PAD(0, 0x38); void *unk38; };
void func_pvp_00459DD0(void *, void *);
void func_pvp_003349E0(SP3349E0 *self, void *arg1) {
    if (self->unk38) {
        func_pvp_00459DD0(self->unk38, arg1);
    }
}

struct SP334DAC;
struct SP334DAC { PAD(0, 0x38); void *unk38; };
extern char D_pvp_006D6BA0[];
void func_pvp_00334C70(void *, void *);
s32 func_pvp_0045929C(void *);
void func_pvp_00334DAC(SP334DAC *self) {
    void *value;
    if (self->unk38) {
        s32 value2 = func_pvp_0045929C(self->unk38);
        value = (void *)value2;
    } else {
        value = (void *)D_pvp_006D6BA0;
    }
    func_pvp_00334C70(self, value);
}

struct SP334E18_1;
struct SP334E18;
struct SP334E18_1 { PAD(0, 0x14); };
struct SP334E18 : Virtuals<SP334E18_1, 51> { virtual void v52(); };
void func_pvp_00334E18(SP334E18 *self) {
    self->v52();
}

s32 func_pvp_00334E44(void) {
    return 0;
}

s32 func_pvp_00334EA8(void) {
    return 0;
}

s32 func_pvp_00334EB0(void) {
    return 0;
}

f32 func_pvp_00334EB8(void) {
    return 1.0f;
}

s32 func_pvp_00334ECC(void) {
    return 1;
}

s32 func_pvp_00335338(void) {
    return 0;
}

f32 func_pvp_00335340(void) {
    return 0.0f;
}

void func_pvp_00335348(void) {
}

s32 func_pvp_003353DC(void) {
    return -1;
}

struct SP335B1C;
struct SP335B1C_2;
struct SP335B1C_1;
struct SP335B1C { PAD(0, 0x40); void *unk40; };
struct SP335B1C_2 { PAD(0, 0x14); };
struct SP335B1C_1 : Virtuals<SP335B1C_2, 36> { virtual void v37(void *); };
void func_pvp_00335AB8(void *);
void func_pvp_00335B1C(SP335B1C *self, SP335B1C_1 *arg1) {
    if (self->unk40) {
        func_pvp_00335AB8(self);
    }
    self->unk40 = arg1;
    if (arg1) {
        arg1->v37(self);
    }
}

struct SP335B84_2;
struct SP335B84_1;
struct SP335B84;
struct SP335B84_3;
struct SP335B84_2 { PAD(0, 0x14); };
struct SP335B84_1 : Virtuals<SP335B84_2, 32> { virtual void v33(s32, s32, s32, s32); };
struct SP335B84 { PAD(0, 0x40); SP335B84_1 *unk40; };
struct SP335B84_3 { f32 unk0; s32 unk4; s32 unk8; s32 unkC; };
void func_pvp_00335B84(SP335B84 *self, SP335B84_3 *arg1) {
    if (self->unk40) {
        self->unk40->v33((s32)arg1->unk0, arg1->unk4, arg1->unk8, arg1->unkC);
    }
}

extern char D_pvp_0061DA94[];
char *func_pvp_00335BDC(void) {
    return D_pvp_0061DA94;
}

extern s32 D_pvp_00708F54;
s32 func_pvp_00335D58(void) {
    return D_pvp_00708F54;
}

extern s32 D_pvp_00708F5C;
s32 func_pvp_0033621C(void) {
    return D_pvp_00708F5C;
}

struct SP336A90;
struct SP336A90 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_pvp_00336A90(SP336A90 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_pvp_00336AAC(void) {
    return 0;
}

s32 func_pvp_00336AB4(void) {
    return 1;
}

void func_pvp_00336ABC(void) {
}

void func_pvp_00336AC4(void) {
}

void func_pvp_00336ACC(void) {
}

void func_pvp_00336AD4(void) {
}

s32 func_pvp_00336ADC(void) {
    return 1;
}

struct SP5C1000;
struct SP5C1000 { PAD(0, 0x28); void *unk28; };
extern char D_pvp_006961F4[];
void func_pvp_003DCEF4(void *);
void func_pvp_003DD71C(void *, s32);
void func_pvp_005C1000(SP5C1000 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if ((arg1 & 1)) {
            func_pvp_003DCEF4(self);
        }
    }
}

struct SP5C105C;
struct SP5C105C { PAD(0, 0x28); void *unk28; };
void func_pvp_005C105C(SP5C105C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_pvp_006961F4;
        func_pvp_003DD71C(self, 0);
        if ((arg1 & 1)) {
            func_pvp_003DCEF4(self);
        }
    }
}

}
