/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern void *D_0062989C;
void func_0023A3EC(void *);
void func_0023A3F4(void) { func_0023A3EC(D_0062989C); }

void func_002BD124(void);
void func_0023A8A8(void) { func_002BD124(); }

void func_0023AC68(void) { func_002BD124(); }

extern char D_00660FD8[];
void func_003844E4(void *);
struct S23AC84 { void *unk0; };
void func_0023AC84(S23AC84 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00660FD8;
        D_0062989C = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_0023AE04(void);
void func_0023AE4C(void) { func_0023AE04(); }

void func_00239488(void *);
struct S23B130 { PAD(0, 0x19c); void *unk19C; };
void func_0023B130(S23B130 *self) { func_00239488(self->unk19C); }

void func_0023B1A0(void);
void func_0023B2A4(void) { func_0023B1A0(); }

void func_0023A3F4(void);
s32 func_0023C398(void) {
    func_0023A3F4();
    return 0;
}

extern char D_00645BF0[];
void func_002BCFE4(void *, s32);
struct S55C930 { PAD(0, 0x44); void *unk44; };
void func_0055C930(S55C930 *self, s32 flags) {
    if (self) {
        self->unk44 = D_00645BF0;
        func_002BCFE4(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern char D_00645C00[];
struct S55C98C { PAD(0, 0x44); void *unk44; };
void func_0055C98C(S55C98C *self, s32 flags) {
    if (self) {
        self->unk44 = D_00645C00;
        func_002BCFE4(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
