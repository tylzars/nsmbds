#pragma once

#include "types.h"
#include "code_02057b94.h"
#include "code_0205339c.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk01ffad7c {
    /* 00 */ u8 mUnk_00[4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 mUnk_06[2];
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ u16 mUnk_14[1];
} Unk01ffad7c;

void MTX_Identity33_(MtxFx33 *dst);
void MTX_Identity22_(MtxFx22 *dst);
void getRotData_(MtxFx33 *out, s32 frame, const u32 *desc, const Unk01ffad7c *jntAnm);
BOOL getRotDataByIdx_(MtxFx33 *out, const s16 *rot3, const s16 *rot5, u32 info);
BOOL getJntSRTAnmResult_(const Unk01ffad7c *jntAnm, u32 node, s32 frame, NNSG3dJntAnmResult *out);
BOOL NNSi_G3dAnmCalcNsBca(NNSG3dJntAnmResult *pResult, NNSG3dAnmObj *pAnmObj, u32 dataIdx);
BOOL NNSi_G3dAnmBlendJnt(NNSG3dJntAnmResult *result, NNSG3dAnmObj *anmObj, u32 nodeId);
extern u8 data_020802e0[][4];
extern u8 data_020802e1[][4];
extern u8 data_020802e2[][4];
extern u8 data_020802e3[][4];

#ifdef __cplusplus
}
#endif
