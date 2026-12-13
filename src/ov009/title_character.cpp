#include "ov009/title_character.h"
#include "main/code_020119e8.h"
#include "ov009/unk_types.h"
#include "autoload_3/scratch_matrix.h"
#include "autoload_2/process_create_delete.h"
#include "main/code_0201b518.h"
#include "main/code_02021d78.h"
#include "ov009/code_020cd84c.h"
#include "ov009/code_020d3eac_ov009.h"
#include "ov009/code_020d48d8.h"
#include "ov009/code_020d5e1c.h"
#include "ov009/code_020d734c.h"
#include "code_0204430c.h"
#include "code_02044cc8.h"

inline TitleCharacterFn TitleCharacter::GetNotifyCreatorAtRightLimit() {
    return &TitleCharacter::NotifyCreatorAtRightLimit;
}

inline TitleCharacterFn TitleCharacter::GetStopOnCreatorHalt() {
    return &TitleCharacter::StopOnCreatorHalt;
}

inline TitleCharacterFn TitleCharacter::GetStartSoundAfterAnimationEnd() {
    return &TitleCharacter::StartSoundAfterAnimationEnd;
}

inline TitleCharacterFn TitleCharacter::GetStartSoundOnCreatorEnterKoopajrState() {
    return &TitleCharacter::StartSoundOnCreatorSurprise;
}

inline TitleCharacterFn TitleCharacter::GetStartMovingAfterAnimationEnd() {
    return &TitleCharacter::StartMovingAfterAnimationEnd;
}

inline TitleCharacterFn TitleCharacter::GetAdvanceShrinkAndIncreaseAngle() {
    return &TitleCharacter::AdvanceShrinkAndIncreaseAngle;
}

inline TitleCharacterFn TitleCharacter::GetAdvanceShrinkAndDecreaseAngle() {
    return &TitleCharacter::AdvanceShrinkAndDecreaseAngle;
}

inline TitleCharacterFn TitleCharacter::GetStartSoundAndAnimationAfterFrames() {
    return &TitleCharacter::StartSoundAndAnimationAfterFrames;
}

inline TitleCharacterFn TitleCharacter::GetStartSoundOnCreatorKoopajrSecondAnimation() {
    return &TitleCharacter::StartSoundOnCreatorCatch;
}

inline TitleCharacterFn TitleCharacter::GetStartMovingAfterAnimationFrame() {
    return &TitleCharacter::StartMovingAfterAnimationFrame;
}

inline TitleCharacterFn TitleCharacter::GetAdvanceGrowAndIncreaseAngle() {
    return &TitleCharacter::AdvanceGrowAndIncreaseAngle;
}

inline TitleCharacterFn TitleCharacter::GetAdvanceGrowAndDecreaseAngle() {
    return &TitleCharacter::AdvanceGrowAndDecreaseAngle;
}

inline TitleCharacterFn TitleCharacter::GetGrowAndStopAfterFrames() {
    return &TitleCharacter::GrowAndStopAfterFrames;
}

inline TitleCharacterFn TitleCharacter::GetStartMovingLeftAfterAnimationFrame() {
    return &TitleCharacter::StartMovingLeftAfterAnimationFrame;
}

inline TitleCharacterFn TitleCharacter::GetStopAtLeftLimitAndNotifyCreator() {
    return &TitleCharacter::StopAtLeftLimitAndNotifyCreator;
}

inline TitleCharacterFn TitleCharacter::GetMoveRightFromEdgeOnCreator() {
    return &TitleCharacter::MoveRightFromEdgeOnCreator;
}

inline TitleCharacterFn TitleCharacter::GetAdvanceAroundCircle() {
    return &TitleCharacter::AdvanceAroundCircle;
}

inline TitleCharacterFn TitleCharacter::GetMoveLeftOnCreatorState() {
    return &TitleCharacter::MoveLeftOnCreatorState;
}

inline TitleCharacterFn TitleCharacter::GetStartBrakingAtLeftPosition() {
    return &TitleCharacter::StartBrakingAtLeftPosition;
}

inline TitleCharacterFn TitleCharacter::GetEmitAndStartAnimationWhenSlowLeft() {
    return &TitleCharacter::EmitAndStartAnimationWhenSlowLeft;
}

inline TitleCharacterFn TitleCharacter::GetFaceRightAfterAnimationEnd() {
    return &TitleCharacter::FaceRightAfterAnimationEnd;
}

inline TitleCharacterFn TitleCharacter::GetStartMovingLeftWithRunAnimation() {
    return &TitleCharacter::StartMovingLeftWithRunAnimation;
}

inline TitleCharacterFn TitleCharacter::GetResetScaleAtLeftLimit() {
    return &TitleCharacter::ResetScaleAtLeftLimit;
}

inline TitleCharacterFn TitleCharacter::GetMoveRightOnCreatorState() {
    return &TitleCharacter::MoveRightOnCreatorState;
}

inline TitleCharacterFn TitleCharacter::GetNotifyCreatorAtPosition() {
    return &TitleCharacter::NotifyCreatorAtPosition;
}

inline TitleCharacterFn TitleCharacter::GetEmitAndStartAnimationAfterBrakingRight() {
    return &TitleCharacter::EmitAndStartAnimationWhenSlowRight;
}

inline TitleCharacterFn TitleCharacter::GetFaceLeftAfterAnimationEnd() {
    return &TitleCharacter::FaceLeftAfterAnimationEnd;
}

inline TitleCharacterFn TitleCharacter::GetStartJumpAfterFrames() {
    return &TitleCharacter::StartJumpAfterFrames;
}

inline TitleCharacterFn TitleCharacter::GetAdvanceJumpUntilLanding() {
    return &TitleCharacter::AdvanceJumpUntilLanding;
}

