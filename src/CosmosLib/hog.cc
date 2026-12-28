/* Functions placed here because error messages in the game name this file.
   See docs/report-units.md for how certain that is. */
#include "types.h"

extern "C" {

struct S2F1FE8 { PAD(0, 0x1ac); s32 unk1AC; };
s32 func_002F1FE8(S2F1FE8 *self) { return self->unk1AC; }

}

/* Written from the PSP code with Omega Strain as a guide. See
   docs/tos-comparison.md. */
struct HogHeader { s32 unk0; s32 count; };
struct cHogFile {
    char name[0x100];
    char file[0x9C];
    HogHeader *header;
    s32 mode; /* 0 closed, 2 or 3 loaded in different ways */
    PAD(0x1A4, 0x1AC);
    s32 size;
    void *buffer;
    s32 unk1B4;
    s32 unk1B8;
    void **entries;
    s32 pool;
    PAD(0x1C4, 0x1C8);
    u8 keepOpen;
    u8 borrowed; /* the buffer belongs to someone else */
};

extern "C" {

extern char D_005E5408[]; /* "Source/hog.cc" */
void func_002C17A4(void *);
void func_002C17F8(void *, s32);
void func_002C18B8(void *);
void func_003844E4(void *);
void *operator_new_tracked(u32 size, s32 heap, const char *file, s32 line);
void func_003841C4(const char *file, s32 line);
void func_003841F4(void *memory);

/* cHogFile::cHogFile */
cHogFile *cHogFile_ctor(cHogFile *self) {
    func_002C17A4(self->file);
    self->header = 0;
    self->buffer = 0;
    self->size = 0;
    self->unk1B4 = 0;
    self->pool = 0;
    self->keepOpen = 0;
    self->borrowed = 0;
    self->mode = 0;
    self->entries = 0;
    return self;
}

/* cHogFile::~cHogFile */
void cHogFile_dtor(cHogFile *self, s32 flags) {
    if (self) {
        func_002C17F8(self->file, 2);
        if (flags & 1) {
            func_003844E4(self);
        }
    }
}

/* cHogFile::CloseHog */
s32 cHogFile_CloseHog(cHogFile *self) {
    if (!self->mode) {
        return 0;
    }
    func_002C18B8(self->file);
    if (self->buffer) {
        if (!self->borrowed) {
            func_003841C4(D_005E5408, 0x423);
            func_003841F4(self->buffer);
            self->buffer = 0;
            self->size = 0;
        }
    }
    if (self->mode == 3) {
        for (s32 i = self->header->count - 1; i >= 0; i--) {
            if (self->entries[i]) {
                func_003841C4(D_005E5408, 0x432);
                func_003841F4(self->entries[i]);
            }
        }
        func_003841C4(D_005E5408, 0x436);
        func_003841F4(self->entries);
        self->entries = 0;
    }
    if (self->mode == 2 || self->mode == 3) {
        func_003841C4(D_005E5408, 0x442);
        func_003841F4(self->header);
    }
    self->header = 0;
    self->unk1B4 = 0;
    self->unk1B8 = 0;
    self->pool = 0;
    self->mode = 0;
    return 0;
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

s32 func_002C1854(s32, s32, s32);
s32 func_002F1D30(s32 arg0, u8 arg1) {
    s32 temp_a1;

    temp_a1 = arg0 + 0x100;
    if (arg1) {
        func_002C1854(temp_a1, arg0, 0x8000);
    } else {
        func_002C1854(temp_a1, arg0, 1);
    }
    return 0;
}

struct S2F1DA4 {
    PAD(0, 0x1B8);
    s32 unk1B8;
};
s32 func_002F1DA4(S2F1DA4 *self, s32 arg1, s32 arg2) {
    return *(s32 *)((char *)(self->unk1B8 + arg1 * 4));
}

struct S2F32B8;
struct S2F32B8_1;
struct S2F32B8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
struct S2F32B8_1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern char D_00614600[];
extern char D_0061460C[];
extern S2F32B8 D_00678900;
extern S2F32B8_1 D_0067A170;
void func_00437838(void *);
void func_002F32B8(void) {
    D_00678900.unk8 = 0;
    D_00678900.unk4 = 0;
    D_00678900.unk0 = 0;
    func_00437838(D_00614600);
    D_0067A170.unk8 = 0;
    D_0067A170.unk4 = 0;
    D_0067A170.unk0 = 0;
    func_00437838(D_0061460C);
}

}

/* Written from the PSP code with the help of m2c. Argument and variable names
   are not original. */

extern "C" {

extern void *D_00628A68;
void *func_002F3150(void *, void *);
s32 func_002F3348(void *, void *, void *);
s32 func_002F35A0(void *, void *, void *, s32, s32);
s32 func_0043C49C(void *, s32);
s32 func_002F3210(void *self, void *arg1, s32 arg2, s32 arg3) {
    void *value3 = func_002F3150(self, arg1);
    s32 result;
    if (value3) {
        s32 value6 = func_0043C49C(arg1, 0x5C);
        void *value;
        if (value6) {
            s32 value2 = value6 + 1;
            value = (void *)value2;
        } else {
            value = arg1;
        }
        s32 value4 = func_002F3348(D_00628A68, value, value3);
        result = value4;
    } else {
        s32 value5 = func_002F35A0(D_00628A68, arg1, 0, arg2, arg3);
        result = value5;
    }
    return result;
}

}
