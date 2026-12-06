#include "ov128/code_020e7824_ov128.h"
#include "ov128/code_020e6310_ov128.h"
#include "ov128/code_020e4e88_ov128.h"
#include "ov128/code_020e1108_ov128.h"
#include "autoload_2/data_02080304.h"
#include "ov128/code_020e3a88_ov128.h"
#include "ov128/code_020e25a8_ov128.h"
#include "ov128/code_020db970_ov128.h"
#include "ov128/code_020dff50_ov128.h"
#include "ov128/code_020dfabc_ov128.h"
#include "ov128/code_020df508_ov128.h"
#include "ov128/code_020de458_ov128.h"
#include "ov128/code_020dcee0_ov128.h"
#include "ov128/code_020db3bc_ov128.h"
#include "autoload_3/data_0208b4c4.h"
#include "autoload_3/data_0208b584.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02007f70.h"
#include "main/code_02023f04.h"
#include "main/code_02025f18.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov127/code_0209b898_ov127.h"
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020b9e2c_ov128.h"
#include "ov128/code_020ba9ac_ov128.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02066e64.h"
#include "code_0206320c.h"
#include "code_02067258.h"

static inline s32 func_ov128_020e0554_inline1(s32 k) {
    return data_0208b4c8[k].mX;
}

static inline s32 func_ov128_020e0554_inline2(s32 k) {
    return data_0208b4c8[k].mY;
}

static inline BOOL func_ov128_020dbe9c_inline(u8 a) {
    if (data_0208b4c8[a].mDown != 0) {
        if (data_0208b4c8[a].mUnk_01 != 0) {
            return 1;
        }
    }
    return 0;
}

static inline BOOL func_ov128_020dbe9c_inline2(u8 a) {
    BOOL r = FALSE;
    if (data_0208b4c8[a].mDown != 0) {
        r = data_0208b4c8[a].mUnk_01 != 0;
    }
    return r;
}

UnkStruct_020e1544 *func_ov128_020e1544(void) {
    return new UnkStruct_020e1544();
}

typedef struct Unk020ffbb0 {
    /* 00 */ UnkStruct_020e1544 *(*mUnk_00)(void);
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
} Unk020ffbb0;

static inline Unk020e1544Fn func_ov128_020df3b4_inline() {
    return &UnkStruct_020e1544::AdvanceFallerAcceleratingFall;
}

static inline Unk020e1544Fn func_ov128_020dcf80_inline() {
    return &UnkStruct_020e1544::AdvanceScrollUntilTop;
}

static inline Unk020e1544Fn func_ov128_020e04a8_inline() {
    return &UnkStruct_020e1544::AdvanceShotUntilGrabbed;
}

static inline Unk020e1544Fn func_ov128_020dd804_inline() {
    return &UnkStruct_020e1544::AdvanceFlyerDescendAndSweep;
}

static inline Unk020e1544Fn func_ov128_020dd590_inline() {
    return &UnkStruct_020e1544::AdvanceFlyerTimerThenSweep;
}

static inline Unk020e1544Fn func_ov128_020dd5fc_inline() {
    return &UnkStruct_020e1544::AdvanceFlyerSweep;
}

static inline Unk020e1544Fn func_ov128_020dcde8_inline() {
    return &UnkStruct_020e1544::AdvanceScrollDownThenRestart;
}

static inline Unk020e1544Fn func_ov128_020dd884_inline() {
    return &UnkStruct_020e1544::AdvanceFlyerTimerThenEnter;
}

static inline Unk020e1544Fn func_ov128_020de498_inline() {
    return &UnkStruct_020e1544::AdvanceMoverCycleThenRestart;
}

static inline Unk020e1544Fn func_ov128_020e0ac0_inline() {
    return &UnkStruct_020e1544::AdvanceShotAlongAngleThenClear;
}

static inline Unk020e1544Fn func_ov128_020de784_inline() {
    return &UnkStruct_020e1544::AdvanceMoverLeftThenRight;
}

static inline Unk020e1544Fn func_ov128_020dfabc_inline() {
    return &UnkStruct_020e1544::AdvanceFallerStraightFall;
}

static inline Unk020e1544Fn func_ov128_020dcee0_inline() {
    return &UnkStruct_020e1544::AdvanceScrollUntilXLimit;
}

static inline Unk020e1544Fn func_ov128_020e0c00_inline() {
    return &UnkStruct_020e1544::ClearShotActiveAndShown;
}

static inline Unk020e1544Fn func_ov128_020dd4dc_inline() {
    return &UnkStruct_020e1544::AdvanceFlyerUntilOffScreen;
}

static inline Unk020e1544Fn func_ov128_020dfbf0_inline() {
    return &UnkStruct_020e1544::AdvanceFallerTimerThenStartFall;
}

static inline Unk020e1544Fn func_ov128_020e090c_inline() {
    return &UnkStruct_020e1544::AdvanceShotFlight;
}

static inline Unk020e1544Fn func_ov128_020df508_inline() {
    return &UnkStruct_020e1544::AdvanceFallerSidewaysFall;
}

static inline Unk020e1544Fn func_ov128_020df0fc_inline() {
    return &UnkStruct_020e1544::AdvanceFallerSpinningAway;
}

static inline Unk020e1544Fn func_ov128_020df048_inline() {
    return &UnkStruct_020e1544::AdvanceFallerTimerThenBurst;
}

static inline Unk020e1544Fn func_ov128_020de988_inline() {
    return &UnkStruct_020e1544::StartMoverInRandomDirection;
}

static inline Unk020e1544Fn func_ov128_020e0554_inline() {
    return &UnkStruct_020e1544::AdvanceShotDragThenLaunch;
}

static inline Unk020e1544Fn func_ov128_020de584_inline() {
    return &UnkStruct_020e1544::AdvanceMoverRightThenLeft;
}

static inline Unk020e1544Fn func_ov128_020dd054_inline() {
    return &UnkStruct_020e1544::AdvanceScrollTimerThenStart;
}

static inline Unk020e1544Fn func_ov128_020df2bc_inline() {
    return &UnkStruct_020e1544::AdvanceFallerAngleTowardMoveAngle;
}

const u8 gMoverCycleFrameCounts[8] = {0x4, 0x2, 0x3, 0x2, 0x4, 0x2, 0x3, 0x2};
const s32 gFallerColumnX[5] = {0x18, 0x50, 0x80, 0xb0, 0xe0};
const s32 gMoverStartX[2] = {0x38, 0xc8};
const u8 gMoverCycleImages[8] = {0xb, 0xc, 0xd, 0xe, 0xf, 0xe, 0xd, 0xc};
const s32 gMoverDirectionStates[2] = {0x1, 0x2};
const s32 gMoverRightLimits[4] = {0x6c, 0xf0, 0x5c, 0xe0};
const s32 gSoundIdBySentAwayCount[6] = {0x126, 0x127, 0x128, 0x129, 0x12a, 0x12a};
u16 gScoreBySentAwayCount[6] = {100, 200, 400, 800, 1600, 3200};
u8 gSideEntryFlagsByLevel[80] = {1, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 1, 0, 0, 1, 0, 0, 0, 1, 0, 0, 1, 0, 0,
                                 0, 1, 0, 0, 1, 1, 0, 0, 1, 1, 0, 0, 0, 0, 1, 0, 1, 0, 1, 0, 0, 0, 0, 1, 0, 1, 0,
                                 1, 0, 1, 0, 0, 1, 1, 0, 0, 1, 0, 1, 1, 0, 1, 0, 1, 0, 1, 1, 0, 1, 0, 1, 0, 0};
const s32 gTargetX[4] = {0x38, 0x68, 0x98, 0xc8};
const u8 gMoverRightLimitImages[4] = {0x6, 0x5, 0x4, 0x0};
const u8 gMoverRightImages[8] = {0x7, 0x8, 0x9, 0xa, 0x9, 0x8, 0x0, 0x0};
s32 data_ov128_020ffb98[3] = {29, 43, 47};
Unk020ffbb0 data_ov128_020ffbb0 = {func_ov128_020e1544, 342, 342, 1, 8, data_ov128_020ffb98};
const s32 gMoverLeftLimits[4] = {0x10, 0x94, 0x20, 0xa4};
const u8 gMoverLeftLimitImages[4] = {0x4, 0x5, 0x6, 0x0};
const s32 gRockerX[3] = {0x30, 0x70, 0xb0};
const u8 gMoverLeftImages[8] = {0x0, 0x1, 0x2, 0x3, 0x2, 0x1, 0x0, 0x0};

s32 UnkStruct_020e1544::TryInitOnCreate() {
    void *a;
    void *b;
    void *c;
    s32 v3;
    s32 v1;
    s32 v2;
    u16 *d;
    data_0208b594 |= 8;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~3 | 1;
    reg_G2_BG3CNT &= ~0x40;
    reg_G2_BG3OFS = 0;
    reg_G2_BG3CNT = reg_G2_BG3CNT & 0x43 | 0x1210;
    a = LoadFileToHeapAndStoreCache(0xeb06);
    func_02067258((const u8 *) a, (u16 *) G2_GetBG3CharPtr());
    FreeBlockIfNotNull(a);
    a = LoadFileToHeapAndStoreCache(0xeb07);
    GX_LoadBGPltt(a, 96, 416);
    FreeBlockIfNotNull(a);
    a = LoadFileToHeapAndStoreCache(0xeb08);
    GX_LoadBG3Scr(a, 0, 2048);
    FreeBlockIfNotNull(a);
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~3 | 1;
    reg_G2_BG2CNT &= ~0x40;
    reg_G2_BG2CNT = reg_G2_BG2CNT & 0x43 | 0x5418;
    a = LoadFileToHeapAndStoreCache(0xeb02);
    func_02067258((const u8 *) a, (u16 *) G2_GetBG2CharPtr());
    FreeBlockIfNotNull(a);
    MIi_CpuClear16(0x3073, G2_GetBG2ScrPtr(), 0x1000);
    a = LoadFileToHeapAndStoreCache(0xeb01);
    GX_LoadBG2Scr(a, 0, 2048);
    FreeBlockIfNotNull(a);
    b = LoadFileToHeapAndStoreCache(0xdd00);
    c = LoadFileToHeapAndStoreCache(0xdd01);
    func_02067258((const u8 *) b, (u16 *) 0x06400000);
    GX_LoadOBJPltt(c, 0, 256);
    data_0208b590 |= 13;
    reg_G2S_DB_BG2CNT &= ~3;
    reg_G2S_DB_BG2CNT &= ~0x40;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & 0x43 | 0x418;
    ResetDrawingBg(0, 2, 0);
    MIi_CpuClear16(0, G2S_GetBG2CharPtr(), 0x6000);
    v3 = 0;
    for (v1 = 0; v1 < 24; v1++) {
        for (v2 = 0; v2 < 32; v3++, v2++) {
            d = (u16 *) G2S_GetBG2ScrPtr() + v2 + v1 * 32;
            MIi_CpuClear16(v3, d, 2);
        }
    }

    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~3 | 2;
    reg_G2S_DB_BG3CNT &= ~0x40;
    reg_G2S_DB_BG3OFS = 0;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & 0x43 | 0x208;
    a = LoadFileToHeapAndStoreCache(0xeb03);
    func_02067258((const u8 *) a, (u16 *) G2S_GetBG3CharPtr());
    FreeBlockIfNotNull(a);
    a = LoadFileToHeapAndStoreCache(0xeb04);
    GXS_LoadBGPltt(a, 96, 416);
    FreeBlockIfNotNull(a);
    a = LoadFileToHeapAndStoreCache(0xeb05);
    GXS_LoadBG3Scr(a, 0, 2048);
    FreeBlockIfNotNull(a);
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~3 | 1;
    reg_G2S_DB_BG0CNT &= ~0x40;
    reg_G2S_DB_BG0OFS = 0;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & 0x43 | 0x608;
    a = LoadFileToHeapAndStoreCache(0xeb00);
    GXS_LoadBG0Scr(a, 0, 2048);
    FreeBlockIfNotNull(a);
    func_02067258((const u8 *) b, (u16 *) 0x06600000);
    GXS_LoadOBJPltt(c, 0, 256);
    FreeBlockIfNotNull(b);
    FreeBlockIfNotNull(c);
    ResetPoolsAndCounters();
    ResetMovers();
    ResetTargets();
    SetScreenGap(32);
    mUnk_68 = 1;
    mShotDelayTimer = 16;
    mFallerTimer = 96;
    mState = 1;
    mUnk_68 = 1;
    return 1;
}

