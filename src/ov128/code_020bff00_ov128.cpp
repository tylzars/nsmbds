#include "main/file_ids.h"
#include "ov128/code_020c39d8_ov128.h"
#include "ov128/code_020c3350_ov128.h"
#include "ov128/code_020c22e4_ov128.h"
#include "ov128/code_020c0db8_ov128.h"
#include "ov128/code_020eb6b4_ov128.h"
#include "ov128/code_020bff00_ov128.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_02085b10.h"
#include "main/code_0200da60.h"
#include "main/code_02021d78.h"
#include "main/unk_types.h"
#include "ov127/code_020a4bf4_ov127.h"
#include "ov128/code_020fbdf4_ov128.h"
#include "code_01ffc918.h"
#include "code_0205a340.h"
#include "code_020580c4.h"
#include "code_02059220.h"
#include "code_0205a70c.h"
#include "code_01ffc968.h"
static inline RibbonCharacterFn func_ov128_020fe6c0_inline();
static inline RibbonCharacterFn func_ov128_020fe620_inline();
static inline RibbonCharacterFn func_ov128_020fe678_inline();
static inline RibbonCharacterFn func_ov128_020fe688_inline();
static inline RibbonCharacterFn func_ov128_020fe690_inline();
static inline void func_ov128_020c18f4_inline(RibbonCharacter *character);
static inline BOOL func_ov128_020bff08_inline2(RibbonCharacter *character);
static inline BOOL func_ov128_020bff08_inline1(RibbonCharacter *character);
static inline RibbonCharacterFn func_ov128_020fe648_inline();
static inline BOOL func_ov128_020c21d4_inline();
static inline void func_ov128_020c01bc_inline2(RibbonCharacter *character);
static inline RibbonCharacterFn func_ov128_020fe698_inline();
static inline RibbonCharacterFn func_ov128_020fe660_inline();
static inline void func_ov128_020c1a24_inline(RibbonCharacter *character);
static inline RibbonCharacterFn func_ov128_020fe6b0_inline();
static inline RibbonCharacterFn func_ov128_020fe658_inline();
static inline BOOL func_ov128_020c1d4c_inline(RibbonCharacter *character);
static inline RibbonCharacterFn func_ov128_020fe670_inline();
static inline RibbonCharacterFn func_ov128_020fe618_inline();
static inline void func_ov128_020c01bc_inline1(RibbonCharacter *character);
static inline RibbonCharacterFn func_ov128_020fe6b8_inline();
static inline RibbonCharacterFn func_ov128_020fe630_inline();

inline Vector::Vector() {}

ModelFile gRibbonModelFile(FILE_MARIO_MODEL_MG_MARIO_MODEL_MG_NSBMD);
AnimationFile gRibbonJumpAnimationFile(0xd305);
AnimationFile gRibbonAlternateJumpAnimationFile(0xd300);
AnimationFile gRibbonWjmpAnimationFile(0xd30f);
AnimationFile gRibbonHangUpAnimationFile(0xd303);
AnimationFile gRibbonRollJumpEndAnimationFile(0xd309);
AnimationFile gRibbonWalkAnimationFile(0xd30e);
AnimationFile data_ov128_02104cd4(0xd301);
AnimationFile gRibbonJmpedAnimationFile(0xd304);
AnimationFile gRibbonTurnAnimationFile(0xd30d);
NNSG3dResFileHeader *gRibbonJumpAnimation;
AnimationFile gRibbonTrnedAnimationFile(0xd30c);
static inline BOOL func_ov128_020bff08_inline2(RibbonCharacter *character) {
    return character->mHandlerFunc != &RibbonCharacter::SetYToFirstRowHeight;
}
NNSG3dResFileHeader *gRibbonWalkAnimation;
// starts at 3, lowered when a fall-out ends; at 0 the owner starts its end timer.
s32 gFallOutsRemaining = 3;
NNSG3dResFileHeader *gRibbonJmpedAnimation;
static inline RibbonCharacterFn func_ov128_020fe688_inline() {
    return &RibbonCharacter::ResetIfBelowBottom;
}
static s32 data_ov128_unused_05[2] = {1, 1}; // no code reads it; the link drops it
static inline RibbonCharacterFn func_ov128_020fe690_inline() {
    return &RibbonCharacter::AdvanceMoveRightThenRise;
}
NNSG3dResFileHeader **gRibbonAnimationTable[] = {&gRibbonJumpAnimation, &gRibbonAlternateJumpAnimation,
                                                 &gRibbonWjmpAnimation};