inline TitleCharacterFn TitleCharacter::GetStartAnimationWhenSlow() {
    return &TitleCharacter::StartAnimationWhenSlow;
}

inline TitleCharacterFn TitleCharacter::GetFaceRightWhenStopped() {
    return &TitleCharacter::FaceRightWhenStopped;
}

inline TitleCharacterFn TitleCharacter::GetStartMovingAfterFrames() {
    return &TitleCharacter::StartMovingAfterFrames;
}

inline TitleCharacterFn TitleCharacter::GetStopAtLeftLimitAndResetScale() {
    return &TitleCharacter::StopAtLeftLimitAndResetScale;
}

inline TitleCharacterFn TitleCharacter::GetStartCircleOnCreatorState() {
    return &TitleCharacter::StartCircleOnCreatorState;
}

inline TitleCharacterFn TitleCharacter::GetAdvanceAroundCircleAndNotifyCreator() {
    return &TitleCharacter::AdvanceAroundCircleAndNotifyCreator;
}

inline TitleCharacterFn TitleCharacter::GetStartMovingOnCreatorState() {
    return &TitleCharacter::StartMovingOnCreatorState;
}

inline TitleCharacterFn TitleCharacter::GetStopAtRightLimitAndNotifyCreator() {
    return &TitleCharacter::StopAtRightLimitAndNotifyCreator;
}

inline TitleCharacterFn TitleCharacter::GetStopAtPositionAndStartSound() {
    return &TitleCharacter::StopAtPositionAndStartSound;
}

inline TitleCharacterFn TitleCharacter::GetStartSoundAndAnimationAfterStop() {
    return &TitleCharacter::StartSoundAndAnimationAfterStop;
}

inline TitleCharacterFn TitleCharacter::GetStartMovingLeftLuigiRun() {
    return &TitleCharacter::StartMovingLeftLuigiRun;
}

inline TitleCharacterFn TitleCharacter::GetEmitUntilRightLimit() {
    return &TitleCharacter::EmitUntilRightLimit;
}

inline TitleCharacterFn TitleCharacter::GetMoveRightLuigiRunOnCreatorState() {
    return &TitleCharacter::MoveRightLuigiRunOnCreatorState;
}

inline TitleCharacterFn TitleCharacter::GetStartBrakingAtRightPosition() {
    return &TitleCharacter::StartBrakingAtRightPosition;
}

inline TitleCharacterFn TitleCharacter::GetStartCircleLuigiRunOnCreatorState() {
    return &TitleCharacter::StartCircleLuigiRunOnCreatorState;
}

TitleCharacterFn gTitleCharacterStateHandlerTable[44] = {
    TitleCharacter::GetStopOnCreatorHalt(),
    TitleCharacter::GetStartSoundAfterAnimationEnd(),
    TitleCharacter::GetStartSoundOnCreatorEnterKoopajrState(),
    TitleCharacter::GetStartMovingAfterAnimationEnd(),
    TitleCharacter::GetAdvanceShrinkAndIncreaseAngle(),
    TitleCharacter::GetAdvanceShrinkAndDecreaseAngle(),
    TitleCharacter::GetStartSoundAndAnimationAfterFrames(),
    TitleCharacter::GetStartSoundOnCreatorKoopajrSecondAnimation(),
    TitleCharacter::GetStartMovingAfterAnimationFrame(),
    TitleCharacter::GetAdvanceGrowAndIncreaseAngle(),
    TitleCharacter::GetAdvanceGrowAndDecreaseAngle(),
    TitleCharacter::GetGrowAndStopAfterFrames(),
    TitleCharacter::GetStartMovingLeftAfterAnimationFrame(),
    TitleCharacter::GetStopAtLeftLimitAndNotifyCreator(),
    TitleCharacter::GetMoveRightFromEdgeOnCreator(),
    TitleCharacter::GetNotifyCreatorAtRightLimit(),
    TitleCharacter::GetMoveLeftOnCreatorState(),
    TitleCharacter::GetStartBrakingAtLeftPosition(),
    TitleCharacter::GetEmitAndStartAnimationWhenSlowLeft(),
    TitleCharacter::GetFaceRightAfterAnimationEnd(),
    TitleCharacter::GetStartMovingLeftWithRunAnimation(),
    TitleCharacter::GetResetScaleAtLeftLimit(),
    TitleCharacter::GetMoveRightOnCreatorState(),
    TitleCharacter::GetStartBrakingAtRightPosition(),
    TitleCharacter::GetEmitAndStartAnimationAfterBrakingRight(),
    TitleCharacter::GetFaceLeftAfterAnimationEnd(),
    TitleCharacter::GetStartJumpAfterFrames(),
    TitleCharacter::GetAdvanceJumpUntilLanding(),
    TitleCharacter::GetStartAnimationWhenSlow(),
    TitleCharacter::GetFaceRightWhenStopped(),
    TitleCharacter::GetStartMovingAfterFrames(),
    TitleCharacter::GetEmitUntilRightLimit(),
    TitleCharacter::GetStartCircleOnCreatorState(),
    TitleCharacter::GetAdvanceAroundCircleAndNotifyCreator(),
    TitleCharacter::GetStartMovingOnCreatorState(),
    TitleCharacter::GetNotifyCreatorAtPosition(),
    TitleCharacter::GetStopAtPositionAndStartSound(),
    TitleCharacter::GetStartSoundAndAnimationAfterStop(),
    TitleCharacter::GetStartMovingLeftLuigiRun(),
    TitleCharacter::GetStopAtLeftLimitAndResetScale(),
    TitleCharacter::GetMoveRightLuigiRunOnCreatorState(),
    TitleCharacter::GetStopAtRightLimitAndNotifyCreator(),
    TitleCharacter::GetStartCircleLuigiRunOnCreatorState(),
    TitleCharacter::GetAdvanceAroundCircle(),
};

