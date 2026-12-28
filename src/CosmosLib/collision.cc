/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"
#include "virtual.h"

/* Havok frees an object through its memory manager's virtual table. */
class HkMemory {
public:
    PAD(0, 0xA2C);
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void free(void *object, s32 size, s32 kind);
};
extern "C" HkMemory *D_006794E0;
inline void release(void *object, s32 size, s32 kind) {
    D_006794E0->free(object, size, kind);
}
struct HkObject { void *unk0; u16 unk4; };

extern "C" {

struct S2AC628 { PAD(0, 0x18); f32 unk18; };
f32 func_002AC628(S2AC628 *self) { return self->unk18; }

void *func_002AC630(char *self) { return self + 0x30; }
void *func_002AC638(char *self) { return self + 0x90; }
void *func_002AC640(char *self) { return self + 0xA0; }

void func_00393E54(void);
void func_002AC6C0(void) { func_00393E54(); }

extern char D_005E2230[];
char *func_002AC9C8(void) { return D_005E2230; }

extern char D_00661F20[];
void func_003844E4(void *);
struct S2AFCF0 { void *unk0; };
void func_002AFCF0(S2AFCF0 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00661F20;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_002AFD24(HkObject *self, s32 flags) {
    if (self) {
        self->unk0 = D_00661F20;
        if (flags & 1) {
            release(self, self->unk4, 0x13);
        }
    }
}

void func_002AFD80(void) {}

void func_0055E79C(HkObject *self, s32 flags) {
    if (self) {
        self->unk0 = D_00661F20;
        if (flags & 1) {
            release(self, self->unk4, 0x25);
        }
    }
}

void func_0055E7F8(HkObject *self, s32 flags) {
    if (self) {
        self->unk0 = D_00661F20;
        if (flags & 1) {
            release(self, self->unk4, 0x25);
        }
    }
}

void func_0055E854(HkObject *self, s32 flags) {
    if (self) {
        self->unk0 = D_00661F20;
        if (flags & 1) {
            release(self, self->unk4, 0x25);
        }
    }
}

void func_0055E8B0(HkObject *self, s32 flags) {
    if (self) {
        self->unk0 = D_00661F20;
        if (flags & 1) {
            release(self, self->unk4, 0x25);
        }
    }
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2AC648 {
    PAD(0, 0x10);
    u8 unk10;
};
s32 func_00392588(void *);
void *func_002AC648(S2AC648 *self) {
    if (self->unk10 != 0) {
        func_00392588(self);
    }
    return (char *)self + 0x60;
}

struct S2AC67C {
    PAD(0, 0xC);
    void *unkC;
    PAD(0x10, 0xB0);
    s32 unkB0;
};
extern char D_0064E02C[];
s32 func_0039245C(void *, f32);
void *func_002AC67C(S2AC67C *self, s32 arg1, f32 fparg0) {
    func_0039245C(self, fparg0);
    self->unkC = (void *)D_0064E02C;
    self->unkB0 = arg1;
    return self;
}

struct S2AC758_1;
struct S2AC758;
struct S2AC758_1 {
    VEntry *unk0;
};
struct S2AC758 {
    PAD(0, 0xB0);
    S2AC758_1 *unkB0;
};
void func_002AC758(S2AC758 *self, s32 arg1) {
    VEntry *entry;
    S2AC758_1 *temp_a0;

    temp_a0 = self->unkB0;
    entry = &temp_a0->unk0[3];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
}

struct S2AC788_1;
struct S2AC788;
struct S2AC788_1 {
    VEntry *unk0;
};
struct S2AC788 {
    PAD(0, 0xB0);
    S2AC788_1 *unkB0;
};
void func_002AC788(S2AC788 *self) {
    VEntry *entry;
    S2AC788_1 *temp_a0;

    temp_a0 = self->unkB0;
    entry = &temp_a0->unk0[4];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

struct S2AC7B8_1;
struct S2AC7B8;
struct S2AC7B8_1 {
    VEntry *unk0;
};
struct S2AC7B8 {
    PAD(0, 0xB0);
    S2AC7B8_1 *unkB0;
};
void func_002AC7B8(S2AC7B8 *self) {
    VEntry *entry;
    S2AC7B8_1 *temp_a0;

    temp_a0 = self->unkB0;
    entry = &temp_a0->unk0[5];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

struct S2AC7E8_1;
struct S2AC7E8;
struct S2AC7E8_1 {
    VEntry *unk0;
};
struct S2AC7E8 {
    PAD(0, 0xB0);
    S2AC7E8_1 *unkB0;
};
void func_002AC7E8(S2AC7E8 *self) {
    VEntry *entry;
    S2AC7E8_1 *temp_a0;

    temp_a0 = self->unkB0;
    entry = &temp_a0->unk0[6];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

struct S2AC818_1;
struct S2AC818;
struct S2AC818_1 {
    VEntry *unk0;
};
struct S2AC818 {
    PAD(0, 0xB0);
    S2AC818_1 *unkB0;
};
void func_002AC818(S2AC818 *self) {
    VEntry *entry;
    S2AC818_1 *temp_a0;

    temp_a0 = self->unkB0;
    entry = &temp_a0->unk0[7];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

struct S2AC848_1;
struct S2AC848;
struct S2AC848_1 {
    VEntry *unk0;
};
struct S2AC848 {
    PAD(0, 0xB0);
    S2AC848_1 *unkB0;
};
void func_002AC848(S2AC848 *self) {
    VEntry *entry;
    S2AC848_1 *temp_a0;

    temp_a0 = self->unkB0;
    entry = &temp_a0->unk0[8];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

struct S2AC878_1;
struct S2AC878;
struct S2AC878_1 {
    VEntry *unk0;
};
struct S2AC878 {
    PAD(0, 0xB0);
    S2AC878_1 *unkB0;
};
void func_002AC878(S2AC878 *self, s32 arg1) {
    VEntry *entry;
    S2AC878_1 *temp_a0;

    temp_a0 = self->unkB0;
    entry = &temp_a0->unk0[9];
    ((void (*)(void *, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1);
}

struct S2AC8A8_1;
struct S2AC8A8;
struct S2AC8A8_1 {
    VEntry *unk0;
};
struct S2AC8A8 {
    PAD(0, 0xB0);
    S2AC8A8_1 *unkB0;
};
void func_002AC8A8(S2AC8A8 *self) {
    VEntry *entry;
    S2AC8A8_1 *temp_a0;

    temp_a0 = self->unkB0;
    entry = &temp_a0->unk0[10];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

struct S2AC908_1;
struct S2AC908;
struct S2AC908_1 {
    VEntry *unk0;
};
struct S2AC908 {
    PAD(0, 0xB0);
    S2AC908_1 *unkB0;
};
void func_002AC908(S2AC908 *self, s32 arg1, s32 arg2) {
    VEntry *entry;
    S2AC908_1 *temp_a0;

    temp_a0 = self->unkB0;
    entry = &temp_a0->unk0[11];
    ((void (*)(void *, s32, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1, arg2);
}

struct S2AC938_1;
struct S2AC938;
struct S2AC938_1 {
    VEntry *unk0;
};
struct S2AC938 {
    PAD(0, 0xB0);
    S2AC938_1 *unkB0;
};
void func_002AC938(S2AC938 *self, s32 arg1, s32 arg2) {
    VEntry *entry;
    S2AC938_1 *temp_a0;

    temp_a0 = self->unkB0;
    entry = &temp_a0->unk0[12];
    ((void (*)(void *, s32, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1, arg2);
}

struct S2AC968_1;
struct S2AC968;
struct S2AC968_1 {
    VEntry *unk0;
};
struct S2AC968 {
    PAD(0, 0xB0);
    S2AC968_1 *unkB0;
};
void func_002AC968(S2AC968 *self, s32 arg1, s32 arg2) {
    VEntry *entry;
    S2AC968_1 *temp_a0;

    temp_a0 = self->unkB0;
    entry = &temp_a0->unk0[13];
    ((void (*)(void *, s32, s32))entry->func)((char *)temp_a0 + entry->adjust, arg1, arg2);
}

struct S2AC998_1;
struct S2AC998;
struct S2AC998_1 {
    VEntry *unk0;
};
struct S2AC998 {
    PAD(0, 0xB0);
    S2AC998_1 *unkB0;
};
void func_002AC998(S2AC998 *self) {
    VEntry *entry;
    S2AC998_1 *temp_a0;

    temp_a0 = self->unkB0;
    entry = &temp_a0->unk0[14];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

extern char D_005E2258[];
extern void *D_00678040;
void func_002ACB44(void) {
    D_00678040 = (void *)D_005E2258;
}

extern char D_005E2268[];
extern void *D_00678EF4;
void func_002ACB58(void) {
    D_00678EF4 = (void *)D_005E2268;
}

extern f32 D_00613B08;
void func_002AE180(void) {
    D_00613B08 = 32.0f;
}

struct S2AF990 {
    PAD(0, 8);
    s32 unk8;
    PAD(0xC, 0x10);
    s32 unk10;
    s32 unk14;
};
void func_002AF990(S2AF990 *self, s32 arg1, s32 arg2, s32 arg3) {
    self->unk8 = arg1;
    self->unk14 = arg2;
    self->unk10 = arg3;
}

struct S2AFCD0 {
    PAD(0, 4);
    s32 unk4;
};
void func_002AFCD0(S2AFCD0 *self) {
    self->unk4 = self->unk4 + 1;
}

struct S2AFCE0 {
    PAD(0, 4);
    s32 unk4;
};
void func_002AFCE0(S2AFCE0 *self) {
    self->unk4 = self->unk4 - 1;
}

s32 func_002B2B88(s32);
s32 func_003B8808(s32, s32, s32, s32, s32, s32, s32);
s32 func_002B09D8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    return func_003B8808(arg0, arg1, arg1 + 0x10, arg1 + 0x20, func_002B2B88(arg1), arg2, arg3);
}

struct S2B1604 {
    PAD(0, 4);
    f32 unk4;
};
s32 func_002B1604(S2B1604 *self, f32 fparg0) {
    s32 var_a0;

    var_a0 = 0;
    if (self->unk4 <= fparg0) {
        var_a0 = 1;
    }
    return var_a0 & 0xFF;
}

struct S2B1D30 {
    PAD(0, 6);
    u16 unk6;
};
void func_002B1C14(void *, s32, s32, f32);
void func_002B1D30(S2B1D30 *self, s32 arg1, f32 fparg0) {
    s32 var_s2;

    var_s2 = self->unk6 - 1;
    if (var_s2 >= 0) {
        do {
            func_002B1C14(self, var_s2, arg1, fparg0);
            var_s2 -= 1;
        } while (var_s2 >= 0);
    }
}

extern char D_005E2360[];
extern s32 D_00613B40;
extern char D_00613B44[];
extern char D_00622CF0[];
s32 func_003AC588(void *, void *, void *);
void func_002B24C4(void) {
    D_00613B40 = func_003AC588(D_005E2360, D_00613B44, D_00622CF0);
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2AE110_2;
struct S2AE110_1;
struct S2AE110;
struct S2AE110_2 { s32 unk0; };
struct S2AE110_1 { s32 unk0; S2AE110_2 unk4; };
struct S2AE110 { s32 unk0; S2AE110_1 unk4; };
extern S2AE110 *D_00613B20;
extern s32 D_00613B24;
extern s32 D_00613DE8;
void func_002AE110(s32 arg0) {
    S2AE110 *value = D_00613B20;
    value->unk0 = value->unk0 | arg0;
    S2AE110_1 *value2 = &value->unk4;
    value2->unk0 = ((u32)D_00613B24 >> 8 & 0x3F0000) | 0x10000000;
    S2AE110_2 *value3 = &value2->unk4;
    value3->unk0 = (D_00613B24 & 0xFFFFFF) | 0x8000000;
    D_00613DE8 = D_00613B24 | 0x40000000;
}

struct S2AE850_1;
struct S2AE850;
struct S2AE850_1 { PAD(0, 4); };
struct S2AE850 : Virtuals<S2AE850_1, 2> { virtual s32 v3(); virtual void v4(); };
void func_002AE5EC(void *, void *, void *, s32);
void func_002AE850(void *self, void *arg1, S2AE850 *arg2, s32 arg3) {
    if (arg2->v3()) {
        func_002AE5EC(self, arg1, arg2, arg3);
    }
    arg2->v4();
}

}
