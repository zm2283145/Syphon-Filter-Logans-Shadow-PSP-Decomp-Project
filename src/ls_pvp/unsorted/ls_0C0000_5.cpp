/* Functions between 0x0C0000 and 0x0D0000 whose original file is not known,
   or that do not fit in it yet. */
#include "types.h"
#include "virtual.h"
#include "pvp/inline.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SPC67B4;
struct SPC67B4_1;
struct SPC67B4 : Virtuals<void, 32> { virtual void v33(void *, s32); };
struct SPC67B4_1 { PAD(0, 0x58); s32 unk58; };
extern char D_pvp_0060149C[];
extern s32 D_pvp_00672BE4;
SPC67B4 *func_pvp_00338E78(void);
void *func_pvp_00338E84(void);
void func_pvp_003411B8(void *, void *);
SPC67B4_1 *func_pvp_00346660(void *);
s32 func_pvp_000C67B4(s32 arg0) {
    if (!notEqual(D_pvp_00672BE4, 0)) {
        SPC67B4_1 *value = func_pvp_00346660(D_pvp_0060149C);
        if (value) {
            func_pvp_003411B8(func_pvp_00338E84(), value);
            SPC67B4 *value2 = func_pvp_00338E78();
            value2->v33(value, 0);
            value->unk58 = arg0;
            return 1;
        }
        return 0;
    }
    return 0;
}

}
