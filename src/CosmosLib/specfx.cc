/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern char D_006B4588[];
char *func_003EC554(void) { return D_006B4588; }

void func_003ECB8C(void) {}

void func_00549DF8(void);
void func_003ECBD0(void) { func_00549DF8(); }

extern char D_005ECAC4[];
char *func_003ECD68(void) { return D_005ECAC4; }

struct S3ECE30 { PAD(0, 0x2c); s32 unk2C; };
s32 func_003ECE30(S3ECE30 *self) { return self->unk2C; }

extern s32 D_006B4594;
s32 func_003ECE38(void) { return D_006B4594; }

extern void *D_006B459C;
void **func_00384DA8(void);
void func_003ABC90(void *, void *);
void func_003ECF40(void) {
    void *first = D_006B459C;
    func_003ABC90(first, *func_00384DA8());
}

void *func_003ECF74(void *self) { return self; }

}
