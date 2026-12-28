/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

s32 func_005BD06C(s32);
s32 func_003A6288(s32 arg0) {
    func_005BD06C(0x303);
    return 0;
}

extern s32 D_0066CFC4;
extern s32 D_0066CFC8;
extern s32 D_0066CFCC;
extern s32 D_0066CFD0;
extern s32 D_0066CFD4;
extern s32 D_0066CFD8;
extern s32 D_0066CFDC;
extern s32 D_0066D088;
void func_003A6BC8(void) {
    D_0066CFD8 = 0;
    D_0066CFD4 = 1;
    D_0066CFC8 = 0;
    D_0066CFCC = 0;
    D_0066D088 = 0;
    D_0066CFDC = 1;
    D_0066CFC4 = 0;
    D_0066CFD0 = 1;
}

}
