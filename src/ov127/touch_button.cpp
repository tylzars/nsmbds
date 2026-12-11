#include "autoload_2/sine_table.h"
#include "ov127/code_0209c96c_ov127.h"
#include "ov127/code_0209b898_ov127.h"
#include "ov127/code_0209af60_ov127.h"
#include "ov127/touch_button.h"
#include "ov127/matrix_entry.h"
#include "main/code_02007f70.h"
#include "main/code_02010094.h"
#include "registers.h"
#include "ov127/unk_types.h"
#include "ov127/touch_button_kind_chars.h"
#include "main/code_02025f50.h"
#include "autoload_2/vector.h"
#include "main/code_02022a50.h"
#include "main/code_02023f04.h"
#include "main/minigames_text_screen.h"
#include "main/code_02025f18.h"
#include "main/unk_types.h"
#include "ov127/scene.h"
#include "code_02067258.h"
#include "code_01ffc968.h"
#include "main/code_020a0edc.h"
#include "fixed12.h"
#include "ov130/window_fade.h"
#include "ov128/oam_source_entries.h"

inline TouchButtonFn TouchButton::GetAdvanceFramesThenSlideAndRockFunc() {
    return &TouchButton::AdvanceFramesThenSlideAndRock;
}

const FirstTileTable gSlotFirstTiles = {{0x380, 0x300, 0x340}};

inline TouchButtonFn TouchButton::GetDrawUnpressedEntryFunc() {
    return &TouchButton::DrawUnpressedEntry;
}

inline TouchButton::~TouchButton() {}

TouchButton gButtons[6];

inline TouchButtonFn TouchButton::GetDrawEntriesPulseFunc() {
    return &TouchButton::DrawEntriesPulse;
}

OamSourceEntry *gKindEntryLists[47] = {
    gButtonEntryLists[0],
    gButtonEntryLists[2],
    data_ov127_020b1f8c,
    data_ov127_020b1fc8,
    data_ov127_020b1fe4,
    data_ov127_020b1fb0,
    data_ov127_020b1fb8,
    data_ov127_020b1fd0,
    data_ov127_020b1f84,
    data_ov127_020b1fec,
    data_ov127_020b1fc0,
    data_ov127_020b1fd8,
    data_ov127_020b1f90,
    data_ov127_020b1fbc,
    data_ov127_020b1fcc,
    data_ov127_020b1fdc,
    data_ov127_020b1ff8,
    data_ov127_020b2000,
    data_ov127_020b1fe0,
    data_ov127_020b1ff0,
    data_ov127_020b1f94,
    data_ov127_020b1fb4,
    data_ov127_020b1fd4,
    data_ov127_020b1fe8,
    data_ov127_020b1fa0,
    data_ov127_020b1ffc,
    data_ov127_020b1f88,
    data_ov127_020b1fc4,
    gOwnParticipantEntryLists[0],
    gOwnParticipantEntryLists[1],
    gOwnParticipantEntryLists[2],
    gOwnParticipantEntryLists[3],
    gKindsAfterParticipantEntryLists[0],
    gKindsAfterParticipantEntryLists[1],
    gKindsAfterParticipantEntryLists[2],
    gKindsAfterParticipantEntryLists[3],
    gKindsAfterParticipantEntryLists[4],
    gKindsAfterParticipantEntryLists[5],
    gKindsAfterParticipantEntryLists[6],
    data_ov127_020b1fa4,
    data_ov127_020b1f80,
    data_ov127_020b1fa8,
    data_ov127_020b1fac,
    data_ov127_020b1ff4,
    data_ov127_020b1f98,
    data_ov127_020b1f9c,
    gPlayerEntryLists[0],
};

const u8 *gKindChars[47] = {gKindChars0,
                            NULL,
                            NULL,
                            data_ov127_020acd94,
                            data_ov127_020ab874,
                            data_ov127_020af540,
                            data_ov127_020adba0,
                            data_ov127_020aa95c,
                            data_ov127_020aeac0,
                            data_ov127_020aeff8,
                            data_ov127_020ad6a8,
                            data_ov127_020ad214,
                            data_ov127_020ac0a4,
                            data_ov127_020ac4d4,
                            data_ov127_020a95cc,
                            data_ov127_020ae5a4,
                            data_ov127_020ae0a0,
                            data_ov127_020b0f08,
                            data_ov127_020b07a8,
                            data_ov127_020afac4,
                            data_ov127_020aae68,
                            data_ov127_020a9434,
                            data_ov127_020a9140,
                            data_ov127_020abc8c,
                            data_ov127_020ac918,
                            data_ov127_020a9f90,
                            data_ov127_020ab490,
                            data_ov127_020a92b8,
                            gParticipantKindChars,
                            gParticipantKindChars,
                            gParticipantKindChars,
                            gParticipantKindChars,
                            gKindsAfterParticipantChars,
                            gKindsAfterParticipantChars,
                            gKindsAfterParticipantChars,
                            gKindsAfterParticipantChars,
                            gKindsAfterParticipantChars,
                            gKindsAfterParticipantChars,
                            gKindsAfterParticipantChars,
                            data_ov127_020a9964,
                            data_ov127_020a978c,
                            data_ov127_020a9b48,
                            data_ov127_020aa6e0,
                            data_ov127_020a9d60,
                            data_ov127_020aabe0,
                            data_ov127_020aa468,
                            gPlayerEntriesChars};

inline Particle::Particle() {}

inline Particle::~Particle() {}

Particle gParticles[64];

inline TouchButtonFn TouchButton::GetAdvanceGrowAndSlideThenBurstFunc() {
    return &TouchButton::AdvanceGrowAndSlideThenBurst;
}

inline ParticleFn Particle::GetAdvanceBetweenPointsFunc() {
    return &Particle::AdvanceBetweenPoints;
}

inline ParticleFn Particle::GetDrawFixedEntryFunc() {
    return &Particle::DrawFixedEntry;
}

inline TouchButtonFn TouchButton::GetAdvanceSlideThenEnableFunc() {
    return &TouchButton::AdvanceSlideThenEnable;
}

u8 gTileSlotInUse[2][3];

inline TouchButtonFn TouchButton::GetAdvanceSlideHorizontalFunc() {
    return &TouchButton::AdvanceSlideHorizontal;
}

ParticleFn gParticleAdvanceFuncs[2] = {
    Particle::GetAdvanceWithDragAndGravityFunc(),
    Particle::GetAdvanceBetweenPointsFunc(),
};

static inline BOOL AdvancePressedProgress_inline(TouchButton *touchButton) {
    if (touchButton->mHandlerFunc == &TouchButton::AdvancePressedProgress) {
        if (touchButton->mProgress == touchButton->mProgressEnd) {
            return TRUE;
        }
    }
    return FALSE;
}

inline TouchButtonFn TouchButton::GetAdvancePressedProgressFunc() {
    return &TouchButton::AdvancePressedProgress;
}

inline TouchButtonFn TouchButton::GetStartSlideFromTopFunc() {
    return &TouchButton::StartSlideFromTop;
}

inline TouchButtonFn TouchButton::GetStartSlideFromBottomFunc() {
    return &TouchButton::StartSlideFromBottom;
}

inline TouchButtonFn TouchButton::GetStartSlideFromLeftFunc() {
    return &TouchButton::StartSlideFromLeft;
}

inline TouchButtonFn TouchButton::GetStartSlideFromRightFunc() {
    return &TouchButton::StartSlideFromRight;
}

