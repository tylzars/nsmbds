#include "autoload_2/data_02080304.h"
#include "ov127/code_0209c96c_ov127.h"
#include "ov127/code_0209b898_ov127.h"
#include "ov127/code_0209af60_ov127.h"
#include "ov127/code_0209a798_ov127.h"
#include "ov127/code_02099c38_ov127.h"
#include "main/code_02007f70.h"
#include "main/code_02010094.h"
#include "registers.h"
#include "ov127/unk_types.h"
#include "ov127/code_020a9140_ov127.h"
#include "main/code_02025f50.h"
#include "autoload_2/code_02043fe0.h"
#include "main/code_02022a50.h"
#include "main/code_02023f04.h"
#include "main/code_02023f80.h"
#include "main/code_02025f18.h"
#include "main/unk_types.h"
#include "ov127/code_020986e0_ov127.h"
#include "code_02067258.h"
#include "code_01ffc968.h"

extern u8 data_ov130_021391cc[];

static inline Unk020b7a10Fn AdvanceBetweenPoints_inline();
static inline Unk020b7260Fn StartSlideFromRight_inline();
static inline Unk020b7260Fn NopHandler_inline();
static inline Unk020b7260Fn StartSlideDownAndBob_inline();
static inline Unk020b7260Fn AdvanceGrowThenPulse_inline3();
static inline Unk020b7260Fn StartSlideFromRightAndProgress_inline();
static inline Unk020b7260Fn AdvanceGrowThenPulse_inline4();
static inline Unk020b7a10Fn DrawEntryByTimer_inline();
static inline Unk020b7260Fn DrawEntriesGrowAndSpread_inline();
static inline Unk020b7260Fn AdvanceSlideThenEnable_inline();
static inline Unk020b7260Fn AdvancePressedProgress_inline();
static inline BOOL AdvancePressedProgress_inline2(TouchButton *param_0);
static inline Unk020b7260Fn AdvanceProgressCycle_inline();
static inline Unk020b7a10Fn AdvanceWithDragAndGravity_inline();

const Unk020a6d00 gSlotFirstTiles = {{0x380, 0x300, 0x340}};
s16 gSlideSpeedPerCall = 0x10;
s32 gIsPressEnabled = 1;
const u8 *gKindChars[47] = {data_ov130_021391cc,
                            0,
                            0,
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
                            data_ov127_020aa1f8,
                            data_ov127_020aa1f8,
                            data_ov127_020aa1f8,
                            data_ov127_020aa1f8,
                            data_ov127_020ab14c,
                            data_ov127_020ab14c,
                            data_ov127_020ab14c,
                            data_ov127_020ab14c,
                            data_ov127_020ab14c,
                            data_ov127_020ab14c,
                            data_ov127_020ab14c,
                            data_ov127_020a9964,
                            data_ov127_020a978c,
                            data_ov127_020a9b48,
                            data_ov127_020aa6e0,
                            data_ov127_020a9d60,
                            data_ov127_020aabe0,
                            data_ov127_020aa468,
                            data_ov127_020b0084};
s32 gShownPlayerMask;
s32 gWasKindOneOrTwoPressed;
u8 gTileSlotInUse[2][3];

TouchButton gButtons[6];

Unk0200bed4A *gKindEntryLists[47] = {
    data_ov127_020b1d10[0], data_ov127_020b1d10[2], data_ov127_020b1f8c,    data_ov127_020b1fc8,
    data_ov127_020b1fe4,    data_ov127_020b1fb0,    data_ov127_020b1fb8,    data_ov127_020b1fd0,
    data_ov127_020b1f84,    data_ov127_020b1fec,    data_ov127_020b1fc0,    data_ov127_020b1fd8,
    data_ov127_020b1f90,    data_ov127_020b1fbc,    data_ov127_020b1fcc,    data_ov127_020b1fdc,
    data_ov127_020b1ff8,    data_ov127_020b2000,    data_ov127_020b1fe0,    data_ov127_020b1ff0,
    data_ov127_020b1f94,    data_ov127_020b1fb4,    data_ov127_020b1fd4,    data_ov127_020b1fe8,
    data_ov127_020b1fa0,    data_ov127_020b1ffc,    data_ov127_020b1f88,    data_ov127_020b1fc4,
    data_ov127_020b2208[0], data_ov127_020b2208[1], data_ov127_020b2208[2], data_ov127_020b2208[3],
    data_ov127_020b214c[0], data_ov127_020b214c[1], data_ov127_020b214c[2], data_ov127_020b214c[3],
    data_ov127_020b214c[4], data_ov127_020b214c[5], data_ov127_020b214c[6], data_ov127_020b1fa4,
    data_ov127_020b1f80,    data_ov127_020b1fa8,    data_ov127_020b1fac,    data_ov127_020b1ff4,
    data_ov127_020b1f98,    data_ov127_020b1f9c,    data_ov127_020b22c8[0],
};

