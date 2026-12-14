#include "main/file_ids.h"
#include "ov129/multi_character.h"
#include "ov129/data_ov129.h"
#include "ov129/code_020bdbb0_ov129.h"
#include "ov129/code_020bf08c_ov129.h"
#include "main/code_0200da60.h"
#include "ov129/unk_types.h"
#include "main/unk_types.h"
#include "ov129/live_pool.h"
#include "ov129/entries_and_counters.h"
#include "types.h"
#include "autoload_3/scratch_matrix.h"
#include "main/code_02010094.h"
#include "main/code_02025f50.h"
#include "autoload_2/code_02045760.h"
#include "main/code_0201b518.h"
#include "ov127/matrix_entry.h"
#include "ov129/live_scene.h"
#include "code_01ffc918.h"
#include "code_02059220.h"
#include "code_0205a70c.h"
#include "code_01ffc968.h"
#include "fixed12.h"

enum {
    HANDLER_ADVANCE_FALL_OUT_THEN_RESTART_FROM_START_FALL_OUT_LAUNCHED,
    HANDLER_ADVANCE_LAUNCH_AFTER_TIMER_FROM_START_RISING_MOVE_WITH_SOUND,
    HANDLER_ADVANCE_HIDDEN_FROM_IS_CONTACTABLE,
    HANDLER_ADVANCE_HIDDEN_FROM_START_HIDDEN,
    HANDLER_ADVANCE_LOWER_OFFSCREEN_FROM_IS_CONTACTABLE,
    HANDLER_ADVANCE_LAUNCH_AFTER_TIMER_FROM_START_LAUNCH_AFTER_TIMER,
};

enum {
    HANDLER_ADVANCE_LAUNCH_AFTER_TIMER_FROM_IS_CONTACTABLE,
    HANDLER_ADVANCE_RISE_OFFSCREEN_FROM_ADVANCE_HANDLER_AND_MOVE,
    HANDLER_ADVANCE_TIMER_THEN_RESTART_FROM_START_FALL_OUT_WITH_TIMER,
    HANDLER_ADVANCE_HURT_TIMER_FROM_START_HURT_IN_PLACE,
    HANDLER_ADVANCE_HIDDEN_TIMER_THEN_APPEAR_FROM_IS_CONTACTABLE,
    HANDLER_ADVANCE_FALL_OUT_THEN_RESTART_FROM_ADVANCE_HANDLER_AND_MOVE,
    HANDLER_ADVANCE_RISE_OFFSCREEN_FROM_START_RISE_OFFSCREEN,
    HANDLER_ADVANCE_TIMER_THEN_RESTART_FROM_IS_CONTACTABLE,
    HANDLER_ADVANCE_HIDDEN_FROM_DO_ALL_CHARACTERS_HIDDEN,
    HANDLER_ADVANCE_HIDDEN_TIMER_THEN_APPEAR_FROM_START_HIDDEN_TIMER,
    HANDLER_ADVANCE_HIDDEN_TIMER_THEN_APPEAR_FROM_START_LOWER_OFFSCREEN,
    HANDLER_ADVANCE_LOWER_OFFSCREEN_FROM_START_LOWER_OFFSCREEN,
    HANDLER_ADVANCE_FALL_OUT_THEN_RESTART_FROM_IS_CONTACTABLE,
    HANDLER_ADVANCE_RISING_MOVE_FROM_START_RISING_MOVE_WITH_SOUND,
};

enum {
    HANDLER_ADVANCE_HURT_TIMER_FROM_START_HURT_WITH_PUSH,
    HANDLER_ADVANCE_RISE_OFFSCREEN_FROM_IS_CONTACTABLE,
};

static inline BOOL IsTouchPressed(s32 playerIndex) {
    if (gTouchRecords[playerIndex].mDown != 0 && gTouchRecords[playerIndex].mDownChanged != 0) {
        return TRUE;
    }
    return FALSE;
}

static inline void SubtractVectorInPlace(Vector *minuend, const Vec3 &subtrahend) {
    VEC_Subtract(minuend, &subtrahend, minuend);
}

inline const MultiCharacterFn &MultiCharacter::HandlerForGroup1(s32 use) {
    return use == HANDLER_ADVANCE_LAUNCH_AFTER_TIMER_FROM_START_LAUNCH_AFTER_TIMER ? &MultiCharacter::AdvanceLaunchAfterTimer
           : use == HANDLER_ADVANCE_LOWER_OFFSCREEN_FROM_IS_CONTACTABLE ? &MultiCharacter::AdvanceLowerOffscreen
           : use == HANDLER_ADVANCE_HIDDEN_FROM_START_HIDDEN ? &MultiCharacter::AdvanceHidden
           : use == HANDLER_ADVANCE_HIDDEN_FROM_IS_CONTACTABLE ? &MultiCharacter::AdvanceHidden
           : use == HANDLER_ADVANCE_FALL_OUT_THEN_RESTART_FROM_START_FALL_OUT_LAUNCHED ? &MultiCharacter::AdvanceFallOutThenRestart
           : &MultiCharacter::AdvanceLaunchAfterTimer;
}

inline const MultiCharacterFn &MultiCharacter::GetAdvanceRisingMoveFromStartRisingMove() {
    return &MultiCharacter::AdvanceRisingMove;
}

