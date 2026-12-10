#include "code_0205becc.h"
#include "code_02057b94.h"

void NNSi_G3dGetJointScaleBasic(NNSG3dJntAnmResult *pResult, const s32 *scale, const u8 *cmd, u32 srtflag) {
    if (srtflag & 4) {
        pResult->mFlag |= JOINT_RESULT_BIT_NO_SCALE;
    } else {
        pResult->mScale.x = scale[0];
        pResult->mScale.y = scale[1];
        pResult->mScale.z = scale[2];
    }
    pResult->mFlag |= JOINT_RESULT_BIT_NO_SCALE_BOTH_EX;
}