s32 UnkStruct_020e1544::AdvanceOnExecute() {
    switch (mState) {
        case 0:
            RemoveButtonsOfKind(47);
            ResetPoolsAndCounters();
            ResetMovers();
            ResetTargets();
            mState = 1;
            mShotDelayTimer = 16;
            mFallerTimer = 96;
            break;
        case 1:
            if (mBlinkCycles == 0) {
                mIsEntryEnabled = 1;
                mBlinkCycles = 1;
                mEntryBlinkFrames = 0;
            }
            if (mFreezeTimer != 0) {
                AdvanceBursts();
                mFreezeTimer--;
            } else {
                AdvanceFallerTimerAndAddFaller();
                func_ov128_020e0490();
                AddShotAfterDelay();
                AdvanceShots();
                AdvanceFallers();
                StartFlyerIfNoneStarted();
                AdvanceFlyer();
                AdvanceMovers();
                AdvanceScorePopups();
                StartEndStateIfNoTargetAlive();
                AdvanceBursts();
            }
            break;
        case 2:
            if (mStateTimer != 0) {
                mStateTimer--;
                if ((s16) mStateTimer <= 0) {
                    StartStateAndClearRevealIfLive(16);
                    mIsEntryEnabled = 0;
                }
            }
            AdvanceBursts();
            AdvanceFallers();
            AdvanceFlyer();
            AdvanceMovers();
            AdvanceScorePopups();
            break;
    }
    AdvanceScrollAndRockers();
    return 1;
}

s32 UnkStruct_020e1544::DrawObject() {
    func_ov128_020ddd88();
    func_ov128_020ddd6c();
    DrawBursts();
    DrawScorePopups();
    DrawShots();
    DrawFlyer();
    DrawFallers();
    DrawTargets();
    DrawMovers();
    DrawRockers();
    return 1;
}

void UnkStruct_020e1544::ResetForStartCode(s32 a) {
    mState = 0;
    if (a == 9) {
        mUnk_64++;
        if ((u32) mUnk_64 > 0x270e) {
            mUnk_64 = 0x270e;
        }
    } else {
        mUnk_64 = 0;
        if ((u32) mUnk_64 > 0x270e) {
            mUnk_64 = 0x270e;
        }
    }
    ClearScrollActive();
    ResetScroll();
}

void UnkStruct_020e1544::ResetPoolsAndCounters() {
    s32 v1;
    s32 v2;
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    mState = 0;
    for (v1 = 0; v1 < 30; v1++) {
        mScorePopups[v1].mPosX = 0;
        mScorePopups[v1].mPosY = 0;
        mScorePopups[v1].mScore = 0;
        mScorePopups[v1].mTimer = 0;
    }

    for (v2 = 0; v2 < 3; v2++) {
        mRockers[v2].mIsActive = 0;
        mRockers[v2].mIsShown = 0;
    }

    for (c = 0; c < 2; c++) {
        mMovers[c].mPosX = 0;
        mMovers[c].mPosY = 0;
        mMovers[c].mVelocityX = 0;
        mMovers[c].mUnk_0c = 0;
        mMovers[c].mImageShownFrames = 0;
        mMovers[c].mImageIndex = 0;
        mMovers[c].mState = 0;
        mMovers[c].mUnk_12 = 0;
        mMovers[c].mIsActive = 0;
        mMovers[c].mIsShown = 0;
    }

    for (d = 0; d < 48; d++) {
        mShots[d].mPosX = 0;
        mShots[d].mPosY = 0;
        mShots[d].mPrevPosX = 0;
        mShots[d].mPrevPosY = 0;
        mShots[d].mSpeed = 0;
        mShots[d].mUnk_24 = 0;
        mShots[d].mAngle = 0;
        mShots[d].mTimer = 0;
        mShots[d].mIsActive = 0;
        mShots[d].mState = 0;
        mShots[d].mIsShown = 0;
    }

    for (a = 0; a < 30; a++) {
        mFallers[a].mIsActive = 0;
        mFallers[a].mIsShown = 0;
        mFallers[a].mState = 0;
    }

    for (b = 0; b < 30; b++) {
        mBursts[b].mIsActive = 0;
        mBursts[b].mIsShown = 0;
    }

    mFlyers[0].mIsActive = 0;
    mFlyers[0].mState = 0;
    mFlyers[0].mIsShown = 0;
    mStateTimer = 0;
    mUnk_3ae2 = 0;
    mUnk_3ade = 0;
    mUnk_3af0 = 0;
    mUnk_3af1 = 0;
    mUnk_3af2 = 0;
    mFallerTimer = 0;
    mIsFlyerStarted = 0;
    mAddedFallerCount = 0;
    mLevel = 0;
    mFreezeTimer = 0;
    mUnk_3ae0 = 0;
    SetLatestValueAndBeatBestIfLive(0);
    ClearTargets();
    ClearScrollActive();
    ResetScroll();
}

void UnkStruct_020e1544::AddShotAfterDelay() {
    s32 v1;
    if (mShotDelayTimer == 0) {
        return;
    }
    mShotDelayTimer--;
    if ((s16) mShotDelayTimer > 0) {
        return;
    }
    mShotDelayTimer = 0;
    for (v1 = 0; v1 < 48; v1++) {
        if (mShots[v1].mIsActive == 0) {
            mShots[v1].mIsActive = 1;
            mShots[v1].mIsShown = 1;
            mShots[v1].mState = 0;
            mShots[v1].mUnk_24 = 0;
            mShots[v1].mPosX = 0x80000;
            mShots[v1].mPosY = 0x28000;
            mShots[v1].mGrabOffsetX = 0;
            mShots[v1].mGrabOffsetY = 0;
            mShots[v1].mSentAwayCount = 0;
            mShots[v1].mVelocityX = 0;
            mShots[v1].mVelocityY = 0;
            mShots[v1].mTimer = 0;
            mShots[v1].mUnk_28 = 0;
            mShots[v1].mDragDistance = 4;
            mLineShotNumber = v1 + 1;
            if (mUnk_3ae0 == 0) {
                mUnk_3ae0++;
                return;
            }
            func_ov130_021232a8(0x134);
            return;
        }
    }
}

void UnkStruct_020e1544::ClearShotActiveAndShown(s32 shotIndex) {
    mShots[shotIndex].mIsActive = 0;
    mShots[shotIndex].mIsShown = 0;
}

void UnkStruct_020e1544::AdvanceShotAlongAngleThenClear(s32 shotIndex) {
    s16 b;
    mShots[shotIndex].mSpeed += mShots[shotIndex].mUnk_24;
    mShots[shotIndex].mUnk_24 += 16;
    mShots[shotIndex].mPosX +=
        (s32) ((s64) data_02080304[(mShots[shotIndex].mAngle >> 4) * 2 + 1] * 0x800 + 0x800 >> 12);
    b = data_02080304[(mShots[shotIndex].mAngle >> 4) * 2];
    mShots[shotIndex].mPosY += (s32) ((s64) mShots[shotIndex].mSpeed * b + 0x800 >> 12);
    if (mShots[shotIndex].mTimer != 0) {
        mShots[shotIndex].mTimer--;
        if ((s16) mShots[shotIndex].mTimer < 0) {
            mShots[shotIndex].mTimer = 0;
        }
    } else {
        mShots[shotIndex].mState = 4;
    }
}

void UnkStruct_020e1544::AdvanceShotFlight(s32 shotIndex) {
    s32 v2;
    s32 v3;
    s32 v1;
    mShots[shotIndex].mPosX += mShots[shotIndex].mVelocityX;
    mShots[shotIndex].mPosY += mShots[shotIndex].mVelocityY;
    mShots[shotIndex].mUnk_24 += 16;
    v1 = mShots[shotIndex].mVelocityY;
    mShots[shotIndex].mVelocityY = v1 + mShots[shotIndex].mUnk_24;
    if (mShots[shotIndex].mVelocityY >= 0x8000) {
        mShots[shotIndex].mVelocityY = 0x8000;
    }
    mShots[shotIndex].mAngle = func_02043b6c(mShots[shotIndex].mVelocityY >> 12, mShots[shotIndex].mVelocityX >> 12);
    if (v1 < 0) {
        if (mShots[shotIndex].mVelocityY >= 0) {
            mShots[shotIndex].mTimer = 64;
        }
    }
    if (mShots[shotIndex].mTimer != 0) {
        mShots[shotIndex].mTimer--;
        if ((s16) mShots[shotIndex].mTimer <= 0) {
            mShots[shotIndex].mState = 4;
        }
    }
    v3 = mShots[shotIndex].mPosX >> 12;
    v2 = mShots[shotIndex].mPosY >> 12;
    if (v2 <= -288) {
        mShots[shotIndex].mState = 4;
    }
    if (v2 >= 208) {
        mShots[shotIndex].mState = 4;
    }
    if (v3 >= 320 || v3 <= -64) {
        mShots[shotIndex].mState = 4;
    }
    ClearLineShotIfNearFixedPoint();
    if (mLineShotNumber != 0) {
        DrawLinesToShot();
    }
}