ProcessKindRecord gTitleCharacterRecord = {{CreateTitleCharacter, 0x134, 0x12b}, LoadMatTextureParamsCallback};

Process *CreateTitleCharacter(void) {
    return new TitleCharacter();
}

const s16 gTitleCharacterEmitterHalfwords[2] = {0x4000, 0};

s32 TitleCharacter::TryInitOnCreate() {
    return TryCreateFittedHeap(0x700, gProcessHeap);
}

void ResetTitleCharacter(TitleCharacter *titleCharacter) {
    titleCharacter->mPos.x = -0x40000;
    titleCharacter->mPos.y = -0xa0000;
    titleCharacter->mPos.z = 0;
    titleCharacter->mRotation.mAngleX = 0;
    titleCharacter->mRotation.mAngleY = 0x4000;
    titleCharacter->mRotation.mAngleZ = 0;
    titleCharacter->mMoveRotation.mAngleX = 0;
    titleCharacter->mMoveRotation.mAngleY = 0x4000;
    titleCharacter->mMoveRotation.mAngleZ = 0;
    titleCharacter->mScale.x = 0x2000;
    titleCharacter->mScale.y = 0x2000;
    titleCharacter->mScale.z = 0x2000;
    titleCharacter->mModel.SetBodyRowIndex(1);
    titleCharacter->mVerticalAcceleration = 0;
    titleCharacter->mVerticalTarget = 0;
    titleCharacter->mVelocity.y = 0;
    if ((titleCharacter->mCreationParam & 2) == 0) {
        titleCharacter->mModel.StartAnimation(0, 0);
        titleCharacter->mMoveSpeed = 0x800;
        titleCharacter->mTargetSpeed = 0x800;
        titleCharacter->mSpeedPerCall = 0;
        titleCharacter->SetState(TITLE_CHARACTER_STATE_STOP_ON_CREATOR_HALT);
    } else {
        titleCharacter->mModel.StartAnimation(0x11, 0);
        titleCharacter->mMoveSpeed = 0;
        titleCharacter->mSpeedPerCall = 0;
        titleCharacter->SetState(TITLE_CHARACTER_STATE_START_MOVING_ON_CREATOR_STATE);
    }
}

BOOL TitleCharacter::TryCreateModelsOrLocateTexture() {
    return mModel.TryInitModel((mCreationParam & 1), 0);
}

s32 TitleCharacter::Release() {
    return TRUE;
}

void TitleCharacter::NotifyEndRequested() {}

s32 TitleCharacter::DrawObject() {
    if (mCreator->mChildrenHidden != 0) {
        return TRUE;
    }
    WriteTranslationMatrix(&gScratchMatrix, mPos.x, mPos.y, mPos.z);
    ConcatRotationsZYX(&gScratchMatrix, mRotation.mAngleX, mRotation.mAngleY, mRotation.mAngleZ);
    mModel.DrawWithScale(&mScale);
    return TRUE;
}

s32 TitleCharacter::AdvanceOnExecute() {
    if (mCreator->mSkipUpdate != 0) {
        return TRUE;
    }
    mStateFrames = mStateFrames + 1;
    ApproachSpeedAndVelocityY();
    mVelocity.x = mVelocity.x - mCreator->mScrollSpeed;
    AdvancePosFromSpeed(0);
    mPos.z = 0;
    u32 frameBefore = mModel.mCharacterModel.GetAnimationFrameIndex();
    (this->*mStateHandler)();
    mModel.AdvanceAnimation();
    StartSoundOnAnimationFrames(frameBefore);
    if (mScale.x != 0x200) {
        mCreator->StartHanaAnimationOnPass(this);
    }
    return TRUE;
}

void TitleCharacter::StartSoundOnAnimationFrames(u32 frameBefore) {
    BackgroundPriority backgroundPriority = mCreator->mBackgroundPriority;
    if (backgroundPriority.mBackgroundTwoInFront != 0) {
        return;
    }
    u32 frameAfter = mModel.mCharacterModel.GetAnimationFrameIndex();
    switch (mModel.mAnimationIndex) {
        case 2:
            if ((frameBefore <= 7 && frameAfter >= 8) || (frameBefore <= 0x25 && frameAfter >= 0x26)) {
                StartSoundId(SE_PLY_OPDM_MA_FOOT, &mPos);
            }
            break;
        case 15:
            if ((frameBefore <= 14 && frameAfter >= 15) || (frameBefore <= 0x2c && frameAfter >= 0x2d)) {
                StartSoundId(SE_PLY_OPDM_MA_FOOT, &mPos);
            }
            break;
        case 1:
            if ((frameBefore <= 6 && frameAfter >= 7) || (frameBefore <= 0x27 && frameAfter >= 0x28)) {
                StartSoundId(SE_PLY_OPDM_MA_FOOT, &mPos);
            }
            break;
    }
}

BOOL LoadMatTextureParamsCallback(void) {
    return LoadMatTextureParams();
}

void TitleCharacter::StopOnCreatorHalt() {
    if (mCreator->mState != TITLE_SEQUENCE_STATE_LEAVE_HALT_STATE_AFTER_FRAMES) {
        return;
    }
    mMoveSpeed = 0;
    mTargetSpeed = 0;
    mModel.StartAnimation(8, 0);
    mUnk_510 = mPos.x;
    SetState(TITLE_CHARACTER_STATE_START_SOUND_AFTER_ANIMATION_END);
}

