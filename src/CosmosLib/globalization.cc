/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

extern u8 D_0066BBDC;
u8 func_002D6AAC(void) { return D_0066BBDC; }

void func_002D712C(void);
void func_002D7170(void) { func_002D712C(); }

extern void *D_0061435C;
void func_002D71A8(void *);
void func_002D71C0(void) { func_002D71A8(D_0061435C); }

void func_002D7450(void *);
void func_002D7468(void) { func_002D7450(D_0061435C); }

}