void UnkStruct_020e1544::AdvanceShotDragThenLaunch(s32 shotIndex) {
    u8 v1;
    s32 v2;
    s32 v5;
    s32 v7;
    s32 v6;
    s32 v3;
    s32 v4;
    v1 = data_0208b4c4;
    if (data_0208b4c8[v1].mDown != 0) {
        s32 x = data_0208b4c8[data_0208b4c4].mX;
        s32 y = data_0208b4c8[data_0208b4c4].mY;
        x = mShots[shotIndex].mGrabOffsetX + (x << 12);
        mShots[shotIndex].mPosX = x;
        y = mShots[shotIndex].mGrabOffsetY + (y << 12);
        mShots[shotIndex].mPosY = y;
        x = mShots[shotIndex].mPosX >> 12;
        y = mShots[shotIndex].mPosY >> 12;
        if (x >= 248) {
            mShots[shotIndex].mPosX = 0xf8000;
        }
        if (x <= 8) {
            mShots[shotIndex].mPosX = 0x8000;
        }
        if (y >= 184) {
            mShots[shotIndex].mPosY = 0xb8000;
        }
        if (y <= 8) {
            mShots[shotIndex].mPosY = 0x8000;
        }
        v2 = (mShots[shotIndex].mPosX >> 12) - func_ov128_020e0554_inline1(data_0208b4c4);
        v3 = (mShots[shotIndex].mPosY >> 12) - func_ov128_020e0554_inline2(data_0208b4c4);
        mShots[shotIndex].mGrabOffsetX = v2 << 12;
        mShots[shotIndex].mGrabOffsetY = v3 << 12;
        v3 = 128 - (mShots[shotIndex].mPosX >> 12);
        v2 = 32 - (mShots[shotIndex].mPosY >> 12);
        v6 = ComputeSquareRoot(v3 * v3 + v2 * v2);
        v7 = mShots[shotIndex].mDragDistance;
        mShots[shotIndex].mDragDistance = v6;
        if (v6 > v7) {
            if (v6 > v7 + 10) {
                mShots[shotIndex].mUnk_28 = func_ov130_02123178(mShots[shotIndex].mUnk_28, 1, 0x122, 0);
            } else {
                mShots[shotIndex].mUnk_28 = func_ov130_02123178(mShots[shotIndex].mUnk_28, 1, 0x123, 0);
            }
        }
    } else {
        s32 r;
        s32 z;
        mShots[shotIndex].mState = 2;
        v5 = 128 - (mShots[shotIndex].mPosX >> 12);
        v4 = 32 - (mShots[shotIndex].mPosY >> 12);
        z = v5 * v5 + v4 * v4;
        r = ComputeSquareRoot(z);
        if (r >= 16) {
            mShots[shotIndex].mAngle = func_02043b6c(v4, v5);
            mShots[shotIndex].mSpeed = ComputeSquareRoot(z) << 8;
            mShots[shotIndex].mSpeed += mShots[shotIndex].mSpeed >> 2;
            mShots[shotIndex].mSpeed += mShots[shotIndex].mSpeed >> 2;
            mShots[shotIndex].mSpeed += mShots[shotIndex].mSpeed >> 2;
            if (mShots[shotIndex].mSpeed >= 0xa000) {
                mShots[shotIndex].mSpeed = 0xa000;
            }
            mShotDelayTimer = mShots[shotIndex].mSpeed >> 10;
            if (mShotDelayTimer == 0) {
                mShotDelayTimer = 1;
            }
            mUnk_3af1 = 0;
            mShots[shotIndex].mVelocityX =
                data_02080304_inline1(data_02080304_inline3(mShots[shotIndex].mAngle), mShots[shotIndex].mSpeed);
            mShots[shotIndex].mVelocityY =
                data_02080304_inline1(data_02080304_inline2(mShots[shotIndex].mAngle), mShots[shotIndex].mSpeed);
            mShots[shotIndex].mTimer = 0;
            if (r >= 64) {
                func_ov130_021232a8(0x125);
            } else {
                func_ov130_021232a8(0x124);
            }
        } else {
            mShots[shotIndex].mPosX = 0x80000;
            mShots[shotIndex].mPosY = 0x28000;
            mShots[shotIndex].mState = 0;
        }
    }
    DrawLinesToShot();
}

void UnkStruct_020e1544::AdvanceShotUntilGrabbed(s32 shotIndex) {
    u8 v1;
    s32 v2;
    v1 = data_0208b4c4;
    v2 = 0;
    if (data_0208b4c8[v1].mDown != 0) {
        v2 = data_0208b4c8[v1].mUnk_01 != 0;
    }
    if (v2 != 0) {
        s32 v3 = (mShots[shotIndex].mPosX >> 12) - data_0208b4c8[v1].mX;
        s32 v4 = (mShots[shotIndex].mPosY >> 12) - data_0208b4c8[v1].mY;
        mShots[shotIndex].mState = 1;
        mShots[shotIndex].mGrabOffsetX = v3 << 12;
        mShots[shotIndex].mGrabOffsetY = v4 << 12;
        mShots[shotIndex].mSentAwayCount = 0;
    }
    DrawLinesToShot();
}

void UnkStruct_020e1544::func_ov128_020e0490() {
    if (mUnk_3af2 == 0) {
        mUnk_3af2++;
    }
}

void UnkStruct_020e1544::AdvanceShots() {
    s32 v1;
    for (v1 = 0; v1 < 48; v1++) {
        if (mShots[v1].mIsActive != 0) {
            (this->*gShotStateAdvanceFuncs[mShots[v1].mState])(v1);
        }
    }
}

void UnkStruct_020e1544::DrawShots() {
    s32 v1;
    for (v1 = 0; v1 < 48; v1++) {
        if (mShots[v1].mIsShown != 0) {
            DrawScaledEntryByRow(data_ov128_02103178, mShots[v1].mPosX >> 12, mShots[v1].mPosY >> 12, -1, -1,
                                 (void *) 0x1000, 0);
        }
    }
}

void UnkStruct_020e1544::ClearAllShots() {
    s32 v1;
    for (v1 = 0; v1 < 48; v1++) {
        mShots[v1].mIsActive = 0;
        mShots[v1].mIsShown = 0;
    }
}

void UnkStruct_020e1544::AdvanceFallerTimerAndAddFaller() {
    s32 v1;
    u32 v2;
    u32 v3;
    s32 v4;
    s32 v5;
    u32 a;
    if (mFallerTimer != 0) {
        mFallerTimer--;
        if ((s16) mFallerTimer < 0) {
            mFallerTimer = 0;
        }
        return;
    }
    mFallerTimer = 80;
    for (v1 = 0; v1 < 30; v1++) {
        if (mFallers[v1].mIsActive == 0) {
            mFallers[v1].mIsActive = 1;
            v2 = AdvanceRandomState(&data_0208b5e8.mUnk_00);
            v3 = AdvanceRandomState(&data_0208b5e8.mUnk_00);
            mFallers[v1].mPosX = gFallerColumnX[(v3 >> 16 & 0x7fff) * 5 >> 15] + ((v2 >> 16 & 0x7fff) * 4 >> 15) * 8
                                 << 12;
            mFallers[v1].mPosY = -0x100000;
            mFallers[v1].mVelocityX = 0;
            mFallers[v1].mVelocityY = 0;
            mFallers[v1].mState = 0;
            mFallers[v1].mHasStarted = 0;
            a = AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16;
            mFallers[v1].mTimer = ((a & 0x7fff) * 8 >> 15) * 16;
            mFallers[v1].mAngle = 0;
            mFallers[v1].mUnk_1c = 0;
            mFallers[v1].mLevel = mLevel;
            mAddedFallerCount++;
            if (mLevel != 0) {
                v4 = (AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 16 >> 15;
                v5 = mLevel >> 1;
                if (v5 >= 4) {
                    v5 = 4;
                }
                if (gSideEntryFlagsByLevel[v4 + v5 * 4] != 0) {
                    if ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15 != 0) {
                        mFallers[v1].mPosX = 0x100000;
                        mFallers[v1].mMoveAngle =
                            0xc000 -
                            (((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 12 >> 15) + 1 << 9);
                    } else {
                        mFallers[v1].mPosX = 0;
                        mFallers[v1].mMoveAngle =
                            0xc000 +
                            (((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 12 >> 15) + 1 << 9);
                    }
                    mFallers[v1].mUnk_18 = 0;
                    mFallers[v1].mUnk_10 = 0;
                    mFallers[v1].mUnk_14 = 0;
                    mFallers[v1].mAngle = mFallers[v1].mMoveAngle - 0x4000;
                    mFallers[v1].mPosY = -0x60000;
                    mFallers[v1].mVelocityX =
                        (s32) ((s64) data_02080304[(mFallers[v1].mMoveAngle >> 4) * 2 + 1] * 0xe80 + 0x800 >> 12);
                    mFallers[v1].mVelocityY =
                        (s32) ((s64) data_02080304[(mFallers[v1].mMoveAngle >> 4) * 2] * 0xe80 + 0x800 >> 12);
                    mFallers[v1].mState = 3;
                    mFallers[v1].mIsShown = 1;
                    mFallers[v1].mImageIndex = 0;
                    mFallers[v1].mScale = 0x1000;
                    mFallers[v1].mTimer = 16;
                }
            }
            break;
        }
    }

    v1 = mAddedFallerCount;
    v4 = 0;
    while (v1 >= 10) {
        v1 -= 10;
        v4++;
    }

    if (v4 != 0) {
        if (v1 == 0) {
            mLevel++;
        }
    }
    if (mLevel > 40) {
        mLevel = 39;
    }
    mFallerTimer -= mLevel << 2;
    if ((s16) mFallerTimer <= 32) {
        mFallerTimer = 32;
    }
}

void UnkStruct_020e1544::SendFallerAwayIfNearShot(s32 fallerIndex) {
    s32 i;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 b;
    s16 c;
    s64 d;
    for (i = 0; i < 48; i++) {
        if (mShots[i].mIsActive != 0 && mShots[i].mState >= 2) {
            v2 = mFallers[fallerIndex].mPosX - mShots[i].mPosX >> 12;
            d = (s64) v2;
            if (ComputeSquareRoot((s64) (v1 = mFallers[fallerIndex].mPosY - mShots[i].mPosY >> 12) * v1 + d * v2) <=
                24) {
                mFallers[fallerIndex].mState = 5;
                mFallers[fallerIndex].mAngle = mShots[i].mAngle;
                mFallers[fallerIndex].mVelocityX =
                    (s32) ((s64) data_02080304[(mFallers[fallerIndex].mAngle >> 4) * 2 + 1] * 0x2000 + 0x800 >> 12);
                mFallers[fallerIndex].mVelocityY =
                    (s32) ((s64) data_02080304[(mFallers[fallerIndex].mAngle >> 4) * 2] * 0x2000 + 0x800 >> 12);
                mFallers[fallerIndex].mUnk_18 = 0;
                c = data_02080304[(mFallers[fallerIndex].mAngle >> 4) * 2 + 1];
                mFallers[fallerIndex].mUnk_10 = (s32) ((s64) mFallers[fallerIndex].mUnk_18 * c + 0x800 >> 12);
                b = data_02080304[(mFallers[fallerIndex].mAngle >> 4) * 2];
                mFallers[fallerIndex].mUnk_14 = (s32) ((s64) mFallers[fallerIndex].mUnk_18 * b + 0x800 >> 12);
                v3 = mShots[i].mSentAwayCount;
                if (v3 >= 5) {
                    v3 = 5;
                }
                func_ov130_02123270(gSoundIdBySentAwayCount[v3], mFallers[fallerIndex].mPosX);
                AddBurst(mFallers[fallerIndex].mPosX, mFallers[fallerIndex].mPosY, 2, gScoreBySentAwayCount[v3], 0);
                mShots[i].mSentAwayCount++;
                return;
            }
        }
    }
}

void UnkStruct_020e1544::AdvanceFallers() {
    for (s32 i = 0; i < 30; i++) {
        if (mFallers[i].mIsActive != 0) {
            (this->*gFallerStateAdvanceFuncs[mFallers[i].mState])(i);
        }
    }
}

void UnkStruct_020e1544::AdvanceFallerTimerThenStartFall(s32 fallerIndex) {
    if (mFallers[fallerIndex].mTimer != 0) {
        mFallers[fallerIndex].mTimer--;
        return;
    }
    mFallers[fallerIndex].mState = ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15) + 1;
    mFallers[fallerIndex].mHasStarted = 0;
    mFallers[fallerIndex].mIsShown = 1;
    mFallers[fallerIndex].mImageIndex = 0;
    mFallers[fallerIndex].mAngle = 0;
    mFallers[fallerIndex].mUnk_18 = 0;
    mFallers[fallerIndex].mUnk_10 = 0;
    mFallers[fallerIndex].mUnk_14 = 0;
    mFallers[fallerIndex].mScale = 0x1000;
    mFallers[fallerIndex].mIsEnterSoundDone = 0;
}

void UnkStruct_020e1544::AdvanceFallerStraightFall(s32 fallerIndex) {
    if (mFallers[fallerIndex].mHasStarted == 0) {
        mFallers[fallerIndex].mHasStarted++;
        if (mLevel > 12) {
            mFallers[fallerIndex].mVelocityY =
                ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 8 >> 15) * 128 + 0xb80 +
                (mLevel - 12) * 128;
        } else {
            mFallers[fallerIndex].mVelocityY =
                ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 8 >> 15) * 128 + 0x400 + mLevel * 160;
        }
    } else {
        mFallers[fallerIndex].mPosY += mFallers[fallerIndex].mVelocityY;
    }
    StartFallerEnterSound(fallerIndex);
    SendFallerAwayIfNearShot(fallerIndex);
    RemoveFallerAndBurstIfNearTarget(fallerIndex);
    RemoveFallerIfOutOfBounds(fallerIndex);
    AimFallerAtRandomTarget(fallerIndex);
}