void TitleCharacter::StartSoundAfterAnimationEnd() {
    if (mModel.mCharacterModel.IsAnimationAtEnd() == 0) {
        return;
    }
    if ((mCreationParam & 1) == 0) {
        StartSoundId(SE_VOC_OPDM_UN_02, &mPos);
    } else {
        StartSoundId(SE_VOC_OPDM_UN_02_L, &mPos);
    }
    mModel.StartAnimation(9, 0);
    SetState(TITLE_CHARACTER_STATE_START_SOUND_ON_CREATOR_ENTER_KOOPAJR_STATE);
}

void TitleCharacter::StartSoundOnCreatorSurprise() {
    if (mCreator->mState != TITLE_SEQUENCE_STATE_ENTER_KOOPAJR_STATE_AFTER_FRAMES) {
        return;
    }
    if ((mCreationParam & 1) == 0) {
        StartSoundId(SE_VOC_OPDM_AWAWA_01, &mPos);
    } else {
        StartSoundId(SE_VOC_OPDM_AWAWA_01_L, &mPos);
    }
    mModel.StartAnimation(10, 0);
    SetState(TITLE_CHARACTER_STATE_START_MOVING_AFTER_ANIMATION_END);
}

void TitleCharacter::StartMovingAfterAnimationEnd() {
    if (mModel.mCharacterModel.GetAnimationFrameIndex() == 0xb) {
        CreateEmitterAt(3, &mPos);
    }
    if (mModel.mCharacterModel.IsAnimationAtEnd() == 0) {
        return;
    }
    mTargetSpeed = 0xa00;
    mSpeedPerCall = 0xa0;
    mRotation.mAngleX = 0;
    mRotation.mAngleY = 0x71c7;
    mRotation.mAngleZ = 0;
    mModel.StartAnimation(1, 0);
    mAngle = 0;
    SetState(TITLE_CHARACTER_STATE_SHRINK_AND_INCREASE_ANGLE);
}

void TitleCharacter::AdvanceShrinkAndIncreaseAngle() {
    mObjectId = KeepOrAddEmitterEntry(mObjectId, 7, mPos, NULL, NULL, NULL, NULL);
    s32 shrunkScale = mScale.x - 0x29;
    mScale.x = shrunkScale;
    mScale.y = shrunkScale;
    mScale.z = shrunkScale;
    if (mStateFrames > 0x3c) {
        mAngle += 0x180;
        mPos.y = -0xa0000 - data_02080304[((u16) (s16) mAngle >> 4) * 2] * 0x14;
    }
    if (mAngle <= 0x5000) {
        return;
    }
    mMoveSpeed = 0x600;
    mSpeedPerCall = 0;
    SetState(TITLE_CHARACTER_STATE_SHRINK_AND_DECREASE_ANGLE);
}

void TitleCharacter::AdvanceShrinkAndDecreaseAngle() {
    s32 shrunkScale = mScale.x - 8;
    mScale.x = shrunkScale;
    mScale.y = shrunkScale;
    mScale.z = shrunkScale;
    mAngle -= 0x140;
    mPos.y = -0xa0000 - data_02080304[((u16) (s16) mAngle >> 4) * 2] * 0x14;
    if (mAngle >= -0x600) {
        return;
    }
    mMoveSpeed = 0;
    mTargetSpeed = 0;
    mModel.StartAnimation(0xb, 0);
    mRotation.mAngleX = 0;
    mRotation.mAngleY = 0x71c7;
    mRotation.mAngleZ = 0;
    SetState(TITLE_CHARACTER_STATE_START_SOUND_AND_ANIMATION_AFTER_FRAMES);
}

void TitleCharacter::StartSoundAndAnimationAfterFrames() {
    if (mStateFrames <= 0x4c) {
        return;
    }
    if ((mCreationParam & 1) == 0) {
        StartSoundId(SE_VOC_OPDM_UN_01, &mPos);
    } else {
        StartSoundId(SE_VOC_OPDM_UN_01_L, &mPos);
    }
    mModel.StartAnimation(0xc, 0);
    SetState(TITLE_CHARACTER_STATE_START_SOUND_ON_CREATOR_KOOPAJR_SECOND_ANIMATION);
}

void TitleCharacter::StartSoundOnCreatorCatch() {
    if (mCreator->mState != TITLE_SEQUENCE_STATE_KOOPAJR_SECOND_ANIMATION) {
        return;
    }
    if ((mCreationParam & 1) == 0) {
        StartSoundId(SE_VOC_OPDM_AWAWA_02, &mPos);
    } else {
        StartSoundId(SE_VOC_OPDM_AWAWA_02_L, &mPos);
    }
    mRotation.mAngleX = 0;
    mRotation.mAngleY = -0xe39;
    mRotation.mAngleZ = 0;
    mModel.StartAnimation(0xd, 0);
    SetState(TITLE_CHARACTER_STATE_START_MOVING_AFTER_ANIMATION_FRAME);
}

void TitleCharacter::StartMovingAfterAnimationFrame() {
    if (mModel.mCharacterModel.GetAnimationFrameIndex() < 0x3c) {
        return;
    }
    mTargetSpeed = 0xa00;
    mSpeedPerCall = 0xa0;
    mMoveRotation.mAngleX = 0;
    mMoveRotation.mAngleY = -0xe39;
    mMoveRotation.mAngleZ = 0;
    mModel.StartAnimation(1, 0);
    SetState(TITLE_CHARACTER_STATE_GROW_AND_INCREASE_ANGLE);
}

void TitleCharacter::AdvanceGrowAndIncreaseAngle() {
    s32 grownScale = mScale.x + 8;
    if (grownScale > 0x2000) {
        grownScale = 0x2000;
    }
    mScale.x = grownScale;
    mScale.y = grownScale;
    mScale.z = grownScale;
    mAngle += 0x140;
    mPos.y = -0xa0000 - data_02080304[((u16) (s16) mAngle >> 4) * 2] * 0x14;
    if (mAngle < 0x5000) {
        return;
    }
    SetState(TITLE_CHARACTER_STATE_GROW_AND_DECREASE_ANGLE);
}