// located from the 2jmp2 file object, never read.
NNSG3dResFileHeader *data_ov128_02104c88;
NNSG3dResFileHeader *gRibbonTurnAnimation;
static s32 data_ov128_unused_06[2] = {1, 1}; // no code reads it; the link drops it
RibbonCharacter *gArray;
static inline RibbonCharacterFn func_ov128_020fe618_inline() {
    return &RibbonCharacter::AdvanceFallingMove;
}
NNSG3dResFileHeader *gRibbonRollJumpAnimation;
NNSG3dResFileHeader *gRibbonHangUpAnimation;
static inline void func_ov128_020c01bc_inline1(RibbonCharacter *character) {
    if (character->mHandlerFunc == &RibbonCharacter::SetYToFirstRowHeight) {
        return;
    }
    func_ov128_020c01bc_inline2(character);
}
s32 gOffscreenCount;
// objects that left the start state and have not yet fallen out or gone offscreen.
s32 gActiveCount;
static s32 data_ov128_unused_01[2] = {1, 1}; // no code reads it; the link drops it
static inline BOOL func_ov128_020c21d4_inline() {
    for (s32 index = 0; index < gArrayCount; index++) {
        if (gArray[index].mHandlerFunc != &RibbonCharacter::SetYToFirstRowHeight) {
            return FALSE;
        }
    }
    return TRUE;
}
static s32 data_ov128_unused_00[2] = {1, 1}; // no code reads it; the link drops it
static s32 data_ov128_unused_07[2] = {1, 1}; // no code reads it; the link drops it
// objects in the right-side handler or moving offscreen; the owner's side swap is blocked while non-zero.
s32 gSideSwapBlockCount;
static inline RibbonCharacterFn func_ov128_020fe648_inline() {
    return &RibbonCharacter::AdvanceRisingMove;
}
static inline BOOL func_ov128_020bff08_inline1(RibbonCharacter *character) {
    return character->mHandlerFunc != &RibbonCharacter::AdvanceFallOut && func_ov128_020bff08_inline2(character);
}
NNSG3dResFileHeader *gRibbonAlternateJumpAnimation;
static inline void func_ov128_020c1a24_inline(RibbonCharacter *character) {
    character->mGravity = 0;
    character->mPos.y = gHeightByRow[0];
    character->mPos.z = 0;
    character->mPrevPos.x = character->mPos.x;
    character->mPrevPos.y = character->mPos.y;
    character->mPrevPos.z = character->mPos.z;
    character->mVelocity.x = 6144;
    character->mVelocity.y = 0;
    character->mVelocity.z = 0;
    character->mRotation.mAngleY = 16384;
    character->mModelAndAnimation.StartAnm(gRibbonWalkAnimation, 0, 0, 2048, 0);
    if (character->mHandlerFunc != &RibbonCharacter::AdvanceMoveToLeftLimitAndTurn) {
        gActiveCount = gActiveCount + 1;
    }
    character->mHandlerFunc = func_ov128_020fe690_inline();
}
NNSG3dResFileHeader *gRibbonRollJumpEndAnimation;
static inline RibbonCharacterFn func_ov128_020fe6b0_inline() {
    return &RibbonCharacter::AdvanceMoveToRightLimitAndTurn;
}
s32 gArrayCount;
static inline RibbonCharacterFn func_ov128_020fe660_inline() {
    return &RibbonCharacter::AdvanceRisingMoveWithFrameSounds;
}
// row index stored from the owner's side value; a right-side landing or approach on this row ends in
// StartMoveOffscreen.
s16 gOffscreenRow;
NNSG3dResFileHeader *gRibbonStruggleAnimation;
static inline RibbonCharacterFn func_ov128_020fe6b8_inline() {
    return &RibbonCharacter::AdvanceMoveLeftThenRise;
}
static inline RibbonCharacterFn func_ov128_020fe6c0_inline() {
    return &RibbonCharacter::AdvanceMoveOffscreenThenReset;
}
AnimationFile gRibbonRollJumpAnimationFile(0xd308);
AnimationFile gRibbonStruggleAnimationFile(0xd30b);
// created with id 0xd30a, not read anywhere in this file.
AnimationFile data_ov128_02104d0c(0xd30a);
s32 gHeightByRow[2] = {gInitialHeightByRow.mFirstRowHeight, gInitialHeightByRow.mSecondRowHeight};
static inline RibbonCharacterFn func_ov128_020fe620_inline() {
    return &RibbonCharacter::AdvanceFallOut;
}
static s32 data_ov128_unused_04[2] = {1, 1}; // no code reads it; the link drops it
s32 gVelocityYLimit = gInitialVelocityYLimit;
static inline void func_ov128_020c01bc_inline2(RibbonCharacter *character) {
    if (character->mHandlerFunc == &RibbonCharacter::AdvanceMoveOffscreenThenReset) {
        return;
    }
    character->mGravity = 256;
    character->mVelocity.x = 0;
    character->mVelocity.y = 8192;
    StartSound2(NCS_SE_MGS_MVFALL1);
    character->mModelAndAnimation.StartAnm(gRibbonStruggleAnimation, 0, 0, 2048, 0);
    character->mModelAndAnimation.mFrameIndexCounter.mFramePosition = 0;
    character->mHandlerFunc = func_ov128_020fe688_inline();
}
s32 gGravity = gInitialGravity;
s32 gLaunchSpeedX = gInitialLaunchSpeedX;
s32 gLaunchSpeedY = gInitialLaunchSpeedY;
const Vec3 gRibbonModelDrawScale = {0x2000, 0x2000, 0x2000};
static inline RibbonCharacterFn func_ov128_020fe658_inline() {
    return &RibbonCharacter::SetYToFirstRowHeight;
}
static s32 data_ov128_unused_02[2] = {1, 1}; // no code reads it; the link drops it
s32 gMaxSpeedY = gInitialMaxSpeedY;
static inline RibbonCharacterFn func_ov128_020fe670_inline() {
    return &RibbonCharacter::AdvanceMoveToLeftLimitAndTurn;
}
NNSG3dResFileHeader *gRibbonWjmpAnimation;
const s32 gInitialLaunchSpeedY = 0x4800;
const Unk020fb2f8 gStartPositions[6] = {{-0x50000, 0x100000, 0}, {-0x30000, 0x100000, 0}, {0x10000, 0x100000, 0},
                                        {0x10000, 0x100000, 0},  {0x30000, 0x100000, 0},  {0x50000, 0x100000, 0}};
const s32 gInitialGravity = 0xe0;
static inline RibbonCharacterFn func_ov128_020fe630_inline() {
    return &RibbonCharacter::AdvanceRisingMove;
}
const s32 gInitialVelocityYLimit = -0x2400;
const s32 gInitialMaxSpeedY = 0x5400;
static s32 data_ov128_unused_03[2] = {1, 1}; // no code reads it; the link drops it
static inline BOOL func_ov128_020c1d4c_inline(RibbonCharacter *character) {
    return character->mHandlerFunc == &RibbonCharacter::SetYToFirstRowHeight;
}
static inline RibbonCharacterFn func_ov128_020fe678_inline() {
    return &RibbonCharacter::AdvanceLandOnRow;
}
const s32 gInitialLaunchSpeedX = 0xc00;
s32 gStartPositionIndex;
const Unk020fb2e4 gInitialHeightByRow = {0x28000, -0x98000};
NNSG3dResFileHeader *gRibbonTrnedAnimation;
static inline RibbonCharacterFn func_ov128_020fe698_inline() {
    return &RibbonCharacter::AdvanceApproachRowHeight;
}
const s32 gRemovalTimerLength = 0x14;
static inline void func_ov128_020c18f4_inline(RibbonCharacter *character) {
    character->mGravity = 0;
    character->mPos.y = gHeightByRow[character->mRow];
    character->mPos.z = 0;
    character->mVelocity.x = 0;
    character->mVelocity.y = 0;
    character->mVelocity.z = 0;
    if (character->mHandlerFunc == &RibbonCharacter::AdvanceLandOnRow) {
        character->mModelAndAnimation.StartAnm(gRibbonJmpedAnimation, 0, 0x40000000, 2048, 0);
    } else {
        character->mModelAndAnimation.StartAnm(gRibbonWalkAnimation, 0, 0, 2048, 0);
    }
    gSideSwapBlockCount = gSideSwapBlockCount + 1;
    character->mHandlerFunc = func_ov128_020fe6b0_inline();
}

