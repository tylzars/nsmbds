#include "ov129/code_020bd4d8_ov129.h"
#include "ov129/data_ov129.h"
#include "ov129/code_020bdbb0_ov129.h"
#include "ov129/code_020bf08c_ov129.h"
#include "main/code_0200da60.h"
#include "ov129/unk_types.h"
#include "main/unk_types.h"
#include "ov129/code_020bf864_ov129.h"
#include "ov129/code_020bfab8_ov129.h"
#include "ov129/code_020c05a0_ov129.h"
#include "ov129/code_020c0c04_ov129.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02010094.h"
#include "main/code_02025f50.h"
#include "autoload_2/code_02045760.h"
#include "main/code_0201b518.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov129/code_020b8920_ov129.h"
#include "code_01ffc918.h"
#include "code_02059220.h"
#include "code_0205a70c.h"
#include "code_01ffc968.h"

static inline BOOL IsTouchPressed(s32 playerIndex) {
    if (data_0208b4c8[playerIndex].mDown != 0 && data_0208b4c8[playerIndex].mUnk_01 != 0) {
        return 1;
    }
    return 0;
}

static inline void SubtractVectorInPlace(UnkStruct_02039208 *a, const Vec3 &b) {
    VEC_Subtract(a, &b, a);
}

void (*gFallOutCallback)(MultiCharacter *a);
const s32 gCharacterPlayerIndices[4] = {0, 1, 2, 3};
s32 data_ov129_0211875c = 0x180;
s32 gStartPosXByCount[3][4] = {-0x10000, 0x10000, 0, 0, -0x20000, 0, 0x20000, 0, -0x30000, -0x10000, 0x10000, 0x30000};
u8 gIsEnding;
NNSG3dResFileHeader *gCharacterFirejmpAnm;
void (*gContactCallback)(MultiCharacter *a, MultiCharacter *b);
s32 gCharacterLaunchVelocityY = 0x4c00;
UnkStruct_021249ecD gCharacterJumpAnmFile(0xd305);
s32 gCharacterGravity = 0xe0;
NNSG3dResFileHeader *gCharacterStruggleAnm;
s32 gCharacterRequestLaunchVelocityY = 0x5000;
UnkStruct_021249ecD gCharacter2jmp1AnmFile(0xd300);
UnkStruct_021249ecD gCharacterRollJumpAnmFile(0xd308);
s32 gBottomScreenY = 0xbc;
const s32 *gCurrentCharacterPlayerIndices;
UnkStruct_021249ecD gCharacterWjmpAnmFile(0xd30f);
UnkStruct_021249ecD gCharacterSdownAnmFile(0xd30a);
NNSG3dResFileHeader *gCharacterWjmpAnm;
NNSG3dResFileHeader *gCharacterJumpAnm;
UnkStruct_021249ecD gCharacterStruggleAnmFile(0xd30b);
NNSG3dResFileHeader *gCharacterRollJumpAnm;
UnkStruct_021249ecD gCharacterFirejmpAnmFile(0xd302);
s32 gFallsRemaining;
const s32 gCharacterPlayerIndicesForTwo[4] = {0, 0, 1, 1};
u16 gAmbientColorSecondCamera = 0x56b5;
Unk020b3870 *gIndicator = data_ov127_020b3870;
NNSG3dResFileHeader *gCharacterSdownAnm;
s32 gCharacterCount;
s32 gStartPosXForSix[6] = {-0x48000, -0x2c000, -0x10000, 0x10000, 0x2c000, 0x48000};
MultiCharacter *gCharacters;
UnkStruct_02124a5cD gModelFileForFirstPlayer(0xd307);
const Vec3 gCharacterDrawScale = {0x2000, 0x2000, 0x2000};
u8 gIsCharacterIndicatorShown;
NNSG3dResFileHeader **gCharacterAnmTable[3] = {&gCharacterJumpAnm, &gCharacter2jmp1Anm, &gCharacterWjmpAnm};
s32 gCharacterMaxFallVelocityY = -0x2400;
s32 gCharacterOffscreenCount;
s32 gCharacterLaunchVelocityXPerPixel = 0x200;
s32 gCharacterGravityPerScale = 0xe0;
u16 gAmbientColorFirstCamera = 0x5ef7;
NNSG3dResFileHeader *gCharacter2jmp1Anm;
u8 gLaunchAtBottom;
s32 gAppearPosY = 0x100000;
u16 gCharacterIndicatorAngle;
UnkStruct_02124a5cD gModelFileForOtherPlayers(0xd306);