Particle gParticles[64];

static inline Unk020b7260Fn AdvanceShrinkInThenRock_inline() {
    return &TouchButton::AdvanceShrinkInThenRock;
}

static inline Unk020b7260Fn AdvanceSlideDownThenBob_inline() {
    return &TouchButton::AdvanceSlideDownThenBob;
}

Unk020b7a10Fn gParticleAdvanceFuncs[2] = {
    AdvanceWithDragAndGravity_inline(),
    AdvanceBetweenPoints_inline(),
};

static inline Unk020b7260Fn AdvanceSlideHorizontal_inline() {
    return (Unk020b7260Fn) &TouchButton::AdvanceSlideHorizontal;
}

static inline Unk020b7a10Fn DrawFixedEntry_inline() {
    return &Particle::DrawFixedEntry;
}

Unk020b7a10Fn gParticleDrawFuncs[2] = {
    DrawEntryByTimer_inline(),
    DrawFixedEntry_inline(),
};

static inline Unk020b7260Fn DrawEntriesAndPlayerMarker_inline() {
    return &TouchButton::DrawEntriesAndPlayerMarker;
}

static inline Unk020b7260Fn StartSlideFromTop_inline() {
    return &TouchButton::StartSlideFromTop;
}

static inline Unk020b7260Fn StartSlideFromBottom_inline() {
    return &TouchButton::StartSlideFromBottom;
}

static inline Unk020b7260Fn StartSlideFromLeft_inline() {
    return &TouchButton::StartSlideFromLeft;
}

static inline Unk020b7260Fn DrawEntriesBigGrowThenPulse_inline() {
    return &TouchButton::DrawEntriesBigGrowThenPulse;
}

static inline Unk020b7260Fn StartGrowThenPulseWithBurst_inline() {
    return &TouchButton::StartGrowThenPulseWithBurst;
}

static inline Unk020b7260Fn StartGrowThenPulseWithBurst_inline2() {
    return &TouchButton::StartGrowThenPulseWithBurst;
}

static inline Unk020b7260Fn StartShrinkInThenRock_inline() {
    return &TouchButton::StartShrinkInThenRock;
}

static inline Unk020b7260Fn StartGrowThenPulse_inline() {
    return &TouchButton::StartGrowThenPulse;
}

static inline Unk020b7260Fn StartGrowThenPulseWithBurst_inline3() {
    return &TouchButton::StartGrowThenPulseWithBurst;
}

static inline Unk020b7260Fn StartShrinkInThenRock_inline2() {
    return &TouchButton::StartShrinkInThenRock;
}

static inline Unk020b7260Fn StartGrowAndSlide_inline() {
    return &TouchButton::StartGrowAndSlide;
}

static inline Unk020b7260Fn StartSlideFromAboveScreen_inline() {
    return &TouchButton::StartSlideFromAboveScreen;
}

static inline Unk020b7260Fn AdvanceGrowThenPulse_inline() {
    return &TouchButton::AdvanceGrowThenPulse;
}

static inline Unk020b7260Fn DrawPressedEntry_inline() {
    return &TouchButton::DrawPressedEntry;
}

Unk020b7260Fn gStyleStartFuncs[16] = {
    0,
    StartSlideFromTop_inline(),
    StartSlideFromBottom_inline(),
    StartSlideFromLeft_inline(),
    StartSlideFromRight_inline(),
    StartGrowThenPulseWithBurst_inline2(),
    StartGrowThenPulseWithBurst_inline(),
    StartShrinkInThenRock_inline(),
    StartGrowThenPulse_inline(),
    StartGrowThenPulseWithBurst_inline3(),
    StartShrinkInThenRock_inline2(),
    StartGrowAndSlide_inline(),
    StartSlideFromAboveScreen_inline(),
    NopHandler_inline(),
    StartSlideFromRightAndProgress_inline(),
    StartSlideDownAndBob_inline(),
};

static inline Unk020b7260Fn DrawEntriesAndNumber_inline() {
    return &TouchButton::DrawEntriesAndNumber;
}

static inline Unk020b7260Fn func_ov127_0209c93c_inline() {
    return (Unk020b7260Fn) &TouchButton::func_ov127_0209c93c;
}

static inline Unk020b7260Fn AdvanceSlideVertical_inline() {
    return (Unk020b7260Fn) &TouchButton::AdvanceSlideVertical;
}

