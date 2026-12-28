/* Interface functions whose original file is not known. */
#include "types.h"

struct GuiWidget {
    void *table;
    PAD(4, 0xC);
    u16 flags;
    PAD(0xE, 0x70);
    s32 unk70;
    PAD(0x74, 0x8C);
    GuiWidget *unk8C;
    PAD(0x90, 0xA8);
    bool unkA8;
};
struct GuiEquipmentPane {
    PAD(0, 0x4C);
    GuiWidget *unk4C;
    GuiWidget *unk50;
    GuiWidget *unk54;
    GuiWidget *unk58;
    GuiWidget *unk5C;
};

extern "C" {

extern char *D_006085A4;
extern char D_005CCBC4[]; /* "vscroll" */
extern char D_005CCBCC[]; /* "value_weaponstats" */
extern char D_005CCD1C[];
extern char D_005CCD6C[];
extern char D_005CCD80[]; /* "selected_text" */
extern char D_005CCD90[]; /* "weapon_desc" */
extern char D_005CCD9C[];
extern char D_005CCDA4[];
extern char D_0063785C[], D_006370AC[], D_0064FD28[], D_0064FE38[], D_006503F8[]; /* class records */
bool func_002EBDA4(GuiEquipmentPane *);
GuiWidget *func_002ED778(GuiEquipmentPane *, const char *);
void *func_00437D94(void *, void *, void *);
void func_002E7748(GuiWidget *, const char *);

/* Looks up a child widget by name and checks its class. */
inline GuiWidget *find(GuiEquipmentPane *self, const char *name, void *type) {
    GuiWidget *result = 0;
    GuiWidget *widget = func_002ED778(self, name);
    if (widget) {
        result = (GuiWidget *)func_00437D94(widget, widget->table, type);
    }
    return result;
}

/* GuiEquipmentPane::onAdd */
bool GuiEquipmentPane_onAdd(GuiEquipmentPane *self) {
    if (!func_002EBDA4(self)) {
        return false;
    }
    self->unk4C = find(self, D_006085A4, D_0063785C);
    if (self->unk4C) {
        self->unk4C->unkA8 = true;
    }
    self->unk54 = find(self, D_005CCD6C, D_006503F8);
    self->unk58 = find(self, D_005CCBCC, D_006370AC);
    self->unk5C = find(self, D_005CCD80, D_006503F8);
    if (self->unk5C) {
        self->unk5C->flags |= 2;
    }
    self->unk50 = find(self, D_005CCD90, D_0064FD28);
    if (self->unk50) {
        self->unk50->unk70 = 0;
        GuiWidget *text = self->unk50;
        text->unk8C = find(self, D_005CCBC4, D_0064FE38);
        self->unk50->flags |= 0x80;
        func_002E7748(self->unk50, D_005CCD1C);
    }
    GuiWidget *widget = func_002ED778(self, D_005CCD9C);
    if (widget) {
        widget->flags &= ~2;
    }
    widget = func_002ED778(self, D_005CCDA4);
    if (widget) {
        widget->flags &= ~2;
    }
    return true;
}

}
