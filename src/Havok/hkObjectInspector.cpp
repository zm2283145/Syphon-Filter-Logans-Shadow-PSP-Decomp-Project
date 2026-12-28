/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

/* Havok frees an object through its memory manager's virtual table. */
class HkMemory {
public:
    PAD(0, 0xA2C);
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void free(void *object, s32 size, s32 kind);
};
extern "C" HkMemory *D_006794E0;
inline void release(void *object, s32 size, s32 kind) {
    D_006794E0->free(object, size, kind);
}
struct HkObject { void *unk0; u16 unk4; };

extern "C" {

void func_0050D8C0(void) {}
void func_0050DD14(void) {}

extern char D_00661F20[];
void func_00588E64(HkObject *self, s32 flags) {
    if (self) {
        self->unk0 = D_00661F20;
        if (flags & 1) {
            release(self, self->unk4, 0x16);
        }
    }
}

}
