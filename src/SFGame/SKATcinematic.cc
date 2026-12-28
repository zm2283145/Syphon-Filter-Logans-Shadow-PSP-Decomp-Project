/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

void func_00206E08(void);
void func_00206634(void) { func_00206E08(); }

s32 func_002069B0(void) { return 1; }
void func_00206BF8(void) {}

extern void *D_0062B408;
void func_001FDE04(void *);
void func_00206DE8(void) { func_001FDE04(D_0062B408); }

}