inline TouchButtonFn TouchButton::GetStartGrowThenPulseWithBurstForEntranceStyle5() {
    return &TouchButton::StartGrowThenPulseWithBurst;
}

inline TouchButtonFn TouchButton::GetDrawEntriesShrinkInThenRockForEntranceStyle7() {
    return &TouchButton::func_ov127_0209bbd8;
}

void AddToParticlePool(s32 kind, s16 frames, PlaneVector *position, PlaneVector *velocityOrStartPos,
                       PlaneVector *gravityOrEndPos, void (*arrivalFunc)()) {
    s32 i;
    if (position == NULL) {
        return;
    }
    for (i = 0; i < 64; i++) {
        if (gParticles[i].mTimer == 0) {
            gParticles[i].Start(kind, frames, position, velocityOrStartPos, gravityOrEndPos, arrivalFunc);
            return;
        }
    }
}

void Particle::Start(s32 kind, s16 frames, PlaneVector *position, PlaneVector *velocityOrStartPos,
                     PlaneVector *gravityOrEndPos, void (*arrivalFunc)()) {
    mKind = kind;
    mTimer = frames;
    mTotalFrameCounts = mTimer;
    mPos.mX = position->mX;
    mPos.mY = position->mY;
    if (velocityOrStartPos != NULL) {
        mVelocityOrStartPos.mX = velocityOrStartPos->mX;
        mVelocityOrStartPos.mY = velocityOrStartPos->mY;
    }
    if (gravityOrEndPos != NULL) {
        mGravityOrEndPos.mX = gravityOrEndPos->mX;
        mGravityOrEndPos.mY = gravityOrEndPos->mY;
    }
    mArrivalFunc = arrivalFunc;
}

void Particle::AdvanceByKind() {
    (this->*gParticleAdvanceFuncs[mKind])();
}

void Particle::AdvanceWithDragAndGravity() {
    ApproachTargetValueHalfword(&mTimer, 0, 1);
    mVelocityOrStartPos.MultiplyInPlace(0xff8);
    mVelocityOrStartPos.mX += mGravityOrEndPos.mX;
    mVelocityOrStartPos.mY += mGravityOrEndPos.mY;
    mPos.mX += mVelocityOrStartPos.mX;
    mPos.mY += mVelocityOrStartPos.mY;
}

void Particle::AdvanceBetweenPoints() {
    s32 remainingFraction;
    s32 elapsedFraction;
    if (ApproachTargetValueHalfword(&mTimer, 0, 1) && mArrivalFunc != NULL) {
        mArrivalFunc();
    }
    remainingFraction = FX_Div(mTimer << 12, mTotalFrameCounts << 12);
    elapsedFraction = FX_Div((mTotalFrameCounts - mTimer) << 12, mTotalFrameCounts << 12);
    s32 remainingSquared = MUL_FIXED12_ROUNDED(remainingFraction, remainingFraction);
    s32 heightDifference = mVelocityOrStartPos.mY - mGravityOrEndPos.mY;
    mPos.mX = MUL_FIXED12_ROUNDED(mVelocityOrStartPos.mX, remainingFraction) +
              MUL_FIXED12_ROUNDED(mGravityOrEndPos.mX, elapsedFraction);
    mPos.mY = mGravityOrEndPos.mY + MUL_FIXED12_ROUNDED(remainingSquared, heightDifference);
}

void Particle::DrawByKind() {
    (this->*gParticleDrawFuncs[mKind])();
}

void Particle::DrawEntryByTimer() {
    static void *entryLists[16] = {
        gParticleEntryLists[0], gParticleEntryLists[0], gParticleEntryLists[0], gParticleEntryLists[0],
        gParticleEntryLists[0], gParticleEntryLists[4], gParticleEntryLists[4], gParticleEntryLists[3],
        gParticleEntryLists[2], gParticleEntryLists[1], gParticleEntryLists[2], gParticleEntryLists[2],
        gParticleEntryLists[3], gParticleEntryLists[4], gParticleEntryLists[4], gParticleEntryLists[0],
    };
    DrawEntryOnScreenWithNullMatrix(entryLists[mTimer & 15], mPos.mX >> 12, mPos.mY >> 12, -1, -1);
}

inline TouchButtonFn TouchButton::GetStartGrowThenPulseWithBurstForEntranceStyle9() {
    return &TouchButton::StartGrowThenPulseWithBurst;
}

inline TouchButtonFn TouchButton::GetStartShrinkInThenRockForEntranceStyle10() {
    return &TouchButton::StartShrinkInThenRock;
}

s32 gShownPlayerMask;

inline TouchButtonFn TouchButton::GetStartSlideFromAboveScreenFunc() {
    return &TouchButton::StartSlideFromAboveScreen;
}

inline TouchButtonFn TouchButton::GetAdvanceGrowThenPulseForEntranceStyle8() {
    return &TouchButton::AdvanceGrowThenPulse;
}

inline TouchButtonFn TouchButton::GetDrawPressedEntryFunc() {
    return &TouchButton::DrawPressedEntry;
}

inline TouchButtonFn TouchButton::GetStartSlideDownAndBobFunc() {
    return &TouchButton::StartSlideDownAndBob;
}

inline TouchButtonFn TouchButton::GetAdvanceSlideDownThenBobForEntranceStyle15() {
    return &TouchButton::AdvanceSlideDownThenBob;
}

inline TouchButtonFn TouchButton::GetAdvanceSlideVerticalForEntranceStyle1() {
    return &TouchButton::func_ov127_0209c93c;
}

inline TouchButtonFn TouchButton::GetAdvanceSlideVerticalFunc() {
    return &TouchButton::AdvanceSlideVertical;
}

inline TouchButtonFn TouchButton::GetAdvanceSlideThenEnableForEntranceStyle3() {
    return &TouchButton::func_ov127_0209c8dc;
}

inline TouchButtonFn TouchButton::GetAdvanceSlideDownThenBobFromStartSlideDownAndBob() {
    return &TouchButton::AdvanceSlideDownThenBob;
}

inline TouchButtonFn TouchButton::GetAdvanceGrowThenPulseForEntranceStyle5() {
    return &TouchButton::AdvanceGrowThenPulse;
}

ParticleFn gParticleDrawFuncs[2] = {
    Particle::GetDrawEntryByTimerFunc(),
    Particle::GetDrawFixedEntryFunc(),
};

inline TouchButtonFn TouchButton::GetAdvanceShrinkInThenRockForEntranceStyle7() {
    return &TouchButton::AdvanceShrinkInThenRock;
}

inline TouchButtonFn TouchButton::GetAdvanceGrowThenPulseForEntranceStyle9() {
    return &TouchButton::AdvanceGrowThenPulse;
}

TouchButtonFn gStyleStartFuncs[16] = {
    0,
    TouchButton::GetStartSlideFromTopFunc(),
    TouchButton::GetStartSlideFromBottomFunc(),
    TouchButton::GetStartSlideFromLeftFunc(),
    TouchButton::GetStartSlideFromRightFunc(),
    TouchButton::GetStartGrowThenPulseWithBurstForEntranceStyle5(),
    TouchButton::GetStartGrowThenPulseWithBurstForEntranceStyle6(),
    TouchButton::GetStartShrinkInThenRockForEntranceStyle7(),
    TouchButton::GetStartGrowThenPulseFunc(),
    TouchButton::GetStartGrowThenPulseWithBurstForEntranceStyle9(),
    TouchButton::GetStartShrinkInThenRockForEntranceStyle10(),
    TouchButton::GetStartGrowAndSlideFunc(),
    TouchButton::GetStartSlideFromAboveScreenFunc(),
    TouchButton::GetNopHandlerFunc(),
    TouchButton::GetStartSlideFromRightAndProgressFunc(),
    TouchButton::GetStartSlideDownAndBobFunc(),
};

