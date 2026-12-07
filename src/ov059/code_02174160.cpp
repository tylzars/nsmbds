#include "ov059/code_02174160.h"
#include "main/code_020119e8.h"
#include "ov059/unk_types.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "main/code_02021d78.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Process *func_ov059_02174694(void) {
    return new ObjCork;
}

BOOL LoadObjCorkNsbmd(void) {
    func_02009c64(0x5a4, 0);
    return TRUE;
}

s32 ObjCork::TryCreateModelsOrLocateTex() {
    return mObjCorkNsbmd.InitModelRenderObject(FindSlotFileData(0x5a4), 0, 0) != 0;
}

BOOL ObjCork::SetCurrentFunc(Unk021749a4Fn newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
    return TRUE;
}

void ObjCork::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

BOOL ObjCork::func_ov059_02174514(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    }
    return TRUE;
}

BOOL ObjCork::func_ov059_0217441c(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mVelocity.x = 0;
        mVelocity.y = 0x8000;
        mVelocity.z = 0;
        mTargetVelocity.x = 0;
        mTargetVelocity.y = 0x8000;
        mTargetVelocity.z = 0;
        mVerticalAcceleration = 0;
        StartSoundId(0x1c1, &mPos);
    } else if (v1 != -1) {
        if (RequestEndIfOutOfBounds(0) != 0) {
            return TRUE;
        }
        AdvancePosByVelocity();
        mRotation.mUnk_04 = mRotation.mUnk_04 + 0x1000;
        UnkStruct_02039208 v2 = mPos;
        v2.y -= 0x18000;
        mUnk_4f8 = func_02022890(mUnk_4f8, 0x9a, v2, 0, 0, 0, 0);
    }
    return TRUE;
}

s32 ObjCork::TryInitOnCreate() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mPendingReactions = 1;
    mBoundsOffset.mUnk_04 = 0;
    mBoundsOffset.mUnk_08 = 0;
    mEndBoundsSize.mUnk_04 = 0x18;
    mEndBoundsSize.mUnk_08 = 0x30;
    mViewBoundsSize.mUnk_04 = 0x18;
    mViewBoundsSize.mUnk_08 = 0x30;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mRotation.mUnk_04 = 0;
    mUnk_484.func_ov000_020ab81c(this, -0xc000, 0x18000, 0xc000, -0x18000, 0, 0, 0, 0, 0, 0);
    mUnk_484.func_ov000_020ab3b4();
    mUnk_4f8 = 0;
    mCurrentFunc = 0;
    SetCurrentFunc(&ObjCork::func_ov059_02174514, 0);
    return TRUE;
}

BOOL ObjCork::AdvanceNormalState() {
    AdvanceCurrentFunc(0);
    mUnk_484.func_ov000_020ab2cc();
    return TRUE;
}

s32 ObjCork::DrawObject() {
    func_02044814(&data_0208b6e8, mPos.x, mPos.y, mPos.z);
    func_020448b4(&data_0208b6e8, mRotation.mUnk_04);
    mObjCorkNsbmd.mUnk_60 = data_0208b6e8;
    mObjCorkNsbmd.DrawWithScale(&mScale);
    return TRUE;
}

s32 ObjCork::Release() {
    mUnk_484.func_ov000_020ab350();
    return TRUE;
}

Unk0204c9a4W data_ov059_02174990 = {{func_ov059_02174694, 0xcd, 0xfc}, LoadObjCorkNsbmd};
