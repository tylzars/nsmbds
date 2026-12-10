#include "main/file_ids.h"
#include "ov129/code_020c3020_ov129.h"
#include "main/code_02010094.h"
#include "main/unk_types.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020bf08c_ov129.h"
#include "ov129/code_020c17dc_ov129.h"
#include "ov129/unk_types.h"
#include "registers.h"
#include "code_01ffc918.h"
#include "code_0205a340.h"
#include "code_02059220.h"
#include "code_0205a70c.h"
#include "ov129/code_020c1ab4_ov129.h"
#include "ov129/data_ov129.h"
#include "main/code_0200da60.h"
#include "main/code_02021d78.h"
#include "ov127/code_020986e0_ov127.h"
#include "code_01ffc968.h"
#include "autoload_3/data_0208b6e8.h"
static inline const MultiRibbonCharacterFn &func_ov129_021188fc_inline();
static inline const MultiRibbonCharacterFn &func_ov129_0211895c_inline();
static inline const MultiRibbonCharacterFn &func_ov129_0211893c_inline();
static inline const MultiRibbonCharacterFn &func_ov129_02118934_inline();
static inline const MultiRibbonCharacterFn &func_ov129_0211892c_inline();
static inline const MultiRibbonCharacterFn &func_ov129_0211894c_inline();
static inline const MultiRibbonCharacterFn &func_ov129_02118954_inline();
static inline const MultiRibbonCharacterFn &func_ov129_021188ec_inline();
static inline const MultiRibbonCharacterFn &func_ov129_0211890c_inline();
static inline const MultiRibbonCharacterFn &func_ov129_02118924_inline();
static inline const MultiRibbonCharacterFn &func_ov129_0211896c_inline();
static inline const MultiRibbonCharacterFn &func_ov129_02118964_inline();

inline Vector::Vector() {}

BOOL MultiRibbonCharacter::TryInitArray(s32 objectCount) {
    gObjectCount = objectCount;
    gObjectCountLimit = objectCount;
    gObjectArray = this;
    for (s32 i = 0; i < gObjectCount; i++) {
        if (!gObjectArray[i].TryInitModelAndAnimation()) {
            return 0;
        }
        MultiRibbonCharacter *v1 = &gObjectArray[i];
        if (i < 5) {
            gMultiRibbonTargets[i] = v1;
        }
    }
    return 1;
}

void MultiRibbonCharacter::RefreshSpeedsFromSquared(s32 speedSquared) {
    if (speedSquared > 12288) {
        speedSquared = 12288;
    }
    s32 speedRoot = FX_Sqrt(speedSquared);
    mSpeedSquared = speedSquared;
    mVelocityYLimit = (s32) (((s64) speedRoot * -6144 + 0x800) >> 12);
    mGravity = (s32) (((s64) speedSquared * 192 + 0x800) >> 12);
    mLaunchSpeedY = (s32) (((s64) speedRoot * 22528 + 0x800) >> 12);
    mMaxSpeedY = (s32) (((s64) speedRoot * 24576 + 0x800) >> 12);
    mLaunchSpeedX = (s32) (((s64) speedRoot * 384 + 0x800) >> 12);
}

void MultiRibbonCharacter::RefreshSpeedsAddingToSquared(s32 squaredIncrease) {
    RefreshSpeedsFromSquared(mSpeedSquared + squaredIncrease);
}

void ResetEachObjectAndCounters(s32 a) {
    for (s32 i = 0; i < 2; i++) {
        gFallOutsRemainingBySide[i] = 3;
    }
    data_ov129_02121b08 = 0;
    data_ov129_02121b0c = 0;
    gNextLaunchSide = 0;
    for (s32 i = 0; i < gObjectCountLimit; i++) {
        gObjectArray[i].ResetToStart();
        gObjectArray[i].RefreshModelMatrix();
        gObjectArray[i].RefreshSpeedsFromSquared(4096);
    }
}

void AdvanceEachObject() {
    for (s32 i = 0; i < gObjectCount; i++) {
        gObjectArray[i].AdvanceHandlerAndMove();
    }
}

void WriteLightsAndDrawEachObject() {
    Vector firstLightDirection(0, 0, -4088);
    RotateYZ(firstLightDirection, -8192);
    RotateXZ(firstLightDirection, -12288);
    reg_G3_LIGHT_VECTOR = ((s16) firstLightDirection.x >> 3 & 0x3ff) |
                          ((s16) firstLightDirection.y >> 3 & 0x3ff) << 10 |
                          ((s16) firstLightDirection.z >> 3 & 0x3ff) << 20;
    Vector secondLightDirection(0, 0, -4088);
    RotateYZ(secondLightDirection, -8192);
    reg_G3_LIGHT_VECTOR = ((s16) secondLightDirection.x >> 3 & 0x3ff) |
                          ((s16) secondLightDirection.y >> 3 & 0x3ff) << 10 |
                          ((s16) secondLightDirection.z >> 3 & 0x3ff) << 20 | 0x40000000;
    reg_G3_LIGHT_COLOR = 0x7fff;
    reg_G3_LIGHT_COLOR = 0x40007fff;
    for (s32 i = 0; i < gObjectCount; i++) {
        gObjectArray[i].DrawModelIfVisible();
    }
}

