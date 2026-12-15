#include "ov009/peach.h"
#include "main/sound_requests.h"
#include "ov009/unk_types.h"
#include "autoload_3/scratch_matrix.h"
#include "autoload_2/process_create_delete.h"
#include "main/file_slot_loading.h"
#include "ov009/kinoji_entry.h"
#include "ov009/title_character.h"
#include "types.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "angle.h"
#include "timing.h"
#include "main/sound_ids.h"

ProcessKindRecord gPeachRecord = {{CreatePeach, 0x135, 0x12c}, LoadPeachFiles};

PeachFn gPeachStateHandlerTable[9] = {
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

Process *CreatePeach(void) {
    return new Peach();
}

s32 Peach::TryInitOnCreate() {
    return TryCreateFittedHeap(0xa0, gProcessHeap);
}

void ResetTitlePeach(Peach *peach) {
    peach->mPos.x = -0x74000;
    peach->mPos.y = -0xa0000;
    peach->mPos.z = 0;
    peach->mRotation.mAngleX = 0;
    peach->mRotation.mAngleY = ANGLE_QUARTER_TURN;
    peach->mRotation.mAngleZ = 0;
    peach->mMoveRotation.mAngleX = 0;
    peach->mMoveRotation.mAngleY = ANGLE_QUARTER_TURN;
    peach->mMoveRotation.mAngleZ = 0;
    peach->mScale.x = 0x1200;
    peach->mScale.y = 0x1200;
    peach->mScale.z = 0x1200;
    peach->mMoveSpeed = 0x800;
    peach->mPeachNsbmdAndPeachTtlNsbca.StartAnimation(0, 0, 0x1000, 0);
    peach->SetState(0);
}

BOOL Peach::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *modelFileData = FindSlotFileData(FILE_ENEMY_PEACH_NSBMD);
    NNSG3dResFileHeader *animationFileData = FindSlotFileData(FILE_ENEMY_PEACH_TTL_NSBCA);
    return mPeachNsbmdAndPeachTtlNsbca.TryInitModelAndAnm(modelFileData, animationFileData, 0, 0, 0) != 0;
}

s32 Peach::Release() {
    return TRUE;
}

void Peach::NotifyEndRequested() {}

s32 Peach::DrawObject() {
    if (mCreator->mChildrenHidden != 0) {
        return TRUE;
    }
    WriteTranslationMatrix(&gScratchMatrix, mPos.x, mPos.y, mPos.z);
    ConcatRotationsZYX(&gScratchMatrix, mRotation.mAngleX, mRotation.mAngleY, mRotation.mAngleZ);
    mPeachNsbmdAndPeachTtlNsbca.mDrawMatrix = gScratchMatrix;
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
    mPeachNsbmdAndPeachTtlNsbca.mFrameIndexCounter.AdvanceFrame();
    return TRUE;
}

void Peach::StartOnCreatorHalt() {
    if (mCreator->mState != TITLE_SEQUENCE_STATE_LEAVE_HALT_STATE_AFTER_FRAMES) {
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
    if (!mPeachNsbmdAndPeachTtlNsbca.mFrameIndexCounter.IsAtEnd()) {
        return;
    }
    mPeachNsbmdAndPeachTtlNsbca.StartAnimation(2, 0, 0x1000, 0);
    SetState(3);
}

void Peach::StartAnimationOnCreatorSurprise() {
    if (mCreator->mState != TITLE_SEQUENCE_STATE_ENTER_KOOPAJR_STATE_AFTER_FRAMES) {
        return;
    }
    mRotation.mAngleX = 0;
    mRotation.mAngleY = ANGLE_QUARTER_TURN;
    mRotation.mAngleZ = 0;
    mPeachNsbmdAndPeachTtlNsbca.StartAnimation(4, 0x40000000, 0x1000, 0);
    StartSoundId(SE_VOC_OPDM_PEACH_OH, &mPos);
    SetState(4);
}

void Peach::StartPersonAfterSurpriseEnd() {
    if (!mPeachNsbmdAndPeachTtlNsbca.mFrameIndexCounter.IsAtEnd()) {
        return;
    }
    mPeachNsbmdAndPeachTtlNsbca.StartAnimation(3, 0, 0x1000, 0);
    SetState(5);
}

void Peach::StartAnimationOnCreatorCatch() {
    if (mCreator->mState != TITLE_SEQUENCE_STATE_KOOPAJR_SECOND_ANIMATION) {
        return;
    }
    mRotation.mAngleX = 0;
    mRotation.mAngleY = -ANGLE_HALF_TURN;
    mRotation.mAngleZ = 0;
    mPeachNsbmdAndPeachTtlNsbca.StartAnimation(5, 0x40000000, 0x1000, 0);
    StartSoundId(SE_VOC_OPDM_PEACH_CRY, &mPos);
    SetState(6);
}

void Peach::MoveAfterAnimationEnd() {
    if (mPeachNsbmdAndPeachTtlNsbca.mFrameIndexCounter.IsAtEnd()) {
        mMoveSpeed = 0x2300;
        mMoveRotation.mAngleX = 0;
        mMoveRotation.mAngleY = -ANGLE_QUARTER_TURN;
        mMoveRotation.mAngleZ = 0;
    }
    if (mCreator->mState != TITLE_SEQUENCE_STATE_WINDOW_DISABLED) {
        return;
    }
    mRotation.mAngleX = 0;
    mRotation.mAngleY = ANGLE_QUARTER_TURN;
    mRotation.mAngleZ = 0;
    mPeachNsbmdAndPeachTtlNsbca.StartAnimation(6, 0, 0x1000, 0);
    mMoveSpeed = 0;
    mSpeedPerCall = 0;
    SetState(7);
}

void Peach::FollowKoopajrAndStartSound() {
    mPos.x = mCreator->mKoopajr->mPos.x;
    if (mStateFrames == 4) {
        Vector unusedVector;
        StartSoundId(SE_VOC_OPDM_PEACH_HELP, &mPos);
    }
    if (mCreator->mState != TITLE_SEQUENCE_STATE_BACKGROUND_TWO_IN_FRONT) {
        return;
    }
    mScale.x = 0x400;
    mScale.y = 0x400;
    mScale.z = 0x400;
    mRotation.mAngleX = 0;
    mRotation.mAngleY = -ANGLE_QUARTER_TURN;
    mRotation.mAngleZ = 0;
    SetState(8);
}

void Peach::FollowKoopajr() {
    TitleKoopajr *koopajr = mCreator->mKoopajr;
    mPos.x = koopajr->mPos.x;
    mPos.y = koopajr->mPos.y;
}

void Peach::SetState(s32 stateNumber) {
    mStateNumber = stateNumber;
    mStateHandler = gPeachStateHandlerTable[stateNumber];
    mStateFrames = 0;
}

BOOL LoadPeachFiles(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_PEACH_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_PEACH_TTL_NSBCA, 0);
    return TRUE;
}