BOOL RibbonCharacter::TryInitArray(s32 arrayCount) {
    gArrayCount = arrayCount;
    gArray = this;
    for (s32 index = 0; index < gArrayCount; index++) {
        if (gArray[index].TryInitModelAndAnimation() == FALSE) {
            return FALSE;
        }
        RibbonCharacter *slot = &gArray[index];
        if (index < 5) {
            gRibbonTargets[index] = slot;
        }
    }
    return TRUE;
}

void RefreshHeightByRow(s32 heightOffset) {
    gHeightByRow[0] = gInitialHeightByRow.mFirstRowHeight + (heightOffset << 12);
    gHeightByRow[1] = gInitialHeightByRow.mSecondRowHeight + (heightOffset << 12);
}

void RefreshSpeedsFromSquared(s32 squared) {
    if (squared > 10240) {
        squared = 10240;
    }
    s32 root = FX_Sqrt(squared);
    gVelocityYLimit = ((s64) root * -9216 + 0x800) >> 12;
    gGravity = ((s64) squared * 224 + 0x800) >> 12;
    gLaunchSpeedX = ((s64) root * 3072 + 0x800) >> 12;
    gLaunchSpeedY = ((s64) root * 18432 + 0x800) >> 12;
    gMaxSpeedY = ((s64) root * 21504 + 0x800) >> 12;
}

void ResetArrayAndSpeeds(u32 valueTens, s32 heightOffset) {
    RefreshSpeedsFromSquared((valueTens % 5 + valueTens / 5) * 336 + 4096);
    RefreshHeightByRow(heightOffset);
    gFallOutsRemaining = 3;
    gOffscreenCount = 0;
    gActiveCount = 0;
    gSideSwapBlockCount = 0;
    for (s32 index = 0; index < gArrayCount; index++) {
        gArray[index].ResetToStart();
        gArray[index].RefreshModelMatrix();
    }
    ResetFallMarkers(0, NULL);
}

void AdvanceArray(void) {
    for (s32 index = 0; index < gArrayCount; index++) {
        gArray[index].AdvanceHandlerAndMove();
    }
    if (gSideSwapBlockCount != 0) {
        RibbonScene::BlockSideSwap();
    } else {
        RibbonScene::UnblockSideSwap();
    }
    AdvanceFallMarkers();
}

void WriteLightsAndDrawArrayAndMarkers(void) {
    Vector firstLightDirection(0, 0, -4088);
    RotateYZ(firstLightDirection, 8192);
    RotateXZ(firstLightDirection, 0);
    NNS_G3dGlbLightColor(0, 0x7fff);
    NNS_G3dGlbLightVector(0, firstLightDirection.x, firstLightDirection.y, firstLightDirection.z);
    Vector secondLightDirection(0, 0, -4088);
    RotateYZ(secondLightDirection, -8192);
    NNS_G3dGlbLightColor(0, 0x7fff);
    NNS_G3dGlbLightVector(0, secondLightDirection.x, secondLightDirection.y, secondLightDirection.z);
    for (s32 index = 0; index < gArrayCount; index++) {
        gArray[index].DrawWithScaleWrapper();
    }
    DrawFallMarkers();
}

void StartArrayLaunchUp(void) {
    s32 i = 0;
    gGravity = 256;
    gVelocityYLimit = -18432;
    for (; i < gArrayCount; i++) {
        gArray[i].StartLaunchUpThenReset();
        gArray[i].RefreshModelMatrix();
    }
}

BOOL IsEveryArrayEntryAtStart(void) {
    return func_ov128_020c21d4_inline();
}

RibbonCharacter::RibbonCharacter() {}

RibbonCharacter::~RibbonCharacter() {
    ReleaseFileReference(&gRibbonModelFile);
    ReleaseFileReference(&gRibbonJumpAnimationFile);
    ReleaseFileReference(&gRibbonAlternateJumpAnimationFile);
    ReleaseFileReference(&gRibbonWjmpAnimationFile);
    ReleaseFileReference(&gRibbonHangUpAnimationFile);
    ReleaseFileReference(&gRibbonRollJumpEndAnimationFile);
    ReleaseFileReference(&gRibbonWalkAnimationFile);
    ReleaseFileReference(&data_ov128_02104cd4);
    ReleaseFileReference(&gRibbonJmpedAnimationFile);
    ReleaseFileReference(&gRibbonTurnAnimationFile);
    ReleaseFileReference(&gRibbonTrnedAnimationFile);
    ReleaseFileReference(&gRibbonRollJumpAnimationFile);
    ReleaseFileReference(&gRibbonStruggleAnimationFile);
    gRibbonJumpAnimation = NULL;
    gRibbonAlternateJumpAnimation = NULL;
    gRibbonWjmpAnimation = NULL;
    gRibbonHangUpAnimation = NULL;
    gRibbonRollJumpEndAnimation = NULL;
    gRibbonWalkAnimation = NULL;
    data_ov128_02104c88 = NULL;
    gRibbonJmpedAnimation = NULL;
    gRibbonTurnAnimation = NULL;
    gRibbonTrnedAnimation = NULL;
    gRibbonRollJumpAnimation = NULL;
    gRibbonStruggleAnimation = NULL;
}