void StartSpreadLaunchTimers() {
    s32 startCount = gObjectCount;
    if (startCount > 3) {
        startCount = 3;
    }
    for (s32 i = 0; i < startCount; i++) {
        gObjectArray[i].StartTimerBeforeShowAndLaunch(i * 20);
        gObjectArray[i].mPos.x = (i << 16) - 131072;
        s32 launchSpeedX = gObjectArray[i].mLaunchSpeedX;
        s32 spread = (i << 11) - 4096;
        gObjectArray[i].mVelocity.x = ((s64) launchSpeedX * spread + 0x800) >> 12;
        gObjectArray[i].RefreshModelMatrix();
    }
}

void AddObjectAndStartTimer() {
    ApproachTargetValue(&gObjectCount, gObjectCountLimit, 1);
    for (s32 i = 0; i < gObjectCount; i++) {
        if (gObjectArray[i].mHandlerFunc == func_ov129_0211893c_inline()) {
            gObjectArray[i].StartTimerBeforeShowAndLaunch(i * 20);
            gObjectArray[i].mPos.x = 0;
            s32 v2 = gObjectArray[i].mLaunchSpeedX;
            s32 v3 = (i << 11) - 4096;
            gObjectArray[i].mVelocity.x = ((s64) v2 * v3 + 0x800) >> 12;
            gObjectArray[i].RefreshModelMatrix();
            return;
        }
    }
}

void StartEachObjectLaunchUp() {
    data_ov129_02121b0c = 1;
    for (s32 i = 0; i < gObjectCount; i++) {
        gObjectArray[i].StartLaunchUpThenReset();
        gObjectArray[i].RefreshModelMatrix();
    }
}

BOOL DoesEveryObjectHaveClearPosYHandler() {
    for (s32 i = 0; i < gObjectCount; i++) {
        if (gObjectArray[i].mHandlerFunc != func_ov129_0211894c_inline()) {
            return 0;
        }
    }
    return 1;
}

MultiRibbonCharacter::MultiRibbonCharacter() {}

MultiRibbonCharacter::~MultiRibbonCharacter() {
    ReleaseFileReference(&data_ov129_02121b54);
    ReleaseFileReference(&data_ov129_02121b3c);
    ReleaseFileReference(&data_ov129_02121b34);
    ReleaseFileReference(&data_ov129_02121b14);
    ReleaseFileReference(&data_ov129_02121b24);
    ReleaseFileReference(&data_ov129_02121b1c);
    ReleaseFileReference(&data_ov129_02121b4c);
    ReleaseFileReference(&data_ov129_02121b44);
    ReleaseFileReference(&data_ov129_02121b2c);
    data_ov129_02121af8 = 0;
    data_ov129_02121ae8 = 0;
    data_ov129_02121ae0 = 0;
    data_ov129_02121afc = 0;
    data_ov129_02121aec = 0;
    data_ov129_02121af0 = 0;
    data_ov129_02121ae4 = 0;
    data_ov129_02121adc = 0;
}

BOOL MultiRibbonCharacter::TryInitModelAndAnimation() {
    NNSG3dResFileHeader *modelFile = func_ov130_02124a00(&data_ov129_02121b54);
    data_ov129_02121af8 = AcquireFileHeader(&data_ov129_02121b3c);
    data_ov129_02121ae8 = AcquireFileHeader(&data_ov129_02121b34);
    data_ov129_02121ae0 = AcquireFileHeader(&data_ov129_02121b14);
    data_ov129_02121afc = AcquireFileHeader(&data_ov129_02121b24);
    data_ov129_02121aec = AcquireFileHeader(&data_ov129_02121b1c);
    data_ov129_02121af0 = AcquireFileHeader(&data_ov129_02121b4c);
    data_ov129_02121ae4 = AcquireFileHeader(&data_ov129_02121b44);
    data_ov129_02121adc = AcquireFileHeader(&data_ov129_02121b2c);
    BOOL result = mModelAndAnimation.TryInitModelAndAnm(modelFile, data_ov129_02121af8, 0, 0, 0);
    mAnimationIndex = 0;
    if (gFirstCamera != 0) {
        gFirstCamera->ProjectToScreen(&mPos, &mScreenPosX);
    }
    mGravity = 0;
    NNS_G3dMdlSetMdlDiffAll(mModelAndAnimation.mModelResource, 32767);
    NNS_G3dMdlSetMdlAmbAll(mModelAndAnimation.mModelResource, 17407);
    ResetToStart();
    return result;
}

