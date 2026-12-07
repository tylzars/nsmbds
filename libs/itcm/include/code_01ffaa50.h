#pragma once

#include "types.h"
#include "code_02057b94.h"
#include "code_0205a70c.h"

#ifdef __cplusplus
extern "C" {
#endif

void MTX_Identity33_(MtxFx33 *dst);
void MTX_Identity22_(MtxFx22 *dst);
void getRotData_(MtxFx33 *out, s32 frame, const u32 *desc, const NNSG3dResJntAnm *jntAnm);
BOOL getRotDataByIdx_(MtxFx33 *out, const s16 *rot3, const s16 *rot5, u32 info);
BOOL getJntSRTAnmResult_(const NNSG3dResJntAnm *jntAnm, u32 node, s32 frame, NNSG3dJntAnmResult *out);
BOOL NNSi_G3dAnmCalcNsBca(NNSG3dJntAnmResult *pResult, NNSG3dAnmObj *pAnmObj, u32 dataIdx);
BOOL NNSi_G3dAnmBlendJnt(NNSG3dJntAnmResult *result, NNSG3dAnmObj *anmObj, u32 nodeId);
extern const u8 data_020802e0[][4];
extern const u8 data_020802e1[][4];
extern const u8 data_020802e2[][4];
extern const u8 data_020802e3[][4];

#ifdef __cplusplus
}
#endif
