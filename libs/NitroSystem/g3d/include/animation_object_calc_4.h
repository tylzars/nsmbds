#pragma once

#include "types.h"
#include "render_object_resources_2.h"
#include "model_draw_state.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct NNSG3dResMatCAnm {
    /* 00 */ NNSG3dResAnmHeader mAnmHeader;
    /* 04 */ u16 mNumFrame;
    /* 06 */ u16 mFlag;
    /* 08 */ NNSG3dResDict mDict;
} NNSG3dResMatCAnm;

u16 GetMatColAnmuAlphaValue_(const NNSG3dResMatCAnm *pAnm, u32 info, u32 frame);

#ifdef __cplusplus
}
#endif