s16 gSlideSpeedPerCall = 0x10;

inline TouchButtonFn TouchButton::GetStartGrowAndSlideFunc() {
    return &TouchButton::StartGrowAndSlide;
}

inline TouchButtonFn TouchButton::GetStartGrowThenPulseFunc() {
    return &TouchButton::StartGrowThenPulse;
}

s32 gWasKindOneOrTwoPressed;

inline TouchButtonFn TouchButton::GetDrawEntriesAndPlayerMarkerFunc() {
    return &TouchButton::DrawEntriesAndPlayerMarker;
}

inline TouchButtonFn TouchButton::GetDrawEntriesGrowThenPulseForEntranceStyle5() {
    return &TouchButton::func_ov127_0209c464;
}

inline TouchButtonFn TouchButton::GetDrawEntriesBigGrowThenPulseFunc() {
    return &TouchButton::DrawEntriesBigGrowThenPulse;
}

s32 gIsPressEnabled = 1;

TouchButtonFn gStyleAdvanceFuncs[16] = {
    0,
    TouchButton::GetAdvanceSlideVerticalForEntranceStyle1(),
    TouchButton::GetAdvanceSlideVerticalFunc(),
    TouchButton::GetAdvanceSlideThenEnableForEntranceStyle3(),
    TouchButton::GetAdvanceSlideThenEnableFunc(),
    TouchButton::GetAdvanceGrowThenPulseForEntranceStyle5(),
    TouchButton::GetAdvanceGrowThenPulseForEntranceStyle6(),
    TouchButton::GetAdvanceShrinkInThenRockForEntranceStyle7(),
    TouchButton::GetAdvanceGrowThenPulseForEntranceStyle8(),
    TouchButton::GetAdvanceGrowThenPulseForEntranceStyle9(),
    TouchButton::GetAdvanceShrinkInThenRockForEntranceStyle10(),
    TouchButton::GetAdvanceGrowAndSlideThenBurstFunc(),
    TouchButton::GetAdvanceFramesThenSlideAndRockFunc(),
    0,
    TouchButton::GetAdvanceSlideHorizontalFunc(),
    TouchButton::GetAdvanceSlideDownThenBobForEntranceStyle15(),
};

inline TouchButtonFn TouchButton::GetDrawEntriesGrowThenPulseFunc() {
    return &TouchButton::DrawEntriesGrowThenPulse;
}

inline TouchButtonFn TouchButton::GetDrawEntriesShrinkInThenRockFunc() {
    return &TouchButton::DrawEntriesShrinkInThenRock;
}

inline TouchButtonFn TouchButton::GetNopHandlerFunc() {
    return &TouchButton::NopHandler;
}

inline TouchButtonFn TouchButton::GetDrawEntriesAndNumberFunc() {
    return &TouchButton::DrawEntriesAndNumber;
}

inline TouchButtonFn TouchButton::GetDrawEntriesBobbingFunc() {
    return &TouchButton::DrawEntriesBobbing;
}

inline ParticleFn Particle::GetDrawEntryByTimerFunc() {
    return &Particle::DrawEntryByTimer;
}

inline ParticleFn Particle::GetAdvanceWithDragAndGravityFunc() {
    return &Particle::AdvanceWithDragAndGravity;
}

inline TouchButtonFn TouchButton::GetDrawEntriesAndPlayerEntriesFunc() {
    return &TouchButton::DrawEntriesAndPlayerEntries;
}

TouchButtonFn gStyleDrawFuncs[16] = {
    0,
    0,
    0,
    0,
    0,
    TouchButton::GetDrawEntriesGrowThenPulseForEntranceStyle5(),
    TouchButton::GetDrawEntriesBigGrowThenPulseFunc(),
    TouchButton::GetDrawEntriesShrinkInThenRockForEntranceStyle7(),
    TouchButton::GetDrawEntriesGrowThenPulseForEntranceStyle8(),
    TouchButton::GetDrawEntriesGrowThenPulseFunc(),
    TouchButton::GetDrawEntriesShrinkInThenRockFunc(),
    TouchButton::GetDrawEntriesGrowAndSpreadFunc(),
    0,
    TouchButton::GetDrawEntriesAndNumberFunc(),
    0,
    TouchButton::GetDrawEntriesBobbingFunc(),
};

inline TouchButtonFn TouchButton::GetStartGrowThenPulseWithBurstForEntranceStyle6() {
    return &TouchButton::StartGrowThenPulseWithBurst;
}

inline TouchButtonFn TouchButton::GetAdvanceShrinkInThenRockForEntranceStyle10() {
    return &TouchButton::AdvanceShrinkInThenRock;
}

inline TouchButtonFn TouchButton::GetApproachProgressThenClearFunc() {
    return &TouchButton::func_ov127_0209b6a8;
}

inline TouchButtonFn TouchButton::GetStartShrinkInThenRockForEntranceStyle7() {
    return &TouchButton::StartShrinkInThenRock;
}

inline TouchButtonFn TouchButton::GetStartSlideFromRightAndProgressFunc() {
    return &TouchButton::StartSlideFromRightAndProgress;
}

inline TouchButtonFn TouchButton::GetAdvanceGrowThenPulseForEntranceStyle6() {
    return &TouchButton::AdvanceGrowThenPulse;
}

void Particle::DrawFixedEntry() {
    s32 column = mPos.mX >> 12;
    s32 row = mPos.mY >> 12;
    DrawEntryOnScreenWithNullMatrix(GetMenuLevel() == 2 ? gMultiEntryLists[2] : gOamSourceEntries[2], column, row, -1,
                                    -1);
}

void AdvanceParticlePool(void) {
    s32 i;
    Particle *particle = gParticles;
    for (i = 0; i < 64; i++) {
        if (particle->mTimer != 0) {
            particle->AdvanceByKind();
        }
        particle++;
    }
}

void DrawParticlePool(void) {
    s32 i;
    Particle *particle = gParticles;
    for (i = 0; i < 64; i++) {
        if (particle->mTimer != 0) {
            particle->DrawByKind();
        }
        particle++;
    }
}

TouchButton::TouchButton() {
    mKind = TOUCH_BUTTON_KIND_REMOVED;
}

void TouchButton::StartSlideFromTop() {
    mPos.mUnk_02 = -8;
}

void TouchButton::func_ov127_0209c93c() {
    ApproachTargetValueHalfword(&mPos.mUnk_02, mFinalPosY, 4);
}

void TouchButton::StartSlideFromBottom() {
    mPos.mUnk_02 = 200;
}

void TouchButton::AdvanceSlideVertical() {
    ApproachTargetValueHalfword(&mPos.mUnk_02, mFinalPosY, 4);
}

void TouchButton::StartSlideFromLeft() {
    mPos.mUnk_00 = -64;
}

void TouchButton::func_ov127_0209c8dc() {
    if (ApproachTargetValueHalfword(&mPos.mUnk_00, mFinalPosX, gSlideSpeedPerCall)) {
        mIsEnabled = 1;
    }
}

void TouchButton::StartSlideFromRight() {
    mPos.mUnk_00 = 320;
}