BOOL RibbonCharacter::TryInitModelAndAnimation() {
    NNSG3dResFileHeader *modelHeader = AcquireFileHeaderWithResSetup(&gRibbonModelFile);
    gRibbonJumpAnimation = AcquireFileHeader(&gRibbonJumpAnimationFile);
    gRibbonAlternateJumpAnimation = AcquireFileHeader(&gRibbonAlternateJumpAnimationFile);
    gRibbonWjmpAnimation = AcquireFileHeader(&gRibbonWjmpAnimationFile);
    gRibbonHangUpAnimation = AcquireFileHeader(&gRibbonHangUpAnimationFile);
    gRibbonRollJumpEndAnimation = AcquireFileHeader(&gRibbonRollJumpEndAnimationFile);
    gRibbonWalkAnimation = AcquireFileHeader(&gRibbonWalkAnimationFile);
    data_ov128_02104c88 = AcquireFileHeader(&data_ov128_02104cd4);
    gRibbonJmpedAnimation = AcquireFileHeader(&gRibbonJmpedAnimationFile);
    gRibbonTurnAnimation = AcquireFileHeader(&gRibbonTurnAnimationFile);
    gRibbonTrnedAnimation = AcquireFileHeader(&gRibbonTrnedAnimationFile);
    gRibbonRollJumpAnimation = AcquireFileHeader(&gRibbonRollJumpAnimationFile);
    gRibbonStruggleAnimation = AcquireFileHeader(&gRibbonStruggleAnimationFile);
    BOOL result = mModelAndAnimation.TryInitModelAndAnm(modelHeader, gRibbonWalkAnimation, 0, 0, 0);
    mAnimationIndex = 0;
    if (gSceneFirstCamera != NULL) {
        gSceneFirstCamera->ProjectToScreen(&mPos, &mScreenPosX);
    }
    mGravity = 0;
    NNS_G3dMdlSetMdlDiffAll(mModelAndAnimation.mModelResource, 0x6bff);
    NNS_G3dMdlSetMdlAmbAll(mModelAndAnimation.mModelResource, 0x21d);
    ResetToStart();
    return result;
}

void RibbonCharacter::ResetToStart() {
    mPos.y = gHeightByRow[0];
    mPos.x = -589824;
    mPos.z = 0;
    mVelocity.x = gZeroVector.mX;
    mVelocity.y = (s32) gZeroVector.mY;
    mVelocity.z = (s32) gZeroVector.mZ;
    mGravity = 0;
    mModelAndAnimation.StartAnm(gRibbonWalkAnimation, 0, 0, 2048, 0);
    mHandlerFunc = func_ov128_020fe658_inline();
}

void RibbonCharacter::SetYToFirstRowHeight() {
    mPos.y = gHeightByRow[0];
}

BOOL RibbonCharacter::IsAtStart() {
    return func_ov128_020c1d4c_inline(this);
}

void RibbonCharacter::StartMoveToLeftLimit() {
    mGravity = 0;
    mPos.y = gHeightByRow[0];
    mPos.z = 0;
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
    mModelAndAnimation.StartAnm(gRibbonJmpedAnimation, 0, 0x40000000, 2048, 0);
    mHandlerFunc = func_ov128_020fe670_inline();
}

void RibbonCharacter::AdvanceMoveToLeftLimitAndTurn() {
    mPos.y = gHeightByRow[0];
    if (mModelAndAnimation.mAnimationResource == GetFileEntryByIndex(gRibbonJmpedAnimationFile.mData, 0)) {
        if (mModelAndAnimation.mFrameIndexCounter.IsAtEnd() != 0) {
            mModelAndAnimation.StartAnm(gRibbonWalkAnimation, 0, 0, 2048, 0);
            return;
        }
    }
    if (mModelAndAnimation.mAnimationResource == GetFileEntryByIndex(gRibbonWalkAnimationFile.mData, 0)) {
        if (mVelocity.x < 0) {
            if (mPos.x >= -458752) {
                return;
            }
            mPos.x = -458752;
            mVelocity.x = 0;
            mModelAndAnimation.StartAnm(gRibbonTurnAnimation, 0, 0x40000000, 2048, 0);
            return;
        }
        if (ApproachTargetAngle(&mRotation.mAngleY, -16384, 2048) != 0) {
            mVelocity.x = -4096;
        }
        return;
    }
    if (mModelAndAnimation.mAnimationResource == GetFileEntryByIndex(gRibbonTurnAnimationFile.mData, 0)) {
        if (mModelAndAnimation.mFrameIndexCounter.IsAtEnd() != 0) {
            mModelAndAnimation.StartAnm(gRibbonTrnedAnimation, 0, 0x40000000, 2048, 0);
            return;
        }
    }
    if (mModelAndAnimation.mAnimationResource != GetFileEntryByIndex(gRibbonTrnedAnimationFile.mData, 0)) {
        return;
    }
    if (mModelAndAnimation.mFrameIndexCounter.IsAtEnd() == 0) {
        return;
    }
    StartMoveRight();
}

void RibbonCharacter::StartMoveRight() {
    func_ov128_020c1a24_inline(this);
}

void RibbonCharacter::AdvanceMoveRightThenRise() {
    mPos.y = gHeightByRow[0];
    if (mPos.x <= -376840) {
        return;
    }
    StartRisingMove();
}

void RibbonCharacter::StartMoveToRightLimit() {
    func_ov128_020c18f4_inline(this);
}

void RibbonCharacter::AdvanceMoveToRightLimitAndTurn() {
    mPos.y = gHeightByRow[mRow];
    if (mModelAndAnimation.mAnimationResource == GetFileEntryByIndex(gRibbonJmpedAnimationFile.mData, 0)) {
        if (mModelAndAnimation.mFrameIndexCounter.IsAtEnd() != 0) {
            mModelAndAnimation.StartAnm(gRibbonWalkAnimation, 0, 0, 2048, 0);
            return;
        }
    }
    if (mModelAndAnimation.mAnimationResource == GetFileEntryByIndex(gRibbonWalkAnimationFile.mData, 0)) {
        if (mVelocity.x > 0) {
            if (mPos.x <= 458752) {
                return;
            }
            mPos.x = 458752;
            mVelocity.x = 0;
            mModelAndAnimation.StartAnm(gRibbonTurnAnimation, 0, 0x40000000, 2048, 0);
            return;
        }
        if (ApproachTargetAngle(&mRotation.mAngleY, 16384, 2048) != 0) {
            mVelocity.x = 4096;
        }
        return;
    }
    if (mModelAndAnimation.mAnimationResource == GetFileEntryByIndex(gRibbonTurnAnimationFile.mData, 0)) {
        if (mModelAndAnimation.mFrameIndexCounter.IsAtEnd() != 0) {
            mModelAndAnimation.StartAnm(gRibbonTrnedAnimation, 0, 0x40000000, 2048, 0);
            return;
        }
    }
    if (mModelAndAnimation.mAnimationResource != GetFileEntryByIndex(gRibbonTrnedAnimationFile.mData, 0)) {
        return;
    }
    if (mModelAndAnimation.mFrameIndexCounter.IsAtEnd() == 0) {
        return;
    }
    StartMoveLeft();
}