void TitleCharacter::AdvanceGrowAndDecreaseAngle() {
    mObjectId = KeepOrAddEmitterEntry(mObjectId, 7, mPos, NULL, NULL, NULL, NULL);
    s32 grownScale = mScale.x + 0x42;
    if (grownScale > 0x2000) {
        grownScale = 0x2000;
    }
    mScale.x = grownScale;
    mScale.y = grownScale;
    mScale.z = grownScale;
    mAngle -= 0x180;
    if (mAngle < 0) {
        mAngle = 0;
    }
    mPos.y = -0xa0000 - data_02080304[((u16) (s16) mAngle >> 4) * 2] * 0x14;
    if (mAngle > 0) {
        return;
    }
    StartSoundId(SE_PLY_OPDM_MA_BRAKE, &mPos);
    mModel.StartAnimation(7, 0);
    SetState(TITLE_CHARACTER_STATE_GROW_AND_STOP_AFTER_FRAMES);
}

void TitleCharacter::GrowAndStopAfterFrames() {
    mObjectId = KeepOrAddEmitterEntry(mObjectId, 6, mPos, NULL, NULL, NULL, NULL);
    s32 grownScale = mScale.x + 0x29;
    if (grownScale > 0x2000) {
        grownScale = 0x2000;
    }
    mScale.x = grownScale;
    mScale.y = grownScale;
    mScale.z = grownScale;
    if (mStateFrames <= 0x28) {
        return;
    }
    mMoveSpeed = 0;
    mSpeedPerCall = 0;
    mRotation.mAngleX = 0;
    mRotation.mAngleY = -0x4000;
    mRotation.mAngleZ = 0;
    mModel.StartAnimation(0xd, 0);
    SetState(TITLE_CHARACTER_STATE_START_MOVING_LEFT_AFTER_ANIMATION_FRAME);
}

void TitleCharacter::StartMovingLeftAfterAnimationFrame() {
    if (mModel.mCharacterModel.GetAnimationFrameIndex() == 0xd) {
        CreateEmitterAt(3, &mPos);
    }
    if (mModel.mCharacterModel.GetAnimationFrameIndex() < 0x28) {
        return;
    }
    mTargetSpeed = 0x2300;
    mSpeedPerCall = 0x200;
    mMoveRotation.mAngleX = 0;
    mMoveRotation.mAngleY = -0x4000;
    mMoveRotation.mAngleZ = 0;
    mModel.StartAnimation(1, 0);
    SetState(TITLE_CHARACTER_STATE_STOP_AT_LEFT_LIMIT_AND_NOTIFY_CREATOR);
}

void TitleCharacter::StopAtLeftLimitAndNotifyCreator() {
    mObjectId = KeepOrAddEmitterEntry(mObjectId, 7, mPos, NULL, NULL, NULL, NULL);
    if (mPos.x >= -0x20000) {
        return;
    }
    mMoveSpeed = 0;
    mTargetSpeed = 0;
    mCreator->SetState(TITLE_SEQUENCE_STATE_DISABLE_WINDOW_AFTER_FRAMES);
    SetState(TITLE_CHARACTER_STATE_MOVE_RIGHT_FROM_EDGE_ON_CREATOR);
    if ((mCreationParam & 4) == 0) {
        return;
    }
    mCreator->mViewOscillation.RequestLargest();
    StartSoundId(SE_AMB_OPDM_BABEL, NULL);
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mModel.SetBodyRowIndex(0);
}

void TitleCharacter::MoveRightFromEdgeOnCreator() {
    if (mCreator->mState != TITLE_SEQUENCE_STATE_WINDOW_DISABLED) {
        return;
    }
    mPos.x = -0xa0000;
    mTargetSpeed = 0x2500;
    mMoveRotation.mAngleX = 0;
    mMoveRotation.mAngleY = 0x4000;
    mMoveRotation.mAngleZ = 0;
    mRotation.mAngleX = 0;
    mRotation.mAngleY = 0x4000;
    mRotation.mAngleZ = 0;
    SetState(TITLE_CHARACTER_STATE_NOTIFY_CREATOR_AT_RIGHT_LIMIT);
}

void TitleCharacter::NotifyCreatorAtRightLimit() {
    mObjectId = KeepOrAddEmitterEntry(mObjectId, 7, mPos, NULL, NULL, NULL, NULL);
    if (mPos.x <= 0x120000) {
        return;
    }
    if (mCreator->mAlternateSequence == 0) {
        mCreator->SetState(TITLE_SEQUENCE_STATE_FADE_OUT_OR_MOVE_FIRST_CHARACTER_LEFT_AFTER_FRAMES);
    } else {
        mCreator->SetState(TITLE_SEQUENCE_STATE_START_LUIGI_MOVING_AFTER_FRAMES);
    }
    SetState(TITLE_CHARACTER_STATE_MOVE_LEFT_ON_CREATOR_STATE);
}

void TitleCharacter::MoveLeftOnCreatorState() {
    if (mCreator->mState != TITLE_SEQUENCE_STATE_MOVE_FIRST_CHARACTER_LEFT) {
        return;
    }
    mTargetSpeed = 0x2300;
    mMoveRotation.mAngleX = 0;
    mMoveRotation.mAngleY = -0x4000;
    mMoveRotation.mAngleZ = 0;
    mRotation.mAngleX = 0;
    mRotation.mAngleY = -0x4000;
    mRotation.mAngleZ = 0;
    mModel.StartAnimation(2, 0);
    SetState(TITLE_CHARACTER_STATE_START_BRAKING_AT_LEFT_POSITION);
}