void TouchButton::AdvanceSlideThenEnable() {
    if (ApproachTargetValueHalfword(&mPos.mUnk_00, mFinalPosX, gSlideSpeedPerCall)) {
        mIsEnabled = 1;
    }
}

void TouchButton::StartGrowThenPulseWithBurst() {
    s32 i;
    mProgress = 0;
    mProgressEnd = ((mEntryCount + 1) * 4 + 30) << 12;
    if (IsKindNumberInOv128Range(gEndFadeProcess->mKindNumber) == 0) {
        return;
    }
    PlaneVector rotatingVelocity;
    rotatingVelocity.mX = 0;
    rotatingVelocity.mY = -0x2000;
    PlaneVector baseVelocity;
    baseVelocity.mX = 0;
    baseVelocity.mY = -0x1800;
    PlaneVector rotatingOffset;
    rotatingOffset.mX = 0;
    rotatingOffset.mY = -0x4000;
    PlaneVector center(mPos.mUnk_00 << 12, mPos.mUnk_02 << 12);
    static PlaneVector gravity(0, 0xc0);
    for (i = 0; i < 32; i++) {
        PlaneVector position = ComputeSum(center, &rotatingOffset.mX);
        Rotate(rotatingVelocity, 0x800);
        Rotate(rotatingOffset, 0x800);
        PlaneVector velocity = ComputeSum(baseVelocity, &rotatingVelocity.mX);
        u32 randomBits = AdvanceRandomState(&gTickSeededRandomState.mStateWord) & 0x7fffffff;
        AddToParticlePool(0, ((s32) ((randomBits >> 19) * 60) >> 12) + 90, &position, &velocity, &gravity, NULL);
    }
}

void TouchButton::AdvanceGrowThenPulse() {
    if (ApproachTargetValue(&mProgress, mProgressEnd, 0x1000)) {
        mProgress = 0x1e000;
    }
}

void TouchButton::func_ov127_0209c464() {
    if (mProgress == 0) {
        return;
    }
    OamSourceEntry *entry = mEntries;
    s32 scale;
    s32 spreadRemaining;
    if (mProgress < 0x1e000) {
        if (mProgress < 0x14000) {
            scale = MUL_FIXED12_ROUNDED(mProgress, 0x100);
            spreadRemaining = MUL_FIXED12_ROUNDED(FX_Div(scale, 0x1400), 0x1400);
        } else {
            scale = 0x1400 - MUL_FIXED12_ROUNDED(mProgress - 0x14000, 0x66);
            s32 growFraction = FX_Div(scale - 0x1000, 0x400);
            spreadRemaining = 0x1000 - growFraction + MUL_FIXED12_ROUNDED(growFraction, 0x1400);
        }
        s32 inverseScale = FX_Inv(scale);
        s32 matrix[4] = {0};
        matrix[0] = inverseScale;
        matrix[3] = inverseScale;
        spreadRemaining = 0x1000 - spreadRemaining;
        do {
            s32 entryOffset = entry->mX;
            if (entryOffset > 256) {
                entryOffset = (s16) (entryOffset - 512);
            }
            entryOffset = entryOffset * spreadRemaining;
            entryOffset = entryOffset * 16;
            s32 spreadShift = entryOffset >> 16;
            DrawMatrixEntryOnScreen(entry, mPos.mUnk_00 - spreadShift, mPos.mUnk_02, mScreen, mPriority, matrix);
        } while ((entry++)->mUnk_06 != 0xffff);
    } else {
        s32 wavePosition = (mProgress - 0x1e000) >> 2;
        s32 entryPosition = 0x1000;
        do {
            s32 distance = wavePosition - entryPosition;
            s32 inversePulse = 0x1000;
            if (distance < 0) {
                distance = -distance;
            }
            if (distance < 0x1000) {
                inversePulse += MUL_FIXED12_ROUNDED(0x1000 - distance, 0x400);
            }
            inversePulse = FX_Inv(inversePulse);
            s32 pulseMatrix[4] = {0};
            pulseMatrix[0] = inversePulse;
            pulseMatrix[3] = inversePulse;
            DrawMatrixEntryOnScreen(entry, mPos.mUnk_00, mPos.mUnk_02, mScreen, mPriority, pulseMatrix);
            entryPosition += 0x1000;
        } while ((entry++)->mUnk_06 != 0xffff);
    }
}

void TouchButton::DrawEntriesBigGrowThenPulse() {
    if (mProgress == 0) {
        return;
    }
    OamSourceEntry *entry = mEntries;
    s32 scale;
    s32 spreadRemaining;
    if (mProgress < 0x1e000) {
        if (mProgress < 0x14000) {
            scale = MUL_FIXED12_ROUNDED(mProgress, 0x133);
            spreadRemaining = MUL_FIXED12_ROUNDED(FX_Div(scale, 0x1800), 0x1400);
        } else {
            scale = 0x1800 - MUL_FIXED12_ROUNDED(mProgress - 0x14000, 0xcc);
            s32 growFraction = FX_Div(scale - 0x1000, 0x800);
            spreadRemaining = 0x1000 - growFraction + MUL_FIXED12_ROUNDED(growFraction, 0x1400);
        }
        s32 inverseScale = FX_Inv(scale);
        s32 matrix[4] = {0};
        matrix[0] = inverseScale;
        matrix[3] = inverseScale;
        spreadRemaining = 0x1000 - spreadRemaining;
        do {
            s32 entryOffset = entry->mX;
            if (entryOffset > 256) {
                entryOffset = (s16) (entryOffset - 512);
            }
            entryOffset = entryOffset * spreadRemaining;
            entryOffset = entryOffset * 16;
            s32 spreadShift = entryOffset >> 16;
            DrawMatrixEntryOnScreen(entry, mPos.mUnk_00 - spreadShift, mPos.mUnk_02, mScreen, mPriority, matrix);
        } while ((entry++)->mUnk_06 != 0xffff);
    } else {
        s32 wavePosition = (mProgress - 0x1e000) >> 2;
        s32 entryPosition = 0x1000;
        do {
            s32 distance = wavePosition - entryPosition;
            s32 inversePulse = 0x1000;
            if (distance < 0) {
                distance = -distance;
            }
            if (distance < 0x1000) {
                inversePulse += MUL_FIXED12_ROUNDED(0x1000 - distance, 0x800);
            }
            inversePulse = FX_Inv(inversePulse);
            s32 pulseMatrix[4] = {0};
            pulseMatrix[0] = inversePulse;
            pulseMatrix[3] = inversePulse;
            DrawMatrixEntryOnScreen(entry, mPos.mUnk_00, mPos.mUnk_02, mScreen, mPriority, pulseMatrix);
            entryPosition += 0x1000;
        } while ((entry++)->mUnk_06 != 0xffff);
    }
}