void UnkStruct_020e1544::AdvanceFallerSidewaysFall(s32 fallerIndex) {
    StartFallerEnterSound(fallerIndex);
    if (mFallers[fallerIndex].mHasStarted == 0) {
        mFallers[fallerIndex].mHasStarted++;
        if (mLevel > 12) {
            mFallers[fallerIndex].mVelocityY =
                ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 8 >> 15) * 128 + 0xb80 +
                (mLevel - 12) * 128;
        } else {
            mFallers[fallerIndex].mVelocityY =
                ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 8 >> 15) * 128 + 0x400 + mLevel * 160;
        }
        if ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15) {
            mFallers[fallerIndex].mVelocityX = mLevel * 128 + 0x600;
            mFallers[fallerIndex].mUnk_31 = 0;
        } else {
            mFallers[fallerIndex].mVelocityX = -(mLevel * 128 + 0x600);
            mFallers[fallerIndex].mUnk_31 = 0;
        }
        mFallers[fallerIndex].mTimer =
            ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 32 >> 15) * 8 + 32;
    } else {
        mFallers[fallerIndex].mPosY += mFallers[fallerIndex].mVelocityY;
        mFallers[fallerIndex].mPosX += mFallers[fallerIndex].mVelocityX;
        s32 v1 = mFallers[fallerIndex].mPosX >> 12;
        if (v1 > 240) {
            mFallers[fallerIndex].mVelocityX = -mFallers[fallerIndex].mVelocityX;
            if (mFallers[fallerIndex].mUnk_31 != 0) {
                if (mFallers[fallerIndex].mUnk_31 == 1) {
                    mFallers[fallerIndex].mUnk_31 = 2;
                } else {
                    mFallers[fallerIndex].mUnk_31 = 1;
                }
            }
            mFallers[fallerIndex].mPosX = 0xf0000;
        }
        if (v1 < 16) {
            mFallers[fallerIndex].mVelocityX = -mFallers[fallerIndex].mVelocityX;
            if (mFallers[fallerIndex].mUnk_31 != 0) {
                if (mFallers[fallerIndex].mUnk_31 == 1) {
                    mFallers[fallerIndex].mUnk_31 = 2;
                } else {
                    mFallers[fallerIndex].mUnk_31 = 1;
                }
            }
            mFallers[fallerIndex].mPosX = 0x10000;
        }
        SendFallerAwayIfNearShot(fallerIndex);
        RemoveFallerAndBurstIfNearTarget(fallerIndex);
        RemoveFallerIfOutOfBounds(fallerIndex);
        if (mFallers[fallerIndex].mTimer != 0) {
            mFallers[fallerIndex].mTimer--;
            if (mFallers[fallerIndex].mVelocityX > 0) {
                mFallers[fallerIndex].mAngle -= 128;
                if ((s16) mFallers[fallerIndex].mAngle <= -0x1800) {
                    mFallers[fallerIndex].mAngle = 0xe800;
                }
            } else if (mFallers[fallerIndex].mVelocityX < 0) {
                mFallers[fallerIndex].mAngle += 128;
                if ((s16) mFallers[fallerIndex].mAngle >= 0x1800) {
                    mFallers[fallerIndex].mAngle = 0x1800;
                }
            }
            if ((s16) mFallers[fallerIndex].mTimer < 0) {
                mFallers[fallerIndex].mTimer = 0;
            }
            return;
        }
        if (mFallers[fallerIndex].mUnk_31 == 0) {
            if (mFallers[fallerIndex].mVelocityX > 0) {
                mFallers[fallerIndex].mVelocityX -= 32;
                mFallers[fallerIndex].mAngle += 128;
                if ((s16) mFallers[fallerIndex].mAngle >= 0) {
                    mFallers[fallerIndex].mAngle = 0;
                }
                if (mFallers[fallerIndex].mVelocityX <= 0) {
                    mFallers[fallerIndex].mUnk_31 =
                        ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15) + 1;
                    mFallers[fallerIndex].mTimer =
                        ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 16 >> 15) * 4;
                    mFallers[fallerIndex].mAngle = 0;
                }
            } else if (mFallers[fallerIndex].mVelocityX < 0) {
                mFallers[fallerIndex].mVelocityX += 32;
                mFallers[fallerIndex].mAngle -= 128;
                if ((s16) mFallers[fallerIndex].mAngle < 0) {
                    mFallers[fallerIndex].mAngle = 0;
                }
                if (mFallers[fallerIndex].mVelocityX >= 0) {
                    mFallers[fallerIndex].mUnk_31 =
                        ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15) + 1;
                    mFallers[fallerIndex].mTimer =
                        ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 16 >> 15) * 4;
                    mFallers[fallerIndex].mAngle = 0;
                }
            }
        } else if (mFallers[fallerIndex].mUnk_31 == 1) {
            mFallers[fallerIndex].mVelocityX += 32;
            mFallers[fallerIndex].mAngle -= 128;
            if ((s16) mFallers[fallerIndex].mAngle <= -0x1800) {
                mFallers[fallerIndex].mAngle = 0xe800;
            }
            if (mFallers[fallerIndex].mVelocityX >= mLevel * 128 + 0x600) {
                mFallers[fallerIndex].mUnk_31 = 0;
                mFallers[fallerIndex].mVelocityX = mLevel * 128 + 0x600;
                mFallers[fallerIndex].mTimer =
                    ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 32 >> 15) * 8 + 16;
            }
        } else {
            mFallers[fallerIndex].mVelocityX -= 32;
            mFallers[fallerIndex].mAngle += 128;
            if ((s16) mFallers[fallerIndex].mAngle >= 0x1800) {
                mFallers[fallerIndex].mAngle = 0x1800;
            }
            if (mFallers[fallerIndex].mVelocityX <= -(mLevel * 128 + 0x600)) {
                mFallers[fallerIndex].mUnk_31 = 0;
                mFallers[fallerIndex].mVelocityX = -(mLevel * 128 + 0x600);
                mFallers[fallerIndex].mTimer =
                    ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 32 >> 15) * 8 + 16;
            }
        }
    }
    AimFallerAtRandomTarget(fallerIndex);
}

void UnkStruct_020e1544::AdvanceFallerAcceleratingFall(s32 fallerIndex) {
    s32 v1;
    if (mFallers[fallerIndex].mTimer != 0) {
        mFallers[fallerIndex].mTimer--;
        if (mFallers[fallerIndex].mTimer == 0) {
            func_ov130_02123270(0x12c, mFallers[fallerIndex].mPosX);
        }
    }
    mFallers[fallerIndex].mPosX += mFallers[fallerIndex].mVelocityX;
    mFallers[fallerIndex].mPosY += mFallers[fallerIndex].mVelocityY;
    if (mLevel > 12) {
        v1 = (mLevel - 12) * 128 + 0xd80;
    } else {
        v1 = mLevel * 160 + 0x600;
    }
    if (mFallers[fallerIndex].mVelocityY <= v1) {
        mFallers[fallerIndex].mVelocityY += mLevel * 4 + 8;
    }
    SendFallerAwayIfNearShot(fallerIndex);
    RemoveFallerAndBurstIfNearTarget(fallerIndex);
    RemoveFallerIfOutOfBounds(fallerIndex);
    mFallers[fallerIndex].mMoveAngle =
        func_02043b6c(mFallers[fallerIndex].mVelocityY, mFallers[fallerIndex].mVelocityX);
    mFallers[fallerIndex].mAngle = mFallers[fallerIndex].mMoveAngle - 0x4000;
    AimFallerAtRandomTarget(fallerIndex);
}

