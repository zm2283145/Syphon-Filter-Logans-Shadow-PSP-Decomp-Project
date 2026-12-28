/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

extern "C" {

struct S2C6544 { PAD(0, 0x100); s8 bits : 2; s8 flag : 1; };
void func_002C6544(S2C6544 *self, u8 value) { self->flag = value; }

void *func_002C6670(char *self) { return self + 0xC0; }
void *func_002C6678(char *self) { return self + 0xE0; }

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S2C5928 {
    PAD(0, 0x100);
    s8 unk100;
};
void func_002C5928(S2C5928 *self) {
    s8 temp_a1;

    temp_a1 = self->unk100;
    if (temp_a1 & 1 && temp_a1 & 4) {
        self->unk100 = (s8)(temp_a1 | 0x20);
        self->unk100 = (s8)(self->unk100 | 0x40);
    }
}

struct S2C6504 {
    PAD(0, 0x100);
    s8 unk100;
};
s32 func_002C6504(S2C6504 *self) {
    return (self->unk100 & 2) != 0;
}

struct S2C6568 {
    PAD(0, 0x100);
    s8 unk100;
};
s32 func_002C6568(S2C6568 *self, s32 arg1) {
    return (self->unk100 & 4) != 0;
}

struct S2C6640_1;
struct S2C6640;
struct S2C6640_1 {
    VEntry *unk0;
};
struct S2C6640 {
    PAD(0, 0x18);
    S2C6640_1 *unk18;
};
void func_002C6640(S2C6640 *self) {
    VEntry *entry;
    S2C6640_1 *temp_a0;

    temp_a0 = self->unk18;
    entry = &temp_a0->unk0[7];
    ((void (*)(void *))entry->func)((char *)temp_a0 + entry->adjust);
}

}
