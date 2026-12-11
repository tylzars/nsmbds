#pragma once

#include "types.h"

extern const s16 data_02080304[];

static inline s32 ComputeFixed12ProductForSineTable(s32 value, s32 factor) {
    return (s32) (((s64) value * factor + 0x800) >> 12);
}

static inline s32 LookupSine(u16 angle) {
    return data_02080304[(angle >> 4) * 2];
}

static inline s32 LookupCosine(u16 angle) {
    return data_02080304[(angle >> 4) * 2 + 1];
}

static inline void WriteScaledRotationMatrix(s32 *matrix, u16 angle, s32 scale) {
    matrix[0] = ComputeFixed12ProductForSineTable(LookupCosine(angle), scale);
    matrix[1] = ComputeFixed12ProductForSineTable(LookupSine(angle), scale);
    matrix[2] = -ComputeFixed12ProductForSineTable(LookupSine(angle), scale);
    matrix[3] = ComputeFixed12ProductForSineTable(LookupCosine(angle), scale);
}
