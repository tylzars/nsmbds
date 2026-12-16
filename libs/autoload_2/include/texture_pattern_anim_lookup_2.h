#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct NNSG3dResTexPatAnmFV {
    /* 00 */ u16 mIdxFrame;
    /* 02 */ u16 mIdTex;
} NNSG3dResTexPatAnmFV;

NNSG3dResTexPatAnmFV *NNSi_G3dGetTexPatAnmFV(void *pPatAnm, u32 idx, u32 frame);

#ifdef __cplusplus
}
#endif
