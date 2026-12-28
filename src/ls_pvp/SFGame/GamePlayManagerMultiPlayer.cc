/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"
#include "virtual.h"


/* From the Combat Ops project, which has the same code. Argument and variable
   names are not original. */

extern "C" {

struct SP6C824;
struct SP6C824_1;
struct SP6C824 { PAD(0, 0x15); u8 unk15; };
struct SP6C824_1 { PAD(0, 0xA8); void *unkA8; };
SP6C824 *func_pvp_003E40C8(void *, s32);
SP6C824_1 *func_pvp_003E5868(void);
s32 func_pvp_0006C824(void) {
    SP6C824_1 *value = func_pvp_003E5868();
    if (value) {
        SP6C824 *value2 = func_pvp_003E40C8(value, 0);
        if (value2 && !value2->unk15) {
            return 1;
        }
        return 0;
    }
    return 0;
}

void func_pvp_0006C878(void) {
}

void func_pvp_0006C880(void) {
}

void func_pvp_0006C888(void) {
}

s32 func_pvp_0006C890(void) {
    return 0;
}

void func_pvp_0006C898(void) {
}

void func_pvp_0006C8A0(void) {
}

struct SP6C8A8;
struct SP6C8A8 { PAD(0, 0x64); f32 unk64; };
void func_pvp_0006C8A8(SP6C8A8 *self, f32 f0) {
    self->unk64 = f0;
}

struct SP6C8B0;
struct SP6C8B0 { PAD(0, 0x64); f32 unk64; };
f32 func_pvp_0006C8B0(SP6C8B0 *self) {
    return self->unk64;
}

void func_pvp_0006C8B8(void) {
}

s32 func_pvp_0006C8C0(void) {
    return 1;
}

s32 func_pvp_0006C8C8(void) {
    return 0;
}

s32 func_pvp_0006C8D0(void) {
    return 0;
}

s32 func_pvp_0006C8D8(void) {
    return 0;
}

s32 func_pvp_0006C8E0(void) {
    return 0;
}

s32 func_pvp_0006C8E8(void) {
    return 0;
}

s32 func_pvp_0006C8F0(void) {
    return 0;
}

s32 func_pvp_0006C8F8(void) {
    return 0;
}

s32 func_pvp_0006C900(void) {
    return 0;
}

s32 func_pvp_0006C908(void) {
    return 0;
}

s32 func_pvp_0006C910(void) {
    return 0;
}

s32 func_pvp_0006C918(void) {
    return 0;
}

s32 func_pvp_0006C920(void) {
    return 0;
}

s32 func_pvp_0006C928(void) {
    return 0;
}

s32 func_pvp_0006C930(void) {
    return 0;
}

s32 func_pvp_0006C938(void) {
    return 0;
}

struct SP6C940;
struct SP6C940 { PAD(0, 0x70); s32 unk70; };
s32 func_pvp_0006C940(SP6C940 *self) {
    return self->unk70;
}

void func_pvp_0006C948(void) {
}

void func_pvp_0006C950(void) {
}

s32 func_pvp_0006C958(void) {
    return 1;
}

s32 func_pvp_0006C960(void) {
    return 1;
}

s32 func_pvp_0006C968(void) {
    return 0;
}

s32 func_pvp_0006C970(void) {
    return 1;
}

void func_pvp_0006C978(void) {
}

s32 func_pvp_0006C980(void) {
    return 1;
}

s32 func_pvp_0006C988(void) {
    return 0;
}

void func_pvp_0006C990(void) {
}

extern char D_pvp_005F8ED8[];
char *func_pvp_0006C998(void) {
    return D_pvp_005F8ED8;
}

s32 func_pvp_0006C9A4(void) {
    return -1;
}

s32 func_pvp_0006C9AC(void) {
    return -2;
}

s32 func_pvp_0006C9B4(void) {
    return -2;
}

s32 func_pvp_0006C9BC(void) {
    return -2;
}

void func_pvp_0006C9C4(void) {
}

s32 func_pvp_0006C9CC(void) {
    return 0;
}

void func_pvp_0006C9D4(void) {
}

s32 func_pvp_0006C9DC(void) {
    return 0;
}

void func_pvp_0006C9E4(void) {
}

s32 func_pvp_0006C9EC(void) {
    return 0;
}

struct SP6C9F4;
struct SP6C9F4 { PAD(0, 0x6D); u8 unk6D; };
u8 func_pvp_0006C9F4(SP6C9F4 *self) {
    return self->unk6D;
}

s32 func_pvp_0006C9FC(void) {
    return -1;
}

s32 func_pvp_0006CA04(void) {
    return -1;
}

void func_pvp_0006CA0C(void) {
}

struct SP6C824_1;
struct SP6CD64;
struct SP6CD64 { PAD(0, 0xA8); void *unkA8; };
void func_pvp_003E3A74(void *, s32);
void func_pvp_0006CD64(void) {
    func_pvp_003E3A74(func_pvp_003E5868()->unkA8, 500);
}

extern void *D_pvp_006692DC;
void func_pvp_00036624(void);
void func_pvp_00036750(void);
void func_pvp_00037EA4(void);
void func_pvp_0005AA84(void);
void func_pvp_0007A0FC(void);
void func_pvp_0017F23C(void);
void func_pvp_0017F954(void);
void func_pvp_001864F4(void);
void func_pvp_0018AF74(void);
void func_pvp_0018B090(void);
void func_pvp_0018CE28(void);
void func_pvp_0022ADA8(void *);
void func_pvp_0031C09C(void);
void func_pvp_003EAF18(void);
void func_pvp_003EE958(void);
void func_pvp_0006CD8C(void) {
    func_pvp_001864F4();
    func_pvp_0007A0FC();
    func_pvp_0018B090();
    func_pvp_0018CE28();
    func_pvp_0017F23C();
    func_pvp_00036624();
    func_pvp_0005AA84();
    func_pvp_0018AF74();
    func_pvp_00036750();
    func_pvp_00037EA4();
    func_pvp_0022ADA8(D_pvp_006692DC);
    func_pvp_0017F954();
    func_pvp_003EAF18();
    func_pvp_003EE958();
    func_pvp_0031C09C();
}

void func_pvp_0006CE1C(void) {
}

struct SP6CE24;
struct SP6CE24 { PAD(0, 0x112); s8 unk112; };
void func_pvp_0006CE24(SP6CE24 *self, u8 arg1) {
    self->unk112 = arg1;
}

struct SP6CE30;
struct SP6CE30 { PAD(0, 0x113); s8 unk113; };
void func_pvp_0006CE30(SP6CE30 *self) {
    self->unk113 = 0;
}

struct SP6CEBC;
struct SP6CEBC { PAD(0, 0x114); s32 unk114; };
void func_pvp_0006974C(void *);
void func_pvp_003C3A00(void);
void func_pvp_0006CEBC(SP6CEBC *self) {
    SP6CEBC *object = self;
    if (object->unk114) {
        func_pvp_003C3A00();
    }
    object->unk114 = 0;
    func_pvp_0006974C(object);
}

struct SP6CEFC;
struct SP6CEFC { PAD(0, 0x90); u8 unk90; };
u8 func_pvp_0006CEFC(SP6CEFC *self) {
    return self->unk90;
}

struct SP6D1E0_1;
struct SP6D1E0;
struct SP6D1E0_1 { PAD(0, 0x88); };
struct SP6D1E0 : Virtuals<SP6D1E0_1, 16> { virtual void v17(s32); };
extern void *D_pvp_00664704;
void func_pvp_000A416C(void *, s32);
void func_pvp_0006D1E0(SP6D1E0 *self, s32 arg1) {
    self->v17(0);
    func_pvp_000A416C(D_pvp_00664704, arg1);
}

struct SP6D654_1;
struct SP6D654;
struct SP6D654_1 { PAD(0, 0x88); };
struct SP6D654 : Virtuals<SP6D654_1, 15> { virtual void v16(); };
void func_pvp_0006D654(SP6D654 *self) {
    self->v16();
}

void func_pvp_0006D680(void) {
}

struct SP6C824;
struct SP6D688;
struct SP6D688_1;
struct SP6D688 { PAD(0, 0x15); u8 unk15; };
struct SP6D688_1 { PAD(0, 0x90); s8 unk90; };
s32 func_pvp_0031BDB0(void);
void *func_pvp_003E40BC(void);
void func_pvp_0006D688(SP6D688_1 *self, s32 arg1) {
    if (func_pvp_0031BDB0() == arg1) {
        self->unk90 = 1;
    } else {
        void *value = func_pvp_003E40BC();
        if (func_pvp_003E40C8(value, arg1)) {
            self->unk90 = 1;
        }
    }
}

void func_pvp_003E8620(void *, s32);
void func_pvp_0006D91C(s32 arg0) {
    func_pvp_003E8620(func_pvp_003E40BC(), arg0 + 140);
}

void func_pvp_003E871C(void *, s32);
void func_pvp_0006D94C(s32 arg0) {
    func_pvp_003E871C(func_pvp_003E40BC(), arg0 + 140);
}

s32 func_pvp_0006DA2C(s32 arg0, s32 arg1) {
    s32 result;
    if (!arg1) {
        result = arg0 + 0x92;
    } else {
        result = arg0 + 0xB2;
    }
    return result;
}

void func_pvp_0044CE70(void *, void *, s32);
void func_pvp_0006DA44(s32 self, s32 arg1, void *arg2) {
    if (arg2) {
        s32 value;
        if (!arg1) {
            value = self + 0x92;
        } else {
            value = self + 0xB2;
        }
        func_pvp_0044CE70((void *)value, arg2, 0x20);
    }
}

s32 func_pvp_0006DA7C(s32 arg0, s32 arg1) {
    s32 result;
    if (!arg1) {
        result = arg0 + 210;
    } else {
        result = arg0 + 0xF2;
    }
    return result;
}

void func_pvp_0006DA94(s32 self, s32 arg1, void *arg2) {
    if (arg2) {
        s32 value;
        if (!arg1) {
            value = self + 210;
        } else {
            value = self + 0xF2;
        }
        func_pvp_0044CE70((void *)value, arg2, 0x20);
    }
}

}
