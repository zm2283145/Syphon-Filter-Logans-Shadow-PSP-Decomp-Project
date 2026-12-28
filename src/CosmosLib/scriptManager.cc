/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "script.h"

struct cObjectId {
    u32 value;
    cObjectId() {}
    cObjectId(const cObjectId &other) : value(other.value) {}
    operator u32() const { return value; }
};
struct cGOBJ;

struct cScriptInterpreter {
    PAD(0, 4);
    u8 enabled;
    PAD(5, 7);
    u8 unk7;
    PAD(8, 0x14);
    s32 unk14;
    PAD(0x18, 0x20);
    s32 unk20;
    PAD(0x24, 0x4E48);
    s32 *groups;
    PAD(0x4E4C, 0x4E70);
    s32 unk4E70;
    s32 unk4E74;
    void *instruction;
    s32 unk4E7C;
    s32 *stack;
    PAD(0x4E84, 0x4E90);
    s32 unk4E90;
    PAD(0x4E94, 0x4EA0);
    void *hog;
    PAD(0x4EA4, 0x4EB0);
    s32 reloads;
};

struct ParamType { s32 type; }; /* 1000 and up are classes */
struct FuncDef {
    char *name;
    s32 unk4;
    ParamType **params;
    s32 unkC;
    void *script;
    s32 (*native)(s32 *args, s32 count);
    bool IsScript() const { return script != 0; }
};
struct ClassInfo {
    char *name;
    PAD(4, 0x2D);
    u8 owned;
    PAD(0x2E, 0x34);
    u8 isObject;
};
struct cOwned { PAD(0, 0x24); VEntry *table; };

struct cGroup {
    cObjectId *items;
    u16 capacity;
    u16 count;
};

struct EnumMember { s32 value; char *name; s32 unk8; };
struct EnumType { s32 unk0; EnumMember *members; u16 capacity; u16 count; };
struct EnumTable {
    EnumType **types;
    EnumType *&operator[](s32 index) { return types[index]; }
};

