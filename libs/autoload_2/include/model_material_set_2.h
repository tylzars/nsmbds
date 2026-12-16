#pragma once

#include "types.h"
#include "render_object_resources_2.h"

typedef struct NNSG3dResMdl NNSG3dResMdl;

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0205a094E {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
} Unk0205a094E;

void NNS_G3dMdlSetMdlAlpha(NNSG3dResMdl *mdl, s32 matId, u32 alpha);
void NNS_G3dMdlSetMdlPolygonID(NNSG3dResMdl *mdl, s32 matId, u32 polygonId);
void NNS_G3dMdlSetMdlPolygonMode(NNSG3dResMdl *mdl, s32 matId, u32 polyMode);
void NNS_G3dMdlSetMdlLightEnableFlag(NNSG3dResMdl *mdl, s32 matId, u32 light);
void NNS_G3dMdlSetMdlEmi(NNSG3dResMdl *mdl, s32 matId, u32 color);
void NNS_G3dMdlSetMdlAmb(NNSG3dResMdl *mdl, s32 matId, u32 color);
void NNS_G3dMdlSetMdlDiff(NNSG3dResMdl *mdl, s32 matId, u32 color);
void CombineOrClearPolyAttrMasks(NNSG3dResMdl *a, s32 b, u32 c);
void CombineOrClearAllMaterialFlags(NNSG3dResMdl *a, s32 b, u16 c);

#ifdef __cplusplus
}
#endif