void RibbonCharacter::StartMoveLeft() {
    mGravity = 0;
    mPos.y = gHeightByRow[mRow];
    mPos.z = 0;
    mVelocity.x = -6144;
    mVelocity.y = 0;
    mVelocity.z = 0;
    mRotation.mAngleY = -16384;
    mModelAndAnimation.StartAnm(gRibbonWalkAnimation, 0, 0, 2048, 0);
    mHandlerFunc = func_ov128_020fe6b8_inline();
}

void RibbonCharacter::AdvanceMoveLeftThenRise() {
    mPos.y = gHeightByRow[mRow];
    if (mPos.x >= 376824) {
        return;
    }
    gSideSwapBlockCount = gSideSwapBlockCount - 1;
    StartRisingMove();
}

void RibbonCharacter::StartFallingMove() {
    mHandlerFunc = func_ov128_020fe618_inline();
    AdvanceFallingMove();
}

void RibbonCharacter::AdvanceFallingMove() {
    if (mRibbonContactKind == RIBBON_TARGET_CONTACT_KIND_CROSSED) {
        StartImpulseMove();
        return;
    }
    if (mRibbonContactKind == RIBBON_TARGET_CONTACT_KIND_CROSSED_SMALL_OFFSET) {
        StartImpulseMoveWithEmitters();
        return;
    }
    gSceneFirstCamera->ProjectToScreen(&mPos, &mScreenPosX);
    s32 currentX = mPos.x;
    if ((currentX < -376832 && mVelocity.x < 0) || (currentX > 376832 && mVelocity.x > 0)) {
        s32 currentY = mPos.y;
        if (currentY > gHeightByRow[0]) {
            mRow = 0;
            StartLandOnRow();
            return;
        }
        if (currentY > gHeightByRow[0] - 131072) {
            if (currentX > 0) {
                mRow = 0;
                StartApproachRowHeight();
                return;
            }
        } else if (currentX > 0 && currentY < gHeightByRow[1] + 196608) {
            if (currentY > gHeightByRow[1]) {
                mRow = 1;
                StartLandOnRow();
                return;
            }
            if (currentY > gHeightByRow[1] - 131072) {
                mRow = 1;
                StartApproachRowHeight();
                return;
            }
        }
        StartSoundWithPanFromFixedX(NCS_SE_MGS_MCLASH, mPos.x + 524288);
        mVelocity.x *= -1;
    } else if (mRibbonContactKind == RIBBON_TARGET_CONTACT_KIND_ENDPOINT) {
        ClearRibbonContactKind();
        mVelocity.x *= -1;
    }
    s32 currentVelocityX = mVelocity.x;
    if (currentVelocityX > 16384) {
        ApproachTargetAngle(&mRotation.mAngleY, 16384, 3072);
    } else if (currentVelocityX < -32768) {
        ApproachTargetAngle(&mRotation.mAngleY, -16384, 3072);
    } else {
        ApproachTargetAngle(&mRotation.mAngleY, (s16) currentVelocityX, 3072);
    }
    if (mPos.y < -819200) {
        StartFallOut();
    }
}

void RibbonCharacter::StartFallOut() {
    if (gFallOutsRemaining > 1) {
        StartSoundWithPanFromFixedX(NCS_SE_MGS_MVFALL2, mPos.x + 524288);
    } else {
        StartSound2(NCS_SE_MGS_MVFALL1);
    }
    mModelAndAnimation.StartAnm(gRibbonStruggleAnimation, 0, 0, 2048, 0);
    mTimer = 40;
    mHandlerFunc = func_ov128_020fe620_inline();
}

void RibbonCharacter::AdvanceFallOut() {
    mTimer = mTimer - 1;
    if (mTimer == 0) {
        AddFallMarker(mScreenPosX, 192);
        gActiveCount = gActiveCount - 1;
        ApproachTargetValue(&gFallOutsRemaining, 0, 1);
        StartSound2(NCS_SE_MGM_HERU_MARIO);
        ResetToStart();
        return;
    }
    mVelocity.x = (s32) (((s64) mVelocity.x * 3072 + 0x800) >> 12);
    if (mPos.x < -442368) {
        mPos.x = -442368;
    } else if (mPos.x > 442368) {
        mPos.x = 442368;
    }
}

void RibbonCharacter::StartRisingMove() {
    mGravity = gGravity;
    mVelocity.x = gLaunchSpeedX + AdvanceRandomAndSetCallerShifted();
    if (mPos.x > 0) {
        mVelocity.x = -mVelocity.x;
    }
    mVelocity.y = mVelocity.y + (s32) (((s64) gLaunchSpeedY * 2048 + 0x800) >> 12);
    ClearRibbonContactKind();
    mAnimationIndex = 0;
    mModelAndAnimation.StartAnm(*gRibbonAnimationTable[mAnimationIndex], 0, 0x40000000, 2048, 0);
    mModelAndAnimation.mFrameIndexCounter.mFramePosition = 0;
    func_ov128_020bb608(0, mAnimationIndex, mPos.x);
    mHandlerFunc = func_ov128_020fe630_inline();
    AdvanceRisingMove();
}