void MultiRibbonCharacter::ResetToStart() {
    mVisible = 0;
    mPos.y = 0;
    mPos.x = 0;
    mPos.z = 0;
    mVelocity.x = gZeroVector.mX;
    mVelocity.y = (s32) gZeroVector.mY;
    mVelocity.z = (s32) gZeroVector.mZ;
    mGravity = 0;
    mEdgeContactCount = 0;
    mModelAndAnimation.StartAnm(data_ov129_02121af8, 0, 0, 2048, 0);
    mHandlerFunc = func_ov129_02118954_inline();
}

void MultiRibbonCharacter::ClearPosY() {
    mPos.y = 0;
}

void MultiRibbonCharacter::StartSoundBySideForLocalPlayer() {
    s32 v1 = mPos.x;
    s32 soundId;
    if (v1 > 0 && gOwnParticipantIndex == 0 || v1 <= 0 && gOwnParticipantIndex == 1) {
        soundId = 219;
    } else {
        soundId = 218;
    }
    StartSound2(soundId);
}

void MultiRibbonCharacter::StartSoundForLocalPlayer(s32 soundId, s32 centerOffset) {
    if (gOwnParticipantIndex == 1) {
        centerOffset = -centerOffset;
    }
    StartSoundWithPanFromX(soundId, centerOffset);
}

static inline void func_ov129_020c1ed0_inline(Vector *a, const Vec3 &b) {
    VEC_Subtract(a, &b, a);
}

static inline s32 func_ov129_020c1ed0_dot(Vector *a, const Vec3 &b) {
    return VEC_DotProduct(a, &b);
}

static inline u32 func_ov129_020c1ed0_inline1(u32 a, s32 x, s32 y, s32 z) {
    Vector v(x, y, z);
    return KeepOrAddEmitterEntry(a, 8, v, 0, 0, 0, 0);
}

void MultiRibbonCharacter::StartIdOffsetSoundForLocalPlayer(s32 soundId, s32 centerOffset) {
    if (gOwnParticipantIndex == 1) {
        centerOffset = -centerOffset;
    }
    StartSoundWithIdOffsetAndPanFromX(0, soundId, centerOffset);
}

void MultiRibbonCharacter::StartTimerBeforeShowAndLaunch(s16 frameCount) {
    mTimer = frameCount;
    RefreshSpeedsFromSquared(4096);
    mHandlerFunc = func_ov129_0211896c_inline();
}

void MultiRibbonCharacter::AdvanceTimerThenShowAndLaunch() {
    if (ApproachTargetValueHalfword(&mTimer, 0, 1) == 0) {
        mPos.y = 0;
        return;
    }
    mPos.y = 0;
    mPrevPos.x = mPos.x;
    mPrevPos.y = mPos.y;
    mPrevPos.z = mPos.z;
    mVisible = 1;
    StartLaunchAlternatingSide();
}

void MultiRibbonCharacter::StartFallingMove() {
    mHandlerFunc = func_ov129_021188ec_inline();
    AdvanceFallingMove();
}

void MultiRibbonCharacter::AdvanceFallingMove() {
    if (mRibbonContactKind == RIBBON_TARGET_CONTACT_KIND_CROSSED) {
        StartImpulseMove();
        return;
    }
    if (mRibbonContactKind == RIBBON_TARGET_CONTACT_KIND_CROSSED_SMALL_OFFSET) {
        StartImpulseMoveWithEmitters();
        return;
    }
    gFirstCamera->ProjectToScreen(&mPos, &mScreenPosX);
    s32 v1 = mPos.x;
    if ((v1 < -425984 && mVelocity.x < 0) || (v1 > 425984 && mVelocity.x > 0)) {
        if (v1 < -589824) {
            v1 = -589824;
        } else if (v1 > 589824) {
            v1 = 589824;
        }
        mPos.x = v1;
        mVelocity.x = (s32) (((s64) mVelocity.x * -3584 + 0x800) >> 12);
        StartSoundBySideForLocalPlayer();
        s32 v2 = mVelocity.y;
        if ((v2 > -2048 && mPos.y < 0) || (v2 < 2048 && mPos.y > 0)) {
            if (ApproachTargetValue(&mEdgeContactCount, 5, 1) == 0) {
                if (mPos.y > 0) {
                    mVelocity.y = -2048;
                } else {
                    mVelocity.y = 2048;
                }
                mAnimationIndex = 2;
                mModelAndAnimation.StartAnm(*gObjectAnimationRefs[mAnimationIndex], 0, 1073741824, 2048, 0);
                mModelAndAnimation.mFrameIndexCounter.mFramePosition = 0;
                StartIdOffsetSoundForLocalPlayer(mAnimationIndex, mPos.x);
                mHandlerFunc = func_ov129_021188fc_inline();
                return;
            }
        }
    } else if (mRibbonContactKind == RIBBON_TARGET_CONTACT_KIND_ENDPOINT) {
        ClearRibbonContactKind();
        mVelocity.x = (s32) (((s64) mVelocity.x * -3584 + 0x800) >> 12);
    }
    s32 v3 = mVelocity.x;
    if (v3 > 8192) {
        ApproachTargetAngle(&mRotation.mAngleY, 8192, 3072);
    } else if (v3 < -8192) {
        ApproachTargetAngle(&mRotation.mAngleY, -8192, 3072);
    } else {
        ApproachTargetAngle(&mRotation.mAngleY, v3, 3072);
    }
    s32 v4 = mPos.y;
    if (v4 < -966656 || v4 > 966656) {
        StartFallOut();
    }
}