static inline Unk020b7260Fn func_ov127_0209c8dc_inline() {
    return &TouchButton::func_ov127_0209c8dc;
}

static inline Unk020b7260Fn AdvanceSlideDownThenBob_inline2() {
    return &TouchButton::AdvanceSlideDownThenBob;
}

static inline Unk020b7260Fn AdvanceGrowThenPulse_inline2() {
    return &TouchButton::AdvanceGrowThenPulse;
}

static inline Unk020b7260Fn AdvanceGrowAndSlideThenBurst_inline() {
    return &TouchButton::AdvanceGrowAndSlideThenBurst;
}

static inline Unk020b7260Fn DrawEntriesAndPlayerEntries_inline() {
    return &TouchButton::DrawEntriesAndPlayerEntries;
}

static inline Unk020b7260Fn DrawEntriesRocking_inline() {
    return &TouchButton::DrawEntriesRocking;
}

static inline Unk020b7260Fn DrawUnpressedEntry_inline() {
    return &TouchButton::DrawUnpressedEntry;
}

static inline Unk020b7260Fn AdvanceFramesThenSlideAndRock_inline() {
    return &TouchButton::AdvanceFramesThenSlideAndRock;
}

static inline Unk020b7a10Fn AdvanceBetweenPoints_inline() {
    return &Particle::AdvanceBetweenPoints;
}

static inline Unk020b7260Fn StartSlideFromRight_inline() {
    return &TouchButton::StartSlideFromRight;
}

static inline Unk020b7260Fn AdvanceShrinkInThenRock_inline2() {
    return &TouchButton::AdvanceShrinkInThenRock;
}

Unk020b7260Fn gStyleAdvanceFuncs[16] = {
    0,
    func_ov127_0209c93c_inline(),
    AdvanceSlideVertical_inline(),
    func_ov127_0209c8dc_inline(),
    AdvanceSlideThenEnable_inline(),
    AdvanceGrowThenPulse_inline(),
    AdvanceGrowThenPulse_inline2(),
    AdvanceShrinkInThenRock_inline(),
    AdvanceGrowThenPulse_inline3(),
    AdvanceGrowThenPulse_inline4(),
    AdvanceShrinkInThenRock_inline2(),
    AdvanceGrowAndSlideThenBurst_inline(),
    AdvanceFramesThenSlideAndRock_inline(),
    0,
    AdvanceSlideHorizontal_inline(),
    AdvanceSlideDownThenBob_inline(),
};

static inline Unk020b7260Fn func_ov127_0209c464_inline() {
    return &TouchButton::func_ov127_0209c464;
}

static inline Unk020b7260Fn func_ov127_0209b6a8_inline() {
    return &TouchButton::func_ov127_0209b6a8;
}

static inline Unk020b7260Fn func_ov127_0209bbd8_inline() {
    return &TouchButton::func_ov127_0209bbd8;
}

static inline Unk020b7260Fn func_ov127_0209c464_inline2() {
    return &TouchButton::func_ov127_0209c464;
}

static inline Unk020b7260Fn DrawEntriesGrowThenPulse_inline() {
    return &TouchButton::DrawEntriesGrowThenPulse;
}

static inline Unk020b7260Fn DrawEntriesShrinkInThenRock_inline() {
    return &TouchButton::DrawEntriesShrinkInThenRock;
}

static inline Unk020b7260Fn NopHandler_inline() {
    return &TouchButton::NopHandler;
}

static inline Unk020b7260Fn StartSlideDownAndBob_inline() {
    return &TouchButton::StartSlideDownAndBob;
}

static inline Unk020b7260Fn DrawEntriesBobbing_inline() {
    return &TouchButton::DrawEntriesBobbing;
}

Unk020b7260Fn gStyleDrawFuncs[16] = {
    0,
    0,
    0,
    0,
    0,
    func_ov127_0209c464_inline(),
    DrawEntriesBigGrowThenPulse_inline(),
    func_ov127_0209bbd8_inline(),
    func_ov127_0209c464_inline2(),
    DrawEntriesGrowThenPulse_inline(),
    DrawEntriesShrinkInThenRock_inline(),
    DrawEntriesGrowAndSpread_inline(),
    0,
    DrawEntriesAndNumber_inline(),
    0,
    DrawEntriesBobbing_inline(),
};

#define MUL_FIXED12_ROUNDED(a, b) ((s32) (((s64) (a) * (b) + 0x800) >> 12))

Particle::Particle() {}

Particle::~Particle() {}