inline const MultiCharacterFn &MultiCharacter::HandlerForGroup2(s32 use) {
    return use == HANDLER_ADVANCE_RISING_MOVE_FROM_START_RISING_MOVE_WITH_SOUND ? &MultiCharacter::AdvanceRisingMove
           : use == HANDLER_ADVANCE_FALL_OUT_THEN_RESTART_FROM_IS_CONTACTABLE ? &MultiCharacter::AdvanceFallOutThenRestart
           : use == HANDLER_ADVANCE_LOWER_OFFSCREEN_FROM_START_LOWER_OFFSCREEN ? &MultiCharacter::AdvanceLowerOffscreen
           : use == HANDLER_ADVANCE_HIDDEN_TIMER_THEN_APPEAR_FROM_START_LOWER_OFFSCREEN ? &MultiCharacter::AdvanceHiddenTimerThenAppear
           : use == HANDLER_ADVANCE_HIDDEN_TIMER_THEN_APPEAR_FROM_START_HIDDEN_TIMER ? &MultiCharacter::AdvanceHiddenTimerThenAppear
           : use == HANDLER_ADVANCE_HIDDEN_FROM_DO_ALL_CHARACTERS_HIDDEN ? &MultiCharacter::AdvanceHidden
           : use == HANDLER_ADVANCE_TIMER_THEN_RESTART_FROM_IS_CONTACTABLE ? &MultiCharacter::AdvanceTimerThenRestart
           : use == HANDLER_ADVANCE_RISE_OFFSCREEN_FROM_START_RISE_OFFSCREEN ? &MultiCharacter::AdvanceRiseOffscreen
           : use == HANDLER_ADVANCE_FALL_OUT_THEN_RESTART_FROM_ADVANCE_HANDLER_AND_MOVE ? &MultiCharacter::AdvanceFallOutThenRestart
           : use == HANDLER_ADVANCE_HIDDEN_TIMER_THEN_APPEAR_FROM_IS_CONTACTABLE ? &MultiCharacter::AdvanceHiddenTimerThenAppear
           : use == HANDLER_ADVANCE_HURT_TIMER_FROM_START_HURT_IN_PLACE ? &MultiCharacter::AdvanceHurtTimer
           : use == HANDLER_ADVANCE_TIMER_THEN_RESTART_FROM_START_FALL_OUT_WITH_TIMER ? &MultiCharacter::AdvanceTimerThenRestart
           : use == HANDLER_ADVANCE_LAUNCH_AFTER_TIMER_FROM_IS_CONTACTABLE ? &MultiCharacter::AdvanceLaunchAfterTimer
           : &MultiCharacter::AdvanceRiseOffscreen;
}

inline const MultiCharacterFn &MultiCharacter::GetAdvanceFallingMoveFunc() {
    return &MultiCharacter::AdvanceFallingMove;
}

inline const MultiCharacterFn &MultiCharacter::HandlerForGroup3(s32 use) {
    return use == HANDLER_ADVANCE_HURT_TIMER_FROM_START_HURT_WITH_PUSH ? &MultiCharacter::AdvanceHurtTimer
           : &MultiCharacter::AdvanceRiseOffscreen;
}

s32 gBottomScreenY = 0xbc;

MultiCharacter::MultiCharacter() : mModelFile(NULL) {}

MultiCharacter::~MultiCharacter() {
    if (mModelFile != NULL) {
        ReleaseFileReference(mModelFile);
        mModelFile = NULL;
        ReleaseFileReference(&gCharacterJumpAnmFile);
        ReleaseFileReference(&gCharacter2jmp1AnmFile);
        ReleaseFileReference(&gCharacterRollJumpAnmFile);
        ReleaseFileReference(&gCharacterWjmpAnmFile);
        ReleaseFileReference(&gCharacterSdownAnmFile);
        ReleaseFileReference(&gCharacterStruggleAnmFile);
        ReleaseFileReference(&gCharacterFirejmpAnmFile);
        gCharacterJumpAnm = NULL;
        gCharacter2jmp1Anm = NULL;
        gCharacterWjmpAnm = NULL;
        gCharacterSdownAnm = NULL;
        gCharacterStruggleAnm = NULL;
        gCharacterFirejmpAnm = NULL;
    }
}

BOOL MultiCharacter::TryInitModelAndAnimation(s32 playerIndex) {
    mPlayerIndex = playerIndex;
    switch (mPlayerIndex) {
        case 0:
            mModelFile = &gModelFileForFirstPlayer;
            break;
        default:
            mModelFile = &gModelFileForOtherPlayers;
            break;
    }
    gCharacterJumpAnm = AcquireFileHeader(&gCharacterJumpAnmFile);
    gCharacter2jmp1Anm = AcquireFileHeader(&gCharacter2jmp1AnmFile);
    gCharacterRollJumpAnm = AcquireFileHeader(&gCharacterRollJumpAnmFile);
    gCharacterWjmpAnm = AcquireFileHeader(&gCharacterWjmpAnmFile);
    gCharacterSdownAnm = AcquireFileHeader(&gCharacterSdownAnmFile);
    gCharacterStruggleAnm = AcquireFileHeader(&gCharacterStruggleAnmFile);
    gCharacterFirejmpAnm = AcquireFileHeader(&gCharacterFirejmpAnmFile);
    mModelAndAnimation.TryInitModelAndAnm(AcquireFileHeaderWithResSetup(mModelFile), gCharacterRollJumpAnm, 0, 0, 0);
    mAnimationIndex = 0;
    if (gFirstCamera != NULL) {
        gFirstCamera->ProjectToScreen(&mPos, &mScreenPosX);
    }
    BOOL isKindNumber360 = gEndFadeProcess->mKindNumber == 360;
    if (isKindNumber360) {
        NNS_G3dMdlSetMdlDiffAll(mModelAndAnimation.mModelResource, 0x7fff);
        NNS_G3dMdlSetMdlAmbAll(mModelAndAnimation.mModelResource, 528);
    }
    mModelAndAnimation.StartAnm(gCharacterJumpAnm, 0, 0x40000000, 2048, 0);
    StartHidden();
    return TRUE;
}

void MultiCharacter::StartHiddenTimer() {
    if (gIsEnding != 0) {
        StartHidden();
        return;
    }
    mTimer = 60;
    mIsVisible = 0;
    mPos.y = gAppearPosY;
    mVelocity.y = 0;
    mModelAndAnimation.StartAnm(gCharacterWjmpAnm, 0, 0x40000000, 2048, 0);
    mHandlerFunc = HandlerForGroup2(HANDLER_ADVANCE_HIDDEN_TIMER_THEN_APPEAR_FROM_START_HIDDEN_TIMER);
}