void TouchButton::DrawEntriesGrowThenPulse() {
    if (mProgress == 0) {
        return;
    }
    OamSourceEntry *entry = mEntries;
    s32 scale;
    s32 spreadRemaining;
    if (mProgress < 0x1e000) {
        if (mProgress < 0x14000) {
            scale = MUL_FIXED12_ROUNDED(mProgress, 0x100);
            spreadRemaining = MUL_FIXED12_ROUNDED(FX_Div(scale, 0x1400), 0x1400);
        } else {
            scale = 0x1400 - MUL_FIXED12_ROUNDED(mProgress - 0x14000, 0x66);
            s32 growFraction = FX_Div(scale - 0x1000, 0x400);
            spreadRemaining = 0x1000 - growFraction + MUL_FIXED12_ROUNDED(growFraction, 0x1400);
        }
        s32 inverseScale = FX_Inv(scale);
        s32 matrix[4] = {0};
        matrix[0] = inverseScale;
        matrix[3] = inverseScale;
        spreadRemaining = 0x1000 - spreadRemaining;
        do {
            s32 entryOffset = entry->mX;
            if (entryOffset > 256) {
                entryOffset = (s16) (entryOffset - 512);
            }
            entryOffset = entryOffset * spreadRemaining;
            s32 spreadShift = entryOffset * 16 >> 16;
            DrawMatrixEntryOnScreen(entry, mPos.mUnk_00 - spreadShift, mPos.mUnk_02, mScreen, mPriority, matrix);
        } while ((entry++)->mUnk_06 != 0xffff);
    } else {
        s32 wavePosition = (mProgress - 0x1e000) >> 2;
        s32 entryPosition = 0x1000;
        do {
            s32 distance = wavePosition - entryPosition;
            s32 inversePulse = 0x1000;
            if (distance < 0) {
                distance = -distance;
            }
            if (distance < 0x1000) {
                inversePulse += MUL_FIXED12_ROUNDED(0x1000 - distance, 0x400);
            }
            inversePulse = FX_Inv(inversePulse);
            s32 pulseMatrix[4] = {0};
            pulseMatrix[0] = inversePulse;
            pulseMatrix[3] = inversePulse;
            DrawMatrixEntryOnScreen(entry, mPos.mUnk_00, mPos.mUnk_02, mScreen, mPriority, pulseMatrix);
            entryPosition += 0x1000;
        } while ((entry++)->mUnk_06 != 0xffff);
    }
}

void TouchButton::StartGrowThenPulse() {
    mProgress = 0;
    mProgressEnd = ((mEntryCount + 1) * 4 + 30) << 12;
}

void TouchButton::DrawEntries() {
    DrawEntriesOnScreen(mEntries, mPos.mUnk_00, mPos.mUnk_02, mScreen, mPriority);
}

void TouchButton::StartPressed() {
    gIsPressEnabled = 0;
    switch (mKind) {
        case TOUCH_BUTTON_KIND_TITLE_BUTTON:
            StartSound(NCS_SE_SYS_TITLE_BUTTON);
            break;
        case 1:
        case 2:
            StartSound(NCS_SE_SYS_TITLE_RETBUTTON);
            break;
    }
    mProgress = 0;
    mProgressEnd = 0x10000;
    mHandlerFunc = GetAdvancePressedProgressFunc();
    mDrawFunc = GetDrawPressedEntryFunc();
}

void TouchButton::AdvancePressedProgress() {
    ApproachTargetValue(&mProgress, mProgressEnd, 0x1000);
}

void TouchButton::DrawUnpressedEntry() {
    DrawEntriesOnScreen(gButtonEntryLists[mKind == TOUCH_BUTTON_KIND_TITLE_BUTTON ? 0 : 2], mPos.mUnk_00, mPos.mUnk_02,
                        mScreen, mPriority);
}

void TouchButton::DrawPressedEntry() {
    DrawEntriesOnScreen(gButtonEntryLists[mKind == TOUCH_BUTTON_KIND_TITLE_BUTTON ? 1 : 3], mPos.mUnk_00, mPos.mUnk_02,
                        mScreen, mPriority);
}

BOOL TouchButton::IsPressFinished() {
    return AdvancePressedProgress_inline(this);
}

void TouchButton::StartShrinkInThenRock() {
    mProgress = 0;
    mProgressEnd = 0x27000;
}

void TouchButton::AdvanceShrinkInThenRock() {
    if (ApproachTargetValue(&mProgress, mProgressEnd, 0x1000)) {
        mProgress = 0x18000;
    }
}

void TouchButton::func_ov127_0209bbd8() {
    if (mProgress == 0) {
        return;
    }
    OamSourceEntry *entry = mEntries;
    if (mProgress < 0x18000) {
        s32 scale = 0x2000;
        s32 inverseScale;
        if (mProgress >= 0x14000) {
            inverseScale = 0x1000;
        } else {
            scale -= MUL_FIXED12_ROUNDED(mProgress, FX_Div(0x1000, 0x18000));
            inverseScale = FX_Inv(scale);
        }
        s32 scaleMatrix[4] = {0};
        scaleMatrix[0] = inverseScale;
        scaleMatrix[3] = inverseScale;
        do {
            DrawMatrixEntryOnScreen(entry, mPos.mUnk_00, mPos.mUnk_02, mScreen, mPriority, scaleMatrix);
        } while ((entry++)->mUnk_06 != 0xffff);
    } else {
        u16 angle = mProgress - 0x18000;
        do {
            s32 rockMatrix[4];
            s32 tableValue = MUL_FIXED12_ROUNDED(data_02080304[(angle >> 4) * 2], 0x800);
            s32 tableIndex = ((u16) tableValue >> 4) * 2;
            s32 rockCosine = MUL_FIXED12_ROUNDED(data_02080304[tableIndex + 1], 0x1000);
            tableValue = MUL_FIXED12_ROUNDED(data_02080304[tableIndex], 0x1000);
            rockMatrix[0] = rockCosine;
            rockMatrix[3] = rockCosine;
            rockMatrix[1] = tableValue;
            rockMatrix[2] = -tableValue;
            DrawMatrixEntryOnScreen(entry, mPos.mUnk_00, mPos.mUnk_02, mScreen, mPriority, rockMatrix);
            angle += 0x4000;
        } while ((entry++)->mUnk_06 != 0xffff);
    }
}

void TouchButton::DrawEntriesShrinkInThenRock() {
    if (mProgress == 0) {
        return;
    }
    OamSourceEntry *entry = mEntries;
    if (mProgress < 0x18000) {
        s32 scale = 0x2000;
        s32 inverseScale;
        if (mProgress >= 0x14000) {
            inverseScale = 0x1000;
        } else {
            scale -= MUL_FIXED12_ROUNDED(mProgress, FX_Div(0x1000, 0x18000));
            inverseScale = FX_Inv(scale);
        }
        s32 scaleMatrix[4] = {0};
        scaleMatrix[0] = inverseScale;
        scaleMatrix[3] = inverseScale;
        do {
            DrawMatrixEntryOnScreen(entry, mPos.mUnk_00, mPos.mUnk_02, mScreen, mPriority, scaleMatrix);
        } while ((entry++)->mUnk_06 != 0xffff);
    } else {
        u16 angle = mProgress - 0x18000;
        do {
            s32 rockMatrix[4];
            s32 tableValue = MUL_FIXED12_ROUNDED(data_02080304[(angle >> 4) * 2], 0x800);
            s32 tableIndex = ((u16) tableValue >> 4) * 2;
            s32 rockCosine = MUL_FIXED12_ROUNDED(data_02080304[tableIndex + 1], 0x1000);
            tableValue = MUL_FIXED12_ROUNDED(data_02080304[tableIndex], 0x1000);
            rockMatrix[0] = rockCosine;
            rockMatrix[3] = rockCosine;
            rockMatrix[1] = tableValue;
            rockMatrix[2] = -tableValue;
            DrawMatrixEntryOnScreen(entry, mPos.mUnk_00, mPos.mUnk_02, mScreen, mPriority, rockMatrix);
            angle += 0x4000;
        } while ((entry++)->mUnk_06 != 0xffff);
    }
}