void AddToParticlePool(s32 kind, s16 frames, UnkStruct_020030d8 *position, UnkStruct_020030d8 *velocityOrStartPos,
                       UnkStruct_020030d8 *gravityOrEndPos, void (*arrivalFunc)()) {
    s32 i;
    if (position == 0) {
        return;
    }
    for (i = 0; i < 64; i++) {
        if (gParticles[i].mTimer == 0) {
            gParticles[i].Start(kind, frames, position, velocityOrStartPos, gravityOrEndPos, arrivalFunc);
            return;
        }
    }
}

void Particle::Start(s32 kind, s16 frames, UnkStruct_020030d8 *position, UnkStruct_020030d8 *velocityOrStartPos,
                     UnkStruct_020030d8 *gravityOrEndPos, void (*arrivalFunc)()) {
    mKind = kind;
    mTimer = frames;
    mTotalFrameCounts = mTimer;
    mPos.mUnk_04 = position->mUnk_04;
    mPos.mUnk_08 = position->mUnk_08;
    if (velocityOrStartPos != 0) {
        mVelocityOrStartPos.mUnk_04 = velocityOrStartPos->mUnk_04;
        mVelocityOrStartPos.mUnk_08 = velocityOrStartPos->mUnk_08;
    }
    if (gravityOrEndPos != 0) {
        mGravityOrEndPos.mUnk_04 = gravityOrEndPos->mUnk_04;
        mGravityOrEndPos.mUnk_08 = gravityOrEndPos->mUnk_08;
    }
    mArrivalFunc = arrivalFunc;
}

void Particle::AdvanceByKind() {
    (this->*gParticleAdvanceFuncs[mKind])();
}

void Particle::AdvanceWithDragAndGravity() {
    func_0204354c(&mTimer, 0, 1);
    mVelocityOrStartPos.func_02045f14(0xff8);
    mVelocityOrStartPos.mUnk_04 += mGravityOrEndPos.mUnk_04;
    mVelocityOrStartPos.mUnk_08 += mGravityOrEndPos.mUnk_08;
    mPos.mUnk_04 += mVelocityOrStartPos.mUnk_04;
    mPos.mUnk_08 += mVelocityOrStartPos.mUnk_08;
}

void Particle::AdvanceBetweenPoints() {
    s32 remainingFraction;
    s32 elapsedFraction;
    if (func_0204354c(&mTimer, 0, 1) && mArrivalFunc != 0) {
        mArrivalFunc();
    }
    remainingFraction = FX_Div(mTimer << 12, mTotalFrameCounts << 12);
    elapsedFraction = FX_Div((mTotalFrameCounts - mTimer) << 12, mTotalFrameCounts << 12);
    s32 remainingSquared = MUL_FIXED12_ROUNDED(remainingFraction, remainingFraction);
    s32 heightDifference = mVelocityOrStartPos.mUnk_08 - mGravityOrEndPos.mUnk_08;
    mPos.mUnk_04 = MUL_FIXED12_ROUNDED(mVelocityOrStartPos.mUnk_04, remainingFraction) +
                   MUL_FIXED12_ROUNDED(mGravityOrEndPos.mUnk_04, elapsedFraction);
    mPos.mUnk_08 = mGravityOrEndPos.mUnk_08 + MUL_FIXED12_ROUNDED(remainingSquared, heightDifference);
}

void Particle::DrawByKind() {
    (this->*gParticleDrawFuncs[mKind])();
}

void Particle::DrawEntryByTimer() {
    static void *entryLists[16] = {
        data_ov127_020b1cfc[0], data_ov127_020b1cfc[0], data_ov127_020b1cfc[0], data_ov127_020b1cfc[0],
        data_ov127_020b1cfc[0], data_ov127_020b1cfc[4], data_ov127_020b1cfc[4], data_ov127_020b1cfc[3],
        data_ov127_020b1cfc[2], data_ov127_020b1cfc[1], data_ov127_020b1cfc[2], data_ov127_020b1cfc[2],
        data_ov127_020b1cfc[3], data_ov127_020b1cfc[4], data_ov127_020b1cfc[4], data_ov127_020b1cfc[0],
    };
    DrawEntryOnScreenWithNullMatrix(entryLists[mTimer & 15], mPos.mUnk_04 >> 12, mPos.mUnk_08 >> 12, -1, -1);
}

void Particle::DrawFixedEntry() {
    s32 column = mPos.mUnk_04 >> 12;
    s32 row = mPos.mUnk_08 >> 12;
    DrawEntryOnScreenWithNullMatrix(func_ov130_02137508() == 2 ? data_ov129_0211bc44[2] : data_ov128_02100dec[2],
                                    column, row, -1, -1);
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
    mKind = 47;
}

