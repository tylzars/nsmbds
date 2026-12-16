#pragma once

#include "types.h"
#include "render_object_resources_2.h"
#include "model_draw_state.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct NNSG3dResTexSRTAnm {
    /* 00 */ NNSG3dResAnmHeader mAnmHeader;
    /* 04 */ u16 mNumFrame;
    /* 06 */ u8 mFlag;
    /* 07 */ u8 mTexMtxMode;
    /* 08 */ NNSG3dResDict mDict;
} NNSG3dResTexSRTAnm;

typedef struct FxPairS16 {
    /* 00 */ s16 mFirst;
    /* 02 */ s16 mSecond;
} FxPairS16;

u32 GetTexSRTAnmSinCosVal_(const NNSG3dResTexSRTAnm *pTexAnm, u32 info, u32 data, u32 frame);
s32 GetTexSRTAnmVectorVal_(const NNSG3dResTexSRTAnm *pTexAnm, u32 info, s32 data, u32 frame);

#ifdef __cplusplus
}
#endif