void MultiCharacter::AdvanceHiddenTimerThenAppear() {
    mTimer = mTimer - 1;
    if (mTimer == 0) {
        mIsVisible = 1;
        mPos.y = gAppearPosY;
        mPos.x = (AdvanceRandomAndSetCallerShifted() - 2048) * 192;
        mVelocity.y = 0;
        s32 launchFactor = gCharacterLaunchVelocityXPerPixel;
        s32 randomOffset = (AdvanceRandomAndSetCallerShifted() - 2048) << 1;
        mVelocity.x = MUL_FIXED12_ROUNDED(randomOffset, launchFactor);
        mModelAndAnimation.StartAnm(gCharacterWjmpAnm, 0, 0x40000000, 2048, 0);
        if (gIsEnding != 0) {
            StartHidden();
        } else {
            StartFallingMove();
        }
    } else {
        mPos.y = gAppearPosY;
        mVelocity.y = 0;
    }
}

s32 gCharacterGravityPerScale = 0xe0;
AnimationFile gCharacterJumpAnmFile(0xd305);
const s32 gCharacterPlayerIndicesForTwo[4] = {0, 0, 1, 1};
u16 gAmbientColorSecondCamera = 0x56b5;

void MultiCharacter::StartHidden() {
    mIsVisible = 0;
    mPos.y = 0;
    mHandlerFunc = HandlerForGroup1(HANDLER_ADVANCE_HIDDEN_FROM_START_HIDDEN);
}

void MultiCharacter::AdvanceHidden() {
    mPos.y = 0;
}

void MultiCharacter::StartLaunchAfterTimer(s32 timer) {
    mTimer = timer;
    mHandlerFunc = HandlerForGroup1(HANDLER_ADVANCE_LAUNCH_AFTER_TIMER_FROM_START_LAUNCH_AFTER_TIMER);
}

void MultiCharacter::AdvanceLaunchAfterTimer() {
    if (ApproachTargetValueHalfword(&mTimer, 0, 1) == 0) {
        mPos.y = 0;
        return;
    }
    mIsVisible = 1;
    mPos.y = 0;
    mVelocity.x = mVelocity.x << 1;
    mVelocity.y = gCharacterLaunchVelocityY;
    mRequestCode = 0;
    StartRisingMoveWithSound();
}

u16 gAmbientColorFirstCamera = 0x5ef7;
NNSG3dResFileHeader *gCharacter2jmp1Anm;

void MultiCharacter::StartRisingMove() {
    mHandlerFunc = GetAdvanceRisingMoveFromStartRisingMove();
}

void MultiCharacter::AdvanceRisingMove() {
    if (mVelocity.y < 0) {
        StartFallingMove();
        AdvanceFallingMove();
        return;
    }
    if (mModelAndAnimation.mAnimationResource == GetFileEntryByIndex(gCharacterRollJumpAnmFile.mData, 0)) {
        if (mModelAndAnimation.mFrameIndexCounter.DoesStepPassFrame(12) != 0 ||
            mModelAndAnimation.mFrameIndexCounter.DoesStepPassFrame(24) != 0) {
            StartSoundWithPanFromX(NCS_SE_MGS_MJUMP1, mPos.x);
        }
    }
    if (mPos.x < -442368 && mVelocity.x < 0) {
        mVelocity.x = -(s32) (((s64) mVelocity.x * 3328 + 0x800) >> 12);
        if (mVelocity.y > 0) {
            mAnimationIndex = 2;
            mModelAndAnimation.StartAnm(*gCharacterAnmTable[mAnimationIndex], 0, 0x40000000, 2048, 0);
            mModelAndAnimation.mFrameIndexCounter.mFramePosition = 0;
        }
    } else if (mPos.x > 442368 && mVelocity.x > 0) {
        mVelocity.x = -(s32) (((s64) mVelocity.x * 3328 + 0x800) >> 12);
        if (mVelocity.y > 0) {
            mAnimationIndex = 2;
            mModelAndAnimation.StartAnm(*gCharacterAnmTable[mAnimationIndex], 0, 0x40000000, 2048, 0);
            mModelAndAnimation.mFrameIndexCounter.mFramePosition = 0;
        }
    } else if (mRequestCode == CONTACT_TARGET_REQUEST_CODE_RISE_WITH_SOUND) {
        mRequestCode = 0;
        mVelocity.y = gCharacterRequestLaunchVelocityY;
        StartRisingMoveWithSound();
        return;
    } else if (mRequestCode == CONTACT_TARGET_REQUEST_CODE_HURT_WITH_PUSH) {
        mRequestCode = 0;
        StartHurtWithPush();
        return;
    } else if (mRequestCode == CONTACT_TARGET_REQUEST_CODE_REQUESTED_LAUNCH) {
        StartRequestedLaunch();
        return;
    } else if (mRequestCode == CONTACT_TARGET_REQUEST_CODE_HURT_IN_PLACE) {
        StartHurtInPlace();
        return;
    }
    if (mVelocity.x > 0) {
        ApproachTargetAngleByDivisorNoMin(&mRotation.mAngleY, 10240, 2, 4096);
    } else {
        ApproachTargetAngleByDivisorNoMin(&mRotation.mAngleY, -10240, 2, 4096);
    }
}

AnimationFile gCharacter2jmp1AnmFile(0xd300);
AnimationFile gCharacterRollJumpAnmFile(0xd308);
s32 gStartPosXForSix[6] = {-0x48000, -0x2c000, -0x10000, 0x10000, 0x2c000, 0x48000};

