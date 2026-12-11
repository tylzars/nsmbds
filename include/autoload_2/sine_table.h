#pragma once

#include "types.h"

extern const s16 data_02080304[];

static inline s32 data_02080304_inline1(s32 value, s32 factor) {
    return (s32) (((s64) value * factor + 0x800) >> 12);
}

static inline s32 data_02080304_inline2(u16 angle) {
    return data_02080304[(angle >> 4) * 2];
}

static inline s32 data_02080304_inline3(u16 angle) {
    return data_02080304[(angle >> 4) * 2 + 1];
}

static inline void data_02080304_inline4(s32 *matrix, u16 angle, s32 scale) {
    matrix[0] = data_02080304_inline1(data_02080304_inline3(angle), scale);
    matrix[1] = data_02080304_inline1(data_02080304_inline2(angle), scale);
    matrix[2] = -data_02080304_inline1(data_02080304_inline2(angle), scale);
    matrix[3] = data_02080304_inline1(data_02080304_inline3(angle), scale);
}