void MultiRibbonCharacter::StartFallOut() {
    if (gFallOutsRemainingBySide[1] > 1 && gFallOutsRemainingBySide[0] > 1) {
        StartSoundForLocalPlayer(NCS_SE_MGS_MVFALL2, mPos.x);
    } else {
        StartSound2(NCS_SE_MGS_MVFALL1);
    }
    mModelAndAnimation.StartAnm(data_ov129_02121ae4, 0, 0, 2048, 0);
    mTimer = 40;
    mHandlerFunc = func_ov129_0211890c_inline();
}

void MultiRibbonCharacter::AdvanceFallOut() {
    mTimer--;
    if (mTimer == 0) {
        data_ov129_02121b08--;
        s16 markerIndex;
        if (mPos.y > 0) {
            ApproachTargetValue(&gFallOutsRemainingBySide[1], 0, 1);
            markerIndex = 2 - gFallOutsRemainingBySide[1];
        } else {
            ApproachTargetValue(&gFallOutsRemainingBySide[0], 0, 1);
            markerIndex = 2 - gFallOutsRemainingBySide[0];
        }
        StartSound2(NCS_SE_MGM_HERU_MARIO);
        ClearRibbonContactKind();
        mEdgeContactCount = 0;
        PlaneVector screenPos = ComputeScreenPos();
        if (screenPos.mY >= 0) {
            screenPos.mY = 786432;
        } else {
            screenPos.mY = -851968 - GetScreenGap();
        }
        {
            PlaneVector markerPos(screenPos.mX, screenPos.mY);
            StartFallOutMarker(markerPos, markerIndex);
        }
        StartTimerBeforeLaunchAtRandomX();
    } else {
        mVelocity.x = (s32) (((s64) mVelocity.x * 3072 + 0x800) >> 12);
        s32 v4 = mPos.x;
        if (v4 < -442368) {
            mPos.x = -442368;
        } else if (v4 > 442368) {
            mPos.x = 442368;
        }
    }
}

void MultiRibbonCharacter::StartTimerBeforeLaunchAtRandomX() {
    mTimer = 60;
    mPos.y = 0;
    mPrevPos.x = mPos.x;
    mPrevPos.y = mPos.y;
    mPrevPos.z = mPos.z;
    mVelocity.y = 0;
    mModelAndAnimation.StartAnm(data_ov129_02121ae0, 0, 1073741824, 2048, 0);
    mHandlerFunc = func_ov129_02118924_inline();
}

void MultiRibbonCharacter::AdvanceTimerThenLaunchAtRandomX() {
    mTimer--;
    if (mTimer == 0) {
        mPos.y = 0;
        mPos.x = (AdvanceRandomAndSetCallerShifted() - 2048) * 192;
        if (gNextLaunchSide == 0) {
            mVelocity.y = (s32) (((s64) -mLaunchSpeedY * 3072 + 0x800) >> 12);
            gNextLaunchSide = 1;
        } else {
            mVelocity.y = (s32) (((s64) mLaunchSpeedY * 3072 + 0x800) >> 12);
            gNextLaunchSide = 0;
        }
        s32 launchSpeedX = mLaunchSpeedX;
        s32 centeredRandom = AdvanceRandomAndSetCallerShifted() - 2048;
        mVelocity.x = (s32) (((s64) (centeredRandom << 1) * launchSpeedX + 0x800) >> 12);
        mModelAndAnimation.StartAnm(data_ov129_02121ae0, 0, 1073741824, 2048, 0);
        mPrevPos.x = mPos.x;
        mPrevPos.y = mPos.y;
        mPrevPos.z = mPos.z;
        RefreshSpeedsFromSquared(4096);
        StartFallingMove();
    } else {
        mPos.y = 0;
        mVelocity.y = 0;
    }
}

void MultiRibbonCharacter::StartLaunchAlternatingSide() {
    if (gNextLaunchSide == 0) {
        mVelocity.y = (s32) (((s64) -mLaunchSpeedY * 3072 + 0x800) >> 12);
        gNextLaunchSide = 1;
    } else {
        mVelocity.y = (s32) (((s64) mLaunchSpeedY * 3072 + 0x800) >> 12);
        gNextLaunchSide = 0;
    }
    ClearRibbonContactKind();
    mEdgeContactCount = 0;
    mAnimationIndex = 0;
    mModelAndAnimation.StartAnm(data_ov129_02121ae0, 0, 1073741824, 2048, 0);
    StartSoundForLocalPlayer(NCS_SE_MGH_YAHHA, mPos.x);
    mUnk_8c = 0;
    mHandlerFunc = func_ov129_0211892c_inline();
}