extern "C" {

extern cScriptInterpreter *D_00628A7C;


extern char D_00663EA4[];
void func_003844E4(void *);
struct S3ADE3C { void *unk0; };
void func_003ADE3C(S3ADE3C *self, s32 flags) {
    if (self) {
        self->unk0 = D_00663EA4;
        D_00628A7C = 0;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

extern s32 D_006B0E60;
s32 func_003ADE84(void) { return D_006B0E60; }

struct S3B3294 { PAD(0, 0x4ea0); s32 unk4EA0; };
void func_003B3294(S3B3294 *self, s32 value) { self->unk4EA0 = value; }

struct S3B3BE4 { PAD(0, 0x4e78); s32 unk4E78; };
void func_003B3BE4(S3B3BE4 *self, s32 value) { self->unk4E78 = value; }

void func_003B470C(void) {}

extern char D_00663EC4[];
struct S3B4714 { PAD(0, 0x4e24); void *unk4E24; };
void func_003B4714(S3B4714 *self, s32 flags) {
    if (self) {
        self->unk4E24 = D_00663EC4;
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

void *func_003B4754(void *self) { return self; }

extern char D_006B0E44[];
char *func_003B4810(void) { return D_006B0E44; }

extern void *D_006B0E40;
void **func_00384DA8(void);
void func_003ABC90(void *, void *);
void func_003B483C(void) {
    void *first = D_006B0E40;
    func_003ABC90(first, *func_00384DA8());
}

void func_003B4B60(void) {}
void func_003B4B68(void) {}
void *func_003B4B7C(void *self) { return self; }

void func_003B4B84(void *);
struct S3B4CCC { void *unk0; };
s32 func_003B4CCC(S3B4CCC *self) {
    func_003B4B84(self->unk0);
    return 0;
}

void func_003AE2DC(void);
s32 func_003B4E9C(void) {
    func_003AE2DC();
    return 0;
}

void *func_003B4B7C(void *);
void *func_003EF028(void *);
void func_003B4A00(void *, void *);
s32 func_003B4EBC(ScriptArgs2 *args) {
    void *first = func_003B4B7C(args->unk0);
    func_003B4A00(first, func_003EF028((void *)args->unk4));
    return 0;
}

void func_003B06EC(void *, void *);
s32 func_003B4F00(ScriptArgs2 *args) {
    void *first = func_003B4B7C(args->unk0);
    func_003B06EC(first, func_003EF028((void *)args->unk4));
    return 0;
}

void func_003B2FDC(void *, void *);
s32 func_003B4F44(ScriptArgs2 *args) {
    void *first = func_003B4B7C(args->unk0);
    func_003B2FDC(first, func_003EF028((void *)args->unk4));
    return 0;
}

void func_003B4A60(void *);
struct S3B4F88 { void *unk0; };
s32 func_003B4F88(S3B4F88 *self) {
    func_003B4A60(func_003B4B7C(self->unk0));
    return 0;
}

void func_003B4A98(void *);
struct S3B4FB0 { void *unk0; };
s32 func_003B4FB0(S3B4FB0 *self) {
    func_003B4A98(func_003B4B7C(self->unk0));
    return 0;
}

struct S3B5084_0 { PAD(0, 6); u16 unk6; };
struct S3B5084 { void *unk0; };
u16 func_003B5084(S3B5084 *self) { return ((S3B5084_0 *)func_003B4B7C(self->unk0))->unk6; }

void func_003B45B0(void *, void *);
void func_003B50D8(void *self) { func_003B45B0(D_00628A7C, self); }

struct cScriptInterpreter;
void cScriptInterpreter_ExecuteInitCode(cScriptInterpreter *self);
void *func_003B4754(void *);
struct S3B51C8 { void *unk0; };
s32 func_003B51C8(S3B51C8 *self) {
    cScriptInterpreter_ExecuteInitCode((cScriptInterpreter *)func_003B4754(self->unk0));
    return 0;
}

/* The functions below were identified through their messages and the Omega
   Strain sources: see docs/tos-comparison.md. */

extern u8 D_00622D28;
extern EnumTable *D_006ABF64;
extern char D_005EB09C[]; /* "client" */
extern char D_005EB0A4[]; /* "client::Init" */
extern char D_005EB0B4[]; /* "script client::Init() failed" */
extern char D_005EB0D4[]; /* "client init reference check failed..." */
extern char D_005EB0FC[]; /* "init::Init" */
extern char D_005EB108[]; /* "init" */
extern char D_005EB110[]; /* "utils" */
extern char D_005EB118[]; /* "init::ClientStartLevel" */
extern char D_005EB130[]; /* "init::StartLevel" */
extern char D_005EB154[];
extern char D_005EB184[]; /* "reloading %s..." */
extern char D_005EB250[]; /* "ERROR: invalid enum Id" */
extern char D_005EB268[]; /* "ERROR: invalid value" */
extern char D_005EB328[]; /* "gobj (%d/%d) not found" */
extern char D_005EB3A4[]; /* "group index out of range" */

void cScriptBase_sm_printf(const char *format, ...);
void cScriptBase_SetGameSymsAdded(void);
cGOBJ *nGobjManager_LookupGOBJ(const cObjectId &id);
void *cScriptInterpreter_findContext(cScriptInterpreter *self, const char *path);
void cScriptInterpreter_scriptFileName(cScriptInterpreter *self, char *path, const char *name, const char *extension, s32);
u8 cScriptInterpreter_LoadScript(cScriptInterpreter *self, const char *name, bool client);
s32 cScriptInterpreter_CallFunction(cScriptInterpreter *self, const char *name, s32 count, ...);
u8 cScriptInterpreter_CheckAllReferences(cScriptInterpreter *self);
u8 SymbolTable_loadScript(void *self, void *hog, const char *path);

cGOBJ *cScriptInterpreter_getObjPtr(cScriptInterpreter *self, u32 id) {
    if (id == 0xFFFFFFFF) {
        id = 0;
    }
    cGOBJ *object = 0;
    if (id) {
        cObjectId key;
        key.value = id;
        object = nGobjManager_LookupGOBJ(key);
        if (!object) {
            cScriptBase_sm_printf(D_005EB328, 0, key.value & 0xFFFFFF);
        }
    }
    return object;
}

cGOBJ *cGroup_Get(cGroup *self, s32 index) {
    if (index < 0 || index >= self->count) {
        cScriptBase_sm_printf(D_005EB3A4);
        return 0;
    }
    cObjectId id = self->items[index];
    return cScriptInterpreter_getObjPtr(D_00628A7C, id);
}

const char *cScriptInterpreter_getEnumValString(cScriptInterpreter *self, s32 id, s32 value) {
    if (id < 10) {
        return D_005EB250;
    }
    EnumType *type = (*D_006ABF64)[id - 10];
    s32 count = type->count;
    for (s32 i = 0; i < count; i++) {
        if (type->members[i].value == value) {
            return type->members[i].name;
        }
    }
    return D_005EB268;
}

u8 cScriptInterpreter_ExecClientScripts(cScriptInterpreter *self) {
    u8 ok = 0;
    if (self->enabled && cScriptInterpreter_LoadScript(self, D_005EB09C, true)) {
        cScriptInterpreter_ExecuteInitCode(self);
        if (!(ok = cScriptInterpreter_CallFunction(self, D_005EB0A4, 0) != 0)) {
            cScriptBase_sm_printf(D_005EB0B4);
        } else if (!(ok = cScriptInterpreter_CheckAllReferences(self))) {
            cScriptBase_sm_printf(D_005EB0D4);
        }
        cScriptBase_SetGameSymsAdded();
        self->unk4E70 = self->unk14;
        self->unk4E74 = self->unk20;
    }
    return ok;
}

u8 cScriptInterpreter_ExecInitScript(cScriptInterpreter *self) {
    u8 ok = 0;
    D_00622D28 = 1;
    if (self->enabled) {
        if (self->unk7) {
            if (cScriptInterpreter_CheckAllReferences(self)) {
                cScriptInterpreter_ExecuteInitCode(self);
                cScriptInterpreter_CallFunction(self, D_005EB0FC, 0);
            } else {
                self->enabled = 0;
            }
            ok = self->enabled;
        } else {
            if (cScriptInterpreter_LoadScript(self, D_005EB108, false) &&
                cScriptInterpreter_LoadScript(self, D_005EB110, false)) {
                cScriptInterpreter_ExecuteInitCode(self);
                if ((ok = cScriptInterpreter_CallFunction(self, D_005EB0FC, 0) != 0)) {
                    ok = cScriptInterpreter_CheckAllReferences(self);
                }
            }
            if (!ok) {
                self->enabled = 0;
            }
        }
    }
    D_00622D28 = 0;
    return ok;
}

void cScriptInterpreter_StartLevel(cScriptInterpreter *self) {
    if (self->enabled) {
        cScriptInterpreter_CallFunction(self, D_005EB118, 0);
        cScriptInterpreter_CallFunction(self, D_005EB130, 0);
    }
}

u8 cScriptInterpreter_ReloadScript(cScriptInterpreter *self, const char *name) {
    char path[128];
    cScriptInterpreter_scriptFileName(self, path, name, D_005EB154, 0);
    cScriptBase_sm_printf(D_005EB184, path);
    u8 ok = 0;
    void *context = cScriptInterpreter_findContext(self, path);
    if (context) {
        ok = SymbolTable_loadScript(context, self->hog, 0);
    }
    if (ok) {
        self->reloads++;
    }
    return ok;
}

extern char D_005EB008[]; /* "Source/scriptManager.cc" */
extern char D_005EB020[]; /* "group" */
extern char D_005EB210[]; /* "null pointer param %d in call to %s" */
extern char D_005EB2F0[]; /* "ignoring scheduled %s call (scheduled before reload)" */
void func_003841C4(const char *file, s32 line);
void func_003B02E4(cScriptInterpreter *self, const char *format, ...);
s32 func_003B0A78(cScriptInterpreter *self, FuncDef *function);
ClassInfo *func_003AA8B4(s32 type);
s32 func_0043C04C(const char *, const char *);

/* cScriptInterpreter::pushInt */
void cScriptInterpreter_pushInt(cScriptInterpreter *self, s32 value) {
    self->stack--;
    *self->stack = value;
}

/* cScriptInterpreter::callFunction */
s32 cScriptInterpreter_callFunction(cScriptInterpreter *self, FuncDef *function, s32 *args, s32 count) {
    s32 result;
    if (function->IsScript()) {
        for (s32 i = 0; i < count; i++) {
            cScriptInterpreter_pushInt(self, args[count - i - 1]);
        }
        self->instruction = function->script;
        result = func_003B0A78(self, function);
    } else {
        for (s32 i = 0; i < count; i++) {
            if (function->params[i]->type >= 1000 && args[i] < 1000) {
                func_003B02E4(self, D_005EB210, i, function->name);
                return 0;
            }
        }
        result = function->native(args, count);
    }
    return result;
}

/* cScriptInterpreter::callScheduledFunction */
s32 cScriptInterpreter_callScheduledFunction(cScriptInterpreter *self, FuncDef *function, s32 *args, s32 count, s32 reloads) {
    s32 result = 0;
    if (reloads >= 0 && reloads != self->reloads) {
        func_003B02E4(self, D_005EB2F0, function->name);
    } else {
        for (s32 i = 0; i < count; i++) {
            s32 type = function->params[i]->type;
            if (type >= 1000) {
                ClassInfo *info = func_003AA8B4(type);
                if (info) {
                    if (info->isObject) {
                        args[i] = (s32)cScriptInterpreter_getObjPtr(self, args[i]);
                    } else if (func_0043C04C(info->name, D_005EB020) == 0) {
                        args[i] = self->groups[args[i]];
                    }
                }
            }
        }
        self->unk4E90 = -1;
        result = cScriptInterpreter_callFunction(self, function, args, count);
        for (s32 j = 0; j < count; j++) {
            s32 type = function->params[j]->type;
            if (type >= 1000) {
                ClassInfo *info = func_003AA8B4(type);
                if (info && info->owned) {
                    cOwned *object = (cOwned *)args[j];
                    func_003841C4(D_005EB008, 0xACB);
                    if (object) {
                        VEntry *entry = &object->table[1];
                        ((void (*)(void *, s32))entry->func)((char *)object + entry->adjust, 3);
                    }
                }
            }
        }
    }
    return result;
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S3AD530 {
    PAD(0, 0x24);
    u8 unk24;
};
s32 func_003AD484(s32, s32);
void *func_003AD530(s32 arg0, s32 arg1, s32 arg2) {
    S3AD530 *temp_v0;

    temp_v0 = (S3AD530 *)func_003AD484(arg0, arg1);
    if (temp_v0 != 0 && temp_v0->unk24 != 0) {
        return temp_v0;
    }
    return 0;
}

struct S3AD56C {
    s8 unk0;
};
extern char D_0066D328[];
s32 func_0043C160(void *, s32);
s32 func_0043C1CC(void *, s32);
s32 func_0043C49C(s32, s32);
void *func_003AD56C(s32 arg0) {
    s32 temp_v0;
    s32 var_a0;
    S3AD56C *temp_v0_2;

    temp_v0 = func_0043C49C(arg0, 0x5C);
    var_a0 = arg0;
    if (temp_v0 != 0) {
        var_a0 = temp_v0 + 1;
    }
    func_0043C1CC(D_0066D328, var_a0);
    temp_v0_2 = (S3AD56C *)func_0043C160(D_0066D328, 0x2E);
    if (temp_v0_2 != 0) {
        temp_v0_2->unk0 = 0;
    }
    return D_0066D328;
}

struct S3ADDA0 {
    s32 unk0;
};
s32 func_003ADDA0(S3ADDA0 *self, s32 arg1) {
    return self->unk0 + arg1 * 4;
}

struct S3ADDB0_1;
struct S3ADDB0;
struct S3ADDB0_1 {
    PAD(0, 0x30);
    s32 unk30;
};
struct S3ADDB0 {
    s32 unk0;
    S3ADDB0_1 *unk4;
};
void func_00384864(s32, s32, s32);
s32 func_003ADDB0(S3ADDB0 *self, s32 arg1) {
    s32 temp_a0;
    s32 temp_a2;

    temp_a2 = self->unk0;
    if (temp_a2 != 0) {
        temp_a0 = self->unk4->unk30;
        if (temp_a0 != 0) {
            func_00384864(arg1, temp_a2, temp_a0);
            return 1;
        }
    }
    return 0;
}

struct S3ADDFC_1;
struct S3ADDFC;
struct S3ADDFC_1 {
    PAD(0, 0x30);
    s32 unk30;
};
struct S3ADDFC {
    s32 unk0;
    S3ADDFC_1 *unk4;
};
void func_00384BC8(s32, s32, s32);
void func_003ADDFC(S3ADDFC *self, s32 arg1) {
    s32 temp_a0;
    s32 temp_a2;

    temp_a2 = self->unk0;
    if (temp_a2 != 0) {
        temp_a0 = self->unk4->unk30;
        if (temp_a0 != 0) {
            func_00384BC8(arg1, temp_a2, temp_a0);
        }
    }
}

struct S3ADE78 {
    PAD(0, 4);
    s8 unk4;
};
void func_003ADE78(S3ADE78 *self, u8 arg1) {
    self->unk4 = (s8)arg1;
}

struct S3B02F0 {
    s32 unk0;
};
s32 func_003B02F0(s32 arg0, S3B02F0 *arg1) {
    s32 var_v0;

    var_v0 = -1;
    if (arg1 != 0) {
        var_v0 = arg1->unk0;
    }
    return var_v0;
}

struct S3B0830 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
s32 func_00384190(s32, s32, void *, s32);
s32 func_00384504(s32, s32, s32);
s32 func_0043C210(s32);
void *func_003B0830(S3B0830 *self, s32 arg1, s32 arg2) {
    s32 temp_s2;
    s32 temp_v0;

    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = arg2;
    if (arg1 != 0) {
        temp_s2 = func_0043C210(arg1) + 1;
        temp_v0 = func_00384190(temp_s2, 0, D_005EB008, 0x8FF);
        self->unk0 = temp_v0;
        func_00384504(temp_v0, arg1, temp_s2);
    }
    return self;
}

s32 func_003B2A3C(s32, s32);
s32 func_003B2A70(s32 arg0, s32 arg1) {
    return func_003B2A3C(arg0, arg1) + 1 != 0;
}

struct S3B349C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
void func_003B349C(S3B349C *self) {
    cScriptInterpreter_callScheduledFunction((cScriptInterpreter *)(s32)D_00628A7C, (FuncDef *)self->unk8, (s32 *)self->unk0, self->unk4, self->unkC);
}

struct S3B4D80 {
    s32 unk0;
};
s32 func_003B4CEC(s32);
s32 func_003B4D80(S3B4D80 *self) {
    return func_003B4CEC(self->unk0) & 0xFF;
}

s32 func_003B2760(s32, s32, s32, s32);
s32 func_003B28A4(s32, s32, s32, s32, ...);
s32 func_003B5120(s32 arg0, s32 arg1) {
    if (func_003B2760((s32)D_00628A7C, arg0, arg1, 1) != 0) {
        return func_003B28A4((s32)D_00628A7C, arg0, arg1, 1);
    }
    return -1;
}

struct S3B5194 {
    s32 unk0;
    s32 unk4;
};
s32 func_003B5120(s32, s32);
void func_003B5194(S3B5194 *self) {
    s32 temp_s0;

    temp_s0 = self->unk0;
    func_003B5120(temp_s0, (s32)func_003EF028((void *)self->unk4));
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

struct S3B02F0;
struct S3B2A3C {
    s32 unk0;
};
s32 func_003B29E0(s32, void *);
s32 func_003B2A3C(s32 arg0, s32 arg1) {
    S3B2A3C sp0;

    sp0.unk0 = func_003B02F0((s32)D_00628A7C, (S3B02F0 *)arg1);
    return func_003B29E0(arg0, &sp0);
}

}