void TitleCharacter::StartBrakingAtLeftPosition() {
    mObjectId = KeepOrAddEmitterEntry(mObjectId, 7, mPos, NULL, NULL, NULL, NULL);
    if (mPos.x >= 0x64000) {
        return;
    }
    StartSoundId(SE_PLY_OPDM_MA_BRAKE, &mPos);
    mTargetSpeed = 0;
    mSpeedPerCall = 0x140;
    mModel.StartAnimation(5, 0);
    SetState(TITLE_CHARACTER_STATE_EMIT_AND_START_ANIMATION_WHEN_SLOW_LEFT);
}

void TitleCharacter::EmitAndStartAnimationWhenSlowLeft() {
    mObjectId = KeepOrAddEmitterEntry(mObjectId, 6, mPos, NULL, NULL, NULL, NULL);
    if (mVelocity.x <= -0x1000) {
        return;
    }
    mModel.StartAnimation(6, 0);
    SetState(TITLE_CHARACTER_STATE_FACE_RIGHT_AFTER_ANIMATION_END);
}

void TitleCharacter::FaceRightAfterAnimationEnd() {
    mObjectId = KeepOrAddEmitterEntry(mObjectId, 6, mPos, NULL, NULL, NULL, NULL);
    if (mModel.mCharacterModel.IsAnimationAtEnd() == 0) {
        return;
    }
    StartSoundId(SE_VOC_OPDM_AWAWA_03, &mPos);
    mRotation.mAngleX = 0;
    mRotation.mAngleY = 0x4000;
    mRotation.mAngleZ = 0;
    mCreator->SetState(TITLE_SEQUENCE_STATE_CHARACTER_MOVING_LEFT);
    mModel.StartAnimation(0xd, 0);
    SetState(TITLE_CHARACTER_STATE_START_MOVING_LEFT_WITH_RUN_ANIMATION);
}

void TitleCharacter::StartMovingLeftWithRunAnimation() {
    if (mModel.mCharacterModel.GetAnimationFrameIndex() == 0xd) {
        CreateEmitterAt(3, &mPos);
    }
    if (mModel.mCharacterModel.GetAnimationFrameIndex() < 0x28) {
        return;
    }
    mTargetSpeed = 0x2300;
    mSpeedPerCall = 0x200;
    mMoveRotation.mAngleX = 0;
    mMoveRotation.mAngleY = -0x4000;
    mMoveRotation.mAngleZ = 0;
    mRotation.mAngleX = 0;
    mRotation.mAngleY = -0x4000;
    mRotation.mAngleZ = 0;
    mModel.StartAnimation(2, 0);
    SetState(TITLE_CHARACTER_STATE_RESET_SCALE_AT_LEFT_LIMIT);
}

void TitleCharacter::ResetScaleAtLeftLimit() {
    mObjectId = KeepOrAddEmitterEntry(mObjectId, 7, mPos, NULL, NULL, NULL, NULL);
    if (mPos.x >= -0x20000) {
        return;
    }
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mModel.SetBodyRowIndex(0);
    SetState(TITLE_CHARACTER_STATE_MOVE_RIGHT_ON_CREATOR_STATE);
}

void TitleCharacter::MoveRightOnCreatorState() {
    if (mCreator->mState != TITLE_SEQUENCE_STATE_FIRST_CHARACTER_MOVING_RIGHT) {
        return;
    }
    StartSoundId(SE_VOC_OPDM_HOEE, &mPos);
    mTargetSpeed = 0x2300;
    mMoveSpeed = 0x2300;
    mMoveRotation.mAngleX = 0;
    mMoveRotation.mAngleY = 0x4000;
    mMoveRotation.mAngleZ = 0;
    mRotation.mAngleX = 0;
    mRotation.mAngleY = 0x4000;
    mRotation.mAngleZ = 0;
    SetState(TITLE_CHARACTER_STATE_START_BRAKING_AT_RIGHT_POSITION);
}

void TitleCharacter::StartBrakingAtRightPosition() {
    mObjectId = KeepOrAddEmitterEntry(mObjectId, 7, mPos, NULL, NULL, gTitleCharacterEmitterHalfwords, NULL);
    if (mPos.x <= 0xa0000) {
        return;
    }
    StartSoundId(SE_PLY_OPDM_MA_BRAKE, &mPos);
    mTargetSpeed = 0;
    mSpeedPerCall = 0x140;
    mModel.StartAnimation(5, 0);
    SetState(TITLE_CHARACTER_STATE_EMIT_AND_START_ANIMATION_AFTER_BRAKING_RIGHT);
}

void TitleCharacter::EmitAndStartAnimationWhenSlowRight() {
    mObjectId = KeepOrAddEmitterEntry(mObjectId, 6, mPos, NULL, NULL, gTitleCharacterEmitterHalfwords, NULL);
    if (mVelocity.x <= -0x1000) {
        return;
    }
    mModel.StartAnimation(6, 0);
    SetState(TITLE_CHARACTER_STATE_FACE_LEFT_AFTER_ANIMATION_END);
}

void TitleCharacter::FaceLeftAfterAnimationEnd() {
    mObjectId = KeepOrAddEmitterEntry(mObjectId, 6, mPos, NULL, NULL, gTitleCharacterEmitterHalfwords, NULL);
    if (mModel.mCharacterModel.IsAnimationAtEnd() == 0) {
        return;
    }
    StartSoundId(SE_VOC_OPDM_UN_01, &mPos);
    mMoveRotation.mAngleX = 0;
    mMoveRotation.mAngleY = -0x4000;
    mMoveRotation.mAngleZ = 0;
    mRotation.mAngleX = 0;
    mRotation.mAngleY = -0x4000;
    mRotation.mAngleZ = 0;
    mModel.StartAnimation(0xe, 0);
    SetState(TITLE_CHARACTER_STATE_START_JUMP_AFTER_FRAMES);
}

