/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_006609D4[];
extern void *D_00628EE8;
void func_003844E4(void *);
struct S1F058C { void *unk0; };
void func_001F058C(S1F058C *self, s32 flags) {
    if (self) {
        self->unk0 = D_006609D4;
        D_00628EE8 = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void func_001F5348(void) {}
void func_001F5350(void) {}
void *func_001F5984(char *self) { return self + 0x1C; }
void *func_001F598C(char *self) { return self + 0x1C; }

extern char D_0067C620[];
void func_003EE020(void);
void func_004393B0(void *, void *, void *, void *, void *, void *);
void func_001F59C8(void) {
    func_004393B0(D_0067C620, (void *)0x17, (void *)0xC, (void *)func_003EE020, (void *)0, (void *)0);
}

extern char D_005B35D0[];
char *func_005B36F0(void) { return D_005B35D0; }

extern char D_005B35EC[];
char *func_005B36FC(void) { return D_005B35EC; }

extern char D_005B3608[];
char *func_005B3708(void) { return D_005B3608; }

extern char D_005B3624[];
char *func_005B3714(void) { return D_005B3624; }

extern char D_005B3640[];
char *func_005B3720(void) { return D_005B3640; }

extern char D_005B3660[];
char *func_005B372C(void) { return D_005B3660; }

extern char D_005B3688[];
char *func_005B3738(void) { return D_005B3688; }

extern char D_005B36B0[];
char *func_005B3744(void) { return D_005B36B0; }

extern char D_005B36D0[];
char *func_005B3750(void) { return D_005B36D0; }

}