void MultiCharacter::StartRisingMoveWithSound() {
    mModelAndAnimation.StartAnm(gCharacterRollJumpAnm, 0, 0x40000000, 2048, 0);
    mModelAndAnimation.mFrameIndexCounter.mFramePosition = 0;
    if (mHandlerFunc == HandlerForGroup1(HANDLER_ADVANCE_LAUNCH_AFTER_TIMER_FROM_START_RISING_MOVE_WITH_SOUND)) {
        StartSoundWithPanFromFixedX(mPlayerIndex + 152, mScreenPosX << 12);
    } else {
        StartSoundWithPanFromFixedX(mPlayerIndex + 156, mScreenPosX << 12);
    }
    StartSoundWithPanFromFixedX(NCS_SE_MGS_MJUMP1, mScreenPosX << 12);
    mHandlerFunc = HandlerForGroup2(HANDLER_ADVANCE_RISING_MOVE_FROM_START_RISING_MOVE_WITH_SOUND);
}

AnimationFile gCharacterWjmpAnmFile(0xd30f);
AnimationFile gCharacterSdownAnmFile(0xd30a);
s32 gCharacterMaxFallVelocityY = -0x2400;
MultiCharacter *gCharacters;
u16 gCharacterIndicatorAngle;
AnimationFile gCharacterStruggleAnmFile(0xd30b);
AnimationFile gCharacterFirejmpAnmFile(0xd302);
const s32 gCharacterPlayerIndices[4] = {0, 1, 2, 3};
s32 gCharacterGravity = 0xe0;
s32 gCharacterLaunchVelocityXPerPixel = 0x200;
s32 gCharacterRequestLaunchVelocityY = 0x5000;
NNSG3dResFileHeader *gCharacterFirejmpAnm;

void MultiCharacter::StartRiseOffscreen() {
    if (IsContactable() == 0) {
        return;
    }
    mVelocity.x = 0;
    mVelocity.y = gCharacterLaunchVelocityY;
    mModelAndAnimation.StartAnm(gCharacterRollJumpAnm, 0, 0x40000000, 2048, 0);
    mModelAndAnimation.mFrameIndexCounter.mFramePosition = 0;
    StartSound2(mPlayerIndex + 168);
    StartSoundWithPanFromFixedX(NCS_SE_MGS_MJUMP1, mScreenPosX << 12);
    mHandlerFunc = HandlerForGroup2(HANDLER_ADVANCE_RISE_OFFSCREEN_FROM_START_RISE_OFFSCREEN);
}

void MultiCharacter::AdvanceRiseOffscreen() {
    if (mModelAndAnimation.mAnimationResource == GetFileEntryByIndex(gCharacterRollJumpAnmFile.mData, 0)) {
        if (mModelAndAnimation.mFrameIndexCounter.DoesStepPassFrame(12) != 0 ||
            mModelAndAnimation.mFrameIndexCounter.DoesStepPassFrame(24) != 0) {
            StartSoundWithPanFromX(NCS_SE_MGS_MJUMP1, mPos.x);
        }
    }
    if (mPos.y > 1572864) {
        mVelocity.y = 0;
        gCharacterOffscreenCount++;
        StartHidden();
    }
}

void (*gContactCallback)(MultiCharacter *upperCharacter, MultiCharacter *lowerCharacter);
s32 gUnreadCharacterScaleRootProduct = 0x180;
s32 *gIndicator = gIndicatorEntry;

void MultiCharacter::StartLowerOffscreen() {
    if (mHandlerFunc == HandlerForGroup2(HANDLER_ADVANCE_HIDDEN_TIMER_THEN_APPEAR_FROM_START_LOWER_OFFSCREEN)) {
        mVelocity.y = 0;
        StartHidden();
        return;
    }
    if (IsContactable() == 0) {
        return;
    }
    mVelocity.x = 0;
    mVelocity.y = 8192;
    StartSound2(mPlayerIndex + 164);
    mModelAndAnimation.StartAnm(gCharacterStruggleAnm, 0, 0, 2048, 0);
    mModelAndAnimation.mFrameIndexCounter.mFramePosition = 0;
    mHandlerFunc = HandlerForGroup2(HANDLER_ADVANCE_LOWER_OFFSCREEN_FROM_START_LOWER_OFFSCREEN);
}

void MultiCharacter::AdvanceLowerOffscreen() {
    if (mPos.y < -1179648) {
        mVelocity.y = 0;
        StartHidden();
    }
}

void MultiCharacter::StartFallingMove() {
    mHandlerFunc = GetAdvanceFallingMoveFunc();
}

