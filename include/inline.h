/* Small inline functions that the game's code implies: their bool results are
   masked with 0xff at the call. The names are descriptive, not original. */
#ifndef INLINE_H
#define INLINE_H

#include "types.h"

inline bool equal(s32 a, s32 b) { return a == b; }
inline bool notEqual(s32 a, s32 b) { return a != b; }
inline bool lessThan(s32 a, s32 b) { return a < b; }

#endif