void TitleCharacter::StartJumpAfterFrames() {
    if (mStateFrames < 0x32) {
        return;
    }
    StartSoundId(SE_PLY_OPDM_MA_JUMP, &mPos);
    mVerticalAcceleration = -0x100;
    mVerticalTarget = -0x4000;
    mVelocity.y = 0x4000;
    mMoveSpeed = 0x3000;
    mSpeedPerCall = 0;
    mModel.StartAnimation(3, 0);
    CreateEmitterAt(3, &mPos);
    SetState(TITLE_CHARACTER_STATE_JUMP_UNTIL_LANDING);
}

void TitleCharacter::AdvanceJumpUntilLanding() {
    if (mVelocity.y > 0x2800) {
        mVerticalAcceleration = -0x100;
    } else if (mVelocity.y > 0x1800) {
        mVerticalAcceleration = -0x400;
    } else {
        if (mCreator->mState == TITLE_SEQUENCE_STATE_FIRST_CHARACTER_MOVING_RIGHT) {
            mCreator->SetState(TITLE_SEQUENCE_STATE_JUMP_HIT);
            {
                Vector emitterPoint = mPos;
                emitterPoint.y += 0x18000;
                CreateEmitterAt(4, &emitterPoint);
                CreateEmitterAt(5, &emitterPoint);
            }
            StartSoundId(SE_PLY_OPDM_MA_HIT, &mPos);
            mCreator->mViewOscillation.RequestSmall();
        }
        mVerticalAcceleration = -0x580;
    }
    if (mVelocity.y >= 0) {
        return;
    }
    if (mPos.y >= -0xa0000) {
        return;
    }
    mPos.y = -0xa0000;
    mTargetSpeed = 0;
    mSpeedPerCall = 0x280;
    mVelocity.y = 0;
    mVerticalAcceleration = 0;
    mModel.StartAnimation(4, 0);
    CreateEmitterAt(3, &mPos);
    SetState(TITLE_CHARACTER_STATE_START_ANIMATION_WHEN_SLOW);
}

void TitleCharacter::StartAnimationWhenSlow() {
    if (mVelocity.x <= -0x1000) {
        return;
    }
    mModel.StartAnimation(6, 0);
    SetState(TITLE_CHARACTER_STATE_FACE_RIGHT_WHEN_STOPPED);
}

void TitleCharacter::FaceRightWhenStopped() {
    if (mVelocity.x != 0) {
        return;
    }
    mRotation.mAngleX = 0;
    mRotation.mAngleY = 0x4000;
    mRotation.mAngleZ = 0;
    mMoveRotation.mAngleX = 0;
    mMoveRotation.mAngleY = 0x4000;
    mMoveRotation.mAngleZ = 0;
    mModel.StartAnimation(0xe, 0);
    SetState(TITLE_CHARACTER_STATE_START_MOVING_AFTER_FRAMES);
}

void TitleCharacter::StartMovingAfterFrames() {
    if (mStateFrames == 0x3c) {
        StartSoundId(SE_VOC_OPDM_YES, &mPos);
    }
    if (mStateFrames < 0x50) {
        return;
    }
    mTargetSpeed = 0x2300;
    mSpeedPerCall = 0x200;
    mModel.StartAnimation(2, 0);
    SetState(TITLE_CHARACTER_STATE_EMIT_UNTIL_RIGHT_LIMIT);
}

void TitleCharacter::EmitUntilRightLimit() {
    mObjectId = KeepOrAddEmitterEntry(mObjectId, 7, mPos, NULL, NULL, gTitleCharacterEmitterHalfwords, NULL);
    if (mPos.x <= 0x120000) {
        return;
    }
    SetState(TITLE_CHARACTER_STATE_START_CIRCLE_ON_CREATOR_STATE);
}

void TitleCharacter::StartCircleOnCreatorState() {
    if (mCreator->mState != TITLE_SEQUENCE_STATE_BACKGROUND_TWO_IN_FRONT) {
        return;
    }
    mAngle = 0x6b00;
    mScale.x = 0x200;
    mScale.y = 0x200;
    mScale.z = 0x200;
    mRotation.mAngleX = 0;
    mRotation.mAngleY = -0x4000;
    mRotation.mAngleZ = 0;
    SetState(TITLE_CHARACTER_STATE_AROUND_CIRCLE_AND_NOTIFY_CREATOR);
}

void TitleCharacter::AdvanceAroundCircleAndNotifyCreator() {
    mAngle += 0x20;
    if (mAngle >= 0xc000) {
        mAngle = 0xc000;
        if (mCreator->mState < TITLE_SEQUENCE_STATE_REQUEST_TRANSITION_AFTER_FRAMES) {
            mCreator->SetState(TITLE_SEQUENCE_STATE_REQUEST_TRANSITION_AFTER_FRAMES);
        }
    }
    mPos.x = data_02080304[((u16) (s16) mAngle >> 4) * 2] * 0xf6 + 0xbb000;
    mPos.y = -(data_02080304[((u16) (s16) mAngle >> 4) * 2 + 1] * 0xf6 + 0x181000);
}

void TitleCharacter::StartMovingOnCreatorState() {
    if (mCreator->mState != TITLE_SEQUENCE_STATE_LUIGI_MOVING) {
        return;
    }
    mMoveSpeed = 0x800;
    SetState(TITLE_CHARACTER_STATE_NOTIFY_CREATOR_AT_POSITION);
}