void MultiCharacter::AdvanceFallingMove() {
    if (mRequestCode == CONTACT_TARGET_REQUEST_CODE_RISE_WITH_SOUND) {
        mRequestCode = 0;
        mVelocity.y = gCharacterRequestLaunchVelocityY;
        if (mAnimationIndex != 0) {
            mAnimationIndex = 0;
        } else {
            mAnimationIndex = 1;
        }
        StartRisingMoveWithSound();
        return;
    }
    if (mRequestCode == CONTACT_TARGET_REQUEST_CODE_HURT_WITH_PUSH) {
        mRequestCode = 0;
        StartHurtWithPush();
        return;
    }
    if (mRequestCode == CONTACT_TARGET_REQUEST_CODE_REQUESTED_LAUNCH) {
        StartRequestedLaunch();
        return;
    }
    if (mRequestCode == CONTACT_TARGET_REQUEST_CODE_HURT_IN_PLACE) {
        StartHurtInPlace();
        return;
    }
    s32 playerIndex = mPlayerIndex;
    if (IsTouchPressed(playerIndex)) {
        s32 touchColumn = gTouchRecords[playerIndex].mX;
        s32 offsetScreenLine = mScreenPosY - 32;
        s32 screenLine = mScreenPosY;
        s32 columnDelta = mScreenPosX - touchColumn;
        s32 touchLine = gTouchRecords[playerIndex].mY;
        s32 columnDistance = (columnDelta < 0) ? -columnDelta : columnDelta;
        if (columnDistance < 24) {
            s32 lineDistance = offsetScreenLine - touchLine;
            if (lineDistance < 0) {
                lineDistance = -lineDistance;
            }
            if (lineDistance < 38 && screenLine < gBottomScreenY) {
                Vector touchWorldPos((touchColumn - 128) << 12, -touchLine << 12, 0);
                mVelocity.y = gCharacterLaunchVelocityY;
                mVelocity.x = gCharacterLaunchVelocityXPerPixel * columnDelta;
                if (mAnimationIndex != 0) {
                    mAnimationIndex = 0;
                } else {
                    mAnimationIndex = 1;
                }
                mModelAndAnimation.StartAnm(*gCharacterAnmTable[mAnimationIndex], 0, 0x40000000, 2048, 0);
                mModelAndAnimation.mFrameIndexCounter.mFramePosition = 0;
                {
                    Vector emitterPos(mPos.x, mPos.y, mPos.z);
                    CreateEmitterAt(0, &emitterPos);
                }
                if (mPlayerIndex == gOwnParticipantIndex) {
                    HideLocalCharacterIndicator();
                    {
                        Vector touchEmitterPosFirst(touchWorldPos);
                        CreateEmitterAt(1, &touchEmitterPosFirst);
                    }
                    {
                        Vector touchEmitterPosSecond(touchWorldPos);
                        CreateEmitterAt(2, &touchEmitterPosSecond);
                    }
                }
                StartSoundWithIdOffsetAndPanFromX(mPlayerIndex, mAnimationIndex, mPos.x);
                StartSoundWithPanFromFixedX(NCS_SE_MGS_MPUSH, mScreenPosX << 12);
                StartRisingMove();
            }
        }
    }
    if (mScreenPosY >= gBottomScreenY) {
        if (gLaunchAtBottom == 0) {
            StartFallOutWithTimer();
        } else {
            StartFallOutLaunched();
        }
        return;
    }
    if (mPos.x < -442368 && mVelocity.x < 0) {
        mVelocity.x = -(s32) (((s64) mVelocity.x * 3328 + 0x800) >> 12);
        if (mVelocity.y > 0) {
            mAnimationIndex = 2;
            mModelAndAnimation.StartAnm(*gCharacterAnmTable[mAnimationIndex], 0, 0x40000000, 2048, 0);
            mModelAndAnimation.mFrameIndexCounter.mFramePosition = 0;
            StartSoundWithIdOffsetAndPanFromX(0, mAnimationIndex, mPos.x);
        }
    } else if (mPos.x > 442368 && mVelocity.x > 0) {
        mVelocity.x = -(s32) (((s64) mVelocity.x * 3328 + 0x800) >> 12);
        if (mVelocity.y > 0) {
            mAnimationIndex = 2;
            mModelAndAnimation.StartAnm(*gCharacterAnmTable[mAnimationIndex], 0, 0x40000000, 2048, 0);
            mModelAndAnimation.mFrameIndexCounter.mFramePosition = 0;
            StartSoundWithIdOffsetAndPanFromX(0, mAnimationIndex, mPos.x);
        }
    }
    if (mVelocity.x > 0) {
        ApproachTargetAngleByDivisorNoMin(&mRotation.mAngleY, 10240, 2, 4096);
    } else {
        ApproachTargetAngleByDivisorNoMin(&mRotation.mAngleY, -10240, 2, 4096);
    }
}

void MultiCharacter::StartHurtWithPush() {
    Vector direction = ComputeVectorDifference(mPos, mContactPos);
    if (direction.TryNormalize() != 0) {
        mVelocity.x = direction.x;
        mVelocity.y = direction.y;
        mVelocity.z = direction.z;
    } else {
        mVelocity.x = -mVelocity.x;
        mVelocity.y = -mVelocity.y;
    }
    mModelAndAnimation.StartAnm(gCharacterSdownAnm, 0, 0x40000000, 2048, 0);
    mModelAndAnimation.mFrameIndexCounter.mFramePosition = 0;
    StartSoundWithPanFromX(mPlayerIndex + 160, mPos.x);
    mTimer = 32;
    mHandlerFunc = HandlerForGroup3(HANDLER_ADVANCE_HURT_TIMER_FROM_START_HURT_WITH_PUSH);
}

void MultiCharacter::AdvanceHurtTimer() {
    s32 playerIndex = mPlayerIndex;
    if (IsTouchPressed(playerIndex)) {
        s32 touchColumn = gTouchRecords[playerIndex].mX;
        s32 touchLine = gTouchRecords[playerIndex].mY;
        s32 centerLine = mScreenPosY - 32;
        s32 columnDistance = mScreenPosX - touchColumn;
        columnDistance = (columnDistance < 0) ? -columnDistance : columnDistance;
        if (columnDistance < 24) {
            s32 lineDistance = centerLine - touchLine;
            if (lineDistance < 0) {
                lineDistance = -lineDistance;
            }
            if (lineDistance < 38) {
                ApproachTargetValueHalfword(&mTimer, 0, 16);
            }
        }
    }
    s32 clamped = mPos.x;
    if (clamped < -442368) {
        clamped = -442368;
    } else if (clamped > 442368) {
        clamped = 442368;
    }
    mPos.x = clamped;
    if (mRequestCode == CONTACT_TARGET_REQUEST_CODE_RISE_WITH_SOUND) {
        mRequestCode = 0;
        mVelocity.y = gCharacterRequestLaunchVelocityY;
        StartRisingMoveWithSound();
        return;
    }
    if (ApproachTargetValueHalfword(&mTimer, 0, 1)) {
        mRequestCode = 0;
        if (mVelocity.y > 0) {
            StartRisingMove();
            AdvanceRisingMove();
        } else {
            StartFallingMove();
            AdvanceFallingMove();
        }
        return;
    }
    if (mScreenPosY < gBottomScreenY) {
        return;
    }
    if (gLaunchAtBottom == 0) {
        StartFallOutWithTimer();
    } else {
        StartFallOutLaunched();
    }
}

