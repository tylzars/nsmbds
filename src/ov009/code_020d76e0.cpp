#include "ov009/code_020d76e0.h"
#include "main/code_020119e8.h"
#include "ov009/unk_types.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "ov009/code_020d734c.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk0204c9a4W data_ov009_020daf4c = {{func_ov009_020d7cf0, 0x135, 0x12c}, LoadPeachFiles};

Unk020d76e0Fn data_ov009_020dc11c[9] = {
    &Peach::StartOnCreatorHalt,
    &Peach::StopAndStartNoticeAfterFrames,
    &Peach::StartNoticeWaitAfterNoticeEnd,
    &Peach::StartAnimationOnCreatorSurprise,
    &Peach::StartPersonAfterSurpriseEnd,
    &Peach::StartAnimationOnCreatorCatch,
    &Peach::MoveAfterAnimationEnd,
    &Peach::FollowKoopajrAndStartSound,
    &Peach::FollowKoopajr,
};

Process *func_ov009_020d7cf0(void) {
    return new Peach();
}

s32 Peach::TryInitOnCreate() {
    return func_v13(0xa0, data_0208b720);
}

void func_ov009_020d7c3c(Peach *a) {
    a->mPos.x = -0x74000;
    a->mPos.y = -0xa0000;
    a->mPos.z = 0;
    a->mRotation.mUnk_04 = 0;
    a->mRotation.mUnk_06 = 0x4000;
    a->mRotation.mUnk_08 = 0;
    a->mMoveRotation.mUnk_04 = 0;
    a->mMoveRotation.mUnk_06 = 0x4000;
    a->mMoveRotation.mUnk_08 = 0;
    a->mScale.x = 0x1200;
    a->mScale.y = 0x1200;
    a->mScale.z = 0x1200;
    a->mMoveSpeed = 0x800;
    a->mPeachNsbmdAndPeachTtlNsbca.StartAnimation(0, 0, 0x1000, 0);
    a->SetState(0);
}

s32 Peach::TryCreateModelsOrLocateTex() {
    void *v1 = FindSlotFileData(0x5b7);
    void *v2 = FindSlotFileData(0x5b8);
    return mPeachNsbmdAndPeachTtlNsbca.TryInitModelAndAnm((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) != 0;
}

s32 Peach::Release() {
    return TRUE;
}

void Peach::NotifyEndRequested() {}

s32 Peach::DrawObject() {
    if (mCreator->mChildrenHidden != 0) {
        return TRUE;
    }
    func_02044814(&data_0208b6e8, mPos.x, mPos.y, mPos.z);
    ConcatRotationsZYX(&data_0208b6e8, mRotation.mUnk_04, mRotation.mUnk_06, mRotation.mUnk_08);
    mPeachNsbmdAndPeachTtlNsbca.mUnk_60 = data_0208b6e8;
    mPeachNsbmdAndPeachTtlNsbca.DrawWithScale(&mScale);
    return TRUE;
}

s32 Peach::AdvanceOnExecute() {
    if (mCreator->mSkipUpdate != 0) {
        return TRUE;
    }
    mStateFrames = mStateFrames + 1;
    ApproachTargetSpeed();
    AdvancePosFromSpeed(0);
    (this->*mStateHandler)();
    mPeachNsbmdAndPeachTtlNsbca.mUnk_90.func_0201feb8();
    return TRUE;
}

void Peach::StartOnCreatorHalt() {
    if (mCreator->mState != 3) {
        return;
    }
    SetState(1);
}

void Peach::StopAndStartNoticeAfterFrames() {
    if (mStateFrames < 0x1e) {
        return;
    }
    mMoveSpeed = 0;
    mTargetSpeed = 0;
    mPeachNsbmdAndPeachTtlNsbca.StartAnimation(1, 0x40000000, 0x1000, 0);
    SetState(2);
}

void Peach::StartNoticeWaitAfterNoticeEnd() {
    if (!mPeachNsbmdAndPeachTtlNsbca.mUnk_90.func_0201fe34()) {
        return;
    }
    mPeachNsbmdAndPeachTtlNsbca.StartAnimation(2, 0, 0x1000, 0);
    SetState(3);
}

void Peach::StartAnimationOnCreatorSurprise() {
    if (mCreator->mState != 5) {
        return;
    }
    mRotation.mUnk_04 = 0;
    mRotation.mUnk_06 = 0x4000;
    mRotation.mUnk_08 = 0;
    mPeachNsbmdAndPeachTtlNsbca.StartAnimation(4, 0x40000000, 0x1000, 0);
    StartSoundId(0x10c, &mPos);
    SetState(4);
}

void Peach::StartPersonAfterSurpriseEnd() {
    if (!mPeachNsbmdAndPeachTtlNsbca.mUnk_90.func_0201fe34()) {
        return;
    }
    mPeachNsbmdAndPeachTtlNsbca.StartAnimation(3, 0, 0x1000, 0);
    SetState(5);
}

void Peach::StartAnimationOnCreatorCatch() {
    if (mCreator->mState != 7) {
        return;
    }
    mRotation.mUnk_04 = 0;
    mRotation.mUnk_06 = -0x8000;
    mRotation.mUnk_08 = 0;
    mPeachNsbmdAndPeachTtlNsbca.StartAnimation(5, 0x40000000, 0x1000, 0);
    StartSoundId(0x10a, &mPos);
    SetState(6);
}

void Peach::MoveAfterAnimationEnd() {
    if (mPeachNsbmdAndPeachTtlNsbca.mUnk_90.func_0201fe34()) {
        mMoveSpeed = 0x2300;
        mMoveRotation.mUnk_04 = 0;
        mMoveRotation.mUnk_06 = -0x4000;
        mMoveRotation.mUnk_08 = 0;
    }
    if (mCreator->mState != 9) {
        return;
    }
    mRotation.mUnk_04 = 0;
    mRotation.mUnk_06 = 0x4000;
    mRotation.mUnk_08 = 0;
    mPeachNsbmdAndPeachTtlNsbca.StartAnimation(6, 0, 0x1000, 0);
    mMoveSpeed = 0;
    mSpeedPerCall = 0;
    SetState(7);
}

void Peach::FollowKoopajrAndStartSound() {
    mPos.x = mCreator->mKoopajr->mPos.x;
    if (mStateFrames == 4) {
        UnkStruct_02039208 v1;
        StartSoundId(0x10b, &mPos);
    }
    if (mCreator->mState != 0x17) {
        return;
    }
    mScale.x = 0x400;
    mScale.y = 0x400;
    mScale.z = 0x400;
    mRotation.mUnk_04 = 0;
    mRotation.mUnk_06 = -0x4000;
    mRotation.mUnk_08 = 0;
    SetState(8);
}

void Peach::FollowKoopajr() {
    UnkStruct_020d52d0 *koopajr = mCreator->mKoopajr;
    mPos.x = koopajr->mPos.x;
    mPos.y = koopajr->mPos.y;
}

void Peach::SetState(s32 a) {
    mStateNumber = a;
    mStateHandler = data_ov009_020dc11c[a];
    mStateFrames = 0;
}

BOOL LoadPeachFiles(void) {
    func_02009c64(0x5b7, 0);
    func_02009c64(0x5b8, 0);
    return TRUE;
}