void TouchButton::StartSlideFromTop() {
    mPos.mUnk_02 = -8;
}

BOOL TouchButton::func_ov127_0209c93c() {
    return func_0204354c(&mPos.mUnk_02, mFinalPosY, 4);
}

void TouchButton::StartSlideFromBottom() {
    mPos.mUnk_02 = 200;
}

BOOL TouchButton::AdvanceSlideVertical() {
    return func_0204354c(&mPos.mUnk_02, mFinalPosY, 4);
}

void TouchButton::StartSlideFromLeft() {
    mPos.mUnk_00 = -64;
}

void TouchButton::func_ov127_0209c8dc() {
    if (func_0204354c(&mPos.mUnk_00, mFinalPosX, gSlideSpeedPerCall)) {
        mIsEnabled = 1;
    }
}

void TouchButton::StartSlideFromRight() {
    mPos.mUnk_00 = 320;
}

void TouchButton::AdvanceSlideThenEnable() {
    if (func_0204354c(&mPos.mUnk_00, mFinalPosX, gSlideSpeedPerCall)) {
        mIsEnabled = 1;
    }
}

void TouchButton::StartGrowThenPulseWithBurst() {
    s32 i;
    mProgress = 0;
    mProgressEnd = ((mEntryCount + 1) * 4 + 30) << 12;
    if (func_0202334c(data_0208b61c->mUnk_0c) == 0) {
        return;
    }
    UnkStruct_020030d8 a;
    a.mUnk_04 = 0;
    a.mUnk_08 = -0x2000;
    UnkStruct_020030d8 b;
    b.mUnk_04 = 0;
    b.mUnk_08 = -0x1800;
    UnkStruct_020030d8 c;
    c.mUnk_04 = 0;
    c.mUnk_08 = -0x4000;
    UnkStruct_020030d8 center(mPos.mUnk_00 << 12, mPos.mUnk_02 << 12);
    static UnkStruct_020030d8 gravity(0, 0xc0);
    for (i = 0; i < 32; i++) {
        UnkStruct_020030d8 position = center.func_02045ff4(&c.mUnk_04);
        a.func_02045c28(0x800);
        c.func_02045c28(0x800);
        UnkStruct_020030d8 velocity = b.func_02045ff4(&a.mUnk_04);
        u32 randomBits = func_020442b0(&data_0208b5e8.mUnk_00) & 0x7fffffff;
        AddToParticlePool(0, ((s32) ((randomBits >> 19) * 60) >> 12) + 90, &position, &velocity, &gravity, 0);
    }
}

void TouchButton::AdvanceGrowThenPulse() {
    if (func_02043464(&mProgress, mProgressEnd, 0x1000)) {
        mProgress = 0x1e000;
    }
}

