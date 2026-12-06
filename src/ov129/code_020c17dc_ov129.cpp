#include "ov129/code_020c17dc_ov129.h"
#include "ov129/data_ov129.h"
#include "autoload_3/data_0208b6e8.h"
#include "ov129/unk_types.h"
#include "code_02059220.h"

const Vec3 gObjectDrawScale = {0x2000, 0x2000, 0x2000};

void UnkStruct_020c3294::ResetIfPastYLimits() {
    s32 v1 = mPos.y;
    if (v1 < -1376256 || v1 > 1376256) {
        mVelocity.y = 0;
        ResetToStart();
    }
}

void UnkStruct_020c3294::AdvanceVelocityAndPosition() {
    s32 v1 = mPos.y;
    if ((v1 < 0 || (v1 < 196608 && mVelocity.y < 0)) && (v1 <= -196608 || mVelocity.y <= 0)) {
        ApproachTargetValue(&mVelocity.y, mVelocityYLimit, mGravity);
    } else {
        ApproachTargetValue(&mVelocity.y, -mVelocityYLimit, mGravity);
    }
    if (mPos.y < 0) {
        mRotation.mUnk_08 = 0;
    } else {
        mRotation.mUnk_08 = -32768;
    }
    mPos.func_ov000_020a0aac_inline(mVelocity);
}

void UnkStruct_020c3294::AdvanceHandlerAndMove() {
    mPrevPos.x = mPos.x;
    mPrevPos.y = mPos.y;
    mPrevPos.z = mPos.z;
    if (mHandlerFunc != 0) {
        (this->*mHandlerFunc)();
    }
    AdvanceVelocityAndPosition();
    RefreshModelMatrix();
    mModelAndAnimation.mUnk_90.func_0201feb8();
}

void UnkStruct_020c3294::RefreshModelMatrix() {
    func_02044814(&data_0208b6e8, mPos.x, mPos.y, mPos.z);
    func_02044888(&data_0208b6e8, mRotation.mUnk_06);
    func_0204485c(&data_0208b6e8, mRotation.mUnk_08);
    mModelAndAnimation.mUnk_60 = data_0208b6e8;
}

UnkStruct_020391e8 UnkStruct_020c3294::ComputeScreenPos() {
    return UnkStruct_020391e8(mScreenPosX << 12, mScreenPosY << 12);
}

void UnkStruct_020c3294::DrawModelIfVisible() {
    if (mVisible == 0) {
        return;
    }
    NNS_G3dMdlSetMdlDiffAll(mModelAndAnimation.mUnk_58, 32767);
    NNS_G3dMdlSetMdlAmbAll(mModelAndAnimation.mUnk_58, 17407);
    mModelAndAnimation.DrawWithScale(&gObjectDrawScale);
}

UnkStruct_02039208 *UnkStruct_020c3294::GetPosition() {
    return &mPos;
}

UnkStruct_02039208 *UnkStruct_020c3294::GetPrevPosition() {
    return &mPrevPos;
}

BOOL UnkStruct_020c3294::IsCrossable() {
    BOOL v1 = 0;
    BOOL v2 = mHandlerFunc != data_ov129_02118914;
    if (v2) {
        BOOL v3 = mHandlerFunc != data_ov129_02118974;
        if (v3) {
            v1 = 1;
        }
    }
    return v1;
}

UnkStruct_02039208 *UnkStruct_020c3294::GetVelocity() {
    return &mVelocity;
}
