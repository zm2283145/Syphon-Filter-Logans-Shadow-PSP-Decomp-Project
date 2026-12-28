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
