/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

struct S2C6544 { PAD(0, 0x100); s8 bits : 2; s8 flag : 1; };
void func_002C6544(S2C6544 *self, u8 value) { self->flag = value; }

void *func_002C6670(char *self) { return self + 0xC0; }
void *func_002C6678(char *self) { return self + 0xE0; }

}