void RibbonCharacter::StartImpulseMove() {
    s32 offsetMagnitude = mCrossOffset;
    s32 halfLength = mCrossHalfLength;
    if (offsetMagnitude < 0) {
        offsetMagnitude = -offsetMagnitude;
    }
    Vector *crossDirection = &mCrossDirection;
    Vector contactVector(*crossDirection);
    {
        Vector removedPart = contactVector.ComputeMultiplied(
            (s32) (((s64) func_ov128_020c0abc_inline2(mVelocity, contactVector) * 4608 + 0x800) >> 12));
        func_ov128_020c0abc_inline(mVelocity, removedPart);
    }
    s32 crossShare = FX_Div(halfLength, halfLength + offsetMagnitude);
    mGravity = gGravity;
    {
        Vector impulse = contactVector.ComputeMultiplied((s32) (((s64) gLaunchSpeedY * crossShare + 0x800) >> 12));
        func_ov000_020a0aac_inline(mVelocity, impulse);
    }
    s32 clampedVelocityX = mVelocity.x;
    if (clampedVelocityX < -4096) {
        clampedVelocityX = -4096;
    } else if (clampedVelocityX > 4096) {
        clampedVelocityX = 4096;
    }
    mVelocity.x = clampedVelocityX;
    s32 minVelocityY = gLaunchSpeedY >> 2;
    if (mVelocity.y >= minVelocityY) {
        minVelocityY = mVelocity.y;
    }
    mVelocity.y = minVelocityY;
    ClearRibbonContactKind();
    if (mAnimationIndex != 0) {
        mAnimationIndex = 0;
    } else {
        mAnimationIndex = 1;
    }
    mModelAndAnimation.StartAnm(*gRibbonAnimationTable[mAnimationIndex], 0, 0x40000000, 2048, 0);
    mModelAndAnimation.mFrameIndexCounter.mFramePosition = 0;
    func_ov128_020bb608(0, mAnimationIndex, mPos.x);
    mHandlerFunc = func_ov128_020fe648_inline();
    AdvanceRisingMove();
}
void RibbonCharacter::AdvanceRisingMove() {
    if (mVelocity.y <= 0) {
        StartFallingMove();
        return;
    }
    gSceneFirstCamera->ProjectToScreen(&mPos, &mScreenPosX);
    s32 currentX = mPos.x;
    if ((currentX < -376832 && mVelocity.x < 0) || (currentX > 376832 && mVelocity.x > 0)) {
        s32 currentY = mPos.y;
        if (currentY > gHeightByRow[0]) {
            mRow = 0;
            StartLandOnRow();
            return;
        }
        if (currentY > gHeightByRow[0] - 131072) {
            if (currentX > 0) {
                mRow = 0;
                StartApproachRowHeight();
                return;
            }
        } else if (currentX > 0 && currentY < gHeightByRow[1] + 196608) {
            if (currentY > gHeightByRow[1]) {
                mRow = 1;
                StartLandOnRow();
                return;
            }
            if (currentY > gHeightByRow[1] - 131072) {
                mRow = 1;
                StartApproachRowHeight();
                return;
            }
        }
        if (mVelocity.y > 0) {
            mAnimationIndex = 2;
            mModelAndAnimation.StartAnm(*gRibbonAnimationTable[mAnimationIndex], 0, 0x40000000, 2048, 0);
            mModelAndAnimation.mFrameIndexCounter.mFramePosition = 0;
            func_ov128_020bb608(0, mAnimationIndex, mPos.x);
        }
        StartSoundWithPanFromFixedX(NCS_SE_MGS_MCLASH, mPos.x + 524288);
        mVelocity.x *= -1;
    } else if (mRibbonContactKind == RIBBON_TARGET_CONTACT_KIND_ENDPOINT) {
        ClearRibbonContactKind();
        mVelocity.x *= -1;
    }
    s32 currentVelocityX = mVelocity.x;
    if (currentVelocityX > 16384) {
        ApproachTargetAngle(&mRotation.mAngleY, 16384, 3072);
        return;
    }
    if (currentVelocityX < -16384) {
        ApproachTargetAngle(&mRotation.mAngleY, -16384, 3072);
        return;
    }
    ApproachTargetAngle(&mRotation.mAngleY, (s16) currentVelocityX, 3072);
}

static inline void func_ov128_020c0abc_inline1(u32 emitterIndex, s32 x, s32 y, s32 z, s16 *shortDirection) {
    Vector position(x, y, z);
    KeepOrAddEmitterEntry(0, emitterIndex, position, shortDirection, 0, 0, 0);
}

static inline u32 func_ov128_020c0abc_inline3(u32 emitterHandle, s32 x, s32 y, s32 z) {
    Vector position(x, y, z);
    return KeepOrAddEmitterEntry(emitterHandle, 8, position, 0, 0, 0, 0);
}

void RibbonCharacter::StartImpulseMoveWithEmitters() {
    s32 offsetMagnitude = mCrossOffset;
    s32 b = mCrossHalfLength;
    s16 shortDirection[3];
    if (offsetMagnitude < 0) {
        offsetMagnitude = -offsetMagnitude;
    }
    Vector *crossDirection = &mCrossDirection;
    Vector contactVector(*crossDirection);
    {
        Vector removedPart = contactVector.ComputeMultiplied(
            (s32) (((s64) func_ov128_020c0abc_inline2(mVelocity, contactVector) * 5120 + 0x800) >> 12));
        func_ov128_020c0abc_inline(mVelocity, removedPart);
    }
    b = FX_Div(b, b + offsetMagnitude);
    mGravity = gGravity;
    shortDirection[0] = contactVector.x;
    shortDirection[1] = contactVector.y;
    shortDirection[2] = contactVector.z;
    func_ov128_020c0abc_inline1(6, mPos.x, mPos.y, mPos.z, shortDirection);
    func_ov128_020c0abc_inline1(7, mPos.x, mPos.y, mPos.z, shortDirection);
    mObjectId = func_ov128_020c0abc_inline3(mObjectId, mPos.x, mPos.y, mPos.z);
    {
        Vector impulse = contactVector.ComputeMultiplied((s32) (((s64) gMaxSpeedY * b + 0x800) >> 12));
        func_ov000_020a0aac_inline(mVelocity, impulse);
    }
    s32 clampedVelocityX = mVelocity.x;
    if (clampedVelocityX < -4096) {
        clampedVelocityX = -4096;
    } else if (clampedVelocityX > 4096) {
        clampedVelocityX = 4096;
    }
    mVelocity.x = clampedVelocityX;
    s32 minVelocityY = gMaxSpeedY >> 1;
    if (mVelocity.y >= minVelocityY) {
        minVelocityY = mVelocity.y;
    }
    mVelocity.y = minVelocityY;
    mLaunchVelocityY = mVelocity.y;
    ClearRibbonContactKind();
    if (mAnimationIndex != 0) {
        mAnimationIndex = 0;
    } else {
        mAnimationIndex = 1;
    }
    mModelAndAnimation.StartAnm(gRibbonRollJumpAnimation, 0, 0x40000000, 2048, 0);
    mModelAndAnimation.mFrameIndexCounter.mFramePosition = 0;
    func_ov128_020bb608(0, 4, mPos.x);
    StartSoundWithPanFromFixedX(NCS_SE_MGS_MJUMP1, mPos.x + 524288);
    mUnk_74 = 0;
    mHandlerFunc = func_ov128_020fe660_inline();
    AdvanceRisingMoveWithFrameSounds();
}

