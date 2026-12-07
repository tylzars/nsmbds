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

NNSG3dResFileHeader *data_ov129_02121adc;
NNSG3dResFileHeader *data_ov129_02121ae8;
NNSG3dResFileHeader *data_ov129_02121aec;
UnkStruct_020c3294 *gObjectArray;
NNSG3dResFileHeader *data_ov129_02121af8;
NNSG3dResFileHeader *data_ov129_02121afc;
s32 gObjectCountLimit;
s32 data_ov129_02121b0c;
NNSG3dResFileHeader *data_ov129_02121ae0;
NNSG3dResFileHeader *data_ov129_02121ae4;
NNSG3dResFileHeader *data_ov129_02121af0;
s32 gObjectCount;
s32 data_ov129_02121b08;
s32 gNextLaunchSide;

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL UnkStruct_020c3294::TryInitArray(s32 objectCount) {
    gObjectCount = objectCount;
    gObjectCountLimit = objectCount;
    gObjectArray = this;
    for (s32 i = 0; i < gObjectCount; i++) {
        if (!gObjectArray[i].TryInitModelAndAnimation()) {
            return 0;
        }
        UnkStruct_020c3294 *v1 = &gObjectArray[i];
        if (i < 5) {
            data_ov129_02121bdc[i] = v1;
        }
    }
    return 1;
}

