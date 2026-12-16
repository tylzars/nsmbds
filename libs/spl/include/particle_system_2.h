#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct MtxFx22 {
    /* 00 */ s32 mElements[4];
} MtxFx22;

// Three rows of three words.
typedef struct MtxFx33 {
    union {
        /* 00 */ Vec3 mRows[3];
        /* 00 */ s32 mElements[9];
    };
} MtxFx33;

// Matrix of three direction vectors and a position.
typedef struct MtxFx43 {
    union {
        /* 00 */ Vec3 mRows[4];
        /* 00 */ MtxFx33 mAxes;
    };
} MtxFx43;

void SPLUtil_RotateY(s32 sinValue, s32 cosValue, MtxFx43 *mtx);

#ifdef __cplusplus
}
#endif
