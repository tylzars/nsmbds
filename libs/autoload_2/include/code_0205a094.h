#pragma once

#include "types.h"
#include "code_02057a78.h"

typedef struct NNSG3dResMdl NNSG3dResMdl;

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0205a094E {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
} Unk0205a094E;

typedef struct Unk0205a094D {
    /* 00 */ u16 mUnk_00;
} Unk0205a094D;

typedef struct Unk0205a094B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ NNSG3dResDict mUnk_04;
} Unk0205a094B;

typedef struct Unk0205a094M {
    /* 00 */ u8 mUnk_00[4];
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ u32 mUnk_14;
    /* 18 */ u32 mUnk_18;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u16 mUnk_22;
    /* 24 */ u32 mUnk_24;
    /* 28 */ u32 mUnk_28;
    /* 2c */ u32 mUnk_2c;
} Unk0205a094M;

void NNS_G3dMdlSetMdlAlpha(NNSG3dResMdl *mdl, s32 matId, u32 alpha);
void NNS_G3dMdlSetMdlPolygonID(NNSG3dResMdl *mdl, s32 matId, u32 polygonId);
void NNS_G3dMdlSetMdlPolygonMode(NNSG3dResMdl *mdl, s32 matId, u32 polyMode);
void NNS_G3dMdlSetMdlLightEnableFlag(NNSG3dResMdl *mdl, s32 matId, u32 light);
void NNS_G3dMdlSetMdlEmi(NNSG3dResMdl *mdl, s32 matId, u32 color);
void NNS_G3dMdlSetMdlAmb(NNSG3dResMdl *mdl, s32 matId, u32 color);
void NNS_G3dMdlSetMdlDiff(NNSG3dResMdl *mdl, s32 matId, u32 color);
void func_0205a270(NNSG3dResMdl *a, s32 b, u32 c);
void CombineOrClearAllMaterialFlags(NNSG3dResMdl *a, s32 b, u16 c);

#ifdef __cplusplus
}
#endif