void UnkStruct_020c3294::RefreshSpeedsFromSquared(s32 speedSquared) {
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

void UnkStruct_020c3294::RefreshSpeedsAddingToSquared(s32 squaredIncrease) {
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
    UnkStruct_02039208 firstLightDirection(0, 0, -4088);
    firstLightDirection.RotateYZ(-8192);
    firstLightDirection.RotateXZ(-12288);
    reg_G3_LIGHT_VECTOR = ((s16) firstLightDirection.x >> 3 & 0x3ff) |
                          ((s16) firstLightDirection.y >> 3 & 0x3ff) << 10 |
                          ((s16) firstLightDirection.z >> 3 & 0x3ff) << 20;
    UnkStruct_02039208 secondLightDirection(0, 0, -4088);
    secondLightDirection.RotateYZ(-8192);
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
        if (gObjectArray[i].mHandlerFunc == &UnkStruct_020c3294::ClearPosY) {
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
        if (gObjectArray[i].mHandlerFunc != &UnkStruct_020c3294::ClearPosY) {
            return 0;
        }
    }
    return 1;
}

UnkStruct_020c3294::UnkStruct_020c3294() {}

UnkStruct_020c3294::~UnkStruct_020c3294() {
    func_0204430c(&data_ov129_02121b54);
    func_0204430c(&data_ov129_02121b3c);
    func_0204430c(&data_ov129_02121b34);
    func_0204430c(&data_ov129_02121b14);
    func_0204430c(&data_ov129_02121b24);
    func_0204430c(&data_ov129_02121b1c);
    func_0204430c(&data_ov129_02121b4c);
    func_0204430c(&data_ov129_02121b44);
    func_0204430c(&data_ov129_02121b2c);
    data_ov129_02121af8 = 0;
    data_ov129_02121ae8 = 0;
    data_ov129_02121ae0 = 0;
    data_ov129_02121afc = 0;
    data_ov129_02121aec = 0;
    data_ov129_02121af0 = 0;
    data_ov129_02121ae4 = 0;
    data_ov129_02121adc = 0;
}

BOOL UnkStruct_020c3294::TryInitModelAndAnimation() {
    NNSG3dResFileHeader *modelFile = func_ov130_02124a00(&data_ov129_02121b54);
    data_ov129_02121af8 = func_ov130_021249cc(&data_ov129_02121b3c);
    data_ov129_02121ae8 = func_ov130_021249cc(&data_ov129_02121b34);
    data_ov129_02121ae0 = func_ov130_021249cc(&data_ov129_02121b14);
    data_ov129_02121afc = func_ov130_021249cc(&data_ov129_02121b24);
    data_ov129_02121aec = func_ov130_021249cc(&data_ov129_02121b1c);
    data_ov129_02121af0 = func_ov130_021249cc(&data_ov129_02121b4c);
    data_ov129_02121ae4 = func_ov130_021249cc(&data_ov129_02121b44);
    data_ov129_02121adc = func_ov130_021249cc(&data_ov129_02121b2c);
    BOOL result = mModelAndAnimation.TryInitModelAndAnm(modelFile, data_ov129_02121af8, 0, 0, 0);
    mAnimationIndex = 0;
    if (gFirstCamera != 0) {
        gFirstCamera->ProjectToScreen(&mPos, &mScreenPosX);
    }
    mGravity = 0;
    NNS_G3dMdlSetMdlDiffAll(mModelAndAnimation.mUnk_58, 32767);
    NNS_G3dMdlSetMdlAmbAll(mModelAndAnimation.mUnk_58, 17407);
    ResetToStart();
    return result;
}

void UnkStruct_020c3294::ResetToStart() {
    mVisible = 0;
    mPos.y = 0;
    mPos.x = 0;
    mPos.z = 0;
    mVelocity.x = data_0208b748.mUnk_04;
    mVelocity.y = (s32) data_0208b748.mUnk_08;
    mVelocity.z = (s32) data_0208b748.mUnk_0c;
    mGravity = 0;
    mEdgeContactCount = 0;
    mModelAndAnimation.StartAnm(data_ov129_02121af8, 0, 0, 2048, 0);
    mHandlerFunc = &UnkStruct_020c3294::ClearPosY;
}

void UnkStruct_020c3294::ClearPosY() {
    mPos.y = 0;
}

void UnkStruct_020c3294::StartSoundBySideForLocalPlayer() {
    s32 v1 = mPos.x;
    s32 soundId;
    if (v1 > 0 && data_020887f0 == 0 || v1 <= 0 && data_020887f0 == 1) {
        soundId = 219;
    } else {
        soundId = 218;
    }
    func_ov130_021232a8(soundId);
}

void UnkStruct_020c3294::StartSoundForLocalPlayer(s32 soundId, s32 centerOffset) {
    if (data_020887f0 == 1) {
        centerOffset = -centerOffset;
    }
    StartSoundWithPanFromX(soundId, centerOffset);
}

UnkStruct_02124a5cD data_ov129_02121b54(0xd307);
UnkStruct_021249ecD data_ov129_02121b3c(0xd305);
UnkStruct_021249ecD data_ov129_02121b34(0xd300);
UnkStruct_021249ecD data_ov129_02121b14(0xd30f);
UnkStruct_021249ecD data_ov129_02121b24(0xd301);
UnkStruct_021249ecD data_ov129_02121b1c(0xd304);
UnkStruct_021249ecD data_ov129_02121b4c(0xd308);
s32 gFallOutsRemainingBySide[2] = {3, 3};
UnkStruct_021249ecD data_ov129_02121b44(0xd30b);
UnkStruct_021249ecD data_ov129_02121b2c(0xd30a);

NNSG3dResFileHeader **gObjectAnimationRefs[3] = {&data_ov129_02121af8, &data_ov129_02121ae8, &data_ov129_02121ae0};

static inline void func_ov129_020c1ed0_inline(UnkStruct_02039208 *a, const Vec3 &b) {
    VEC_Subtract(a, &b, a);
}

static inline s32 func_ov129_020c1ed0_dot(UnkStruct_02039208 *a, const Vec3 &b) {
    return VEC_DotProduct(a, &b);
}

static inline u32 func_ov129_020c1ed0_inline1(u32 a, s32 x, s32 y, s32 z) {
    UnkStruct_02039208 v(x, y, z);
    return func_02022890(a, 8, v, 0, 0, 0, 0);
}

void UnkStruct_020c3294::StartIdOffsetSoundForLocalPlayer(s32 soundId, s32 centerOffset) {
    if (data_020887f0 == 1) {
        centerOffset = -centerOffset;
    }
    StartSoundWithIdOffsetAndPanFromX(0, soundId, centerOffset);
}

void UnkStruct_020c3294::StartTimerBeforeShowAndLaunch(s16 frameCount) {
    mTimer = frameCount;
    RefreshSpeedsFromSquared(4096);
    mHandlerFunc = &UnkStruct_020c3294::AdvanceTimerThenShowAndLaunch;
}

void UnkStruct_020c3294::AdvanceTimerThenShowAndLaunch() {
    if (func_0204354c(&mTimer, 0, 1) == 0) {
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

void UnkStruct_020c3294::StartFallingMove() {
    mHandlerFunc = &UnkStruct_020c3294::AdvanceFallingMove;
    AdvanceFallingMove();
}

void UnkStruct_020c3294::AdvanceFallingMove() {
    if (mRibbonContactKind == 1) {
        StartImpulseMove();
        return;
    }
    if (mRibbonContactKind == 2) {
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
                mModelAndAnimation.mUnk_90.mUnk_04 = 0;
                StartIdOffsetSoundForLocalPlayer(mAnimationIndex, mPos.x);
                mHandlerFunc = &UnkStruct_020c3294::AdvanceRisingMove;
                return;
            }
        }
    } else if (mRibbonContactKind == 3) {
        ClearRibbonContactKind();
        mVelocity.x = (s32) (((s64) mVelocity.x * -3584 + 0x800) >> 12);
    }
    s32 v3 = mVelocity.x;
    if (v3 > 8192) {
        func_020433f8(&mRotation.mUnk_06, 8192, 3072);
    } else if (v3 < -8192) {
        func_020433f8(&mRotation.mUnk_06, -8192, 3072);
    } else {
        func_020433f8(&mRotation.mUnk_06, v3, 3072);
    }
    s32 v4 = mPos.y;
    if (v4 < -966656 || v4 > 966656) {
        StartFallOut();
    }
}

void UnkStruct_020c3294::StartFallOut() {
    if (gFallOutsRemainingBySide[1] > 1 && gFallOutsRemainingBySide[0] > 1) {
        StartSoundForLocalPlayer(342, mPos.x);
    } else {
        func_ov130_021232a8(341);
    }
    mModelAndAnimation.StartAnm(data_ov129_02121ae4, 0, 0, 2048, 0);
    mTimer = 40;
    mHandlerFunc = &UnkStruct_020c3294::AdvanceFallOut;
}

void UnkStruct_020c3294::AdvanceFallOut() {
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
        func_ov130_021232a8(245);
        ClearRibbonContactKind();
        mEdgeContactCount = 0;
        UnkStruct_020391e8 screenPos = ComputeScreenPos();
        if (screenPos.mUnk_08 >= 0) {
            screenPos.mUnk_08 = 786432;
        } else {
            screenPos.mUnk_08 = -851968 - GetScreenGap();
        }
        {
            UnkStruct_020391e8 markerPos(screenPos.mUnk_04, screenPos.mUnk_08);
            markerPos.StartFallOutMarker(markerIndex);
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

void UnkStruct_020c3294::StartTimerBeforeLaunchAtRandomX() {
    mTimer = 60;
    mPos.y = 0;
    mPrevPos.x = mPos.x;
    mPrevPos.y = mPos.y;
    mPrevPos.z = mPos.z;
    mVelocity.y = 0;
    mModelAndAnimation.StartAnm(data_ov129_02121ae0, 0, 1073741824, 2048, 0);
    mHandlerFunc = &UnkStruct_020c3294::AdvanceTimerThenLaunchAtRandomX;
}

void UnkStruct_020c3294::AdvanceTimerThenLaunchAtRandomX() {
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

void UnkStruct_020c3294::StartLaunchAlternatingSide() {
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
    StartSoundForLocalPlayer(243, mPos.x);
    mUnk_8c = 0;
    mHandlerFunc = &UnkStruct_020c3294::AdvanceFallingMove;
}

void UnkStruct_020c3294::StartImpulseMove() {
    RefreshSpeedsAddingToSquared(96);
    s32 v1 = mCrossOffset;
    s32 v2 = mCrossHalfLength;
    if (v1 < 0) {
        v1 = -v1;
    }
    UnkStruct_02039208 *p1 = &mCrossDirection;
    UnkStruct_02039208 contactVector(*p1);
    s32 velocityAlongContact = func_ov129_020c1ed0_dot(&mVelocity, contactVector);
    {
        UnkStruct_02039208 removedPart =
            contactVector.ComputeMultiplied((s32) (((s64) velocityAlongContact * 4608 + 0x800) >> 12));
        func_ov129_020c1ed0_inline(&mVelocity, removedPart);
    }
    {
        UnkStruct_02039208 impulse =
            contactVector.ComputeMultiplied((s32) (((s64) mLaunchSpeedY * FX_Div(v2, v2 + v1) + 0x800) >> 12));
        mVelocity.func_ov000_020a0aac_inline(impulse);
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
    mModelAndAnimation.mUnk_90.mUnk_04 = 0;
    StartIdOffsetSoundForLocalPlayer(mAnimationIndex, mPos.x);
    mHandlerFunc = &UnkStruct_020c3294::AdvanceRisingMove;
    AdvanceRisingMove();
}

void UnkStruct_020c3294::AdvanceRisingMove() {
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
            mModelAndAnimation.mUnk_90.mUnk_04 = 0;
            StartIdOffsetSoundForLocalPlayer(mAnimationIndex, mPos.x);
            StartSoundBySideForLocalPlayer();
        }
    } else if (mRibbonContactKind == 3) {
        ClearRibbonContactKind();
        mVelocity.x = (s32) (((s64) mVelocity.x * -3584 + 0x800) >> 12);
    }
    s32 v6 = mVelocity.x;
    if (v6 > 8192) {
        func_020433f8(&mRotation.mUnk_06, 8192, 3072);
    } else if (v6 < -8192) {
        func_020433f8(&mRotation.mUnk_06, -8192, 3072);
    } else {
        func_020433f8(&mRotation.mUnk_06, v6, 3072);
    }
}

void UnkStruct_020c3294::StartImpulseMoveWithEmitters() {
    RefreshSpeedsAddingToSquared(96);
    s32 v1 = mCrossOffset;
    s32 v2 = mCrossHalfLength;
    if (v1 < 0) {
        v1 = -v1;
    }
    UnkStruct_02039208 *p1 = &mCrossDirection;
    UnkStruct_02039208 v3(*p1);
    s32 v4 = func_ov129_020c1ed0_dot(&mVelocity, v3);
    {
        UnkStruct_02039208 v5 = v3.ComputeMultiplied((s32) (((s64) v4 * 5120 + 0x800) >> 12));
        func_ov129_020c1ed0_inline(&mVelocity, v5);
    }
    {
        UnkStruct_02039208 v6 = v3.ComputeMultiplied((s32) (((s64) mMaxSpeedY * FX_Div(v2, v2 + v1) + 0x800) >> 12));
        mVelocity.func_ov000_020a0aac_inline(v6);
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
    if (mHandlerFunc != &UnkStruct_020c3294::AdvanceTimerThenShowAndLaunch) {
        {
            UnkStruct_02039208 v11(mPos.x, mPos.y, mPos.z);
            func_02022890(0, 6, v11, v10, 0, 0, 0);
        }
        {
            UnkStruct_02039208 v12(mPos.x, mPos.y, mPos.z);
            func_02022890(0, 7, v12, v10, 0, 0, 0);
        }
        mObjectId = func_ov129_020c1ed0_inline1(mObjectId, mPos.x, mPos.y, mPos.z);
    }
    ClearRibbonContactKind();
    mEdgeContactCount = 0;
    mModelAndAnimation.StartAnm(data_ov129_02121af0, 0, 1073741824, 2048, 0);
    mModelAndAnimation.mUnk_90.mUnk_04 = 0;
    StartIdOffsetSoundForLocalPlayer(4, mPos.x);
    StartSoundForLocalPlayer(324, mPos.x);
    mUnk_8c = 0;
    mHandlerFunc = &UnkStruct_020c3294::AdvanceRisingMoveWithFrameSounds;
    AdvanceRisingMoveWithFrameSounds();
}

void UnkStruct_020c3294::AdvanceRisingMoveWithFrameSounds() {
    s32 v1 = mVelocity.y;
    if ((v1 <= 0 && mPos.y < 0) || (v1 > 0 && mPos.y >= 0)) {
        StartFallingMove();
        return;
    }
    if (mModelAndAnimation.mUnk_a0 == func_0205a70c(data_ov129_02121b4c.mData, 0)) {
        if (mModelAndAnimation.mUnk_90.func_0201fd1c(12) != 0 || mModelAndAnimation.mUnk_90.func_0201fd1c(24) != 0) {
            StartSoundForLocalPlayer(324, mPos.x);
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
            mModelAndAnimation.mUnk_90.mUnk_04 = 0;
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
    } else if (mRibbonContactKind == 3) {
        ClearRibbonContactKind();
        mVelocity.x *= -1;
    }
    s32 v6 = mVelocity.x;
    if (v6 > 8192) {
        func_020433f8(&mRotation.mUnk_06, 8192, 3072);
    } else if (v6 < -8192) {
        func_020433f8(&mRotation.mUnk_06, -8192, 3072);
    } else {
        func_020433f8(&mRotation.mUnk_06, v6, 3072);
    }
}

void UnkStruct_020c3294::StartLaunchUpThenReset() {
    if (mHandlerFunc == &UnkStruct_020c3294::ClearPosY) {
        return;
    }
    if (mHandlerFunc == &UnkStruct_020c3294::AdvanceTimerThenLaunchAtRandomX) {
        ResetToStart();
        return;
    }
    mVelocityYLimit = -18432;
    mGravity = 256;
    mVelocity.x = 0;
    mVelocity.y = 8192;
    StartSoundForLocalPlayer(341, mPos.x);
    mModelAndAnimation.StartAnm(data_ov129_02121ae4, 0, 0, 2048, 0);
    mModelAndAnimation.mUnk_90.mUnk_04 = 0;
    mHandlerFunc = &UnkStruct_020c3294::ResetIfPastYLimits;
}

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
    BOOL v2 = mHandlerFunc != &UnkStruct_020c3294::AdvanceFallOut;
    if (v2) {
        BOOL v3 = mHandlerFunc != &UnkStruct_020c3294::ClearPosY;
        if (v3) {
            v1 = 1;
        }
    }
    return v1;
}

UnkStruct_02039208 *UnkStruct_020c3294::GetVelocity() {
    return &mVelocity;
}