void UnkStruct_020e1544::AdvanceFallerAngleTowardMoveAngle(s32 fallerIndex) {
    u16 v2;
    u16 v1;
    mFallers[fallerIndex].mPosX += mFallers[fallerIndex].mVelocityX;
    mFallers[fallerIndex].mPosY += mFallers[fallerIndex].mVelocityY;
    v1 = mFallers[fallerIndex].mMoveAngle - 0x4000;
    if ((s16) (v2 = mFallers[fallerIndex].mAngle) > (s16) v1) {
        mFallers[fallerIndex].mAngle = v2 - 0x100;
        if ((s16) mFallers[fallerIndex].mAngle <= (s16) v1) {
            mFallers[fallerIndex].mAngle = v1;
        }
    } else if ((s16) v2 < (s16) v1) {
        mFallers[fallerIndex].mAngle = v2 + 0x100;
        if ((s16) mFallers[fallerIndex].mAngle >= (s16) v1) {
            mFallers[fallerIndex].mAngle = v1;
        }
    }
    SendFallerAwayIfNearShot(fallerIndex);
    RemoveFallerAndBurstIfNearTarget(fallerIndex);
    RemoveFallerIfOutOfBounds(fallerIndex);
}

void UnkStruct_020e1544::AdvanceFallerSpinningAway(s32 fallerIndex) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 b;
    s16 c;
    mFallers[fallerIndex].mPosX += mFallers[fallerIndex].mVelocityX;
    mFallers[fallerIndex].mPosY += mFallers[fallerIndex].mVelocityY;
    mFallers[fallerIndex].mAngle += 0x800;
    if (mFallers[fallerIndex].mUnk_18 <= 0x30000) {
        mFallers[fallerIndex].mUnk_18 += 0x800;
    }
    b = (mFallers[fallerIndex].mAngle >> 4) * 2;
    b += 1;
    v4 = (s32) ((s64) data_02080304[b] * mFallers[fallerIndex].mUnk_18 + 0x800 >> 12);
    mFallers[fallerIndex].mUnk_10 = v4;
    c = data_02080304[(mFallers[fallerIndex].mAngle >> 4) * 2];
    v4 = (s32) ((s64) c * mFallers[fallerIndex].mUnk_18 + 0x800 >> 12);
    mFallers[fallerIndex].mUnk_14 = v4;
    v1 = mFallers[fallerIndex].mPosX + mFallers[fallerIndex].mUnk_10 >> 12;
    v2 = mFallers[fallerIndex].mPosY + mFallers[fallerIndex].mUnk_14 >> 12;
    mFallers[fallerIndex].mUnk_1c = func_ov130_02123178(mFallers[fallerIndex].mUnk_1c, 1, 0x12e, 0);
    v3 = 0;
    if (v1 >= 304 || v1 <= -48) {
        v3++;
    }
    if (v2 >= 240 || v2 <= -272) {
        v3++;
    }
    if (v3 != 0) {
        mFallers[fallerIndex].mIsActive = 0;
        mFallers[fallerIndex].mIsShown = 0;
    }
}

void UnkStruct_020e1544::AdvanceFallerTimerThenBurst(s32 fallerIndex) {
    if (mFallers[fallerIndex].mTimer != 0) {
        mFallers[fallerIndex].mTimer--;
        if (mFallers[fallerIndex].mTimer != 0) {
            return;
        }
        AddBurst(mFallers[fallerIndex].mPosX, mFallers[fallerIndex].mPosY, 2, gScoreBySentAwayCount[0], 0);
        func_ov130_02123270(0x132, mFallers[fallerIndex].mPosX);
    } else {
        mFallers[fallerIndex].mIsActive = 0;
        mFallers[fallerIndex].mIsShown = 0;
    }
}

void UnkStruct_020e1544::StartFallerEnterSound(s32 fallerIndex) {
    if (mFallers[fallerIndex].mIsEnterSoundDone != 0) {
        return;
    }
    if (mFallers[fallerIndex].mPosY >> 12 < -242) {
        return;
    }
    mFallers[fallerIndex].mIsEnterSoundDone++;
    func_ov130_02123270(0x12b, mFallers[fallerIndex].mPosX);
}