void TouchButton::StartGrowAndSlide() {
    mProgress = 0;
    mProgressEnd = 0x14000;
    mPos.mUnk_02 = 0x60;
}

void TouchButton::AdvanceGrowAndSlideThenBurst() {
    ApproachTargetValue(&mProgress, mProgressEnd, 0x1000);
    if (ApproachTargetValueHalfword(&mPos.mUnk_02, mFinalPosY, 16)) {
        StartPulseWithBurst();
    }
}

void TouchButton::DrawEntriesGrowAndSpread() {
    s32 scale;
    OamSourceEntry *entry;
    s32 spreadRemaining;
    s32 inverseScale;
    u32 spreadFraction;
    s32 spreadShift;
    s32 scaledOffset;
    if (mProgress == 0) {
        return;
    }
    scale = ((s64) mProgress * 0xcc + 0x800 >> 12);
    entry = mEntries;
    spreadFraction = ((s64) FX_Div(scale, 0x1000) * 0x1000 + 0x800 >> 12);
    spreadRemaining = spreadFraction;
    inverseScale = FX_Inv(scale);
    s32 matrix[4] = {0};
    matrix[0] = inverseScale;
    matrix[3] = inverseScale;
    spreadRemaining = 0x1000 - spreadRemaining;
    do {
        s32 entryOffset;
        entryOffset = entry->mX;
        if (entryOffset > 256) {
            entryOffset = (s16) (entryOffset - 512);
        }
        scaledOffset = entryOffset * spreadRemaining;
        scaledOffset = (s32) scaledOffset;
        spreadShift = scaledOffset * 16;
        spreadShift = spreadShift >> 16;
        DrawMatrixEntryOnScreen(entry, mPos.mUnk_00 - spreadShift, mPos.mUnk_02, mScreen, mPriority, matrix);
    } while ((entry++)->mUnk_06 != 0xffff);
}

void TouchButton::StartPulseWithBurst() {
    s32 i;
    mProgress = 0;
    mProgressEnd = (mEntryCount + 1) << 14;
    mHandlerFunc = GetApproachProgressThenClearFunc();
    mDrawFunc = GetDrawEntriesPulseFunc();
    PlaneVector rotatingVelocity;
    rotatingVelocity.mX = 0;
    rotatingVelocity.mY = -0x2000;
    PlaneVector baseVelocity;
    baseVelocity.mX = 0;
    baseVelocity.mY = -0x1800;
    PlaneVector rotatingOffset;
    rotatingOffset.mX = 0;
    rotatingOffset.mY = -0x4000;
    PlaneVector center(mPos.mUnk_00 << 12, mPos.mUnk_02 << 12);
    static PlaneVector gravity(0, 0xc0);
    for (i = 0; i < 32; i++) {
        PlaneVector position = ComputeSum(center, &rotatingOffset.mX);
        Rotate(rotatingVelocity, 0x800);
        Rotate(rotatingOffset, 0x800);
        PlaneVector velocity = ComputeSum(baseVelocity, &rotatingVelocity.mX);
        u32 randomBits = AdvanceRandomState(&gTickSeededRandomState.mStateWord) & 0x7fffffff;
        AddToParticlePool(0, ((s32) ((randomBits >> 19) * 60) >> 12) + 90, &position, &velocity, &gravity, NULL);
    }
}

inline TouchButtonFn TouchButton::GetAdvanceProgressCycleFunc() {
    return &TouchButton::AdvanceProgressCycle;
}

inline TouchButtonFn TouchButton::GetDrawEntriesGrowThenPulseForEntranceStyle8() {
    return &TouchButton::func_ov127_0209c464;
}

inline TouchButtonFn TouchButton::GetDrawEntriesRockingFunc() {
    return &TouchButton::DrawEntriesRocking;
}

inline TouchButtonFn TouchButton::GetDrawEntriesGrowAndSpreadFunc() {
    return &TouchButton::DrawEntriesGrowAndSpread;
}

void TouchButton::func_ov127_0209b6a8() {
    if (ApproachTargetValue(&mProgress, mProgressEnd, 0x1000)) {
        mProgress = 0;
    }
}

void TouchButton::DrawEntriesPulse() {
    OamSourceEntry *entry = mEntries;
    s32 wavePosition = mProgress >> 2;
    s32 entryPosition = 0x1000;
    s32 distance;
    s32 inverseScale;
    do {
        distance = wavePosition - entryPosition;
        inverseScale = 0x1000;
        if (distance < 0) {
            distance = -distance;
        }
        if (distance < 0x1000) {
            inverseScale += (s32) (((s64) (0x1000 - distance) * 0x400 + 0x800) >> 12);
        }
        inverseScale = FX_Inv(inverseScale);
        s32 matrix[4] = {0};
        matrix[0] = inverseScale;
        matrix[3] = inverseScale;
        DrawMatrixEntryOnScreen(entry, mPos.mUnk_00, mPos.mUnk_02, mScreen, mPriority, matrix);
        entryPosition += 0x1000;
    } while ((entry++)->mUnk_06 != 0xffff);
}

void TouchButton::StartSlideFromAboveScreen() {
    mProgress = 0;
    mPos.mUnk_02 = -(gScreenGap + 0x60);
}

void TouchButton::AdvanceFramesThenSlideAndRock() {
    if (mProgress < 48) {
        mProgress++;
        return;
    }
    if (ApproachTargetValueHalfword(&mPos.mUnk_02, mFinalPosY, 16)) {
        EnterRockingState();
    }
}

void TouchButton::EnterRockingState() {
    mProgress = 0;
    mProgressEnd = 0x27000;
    mHandlerFunc = GetAdvanceProgressCycleFunc();
    mDrawFunc = GetDrawEntriesRockingFunc();
}

void TouchButton::AdvanceProgressCycle() {
    if (ApproachTargetValue(&mProgress, mProgressEnd, 0x1000)) {
        mProgress = 0;
    }
}

void TouchButton::DrawEntriesRocking() {
    OamSourceEntry *entry = mEntries;
    s32 angle = (u16) mProgress;
    s32 matrix[4];
    s32 rockAngle;
    s32 rockSine;
    do {
        s32 tableValue = data_02080304[(angle >> 4) * 2];
        rockAngle = ((s64) tableValue * 0x800 + 0x800) >> 12;
        tableValue = data_02080304[((u16) rockAngle >> 4) * 2 + 1];
        rockSine = data_02080304[((u16) rockAngle >> 4) * 2];
        matrix[0] = ((s64) tableValue * 0x1000 + 0x800) >> 12;
        matrix[3] = matrix[0];
        matrix[1] = ((s64) rockSine * 0x1000 + 0x800) >> 12;
        matrix[2] = -matrix[1];
        DrawMatrixEntryOnScreen(entry, mPos.mUnk_00, mPos.mUnk_02, mScreen, mPriority, matrix);
        angle = (u16) (angle + 0x4000);
    } while ((entry++)->mUnk_06 != 0xffff);
}

void TouchButton::NopHandler() {}

