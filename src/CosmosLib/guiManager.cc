/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* Written from the PSP code with Omega Strain as a guide. See
   docs/tos-comparison.md. */
struct GuiManager;

extern "C" {

extern char D_005E37E8[]; /* "Source/guiManager.cc" */
extern char D_005E380C[]; /* "GuiInterfaceDecorator" */
s32 func_003EE234(void *, const char *);
void func_002E48E4(void *);
void *operator_new_tracked(u32 size, s32 heap, const char *file, s32 line);

/* GuiManager::LoadWidget */
void *GuiManager_LoadWidget(GuiManager *self, void *type) {
    if (func_003EE234(type, D_005E380C)) {
        void *widget = 0;
        void *memory = operator_new_tracked(0x80, 0, D_005E37E8, 0x12E);
        if (memory) {
            func_002E48E4(memory);
            widget = memory;
        }
        return widget;
    }
    return 0;
}

}