inline UnkStruct_02039208::UnkStruct_02039208() {}

MultiCharacter::MultiCharacter() : mModelFile(0) {}

MultiCharacter::~MultiCharacter() {
    if (mModelFile != 0) {
        func_0204430c(mModelFile);
        mModelFile = 0;
        func_0204430c(&gCharacterJumpAnmFile);
        func_0204430c(&gCharacter2jmp1AnmFile);
        func_0204430c(&gCharacterRollJumpAnmFile);
        func_0204430c(&gCharacterWjmpAnmFile);
        func_0204430c(&gCharacterSdownAnmFile);
        func_0204430c(&gCharacterStruggleAnmFile);
        func_0204430c(&gCharacterFirejmpAnmFile);
        gCharacterJumpAnm = 0;
        gCharacter2jmp1Anm = 0;
        gCharacterWjmpAnm = 0;
        gCharacterSdownAnm = 0;
        gCharacterStruggleAnm = 0;
        gCharacterFirejmpAnm = 0;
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
    gCharacterJumpAnm = func_ov130_021249cc(&gCharacterJumpAnmFile);
    gCharacter2jmp1Anm = func_ov130_021249cc(&gCharacter2jmp1AnmFile);
    gCharacterRollJumpAnm = func_ov130_021249cc(&gCharacterRollJumpAnmFile);
    gCharacterWjmpAnm = func_ov130_021249cc(&gCharacterWjmpAnmFile);
    gCharacterSdownAnm = func_ov130_021249cc(&gCharacterSdownAnmFile);
    gCharacterStruggleAnm = func_ov130_021249cc(&gCharacterStruggleAnmFile);
    gCharacterFirejmpAnm = func_ov130_021249cc(&gCharacterFirejmpAnmFile);
    mModelAndAnimation.TryInitModelAndAnm(func_ov130_02124a00(mModelFile), gCharacterRollJumpAnm, 0, 0, 0);
    mAnimationIndex = 0;
    if (gFirstCamera != 0) {
        gFirstCamera->ProjectToScreen(&mPos, &mScreenPosX);
    }
    BOOL v1 = data_0208b61c->mKindNumber == 360;
    if (v1) {
        NNS_G3dMdlSetMdlDiffAll(mModelAndAnimation.mUnk_58, 0x7fff);
        NNS_G3dMdlSetMdlAmbAll(mModelAndAnimation.mUnk_58, 528);
    }
    mModelAndAnimation.StartAnm(gCharacterJumpAnm, 0, 0x40000000, 2048, 0);
    StartHidden();
    return 1;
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
    mHandlerFunc = &MultiCharacter::AdvanceHiddenTimerThenAppear;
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
        mVelocity.x = (s32) (((s64) randomOffset * launchFactor + 0x800) >> 12);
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

void MultiCharacter::StartHidden() {
    mIsVisible = 0;
    mPos.y = 0;
    mHandlerFunc = &MultiCharacter::AdvanceHidden;
}

void MultiCharacter::AdvanceHidden() {
    mPos.y = 0;
}

void MultiCharacter::StartLaunchAfterTimer(s32 timer) {
    mTimer = timer;
    mHandlerFunc = &MultiCharacter::AdvanceLaunchAfterTimer;
}

void MultiCharacter::AdvanceLaunchAfterTimer() {
    if (func_0204354c(&mTimer, 0, 1) == 0) {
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

void MultiCharacter::StartRisingMove() {
    mHandlerFunc = &MultiCharacter::AdvanceRisingMove;
}

void MultiCharacter::AdvanceRisingMove() {
    if (mVelocity.y < 0) {
        StartFallingMove();
        AdvanceFallingMove();
        return;
    }
    if (mModelAndAnimation.mUnk_a0 == func_0205a70c(gCharacterRollJumpAnmFile.mData, 0)) {
        if (mModelAndAnimation.mUnk_90.func_0201fd1c(12) != 0 || mModelAndAnimation.mUnk_90.func_0201fd1c(24) != 0) {
            StartSoundWithPanFromX(324, mPos.x);
        }
    }
    if (mPos.x < -442368 && mVelocity.x < 0) {
        mVelocity.x = -(s32) (((s64) mVelocity.x * 3328 + 0x800) >> 12);
        if (mVelocity.y > 0) {
            mAnimationIndex = 2;
            mModelAndAnimation.StartAnm(*gCharacterAnmTable[mAnimationIndex], 0, 0x40000000, 2048, 0);
            mModelAndAnimation.mUnk_90.mUnk_04 = 0;
        }
    } else if (mPos.x > 442368 && mVelocity.x > 0) {
        mVelocity.x = -(s32) (((s64) mVelocity.x * 3328 + 0x800) >> 12);
        if (mVelocity.y > 0) {
            mAnimationIndex = 2;
            mModelAndAnimation.StartAnm(*gCharacterAnmTable[mAnimationIndex], 0, 0x40000000, 2048, 0);
            mModelAndAnimation.mUnk_90.mUnk_04 = 0;
        }
    } else if (mRequestCode == 1) {
        mRequestCode = 0;
        mVelocity.y = gCharacterRequestLaunchVelocityY;
        StartRisingMoveWithSound();
        return;
    } else if (mRequestCode == 2) {
        mRequestCode = 0;
        StartHurtWithPush();
        return;
    } else if (mRequestCode == 3) {
        StartRequestedLaunch();
        return;
    } else if (mRequestCode == 4) {
        StartHurtInPlace();
        return;
    }
    if (mVelocity.x > 0) {
        func_02043604(&mRotation.mUnk_06, 10240, 2, 4096);
    } else {
        func_02043604(&mRotation.mUnk_06, -10240, 2, 4096);
    }
}

void MultiCharacter::StartRisingMoveWithSound() {
    mModelAndAnimation.StartAnm(gCharacterRollJumpAnm, 0, 0x40000000, 2048, 0);
    mModelAndAnimation.mUnk_90.mUnk_04 = 0;
    if (mHandlerFunc == &MultiCharacter::AdvanceLaunchAfterTimer) {
        func_ov130_02123270(mPlayerIndex + 152, mScreenPosX << 12);
    } else {
        func_ov130_02123270(mPlayerIndex + 156, mScreenPosX << 12);
    }
    func_ov130_02123270(324, mScreenPosX << 12);
    mHandlerFunc = &MultiCharacter::AdvanceRisingMove;
}

void MultiCharacter::StartRiseOffscreen() {
    if (IsContactable() == 0) {
        return;
    }
    mVelocity.x = 0;
    mVelocity.y = gCharacterLaunchVelocityY;
    mModelAndAnimation.StartAnm(gCharacterRollJumpAnm, 0, 0x40000000, 2048, 0);
    mModelAndAnimation.mUnk_90.mUnk_04 = 0;
    func_ov130_021232a8(mPlayerIndex + 168);
    func_ov130_02123270(324, mScreenPosX << 12);
    mHandlerFunc = &MultiCharacter::AdvanceRiseOffscreen;
}

void MultiCharacter::AdvanceRiseOffscreen() {
    if (mModelAndAnimation.mUnk_a0 == func_0205a70c(gCharacterRollJumpAnmFile.mData, 0)) {
        if (mModelAndAnimation.mUnk_90.func_0201fd1c(12) != 0 || mModelAndAnimation.mUnk_90.func_0201fd1c(24) != 0) {
            StartSoundWithPanFromX(324, mPos.x);
        }
    }
    if (mPos.y > 1572864) {
        mVelocity.y = 0;
        gCharacterOffscreenCount++;
        StartHidden();
    }
}

void MultiCharacter::StartLowerOffscreen() {
    if (mHandlerFunc == &MultiCharacter::AdvanceHiddenTimerThenAppear) {
        mVelocity.y = 0;
        StartHidden();
        return;
    }
    if (IsContactable() == 0) {
        return;
    }
    mVelocity.x = 0;
    mVelocity.y = 8192;
    func_ov130_021232a8(mPlayerIndex + 164);
    mModelAndAnimation.StartAnm(gCharacterStruggleAnm, 0, 0, 2048, 0);
    mModelAndAnimation.mUnk_90.mUnk_04 = 0;
    mHandlerFunc = &MultiCharacter::AdvanceLowerOffscreen;
}

void MultiCharacter::AdvanceLowerOffscreen() {
    if (mPos.y < -1179648) {
        mVelocity.y = 0;
        StartHidden();
    }
}

void MultiCharacter::StartFallingMove() {
    mHandlerFunc = &MultiCharacter::AdvanceFallingMove;
}

void MultiCharacter::AdvanceFallingMove() {
    if (mRequestCode == 1) {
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
    if (mRequestCode == 2) {
        mRequestCode = 0;
        StartHurtWithPush();
        return;
    }
    if (mRequestCode == 3) {
        StartRequestedLaunch();
        return;
    }
    if (mRequestCode == 4) {
        StartHurtInPlace();
        return;
    }
    s32 playerIndex = mPlayerIndex;
    if (IsTouchPressed(playerIndex)) {
        s32 touchColumn = data_0208b4c8[playerIndex].mX;
        s32 v7 = mScreenPosY - 32;
        s32 screenLine = mScreenPosY;
        s32 columnDelta = mScreenPosX - touchColumn;
        s32 touchLine = data_0208b4c8[playerIndex].mY;
        s32 columnDistance = (columnDelta < 0) ? -columnDelta : columnDelta;
        if (columnDistance < 24) {
            s32 lineDistance = v7 - touchLine;
            if (lineDistance < 0) {
                lineDistance = -lineDistance;
            }
            if (lineDistance < 38 && screenLine < gBottomScreenY) {
                UnkStruct_02039208 touchWorldPos((touchColumn - 128) << 12, -touchLine << 12, 0);
                mVelocity.y = gCharacterLaunchVelocityY;
                mVelocity.x = gCharacterLaunchVelocityXPerPixel * columnDelta;
                if (mAnimationIndex != 0) {
                    mAnimationIndex = 0;
                } else {
                    mAnimationIndex = 1;
                }
                mModelAndAnimation.StartAnm(*gCharacterAnmTable[mAnimationIndex], 0, 0x40000000, 2048, 0);
                mModelAndAnimation.mUnk_90.mUnk_04 = 0;
                {
                    UnkStruct_02039208 v7(mPos.x, mPos.y, mPos.z);
                    CreateEmitterAt(0, &v7);
                }
                if (mPlayerIndex == data_020887f0) {
                    HideLocalCharacterIndicator();
                    {
                        UnkStruct_02039208 v8(touchWorldPos);
                        CreateEmitterAt(1, &v8);
                    }
                    {
                        UnkStruct_02039208 v9(touchWorldPos);
                        CreateEmitterAt(2, &v9);
                    }
                }
                StartSoundWithIdOffsetAndPanFromX(mPlayerIndex, mAnimationIndex, mPos.x);
                func_ov130_02123270(0x152, mScreenPosX << 12);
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
            mModelAndAnimation.mUnk_90.mUnk_04 = 0;
            StartSoundWithIdOffsetAndPanFromX(0, mAnimationIndex, mPos.x);
        }
    } else if (mPos.x > 442368 && mVelocity.x > 0) {
        mVelocity.x = -(s32) (((s64) mVelocity.x * 3328 + 0x800) >> 12);
        if (mVelocity.y > 0) {
            mAnimationIndex = 2;
            mModelAndAnimation.StartAnm(*gCharacterAnmTable[mAnimationIndex], 0, 0x40000000, 2048, 0);
            mModelAndAnimation.mUnk_90.mUnk_04 = 0;
            StartSoundWithIdOffsetAndPanFromX(0, mAnimationIndex, mPos.x);
        }
    }
    if (mVelocity.x > 0) {
        func_02043604(&mRotation.mUnk_06, 10240, 2, 4096);
    } else {
        func_02043604(&mRotation.mUnk_06, -10240, 2, 4096);
    }
}

void MultiCharacter::StartHurtWithPush() {
    UnkStruct_02039208 direction = ComputeVectorDifference(&mPos, &mContactPos);
    if (direction.TryNormalize() != 0) {
        mVelocity.x = direction.x;
        mVelocity.y = direction.y;
        mVelocity.z = direction.z;
    } else {
        mVelocity.x = -mVelocity.x;
        mVelocity.y = -mVelocity.y;
    }
    mModelAndAnimation.StartAnm(gCharacterSdownAnm, 0, 0x40000000, 2048, 0);
    mModelAndAnimation.mUnk_90.mUnk_04 = 0;
    StartSoundWithPanFromX(mPlayerIndex + 160, mPos.x);
    mTimer = 32;
    mHandlerFunc = &MultiCharacter::AdvanceHurtTimer;
}

void MultiCharacter::AdvanceHurtTimer() {
    s32 playerIndex = mPlayerIndex;
    if (IsTouchPressed(playerIndex)) {
        s32 touchColumn = data_0208b4c8[playerIndex].mX;
        s32 touchLine = data_0208b4c8[playerIndex].mY;
        s32 centerLine = mScreenPosY - 32;
        s32 columnDistance = mScreenPosX - touchColumn;
        columnDistance = (columnDistance < 0) ? -columnDistance : columnDistance;
        if (columnDistance < 24) {
            s32 lineDistance = centerLine - touchLine;
            if (lineDistance < 0) {
                lineDistance = -lineDistance;
            }
            if (lineDistance < 38) {
                func_0204354c(&mTimer, 0, 16);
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
    if (mRequestCode == 1) {
        mRequestCode = 0;
        mVelocity.y = gCharacterRequestLaunchVelocityY;
        StartRisingMoveWithSound();
        return;
    }
    if (func_0204354c(&mTimer, 0, 1)) {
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

void MultiCharacter::StartHurtInPlace() {
    mRequestCode = 0;
    mModelAndAnimation.StartAnm(gCharacterSdownAnm, 0, 0x40000000, 2048, 0);
    mModelAndAnimation.mUnk_90.mUnk_04 = 0;
    StartSoundWithPanFromX(mPlayerIndex + 160, mPos.x);
    mTimer = 32;
    mHandlerFunc = &MultiCharacter::AdvanceHurtTimer;
}

void MultiCharacter::StartFallOutWithTimer() {
    func_ov130_021232a8(mPlayerIndex + 164);
    mModelAndAnimation.StartAnm(gCharacterStruggleAnm, 0, 0, 2048, 0);
    mTimer = 40;
    mHandlerFunc = &MultiCharacter::AdvanceTimerThenRestart;
}

void MultiCharacter::AdvanceTimerThenRestart() {
    mTimer--;
    if (mTimer == 0) {
        if (gIsEnding == 0) {
            ApproachTargetValue(&gFallsRemaining, 0, 1);
            func_ov130_021232a8(245);
            if (gFallOutCallback != 0) {
                gFallOutCallback(this);
            }
        }
        StartHiddenTimer();
        return;
    }
    mVelocity.x = (s32) (((s64) mVelocity.x * 3072 + 0x800) >> 12);
    s32 v1 = mPos.x;
    if (v1 < -442368) {
        mPos.x = -442368;
    } else if (v1 > 442368) {
        mPos.x = 442368;
    }
}

void MultiCharacter::StartFallOutLaunched() {
    func_ov130_021232a8(mPlayerIndex + 164);
    mModelAndAnimation.StartAnm(gCharacterFirejmpAnm, 0, 0, 2048, 0);
    mVelocity.x = 0;
    mVelocity.y = 12288;
    mRotation.mUnk_06 = 0;
    mHandlerFunc = &MultiCharacter::AdvanceFallOutThenRestart;
}

void MultiCharacter::AdvanceFallOutThenRestart() {
    if (mScreenPosY > 224) {
        if (gIsEnding == 0) {
            ApproachTargetValue(&gFallsRemaining, 0, 1);
            func_ov130_021232a8(245);
            if (gFallOutCallback != 0) {
                gFallOutCallback(this);
            }
        }
        StartHiddenTimer();
    }
    ApproachTargetValue(&mVelocity.y, -16384, 512);
}

void MultiCharacter::AdvanceHandlerAndMove() {
    if (mHandlerFunc != &MultiCharacter::AdvanceRiseOffscreen &&
        mHandlerFunc != &MultiCharacter::AdvanceFallOutThenRestart) {
        ApproachTargetValue(&mVelocity.y, gCharacterMaxFallVelocityY, gCharacterGravity);
    }
    mPos.func_ov000_020a0aac_inline(mVelocity);
    (this->*mHandlerFunc)();
    gFirstCamera->ProjectToScreen(&mPos, &mScreenPosX);
    RefreshModelMatrix();
    mModelAndAnimation.mUnk_90.func_0201feb8();
}

void MultiCharacter::DrawModelAndIndicator() {
    if (mIsVisible == 0) {
        return;
    }
    if (gCurrentCameraIndex == 1) {
        NNS_G3dMdlSetMdlDiffAll(mModelAndAnimation.mUnk_58, 0x7fff);
        NNS_G3dMdlSetMdlAmbAll(mModelAndAnimation.mUnk_58, gAmbientColorSecondCamera);
    } else {
        NNS_G3dMdlSetMdlDiffAll(mModelAndAnimation.mUnk_58, 0x7fff);
        NNS_G3dMdlSetMdlAmbAll(mModelAndAnimation.mUnk_58, gAmbientColorFirstCamera);
    }
    if (gIsCharacterIndicatorShown != 0 && mPlayerIndex == data_020887f0) {
        s16 indicatorScreenPos[2];
        gCurrentCamera->ProjectToScreen(&mPos, indicatorScreenPos);
        indicatorScreenPos[1] =
            indicatorScreenPos[1] - (((data_02080304[(gCharacterIndicatorAngle >> 4) * 2] << 2) + 0x30000) >> 12);
        if (gCurrentCameraIndex == 1) {
            indicatorScreenPos[1] = indicatorScreenPos[1] - (GetScreenGap() + 192);
        }
        s32 v2 = FX_Inv((data_02080304[(gCharacterIndicatorAngle >> 4) * 2] >> 2) + 4096);
        s32 v3 = FX_Inv((data_02080304[(gCharacterIndicatorAngle >> 4) * 2 + 1] >> 2) + 4096);
        s32 indicatorMatrix[4] = {0, 0, 0, 0};
        indicatorMatrix[3] = -v3;
        indicatorMatrix[0] = v2;
        DrawMatrixEntryOnBoth(gIndicator, indicatorScreenPos[0], indicatorScreenPos[1], -1, -1, indicatorMatrix);
    }
    mModelAndAnimation.DrawWithScale(&gCharacterDrawScale);
}

void MultiCharacter::RefreshModelMatrix() {
    func_02044814(&data_0208b6e8, mPos.x, mPos.y, mPos.z);
    func_02044888(&data_0208b6e8, mRotation.mUnk_06);
    mModelAndAnimation.mUnk_60 = data_0208b6e8;
}

UnkStruct_020391e8 MultiCharacter::ComputeScreenPos() {
    return UnkStruct_020391e8(mScreenPosX << 12, mScreenPosY << 12);
}

s32 MultiCharacter::GetPlayerIndex() {
    return mPlayerIndex;
}

UnkStruct_02039208 *MultiCharacter::GetPosition() {
    return &mPos;
}

UnkStruct_02039208 *MultiCharacter::GetVelocity() {
    return &mVelocity;
}

BOOL MultiCharacter::IsContactable() {
    return mHandlerFunc != &MultiCharacter::AdvanceHidden && mHandlerFunc != &MultiCharacter::AdvanceLaunchAfterTimer &&
           mHandlerFunc != &MultiCharacter::AdvanceLowerOffscreen &&
           mHandlerFunc != &MultiCharacter::AdvanceTimerThenRestart &&
           mHandlerFunc != &MultiCharacter::AdvanceFallOutThenRestart &&
           mHandlerFunc != &MultiCharacter::AdvanceRiseOffscreen &&
           mHandlerFunc != &MultiCharacter::AdvanceHiddenTimerThenAppear;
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
            return 0;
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
    gContactCallback = 0;
    gFallOutCallback = 0;
    return 1;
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

BOOL DoAllCharactersHidden(void) {
    for (s32 characterIndex = 0; characterIndex < gCharacterCount; characterIndex++) {
        if (gCharacters[characterIndex].mHandlerFunc != &MultiCharacter::AdvanceHidden) {
            return 0;
        }
    }
    return 1;
}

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
    gIndicator = data_ov127_020b3870;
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
                        UnkStruct_02039208 separation =
                            ComputeVectorDifference(&gCharacters[i].mPos, &gCharacters[j].mPos);
                        s32 distance = separation.func_02043e30_inline();
                        if (distance < 98304) {
                            UnkStruct_02039208 direction(separation);
                            if (direction.TryNormalize() != 0) {
                                UnkStruct_02039208 push = direction.ComputeMultiplied(98304 - distance);
                                gCharacters[i].mPos.func_ov000_020a0aac_inline(push);
                                SubtractVectorInPlace(&gCharacters[j].mPos, push);
                                gCharacters[i].mVelocity.func_ov000_020a0aac_inline(direction);
                                SubtractVectorInPlace(&gCharacters[j].mVelocity, direction);
                                if (direction.y > 2048) {
                                    UnkStruct_02039208 *v9 = &gCharacters[j].mPos;
                                    MultiCharacter *v10 = &gCharacters[i];
                                    v10->mContactPos.x = v9->x;
                                    v10->mContactPos.y = v9->y;
                                    v10->mContactPos.z = v9->z;
                                    gCharacters[i].mRequestCode = 3;
                                    gCharacters[j].mRequestCode = 4;
                                    if (gContactCallback != 0) {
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
                                    UnkStruct_02039208 *v11 = &gCharacters[i].mPos;
                                    MultiCharacter *v12 = &gCharacters[j];
                                    v12->mContactPos.x = v11->x;
                                    v12->mContactPos.y = v11->y;
                                    v12->mContactPos.z = v11->z;
                                    gCharacters[j].mRequestCode = 3;
                                    gCharacters[i].mRequestCode = 4;
                                    if (gContactCallback != 0) {
                                        gContactCallback(&gCharacters[j], &gCharacters[i]);
                                    }
                                    s32 v7 = gCharacters[i].mVelocity.y;
                                    if (v7 < 6144) {
                                        v7 = 6144;
                                    }
                                    gCharacters[j].mVelocity.y = v7;
                                    s32 v8 = gCharacters[i].mVelocity.y;
                                    if (v8 > -6144) {
                                        v8 = -6144;
                                    }
                                    gCharacters[i].mVelocity.y = v8;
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
    s32 v1 = 0;
    if (gCharacterCount > 0) {
        do {
            gCharacters[v1].DrawModelAndIndicator();
            v1++;
        } while (v1 < gCharacterCount);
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
    data_ov129_0211875c = ((s64) scaleRoot * 384 + 0x800) >> 12;
    gCharacterRequestLaunchVelocityY = ((s64) scaleRoot * 20480 + 0x800) >> 12;
}