void UnkStruct_020e1544::AimFallerAtRandomTarget(s32 fallerIndex) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 i;
    v1 = 0;
    for (i = 0; i < 4; i++) {
        if (mTargets[i].mIsAlive != 0) {
            v1++;
            break;
        }
    }
    if (v1 == 0) {
        return;
    }
    if (mFallers[fallerIndex].mPosY >> 12 < 0) {
        return;
    }
    s32 *v7 = &mFallers[fallerIndex].mVelocityX;
    s32 *v8 = &mFallers[fallerIndex].mVelocityY;
    v2 = ComputeSquareRoot((s64) *v7 * *v7 + (s64) *v8 * *v8);
    v2 = v2 * 9 / 10;
    v3 = (AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 4 >> 15;
    for (;;) {
        if (mTargets[v3].mIsAlive != 0) {
            break;
        }
        v3 = (AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 4 >> 15;
    }
    mFallers[fallerIndex].mMoveAngle = func_02043b6c(mTargets[v3].mPosY - mFallers[fallerIndex].mPosY >> 12,
                                                     mTargets[v3].mPosX - mFallers[fallerIndex].mPosX >> 12);
    v6 = data_02080304[(mFallers[fallerIndex].mMoveAngle >> 4) * 2 + 1];
    mFallers[fallerIndex].mVelocityX = MUL_FIXED12_ROUNDED(v6, v2);
    v6 = data_02080304[(mFallers[fallerIndex].mMoveAngle >> 4) * 2];
    mFallers[fallerIndex].mVelocityY = MUL_FIXED12_ROUNDED(v6, v2);
    v4 = mFallers[fallerIndex].mLevel * 384 / 40;
    v5 = func_ov130_02123200(mFallers[fallerIndex].mPosX);
    func_ov130_021231c8(0x12d, 6, 0, v4 - 128, v5);
    mFallers[fallerIndex].mState = 4;
    mFallers[fallerIndex].mTargetIndex = v3;
}

void UnkStruct_020e1544::RemoveFallerAndBurstIfNearTarget(s32 fallerIndex) {
    if (mFallers[fallerIndex].mState == 5) {
        return;
    }
    for (s32 i = 0; i < 4; i++) {
        if (mTargets[i].mIsAlive != 0) {
            s32 v1 = mTargets[i].mPosX - mFallers[fallerIndex].mPosX >> 12;
            s32 v2 = mTargets[i].mPosY - mFallers[fallerIndex].mPosY >> 12;
            if (v1 >= -16 && v1 <= 24 && v2 >= -16 && v2 <= 24) {
                mFallers[fallerIndex].mIsActive = 0;
                mFallers[fallerIndex].mIsShown = 0;
                AddBurst(mTargets[i].mPosX, mTargets[i].mPosY, 2, 0, i + 1);
                StartMoversCycle(0);
                func_ov130_02123270(0x133, mFallers[fallerIndex].mPosX);
                return;
            }
        }
    }
}

void UnkStruct_020e1544::RemoveFallerIfOutOfBounds(s32 fallerIndex) {
    s32 v1;
    s32 v2;
    s32 v3;
    if (mFallers[fallerIndex].mState == 5) {
        return;
    }
    v1 = mFallers[fallerIndex].mPosX >> 12;
    v2 = mFallers[fallerIndex].mPosY >> 12;
    v3 = 0;
    if (v2 >= 208) {
        v3++;
    }
    if (v1 >= 288 || v1 <= -32) {
        v3++;
    }
    if (v3 != 0) {
        mFallers[fallerIndex].mIsActive = 0;
        mFallers[fallerIndex].mIsShown = 0;
    }
}

void UnkStruct_020e1544::DrawFallers() {
    for (s32 i = 0; i < 30; i++) {
        if (mFallers[i].mIsShown != 0) {
            s32 m[4];
            s32 k = mFallers[i].mImageIndex;
            s32 x = (mFallers[i].mPosX + mFallers[i].mUnk_10) >> 12;
            s32 y = (mFallers[i].mPosY + mFallers[i].mUnk_14) >> 12;
            data_02080304_inline4(m, mFallers[i].mAngle, mFallers[i].mScale);
            DrawMatrixEntryOnBothPaletteOnly(data_ov128_02102e08[k], x, y, -1, m);
        }
    }
}

void UnkStruct_020e1544::ResetMovers() {
    for (s32 i = 0; i < 2; i++) {
        mMovers[i].mIsActive = 1;
        mMovers[i].mIsShown = 0;
        mMovers[i].mState = 0;
        mMovers[i].mUnk_14 = 0;
        mMovers[i].mImageIndex = 0;
        mMovers[i].mImageShownFrames = 0;
        mMovers[i].mPosX = gMoverStartX[i] << 12;
        mMovers[i].mPosY = 0x68000;
        mMovers[i].mVelocityX = 0;
        mMovers[i].mUnk_0c = 0;
        mMovers[i].mUnk_19 = 0;
        mMovers[i].mCycleCount = 0;
    }
}

void UnkStruct_020e1544::AdvanceMovers() {
    for (s32 i = 0; i < 2; i++) {
        if (mMovers[i].mIsActive != 0) {
            (this->*gMoverStateAdvanceFuncs[mMovers[i].mState])(i);
        }
    }
}

void UnkStruct_020e1544::StartMoverInRandomDirection(s32 moverIndex) {
    s32 v1;
    mMovers[moverIndex].mState =
        gMoverDirectionStates[v1 = (AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15];
    mMovers[moverIndex].mUnk_14 = 0;
    if (mMovers[moverIndex].mState == 2) {
        mMovers[moverIndex].mUnk_19 = 1;
        mMovers[moverIndex].mVelocityX = 0x1000;
    } else {
        mMovers[moverIndex].mUnk_19 = 0;
        mMovers[moverIndex].mVelocityX = -0x1000;
    }
    mMovers[moverIndex].mImageShownFrames = 0;
    mMovers[moverIndex].mSequenceIndex = 0;
    mMovers[moverIndex].mIsShown = 1;
}

void UnkStruct_020e1544::AdvanceMoverLeftThenRight(s32 moverIndex) {
    s32 v1;
    if (mMovers[moverIndex].mUnk_14 != 0) {
        mMovers[moverIndex].mImageShownFrames++;
        if (mMovers[moverIndex].mImageShownFrames < 4) {
            return;
        }
        mMovers[moverIndex].mImageShownFrames = 0;
        mMovers[moverIndex].mSequenceIndex++;
        if (mMovers[moverIndex].mSequenceIndex >= 3) {
            mMovers[moverIndex].mSequenceIndex = 0;
            mMovers[moverIndex].mState = 2;
            mMovers[moverIndex].mUnk_14 = 0;
            return;
        }
        mMovers[moverIndex].mImageIndex = gMoverLeftLimitImages[mMovers[moverIndex].mSequenceIndex];
        return;
    }
    mMovers[moverIndex].mImageShownFrames++;
    if (mMovers[moverIndex].mImageShownFrames >= 4) {
        mMovers[moverIndex].mImageShownFrames = 0;
        mMovers[moverIndex].mSequenceIndex++;
        if (mMovers[moverIndex].mSequenceIndex >= 6) {
            mMovers[moverIndex].mSequenceIndex = 0;
        }
        mMovers[moverIndex].mImageIndex = gMoverLeftImages[mMovers[moverIndex].mSequenceIndex];
    }
    mMovers[moverIndex].mPosX += mMovers[moverIndex].mVelocityX;
    v1 = mMovers[moverIndex].mPosX >> 12;
    if (v1 <= gMoverLeftLimits[moverIndex + 2]) {
        if (mMovers[moverIndex].mVelocityX <= -0x800) {
            mMovers[moverIndex].mVelocityX += 0x80;
        }
    } else {
        mMovers[moverIndex].mVelocityX -= 0x80;
    }
    if (v1 > gMoverLeftLimits[moverIndex]) {
        return;
    }
    mMovers[moverIndex].mPosX = gMoverLeftLimits[moverIndex] << 12;
    mMovers[moverIndex].mVelocityX = 0x1000;
    mMovers[moverIndex].mUnk_14++;
    mMovers[moverIndex].mImageShownFrames = 0;
    mMovers[moverIndex].mSequenceIndex = 0;
    mMovers[moverIndex].mImageIndex = gMoverLeftLimitImages[0];
}

void UnkStruct_020e1544::AdvanceMoverRightThenLeft(s32 moverIndex) {
    s32 v1;
    if (mMovers[moverIndex].mUnk_14 != 0) {
        mMovers[moverIndex].mImageShownFrames++;
        if (mMovers[moverIndex].mImageShownFrames < 4) {
            return;
        }
        mMovers[moverIndex].mImageShownFrames = 0;
        mMovers[moverIndex].mSequenceIndex++;
        if (mMovers[moverIndex].mSequenceIndex >= 3) {
            mMovers[moverIndex].mSequenceIndex = 0;
            mMovers[moverIndex].mState = 1;
            mMovers[moverIndex].mUnk_14 = 0;
            return;
        }
        mMovers[moverIndex].mImageIndex = gMoverRightLimitImages[mMovers[moverIndex].mSequenceIndex];
        return;
    }
    mMovers[moverIndex].mImageShownFrames++;
    if (mMovers[moverIndex].mImageShownFrames >= 4) {
        mMovers[moverIndex].mImageShownFrames = 0;
        mMovers[moverIndex].mSequenceIndex++;
        if (mMovers[moverIndex].mSequenceIndex >= 6) {
            mMovers[moverIndex].mSequenceIndex = 0;
        }
        mMovers[moverIndex].mImageIndex = gMoverRightImages[mMovers[moverIndex].mSequenceIndex];
    }
    mMovers[moverIndex].mPosX += mMovers[moverIndex].mVelocityX;
    v1 = mMovers[moverIndex].mPosX >> 12;
    if (v1 >= gMoverRightLimits[moverIndex + 2]) {
        if (mMovers[moverIndex].mVelocityX >= 0x800) {
            mMovers[moverIndex].mVelocityX -= 0x80;
        }
    } else {
        mMovers[moverIndex].mVelocityX += 0x80;
    }
    if (v1 < gMoverRightLimits[moverIndex]) {
        return;
    }
    mMovers[moverIndex].mPosX = gMoverRightLimits[moverIndex] << 12;
    mMovers[moverIndex].mVelocityX = -0x1000;
    mMovers[moverIndex].mUnk_14++;
    mMovers[moverIndex].mImageShownFrames = 0;
    mMovers[moverIndex].mSequenceIndex = 0;
    mMovers[moverIndex].mImageIndex = gMoverRightLimitImages[0];
}

void UnkStruct_020e1544::AdvanceMoverCycleThenRestart(s32 moverIndex) {
    mMovers[moverIndex].mImageShownFrames++;
    if (mMovers[moverIndex].mImageShownFrames >= gMoverCycleFrameCounts[mMovers[moverIndex].mSequenceIndex]) {
        mMovers[moverIndex].mImageShownFrames = 0;
        mMovers[moverIndex].mSequenceIndex++;
        if (mMovers[moverIndex].mSequenceIndex >= 8) {
            mMovers[moverIndex].mSequenceIndex = 0;
            mMovers[moverIndex].mCycleCount++;
        }
        mMovers[moverIndex].mImageIndex = gMoverCycleImages[mMovers[moverIndex].mSequenceIndex];
    }
    if (mMovers[moverIndex].mUnk_14 != 0) {
        mMovers[moverIndex].mCycleCount = 0;
        return;
    }
    if (mMovers[moverIndex].mCycleCount >= 2) {
        mMovers[moverIndex].mState = 0;
        mMovers[moverIndex].mCycleCount = 0;
    }
}

void UnkStruct_020e1544::StartMoversCycle(s32 isEndless) {
    for (s32 i = 0; i < 2; i++) {
        if (mMovers[i].mIsActive != 0) {
            mMovers[i].mState = 3;
            mMovers[i].mCycleCount = 0;
            mMovers[i].mUnk_14 = (u8) isEndless;
        }
    }
}

void UnkStruct_020e1544::DrawMovers() {
    s32 v1;
    for (v1 = 0; v1 < 2; v1++) {
        if (mMovers[v1].mIsShown != 0) {
            DrawEntriesOnBoth(data_ov127_020b3bf0[mMovers[v1].mImageIndex], mMovers[v1].mPosX >> 12,
                              mMovers[v1].mPosY >> 12, -1, 2);
        }
    }
}

void UnkStruct_020e1544::DrawLinesToShot() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    if (mLineShotNumber == 0) {
        return;
    }
    v1 = mLineShotNumber - 1;
    if (mShots[v1].mPosX != mShots[v1].mPrevPosX || mShots[v1].mPosY != mShots[v1].mPrevPosY) {
        MIi_CpuClear16(0, G2S_GetBG2CharPtr(), 0x6000);
        for (v2 = 0; v2 < 2; v2++) {
            if (v2 == 0) {
                v3 = 108;
                v7 = 34;
                v4 = mShots[v1].mPosX >> 12;
                v5 = mShots[v1].mPosY >> 12;
                if (v5 >= 34) {
                    v6 = v5 + 4;
                } else {
                    v6 = v5 - 4;
                }
                v4 -= 4;
            } else {
                v3 = 148;
                v7 = 34;
                v5 = mShots[v1].mPosY >> 12;
                v4 = mShots[v1].mPosX >> 12;
                if (v5 >= 34) {
                    v6 = v5 + 4;
                } else {
                    v6 = v5 - 4;
                }
                v4 += 4;
            }
            v8 = v4 - v3;
            v9 = v8;
            if (v8 < 0) {
                v9 = -v8;
            }
            v10 = v6 - v7;
            v11 = v10;
            if (v10 < 0) {
                v11 = -v10;
            }
            if (v9 >= v11) {
                mLineError = v9 / 2;
                for (;;) {
                    if (v8 == 0) {
                        PlotBg2Block(v3, v7, 2);
                        break;
                    } else if (v8 > 0) {
                        v3++;
                        mLineError += v11;
                        if (mLineError > v9) {
                            if (v10 >= 0) {
                                v7++;
                            } else {
                                v7--;
                            }
                            mLineError -= v9;
                        }
                        PlotBg2Block(v3, v7, 2);
                        if (v3 == v4) {
                            break;
                        }
                    } else {
                        v3--;
                        mLineError += v11;
                        if (mLineError > v9) {
                            if (v10 >= 0) {
                                v7++;
                            } else {
                                v7--;
                            }
                            mLineError -= v9;
                        }
                        PlotBg2Block(v3, v7, 2);
                        if (v3 == v4) {
                            break;
                        }
                    }
                }
            } else {
                mLineError = v11 / 2;
                for (;;) {
                    if (v10 == 0) {
                        PlotBg2Block(v3, v7, 2);
                        break;
                    } else if (v10 > 0) {
                        v7++;
                        mLineError += v9;
                        if (mLineError > v11) {
                            if (v8 >= 0) {
                                v3++;
                            } else {
                                v3--;
                            }
                            mLineError -= v11;
                        }
                        PlotBg2Block(v3, v7, 2);
                        if (v7 == v6) {
                            break;
                        }
                    } else {
                        v7--;
                        mLineError += v9;
                        if (mLineError > v11) {
                            if (v8 >= 0) {
                                v3++;
                            } else {
                                v3--;
                            }
                            mLineError -= v11;
                        }
                        PlotBg2Block(v3, v7, 2);
                        if (v7 == v6) {
                            break;
                        }
                    }
                }
            }
        }
    }
    mShots[v1].mPrevPosX = mShots[v1].mPosX;
    mShots[v1].mPrevPosY = mShots[v1].mPosY;
}

void UnkStruct_020e1544::PlotBg2Block(s32 a, s32 pixelRow, s32 colorIndex) {
    s32 i;
    s32 j;
    s32 v4;
    s32 v3;
    s32 v1 = a;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            s32 v2 = pixelRow - 1 + i;
            a = v1 - 1 + j;
            v4 = (v2 & 7) << 2;
            v3 = v2 >> 3;
            v3 <<= 5;
            u8 *v5 = (u8 *) G2S_GetBG2CharPtr() + ((v3 + (a >> 3)) << 5);
            *(u32 *) (v5 + v4) |= colorIndex << ((a & 7) << 2);
        }
    }
}

void UnkStruct_020e1544::ClearLineShotIfNearFixedPoint() {
    s32 v1;
    s32 v2;
    if (mLineShotNumber == 0) {
        return;
    }
    v1 = 128 - (mShots[mLineShotNumber - 1].mPosX >> 12);
    v2 = 32 - (mShots[mLineShotNumber - 1].mPosY >> 12);
    if (v1 < -6 || v1 > 6 || v2 < -6 || v2 > 6) {
        return;
    }
    if (mShots[mLineShotNumber - 1].mState != 2) {
        return;
    }
    mLineShotNumber = 0;
    MIi_CpuClear16(0, G2S_GetBG2CharPtr(), 0x6000);
}

void UnkStruct_020e1544::AddScorePopupAndAddToScore(s32 burstIndex, u16 score) {
    s32 v1;
    for (v1 = 29; v1 >= 0; v1--) {
        if (mScorePopups[v1].mTimer == 0) {
            mScorePopups[v1].mPosX = mBursts[burstIndex].mPosX;
            mScorePopups[v1].mPosY = mBursts[burstIndex].mPosY;
            mScorePopups[v1].mTimer = 48;
            mScorePopups[v1].mScore = score;
            SetLatestValueAndBeatBestIfLive(mScorePopups[v1].mScore + GetLatestValueIfLive());
            if ((u32) GetLatestValueIfLive() < 0xbb8) {
                return;
            }
            if (mIsEntryEnabled != 0) {
                mIsEntryEnabled = 0;
            }
            return;
        }
    }
}

