/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void func_00205200(void) {}
void func_00205214(void) {}
void func_0020521C(void) {}

void func_00205404(void);
void func_00205224(void) { func_00205404(); }

s32 func_00205320(void) { return 1; }

extern void *D_0062B408;
void func_001FDE04(void *);
void func_002053DC(void) { func_001FDE04(D_0062B408); }

void func_002053FC(void) {}

}