void MultiCharacter::StartRequestedLaunch() {
    mRequestCode = 0;
    mVelocity.y = gCharacterRequestLaunchVelocityY;
    StartRisingMoveWithSound();
}

u8 gLaunchAtBottom;
ModelFile gModelFileForFirstPlayer(FILE_MARIO_MODEL_MG_MARIO_MODEL_MG_NSBMD);

void MultiCharacter::StartHurtInPlace() {
    mRequestCode = 0;
    mModelAndAnimation.StartAnm(gCharacterSdownAnm, 0, 0x40000000, 2048, 0);
    mModelAndAnimation.mFrameIndexCounter.mFramePosition = 0;
    StartSoundWithPanFromX(mPlayerIndex + 160, mPos.x);
    mTimer = 32;
    mHandlerFunc = HandlerForGroup2(HANDLER_ADVANCE_HURT_TIMER_FROM_START_HURT_IN_PLACE);
}

s32 gStartPosXByCount[3][4] = {-0x10000, 0x10000, 0, 0, -0x20000, 0, 0x20000, 0, -0x30000, -0x10000, 0x10000, 0x30000};
ModelFile gModelFileForOtherPlayers(FILE_MARIO_MODEL_MG_LUIGI_MODEL_MG_NSBMD);
NNSG3dResFileHeader **gCharacterAnmTable[3] = {&gCharacterJumpAnm, &gCharacter2jmp1Anm, &gCharacterWjmpAnm};
NNSG3dResFileHeader *gCharacterWjmpAnm;
void (*gFallOutCallback)(MultiCharacter *character);
s32 gCharacterLaunchVelocityY = 0x4c00;
u8 gIsCharacterIndicatorShown;
u8 gIsEnding;

void MultiCharacter::StartFallOutWithTimer() {
    StartSound2(mPlayerIndex + 164);
    mModelAndAnimation.StartAnm(gCharacterStruggleAnm, 0, 0, 2048, 0);
    mTimer = 40;
    mHandlerFunc = HandlerForGroup2(HANDLER_ADVANCE_TIMER_THEN_RESTART_FROM_START_FALL_OUT_WITH_TIMER);
}

void MultiCharacter::AdvanceTimerThenRestart() {
    mTimer--;
    if (mTimer == 0) {
        if (gIsEnding == 0) {
            ApproachTargetValue(&gFallsRemaining, 0, 1);
            StartSound2(NCS_SE_MGM_HERU_MARIO);
            if (gFallOutCallback != NULL) {
                gFallOutCallback(this);
            }
        }
        StartHiddenTimer();
        return;
    }
    mVelocity.x = MUL_FIXED12_ROUNDED(mVelocity.x, 3072);
    s32 positionX = mPos.x;
    if (positionX < -442368) {
        mPos.x = -442368;
    } else if (positionX > 442368) {
        mPos.x = 442368;
    }
}

void MultiCharacter::StartFallOutLaunched() {
    StartSound2(mPlayerIndex + 164);
    mModelAndAnimation.StartAnm(gCharacterFirejmpAnm, 0, 0, 2048, 0);
    mVelocity.x = 0;
    mVelocity.y = 12288;
    mRotation.mAngleY = 0;
    mHandlerFunc = HandlerForGroup1(HANDLER_ADVANCE_FALL_OUT_THEN_RESTART_FROM_START_FALL_OUT_LAUNCHED);
}

void MultiCharacter::AdvanceFallOutThenRestart() {
    if (mScreenPosY > 224) {
        if (gIsEnding == 0) {
            ApproachTargetValue(&gFallsRemaining, 0, 1);
            StartSound2(NCS_SE_MGM_HERU_MARIO);
            if (gFallOutCallback != NULL) {
                gFallOutCallback(this);
            }
        }
        StartHiddenTimer();
    }
    ApproachTargetValue(&mVelocity.y, -16384, 512);
}

NNSG3dResFileHeader *gCharacterRollJumpAnm;
NNSG3dResFileHeader *gCharacterJumpAnm;
const s32 *gCurrentCharacterPlayerIndices;

void MultiCharacter::AdvanceHandlerAndMove() {
    if (mHandlerFunc != HandlerForGroup2(HANDLER_ADVANCE_RISE_OFFSCREEN_FROM_ADVANCE_HANDLER_AND_MOVE) &&
        mHandlerFunc != HandlerForGroup2(HANDLER_ADVANCE_FALL_OUT_THEN_RESTART_FROM_ADVANCE_HANDLER_AND_MOVE)) {
        ApproachTargetValue(&mVelocity.y, gCharacterMaxFallVelocityY, gCharacterGravity);
    }
    mPos += mVelocity;
    (this->*mHandlerFunc)();
    gFirstCamera->ProjectToScreen(&mPos, &mScreenPosX);
    RefreshModelMatrix();
    mModelAndAnimation.mFrameIndexCounter.AdvanceFrame();
}