void TouchButton::DrawEntriesAndNumber() {
    s32 number;
    s32 currentColumn;
    s32 numberColumn = mEntries->mX;
    s32 numberWidth;
    s32 power;
    s32 labelColumn;
    currentColumn = mPos.mUnk_00;
    currentColumn = (s16) currentColumn;
    currentColumn = (u32) currentColumn;
    number = GetActiveSceneRoundIndex() + 1;
    number = (s32) number;
    if (numberColumn > 256) {
        numberColumn -= 512;
    }
    if (numberColumn < 0) {
        numberColumn = -numberColumn;
    }
    numberColumn = mPos.mUnk_00 + numberColumn + 16;
    numberWidth = 16;
    power = 1;
    if (number > 1) {
        do {
            power = power * 10;
            numberWidth += 16;
        } while (power < number);
    }
    numberColumn -= numberWidth >> 1;
    labelColumn = currentColumn - (numberWidth >> 1);
    labelColumn = (s32) labelColumn;
    DrawEntriesOnScreen(mEntries, labelColumn, mPos.mUnk_02, mScreen, mPriority);
    DrawNumberUncapped(numberColumn, mPos.mUnk_02, number, mScreen, mPriority, 2, 0);
}

void TouchButton::StartSlideFromRightAndProgress() {
    mPos.mUnk_00 = 320;
    mProgress = 0;
    mProgressEnd = 30;
}

void TouchButton::AdvanceSlideHorizontal() {
    ApproachTargetValueHalfword(&mPos.mUnk_00, mFinalPosX, gSlideSpeedPerCall);
}

void TouchButton::DrawEntriesAndPlayerMarker() {
    s32 player = mKind - TOUCH_BUTTON_KIND_PARTICIPANT_FIRST;
    s32 entryOffset = mEntries->mX;
    s32 markerColumn;
    s32 shiftedColumn;
    if (entryOffset > 256) {
        entryOffset -= 512;
    }
    shiftedColumn = mPos.mUnk_00 + entryOffset;
    entryOffset = shiftedColumn;
    if (gRegionCode == REGION_CODE_J) {
        markerColumn = entryOffset - 16;
    } else {
        markerColumn = entryOffset - 12;
    }
    DrawEntriesOnScreen(mEntries, mPos.mUnk_00, mPos.mUnk_02, mScreen, mPriority);
    DrawEntriesOnScreen(data_ov127_020b6ef0[player], markerColumn, mPos.mUnk_02, mScreen, mPriority);
}

void TouchButton::DrawEntriesAndPlayerEntries() {
    Unk020b7260A drawPositions[2];
    s16 entryOffset;
    s32 playerCount;
    s32 placedCount;
    s32 entryColumn;
    s32 playerMask;
    s32 i;
    ((Unk020b7260A *) drawPositions)->mUnk_00 = mPos.mUnk_00;
    drawPositions[0].mUnk_02 = mPos.mUnk_02;
    drawPositions[1].mUnk_00 = mPos.mUnk_00;
    drawPositions[1].mUnk_02 = mPos.mUnk_02;
    DrawEntriesOnScreen(mEntries, drawPositions[0].mUnk_00, drawPositions[0].mUnk_02 + 16, mScreen, mPriority);
    playerCount = 0;
    entryOffset = mEntryCount;
    playerMask = gShownPlayerMask;
    placedCount = 0;
    entryColumn = 32;
    for (i = 0; i < 4; i++) {
        if (playerMask & (1 << i)) {
            playerCount++;
            entryColumn -= 32;
        }
    }
    if (gRegionCode != REGION_CODE_J) {
        entryColumn -= 8;
    }
    for (i = 0; i < 4; i++) {
        if (playerMask & (1 << i)) {
            DrawEntriesOnScreen(&mEntries[entryOffset], drawPositions[1].mUnk_00 + entryColumn,
                                drawPositions[1].mUnk_02 - 16, mScreen, mPriority);
            placedCount++;
            entryOffset = entryOffset + mPlayerEntryCounts[i];
            if (gRegionCode != REGION_CODE_J) {
                if (playerCount - 1 == placedCount) {
                    DrawEntriesOnScreen(&mEntries[entryOffset], drawPositions[1].mUnk_00 + entryColumn + 41,
                                        drawPositions[1].mUnk_02 - 16, mScreen, mPriority);
                    entryColumn += 16;
                    entryOffset = entryOffset + mAfterPlayerEntryCount;
                } else if (playerCount > 2 && playerCount != placedCount) {
                    DrawEntriesOnScreen(&mEntries[mTrailingEntryIndex], drawPositions[1].mUnk_00 + entryColumn + 32,
                                        drawPositions[1].mUnk_02 - 10, mScreen, mPriority);
                }
            }
            entryColumn += 64;
        }
    }
}

void TouchButton::StartSlideDownAndBob() {
    mProgress = 0;
    mProgressEnd = 0x8000;
    mPos.mUnk_02 = -32;
    if (mScreen == -1) {
        mScreen = 0;
    }
    mHandlerFunc = GetAdvanceSlideDownThenBobFromStartSlideDownAndBob();
}

void TouchButton::AdvanceSlideDownThenBob() {
    if (ApproachTargetValueHalfword(&mPos.mUnk_02, mFinalPosY, 8)) {
        ApproachTargetValue(&mProgress, mProgressEnd, 0x800);
    }
}

void TouchButton::DrawEntriesBobbing() {
    Unk020b7260A positions[2];
    ((Unk020b7260A *) positions)->mUnk_00 = mPos.mUnk_00;
    positions[0].mUnk_02 = mPos.mUnk_02;
    positions[1].mUnk_00 = mPos.mUnk_00;
    positions[1].mUnk_02 = mPos.mUnk_02;
    if (mProgress != mProgressEnd && mProgress != 0) {
        positions[0].mUnk_02 -= data_02080304[((u16) mProgress >> 4) * 2] >> 11;
        positions[1].mUnk_02 -= data_02080304[((u16) (mProgress - 0x4000) >> 4) * 2] >> 11;
    } else if (mProgress == 0) {
        positions[1].mUnk_02 -= data_02080304[0x1800] >> 11;
    }
    DrawEntriesOnScreen(mEntries, positions[0].mUnk_00, positions[0].mUnk_02, mScreen, mPriority);
}