void MultiRibbonCharacter::StartImpulseMove() {
    RefreshSpeedsAddingToSquared(96);
    s32 v1 = mCrossOffset;
    s32 v2 = mCrossHalfLength;
    if (v1 < 0) {
        v1 = -v1;
    }
    Vector *p1 = &mCrossDirection;
    Vector contactVector(*p1);
    s32 velocityAlongContact = func_ov129_020c1ed0_dot(&mVelocity, contactVector);
    {
        Vector removedPart = contactVector.ComputeMultiplied((s32) (((s64) velocityAlongContact * 4608 + 0x800) >> 12));
        func_ov129_020c1ed0_inline(&mVelocity, removedPart);
    }
    {
        Vector impulse =
            contactVector.ComputeMultiplied((s32) (((s64) mLaunchSpeedY * FX_Div(v2, v2 + v1) + 0x800) >> 12));
        func_ov000_020a0aac_inline(mVelocity, impulse);
    }
    s32 clampedVelocityX = mVelocity.x;
    if (clampedVelocityX < -10240) {
        clampedVelocityX = -10240;
    } else if (clampedVelocityX > 10240) {
        clampedVelocityX = 10240;
    }
    mVelocity.x = clampedVelocityX;
    if (mPos.y > 0) {
        s32 v8 = (s32) (((s64) -mLaunchSpeedY * 1536 + 0x800) >> 12);
        if (mVelocity.y <= v8) {
            v8 = mVelocity.y;
        }
        mVelocity.y = v8;
    } else {
        s32 v9 = (s32) (((s64) mLaunchSpeedY * 1536 + 0x800) >> 12);
        if (mVelocity.y >= v9) {
            v9 = mVelocity.y;
        }
        mVelocity.y = v9;
    }
    ClearRibbonContactKind();
    mEdgeContactCount = 0;
    if (mAnimationIndex != 0) {
        mAnimationIndex = 0;
    } else {
        mAnimationIndex = 1;
    }
    mModelAndAnimation.StartAnm(*gObjectAnimationRefs[mAnimationIndex], 0, 1073741824, 2048, 0);
    mModelAndAnimation.mFrameIndexCounter.mFramePosition = 0;
    StartIdOffsetSoundForLocalPlayer(mAnimationIndex, mPos.x);
    mHandlerFunc = func_ov129_02118934_inline();
    AdvanceRisingMove();
}

void MultiRibbonCharacter::AdvanceRisingMove() {
    s32 v1 = mVelocity.y;
    if ((v1 <= 0 && mPos.y < 0) || (v1 > 0 && mPos.y >= 0)) {
        StartFallingMove();
        return;
    }
    gFirstCamera->ProjectToScreen(&mPos, &mScreenPosX);
    s32 v2 = mPos.x;
    if ((v2 < -425984 && mVelocity.x < 0) || (v2 > 425984 && mVelocity.x > 0)) {
        if (v2 < -589824) {
            v2 = -589824;
        } else if (v2 > 589824) {
            v2 = 589824;
        }
        mPos.x = v2;
        if (ApproachTargetValue(&mEdgeContactCount, 5, 1) == 0) {
            s32 v3 = (s32) (((s64) -mVelocity.x * 4608 + 0x800) >> 12);
            if (v3 < -5120) {
                v3 = -5120;
            } else if (v3 > 5120) {
                v3 = 5120;
            }
            mVelocity.x = v3;
            if (mPos.y > 0) {
                mVelocity.y = mVelocity.y - (s32) (((s64) mLaunchSpeedY * 1024 + 0x800) >> 12);
                s32 v4 = -mMaxSpeedY;
                if (mVelocity.y >= v4) {
                    v4 = mVelocity.y;
                }
                mVelocity.y = v4;
            } else {
                mVelocity.y = mVelocity.y + (s32) (((s64) mLaunchSpeedY * 1024 + 0x800) >> 12);
                s32 v5 = mMaxSpeedY;
                if (mVelocity.y <= v5) {
                    v5 = mVelocity.y;
                }
                mVelocity.y = v5;
            }
            mAnimationIndex = 2;
            mModelAndAnimation.StartAnm(*gObjectAnimationRefs[mAnimationIndex], 0, 1073741824, 2048, 0);
            mModelAndAnimation.mFrameIndexCounter.mFramePosition = 0;
            StartIdOffsetSoundForLocalPlayer(mAnimationIndex, mPos.x);
            StartSoundBySideForLocalPlayer();
        }
    } else if (mRibbonContactKind == RIBBON_TARGET_CONTACT_KIND_ENDPOINT) {
        ClearRibbonContactKind();
        mVelocity.x = (s32) (((s64) mVelocity.x * -3584 + 0x800) >> 12);
    }
    s32 v6 = mVelocity.x;
    if (v6 > 8192) {
        ApproachTargetAngle(&mRotation.mAngleY, 8192, 3072);
    } else if (v6 < -8192) {
        ApproachTargetAngle(&mRotation.mAngleY, -8192, 3072);
    } else {
        ApproachTargetAngle(&mRotation.mAngleY, v6, 3072);
    }
}