void TouchButton::func_ov127_0209c464() {
    if (mProgress == 0) {
        return;
    }
    Unk0200bed4A *entry = mEntries;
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
    Unk0200bed4A *entry = mEntries;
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
    Unk0200bed4A *entry = mEntries;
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

static inline Unk020b7260Fn AdvanceGrowThenPulse_inline3() {
    return &TouchButton::AdvanceGrowThenPulse;
}

static inline Unk020b7260Fn DrawEntriesPulse_inline() {
    return &TouchButton::DrawEntriesPulse;
}

void TouchButton::StartPressed() {
    gIsPressEnabled = 0;
    switch (mKind) {
        case 0:
            func_ov130_021232bc(30);
            break;
        case 1:
        case 2:
            func_ov130_021232bc(31);
            break;
    }
    mProgress = 0;
    mProgressEnd = 0x10000;
    mHandlerFunc = AdvancePressedProgress_inline();
    mDrawFunc = DrawPressedEntry_inline();
}

BOOL TouchButton::AdvancePressedProgress() {
    return func_02043464(&mProgress, mProgressEnd, 0x1000);
}

void TouchButton::DrawUnpressedEntry() {
    DrawEntriesOnScreen(data_ov127_020b1d10[mKind == 0 ? 0 : 2], mPos.mUnk_00, mPos.mUnk_02, mScreen, mPriority);
}

void TouchButton::DrawPressedEntry() {
    DrawEntriesOnScreen(data_ov127_020b1d10[mKind == 0 ? 1 : 3], mPos.mUnk_00, mPos.mUnk_02, mScreen, mPriority);
}

static inline Unk020b7260Fn StartSlideFromRightAndProgress_inline() {
    return &TouchButton::StartSlideFromRightAndProgress;
}

BOOL TouchButton::IsPressFinished() {
    return AdvancePressedProgress_inline2(this);
}

void TouchButton::StartShrinkInThenRock() {
    mProgress = 0;
    mProgressEnd = 0x27000;
}

void TouchButton::AdvanceShrinkInThenRock() {
    if (func_02043464(&mProgress, mProgressEnd, 0x1000)) {
        mProgress = 0x18000;
    }
}

void TouchButton::func_ov127_0209bbd8() {
    if (mProgress == 0) {
        return;
    }
    Unk0200bed4A *entry = mEntries;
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
    Unk0200bed4A *entry = mEntries;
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
    func_02043464(&mProgress, mProgressEnd, 0x1000);
    if (func_0204354c(&mPos.mUnk_02, mFinalPosY, 16)) {
        StartPulseWithBurst();
    }
}

void TouchButton::DrawEntriesGrowAndSpread() {
    s32 scale;
    Unk0200bed4A *entry;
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

static inline Unk020b7260Fn AdvanceGrowThenPulse_inline4() {
    return &TouchButton::AdvanceGrowThenPulse;
}

static inline Unk020b7a10Fn DrawEntryByTimer_inline() {
    return &Particle::DrawEntryByTimer;
}

void TouchButton::StartPulseWithBurst() {
    s32 i;
    mProgress = 0;
    mProgressEnd = (mEntryCount + 1) << 14;
    mHandlerFunc = func_ov127_0209b6a8_inline();
    mDrawFunc = DrawEntriesPulse_inline();
    UnkStruct_020030d8 a;
    a.mUnk_04 = 0;
    a.mUnk_08 = -0x2000;
    UnkStruct_020030d8 b;
    b.mUnk_04 = 0;
    b.mUnk_08 = -0x1800;
    UnkStruct_020030d8 c;
    c.mUnk_04 = 0;
    c.mUnk_08 = -0x4000;
    UnkStruct_020030d8 center(mPos.mUnk_00 << 12, mPos.mUnk_02 << 12);
    static UnkStruct_020030d8 gravity(0, 0xc0);
    for (i = 0; i < 32; i++) {
        UnkStruct_020030d8 position = center.func_02045ff4(&c.mUnk_04);
        a.func_02045c28(0x800);
        c.func_02045c28(0x800);
        UnkStruct_020030d8 velocity = b.func_02045ff4(&a.mUnk_04);
        u32 randomBits = func_020442b0(&data_0208b5e8.mUnk_00) & 0x7fffffff;
        AddToParticlePool(0, ((s32) ((randomBits >> 19) * 60) >> 12) + 90, &position, &velocity, &gravity, 0);
    }
}

void TouchButton::func_ov127_0209b6a8() {
    if (func_02043464(&mProgress, mProgressEnd, 0x1000)) {
        mProgress = 0;
    }
}

void TouchButton::DrawEntriesPulse() {
    Unk0200bed4A *entry = mEntries;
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
    if (func_0204354c(&mPos.mUnk_02, mFinalPosY, 16)) {
        EnterRockingState();
    }
}

static inline Unk020b7260Fn DrawEntriesGrowAndSpread_inline() {
    return &TouchButton::DrawEntriesGrowAndSpread;
}

static inline Unk020b7260Fn AdvanceSlideThenEnable_inline() {
    return &TouchButton::AdvanceSlideThenEnable;
}

void TouchButton::EnterRockingState() {
    mProgress = 0;
    mProgressEnd = 0x27000;
    mHandlerFunc = AdvanceProgressCycle_inline();
    mDrawFunc = DrawEntriesRocking_inline();
}

void TouchButton::AdvanceProgressCycle() {
    if (func_02043464(&mProgress, mProgressEnd, 0x1000)) {
        mProgress = 0;
    }
}

void TouchButton::DrawEntriesRocking() {
    Unk0200bed4A *entry = mEntries;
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
    number = func_ov127_02099664() + 1;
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

BOOL TouchButton::AdvanceSlideHorizontal() {
    return func_0204354c(&mPos.mUnk_00, mFinalPosX, gSlideSpeedPerCall);
}

void TouchButton::DrawEntriesAndPlayerMarker() {
    s32 player = mKind - 28;
    s32 entryOffset = mEntries->mX;
    s32 markerColumn;
    s32 shiftedColumn;
    if (entryOffset > 256) {
        entryOffset -= 512;
    }
    shiftedColumn = mPos.mUnk_00 + entryOffset;
    entryOffset = shiftedColumn;
    if (data_0203bcd4 == 74) {
        markerColumn = entryOffset - 16;
    } else {
        markerColumn = entryOffset - 12;
    }
    DrawEntriesOnScreen(mEntries, mPos.mUnk_00, mPos.mUnk_02, mScreen, mPriority);
    DrawEntriesOnScreen(data_ov127_020b6ef0[player], markerColumn, mPos.mUnk_02, mScreen, mPriority);
}

void TouchButton::DrawEntriesAndPlayerEntries() {
    Unk020b7260A a[2];
    s16 entryOffset;
    s32 playerCount;
    s32 placedCount;
    s32 entryColumn;
    s32 playerMask;
    s32 i;
    ((Unk020b7260A *) a)->mUnk_00 = mPos.mUnk_00;
    a[0].mUnk_02 = mPos.mUnk_02;
    a[1].mUnk_00 = mPos.mUnk_00;
    a[1].mUnk_02 = mPos.mUnk_02;
    DrawEntriesOnScreen(mEntries, a[0].mUnk_00, a[0].mUnk_02 + 16, mScreen, mPriority);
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
    if (data_0203bcd4 != 74) {
        entryColumn -= 8;
    }
    for (i = 0; i < 4; i++) {
        if (playerMask & (1 << i)) {
            DrawEntriesOnScreen(&mEntries[entryOffset], a[1].mUnk_00 + entryColumn, a[1].mUnk_02 - 16, mScreen,
                                mPriority);
            placedCount++;
            entryOffset = entryOffset + mPlayerEntryCounts[i];
            if (data_0203bcd4 != 74) {
                if (playerCount - 1 == placedCount) {
                    DrawEntriesOnScreen(&mEntries[entryOffset], a[1].mUnk_00 + entryColumn + 41, a[1].mUnk_02 - 16,
                                        mScreen, mPriority);
                    entryColumn += 16;
                    entryOffset = entryOffset + mUnk_3a;
                } else if (playerCount > 2 && playerCount != placedCount) {
                    DrawEntriesOnScreen(&mEntries[mUnk_3c], a[1].mUnk_00 + entryColumn + 32, a[1].mUnk_02 - 10, mScreen,
                                        mPriority);
                }
            }
            entryColumn += 64;
        }
    }
}

static inline Unk020b7260Fn AdvancePressedProgress_inline() {
    return (Unk020b7260Fn) &TouchButton::AdvancePressedProgress;
}

void TouchButton::StartSlideDownAndBob() {
    mProgress = 0;
    mProgressEnd = 0x8000;
    mPos.mUnk_02 = -32;
    if (mScreen == -1) {
        mScreen = 0;
    }
    mHandlerFunc = AdvanceSlideDownThenBob_inline2();
}

void TouchButton::AdvanceSlideDownThenBob() {
    if (func_0204354c(&mPos.mUnk_02, mFinalPosY, 8)) {
        func_02043464(&mProgress, mProgressEnd, 0x800);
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

static inline BOOL AdvancePressedProgress_inline2(TouchButton *param_0) {
    if (param_0->mHandlerFunc == (Unk020b7260Fn) &TouchButton::AdvancePressedProgress) {
        if (param_0->mProgress == param_0->mProgressEnd) {
            return TRUE;
        }
    }
    return FALSE;
}

static inline Unk020b7260Fn AdvanceProgressCycle_inline() {
    return &TouchButton::AdvanceProgressCycle;
}

static inline Unk020b7a10Fn AdvanceWithDragAndGravity_inline() {
    return &Particle::AdvanceWithDragAndGravity;
}

void TouchButton::Open(s32 kind, s32 column, s32 row, s32 screen, s32 priority, s16 entranceStyle) {
    u8 *primaryVram;
    u8 *secondaryVram;
    Unk0200bed4A *entryList;
    Unk020a6d00 slotFirstTiles;
    s32 i;

    secondaryVram = 0;
    if (gActiveScene->func_v27() == 2) {
        primaryVram = (u8 *) HW_OBJ_VRAM;
    } else if (screen == 0) {
        if (((reg_GX_POWCNT & 0x8000) >> 15) == 1) {
            primaryVram = (u8 *) HW_DB_OBJ_VRAM;
        } else {
            primaryVram = (u8 *) HW_OBJ_VRAM;
        }
    } else if (screen == 1) {
        if (((reg_GX_POWCNT & 0x8000) >> 15) == 1) {
            primaryVram = (u8 *) HW_OBJ_VRAM;
        } else {
            primaryVram = (u8 *) HW_DB_OBJ_VRAM;
        }
    } else {
        primaryVram = (u8 *) HW_DB_OBJ_VRAM;
        secondaryVram = (u8 *) HW_OBJ_VRAM;
    }

    switch (kind) {
        case 0:
            mUsesTwoTileSlots = 1;
            if (primaryVram != 0) {
                func_02067258(gKindChars[kind], (u16 *) (primaryVram + 0x6000));
            }
            if (secondaryVram != 0) {
                func_02067258(gKindChars[kind], (u16 *) (secondaryVram + 0x6000));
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
        case 46:
            mUsesTwoTileSlots = 1;
            if (IsTileSlotInUse(screen, 0) == 0) {
                if (primaryVram != 0) {
                    func_02067258(gKindChars[kind], (u16 *) (primaryVram + 0x7000));
                }
                if (secondaryVram != 0) {
                    func_02067258(gKindChars[kind], (u16 *) (secondaryVram + 0x7000));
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
            if (primaryVram != 0) {
                func_02067258(gKindChars[kind], (u16 *) (primaryVram + 0x6000));
            }
            if (secondaryVram != 0) {
                func_02067258(gKindChars[kind], (u16 *) (secondaryVram + 0x6000));
            }
            mFirstTileSlot = 1;
            SetTileSlotInUse(screen, 1);
            SetTileSlotInUse(screen, 2);
            break;
        default:
            mUsesTwoTileSlots = 0;
            if (IsTileSlotInUse(screen, 1) == 0) {
                if (primaryVram != 0) {
                    func_02067258(gKindChars[kind], (u16 *) (primaryVram + 0x6000));
                }
                if (secondaryVram != 0) {
                    func_02067258(gKindChars[kind], (u16 *) (secondaryVram + 0x6000));
                }
                mFirstTileSlot = 1;
                SetTileSlotInUse(screen, 1);
                break;
            }
            if (IsTileSlotInUse(screen, 2) == 0) {
                if (primaryVram != 0) {
                    func_02067258(gKindChars[kind], (u16 *) (primaryVram + 0x6800));
                }
                if (secondaryVram != 0) {
                    func_02067258(gKindChars[kind], (u16 *) (secondaryVram + 0x6800));
                }
                mFirstTileSlot = 2;
                SetTileSlotInUse(screen, 2);
                break;
            }
            if (IsTileSlotInUse(screen, 0) != 0) {
                return;
            }
            if (primaryVram != 0) {
                func_02067258(gKindChars[kind], (u16 *) (primaryVram + 0x7000));
            }
            if (secondaryVram != 0) {
                func_02067258(gKindChars[kind], (u16 *) (secondaryVram + 0x7000));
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
    if (mKind >= 28 && mKind <= 31) {
        i = mKind - 28;
        if (i == data_020887f0) {
            func_ov130_021232a8(126);
            entryList = data_ov127_020b2208[i];
        } else {
            func_ov130_021232a8(127);
            entryList = data_ov127_020b2218[i];
        }
    } else if (mKind == 21) {
        func_ov130_021232a8(128);
    }

    slotFirstTiles = gSlotFirstTiles;
    mEntryCount = CopyEntriesWithTileOffset(entryList, mEntries, slotFirstTiles.mUnk_00[mFirstTileSlot]);

    if (gStyleStartFuncs[mEntranceStyle] != 0) {
        (this->*gStyleStartFuncs[mEntranceStyle])();
    }
    mHandlerFunc = gStyleAdvanceFuncs[mEntranceStyle];
    mDrawFunc = gStyleDrawFuncs[mEntranceStyle];

    if (mKind >= 28 && mKind <= 31) {
        if (mKind - 28 == data_020887f0) {
            return;
        }
        mDrawFunc = DrawEntriesAndPlayerMarker_inline();
        return;
    }
    if ((u32) mKind <= 2) {
        mDrawFunc = DrawUnpressedEntry_inline();
        return;
    }
    if (mKind != 46) {
        return;
    }

    {
        s32 firstTile = slotFirstTiles.mUnk_00[mFirstTileSlot];
        s32 playerMask = gShownPlayerMask;
        s32 playerCount = 0;
        s32 placedCount = 0;
        s16 entryOffset;
        Unk0200bed4A **playerLists = data_ov127_020b22c8;

        mDrawFunc = DrawEntriesAndPlayerEntries_inline();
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
                if (data_0203bcd4 != 74 && playerCount - 1 == placedCount) {
                    mUnk_3a = CopyEntriesWithTileOffset(playerLists[6], &mEntries[entryOffset], firstTile);
                    entryOffset = entryOffset + mUnk_3a;
                }
            }
        }
        if (data_0203bcd4 == 74) {
            return;
        }
        if (playerCount <= 2) {
            return;
        }
        mUnk_3c = entryOffset;
        CopyEntriesWithTileOffset(playerLists[7], &mEntries[entryOffset], firstTile);
    }
}
