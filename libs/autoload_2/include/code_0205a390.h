#pragma once

#include "types.h"
#include "code_02057a78.h"
#include "code_0205a050.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0205a390K {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
} Unk0205a390K;

s32 NNS_G3dGetResDictIdxByName(NNSG3dResDict *dict, const Unk0205a390K *name);
void *NNS_G3dGetResDataByName(NNSG3dResDict *dict, Unk0205a390K *name);

#ifdef __cplusplus
}
#endif
