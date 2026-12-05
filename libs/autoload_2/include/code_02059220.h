#pragma once

#include "types.h"
#include "code_02058424.h"
#include "code_02057b94.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk01ff8be0 {
    /* 00 */ u8 pad_0[0x10];
    /* 10 */ struct Unk01ff8be0 *mUnk_10;
    /* 14 */ u8 pad_14[5];
    /* 19 */ u8 mUnk_19;
    /* 1a */ u16 mUnk_1a[1];
} Unk01ff8be0;

typedef struct Unk02059950T {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u8 mUnk_04[20];
    /* 18 */ u32 mUnk_18;
    /* 1c */ u32 mUnk_1c;
    /* 20 */ s16 mUnk_20;
    /* 22 */ s16 mUnk_22;
    /* 24 */ u32 mUnk_24;
    /* 28 */ u32 mUnk_28;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u32 mUnk_30;
    /* 34 */ u32 mUnk_34;
} Unk02059950T;

void NNSi_G3dFuncSbc_BBY(Unk02058424 *state, u32 mode);
void NNSi_G3dFuncSbc_BB(Unk02058424 *state, u32 mode);
void func_020598e0(u32 *a, Unk01ff8be0 *b);
void NNS_G3dDraw1Mat1Shp(NNSG3dResMdl *resMdl, s32 matId, s32 shpId, s32 sendMat);
void func_02059b58(s32 a);
BOOL NNS_G3dResDefaultSetup(u32 *file);
void NNS_G3dInit(void);
void NNS_G3dGetCurrentMtx(void *pos, void *vec);
void NNS_G3dMdlSetMdlFogEnableFlagAll(NNSG3dResMdl *mdl, s32 flag);
void func_02059ed0(NNSG3dResMdl *a, u32 b);
void func_02059f10(NNSG3dResMdl *a, u32 b);
void func_02059f50(NNSG3dResMdl *a, u32 b);
void func_02059f90(NNSG3dResMdl *a, u32 b);
void func_02059fd0(NNSG3dResMdl *a, u32 b);
void func_0205a010(NNSG3dResMdl *a, u32 b);

#ifdef __cplusplus
}
#endif
