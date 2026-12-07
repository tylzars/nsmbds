#include "ov071/code_02177cb0_ov071.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020986e0.h"
#include "autoload_2/code_0204c568.h"
#include "code_01ffef50.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_020119e8.h"
#include "main/code_0200ce10.h"
#include "main/code_0200aed8.h"
#include "main/code_02021d78.h"
#include "main/code_02013c00.h"
#include "main/code_0200a234.h"
#include "main/code_02003bf8.h"
#include "ov071/unk_types.h"
#include "ov010/code_02108bec.h"
#include "ov000/code_020a2c24.h"
#include "ov054/code_0216f70c_ov054.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

const Unk020a47a0 data_ov071_02179288 = {0, 0, 0x8000, 0x8000, 4, 0, 0x83, 0, 0, func_ov000_02098c78};

Unk0204c9a4W data_ov071_02179710 = {{func_ov071_02178350, 0x99, 0xb1}, func_ov071_02178334};
const s32 data_ov071_02179280[] = {0x1000, -0x1000};

Process *func_ov071_02178350(void) {
    return new UnkStruct_02178264;
}

BOOL func_ov071_02178334(void) {
    LoadFileTableToObjVramOnce(21);
    return TRUE;
}

UnkStruct_02178264::UnkStruct_02178264() {
    UnkStruct_02039208 v1 = FindNearestSlotObject(0, 0)->ComputeCenterPos();
    mFacing = mPos.x < v1.x ? UNK_020986e0_A_0 : UNK_020986e0_A_1;
    Unk02178264Fn v2 = 0;
    mCurrentFunc = v2;
    mPrevFunc = v2;
    mUnk_3f4.x = mPos.x;
    mUnk_3f4.y = mPos.y;
    mUnk_3f4.z = mPos.z;
    mUnk_42c = 1;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
}

UnkStruct_02178264::~UnkStruct_02178264() {
    data_ov000_020ca874 = 0;
}

s32 UnkStruct_02178264::TryCreateModelsOrLocateTex() {
    return 1;
}

s32 UnkStruct_02178264::TryInitOnCreate() {
    mUnk_414 = mPos.x - 0x60000;
    mUnk_418 = mPos.x + 0x60000;
    mUnk_41c = mPos.y + 0x8000;
    mUnk_420 = mPos.y - 0x8000;
    mSpeedPerCall = 0x100;
    mTargetVelocity.x = data_ov071_02179280[mFacing];
    mVerticalAcceleration = 0;
    mVerticalTarget = 0;
    data_ov000_020ca918.x = mPos.x;
    data_ov000_020ca918.y = mPos.y;
    data_ov000_020ca918.z = mPos.z;
    mCollider.func_ov000_020a47a0(this, &data_ov071_02179288, 0);
    mCollider.func_ov000_020a46bc();
    mBoundsOffset.mUnk_04 = 0;
    mBoundsOffset.mUnk_08 = 0;
    mEndBoundsSize.mUnk_04 = 0x100;
    mEndBoundsSize.mUnk_08 = 0xc0;
    SetCurrentFunc(&UnkStruct_02178264::func_ov071_02177d48, 0);
    return 1;
}

s32 UnkStruct_02178264::DrawObject() {
    UnkStruct_02039208 v1(mPos.x, mPos.y, 0);
    AddMainOamEntriesScrolled(data_ov054_0216fd78[0], v1.x, v1.y, 0, 0, 3, 0, 0, 0, 0);
    return 1;
}

void UnkStruct_02178264::ResolveContactWithPlayer(UnkStruct_020a4820 *a, ReactiveObject *b) {
    if (b->func_v25(this, 0, 0x4000, 0) == 0) {
        return;
    }
    SetCurrentFunc(&UnkStruct_02178264::func_ov071_02177cb0, 0);
}

BOOL UnkStruct_02178264::AdvanceNormalState() {
    ApproachTargetVelocityX();
    ApproachTargetVelocityY();
    AdvancePositionByAngle();
    AdvanceCurrentFuncOrDefault(0);
    RequestEndIfOutOfBounds(0);
    data_ov000_020ca918.x = mPos.x;
    data_ov000_020ca918.y = mPos.y;
    data_ov000_020ca918.z = mPos.z;
    data_ov000_020ca874 = 1;
    return TRUE;
}

BOOL UnkStruct_02178264::SetCurrentFunc(Unk02178264Fn newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mPrevFunc = mCurrentFunc;
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
    return TRUE;
}

void UnkStruct_02178264::AdvanceCurrentFuncOrDefault(s32 a) {
    if (mCurrentFunc == 0) {
        SetCurrentFunc(&UnkStruct_02178264::func_ov071_02177d48, 0);
    }
    (this->*mCurrentFunc)(a);
}

BOOL UnkStruct_02178264::func_ov071_02177d48(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 != -1) {
        if (v1 == 0) {
            mCurrentFuncStep = v1 + 1;
            mTargetVelocity.x = data_ov071_02179280[mFacing];
            mSpeedPerCall = 0x100;
            mVerticalAcceleration = -0x100;
            mVisible = 0;
        } else if (mFacing != 0 && mFacing == 1) {
            if (mUnk_414 > mPos.x) {
                mFacing = 0;
                mTargetVelocity.x = data_ov071_02179280[mFacing];
            }
        } else {
            if (mUnk_418 < mPos.x) {
                mFacing = 1;
                mTargetVelocity.x = data_ov071_02179280[mFacing];
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_02178264::func_ov071_02177cb0(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 != -1) {
        if (v1 == 0) {
            mCurrentFuncStep = v1 + 1;
            mVelocity.x = 0;
            mVelocity.y = 0;
            mSpeedPerCall = 0;
            mVerticalAcceleration = 0;
            mUnk_424 = 0x3c;
            mVisible = 1;
        } else {
            if (func_020433b0(&mUnk_424) == 0) {
                SetCurrentFunc(&UnkStruct_02178264::func_ov071_02177d48, 0);
                return TRUE;
            }
        }
    }
    return TRUE;
}