void MultiRibbonCharacter::StartImpulseMoveWithEmitters() {
    RefreshSpeedsAddingToSquared(96);
    s32 v1 = mCrossOffset;
    s32 v2 = mCrossHalfLength;
    if (v1 < 0) {
        v1 = -v1;
    }
    Vector *p1 = &mCrossDirection;
    Vector v3(*p1);
    s32 v4 = func_ov129_020c1ed0_dot(&mVelocity, v3);
    {
        Vector v5 = v3.ComputeMultiplied((s32) (((s64) v4 * 5120 + 0x800) >> 12));
        func_ov129_020c1ed0_inline(&mVelocity, v5);
    }
    {
        Vector v6 = v3.ComputeMultiplied((s32) (((s64) mMaxSpeedY * FX_Div(v2, v2 + v1) + 0x800) >> 12));
        func_ov000_020a0aac_inline(mVelocity, v6);
    }
    s32 v7 = mVelocity.x;
    if (v7 < -10240) {
        v7 = -10240;
    } else if (v7 > 10240) {
        v7 = 10240;
    }
    mVelocity.x = v7;
    if (mPos.y > 0) {
        s32 v8 = (s32) (((s64) -mMaxSpeedY * 3072 + 0x800) >> 12);
        if (mVelocity.y <= v8) {
            v8 = mVelocity.y;
        }
        mVelocity.y = v8;
    } else {
        s32 v9 = (s32) (((s64) mMaxSpeedY * 3072 + 0x800) >> 12);
        if (mVelocity.y >= v9) {
            v9 = mVelocity.y;
        }
        mVelocity.y = v9;
    }
    mUnk_6c = mVelocity.y;
    s16 v10[3];
    v10[0] = v3.x;
    v10[1] = v3.y;
    v10[2] = v3.z;
    if (mHandlerFunc != func_ov129_0211895c_inline()) {
        {
            Vector v11(mPos.x, mPos.y, mPos.z);
            KeepOrAddEmitterEntry(0, 6, v11, v10, 0, 0, 0);
        }
        {
            Vector v12(mPos.x, mPos.y, mPos.z);
            KeepOrAddEmitterEntry(0, 7, v12, v10, 0, 0, 0);
        }
        mObjectId = func_ov129_020c1ed0_inline1(mObjectId, mPos.x, mPos.y, mPos.z);
    }
    ClearRibbonContactKind();
    mEdgeContactCount = 0;
    mModelAndAnimation.StartAnm(data_ov129_02121af0, 0, 1073741824, 2048, 0);
    mModelAndAnimation.mFrameIndexCounter.mFramePosition = 0;
    StartIdOffsetSoundForLocalPlayer(4, mPos.x);
    StartSoundForLocalPlayer(NCS_SE_MGS_MJUMP1, mPos.x);
    mUnk_8c = 0;
    mHandlerFunc = func_ov129_02118964_inline();
    AdvanceRisingMoveWithFrameSounds();
}

void MultiRibbonCharacter::AdvanceRisingMoveWithFrameSounds() {
    s32 v1 = mVelocity.y;
    if ((v1 <= 0 && mPos.y < 0) || (v1 > 0 && mPos.y >= 0)) {
        StartFallingMove();
        return;
    }
    if (mModelAndAnimation.mAnimationResource == GetFileEntryByIndex(data_ov129_02121b4c.mData, 0)) {
        if (mModelAndAnimation.mFrameIndexCounter.DoesStepPassFrame(12) != 0 ||
            mModelAndAnimation.mFrameIndexCounter.DoesStepPassFrame(24) != 0) {
            StartSoundForLocalPlayer(NCS_SE_MGS_MJUMP1, mPos.x);
        }
    }
    gFirstCamera->ProjectToScreen(&mPos, &mScreenPosX);
    s32 v2 = mPos.x;
    if ((v2 < -425984 && mVelocity.x < 0) || (v2 > 425984 && mVelocity.x > 0)) {
        if (v2 < -589824) {
            v2 = -589824;
        } else if (v2 > 589824) {
            v2 = 589824;
        }
        mPos.x = v2;
        if (ApproachTargetValue(&mEdgeContactCount, 5, 1) == 0) {
            mAnimationIndex = 2;
            mModelAndAnimation.StartAnm(*gObjectAnimationRefs[mAnimationIndex], 0, 1073741824, 2048, 0);
            mModelAndAnimation.mFrameIndexCounter.mFramePosition = 0;
            StartIdOffsetSoundForLocalPlayer(mAnimationIndex, mPos.x);
            s32 v3 = (s32) (((s64) -mVelocity.x * 4608 + 0x800) >> 12);
            if (v3 < -5120) {
                v3 = -5120;
            } else if (v3 > 5120) {
                v3 = 5120;
            }
            mVelocity.x = v3;
            if (mPos.y > 0) {
                mVelocity.y = mVelocity.y - (s32) (((s64) mLaunchSpeedY * 1024 + 0x800) >> 12);
                s32 v4 = -mMaxSpeedY;
                if (mVelocity.y >= v4) {
                    v4 = mVelocity.y;
                }
                mVelocity.y = v4;
            } else {
                mVelocity.y = mVelocity.y + (s32) (((s64) mLaunchSpeedY * 1024 + 0x800) >> 12);
                s32 v5 = mMaxSpeedY;
                if (mVelocity.y <= v5) {
                    v5 = mVelocity.y;
                }
                mVelocity.y = v5;
            }
            StartSoundBySideForLocalPlayer();
        }
    } else if (mRibbonContactKind == RIBBON_TARGET_CONTACT_KIND_ENDPOINT) {
        ClearRibbonContactKind();
        mVelocity.x *= -1;
    }
    s32 v6 = mVelocity.x;
    if (v6 > 8192) {
        ApproachTargetAngle(&mRotation.mAngleY, 8192, 3072);
    } else if (v6 < -8192) {
        ApproachTargetAngle(&mRotation.mAngleY, -8192, 3072);
    } else {
        ApproachTargetAngle(&mRotation.mAngleY, v6, 3072);
    }
}