void TitleCharacter::NotifyCreatorAtPosition() {
    if (mPos.x <= -0x18000) {
        return;
    }
    SetState(TITLE_CHARACTER_STATE_STOP_AT_POSITION_AND_START_SOUND);
    mCreator->SetState(TITLE_SEQUENCE_STATE_MOVE_FIRST_CHARACTER_LEFT);
}

void TitleCharacter::StopAtPositionAndStartSound() {
    if (mPos.x <= 0x28000) {
        return;
    }
    StartSoundId(SE_VOC_OPDM_UN_02_L, &mPos);
    mMoveSpeed = 0;
    mTargetSpeed = 0;
    mModel.StartAnimation(0x10, 0);
    SetState(TITLE_CHARACTER_STATE_START_SOUND_AND_ANIMATION_AFTER_STOP);
}

void TitleCharacter::StartSoundAndAnimationAfterStop() {
    if (mStateFrames <= 0x78) {
        return;
    }
    StartSoundId(SE_VOC_OPDM_AWAWA_01_L, &mPos);
    mModel.StartAnimation(0xd, 0);
    SetState(TITLE_CHARACTER_STATE_START_MOVING_LEFT_LUIGI_RUN);
}

void TitleCharacter::StartMovingLeftLuigiRun() {
    if (mModel.mCharacterModel.GetAnimationFrameIndex() == 0xd) {
        CreateEmitterAt(3, &mPos);
    }
    if (mModel.mCharacterModel.GetAnimationFrameIndex() < 0x28) {
        return;
    }
    mTargetSpeed = 0x2300;
    mSpeedPerCall = 0x200;
    mMoveRotation.mAngleX = 0;
    mMoveRotation.mAngleY = -0x4000;
    mMoveRotation.mAngleZ = 0;
    mRotation.mAngleX = 0;
    mRotation.mAngleY = -0x4000;
    mRotation.mAngleZ = 0;
    mModel.StartAnimation(0xf, 0);
    SetState(TITLE_CHARACTER_STATE_STOP_AT_LEFT_LIMIT_AND_RESET_SCALE);
}

void TitleCharacter::StopAtLeftLimitAndResetScale() {
    mObjectId = KeepOrAddEmitterEntry(mObjectId, 7, mPos, NULL, NULL, NULL, NULL);
    if (mPos.x >= -0x20000) {
        return;
    }
    mMoveSpeed = 0;
    mSpeedPerCall = 0;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mModel.SetBodyRowIndex(0);
    mModel.StartAnimation(0x10, 0);
    SetState(TITLE_CHARACTER_STATE_MOVE_RIGHT_LUIGI_RUN_ON_CREATOR_STATE);
}

void TitleCharacter::MoveRightLuigiRunOnCreatorState() {
    if (mCreator->mState != TITLE_SEQUENCE_STATE_LUIGI_MOVING_RIGHT) {
        return;
    }
    mTargetSpeed = 0x2300;
    mMoveSpeed = 0x2300;
    mMoveRotation.mAngleX = 0;
    mMoveRotation.mAngleY = 0x4000;
    mMoveRotation.mAngleZ = 0;
    mRotation.mAngleX = 0;
    mRotation.mAngleY = 0x4000;
    mRotation.mAngleZ = 0;
    mModel.StartAnimation(0xf, 0);
    StartSoundId(SE_VOC_OPDM_AWAWA_01_L, &mPos);
    SetState(TITLE_CHARACTER_STATE_STOP_AT_RIGHT_LIMIT_AND_NOTIFY_CREATOR);
}

void TitleCharacter::StopAtRightLimitAndNotifyCreator() {
    mObjectId = KeepOrAddEmitterEntry(mObjectId, 7, mPos, NULL, NULL, gTitleCharacterEmitterHalfwords, NULL);
    if (mPos.x <= 0x120000) {
        return;
    }
    mMoveSpeed = 0;
    mSpeedPerCall = 0;
    mRotation.mAngleX = 0;
    mRotation.mAngleY = -0x4000;
    mRotation.mAngleZ = 0;
    mModel.StartAnimation(0x10, 0);
    SetState(TITLE_CHARACTER_STATE_START_CIRCLE_LUIGI_RUN_ON_CREATOR_STATE);
    mCreator->SetState(TITLE_SEQUENCE_STATE_PUT_BACKGROUND_TWO_IN_FRONT_AFTER_FRAMES);
}

void TitleCharacter::StartCircleLuigiRunOnCreatorState() {
    if (mCreator->mState != TITLE_SEQUENCE_STATE_BACKGROUND_TWO_IN_FRONT) {
        return;
    }
    mAngle = 0x5900;
    mScale.x = 0x200;
    mScale.y = 0x200;
    mScale.z = 0x200;
    mRotation.mAngleX = 0;
    mRotation.mAngleY = -0x4000;
    mRotation.mAngleZ = 0;
    mModel.StartAnimation(0xf, 0);
    SetState(TITLE_CHARACTER_STATE_AROUND_CIRCLE);
}

void TitleCharacter::AdvanceAroundCircle() {
    mAngle += 0x20;
    if (mAngle >= 0xc000) {
        mAngle = 0xc000;
    }
    mPos.x = data_02080304[((u16) (s16) mAngle >> 4) * 2] * 0xf6 + 0xbb000;
    mPos.y = -(data_02080304[((u16) (s16) mAngle >> 4) * 2 + 1] * 0xf6 + 0x181000);
}

void TitleCharacter::SetState(s32 stateNumber) {
    mStateNumber = stateNumber;
    mObjectId = 0;
    mStateHandler = gTitleCharacterStateHandlerTable[stateNumber];
    mStateFrames = 0;
}
