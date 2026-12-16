#pragma once

#include "types.h"

typedef struct NNSG3dJntAnmResult NNSG3dJntAnmResult;

#ifdef __cplusplus
extern "C" {
#endif

#define JOINT_RESULT_BIT_NO_SCALE 0x1

#define JOINT_RESULT_BIT_NO_SCALE_BOTH_EX 0x18

void NNSi_G3dGetJointScaleBasic(NNSG3dJntAnmResult *pResult, const s32 *scale, const u8 *cmd, u32 srtflag);

#ifdef __cplusplus
}
#endif