void RibbonCharacter::AdvanceRisingMoveWithFrameSounds() {
    if (mVelocity.y <= 0) {
        StartFallingMove();
        return;
    }
    if (mModelAndAnimation.mAnimationResource == GetFileEntryByIndex(gRibbonRollJumpAnimationFile.mData, 0)) {
        if (mModelAndAnimation.mFrameIndexCounter.DoesStepPassFrame(12) != 0 ||
            mModelAndAnimation.mFrameIndexCounter.DoesStepPassFrame(24) != 0) {
            StartSoundWithPanFromFixedX(NCS_SE_MGS_MJUMP1, mPos.x + 524288);
        }
    }
    gSceneFirstCamera->ProjectToScreen(&mPos, &mScreenPosX);
    s32 currentX = mPos.x;
    if ((currentX < -376832 && mVelocity.x < 0) || (currentX > 376832 && mVelocity.x > 0)) {
        s32 currentY = mPos.y;
        if (currentY > gHeightByRow[0]) {
            mRow = 0;
            StartLandOnRow();
            return;
        }
        if (currentY > gHeightByRow[0] - 131072) {
            if (currentX > 0) {
                mRow = 0;
                StartApproachRowHeight();
                return;
            }
        } else if (currentX > 0 && currentY < gHeightByRow[1] + 196608) {
            if (currentY > gHeightByRow[1]) {
                mRow = 1;
                StartLandOnRow();
                return;
            }
            if (currentY > gHeightByRow[1] - 131072) {
                mRow = 1;
                StartApproachRowHeight();
                return;
            }
        }
        if (mVelocity.y > 0) {
            mAnimationIndex = 2;
            mModelAndAnimation.StartAnm(*gRibbonAnimationTable[mAnimationIndex], 0, 0x40000000, 2048, 0);
            mModelAndAnimation.mFrameIndexCounter.mFramePosition = 0;
            func_ov128_020bb608(0, mAnimationIndex, mPos.x);
        }
        StartSoundWithPanFromFixedX(NCS_SE_MGS_MCLASH, mPos.x + 524288);
        mVelocity.x *= -1;
    } else if (mRibbonContactKind == RIBBON_TARGET_CONTACT_KIND_ENDPOINT) {
        ClearRibbonContactKind();
        mVelocity.x *= -1;
    }
    s32 currentVelocityX = mVelocity.x;
    if (currentVelocityX > 16384) {
        ApproachTargetAngle(&mRotation.mAngleY, 24576, 3072);
        return;
    }
    if (currentVelocityX < -16384) {
        ApproachTargetAngle(&mRotation.mAngleY, -24576, 3072);
        return;
    }
    ApproachTargetAngle(&mRotation.mAngleY, (s16) currentVelocityX, 3072);
}

void RibbonCharacter::StartLandOnRow() {
    mHandlerFunc = func_ov128_020fe678_inline();
    AdvanceLandOnRow();
}

void RibbonCharacter::AdvanceLandOnRow() {
    if (mPos.x > 0) {
        s16 row = mRow;
        s32 currentY = mPos.y;
        if (currentY <= gHeightByRow[row]) {
            if (row == gOffscreenRow) {
                StartMoveOffscreen();
            } else {
                StartMoveToRightLimit();
            }
            StartSoundWithPanFromFixedX(NCS_SE_MGS_MLAND, mPos.x + 524288);
        } else {
            s32 secondRowLimit = gHeightByRow[1] + 196608;
            if (currentY >= secondRowLimit) {
                if (row == 1) {
                    mPos.y = secondRowLimit;
                }
            }
        }
    } else {
        if (mPos.y <= gHeightByRow[0]) {
            StartSoundWithPanFromFixedX(NCS_SE_MGS_MLAND, mPos.x + 524288);
            StartMoveToLeftLimit();
            return;
        }
    }
    if (mPos.x > 458752) {
        mPos.x = 458752;
        mVelocity.x = 0;
        return;
    }
    if (mPos.x < -458752) {
        mPos.x = -458752;
        mVelocity.x = 0;
    }
}

void RibbonCharacter::StartApproachRowHeight() {
    mVelocity.x = gZeroVector.mX;
    mVelocity.y = (s32) gZeroVector.mY;
    mVelocity.z = (s32) gZeroVector.mZ;
    mModelAndAnimation.StartAnm(gRibbonHangUpAnimation, 0, 0x40000000, 2048, 0);
    func_ov128_020bb608(0, 23, mPos.x);
    mHandlerFunc = func_ov128_020fe698_inline();
    mPos.y = mPos.y + 131072;
    AdvanceApproachRowHeight();
}