void TouchButton::Open(s32 kind, s32 column, s32 row, s32 screen, s32 priority, s16 entranceStyle) {
    u8 *primaryVram;
    u8 *secondaryVram;
    OamSourceEntry *entryList;
    FirstTileTable slotFirstTiles;
    s32 i;

    secondaryVram = NULL;
    if (gActiveScene->GetScreenMode() == 2) {
        primaryVram = OBJ_VRAM_U8;
    } else if (screen == 0) {
        if (((reg_GX_POWCNT & 0x8000) >> 15) == 1) {
            primaryVram = SUB_OBJ_VRAM_U8;
        } else {
            primaryVram = OBJ_VRAM_U8;
        }
    } else if (screen == 1) {
        if (((reg_GX_POWCNT & 0x8000) >> 15) == 1) {
            primaryVram = OBJ_VRAM_U8;
        } else {
            primaryVram = SUB_OBJ_VRAM_U8;
        }
    } else {
        primaryVram = SUB_OBJ_VRAM_U8;
        secondaryVram = OBJ_VRAM_U8;
    }

    switch (kind) {
        case TOUCH_BUTTON_KIND_TITLE_BUTTON:
            mUsesTwoTileSlots = 1;
            if (primaryVram != NULL) {
                UncompressToHalfwords(gKindChars[kind], primaryVram + 0x6000);
            }
            if (secondaryVram != NULL) {
                UncompressToHalfwords(gKindChars[kind], secondaryVram + 0x6000);
            }
            mFirstTileSlot = 1;
            SetTileSlotInUse(screen, 1);
            SetTileSlotInUse(screen, 2);
            break;
        case 1:
        case 2:
            break;
        case 3:
        case 4:
        case 5:
        case 6:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
        case 23:
        case 26:
        case TOUCH_BUTTON_KIND_PLAYER_ENTRIES:
            mUsesTwoTileSlots = 1;
            if (IsTileSlotInUse(screen, 0) == 0) {
                if (primaryVram != NULL) {
                    UncompressToHalfwords(gKindChars[kind], primaryVram + 0x7000);
                }
                if (secondaryVram != NULL) {
                    UncompressToHalfwords(gKindChars[kind], secondaryVram + 0x7000);
                }
                mFirstTileSlot = 0;
                SetTileSlotInUse(screen, 0);
                break;
            }
            if (IsTileSlotInUse(screen, 1) != 0) {
                return;
            }
            if (IsTileSlotInUse(screen, 2) != 0) {
                return;
            }
            if (primaryVram != NULL) {
                UncompressToHalfwords(gKindChars[kind], primaryVram + 0x6000);
            }
            if (secondaryVram != NULL) {
                UncompressToHalfwords(gKindChars[kind], secondaryVram + 0x6000);
            }
            mFirstTileSlot = 1;
            SetTileSlotInUse(screen, 1);
            SetTileSlotInUse(screen, 2);
            break;
        default:
            mUsesTwoTileSlots = 0;
            if (IsTileSlotInUse(screen, 1) == 0) {
                if (primaryVram != NULL) {
                    UncompressToHalfwords(gKindChars[kind], primaryVram + 0x6000);
                }
                if (secondaryVram != NULL) {
                    UncompressToHalfwords(gKindChars[kind], secondaryVram + 0x6000);
                }
                mFirstTileSlot = 1;
                SetTileSlotInUse(screen, 1);
                break;
            }
            if (IsTileSlotInUse(screen, 2) == 0) {
                if (primaryVram != NULL) {
                    UncompressToHalfwords(gKindChars[kind], primaryVram + 0x6800);
                }
                if (secondaryVram != NULL) {
                    UncompressToHalfwords(gKindChars[kind], secondaryVram + 0x6800);
                }
                mFirstTileSlot = 2;
                SetTileSlotInUse(screen, 2);
                break;
            }
            if (IsTileSlotInUse(screen, 0) != 0) {
                return;
            }
            if (primaryVram != NULL) {
                UncompressToHalfwords(gKindChars[kind], primaryVram + 0x7000);
            }
            if (secondaryVram != NULL) {
                UncompressToHalfwords(gKindChars[kind], secondaryVram + 0x7000);
            }
            mFirstTileSlot = 0;
            SetTileSlotInUse(screen, 0);
            break;
    }

    mIsShown = 1;
    mKind = kind;
    mPos.mUnk_00 = column;
    mPos.mUnk_02 = row;
    mFinalPosX = mPos.mUnk_00;
    mFinalPosY = mPos.mUnk_02;
    mScreen = screen;
    mPriority = priority;
    mIsEnabled = 0;
    if (entranceStyle != 16) {
        mEntranceStyle = entranceStyle;
    } else {
        switch (kind) {
            case 12:
                mEntranceStyle = 8;
                break;
            case 3:
            case 4:
            case 5:
            case 6:
                mEntranceStyle = 9;
                break;
            case 8:
            case 15:
                mEntranceStyle = 10;
                break;
            case 0:
                mEntranceStyle = 3;
                break;
            case 1:
            case 2:
                mEntranceStyle = 4;
                break;
            case 14:
                mEntranceStyle = 13;
                break;
            default:
                mEntranceStyle = 0;
                break;
        }
    }

    entryList = gKindEntryLists[mKind];
    if (mKind >= TOUCH_BUTTON_KIND_PARTICIPANT_FIRST && mKind <= TOUCH_BUTTON_KIND_PARTICIPANT_LAST) {
        i = mKind - TOUCH_BUTTON_KIND_PARTICIPANT_FIRST;
        if (i == gOwnParticipantIndex) {
            StartSound2(NCS_SE_VS_PLAYER_YOU);
            entryList = gOwnParticipantEntryLists[i];
        } else {
            StartSound2(NCS_SE_VS_PLAYER_OTHERS);
            entryList = gOtherParticipantEntryLists[i];
        }
    } else if (mKind == TOUCH_BUTTON_KIND_PLAYER_PASS) {
        StartSound2(NCS_SE_VS_PLAYER_PASS);
    }

    slotFirstTiles = gSlotFirstTiles;
    mEntryCount = CopyEntriesWithTileOffset(entryList, mEntries, slotFirstTiles.mUnk_00[mFirstTileSlot]);

    if (gStyleStartFuncs[mEntranceStyle] != 0) {
        (this->*gStyleStartFuncs[mEntranceStyle])();
    }
    mHandlerFunc = gStyleAdvanceFuncs[mEntranceStyle];
    mDrawFunc = gStyleDrawFuncs[mEntranceStyle];

    if (mKind >= TOUCH_BUTTON_KIND_PARTICIPANT_FIRST && mKind <= TOUCH_BUTTON_KIND_PARTICIPANT_LAST) {
        if (mKind - TOUCH_BUTTON_KIND_PARTICIPANT_FIRST == gOwnParticipantIndex) {
            return;
        }
        mDrawFunc = GetDrawEntriesAndPlayerMarkerFunc();
        return;
    }
    if ((u32) mKind <= 2) {
        mDrawFunc = GetDrawUnpressedEntryFunc();
        return;
    }
    if (mKind != TOUCH_BUTTON_KIND_PLAYER_ENTRIES) {
        return;
    }

    {
        s32 firstTile = slotFirstTiles.mUnk_00[mFirstTileSlot];
        s32 playerMask = gShownPlayerMask;
        s32 playerCount = 0;
        s32 placedCount = 0;
        s16 entryOffset;
        OamSourceEntry **playerLists = gPlayerEntryLists;

        mDrawFunc = GetDrawEntriesAndPlayerEntriesFunc();
        for (i = 0; i < 4; i++) {
            if ((playerMask & (1 << i)) != 0) {
                playerCount++;
            }
        }
        if (playerCount > 1) {
            mEntryCount = CopyEntriesWithTileOffset(playerLists[0], mEntries, firstTile);
        } else {
            mEntryCount = CopyEntriesWithTileOffset(playerLists[1], mEntries, firstTile);
        }
        entryOffset = mEntryCount;
        for (i = 0; i < 4; i++) {
            if ((playerMask & (1 << i)) != 0) {
                mPlayerEntryCounts[i] =
                    CopyEntriesWithTileOffset(playerLists[i + 2], &mEntries[entryOffset], firstTile);
                placedCount++;
                entryOffset = entryOffset + mPlayerEntryCounts[i];
                if (gRegionCode != REGION_CODE_J && playerCount - 1 == placedCount) {
                    mAfterPlayerEntryCount =
                        CopyEntriesWithTileOffset(playerLists[6], &mEntries[entryOffset], firstTile);
                    entryOffset = entryOffset + mAfterPlayerEntryCount;
                }
            }
        }
        if (gRegionCode == REGION_CODE_J) {
            return;
        }
        if (playerCount <= 2) {
            return;
        }
        mTrailingEntryIndex = entryOffset;
        CopyEntriesWithTileOffset(playerLists[7], &mEntries[entryOffset], firstTile);
    }
}
