/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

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

void func_004AF120(void) {}
void func_004AF9B0(void) {}
void *func_004AFD0C(char *self) { return self + 0x70; }

void func_004AF868(void);
void func_004AFD14(void) { func_004AF868(); }

struct S4AFE04 { VEntry *unk0; };
void func_004AFE04(S4AFE04 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

void func_004AFEB0(void) {}
s32 func_004AFFD4(void) { return 1; }

struct S4B0D98 { VEntry *unk0; };
void func_004B0D98(S4B0D98 *self) {
    VEntry *entry = &self->unk0[1];
    ((void (*)(void *, s32))entry->func)((char *)self + entry->adjust, 2);
}

void func_004B0E00(void) {}
void func_004B1618(void) {}
s32 func_004B1620(void) { return 0; }
void func_004B1628(void) {}
void func_004B1630(void) {}
s32 func_004B1638(void) { return 1; }
void func_004B1640(void) {}
void func_004B1648(void) {}
s32 func_004B1650(void) { return 0; }
void func_004B1658(void) {}
void *func_004B1660(char *self) { return self + 8; }

extern char D_00665934[];
void func_003844E4(void *);
struct S4B1668 { void *unk0; };
void func_004B1668(S4B1668 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00665934;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_004B4318(void) {}
void func_004B4320(void) {}

void func_004BEEF4(void *);
struct S4B4C20 { PAD(0, 0x74); void *unk74; };
void func_004B4C20(S4B4C20 *self) { func_004BEEF4(self->unk74); }

extern char D_00661F20[];
void func_004B4D0C(HkObject *self, s32 flags) {
    if (self) {
        self->unk0 = D_00661F20;
        if (flags & 1) {
            release(self, self->unk4, 0x1F);
        }
    }
}

void func_00587490(HkObject *self, s32 flags) {
    if (self) {
        self->unk0 = D_00661F20;
        if (flags & 1) {
            release(self, self->unk4, 0x20);
        }
    }
}

void func_005874EC(HkObject *self, s32 flags) {
    if (self) {
        self->unk0 = D_00661F20;
        if (flags & 1) {
            release(self, self->unk4, 0x20);
        }
    }
}

void func_00587548(HkObject *self, s32 flags) {
    if (self) {
        self->unk0 = D_00661F20;
        if (flags & 1) {
            release(self, self->unk4, 0x20);
        }
    }
}

}
