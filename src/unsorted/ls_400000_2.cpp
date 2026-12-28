/* Functions between 0x400000 and 0x410000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern char D_006B4ED0[];
extern char D_006B50B0[];
extern char func_0040215C[];
extern char func_004021AC[];
void func_0043912C(void *, s32, s32, void *);
void func_004022C8(void) {
    func_0043912C(D_006B4ED0, 0x14, 0x18, func_0040215C);
    func_0043912C(D_006B50B0, 0x1E, 0xC, func_004021AC);
}

}