NNSG3dResFileHeader *data_ov129_02121aec;
ModelFile data_ov129_02121b54(FILE_MARIO_MODEL_MG_MARIO_MODEL_MG_NSBMD);
AnimationFile data_ov129_02121b3c(0xd305);
s32 data_ov129_02121b0c;
static s32 data_ov129_unused_05[2] = {1, 1}; // no code reads it; the link drops it
static s32 data_ov129_unused_01[2] = {1, 1}; // no code reads it; the link drops it
NNSG3dResFileHeader *data_ov129_02121ae8;
s32 gObjectCount;
static inline const MultiRibbonCharacterFn &func_ov129_021188ec_inline() {
    return &MultiRibbonCharacter::AdvanceFallingMove;
}
NNSG3dResFileHeader *data_ov129_02121afc;
s32 data_ov129_02121b08;
static s32 data_ov129_unused_02[2] = {1, 1}; // no code reads it; the link drops it
static s32 data_ov129_unused_06[2] = {1, 1}; // no code reads it; the link drops it
NNSG3dResFileHeader *data_ov129_02121ae0;
NNSG3dResFileHeader *data_ov129_02121ae4;
static s32 data_ov129_unused_13[2] = {1, 1}; // no code reads it; the link drops it
MultiRibbonCharacter *gObjectArray;
NNSG3dResFileHeader *data_ov129_02121af8;
static inline const MultiRibbonCharacterFn &func_ov129_02118964_inline() {
    return &MultiRibbonCharacter::AdvanceRisingMoveWithFrameSounds;
}
static s32 data_ov129_unused_09[2] = {1, 1}; // no code reads it; the link drops it
static inline const MultiRibbonCharacterFn &func_ov129_021188fc_inline() {
    return &MultiRibbonCharacter::AdvanceRisingMove;
}
s32 gNextLaunchSide;
NNSG3dResFileHeader **gObjectAnimationRefs[3] = {&data_ov129_02121af8, &data_ov129_02121ae8, &data_ov129_02121ae0};
static inline const MultiRibbonCharacterFn &func_ov129_0211894c_inline() {
    return &MultiRibbonCharacter::ClearPosY;
}
const Vec3 gObjectDrawScale = {0x2000, 0x2000, 0x2000};
static inline const MultiRibbonCharacterFn &func_ov129_0211893c_inline() {
    return &MultiRibbonCharacter::ClearPosY;
}
static inline const MultiRibbonCharacterFn &func_ov129_02118934_inline() {
    return &MultiRibbonCharacter::AdvanceRisingMove;
}
static s32 data_ov129_unused_00[2] = {1, 1}; // no code reads it; the link drops it
static inline const MultiRibbonCharacterFn &func_ov129_02118924_inline() {
    return &MultiRibbonCharacter::AdvanceTimerThenLaunchAtRandomX;
}
static inline const MultiRibbonCharacterFn &func_ov129_0211892c_inline() {
    return &MultiRibbonCharacter::AdvanceFallingMove;
}
static inline const MultiRibbonCharacterFn &func_ov129_0211895c_inline() {
    return &MultiRibbonCharacter::AdvanceTimerThenShowAndLaunch;
}
static inline const MultiRibbonCharacterFn &func_ov129_0211896c_inline() {
    return &MultiRibbonCharacter::AdvanceTimerThenShowAndLaunch;
}
static s32 data_ov129_unused_07[2] = {1, 1}; // no code reads it; the link drops it
AnimationFile data_ov129_02121b34(0xd300);
AnimationFile data_ov129_02121b14(0xd30f);
s32 gObjectCountLimit;
AnimationFile data_ov129_02121b24(0xd301);
NNSG3dResFileHeader *data_ov129_02121af0;
AnimationFile data_ov129_02121b1c(0xd304);
AnimationFile data_ov129_02121b4c(0xd308);
AnimationFile data_ov129_02121b44(0xd30b);
static s32 data_ov129_unused_12[2] = {1, 1}; // no code reads it; the link drops it
AnimationFile data_ov129_02121b2c(0xd30a);
s32 gFallOutsRemainingBySide[2] = {3, 3};
NNSG3dResFileHeader *data_ov129_02121adc;
static inline const MultiRibbonCharacterFn &func_ov129_0211890c_inline() {
    return &MultiRibbonCharacter::AdvanceFallOut;
}

