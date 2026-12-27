/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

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
