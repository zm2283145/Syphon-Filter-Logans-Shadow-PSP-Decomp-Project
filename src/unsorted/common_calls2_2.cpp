/* Functions that only call other functions.
   Which original files they came from is not known. */
#include "types.h"

extern "C" {

void func_001CFD64(void *);
struct S1E0330 { PAD(0, 0xc); void *unkC; };
void func_001E0330(S1E0330 *self) { func_001CFD64(self->unkC); }

void func_002A4C2C(void *);
void func_002A3A74(char *self) { func_002A4C2C(self + 0x1E0); }

void func_002A4D60(void *);
void func_002A3A90(char *self) { func_002A4D60(self + 0x1E0); }

void func_002A4D84(void *);
void func_002A3AAC(char *self) { func_002A4D84(self + 0x1E0); }

}