void MultiRibbonCharacter::StartLaunchUpThenReset() {
    if (mHandlerFunc == &MultiRibbonCharacter::ClearPosY) {
        return;
    }
    if (mHandlerFunc == &MultiRibbonCharacter::AdvanceTimerThenLaunchAtRandomX) {
        ResetToStart();
        return;
    }
    mVelocityYLimit = -18432;
    mGravity = 256;
    mVelocity.x = 0;
    mVelocity.y = 8192;
    StartSoundForLocalPlayer(NCS_SE_MGS_MVFALL1, mPos.x);
    mModelAndAnimation.StartAnm(data_ov129_02121ae4, 0, 0, 2048, 0);
    mModelAndAnimation.mFrameIndexCounter.mFramePosition = 0;
    mHandlerFunc = &MultiRibbonCharacter::ResetIfPastYLimits;
}

void MultiRibbonCharacter::ResetIfPastYLimits() {
    s32 v1 = mPos.y;
    if (v1 < -1376256 || v1 > 1376256) {
        mVelocity.y = 0;
        ResetToStart();
    }
}

void MultiRibbonCharacter::AdvanceVelocityAndPosition() {
    s32 v1 = mPos.y;
    if ((v1 < 0 || (v1 < 196608 && mVelocity.y < 0)) && (v1 <= -196608 || mVelocity.y <= 0)) {
        ApproachTargetValue(&mVelocity.y, mVelocityYLimit, mGravity);
    } else {
        ApproachTargetValue(&mVelocity.y, -mVelocityYLimit, mGravity);
    }
    if (mPos.y < 0) {
        mRotation.mAngleZ = 0;
    } else {
        mRotation.mAngleZ = -32768;
    }
    func_ov000_020a0aac_inline(mPos, mVelocity);
}

void MultiRibbonCharacter::AdvanceHandlerAndMove() {
    mPrevPos.x = mPos.x;
    mPrevPos.y = mPos.y;
    mPrevPos.z = mPos.z;
    if (mHandlerFunc != 0) {
        (this->*mHandlerFunc)();
    }
    AdvanceVelocityAndPosition();
    RefreshModelMatrix();
    mModelAndAnimation.mFrameIndexCounter.AdvanceFrame();
}

void MultiRibbonCharacter::RefreshModelMatrix() {
    WriteTranslationMatrix(&gScratchMatrix, mPos.x, mPos.y, mPos.z);
    ConcatRotationMatrixY(&gScratchMatrix, mRotation.mAngleY);
    ConcatRotationMatrixZ(&gScratchMatrix, mRotation.mAngleZ);
    mModelAndAnimation.mDrawMatrix = gScratchMatrix;
}

PlaneVector MultiRibbonCharacter::ComputeScreenPos() {
    return PlaneVector(mScreenPosX << 12, mScreenPosY << 12);
}

void MultiRibbonCharacter::DrawModelIfVisible() {
    if (mVisible == 0) {
        return;
    }
    NNS_G3dMdlSetMdlDiffAll(mModelAndAnimation.mModelResource, 32767);
    NNS_G3dMdlSetMdlAmbAll(mModelAndAnimation.mModelResource, 17407);
    mModelAndAnimation.DrawWithScale(&gObjectDrawScale);
}

Vector *MultiRibbonCharacter::GetPosition() {
    return &mPos;
}

Vector *MultiRibbonCharacter::GetPrevPosition() {
    return &mPrevPos;
}

static inline const MultiRibbonCharacterFn &func_ov129_02118954_inline() {
    return &MultiRibbonCharacter::ClearPosY;
}
static s32 data_ov129_unused_03[2] = {1, 1}; // no code reads it; the link drops it
static s32 data_ov129_unused_08[2] = {1, 1}; // no code reads it; the link drops it
static s32 data_ov129_unused_04[2] = {1, 1}; // no code reads it; the link drops it

BOOL MultiRibbonCharacter::IsCrossable() {
    BOOL v1 = 0;
    BOOL v2 = mHandlerFunc != &MultiRibbonCharacter::AdvanceFallOut;
    if (v2) {
        BOOL v3 = mHandlerFunc != &MultiRibbonCharacter::ClearPosY;
        if (v3) {
            v1 = 1;
        }
    }
    return v1;
}

static s32 data_ov129_unused_10[2] = {1, 1}; // no code reads it; the link drops it
static s32 data_ov129_unused_11[2] = {1, 1}; // no code reads it; the link drops it

Vector *MultiRibbonCharacter::GetVelocity() {
    return &mVelocity;
}
