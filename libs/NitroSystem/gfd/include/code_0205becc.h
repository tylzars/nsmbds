#pragma once

#include "types.h"
#include "code_02057b94.h"
#include "code_0205339c.h"

#ifdef __cplusplus
extern "C" {
#endif

#define JOINT_RESULT_NO_SCALE 0x1

#define JOINT_RESULT_NO_SCALE_BOTH_EX 0x18

void NNSi_G3dGetJointScaleBasic(NNSG3dJntAnmResult *pResult, const s32 *scale, const u8 *cmd, u32 srtflag);

#ifdef __cplusplus
}
#endif