void RibbonCharacter::AdvanceApproachRowHeight() {
    ApproachTargetValue(&mPos.y, gHeightByRow[mRow], 16384);
    if (mPos.x > 0) {
        ApproachTargetAngle(&mRotation.mAngleY, 16384, 4096);
    } else {
        ApproachTargetAngle(&mRotation.mAngleY, -16384, 4096);
    }
    mVelocity.x = 0;
    mVelocity.y = 0;
    if (mModelAndAnimation.mAnimationResource != GetFileEntryByIndex(gRibbonHangUpAnimationFile.mData, 0)) {
        return;
    }
    if (mModelAndAnimation.mFrameIndexCounter.IsAtEnd() == 0) {
        return;
    }
    if (mRow == gOffscreenRow) {
        StartMoveOffscreen();
    } else {
        StartMoveToRightLimit();
    }
}

void RibbonCharacter::StartMoveOffscreen() {
    mPos.y = gHeightByRow[mRow];
    mVelocity.x = 0;
    mVelocity.y = 0;
    func_ov128_020bb608(0, 16, mPos.x);
    mModelAndAnimation.StartAnm(gRibbonRollJumpEndAnimation, 0, 0x40000000, 2048, 0);
    gSideSwapBlockCount = gSideSwapBlockCount + 1;
    mHandlerFunc = func_ov128_020fe6c0_inline();
    AdvanceMoveOffscreenThenReset();
}

void RibbonCharacter::AdvanceMoveOffscreenThenReset() {
    s32 screenColumn;
    s32 screenRow;
    s32 rowHeight = gHeightByRow[mRow];
    if (mPos.y <= rowHeight) {
        mPos.y = rowHeight;
        mVelocity.y = 0;
    }
    if (mModelAndAnimation.mAnimationResource == GetFileEntryByIndex(gRibbonRollJumpEndAnimationFile.mData, 0)) {
        ApproachTargetAngleByDivisorNoMin(&mRotation.mAngleY, 0, 2, 4096);
        if (mModelAndAnimation.mFrameIndexCounter.IsAtEnd() == 0) {
            return;
        }
        mModelAndAnimation.StartAnm(gRibbonWalkAnimation, 0, 0, 2048, 0);
        return;
    }
    if (mPos.x > 0) {
        ApproachTargetValue(&mVelocity.x, 16384, 2048);
        ApproachTargetValueHalfword(&mRotation.mAngleY, 16384, 4096);
    } else {
        ApproachTargetValue(&mVelocity.x, -16384, 2048);
        ApproachTargetValueHalfword(&mRotation.mAngleY, -16384, 4096);
    }
    if (mPos.x <= 589824 && mPos.x >= -589824) {
        return;
    }
    StartSoundWithPanFromFixedX(NCS_SE_MGS_GOLSTA, 1048576);
    ApproachTargetValue(&gOffscreenCount, 9999, 1);
    gActiveCount = gActiveCount - 1;
    gSideSwapBlockCount = gSideSwapBlockCount - 1;
    if (mPos.y > 0) {
        gSceneSecondCamera->ProjectToScreenInts(&mPos, &screenColumn, &screenRow);
        screenRow = screenRow - (GetScreenGap() + 192);
    } else {
        gSceneFirstCamera->ProjectToScreenInts(&mPos, &screenColumn, &screenRow);
    }
    screenRow = screenRow - 32;
    AddStackedPopup(screenRow << 12, (s16) gOffscreenCount);
    gStartPositionIndex = gStartPositionIndex + 1;
    if (gStartPositionIndex >= 6) {
        gStartPositionIndex = 0;
    }
    const Unk020fb2f8 *startPosition = &gStartPositions[gStartPositionIndex];
    mPos.x = startPosition->mX;
    mPos.y = startPosition->mY;
    mPos.z = startPosition->mZ;
    mVelocity.x = gZeroVector.mX;
    mVelocity.y = (s32) gZeroVector.mY;
    mVelocity.z = (s32) gZeroVector.mZ;
    ResetToStart();
}

void RibbonCharacter::StartLaunchUpThenReset() {
    func_ov128_020c01bc_inline1(this);
}

void RibbonCharacter::ResetIfBelowBottom() {
    if (mPos.y >= -0x120000) {
        return;
    }
    mVelocity.y = 0;
    ResetToStart();
}

void RibbonCharacter::AdvanceVelocityAndPosition() {
    ApproachTargetValue(&mVelocity.y, gVelocityYLimit, mGravity);
    func_ov000_020a0aac_inline(mPos, mVelocity);
}

void RibbonCharacter::AdvanceHandlerAndMove() {
    mPrevPos.x = mPos.x;
    mPrevPos.y = mPos.y;
    mPrevPos.z = mPos.z;
    if (mHandlerFunc) {
        (this->*mHandlerFunc)();
    }
    AdvanceVelocityAndPosition();
    if (mVelocity.y > (s32) ((s64) mLaunchVelocityY * 2891 + 0x800 >> 12)) {
        if (mModelAndAnimation.mAnimationResource == GetFileEntryByIndex(gRibbonRollJumpAnimationFile.mData, 0)) {
            s32 currentZ = mPos.z;
            s32 currentY = mPos.y;
            s32 currentX = mPos.x;
            u32 objectId = mObjectId;
            {
                Vector position(currentX, currentY, currentZ);
                objectId = KeepOrAddEmitterEntry(objectId, 8, position, NULL, NULL, NULL, NULL);
            }
            mObjectId = objectId;
        }
    }
    RefreshModelMatrix();
    mModelAndAnimation.mFrameIndexCounter.AdvanceFrame();
}

void RibbonCharacter::RefreshModelMatrix() {
    WriteTranslationMatrix(&gScratchMatrix, mPos.x, mPos.y, mPos.z);
    ConcatRotationMatrixY(&gScratchMatrix, mRotation.mAngleY);
    mModelAndAnimation.mDrawMatrix = gScratchMatrix;
}

void RibbonCharacter::DrawWithScaleWrapper() {
    ModelRenderDefaultScaleAnimation *modelAndAnimation = &mModelAndAnimation;
    modelAndAnimation->DrawWithScale(&gRibbonModelDrawScale);
}

Vector *RibbonCharacter::GetPosition() {
    return &mPos;
}

Vector *RibbonCharacter::GetPrevPosition() {
    return &mPrevPos;
}

BOOL RibbonCharacter::IsCrossable() {
    return func_ov128_020bff08_inline1(this);
}

Vector *RibbonCharacter::GetVelocity() {
    return &mVelocity;
}