void MultiCharacter::DrawModelAndIndicator() {
    if (mIsVisible == 0) {
        return;
    }
    if (gCurrentCameraIndex == 1) {
        NNS_G3dMdlSetMdlDiffAll(mModelAndAnimation.mModelResource, 0x7fff);
        NNS_G3dMdlSetMdlAmbAll(mModelAndAnimation.mModelResource, gAmbientColorSecondCamera);
    } else {
        NNS_G3dMdlSetMdlDiffAll(mModelAndAnimation.mModelResource, 0x7fff);
        NNS_G3dMdlSetMdlAmbAll(mModelAndAnimation.mModelResource, gAmbientColorFirstCamera);
    }
    if (gIsCharacterIndicatorShown != 0 && mPlayerIndex == gOwnParticipantIndex) {
        s16 indicatorScreenPos[2];
        gCurrentCamera->ProjectToScreen(&mPos, indicatorScreenPos);
        indicatorScreenPos[1] =
            indicatorScreenPos[1] - (((data_02080304[(gCharacterIndicatorAngle >> 4) * 2] << 2) + 0x30000) >> 12);
        if (gCurrentCameraIndex == 1) {
            indicatorScreenPos[1] = indicatorScreenPos[1] - (GetScreenGap() + 192);
        }
        s32 inverseFromEvenEntry = FX_Inv((data_02080304[(gCharacterIndicatorAngle >> 4) * 2] >> 2) + 4096);
        s32 inverseFromOddEntry = FX_Inv((data_02080304[(gCharacterIndicatorAngle >> 4) * 2 + 1] >> 2) + 4096);
        s32 indicatorMatrix[4] = {0, 0, 0, 0};
        indicatorMatrix[3] = -inverseFromOddEntry;
        indicatorMatrix[0] = inverseFromEvenEntry;
        DrawMatrixEntryOnBoth(gIndicator, indicatorScreenPos[0], indicatorScreenPos[1], -1, -1, indicatorMatrix);
    }
    mModelAndAnimation.DrawWithScale(&gCharacterDrawScale);
}

void MultiCharacter::RefreshModelMatrix() {
    WriteTranslationMatrix(&gScratchMatrix, mPos.x, mPos.y, mPos.z);
    ConcatRotationMatrixY(&gScratchMatrix, mRotation.mAngleY);
    mModelAndAnimation.mDrawMatrix = gScratchMatrix;
}

PlaneVector MultiCharacter::ComputeScreenPos() {
    return PlaneVector(mScreenPosX << 12, mScreenPosY << 12);
}

s32 MultiCharacter::GetPlayerIndex() {
    return mPlayerIndex;
}

Vector *MultiCharacter::GetPosition() {
    return &mPos;
}

Vector *MultiCharacter::GetVelocity() {
    return &mVelocity;
}

BOOL MultiCharacter::IsContactable() {
    return mHandlerFunc != HandlerForGroup1(HANDLER_ADVANCE_HIDDEN_FROM_IS_CONTACTABLE) &&
           mHandlerFunc != HandlerForGroup2(HANDLER_ADVANCE_LAUNCH_AFTER_TIMER_FROM_IS_CONTACTABLE) &&
           mHandlerFunc != HandlerForGroup1(HANDLER_ADVANCE_LOWER_OFFSCREEN_FROM_IS_CONTACTABLE) &&
           mHandlerFunc != HandlerForGroup2(HANDLER_ADVANCE_TIMER_THEN_RESTART_FROM_IS_CONTACTABLE) &&
           mHandlerFunc != HandlerForGroup2(HANDLER_ADVANCE_FALL_OUT_THEN_RESTART_FROM_IS_CONTACTABLE) &&
           mHandlerFunc != HandlerForGroup3(HANDLER_ADVANCE_RISE_OFFSCREEN_FROM_IS_CONTACTABLE) &&
           mHandlerFunc != HandlerForGroup2(HANDLER_ADVANCE_HIDDEN_TIMER_THEN_APPEAR_FROM_IS_CONTACTABLE);
}

BOOL MultiCharacter::TryInitCharacters(s32 playerCount) {
    if (playerCount == 2) {
        gCurrentCharacterPlayerIndices = gCharacterPlayerIndicesForTwo;
        playerCount = 4;
    } else {
        gCurrentCharacterPlayerIndices = gCharacterPlayerIndices;
    }
    gCharacters = this;
    gCharacterCount = playerCount;
    gFallsRemaining = playerCount;
    for (s32 i = 0; i < gCharacterCount; i++) {
        if (!gCharacters[i].TryInitModelAndAnimation(gCurrentCharacterPlayerIndices[i])) {
            return FALSE;
        }
        gCharacters[i].StartHidden();
        gCharacters[i].RefreshModelMatrix();
        MultiCharacter *character = &gCharacters[i];
        s32 registeredCount = gContactTargetCount;
        if (i < 4) {
            gContactTargets[i] = character;
        }
        gContactTargetCount = registeredCount + 1;
    }
    gCharacterMaxFallVelocityY = -7680;
    gAppearPosY = 0x100000;
    gContactCallback = NULL;
    gFallOutCallback = NULL;
    return TRUE;
}

void PlaceCharactersAndStartLaunch(void) {
    s32 *startPositions;
    if (gCharacterCount == 6) {
        startPositions = gStartPosXForSix;
    } else {
        startPositions = gStartPosXByCount[gCharacterCount - 2];
    }
    for (s32 i = 0; i < gCharacterCount; i++) {
        gCharacters[i].StartLaunchAfterTimer(0);
        gCharacters[i].mPos.x = startPositions[i];
        gCharacters[i].mVelocity.x = 0;
        gCharacters[i].RefreshModelMatrix();
    }
}

void StartRiseOrLowerCharactersOffscreen(u8 *riseFlags) {
    gCharacterGravity = 256;
    gCharacterMaxFallVelocityY = -18432;
    gIsEnding = 1;
    for (s32 i = 0; i < gCharacterCount; i++) {
        if (riseFlags[gCharacters[i].GetPlayerIndex()] != 0) {
            gCharacters[i].StartRiseOffscreen();
        } else {
            gCharacters[i].StartLowerOffscreen();
        }
        gCharacters[i].RefreshModelMatrix();
    }
}

s32 gAppearPosY = 0x100000;
s32 gFallsRemaining;

BOOL DoAllCharactersHidden(void) {
    for (s32 characterIndex = 0; characterIndex < gCharacterCount; characterIndex++) {
        if (gCharacters[characterIndex].mHandlerFunc != MultiCharacter::HandlerForGroup2(HANDLER_ADVANCE_HIDDEN_FROM_DO_ALL_CHARACTERS_HIDDEN)) {
            return FALSE;
        }
    }
    return TRUE;
}