void UnkStruct_020e1544::AdvanceScorePopups() {
    s32 v1;
    for (v1 = 0; v1 < 30; v1++) {
        if (mScorePopups[v1].mTimer != 0) {
            mScorePopups[v1].mTimer--;
            if ((s16) mScorePopups[v1].mTimer < 0) {
                mScorePopups[v1].mTimer = 0;
            }
        }
    }
}

void UnkStruct_020e1544::DrawScorePopups() {
    s32 v1;
    for (v1 = 0; v1 < 30; v1++) {
        if (mScorePopups[v1].mTimer != 0) {
            DrawNumberUncapped(mScorePopups[v1].mPosX >> 12, mScorePopups[v1].mPosY >> 12, mScorePopups[v1].mScore, -1,
                               -1, 0, 0);
        }
    }
}

void UnkStruct_020e1544::func_ov128_020ddd88() {
    DrawEntryAndNumber(GetTopValueIfLive());
}

void UnkStruct_020e1544::func_ov128_020ddd6c() {
    DrawNumberAndEntry(GetLatestValueIfLive(), 6);
}

void UnkStruct_020e1544::StartEndStateIfNoTargetAlive() {
    s32 v1;
    s32 v2;
    v1 = 0;
    for (v2 = 0; v2 < 4; v2++) {
        if (mTargets[v2].mIsAlive != 0) {
            v1++;
            break;
        }
    }
    if (v1 != 0) {
        return;
    }
    mState = 2;
    mStateTimer = 0x40;
    MIi_CpuClear16(0, G2S_GetBG2CharPtr(), 0x6000);
    mUnk_3af0 = 0;
    ClearAllShots();
    StartMoversCycle(1);
}

void UnkStruct_020e1544::AddBurst(s32 pointX, s32 pointY, s32 kind, s32 score, s32 targetNumber) {
    s32 v1;
    for (v1 = 0; v1 < 30; v1++) {
        if (mBursts[v1].mIsActive == 0) {
            mBursts[v1].mPosX = pointX;
            mBursts[v1].mPosY = pointY;
            mBursts[v1].mIsActive = 1;
            mBursts[v1].mIsShown = 1;
            mBursts[v1].mImageShownFrames = 0;
            mBursts[v1].mImageIndex = 0;
            mBursts[v1].mKind = kind;
            mBursts[v1].mScore = score;
            mBursts[v1].mTargetNumber = targetNumber;
            return;
        }
    }
}

void UnkStruct_020e1544::AdvanceBursts() {
    s32 v1;
    s32 v2;
    s32 v3;
    for (v1 = 0; v1 < 30; v1++) {
        if (mBursts[v1].mIsActive != 0) {
            mBursts[v1].mImageShownFrames++;
            if (mBursts[v1].mImageShownFrames >= 6) {
                mBursts[v1].mImageShownFrames = 0;
                mBursts[v1].mImageIndex++;
                v2 = 3;
                if (mBursts[v1].mKind == 2) {
                    v2 = 5;
                }
                v3 = mBursts[v1].mTargetNumber;
                if (v3 != 0 && v2 - 2 == mBursts[v1].mImageIndex) {
                    mTargets[v3 - 1].mIsAlive = 0;
                    mTargets[v3 - 1].mImageIndex = 1;
                }
                if (mBursts[v1].mImageIndex >= v2) {
                    mBursts[v1].mIsShown = 0;
                    mBursts[v1].mIsActive = 0;
                    if (mBursts[v1].mScore != 0) {
                        AddScorePopupAndAddToScore(v1, mBursts[v1].mScore);
                    }
                }
            }
        }
    }
}

void UnkStruct_020e1544::DrawBursts() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    for (v1 = 0; v1 < 30; v1++) {
        if (mBursts[v1].mIsShown != 0) {
            v2 = mBursts[v1].mPosX >> 12;
            v3 = mBursts[v1].mPosY >> 12;
            v4 = mBursts[v1].mImageIndex;
            if (mBursts[v1].mKind != 2) {
                DrawEntriesOnBoth(data_ov128_02101268[v4], v2, v3, -1, -1);
            } else {
                DrawEntriesOnBoth(data_ov127_020b3160[v4], v2, v3, -1, -1);
            }
        }
    }
}

void UnkStruct_020e1544::StartFlyerIfNoneStarted() {
    s32 v1;
    s32 v2;
    if (mIsFlyerStarted != 0) {
        return;
    }
    mFlyers[0].mIsActive = 1;
    mFlyers[0].mState = 0;
    mFlyers[0].mUnk_10 = 0;
    mFlyers[0].mTimer = ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 32 >> 15) * 8 + 512;
    v1 = 0;
    for (v2 = 0; v2 < 4; v2++) {
        if (mTargets[v2].mIsAlive != 0) {
            v1++;
        }
    }
    if (v1 == 1) {
        mFlyers[0].mTimer = ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 32 >> 15) * 4 + 512;
    }
    mIsFlyerStarted++;
}

void UnkStruct_020e1544::AdvanceFlyer() {
    if (mFlyers[0].mIsActive == 0) {
        return;
    }
    (this->*gFlyerStateAdvanceFuncs[mFlyers[0].mState])(0);
    StartFallerBurstsIfShotNearFlyer(0);
}

void UnkStruct_020e1544::AdvanceFlyerTimerThenEnter(s32 flyerIndex) {
    s32 v1;
    if (mFlyers[flyerIndex].mTimer != 0) {
        mFlyers[flyerIndex].mTimer--;
        if ((s16) mFlyers[flyerIndex].mTimer < 0) {
            mFlyers[flyerIndex].mTimer = 0;
        }
        return;
    }
    func_ov130_021232a8(0x12f);
    mFlyers[flyerIndex].mState = 1;
    v1 = (AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15;
    mFlyers[flyerIndex].mDirection = v1;
    if (v1 != 0) {
        mFlyers[flyerIndex].mIsShown = 1;
        mFlyers[flyerIndex].mPosX = -0x10000;
        mFlyers[flyerIndex].mVelocityX = 0x400;
    } else {
        mFlyers[flyerIndex].mIsShown = 1;
        mFlyers[flyerIndex].mPosX = 0x110000;
        mFlyers[flyerIndex].mVelocityX = -0x400;
    }
    mFlyers[flyerIndex].mPosY = -0xf8000;
    mFlyers[flyerIndex].mSweepsRemaining = ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 3 >> 15) + 2;
    mFlyers[flyerIndex].mVelocityY = 0x2000;
}

void UnkStruct_020e1544::AdvanceFlyerDescendAndSweep(s32 flyerIndex) {
    mFlyers[flyerIndex].mPosY += mFlyers[flyerIndex].mVelocityY;
    if (mFlyers[flyerIndex].mPosY >> 12 >= -192) {
        mFlyers[flyerIndex].mPosY = -0xc0000;
        mFlyers[flyerIndex].mVelocityY = 0;
    } else {
        mFlyers[flyerIndex].mVelocityY -= 0x60;
    }
    AdvanceFlyerSweep(flyerIndex);
}

void UnkStruct_020e1544::AdvanceFlyerSweep(s32 flyerIndex) {
    s32 v1;
    mFlyers[flyerIndex].mUnk_10 = func_ov130_02123120(mFlyers[flyerIndex].mUnk_10, 1, 0x130, 4, 0, 0,
                                                      func_ov130_02123200(mFlyers[flyerIndex].mPosX), 0);
    mFlyers[flyerIndex].mPosX += mFlyers[flyerIndex].mVelocityX;
    v1 = mFlyers[flyerIndex].mPosX >> 12;
    if (mFlyers[flyerIndex].mDirection != 0) {
        if (v1 >= 192) {
            mFlyers[flyerIndex].mVelocityX -= 0x80;
        } else if (mFlyers[flyerIndex].mVelocityX <= 0x3000) {
            mFlyers[flyerIndex].mVelocityX += 0x200;
        }
        if (v1 < 240) {
            return;
        }
        if (mFlyers[flyerIndex].mSweepsRemaining == 0) {
            mFlyers[flyerIndex].mState = 4;
            return;
        }
        mFlyers[flyerIndex].mPosX = 0xf0000;
        mFlyers[flyerIndex].mVelocityX = 0;
        mFlyers[flyerIndex].mDirection ^= 1;
        mFlyers[flyerIndex].mTimer = ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 8 >> 15) * 2 + 16;
        mFlyers[flyerIndex].mState = 3;
    } else {
        if (v1 <= 64) {
            mFlyers[flyerIndex].mVelocityX += 0x80;
        } else if (mFlyers[flyerIndex].mVelocityX >= -0x3000) {
            mFlyers[flyerIndex].mVelocityX -= 0x200;
        }
        if (v1 > 16) {
            return;
        }
        if (mFlyers[flyerIndex].mSweepsRemaining != 0) {
            mFlyers[flyerIndex].mPosX = 0x10000;
            mFlyers[flyerIndex].mVelocityX = 0;
            mFlyers[flyerIndex].mDirection ^= 1;
            mFlyers[flyerIndex].mTimer =
                ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 8 >> 15) * 2 + 16;
            mFlyers[flyerIndex].mState = 3;
        } else {
            mFlyers[flyerIndex].mState = 4;
        }
    }
}

void UnkStruct_020e1544::AdvanceFlyerTimerThenSweep(s32 flyerIndex) {
    if (mFlyers[flyerIndex].mTimer != 0) {
        mFlyers[flyerIndex].mTimer--;
        if ((s16) mFlyers[flyerIndex].mTimer < 0) {
            mFlyers[flyerIndex].mTimer = 0;
        }
        return;
    }
    mFlyers[flyerIndex].mState = 2;
    mFlyers[flyerIndex].mSweepsRemaining--;
}

void UnkStruct_020e1544::AdvanceFlyerUntilOffScreen(s32 flyerIndex) {
    s32 v1;
    mFlyers[flyerIndex].mUnk_10 = func_ov130_02123120(mFlyers[flyerIndex].mUnk_10, 1, 0x130, 4, 0, 0,
                                                      func_ov130_02123200(mFlyers[flyerIndex].mPosX), 0);
    mFlyers[flyerIndex].mPosX += mFlyers[flyerIndex].mVelocityX;
    v1 = mFlyers[flyerIndex].mPosX >> 12;
    if (v1 < 0x110 && v1 > -16) {
        return;
    }
    mFlyers[flyerIndex].mIsActive = 0;
    mFlyers[flyerIndex].mIsShown = 0;
    mIsFlyerStarted = 0;
}

