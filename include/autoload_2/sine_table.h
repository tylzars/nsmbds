#pragma once

#include "types.h"

extern const s16 data_02080304[];

static inline s32 data_02080304_inline1(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline s32 data_02080304_inline2(u16 a) {
    return data_02080304[(a >> 4) * 2];
}

static inline s32 data_02080304_inline3(u16 a) {
    return data_02080304[(a >> 4) * 2 + 1];
}

static inline void data_02080304_inline4(s32 *o, u16 a, s32 b) {
    o[0] = data_02080304_inline1(data_02080304_inline3(a), b);
    o[1] = data_02080304_inline1(data_02080304_inline2(a), b);
    o[2] = -data_02080304_inline1(data_02080304_inline2(a), b);
    o[3] = data_02080304_inline1(data_02080304_inline3(a), b);
}