s32 gCharacterCount;
s32 gCharacterOffscreenCount;
const Vec3 gCharacterDrawScale = {0x2000, 0x2000, 0x2000};
NNSG3dResFileHeader *gCharacterSdownAnm;
NNSG3dResFileHeader *gCharacterStruggleAnm;

void ShowLocalCharacterIndicator(void) {
    gIsCharacterIndicatorShown = 1;
}

void HideLocalCharacterIndicator(void) {
    gIsCharacterIndicatorShown = 0;
}

void ResetCharacters(void) {
    RefreshLaunchAndGravity(4096);
    gCharacterGravityPerScale = 224;
    for (s32 i = 0; i < gCharacterCount; i++) {
        gCharacters[i].StartHidden();
    }
    gCharacterOffscreenCount = 0;
    gBottomScreenY = 188;
    gLaunchAtBottom = 0;
    gIndicator = gIndicatorEntry;
    gIsEnding = 0;
}

void AdvanceCharactersAndContacts(void) {
    gCharacterIndicatorAngle += 0x800;
    for (s32 i = 0; i < gCharacterCount; i++) {
        gCharacters[i].AdvanceHandlerAndMove();
    }
    for (s32 i = 0; i < gCharacterCount - 1; i++) {
        if (gCharacters[i].IsContactable() != 0) {
            for (s32 j = i + 1; j < gCharacterCount; j++) {
                if (gCharacters[i].GetPlayerIndex() != gCharacters[j].GetPlayerIndex()) {
                    if (gCharacters[j].IsContactable() != 0) {
                        Vector separation = ComputeVectorDifference(gCharacters[i].mPos, gCharacters[j].mPos);
                        s32 distance = separation.ComputeLength();
                        if (distance < 98304) {
                            Vector direction(separation);
                            if (direction.TryNormalize() != 0) {
                                Vector push = direction.ComputeMultiplied(98304 - distance);
                                gCharacters[i].mPos += push;
                                SubtractVectorInPlace(&gCharacters[j].mPos, push);
                                gCharacters[i].mVelocity += direction;
                                SubtractVectorInPlace(&gCharacters[j].mVelocity, direction);
                                if (direction.y > 2048) {
                                    Vector *lowerPos = &gCharacters[j].mPos;
                                    MultiCharacter *upperCharacter = &gCharacters[i];
                                    upperCharacter->mContactPos.x = lowerPos->x;
                                    upperCharacter->mContactPos.y = lowerPos->y;
                                    upperCharacter->mContactPos.z = lowerPos->z;
                                    gCharacters[i].mRequestCode = CONTACT_TARGET_REQUEST_CODE_REQUESTED_LAUNCH;
                                    gCharacters[j].mRequestCode = CONTACT_TARGET_REQUEST_CODE_HURT_IN_PLACE;
                                    if (gContactCallback != NULL) {
                                        gContactCallback(&gCharacters[i], &gCharacters[j]);
                                    }
                                    s32 upperVelocityY = gCharacters[i].mVelocity.y;
                                    if (upperVelocityY < 6144) {
                                        upperVelocityY = 6144;
                                    }
                                    gCharacters[i].mVelocity.y = upperVelocityY;
                                    s32 lowerVelocityY = gCharacters[i].mVelocity.y;
                                    if (lowerVelocityY > -6144) {
                                        lowerVelocityY = -6144;
                                    }
                                    gCharacters[j].mVelocity.y = lowerVelocityY;
                                } else if (direction.y < -2048) {
                                    Vector *lowerPos = &gCharacters[i].mPos;
                                    MultiCharacter *upperCharacter = &gCharacters[j];
                                    upperCharacter->mContactPos.x = lowerPos->x;
                                    upperCharacter->mContactPos.y = lowerPos->y;
                                    upperCharacter->mContactPos.z = lowerPos->z;
                                    gCharacters[j].mRequestCode = CONTACT_TARGET_REQUEST_CODE_REQUESTED_LAUNCH;
                                    gCharacters[i].mRequestCode = CONTACT_TARGET_REQUEST_CODE_HURT_IN_PLACE;
                                    if (gContactCallback != NULL) {
                                        gContactCallback(&gCharacters[j], &gCharacters[i]);
                                    }
                                    s32 raisedVelocityY = gCharacters[i].mVelocity.y;
                                    if (raisedVelocityY < 6144) {
                                        raisedVelocityY = 6144;
                                    }
                                    gCharacters[j].mVelocity.y = raisedVelocityY;
                                    s32 loweredVelocityY = gCharacters[i].mVelocity.y;
                                    if (loweredVelocityY > -6144) {
                                        loweredVelocityY = -6144;
                                    }
                                    gCharacters[i].mVelocity.y = loweredVelocityY;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

void DrawCharacters(void) {
    s32 characterIndex = 0;
    if (gCharacterCount > 0) {
        do {
            gCharacters[characterIndex].DrawModelAndIndicator();
            characterIndex++;
        } while (characterIndex < gCharacterCount);
    }
}

void RefreshLaunchAndGravity(s32 speedScale) {
    if (speedScale > 16384) {
        speedScale = 16384;
    }
    s32 scaleRoot = FX_Sqrt(speedScale);
    gCharacterMaxFallVelocityY = ((s64) scaleRoot * -9216 + 0x800) >> 12;
    gCharacterGravity = ((s64) gCharacterGravityPerScale * speedScale + 0x800) >> 12;
    gCharacterLaunchVelocityY = ((s64) scaleRoot * 19456 + 0x800) >> 12;
    gCharacterLaunchVelocityXPerPixel = ((s64) scaleRoot * 512 + 0x800) >> 12;
    gUnreadCharacterScaleRootProduct = ((s64) scaleRoot * 384 + 0x800) >> 12;
    gCharacterRequestLaunchVelocityY = ((s64) scaleRoot * 20480 + 0x800) >> 12;
}
