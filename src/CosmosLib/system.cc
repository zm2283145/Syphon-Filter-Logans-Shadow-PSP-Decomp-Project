/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

s32 func_003EEAD8(void) { return 0; }

struct S3EEE48 { PAD(0, 8); s8 unk8; PAD(9, 0xa); s16 unkA; };
void func_003EEE48(S3EEE48 *self, s32 value, u8 flag) {
    self->unkA = value;
    if (flag) {
        self->unk8 = 1;
    }
}

s32 func_003EEE64(void) { return 0; }
s32 func_003EEE6C(void) { return 1; }
void func_003EEE74(void) {}
void func_003EEE7C(void) {}
void func_003EEE84(void) {}
void func_003EEE8C(void) {}
s32 func_003EEE94(void) { return 1; }

}
