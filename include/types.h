#ifndef TYPES_H
#define TYPES_H

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

/* Original names are not known. func_XXXXXXXX and D_XXXXXXXX use the address in LS.PRX,
   also when LS_PVP.PRX is built, and unkXX is a field at byte offset 0xXX. */
#define PAD(from, to) char pad##from[(to) - (from)]

#endif
