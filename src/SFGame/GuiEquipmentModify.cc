/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_005C83AC[];
char *func_00099B04(void) { return D_005C83AC; }

extern void *D_00686980;
void func_00099B6C(void *);
void func_0009A228(void) { func_00099B6C(D_00686980); }

s32 func_0009B9DC(void) { return 0; }

extern char D_005C8708[];
char *func_0009BDD4(void) { return D_005C8708; }

void func_0009BE48(void *);
struct S9BE90 { void *unk0; };
s32 func_0009BE90(S9BE90 *self) {
    func_0009BE48(self->unk0);
    return 0;
}

extern char D_00634B20[];
void func_002EBA00(void *, s32);
void func_003844E4(void *);
struct S551DE4 { void *unk0; };
void func_00551DE4(S551DE4 *self, s32 flags) {
    if (self) {
        self->unk0 = D_00634B20;
        func_002EBA00(self, 0);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

}