void UnkStruct_020e1544::StartFallerBurstsIfShotNearFlyer(s32 flyerIndex) {
    s32 v3;
    s32 v2;
    s32 v1;
    s32 b;
    if (mFlyers[flyerIndex].mState == 0) {
        return;
    }
    for (v1 = 0; v1 < 48; v1++) {
        if (mShots[v1].mIsActive != 0 && mShots[v1].mState >= 2) {
            v3 = mFlyers[flyerIndex].mPosX - mShots[v1].mPosX >> 12;
            v2 = mFlyers[flyerIndex].mPosY - mShots[v1].mPosY >> 12;
            if (ComputeSquareRoot(v3 * v3 + v2 * v2) <= 24) {
                mFreezeTimer = 0x20;
                mShots[v1].mIsActive = 0;
                mShots[v1].mIsShown = 0;
                AddBurst(mFlyers[flyerIndex].mPosX, mFlyers[flyerIndex].mPosY, 2, 0, 0);
                for (b = 0; b < 30; b++) {
                    if (mFallers[b].mIsActive != 0 && mFallers[b].mState != 0 && mFallers[b].mState < 5) {
                        mFallers[b].mState = 6;
                        mFallers[b].mTimer = 16;
                    }
                }

                mFlyers[flyerIndex].mIsShown = 0;
                mFlyers[flyerIndex].mIsActive = 0;
                mIsFlyerStarted = 0;
                func_ov130_021232a8(0x131);
                return;
            }
        }
    }
}

void UnkStruct_020e1544::DrawFlyer() {
    if (mFlyers[0].mIsShown == 0) {
        return;
    }
    DrawEntriesOnBoth(data_ov127_020b3f60[mFlyers[0].mDirection], mFlyers[0].mPosX >> 12, mFlyers[0].mPosY >> 12, -1,
                      -1);
}

void UnkStruct_020e1544::ClearTargets() {
    s32 v1;
    for (v1 = 0; v1 < 4; v1++) {
        mTargets[v1].mIsAlive = 0;
        mTargets[v1].mIsShown = 0;
    }
}

void UnkStruct_020e1544::ResetTargets() {
    s32 v1;
    for (v1 = 0; v1 < 4; v1++) {
        mTargets[v1].mIsAlive = 1;
        mTargets[v1].mIsShown = 1;
        mTargets[v1].mPosX = gTargetX[v1] << 12;
        mTargets[v1].mPosY = 0xa0000;
        mTargets[v1].mImageIndex = 0;
    }
}

void UnkStruct_020e1544::DrawTargets() {
    s32 v1;
    for (v1 = 0; v1 < 4; v1++) {
        if (mTargets[v1].mIsShown != 0) {
            DrawEntriesOnBoth(data_ov128_02102e74[mTargets[v1].mImageIndex], mTargets[v1].mPosX >> 12,
                              mTargets[v1].mPosY >> 12, -1, 1);
        }
    }
}

void UnkStruct_020e1544::ClearScrollActive() {
    data_0208b594 &= ~4;
    mScrolls[0].mIsActive = 0;
}

void UnkStruct_020e1544::ResetScroll() {
    mScrolls[0].mIsActive = 1;
    mScrolls[0].mPosX = 0x100000;
    mScrolls[0].mPosY = 0x40000;
    mScrolls[0].mVelocityX = 0;
    mScrolls[0].mVelocityY = 0;
    mScrolls[0].mState = 0;
    mScrolls[0].mTimer = 0;
    reg_G2_BG2OFS = (mScrolls[0].mPosX >> 12 & 0x1ff) | ((mScrolls[0].mPosY >> 12) << 16 & 0x1ff0000);
}

void UnkStruct_020e1544::AdvanceScrollAndRockers() {
    if (mScrolls[0].mIsActive != 0) {
        (this->*gScrollStateAdvanceFuncs[mScrolls[0].mState])(0);
    }
    AdvanceRockers();
}

void UnkStruct_020e1544::AdvanceScrollTimerThenStart(s32 scrollIndex) {
    s32 v1;
    s32 v2;
    if (mState == 2) {
        return;
    }
    if (mScrolls[scrollIndex].mTimer != 0) {
        mScrolls[scrollIndex].mTimer--;
        return;
    }
    data_0208b594 |= 4;
    mScrolls[scrollIndex].mPosX = 0x100000;
    mScrolls[scrollIndex].mPosY = 0x40000;
    mScrolls[scrollIndex].mVelocityX = -0x1000;
    mScrolls[scrollIndex].mVelocityY = -0x1000;
    v2 = mScrolls[scrollIndex].mPosX >> 12;
    v1 = mScrolls[scrollIndex].mPosY >> 12;
    mScrolls[scrollIndex].mState = 1;
    reg_G2_BG2OFS = v2 & 0x1ff | v1 << 16 & 0x1ff0000;
    AddRockers();
}

void UnkStruct_020e1544::AdvanceScrollUntilTop(s32 scrollIndex) {
    s32 v1;
    s32 v2;
    mScrolls[scrollIndex].mPosX += mScrolls[scrollIndex].mVelocityX;
    mScrolls[scrollIndex].mPosY += mScrolls[scrollIndex].mVelocityY;
    if (mScrolls[scrollIndex].mVelocityX <= -0x2000) {
        mScrolls[scrollIndex].mVelocityX -= 0x100;
    }
    if (mScrolls[scrollIndex].mVelocityY <= -0xc00) {
        mScrolls[scrollIndex].mVelocityY += 0x40;
    }
    v2 = mScrolls[scrollIndex].mPosX >> 12;
    v1 = mScrolls[scrollIndex].mPosY >> 12;
    if (v1 <= 0) {
        v1 = 0;
        mScrolls[scrollIndex].mPosY = 0;
        mScrolls[scrollIndex].mVelocityY = 0;
        mScrolls[scrollIndex].mState = 2;
    }
    func_02023b94(v2, v1);
}

void UnkStruct_020e1544::AdvanceScrollUntilXLimit(s32 scrollIndex) {
    s32 v1;
    mScrolls[scrollIndex].mPosX += mScrolls[scrollIndex].mVelocityX;
    if (mScrolls[scrollIndex].mVelocityX <= -0x2000) {
        mScrolls[scrollIndex].mVelocityX -= 0x100;
    }
    v1 = mScrolls[scrollIndex].mPosX >> 12;
    func_02023b94(v1, mScrolls[scrollIndex].mPosY >> 12);
    if (v1 > -144) {
        return;
    }
    mScrolls[scrollIndex].mVelocityY = 0x800;
    mScrolls[scrollIndex].mState = 3;
}

void UnkStruct_020e1544::AdvanceScrollDownThenRestart(s32 scrollIndex) {
    s32 v1;
    mScrolls[scrollIndex].mPosX += mScrolls[scrollIndex].mVelocityX;
    mScrolls[scrollIndex].mPosY += mScrolls[scrollIndex].mVelocityY;
    if (mScrolls[scrollIndex].mVelocityX <= -0x1000) {
        mScrolls[scrollIndex].mVelocityX += 0x40;
    }
    if (mScrolls[scrollIndex].mVelocityY >= 0x3000) {
        mScrolls[scrollIndex].mVelocityY += 0x100;
    }
    v1 = mScrolls[scrollIndex].mPosY >> 12;
    func_02023b94(mScrolls[scrollIndex].mPosX >> 12, v1);
    if (v1 < 64) {
        return;
    }
    mScrolls[scrollIndex].mTimer = 600;
    mScrolls[scrollIndex].mState = 0;
    data_0208b594 &= ~4;
    ClearRockers();
}

void UnkStruct_020e1544::ClearRockers() {
    s32 v1;
    for (v1 = 0; v1 < 3; v1++) {
        mRockers[v1].mIsActive = 0;
        mRockers[v1].mIsShown = 0;
    }
}

void UnkStruct_020e1544::AddRockers() {
    s32 v1;
    for (v1 = 0; v1 < 3; v1++) {
        if (mRockers[v1].mIsActive == 0) {
            mRockers[v1].mIsActive = 1;
            mRockers[v1].mIsShown = 1;
            mRockers[v1].mPosX = (gRockerX[v1] << 12) - mScrolls[0].mPosX;
            mRockers[v1].mPosY = -mScrolls[0].mPosY;
            mRockers[v1].mUnk_12 = 0;
            mRockers[v1].mAngle = 0;
            mRockers[v1].mUnk_16 = 0;
        }
    }
}

void UnkStruct_020e1544::AdvanceRockers() {
    s32 v1;
    for (v1 = 0; v1 < 3; v1++) {
        mRockers[v1].mPosX = (gRockerX[v1] << 12) - mScrolls[0].mPosX;
        mRockers[v1].mPosY = -mScrolls[0].mPosY;
        if (mRockers[v1].mUnk_16 != 0) {
            mRockers[v1].mAngle -= 0x40;
            if ((s16) mRockers[v1].mAngle <= -0x1000) {
                mRockers[v1].mAngle = 0xf000;
                mRockers[v1].mUnk_16 = 0;
            }
        } else {
            mRockers[v1].mAngle += 0x40;
            if ((s16) mRockers[v1].mAngle >= 0x1000) {
                mRockers[v1].mAngle = 0x1000;
                mRockers[v1].mUnk_16++;
            }
        }
    }
}

void UnkStruct_020e1544::DrawRockers() {
    s32 v1;
    for (v1 = 0; v1 < 3; v1++) {
        if (mRockers[v1].mIsShown != 0) {
            func_ov130_02125c28(0, data_ov128_02104358, mRockers[v1].mPosX >> 12, mRockers[v1].mPosY >> 12, -1, -1,
                                0x1000, 0x1000, mRockers[v1].mAngle, -1);
        }
    }
}

Unk020e1544Fn gShotStateAdvanceFuncs[5] = {func_ov128_020e04a8_inline(), func_ov128_020e0554_inline(),
                                           func_ov128_020e090c_inline(), func_ov128_020e0ac0_inline(),
                                           func_ov128_020e0c00_inline()};

Unk020e1544Fn gFallerStateAdvanceFuncs[7] = {func_ov128_020dfbf0_inline(), func_ov128_020dfabc_inline(),
                                             func_ov128_020df508_inline(), func_ov128_020df3b4_inline(),
                                             func_ov128_020df2bc_inline(), func_ov128_020df0fc_inline(),
                                             func_ov128_020df048_inline()};

Unk020e1544Fn gMoverStateAdvanceFuncs[4] = {func_ov128_020de988_inline(), func_ov128_020de784_inline(),
                                            func_ov128_020de584_inline(), func_ov128_020de498_inline()};

Unk020e1544Fn gFlyerStateAdvanceFuncs[5] = {func_ov128_020dd884_inline(), func_ov128_020dd804_inline(),
                                            func_ov128_020dd5fc_inline(), func_ov128_020dd590_inline(),
                                            func_ov128_020dd4dc_inline()};

Unk020e1544Fn gScrollStateAdvanceFuncs[4] = {func_ov128_020dd054_inline(), func_ov128_020dcf80_inline(),
                                             func_ov128_020dcee0_inline(), func_ov128_020dcde8_inline()};
