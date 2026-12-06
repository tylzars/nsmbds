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
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020b9e2c_ov128.h"
#include "ov128/code_020ba9ac_ov128.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02066e64.h"
#include "code_0206320c.h"
#include "code_02067258.h"

static inline s32 func_ov128_020e4e88_inline1(s32 k) {
    return data_0208b4c8[k].mX;
}

static inline s32 func_ov128_020e4e88_inline2(s32 k) {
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

UnkStruct_020e6064 *func_ov128_020e6064(void) {
    return new UnkStruct_020e6064();
}

typedef struct Unk020ffda8 {
    /* 00 */ UnkStruct_020e6064 *(*mUnk_00)(void);
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
} Unk020ffda8;

extern const s32 data_ov128_020fb9a8[];
extern const s32 data_ov128_020fb9b0[];
extern const s32 data_ov128_020fb9b8[];
extern const s32 data_ov128_020fb9c8[];
extern const s32 data_ov128_020fb9d0[];
extern const s32 data_ov128_020fb9d8[];
extern const s32 data_ov128_020fb9e0[];
extern const s32 data_ov128_020fb9e8[];
extern const s32 data_ov128_020fb9f0[];
extern const s32 data_ov128_020fba00[];
extern const s32 data_ov128_020fba08[];
extern const s32 data_ov128_020fba20[];
extern const s32 data_ov128_020fba28[];
extern const s32 data_ov128_020fba30[];
extern const s32 data_ov128_020fba38[];
extern const s32 data_ov128_020fba40[];
extern const s32 data_ov128_020fba48[];
extern const s32 data_ov128_020fba50[];

const u8 gShotGroundImages[4] = {0x1, 0x2, 0x3, 0x4};
const u8 gRunnerReverseImagesFromRight[4] = {0x6, 0x5, 0x4, 0x0};
const u8 gRunnerReverseImagesFromLeft[4] = {0x4, 0x5, 0x6, 0x0};
const s32 data_ov128_020fb9b8[2] = {0xc00, 0xc00};
const s32 data_ov128_020fb9b0[2] = {-0x50, -0x90};
const s32 data_ov128_020fb9d8[2] = {-0x50, -0x90};
const s32 gRunnerStartX[2] = {0x40, 0xc0};
const u8 gRunnerRunRightImages[8] = {0x7, 0x8, 0x9, 0xa, 0x9, 0x8, 0x0, 0x0};
const u8 gRunnerRunLeftImages[8] = {0x0, 0x1, 0x2, 0x3, 0x2, 0x1, 0x0, 0x0};
const s32 data_ov128_020fb9d0[2] = {-0x80, -0x80};
const s32 data_ov128_020fb9a8[2] = {-0x50, -0x90};
const s32 data_ov128_020fb9e0[2] = {-0x50, -0x90};
const u8 gCatcherCountByLayout[8] = {0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x0, 0x0};
const s32 gCatcherSweepRowsY[2] = {-0x68, -0x98};
const s32 data_ov128_020fba50[2] = {0xc00, 0xc00};
const s32 data_ov128_020fba48[2] = {-0x48, -0xa8};
const s32 data_ov128_020fba40[2] = {-0x80, -0x80};
const s32 data_ov128_020fba38[2] = {-0x48, -0xa8};
const s32 data_ov128_020fba30[2] = {0xc00, 0xc00};
const s32 data_ov128_020fba28[2] = {-0x68, -0x98};
const s32 data_ov128_020fba20[2] = {-0x68, -0x98};
const u8 gRunnerEndPoseImages[8] = {0xb, 0xc, 0xd, 0xe, 0xf, 0xe, 0xd, 0xc};
const u8 gRunnerEndPoseImageShownFrames[8] = {0x4, 0x2, 0x3, 0x2, 0x4, 0x2, 0x3, 0x2};
const s32 data_ov128_020fba08[2] = {0x2000, 0x800};
const s32 data_ov128_020fba00[2] = {0xc00, 0xc00};
const s32 data_ov128_020fb9c8[2] = {0xc00, 0xc00};
const s32 data_ov128_020fb9f0[2] = {-0x50, -0x90};
const s32 data_ov128_020fb9e8[2] = {-0x50, -0x90};
const s32 gCatcherExitVelocityX[3] = {0x400, -0x400, 0x0};
extern const u16 data_ov128_020fba64[8];
const u16 data_ov128_020fba64[8] = {0x10, 0x13, 0x14, 0x13, 0x14, 0x13, 0x10, 0x0};
extern const u16 data_ov128_020fba74[8];
const u16 data_ov128_020fba74[8] = {0x10, 0x11, 0x12, 0x11, 0x12, 0x11, 0x10, 0x0};
static inline Unk020e1544Fn func_ov128_020e4e88_inline();
static inline Unk020e1544Fn func_ov128_020e56d4_inline();
static inline Unk020e1544Fn func_ov128_020e5584_inline();
static inline Unk020e1544Fn func_ov128_020e57f0_inline();
static inline Unk020e1544Fn func_ov128_020e29d0_inline();
static inline Unk020e1544Fn func_ov128_020e57d8_inline();
static inline Unk020e1544Fn func_ov128_020e5478_inline();

static inline Unk020e1544Fn func_ov128_020e41f4_inline() {
    return &UnkStruct_020e1544::AdvanceTimerThenEnterFromSide;
}

const u16 gRunnerStandImageShownFrames[8] = {0x5, 0x5, 0x50, 0x8, 0x50, 0x5, 0x4b, 0x0};
const s32 gRunnerLeftLimitsX[6] = {0x20, 0xa0, 0x28, 0xa8, 0x40, 0xc0};
const s32 gRunnerRightLimitsX[6] = {0x60, 0xe0, 0x58, 0xd8, 0x40, 0xc0};
s32 data_ov128_020ffd9c[3] = {29, 43, 47};
Unk020ffda8 data_ov128_020ffda8 = {func_ov128_020e6064, 343, 343, 1, 7, data_ov128_020ffd9c};
const s32 *gCatcherSpeedLimitsX[6] = {data_ov128_020fb9c8, data_ov128_020fb9b8, data_ov128_020fba08,
                                      data_ov128_020fba30, data_ov128_020fba50, data_ov128_020fba00};
const s32 *gCatcherEndRowsY[6] = {data_ov128_020fb9b0, data_ov128_020fb9f0, data_ov128_020fb9e8,
                                  data_ov128_020fb9e0, data_ov128_020fb9a8, data_ov128_020fb9d8};
const s32 *gCatcherDescentRowsY[6] = {data_ov128_020fba48, data_ov128_020fba40, data_ov128_020fba38,
                                      data_ov128_020fb9d0, data_ov128_020fba28, data_ov128_020fba20};

s32 UnkStruct_020e6064::TryInitOnCreate() {
    UnkStruct_020e1544 *v4 = (UnkStruct_020e1544 *) this;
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
    const u16 *data_ov128_020ffcc4[2] = {data_ov128_020fba64, data_ov128_020fba74};
    FreeBlockIfNotNull(a);
    a = LoadFileToHeapAndStoreCache(0xeb07);
    GX_LoadBGPltt(a, 96, 416);
    FreeBlockIfNotNull(a);
    a = LoadFileToHeapAndStoreCache(0xeb08);
    GX_LoadBG3Scr(a, 0, 2048);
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
    MIi_CpuClear16(0, G2S_GetBG2CharPtr(), 0x6000);
    v3 = 0;
    for (v1 = 0; v1 < 24; v1++) {
        for (v2 = 0; v2 < 32; v3++, v2++) {
            d = (u16 *) G2S_GetBG2ScrPtr() + v2;
            MIi_CpuClear16(v3, d + v1 * 32, 2);
        }
    }

    ResetDrawingBg(0, 2, 0);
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
    v4->ClearShotsBurstsAndLatestValue();
    v4->RefreshLayoutIndex();
    v4->ResetCatchersByLayout();
    v4->ResetRunners();
    SetScreenGap(32);
    mUnk_68 = 1;
    v4->mNextShotTimer = 16;
    v4->mStep = 1;
    return 1;
}

s32 UnkStruct_020e6064::AdvanceOnExecute() {
    UnkStruct_020e1544 *v1 = (UnkStruct_020e1544 *) this;
    switch (v1->mStep) {
        case 0:
            v1->RefreshLayoutIndex();
            v1->ResetCatchersByLayout();
            v1->ResetRunners();
            v1->mNextShotTimer = 16;
            v1->mStep = 1;
            break;
        case 1:
            if (mBlinkCycles == 0) {
                mIsEntryEnabled = 1;
                mBlinkCycles = 1;
                mEntryBlinkFrames = 0;
            }
            v1->AdvanceSecondsRemaining();
            v1->StartCountdownOnce();
            v1->AddShotWhenTimerEnds();
            v1->AdvanceThrownShots();
            v1->AdvanceCatchers();
            v1->AdvanceRunners();
            v1->AdvanceCatchBursts();
            v1->EnterDropStepWhenSecondsRunOut();
            break;
        case 2:
            v1->AdvanceThrownShots();
            v1->AdvanceCatchers();
            v1->AdvanceRunners();
            v1->AdvanceCatchBursts();
            v1->FinishWhenAllCaughtShotsDropped();
            v1->AdvanceValuePopups();
            break;
        case 3:
            v1->AdvanceThrownShots();
            v1->AdvanceCatchers();
            v1->AdvanceRunners();
            v1->AdvanceValuePopups();
            if (v1->mEndTimer != 0) {
                v1->mEndTimer--;
                if ((s16) v1->mEndTimer <= 0) {
                    StartStateAndClearRevealIfLive(16);
                    mIsEntryEnabled = 0;
                }
            }
            break;
    }
    return 1;
}

s32 UnkStruct_020e6064::DrawObject() {
    UnkStruct_020e1544 *v1 = (UnkStruct_020e1544 *) this;
    v1->DrawTopValueAtEnd();
    v1->DrawLatestValueAtEnd();
    v1->DrawSecondsRemaining();
    v1->DrawCatchBursts();
    v1->DrawValuePopups();
    v1->DrawThrownShots();
    v1->DrawCatchers();
    v1->DrawRunners();
    return 1;
}

void UnkStruct_020e6064::ResetForStartCode(s32 a) {
    UnkStruct_020e1544 *v1 = (UnkStruct_020e1544 *) this;
    v1->mStep = 0;
    if (a == 16) {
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
    RemoveButtonsOfKind(47);
    v1->ClearShotsBurstsAndLatestValue();
}

void UnkStruct_020e1544::ClearShotsBurstsAndLatestValue() {
    s32 shotIndex;
    s32 burstIndex;
    mStep = 0;
    for (shotIndex = 0; shotIndex < 48; shotIndex++) {
        mUnk_2520B[shotIndex].mPosX = 0;
        mUnk_2520B[shotIndex].mPosY = 0;
        mUnk_2520B[shotIndex].mPrevPosX = 0;
        mUnk_2520B[shotIndex].mPrevPosY = 0;
        mUnk_2520B[shotIndex].mSpeed = 0;
        mUnk_2520B[shotIndex].mAcceleration = 0;
        mUnk_2520B[shotIndex].mAimAngle = 0;
        mUnk_2520B[shotIndex].mUnk_36 = 0;
        mUnk_2520B[shotIndex].mIsActive = 0;
        mUnk_2520B[shotIndex].mState = 0;
        mUnk_2520B[shotIndex].mIsShown = 0;
    }
    for (burstIndex = 0; burstIndex < 16; burstIndex++) {
        mCatchBursts[burstIndex].mUnk_16 = 0;
        mCatchBursts[burstIndex].mUnk_14 = 0;
    }
    mEndTimer = 0;
    mUnk_3532 = 0;
    mUnk_3537 = 0;
    mIsCountdownStarted = 0;
    mSecondFrames = 0;
    mIsCountdownShown = 0;
    mHasAddedShot = 0;
    SetLatestValueAndBeatBestIfLive(0);
    ClearCatchers();
    ClearRunners();
}

void UnkStruct_020e1544::AddShotWhenTimerEnds() {
    s32 shotIndex;
    if (mNextShotTimer == 0) {
        return;
    }
    mNextShotTimer--;
    if ((s16) mNextShotTimer > 0) {
        return;
    }
    mNextShotTimer = 0;
    for (shotIndex = 0; shotIndex < 48; shotIndex++) {
        if (mUnk_2520B[shotIndex].mIsActive == 0) {
            mUnk_2520B[shotIndex].mIsActive = 1;
            mUnk_2520B[shotIndex].mIsShown = 1;
            mUnk_2520B[shotIndex].mState = 0;
            mUnk_2520B[shotIndex].mAcceleration = 0;
            mUnk_2520B[shotIndex].mPosX = 0x80000;
            mUnk_2520B[shotIndex].mPosY = 0x28000;
            mUnk_2520B[shotIndex].mGrabOffsetX = 0;
            mUnk_2520B[shotIndex].mGrabOffsetY = 0;
            mUnk_2520B[shotIndex].mUnk_3b = 0;
            mUnk_2520B[shotIndex].mVelocityX = 0;
            mUnk_2520B[shotIndex].mVelocityY = 0;
            mUnk_2520B[shotIndex].mUnk_36 = 0;
            mUnk_2520B[shotIndex].mAngle = 0;
            mUnk_2520B[shotIndex].mAngleStep = 0;
            mUnk_2520B[shotIndex].mImageIndex = 0;
            mUnk_2520B[shotIndex].mSequenceIndex = 0;
            mUnk_2520B[shotIndex].mIsMovingRight = 0;
            mUnk_2520B[shotIndex].mUnk_28 = 0;
            mUnk_2520B[shotIndex].mDragDistance = 4;
            mBandShotNumber = shotIndex + 1;
            if (mHasAddedShot == 0) {
                mHasAddedShot++;
                return;
            }
            func_ov130_021232a8(0x13b);
            return;
        }
    }
}

void UnkStruct_020e1544::AdvanceFallAndAddValue(s32 shotIndex) {
    mUnk_2520B[shotIndex].mPosX += mUnk_2520B[shotIndex].mVelocityX;
    mUnk_2520B[shotIndex].mPosY += mUnk_2520B[shotIndex].mVelocityY;
    mUnk_2520B[shotIndex].mAcceleration += 16;
    mUnk_2520B[shotIndex].mVelocityY += mUnk_2520B[shotIndex].mAcceleration;
    if (mUnk_2520B[shotIndex].mVelocityY >= 32768) {
        mUnk_2520B[shotIndex].mVelocityY = 32768;
    }
    if (mUnk_2520B[shotIndex].mUnk_36 != 0) {
        mUnk_2520B[shotIndex].mUnk_36--;
        if (mUnk_2520B[shotIndex].mUnk_36 == 32) {
            AddValuePopup(mUnk_2520B[shotIndex].mPosX, mUnk_2520B[shotIndex].mPosY, GetLatestValueIfLive() + 1);
            SetLatestValueAndBeatBestIfLive(GetLatestValueIfLive() + 1);
        }
    }
    if ((mUnk_2520B[shotIndex].mPosY >> 12) < 168) {
        return;
    }
    StartLanding(shotIndex);
}

void UnkStruct_020e1544::RemoveShot(s32 shotIndex) {
    mUnk_2520B[shotIndex].mIsActive = 0;
    mUnk_2520B[shotIndex].mIsShown = 0;
}

void UnkStruct_020e1544::AdvanceGroundMoveThenEnterRemove(s32 shotIndex) {
    s32 column;
    mUnk_2520B[shotIndex].mUnk_36++;
    if (mUnk_2520B[shotIndex].mUnk_36 >= 4) {
        mUnk_2520B[shotIndex].mUnk_36 = 0;
        mUnk_2520B[shotIndex].mSequenceIndex++;
        if (mUnk_2520B[shotIndex].mSequenceIndex >= 4) {
            mUnk_2520B[shotIndex].mSequenceIndex = 0;
        }
    }
    mUnk_2520B[shotIndex].mImageIndex = gShotGroundImages[mUnk_2520B[shotIndex].mSequenceIndex];
    if (mUnk_2520B[shotIndex].mIsMovingRight != 0) {
        mUnk_2520B[shotIndex].mImageIndex += 4;
    }
    mUnk_2520B[shotIndex].mPosX += mUnk_2520B[shotIndex].mVelocityX;
    column = mUnk_2520B[shotIndex].mPosX >> 12;
    if (column < 272 && column > -16) {
        return;
    }
    mUnk_2520B[shotIndex].mState = 6;
}

void UnkStruct_020e1544::AdvanceLandedThenEnterGroundMove(s32 shotIndex) {
    s32 velocityBefore;
    mUnk_2520B[shotIndex].mPosY += mUnk_2520B[shotIndex].mVelocityY;
    velocityBefore = mUnk_2520B[shotIndex].mVelocityY;
    mUnk_2520B[shotIndex].mVelocityY += 512;
    if (velocityBefore < 0 && mUnk_2520B[shotIndex].mVelocityY >= 0) {
        mUnk_2520B[shotIndex].mAngle = 0;
        if ((mUnk_2520B[shotIndex].mPosX >> 12) > 128) {
            mUnk_2520B[shotIndex].mIsMovingRight = 1;
            mUnk_2520B[shotIndex].mImageIndex = 5;
            mUnk_2520B[shotIndex].mVelocityX = 4096;
        } else if ((mUnk_2520B[shotIndex].mPosX >> 12) < 128) {
            mUnk_2520B[shotIndex].mIsMovingRight = 0;
            mUnk_2520B[shotIndex].mImageIndex = 1;
            mUnk_2520B[shotIndex].mVelocityX = -4096;
        } else if (((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15) != 0) {
            mUnk_2520B[shotIndex].mIsMovingRight = 1;
            mUnk_2520B[shotIndex].mImageIndex = 5;
            mUnk_2520B[shotIndex].mVelocityX = 4096;
        } else {
            mUnk_2520B[shotIndex].mIsMovingRight = 0;
            mUnk_2520B[shotIndex].mImageIndex = 1;
            mUnk_2520B[shotIndex].mVelocityX = -4096;
        }
    }
    if ((mUnk_2520B[shotIndex].mPosY >> 12) >= 168) {
        mUnk_2520B[shotIndex].mPosY = 0xA8000;
        mUnk_2520B[shotIndex].mState = 5;
    }
}

void UnkStruct_020e1544::AdvanceFallUntilGround(s32 shotIndex) {
    s32 column;
    s32 row;
    mUnk_2520B[shotIndex].mPosX += mUnk_2520B[shotIndex].mVelocityX;
    mUnk_2520B[shotIndex].mPosY += mUnk_2520B[shotIndex].mVelocityY;
    mUnk_2520B[shotIndex].mAcceleration += 32;
    mUnk_2520B[shotIndex].mVelocityY += mUnk_2520B[shotIndex].mAcceleration;
    mUnk_2520B[shotIndex].mAngle += mUnk_2520B[shotIndex].mAngleStep;
    if (mUnk_2520B[shotIndex].mVelocityY >= 32768) {
        mUnk_2520B[shotIndex].mVelocityY = 32768;
    }
    column = mUnk_2520B[shotIndex].mPosX >> 12;
    row = mUnk_2520B[shotIndex].mPosY >> 12;
    if (row <= -320) {
        mUnk_2520B[shotIndex].mState = 6;
    }
    if (column >= 320 || column <= -64) {
        mUnk_2520B[shotIndex].mState = 6;
    }
    if (row < 168) {
        return;
    }
    StartLanding(shotIndex);
}

void UnkStruct_020e1544::AdvanceFlightThenEnterFall(s32 shotIndex) {
    s32 column;
    s32 row;
    s32 v1;
    s16 sineValue;
    s32 tableIndex;
    if (data_02080304[(mUnk_2520B[shotIndex].mAimAngle >> 4) * 2] <= 0) {
        tableIndex = (mUnk_2520B[shotIndex].mAimAngle >> 4) * 2 + 1;
        mUnk_2520B[shotIndex].mPosX +=
            (s32) ((s64) data_02080304[tableIndex] * mUnk_2520B[shotIndex].mSpeed + 0x800 >> 12);
        sineValue = data_02080304[(mUnk_2520B[shotIndex].mAimAngle >> 4) * 2];
        mUnk_2520B[shotIndex].mPosY += (s32) ((s64) sineValue * mUnk_2520B[shotIndex].mSpeed + 0x800 >> 12);
        mUnk_2520B[shotIndex].mAcceleration += 16;
        mUnk_2520B[shotIndex].mSpeed -= mUnk_2520B[shotIndex].mAcceleration;
        if (mUnk_2520B[shotIndex].mAcceleration >= 1536) {
            mUnk_2520B[shotIndex].mAcceleration = 1536;
        }
        if (mUnk_2520B[shotIndex].mSpeed < 0) {
            mUnk_2520B[shotIndex].mState = 3;
            mUnk_2520B[shotIndex].mSpeed = 0;
            mUnk_2520B[shotIndex].mAcceleration = 0;
            mUnk_2520B[shotIndex].mVelocityY = 0;
            mUnk_2520B[shotIndex].mVelocityX = 0;
        }
    } else {
        mUnk_2520B[shotIndex].mPosX += mUnk_2520B[shotIndex].mVelocityX;
        mUnk_2520B[shotIndex].mPosY += mUnk_2520B[shotIndex].mVelocityY;
        mUnk_2520B[shotIndex].mAcceleration += 16;
        mUnk_2520B[shotIndex].mVelocityY += mUnk_2520B[shotIndex].mAcceleration;
        if (mUnk_2520B[shotIndex].mVelocityX > 0) {
            v1 = mUnk_2520B[shotIndex].mVelocityX - 512;
            if (v1 <= 0) {
                v1 = 0;
            }
        } else if (mUnk_2520B[shotIndex].mVelocityX < 0) {
            v1 = mUnk_2520B[shotIndex].mVelocityX + 512;
            if (v1 >= 0) {
                v1 = 0;
            }
        } else {
            mUnk_2520B[shotIndex].mState = 3;
            mUnk_2520B[shotIndex].mSpeed = 0;
            mUnk_2520B[shotIndex].mAcceleration = 0;
            mUnk_2520B[shotIndex].mVelocityX = 0;
            return;
        }
        mUnk_2520B[shotIndex].mVelocityX = v1;
    }
    column = mUnk_2520B[shotIndex].mPosX >> 12;
    row = mUnk_2520B[shotIndex].mPosY >> 12;
    mUnk_2520B[shotIndex].mAngle += mUnk_2520B[shotIndex].mAngleStep;
    if (row <= -320 || row >= 208) {
        mUnk_2520B[shotIndex].mState = 6;
    }
    if (column >= 320 || column <= -64) {
        mUnk_2520B[shotIndex].mState = 6;
    }
    ClearBandWhenShotNearFixedPoint();
    if (mBandShotNumber == 0) {
        return;
    }
    RefreshBandLines();
}

void UnkStruct_020e1544::AdvanceDragThenLaunchOnRelease(s32 shotIndex) {
    s32 v1;
    s32 v2;
    if (data_0208b4c8[data_0208b4c4].mDown != 0) {
        s32 x = data_0208b4c8[data_0208b4c4].mX;
        s32 y = data_0208b4c8[data_0208b4c4].mY;
        x = mUnk_2520B[shotIndex].mGrabOffsetX + (x << 12);
        mUnk_2520B[shotIndex].mPosX = x;
        y = mUnk_2520B[shotIndex].mGrabOffsetY + (y << 12);
        mUnk_2520B[shotIndex].mPosY = y;
        v1 = mUnk_2520B[shotIndex].mPosX >> 12;
        v2 = mUnk_2520B[shotIndex].mPosY >> 12;
        if (v1 >= 248) {
            mUnk_2520B[shotIndex].mPosX = 0xF8000;
        }
        if (v1 <= 8) {
            mUnk_2520B[shotIndex].mPosX = 0x8000;
        }
        if (v2 >= 184) {
            mUnk_2520B[shotIndex].mPosY = 0xB8000;
        }
        if (v2 <= 8) {
            mUnk_2520B[shotIndex].mPosY = 0x8000;
        }
        v1 = (mUnk_2520B[shotIndex].mPosX >> 12) - func_ov128_020e4e88_inline1(data_0208b4c4);
        v2 = (mUnk_2520B[shotIndex].mPosY >> 12) - func_ov128_020e4e88_inline2(data_0208b4c4);
        mUnk_2520B[shotIndex].mGrabOffsetX = v1 << 12;
        mUnk_2520B[shotIndex].mGrabOffsetY = v2 << 12;
        v2 = 128 - (mUnk_2520B[shotIndex].mPosX >> 12);
        v1 = 32 - (mUnk_2520B[shotIndex].mPosY >> 12);
        v1 = ComputeSquareRoot(v2 * v2 + v1 * v1);
        v2 = mUnk_2520B[shotIndex].mDragDistance;
        mUnk_2520B[shotIndex].mDragDistance = v1;
        if (v1 > v2) {
            if (v1 > v2 + 10) {
                mUnk_2520B[shotIndex].mUnk_28 = func_ov130_02123178(mUnk_2520B[shotIndex].mUnk_28, 1, 0x122, 0);
            } else {
                mUnk_2520B[shotIndex].mUnk_28 = func_ov130_02123178(mUnk_2520B[shotIndex].mUnk_28, 1, 0x123, 0);
            }
        }
    } else {
        s32 dx;
        s32 dy;
        s32 rootZ;
        s32 z;
        mUnk_2520B[shotIndex].mState = 2;
        dx = 128 - (mUnk_2520B[shotIndex].mPosX >> 12);
        dy = 32 - (mUnk_2520B[shotIndex].mPosY >> 12);
        z = dx * dx + dy * dy;
        rootZ = ComputeSquareRoot(z);
        if (rootZ >= 16) {
            mUnk_2520B[shotIndex].mAimAngle = func_02043b6c(dy, dx);
            mUnk_2520B[shotIndex].mSpeed = ComputeSquareRoot(z) << 8;
            mUnk_2520B[shotIndex].mSpeed += mUnk_2520B[shotIndex].mSpeed >> 3;
            mUnk_2520B[shotIndex].mSpeed += 6144;
            if (mUnk_2520B[shotIndex].mSpeed >= 37888) {
                mUnk_2520B[shotIndex].mSpeed = 37888;
            }
            mNextShotTimer = mUnk_2520B[shotIndex].mSpeed >> 11;
            mNextShotTimer += mNextShotTimer >> 1;
            if (mNextShotTimer == 0) {
                mNextShotTimer = 1;
            }
            mUnk_2520B[shotIndex].mVelocityX = data_02080304_inline1(
                data_02080304_inline3(mUnk_2520B[shotIndex].mAimAngle), mUnk_2520B[shotIndex].mSpeed);
            mUnk_2520B[shotIndex].mVelocityY = data_02080304_inline1(
                data_02080304_inline2(mUnk_2520B[shotIndex].mAimAngle), mUnk_2520B[shotIndex].mSpeed);
            mUnk_2520B[shotIndex].mUnk_36 = 0;
            mUnk_2520B[shotIndex].mAngleStep = mUnk_2520B[shotIndex].mVelocityX >> 2;
            if (rootZ >= 64) {
                func_ov130_021232a8(0x125);
            } else {
                func_ov130_021232a8(0x124);
            }
        } else {
            mUnk_2520B[shotIndex].mPosX = 0x80000;
            mUnk_2520B[shotIndex].mPosY = 0x28000;
            mUnk_2520B[shotIndex].mState = 0;
        }
    }
    RefreshBandLines();
}

void UnkStruct_020e1544::AdvanceUntilGrabbedThenEnterDrag(s32 shotIndex) {
    s32 isPointerDown = 0;
    u8 pointerIndex = data_0208b4c4;
    s32 grabColumnOffset;
    u32 grabRowOffset;
    if (data_0208b4c8[pointerIndex].mDown != 0 && data_0208b4c8[pointerIndex].mUnk_01 != 0) {
        isPointerDown = 1;
    }
    if (isPointerDown != 0) {
        grabColumnOffset = ((mUnk_2520B[shotIndex].mPosX >> 12) - data_0208b4c8[pointerIndex].mX) * 0x1000;
        grabRowOffset = (mUnk_2520B[shotIndex].mPosY >> 12) - data_0208b4c8[pointerIndex].mY << 12;
        mUnk_2520B[shotIndex].mState = 1;
        mUnk_2520B[shotIndex].mGrabOffsetX = grabColumnOffset;
        mUnk_2520B[shotIndex].mGrabOffsetY = grabRowOffset;
        mUnk_2520B[shotIndex].mUnk_3b = 0;
    }
    RefreshBandLines();
}

void UnkStruct_020e1544::StartCountdownOnce() {
    if (mIsCountdownStarted != 0) {
        return;
    }
    mSecondsRemaining = 30;
    mSecondFrames = 0;
    mIsCountdownShown = 1;
    mIsCountdownStarted++;
}

void UnkStruct_020e1544::AdvanceThrownShots() {
    s32 shotIndex;
    for (shotIndex = 0; shotIndex < 48; shotIndex++) {
        if (mUnk_2520B[shotIndex].mIsActive != 0) {
            (this->*gThrownShotStateAdvanceFuncs[mUnk_2520B[shotIndex].mState])(shotIndex);
        }
    }
}

void UnkStruct_020e1544::DrawThrownShots() {
    s32 shotIndex;
    s32 column;
    s32 row;
    s32 imageIndex;
    for (shotIndex = 0; shotIndex < 48; shotIndex++) {
        if (mUnk_2520B[shotIndex].mIsShown != 0) {
            column = mUnk_2520B[shotIndex].mPosX >> 12;
            row = mUnk_2520B[shotIndex].mPosY >> 12;
            imageIndex = mUnk_2520B[shotIndex].mImageIndex;
            if (imageIndex != 0) {
                DrawEntriesOnBoth(data_ov128_02103250[imageIndex - 1], column, row, -1, -1);
            } else {
                DrawScaledEntryByRow(data_ov128_02103184, column, row, -1, -1, (void *) 0x1000,
                                     mUnk_2520B[shotIndex].mAngle);
            }
        }
    }
}

void UnkStruct_020e1544::ClearShotFlags() {
    s32 shotIndex;
    for (shotIndex = 0; shotIndex < 48; shotIndex++) {
        mUnk_2520B[shotIndex].mIsShown = 0;
        mUnk_2520B[shotIndex].mIsActive = 0;
    }
}

void UnkStruct_020e1544::StartLanding(s32 shotIndex) {
    mUnk_2520B[shotIndex].mState = 4;
    mUnk_2520B[shotIndex].mVelocityY = -mUnk_2520B[shotIndex].mVelocityY >> 2;
    mUnk_2520B[shotIndex].mVelocityX = 0;
    mUnk_2520B[shotIndex].mUnk_36 = 0;
    mUnk_2520B[shotIndex].mSequenceIndex = 0;
    mUnk_2520B[shotIndex].mPosY = 0xa8000;
    func_ov130_02123270(0x13a, mUnk_2520B[shotIndex].mPosX);
}

void UnkStruct_020e1544::AddDroppedShot(s32 startColumn, s32 startRow, s32 isOddCount) {
    s32 shotIndex;
    for (shotIndex = 0; shotIndex < 48; shotIndex++) {
        if (mUnk_2520B[shotIndex].mIsActive == 0) {
            mUnk_2520B[shotIndex].mIsActive = 1;
            mUnk_2520B[shotIndex].mState = 7;
            mUnk_2520B[shotIndex].mUnk_36 = 64;
            mUnk_2520B[shotIndex].mIsShown = 1;
            mUnk_2520B[shotIndex].mImageIndex = 0;
            if (isOddCount != 0) {
                mUnk_2520B[shotIndex].mAimAngle = 0xd000;
            } else {
                mUnk_2520B[shotIndex].mAimAngle = 0xb000;
            }
            mUnk_2520B[shotIndex].mPosX = startColumn << 12;
            mUnk_2520B[shotIndex].mPosY = (startRow - 18) << 12;
            mUnk_2520B[shotIndex].mVelocityX =
                (s32) (((s64) data_02080304[(mUnk_2520B[shotIndex].mAimAngle >> 4) * 2 + 1] * 0x2000 + 0x800) >> 12);
            mUnk_2520B[shotIndex].mVelocityY =
                (s32) (((s64) data_02080304[(mUnk_2520B[shotIndex].mAimAngle >> 4) * 2] * 0x2000 + 0x800) >> 12);
            mUnk_2520B[shotIndex].mAcceleration = 0;
            func_ov130_021232a8(0x137);
            return;
        }
    }
}

void UnkStruct_020e1544::RefreshBandLines() {
    s32 bandIndex;
    s32 cursorColumn;
    s32 endColumn;
    s32 v4;
    s32 endRow;
    s32 cursorRow;
    s32 deltaColumn;
    s32 absDeltaColumn;
    s32 deltaRow;
    s32 shotIndex;
    if (mBandShotNumber == 0) {
        return;
    }
    shotIndex = mBandShotNumber - 1;
    if (mUnk_2520B[shotIndex].mPosX != mUnk_2520B[shotIndex].mPrevPosX ||
        mUnk_2520B[shotIndex].mPosY != mUnk_2520B[shotIndex].mPrevPosY) {
        MIi_CpuClear16(0, G2S_GetBG2CharPtr(), 0x6000);
        bandIndex = 0;
        if (bandIndex < 2) {
            do {
                if (bandIndex == 0) {
                    cursorColumn = 108;
                    cursorRow = 34;
                    endColumn = mUnk_2520B[shotIndex].mPosX >> 12;
                    v4 = mUnk_2520B[shotIndex].mPosY >> 12;
                    if (v4 >= 34) {
                        endRow = v4 + 4;
                    } else {
                        endRow = v4 - 4;
                    }
                    endColumn = endColumn - 4;
                } else {
                    cursorColumn = 148;
                    cursorRow = 34;
                    endColumn = mUnk_2520B[shotIndex].mPosX >> 12;
                    v4 = mUnk_2520B[shotIndex].mPosY >> 12;
                    if (v4 >= 34) {
                        endRow = v4 + 4;
                    } else {
                        endRow = v4 - 4;
                    }
                    endColumn = endColumn + 4;
                }
                deltaColumn = endColumn - cursorColumn;
                absDeltaColumn = deltaColumn;
                if (deltaColumn < 0) {
                    absDeltaColumn = -deltaColumn;
                }
                deltaRow = endRow - cursorRow;
                v4 = deltaRow;
                if (deltaRow < 0) {
                    v4 = -deltaRow;
                }
                if (absDeltaColumn >= v4) {
                    mBandLineError = absDeltaColumn / 2;
                    while (1) {
                        if (deltaColumn == 0) {
                            func_ov128_020e46e8(cursorColumn, cursorRow, 2);
                            break;
                        }
                        if (deltaColumn > 0) {
                            cursorColumn++;
                            mBandLineError += v4;
                            if (mBandLineError > absDeltaColumn) {
                                if (deltaRow >= 0) {
                                    cursorRow++;
                                } else {
                                    cursorRow--;
                                }
                                mBandLineError -= absDeltaColumn;
                            }
                            func_ov128_020e46e8(cursorColumn, cursorRow, 2);
                            if (cursorColumn == endColumn) {
                                break;
                            }
                        } else {
                            cursorColumn--;
                            mBandLineError += v4;
                            if (mBandLineError > absDeltaColumn) {
                                if (deltaRow >= 0) {
                                    cursorRow++;
                                } else {
                                    cursorRow--;
                                }
                                mBandLineError -= absDeltaColumn;
                            }
                            func_ov128_020e46e8(cursorColumn, cursorRow, 2);
                            if (cursorColumn == endColumn) {
                                break;
                            }
                        }
                    }

                } else {
                    mBandLineError = v4 / 2;
                    while (1) {
                        if (deltaRow == 0) {
                            func_ov128_020e46e8(cursorColumn, cursorRow, 2);
                            break;
                        }
                        if (deltaRow > 0) {
                            cursorRow++;
                            mBandLineError += absDeltaColumn;
                            if (mBandLineError > v4) {
                                if (deltaColumn >= 0) {
                                    cursorColumn++;
                                } else {
                                    cursorColumn--;
                                }
                                mBandLineError -= v4;
                            }
                            func_ov128_020e46e8(cursorColumn, cursorRow, 2);
                            if (cursorRow == endRow) {
                                break;
                            }
                        } else {
                            cursorRow--;
                            mBandLineError += absDeltaColumn;
                            if (mBandLineError > v4) {
                                if (deltaColumn >= 0) {
                                    cursorColumn++;
                                } else {
                                    cursorColumn--;
                                }
                                mBandLineError -= v4;
                            }
                            func_ov128_020e46e8(cursorColumn, cursorRow, 2);
                            if (cursorRow == endRow) {
                                break;
                            }
                        }
                    }
                }
                bandIndex++;
            } while (bandIndex < 2);
        }
    }
    mUnk_2520B[shotIndex].mPrevPosX = mUnk_2520B[shotIndex].mPosX;
    mUnk_2520B[shotIndex].mPrevPosY = mUnk_2520B[shotIndex].mPosY;
}

void UnkStruct_020e1544::func_ov128_020e46e8(s32 a, s32 centerRow, s32 color) {
    s32 i;
    s32 j;
    s32 rowByteOffset;
    s32 tileRowOffset;
    s32 centerColumn = a;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            s32 pixelRow = centerRow - 1 + i;
            a = centerColumn - 1 + j;
            rowByteOffset = (pixelRow & 7) << 2;
            tileRowOffset = pixelRow >> 3;
            tileRowOffset <<= 5;
            u8 *tilePtr = (u8 *) G2S_GetBG2CharPtr() + ((tileRowOffset + (a >> 3)) << 5);
            *(u32 *) (tilePtr + rowByteOffset) |= color << ((a & 7) << 2);
        }
    }
}

void UnkStruct_020e1544::ClearBandWhenShotNearFixedPoint() {
    s32 shotIndex;
    s32 deltaColumn;
    s32 deltaRow;
    s32 v4;
    if (mBandShotNumber == 0) {
        return;
    }
    shotIndex = mBandShotNumber - 1;
    deltaColumn = 128 - (mUnk_2520B[shotIndex].mPosX >> 12);
    deltaRow = 32 - (mUnk_2520B[shotIndex].mPosY >> 12);
    if (deltaColumn < -6) {
        return;
    }
    if (deltaColumn > 6) {
        return;
    }
    if (deltaRow < -6) {
        return;
    }
    if (deltaRow > 6) {
        return;
    }
    if (mUnk_2520B[shotIndex].mState != 2) {
        return;
    }
    mBandShotNumber = 0;
    MIi_CpuClear16(0, G2S_GetBG2CharPtr(), 0x6000);
}

void UnkStruct_020e1544::AdvanceSecondsRemaining() {
    if (mSecondsRemaining == 0) {
        return;
    }
    mSecondFrames++;
    if (mSecondFrames < 60) {
        return;
    }
    mSecondFrames = 0;
    mSecondsRemaining--;
    if (mSecondsRemaining > 10) {
        func_ov130_021232a8(66);
    } else if (mSecondsRemaining > 3) {
        func_ov130_021232a8(65);
    } else {
        func_ov130_021232a8(64);
    }
    if (mSecondsRemaining == 0) {
        mIsCountdownShown = 0;
    }
}

void UnkStruct_020e1544::DrawSecondsRemaining() {
    if (mIsCountdownShown == 0) {
        return;
    }
    DrawCenteredNumberAndEntry(mSecondsRemaining);
}

void UnkStruct_020e1544::EnterDropStepWhenSecondsRunOut() {
    if (mSecondsRemaining != 0) {
        return;
    }
    EnterFlyToCenter(0);
    EnterFlyToCenter(1);
    EnterFlyToCenter(2);
    mStep = 2;
    mEndTimer = 64;
    MIi_CpuClear16(0, G2S_GetBG2CharPtr(), 0x6000);
    mUnk_3537 = 0;
    ClearShotFlags();
}

void UnkStruct_020e1544::ClearCatchers() {
    s32 catcherIndex;
    for (catcherIndex = 0; catcherIndex < 3; catcherIndex++) {
        mCatchers[catcherIndex].mIsActive = 0;
        mCatchers[catcherIndex].mIsShown = 0;
    }
}

void UnkStruct_020e1544::ResetCatchersByLayout() {
    s32 catcherCount = gCatcherCountByLayout[mLayoutIndex];
    s32 catcherIndex;
    for (catcherIndex = 0; catcherIndex < catcherCount; catcherIndex++) {
        mCatchers[catcherIndex].mIsActive = 1;
        mCatchers[catcherIndex].mState = 0;
        mCatchers[catcherIndex].mStepOrDirection = 0;
        mCatchers[catcherIndex].mTimer = 32;
        mCatchers[catcherIndex].mUnk_2c = 0;
        mCatchers[catcherIndex].mUnk_14 = 0;
        mCatchers[catcherIndex].mUnk_18 = 0;
        mCatchers[catcherIndex].mCatchesSinceReaction = 0;
        mCatchers[catcherIndex].mIsFallNext = 0;
    }
}

void UnkStruct_020e1544::AdvanceCatchers() {
    s32 catcherIndex;
    for (catcherIndex = 0; catcherIndex < 3; catcherIndex++) {
        if (mCatchers[catcherIndex].mIsActive != 0) {
            (this->*gCatcherStateAdvanceFuncs[mCatchers[catcherIndex].mState])(catcherIndex);
            CatchOrDeflectShots(catcherIndex);
        }
    }
}

void UnkStruct_020e1544::AdvanceTimerThenEnterFromSide(s32 catcherIndex) {
    s32 startsMovingRight;
    if (mCatchers[catcherIndex].mTimer != 0) {
        mCatchers[catcherIndex].mTimer--;
        if ((s16) mCatchers[catcherIndex].mTimer < 0) {
            mCatchers[catcherIndex].mTimer = 0;
        }
        return;
    }
    mCatchers[catcherIndex].mState = 1;
    startsMovingRight = (AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15;
    if ((catcherIndex & 1) != 0) {
        startsMovingRight = mCatchers[0].mIsMovingRightOrExitSlot ^ 1;
    }
    mCatchers[catcherIndex].mIsMovingRightOrExitSlot = startsMovingRight;
    if (startsMovingRight != 0) {
        mCatchers[catcherIndex].mIsShown = 1;
        mCatchers[catcherIndex].mPosX = -0x10000;
        mCatchers[catcherIndex].mVelocityX = 512;
        if (mLayoutIndex == 1) {
            mCatchers[catcherIndex].mVelocityX = 3840;
            if (catcherIndex != 0) {
                mCatchers[catcherIndex].mStepOrDirection = mCatchers[0].mStepOrDirection;
            } else {
                mCatchers[catcherIndex].mStepOrDirection =
                    (AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15;
            }
        }
    } else {
        mCatchers[catcherIndex].mIsShown = 1;
        mCatchers[catcherIndex].mPosX = 0x110000;
        mCatchers[catcherIndex].mVelocityX = -512;
        if (mLayoutIndex == 1) {
            mCatchers[catcherIndex].mVelocityX = -3840;
            if (catcherIndex != 0) {
                mCatchers[catcherIndex].mStepOrDirection = mCatchers[0].mStepOrDirection;
            } else {
                mCatchers[catcherIndex].mStepOrDirection =
                    (AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15;
            }
        }
    }
    mCatchers[catcherIndex].mPosY = -0xf8000;
    mCatchers[catcherIndex].mCaughtCount = 0;
    mCatchers[catcherIndex].mVelocityY = 8192;
    mCatchers[catcherIndex].mUnk_2c = func_ov130_02123120(mCatchers[catcherIndex].mUnk_2c, 1, 0x136, 4, 0, 0,
                                                          func_ov130_02123200(mCatchers[catcherIndex].mPosX), 0);
}

void UnkStruct_020e1544::AdvanceDescentThenEnterLayoutMove(s32 catcherIndex) {
    s32 descentRow;
    mCatchers[catcherIndex].mPosY += mCatchers[catcherIndex].mVelocityY;
    descentRow = gCatcherDescentRowsY[mLayoutIndex][catcherIndex];
    if ((mCatchers[catcherIndex].mPosY >> 12) >= descentRow) {
        mCatchers[catcherIndex].mPosY = descentRow << 12;
        mCatchers[catcherIndex].mVelocityY = 0;
        if ((catcherIndex & 2) != 0) {
            if (mCatchers[catcherIndex].mVelocityX > 0) {
                mCatchers[catcherIndex].mVelocityX = 3200;
            } else {
                mCatchers[catcherIndex].mVelocityX = -3200;
            }
        }
        if (mLayoutIndex == 1) {
            mCatchers[catcherIndex].mState = 4;
            if (mCatchers[catcherIndex].mVelocityX > 0) {
                mCatchers[catcherIndex].mAngle = 0x8000;
            } else {
                mCatchers[catcherIndex].mAngle = 0;
            }
        }
        if (mLayoutIndex == 3) {
            mCatchers[catcherIndex].mState = 3;
            mCatchers[catcherIndex].mVelocityX = 0;
            if (mCatchers[catcherIndex].mIsMovingRightOrExitSlot != 0) {
                mCatchers[catcherIndex].mVelocityY = 3072;
                mCatchers[catcherIndex].mStepOrDirection = 0;
            } else {
                mCatchers[catcherIndex].mVelocityY = -3072;
                mCatchers[catcherIndex].mStepOrDirection = 2;
            }
            return;
        }
        if (mLayoutIndex == 4) {
            mCatchers[catcherIndex].mState = 5;
            if (catcherIndex == 0) {
                mCatchers[catcherIndex].mStepOrDirection = 0;
            } else {
                mCatchers[catcherIndex].mStepOrDirection = 1;
            }
        }
        if (mLayoutIndex == 5) {
            mCatchers[catcherIndex].mState = 6;
            if (mCatchers[catcherIndex].mIsMovingRightOrExitSlot != 0) {
                mCatchers[catcherIndex].mStepOrDirection = 0;
            } else {
                mCatchers[catcherIndex].mStepOrDirection = 1;
            }
            return;
        }
    } else {
        mCatchers[catcherIndex].mVelocityY -= 32;
    }
    AdvanceSweepBetweenLimits(catcherIndex);
}

void UnkStruct_020e1544::AdvanceSweepBetweenLimits(s32 catcherIndex) {
    s32 column;
    mCatchers[catcherIndex].mPosX += mCatchers[catcherIndex].mVelocityX;
    column = mCatchers[catcherIndex].mPosX >> 12;
    if (mCatchers[catcherIndex].mIsMovingRightOrExitSlot != 0) {
        if (column >= 128) {
            if (mCatchers[catcherIndex].mVelocityX >= 1024) {
                mCatchers[catcherIndex].mVelocityX -= 8;
            }
        } else {
            if (mCatchers[catcherIndex].mVelocityX <= gCatcherSpeedLimitsX[mLayoutIndex][catcherIndex]) {
                mCatchers[catcherIndex].mVelocityX += 128;
            }
        }
        if (column >= 224) {
            mCatchers[catcherIndex].mPosX = 0xe0000;
            mCatchers[catcherIndex].mVelocityX = 0;
            mCatchers[catcherIndex].mIsMovingRightOrExitSlot ^= 1;
            mCatchers[catcherIndex].mTimer =
                ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 8 >> 15) * 3 + 64;
            mCatchers[catcherIndex].mState = 7;
        }
    } else {
        if (column <= 128) {
            if (mCatchers[catcherIndex].mVelocityX <= -1024) {
                mCatchers[catcherIndex].mVelocityX += 8;
            }
        } else {
            if (mCatchers[catcherIndex].mVelocityX >= -gCatcherSpeedLimitsX[mLayoutIndex][catcherIndex]) {
                mCatchers[catcherIndex].mVelocityX -= 128;
            }
        }
        if (column <= 32) {
            mCatchers[catcherIndex].mPosX = 0x20000;
            mCatchers[catcherIndex].mVelocityX = 0;
            mCatchers[catcherIndex].mIsMovingRightOrExitSlot ^= 1;
            mCatchers[catcherIndex].mTimer =
                ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 8 >> 15) * 3 + 64;
            mCatchers[catcherIndex].mState = 7;
        }
    }
    mCatchers[catcherIndex].mUnk_2c = func_ov130_02123178(mCatchers[catcherIndex].mUnk_2c, 1, 0x136, 0);
}

void UnkStruct_020e1544::AdvanceRectangleCycle(s32 catcherIndex) {
    if (mCatchers[catcherIndex].mTimer != 0) {
        mCatchers[catcherIndex].mTimer--;
        return;
    }
    if (mCatchers[catcherIndex].mStepOrDirection == 0) {
        s32 v1;
        mCatchers[catcherIndex].mPosY += mCatchers[catcherIndex].mVelocityY;
        v1 = mCatchers[catcherIndex].mPosY >> 12;
        if (v1 >= -96) {
            if (mCatchers[catcherIndex].mVelocityY >= 1024) {
                mCatchers[catcherIndex].mVelocityY -= 8;
            }
        } else {
            if (mCatchers[catcherIndex].mVelocityY <= 4096) {
                mCatchers[catcherIndex].mVelocityY += 128;
            }
        }
        if (v1 >= -64) {
            mCatchers[catcherIndex].mPosY = -0x40000;
            mCatchers[catcherIndex].mVelocityY = 0;
            mCatchers[catcherIndex].mVelocityX = 0;
            mCatchers[catcherIndex].mTimer = 0;
            mCatchers[catcherIndex].mStepOrDirection++;
            return;
        }
    } else if (mCatchers[catcherIndex].mStepOrDirection == 1) {
        s32 v1;
        mCatchers[catcherIndex].mPosX += mCatchers[catcherIndex].mVelocityX;
        v1 = mCatchers[catcherIndex].mPosX >> 12;
        if (v1 >= 128) {
            if (mCatchers[catcherIndex].mVelocityX >= 1024) {
                mCatchers[catcherIndex].mVelocityX -= 8;
            }
        } else {
            if (mCatchers[catcherIndex].mVelocityX <= 4096) {
                mCatchers[catcherIndex].mVelocityX += 128;
            }
        }
        if (v1 >= 224) {
            mCatchers[catcherIndex].mPosX = 0xe0000;
            mCatchers[catcherIndex].mVelocityY = 0;
            mCatchers[catcherIndex].mVelocityX = 0;
            mCatchers[catcherIndex].mTimer = 0;
            mCatchers[catcherIndex].mStepOrDirection++;
            return;
        }
    } else if (mCatchers[catcherIndex].mStepOrDirection == 2) {
        s32 v1;
        mCatchers[catcherIndex].mPosY += mCatchers[catcherIndex].mVelocityY;
        v1 = mCatchers[catcherIndex].mPosY >> 12;
        if (v1 <= -160) {
            if (mCatchers[catcherIndex].mVelocityY <= -1024) {
                mCatchers[catcherIndex].mVelocityY += 8;
            }
        } else {
            if (mCatchers[catcherIndex].mVelocityY >= -4096) {
                mCatchers[catcherIndex].mVelocityY -= 128;
            }
        }
        if (v1 <= -192) {
            mCatchers[catcherIndex].mPosY = -0xc0000;
            mCatchers[catcherIndex].mVelocityX = 0;
            mCatchers[catcherIndex].mVelocityY = 0;
            mCatchers[catcherIndex].mTimer = 0;
            mCatchers[catcherIndex].mStepOrDirection++;
        }
    } else {
        s32 v1;
        mCatchers[catcherIndex].mPosX += mCatchers[catcherIndex].mVelocityX;
        v1 = mCatchers[catcherIndex].mPosX >> 12;
        if (v1 <= 128) {
            if (mCatchers[catcherIndex].mVelocityX <= -1024) {
                mCatchers[catcherIndex].mVelocityX += 8;
            }
        } else {
            if (mCatchers[catcherIndex].mVelocityX >= -4096) {
                mCatchers[catcherIndex].mVelocityX -= 128;
            }
        }
        if (v1 <= 32) {
            mCatchers[catcherIndex].mPosX = 0x20000;
            mCatchers[catcherIndex].mVelocityX = 0;
            mCatchers[catcherIndex].mVelocityY = 0;
            mCatchers[catcherIndex].mTimer = 0;
            mCatchers[catcherIndex].mStepOrDirection = 0;
        }
    }
    mCatchers[catcherIndex].mUnk_2c = func_ov130_02123178(mCatchers[catcherIndex].mUnk_2c, 1, 0x136, 0);
}

void UnkStruct_020e1544::AdvanceOrbit(s32 catcherIndex) {
    mCatchers[catcherIndex].mPosX =
        (s32) (((s64) data_02080304[(mCatchers[catcherIndex].mAngle >> 4) * 2 + 1] * 0x50000 + 0x800) >> 12) + 0x80000;
    mCatchers[catcherIndex].mPosY =
        (s32) (((s64) data_02080304[(mCatchers[catcherIndex].mAngle >> 4) * 2] * 0x50000 + 0x800) >> 12) - 0x80000;
    if (mCatchers[catcherIndex].mStepOrDirection != 0) {
        mCatchers[catcherIndex].mAngle -= 64;
    } else {
        mCatchers[catcherIndex].mAngle += 64;
    }
    mCatchers[catcherIndex].mUnk_2c = func_ov130_02123178(mCatchers[catcherIndex].mUnk_2c, 1, 0x136, 0);
}

void UnkStruct_020e1544::AdvanceZigzagSweep(s32 catcherIndex) {
    s32 column;
    if (mCatchers[catcherIndex].mTimer != 0) {
        mCatchers[catcherIndex].mTimer--;
        return;
    }
    mCatchers[catcherIndex].mPosX += mCatchers[catcherIndex].mVelocityX;
    mCatchers[catcherIndex].mPosY += mCatchers[catcherIndex].mVelocityY;
    column = mCatchers[catcherIndex].mPosX >> 12;
    if (mCatchers[catcherIndex].mIsMovingRightOrExitSlot != 0) {
        if (column >= 128) {
            if (mCatchers[catcherIndex].mVelocityX >= 1024) {
                mCatchers[catcherIndex].mVelocityX -= 8;
            }
        } else {
            if (mCatchers[catcherIndex].mVelocityX <= 4096) {
                mCatchers[catcherIndex].mVelocityX += 128;
            }
            if (mCatchers[catcherIndex].mStepOrDirection == 0) {
                if (mCatchers[catcherIndex].mVelocityY <= 4096) {
                    mCatchers[catcherIndex].mVelocityY += 12;
                }
            } else {
                if (mCatchers[catcherIndex].mVelocityY >= -4096) {
                    mCatchers[catcherIndex].mVelocityY -= 12;
                }
            }
        }
        if (column >= 224) {
            mCatchers[catcherIndex].mPosX = 0xe0000;
            mCatchers[catcherIndex].mVelocityX = 0;
            mCatchers[catcherIndex].mVelocityY = 0;
            mCatchers[catcherIndex].mIsMovingRightOrExitSlot ^= 1;
            mCatchers[catcherIndex].mStepOrDirection ^= 1;
            mCatchers[catcherIndex].mTimer = 64;
        }
    } else {
        if (column <= 128) {
            if (mCatchers[catcherIndex].mVelocityX <= -1024) {
                mCatchers[catcherIndex].mVelocityX += 8;
            }
        } else {
            if (mCatchers[catcherIndex].mVelocityX >= -4096) {
                mCatchers[catcherIndex].mVelocityX -= 128;
            }
            if (mCatchers[catcherIndex].mStepOrDirection == 0) {
                if (mCatchers[catcherIndex].mVelocityY <= 4096) {
                    mCatchers[catcherIndex].mVelocityY += 12;
                }
            } else {
                if (mCatchers[catcherIndex].mVelocityY >= -4096) {
                    mCatchers[catcherIndex].mVelocityY -= 12;
                }
            }
        }
        if (column <= 32) {
            mCatchers[catcherIndex].mPosX = 0x20000;
            mCatchers[catcherIndex].mVelocityX = 0;
            mCatchers[catcherIndex].mVelocityY = 0;
            mCatchers[catcherIndex].mIsMovingRightOrExitSlot ^= 1;
            mCatchers[catcherIndex].mStepOrDirection ^= 1;
            mCatchers[catcherIndex].mTimer = 64;
        }
    }
    mCatchers[catcherIndex].mUnk_2c = func_ov130_02123178(mCatchers[catcherIndex].mUnk_2c, 1, 0x136, 0);
}

void UnkStruct_020e1544::AdvanceSweepAndMoveToRow(s32 catcherIndex) {
    s32 stepNumber;
    s32 column;
    s32 row;
    if (mCatchers[catcherIndex].mTimer != 0) {
        mCatchers[catcherIndex].mTimer--;
        return;
    }
    mCatchers[catcherIndex].mPosX += mCatchers[catcherIndex].mVelocityX;
    mCatchers[catcherIndex].mPosY += mCatchers[catcherIndex].mVelocityY;
    column = mCatchers[catcherIndex].mPosX >> 12;
    stepNumber = mCatchers[catcherIndex].mStepOrDirection;
    row = mCatchers[catcherIndex].mPosY >> 12;
    if (stepNumber == 0) {
        if (column >= 224) {
            mCatchers[catcherIndex].mTimer = 64;
            mCatchers[catcherIndex].mStepOrDirection++;
            mCatchers[catcherIndex].mVelocityX = 0;
            mCatchers[catcherIndex].mVelocityY = 0;
            return;
        } else if (column >= 128) {
            if (mCatchers[catcherIndex].mVelocityX >= 1024) {
                mCatchers[catcherIndex].mVelocityX -= 8;
            }
            if (catcherIndex == 0) {
                if (mCatchers[catcherIndex].mVelocityY <= 3072) {
                    mCatchers[catcherIndex].mVelocityY += 16;
                }
            } else {
                if (mCatchers[catcherIndex].mVelocityY >= -3072) {
                    mCatchers[catcherIndex].mVelocityY -= 16;
                }
            }
        } else {
            if (mCatchers[catcherIndex].mVelocityX <= 3072) {
                mCatchers[catcherIndex].mVelocityX += 32;
            }
            if (catcherIndex == 0) {
                if (row != gCatcherSweepRowsY[catcherIndex]) {
                    if (mCatchers[catcherIndex].mVelocityY >= -3072) {
                        mCatchers[catcherIndex].mVelocityY -= 48;
                    }
                } else {
                    mCatchers[catcherIndex].mVelocityY = 0;
                }
            } else {
                if (row != gCatcherSweepRowsY[catcherIndex]) {
                    if (mCatchers[catcherIndex].mVelocityY <= 3072) {
                        mCatchers[catcherIndex].mVelocityY += 48;
                    }
                } else {
                    mCatchers[catcherIndex].mVelocityY = 0;
                }
            }
        }
    } else if (stepNumber == 1) {
        if (column <= 32) {
            mCatchers[catcherIndex].mTimer = 64;
            mCatchers[catcherIndex].mStepOrDirection = 0;
            mCatchers[catcherIndex].mVelocityX = 0;
            mCatchers[catcherIndex].mVelocityY = 0;
            return;
        } else if (column <= 128) {
            if (mCatchers[catcherIndex].mVelocityX <= -1024) {
                mCatchers[catcherIndex].mVelocityX += 8;
            }
            if (catcherIndex == 0) {
                if (mCatchers[catcherIndex].mVelocityY <= 3072) {
                    mCatchers[catcherIndex].mVelocityY += 16;
                }
            } else {
                if (mCatchers[catcherIndex].mVelocityY >= -3072) {
                    mCatchers[catcherIndex].mVelocityY -= 16;
                }
            }
        } else {
            if (mCatchers[catcherIndex].mVelocityX >= -3072) {
                mCatchers[catcherIndex].mVelocityX -= 32;
            }
            if (catcherIndex == 0) {
                if (row != gCatcherSweepRowsY[catcherIndex]) {
                    if (mCatchers[catcherIndex].mVelocityY >= -3072) {
                        mCatchers[catcherIndex].mVelocityY -= 48;
                    }
                } else {
                    mCatchers[catcherIndex].mVelocityY = 0;
                }
            } else {
                if (row != gCatcherSweepRowsY[catcherIndex]) {
                    if (mCatchers[catcherIndex].mVelocityY <= 3072) {
                        mCatchers[catcherIndex].mVelocityY += 48;
                    }
                } else {
                    mCatchers[catcherIndex].mVelocityY = 0;
                }
            }
        }
    }
    mCatchers[catcherIndex].mUnk_2c = func_ov130_02123178(mCatchers[catcherIndex].mUnk_2c, 1, 0x136, 0);
}

void UnkStruct_020e1544::AdvanceTimerThenResumeMove(s32 catcherIndex) {
    mCatchers[catcherIndex].mUnk_2c = func_ov130_02123178(mCatchers[catcherIndex].mUnk_2c, 1, 0x136, 0);
    if (mCatchers[catcherIndex].mTimer != 0) {
        mCatchers[catcherIndex].mTimer--;
        if ((s16) mCatchers[catcherIndex].mTimer < 0) {
            mCatchers[catcherIndex].mTimer = 0;
        }
        return;
    }
    if (mLayoutIndex == 3) {
        mCatchers[catcherIndex].mState = 3;
    } else {
        mCatchers[catcherIndex].mState = 2;
    }
}

void UnkStruct_020e1544::CountCatchAndStartReaction(s32 catcherIndex) {
    s32 currentState = mCatchers[catcherIndex].mState;
    if (currentState >= 8) {
        return;
    }
    mCatchers[catcherIndex].mCatchesSinceReaction++;
    if (mCatchers[catcherIndex].mCatchesSinceReaction < 4) {
        return;
    }
    mCatchers[catcherIndex].mSavedPosX = mCatchers[catcherIndex].mPosX;
    mCatchers[catcherIndex].mSavedPosY = mCatchers[catcherIndex].mPosY;
    mCatchers[catcherIndex].mSavedState = mCatchers[catcherIndex].mState;
    mCatchers[catcherIndex].mSavedVelocityX = mCatchers[catcherIndex].mVelocityX;
    mCatchers[catcherIndex].mSavedVelocityY = mCatchers[catcherIndex].mVelocityY;
    mCatchers[catcherIndex].mVelocityX = 0;
    mCatchers[catcherIndex].mVelocityX = 0;
    mCatchers[catcherIndex].mVelocityY = 0x2000;
    if (mCatchers[catcherIndex].mIsFallNext != 0) {
        mCatchers[catcherIndex].mState = 9;
    } else {
        mCatchers[catcherIndex].mState = 8;
    }
    mCatchers[catcherIndex].mCatchesSinceReaction = 0;
    mCatchers[catcherIndex].mIsFallNext ^= 1;
}

void UnkStruct_020e1544::AdvanceLowerThenEnterRise(s32 catcherIndex) {
    s32 distanceBelowSaved;
    mCatchers[catcherIndex].mPosY += mCatchers[catcherIndex].mVelocityY;
    distanceBelowSaved = (mCatchers[catcherIndex].mPosY - mCatchers[catcherIndex].mSavedPosY) >> 12;
    if (distanceBelowSaved >= 64) {
        if (mCatchers[catcherIndex].mVelocityY >= 4096) {
            mCatchers[catcherIndex].mVelocityY -= 256;
        }
    } else {
        if (mCatchers[catcherIndex].mVelocityY <= 16384) {
            mCatchers[catcherIndex].mVelocityY += 512;
        }
    }
    if (distanceBelowSaved < 96) {
        return;
    }
    mCatchers[catcherIndex].mTimer = 16;
    mCatchers[catcherIndex].mVelocityY = 0;
    mCatchers[catcherIndex].mState = 11;
}

void UnkStruct_020e1544::AdvanceFallThenEnterSideToSide(s32 catcherIndex) {
    s32 row;
    mCatchers[catcherIndex].mPosY += mCatchers[catcherIndex].mVelocityY;
    row = mCatchers[catcherIndex].mPosY >> 12;
    if (mCatchers[catcherIndex].mVelocityY <= 16384) {
        mCatchers[catcherIndex].mVelocityY += 512;
    }
    if (row < 160) {
        return;
    }
    mCatchers[catcherIndex].mPosY = 0xa0000;
    mCatchers[catcherIndex].mState = 10;
    mCatchers[catcherIndex].mVelocityY = 0;
    mCatchers[catcherIndex].mTimer = 64;
    if (((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15) != 0) {
        mCatchers[catcherIndex].mVelocityX = 4096;
        mCatchers[catcherIndex].mIsAcceleratingLeft = 0;
    } else {
        mCatchers[catcherIndex].mVelocityX = -4096;
        mCatchers[catcherIndex].mIsAcceleratingLeft = 1;
    }
}

void UnkStruct_020e1544::AdvanceSideToSideUntilAtSavedX(s32 catcherIndex) {
    s32 distanceFromSaved;
    mCatchers[catcherIndex].mPosX += mCatchers[catcherIndex].mVelocityX;
    if (mCatchers[catcherIndex].mIsAcceleratingLeft == 0) {
        mCatchers[catcherIndex].mVelocityX += 512;
        if (mCatchers[catcherIndex].mVelocityX >= 6144) {
            mCatchers[catcherIndex].mIsAcceleratingLeft = 1;
        }
    } else if (mCatchers[catcherIndex].mIsAcceleratingLeft == 1) {
        mCatchers[catcherIndex].mVelocityX -= 512;
        if (mCatchers[catcherIndex].mVelocityX <= -6144) {
            mCatchers[catcherIndex].mIsAcceleratingLeft = 0;
        }
    }
    if (mCatchers[catcherIndex].mTimer != 0) {
        mCatchers[catcherIndex].mTimer--;
        return;
    }
    distanceFromSaved = (mCatchers[catcherIndex].mPosX - mCatchers[catcherIndex].mSavedPosX) >> 12;
    if (distanceFromSaved < -2 || distanceFromSaved > 2) {
        return;
    }
    mCatchers[catcherIndex].mTimer = 16;
    mCatchers[catcherIndex].mVelocityY = 0;
    mCatchers[catcherIndex].mState = 11;
    mCatchers[catcherIndex].mPosX = mCatchers[catcherIndex].mSavedPosX;
    mCatchers[catcherIndex].mVelocityX = 0;
}

void UnkStruct_020e1544::AdvanceTimerThenRiseToSavedY(s32 catcherIndex) {
    if (mCatchers[catcherIndex].mTimer != 0) {
        mCatchers[catcherIndex].mTimer--;
        return;
    }
    mCatchers[catcherIndex].mPosY += mCatchers[catcherIndex].mVelocityY;
    mCatchers[catcherIndex].mVelocityY -= 256;
    if (mCatchers[catcherIndex].mSavedPosY < mCatchers[catcherIndex].mPosY) {
        return;
    }
    mCatchers[catcherIndex].mPosY = mCatchers[catcherIndex].mSavedPosY;
    mCatchers[catcherIndex].mState = mCatchers[catcherIndex].mSavedState;
    mCatchers[catcherIndex].mVelocityX = mCatchers[catcherIndex].mSavedVelocityX;
    mCatchers[catcherIndex].mVelocityY = mCatchers[catcherIndex].mSavedVelocityY;
}

void UnkStruct_020e1544::AdvanceTimerThenFlyToCenter(s32 catcherIndex) {
    s32 endRow;
    s32 v2;
    s32 v3;
    s16 sineValue;
    u32 tableIndex;
    if (mCatchers[catcherIndex].mTimer != 0) {
        mCatchers[catcherIndex].mTimer--;
        if ((s16) mCatchers[catcherIndex].mTimer < 0) {
            mCatchers[catcherIndex].mTimer = 0;
        }
        return;
    }
    endRow = gCatcherEndRowsY[mLayoutIndex][catcherIndex];
    v2 = 128 - (mCatchers[catcherIndex].mPosX >> 12);
    mCatchers[catcherIndex].mAngle = func_02043b6c(endRow - (mCatchers[catcherIndex].mPosY >> 12), v2);
    tableIndex = (mCatchers[catcherIndex].mAngle >> 4) * 2;
    mCatchers[catcherIndex].mPosX +=
        (s32) ((s64) data_02080304[tableIndex + 1] * mCatchers[catcherIndex].mApproachSpeed + 0x800 >> 12);
    sineValue = data_02080304[(mCatchers[catcherIndex].mAngle >> 4) * 2];
    mCatchers[catcherIndex].mPosY += (s32) ((s64) sineValue * mCatchers[catcherIndex].mApproachSpeed + 0x800 >> 12);
    mCatchers[catcherIndex].mApproachSpeed += 256;
    v2 = (mCatchers[catcherIndex].mPosX >> 12) - 128;
    v3 = (mCatchers[catcherIndex].mPosY >> 12) - endRow;
    if (v2 < -3 || v2 > 3 || v3 < -3 || v3 > 3) {
        return;
    }
    mCatchers[catcherIndex].mPosX = 0x80000;
    mCatchers[catcherIndex].mPosY = endRow << 12;
    mCatchers[catcherIndex].mState = 13;
    SetRunnersEndPose();
    mCatchers[catcherIndex].mTimer = 64;
    if (catcherIndex & 1) {
        mCatchers[catcherIndex].mTimer += 32;
    }
}

void UnkStruct_020e1544::AdvanceDropCaughtShots(s32 catcherIndex) {
    if (mCatchers[catcherIndex].mTimer != 0) {
        mCatchers[catcherIndex].mTimer--;
        if ((s16) mCatchers[catcherIndex].mTimer < 0) {
            mCatchers[catcherIndex].mTimer = 0;
        }
        return;
    }
    if (mCatchers[catcherIndex].mCaughtCount == 0) {
        return;
    }
    mCatchers[catcherIndex].mCaughtCount--;
    mCatchers[catcherIndex].mTimer = 48;
    AddDroppedShot(mCatchers[catcherIndex].mPosX >> 12, mCatchers[catcherIndex].mPosY >> 12,
                   mCatchers[catcherIndex].mCaughtCount & 1);
}

void UnkStruct_020e1544::AdvanceTimerThenFlyUpAndOut(s32 catcherIndex) {
    if (mCatchers[catcherIndex].mTimer != 0) {
        mCatchers[catcherIndex].mTimer--;
        if ((s16) mCatchers[catcherIndex].mTimer > 0) {
            return;
        }
        mCatchers[catcherIndex].mVelocityY = 0;
        mCatchers[catcherIndex].mVelocityX = gCatcherExitVelocityX[catcherIndex];
        mCatchers[catcherIndex].mIsMovingRightOrExitSlot = catcherIndex;
        return;
    }
    mCatchers[catcherIndex].mPosX += mCatchers[catcherIndex].mVelocityX;
    mCatchers[catcherIndex].mPosY += mCatchers[catcherIndex].mVelocityY;
    mCatchers[catcherIndex].mVelocityY -= 32;
    if (mCatchers[catcherIndex].mIsMovingRightOrExitSlot == 0) {
        if (mCatchers[catcherIndex].mVelocityX <= 3072) {
            mCatchers[catcherIndex].mVelocityX += 128;
        }
    } else if (mCatchers[catcherIndex].mIsMovingRightOrExitSlot == 1) {
        if (mCatchers[catcherIndex].mVelocityX >= -3072) {
            mCatchers[catcherIndex].mVelocityX -= 128;
        }
    }
    if ((mCatchers[catcherIndex].mPosY >> 12) <= -288) {
        mCatchers[catcherIndex].mIsActive = 0;
        mCatchers[catcherIndex].mIsShown = 0;
    }
}

void UnkStruct_020e1544::CatchOrDeflectShots(s32 catcherIndex) {
    s32 shotIndex;
    s32 deltaColumn;
    s32 deltaRow;
    if (mCatchers[catcherIndex].mState == 0 || mCatchers[catcherIndex].mState >= 12) {
        return;
    }
    for (shotIndex = 0; shotIndex < 48; shotIndex++) {
        if (mUnk_2520B[shotIndex].mIsActive != 0 && mUnk_2520B[shotIndex].mState >= 2 &&
            mUnk_2520B[shotIndex].mVelocityY > 0x2000) {
            deltaColumn = (mCatchers[catcherIndex].mPosX - mUnk_2520B[shotIndex].mPosX) >> 12;
            deltaRow = (mCatchers[catcherIndex].mPosY - mUnk_2520B[shotIndex].mPosY) >> 12;
            if (deltaColumn >= -48 && deltaColumn <= 48 && deltaRow >= 0 && deltaRow <= 8) {
                if (deltaColumn >= -16 && deltaColumn <= 16) {
                    mCatchers[catcherIndex].mCaughtCount++;
                    mUnk_2520B[shotIndex].mIsShown = 0;
                    mUnk_2520B[shotIndex].mIsActive = 0;
                    AddCatchBurst(mUnk_2520B[shotIndex].mPosX, mUnk_2520B[shotIndex].mPosY);
                    func_ov130_02123270(312, mUnk_2520B[shotIndex].mPosX);
                    CountCatchAndStartReaction(catcherIndex);
                } else if (deltaColumn >= -32 && deltaColumn <= 32) {
                    if (deltaColumn < 0) {
                        mUnk_2520B[shotIndex].mVelocityX = mCatchers[catcherIndex].mVelocityX - 6144;
                    } else {
                        mUnk_2520B[shotIndex].mVelocityX = mCatchers[catcherIndex].mVelocityX + 6144;
                    }
                    mUnk_2520B[shotIndex].mVelocityY = -8192;
                    func_ov130_021232a8(0x139);
                } else {
                    if (deltaColumn < 0) {
                        mUnk_2520B[shotIndex].mVelocityX = 6144;
                    } else {
                        mUnk_2520B[shotIndex].mVelocityX = -6144;
                    }
                    mUnk_2520B[shotIndex].mVelocityY = -10240;
                    func_ov130_021232a8(0x139);
                }
            }
        }
    }
}

void UnkStruct_020e1544::EnterFlyToCenter(s32 catcherIndex) {
    if (mCatchers[catcherIndex].mIsActive == 0) {
        return;
    }
    mCatchers[catcherIndex].mAngle = 0;
    mCatchers[catcherIndex].mApproachSpeed = 0;
    mCatchers[catcherIndex].mTimer = 64;
    mCatchers[catcherIndex].mState = 12;
}

void UnkStruct_020e1544::EnterFlyUpAndOutAll() {
    s32 catcherIndex;
    for (catcherIndex = 0; catcherIndex < 3; catcherIndex++) {
        if (mCatchers[catcherIndex].mIsActive != 0) {
            mCatchers[catcherIndex].mState = 14;
            mCatchers[catcherIndex].mTimer = 136;
        }
    }
}

void UnkStruct_020e1544::DrawCatchers() {
    s32 catcherIndex;
    for (catcherIndex = 0; catcherIndex < 3; catcherIndex++) {
        if (mCatchers[catcherIndex].mIsShown != 0) {
            DrawEntriesOnBoth(data_ov128_0210123c, mCatchers[catcherIndex].mPosX >> 12,
                              mCatchers[catcherIndex].mPosY >> 12, -1, -1);
        }
    }
}

void UnkStruct_020e1544::FinishWhenAllCaughtShotsDropped() {
    s32 hasActiveShot;
    s32 shotIndex;
    if (mCatchers[0].mCaughtCount != 0 && mCatchers[0].mIsActive != 0) {
        return;
    }
    if (mCatchers[1].mCaughtCount != 0 && mCatchers[1].mIsActive != 0) {
        return;
    }
    if (mCatchers[2].mCaughtCount != 0 && mCatchers[2].mIsActive != 0) {
        return;
    }
    if (mCatchers[0].mState != 13 && mCatchers[0].mIsActive != 0) {
        return;
    }
    if (mCatchers[1].mState != 13 && mCatchers[1].mIsActive != 0) {
        return;
    }
    if (mCatchers[2].mState != 13 && mCatchers[2].mIsActive != 0) {
        return;
    }
    hasActiveShot = 0;
    for (shotIndex = 0; shotIndex < 48; shotIndex++) {
        if (mUnk_2520B[shotIndex].mIsActive != 0) {
            hasActiveShot++;
            break;
        }
    }
    if (hasActiveShot != 0) {
        return;
    }
    if (IsTopValueBeatenIfLive()) {
        EnterResultStep(1);
    } else {
        EnterResultStep(0);
    }
    EnterFlyUpAndOutAll();
}

void UnkStruct_020e1544::EnterResultStep(s32 isTopValueBeaten) {
    mStep = 3;
    mEndTimer = 64;
    MIi_CpuClear16(0, G2S_GetBG2CharPtr(), 0x6000);
    mUnk_3537 = isTopValueBeaten;
    ClearShotFlags();
}

void UnkStruct_020e1544::DrawTopValueAtEnd() {
    if (mStep < 2) {
        return;
    }
    DrawEntryAndNumber(GetTopValueIfLive());
}

void UnkStruct_020e1544::DrawLatestValueAtEnd() {
    if (mStep < 2) {
        return;
    }
    DrawNumberAndEntry(GetLatestValueIfLive(), 6);
}

void UnkStruct_020e1544::AddCatchBurst(s32 fixedColumn, s32 fixedRow) {
    s32 burstIndex;
    for (burstIndex = 0; burstIndex < 16; burstIndex++) {
        if (mCatchBursts[burstIndex].mUnk_16 == 0) {
            mCatchBursts[burstIndex].mPosX = fixedColumn;
            mCatchBursts[burstIndex].mPosY = fixedRow;
            mCatchBursts[burstIndex].mUnk_16 = 1;
            mCatchBursts[burstIndex].mUnk_10 = 0;
            mCatchBursts[burstIndex].mUnk_08 = 0;
            mCatchBursts[burstIndex].mUnk_0c = 0;
            mCatchBursts[burstIndex].mUnk_14 = 1;
            mCatchBursts[burstIndex].mUnk_15 = 0;
            return;
        }
    }
}

void UnkStruct_020e1544::AdvanceCatchBursts() {
    s32 burstIndex;
    for (burstIndex = 0; burstIndex < 16; burstIndex++) {
        if (mCatchBursts[burstIndex].mUnk_16 != 0) {
            mCatchBursts[burstIndex].mUnk_10++;
            if (mCatchBursts[burstIndex].mUnk_10 >= 8) {
                mCatchBursts[burstIndex].mUnk_15++;
                if (mCatchBursts[burstIndex].mUnk_15 >= 4) {
                    mCatchBursts[burstIndex].mUnk_16 = 0;
                    mCatchBursts[burstIndex].mUnk_15 = 0;
                    mCatchBursts[burstIndex].mUnk_14 = 0;
                }
            }
        }
    }
}

void UnkStruct_020e1544::DrawCatchBursts() {
    s32 burstIndex;
    for (burstIndex = 0; burstIndex < 16; burstIndex++) {
        if (mCatchBursts[burstIndex].mUnk_14 != 0) {
            DrawEntriesOnBoth(data_ov127_020b3c44[mCatchBursts[burstIndex].mUnk_15],
                              mCatchBursts[burstIndex].mPosX >> 12, mCatchBursts[burstIndex].mPosY >> 12, -1, -1);
        }
    }
}

void UnkStruct_020e1544::AddValuePopup(s32 fixedColumn, s32 fixedRow, s32 shownValue) {
    s32 popupIndex;
    for (popupIndex = 0; popupIndex < 16; popupIndex++) {
        if (mValuePopups[popupIndex].mUnk_14 == 0) {
            mValuePopups[popupIndex].mUnk_14 = 1;
            mValuePopups[popupIndex].mUnk_15 = 1;
            if (fixedColumn >= 0x80000) {
                mValuePopups[popupIndex].mPosX = 0xa4000;
            } else {
                mValuePopups[popupIndex].mPosX = 0x5c000;
            }
            mValuePopups[popupIndex].mPosY = fixedRow + 0x48000;
            mValuePopups[popupIndex].mUnk_0c = 0;
            mValuePopups[popupIndex].mUnk_08 = 0;
            mValuePopups[popupIndex].mUnk_16 = shownValue;
            mValuePopups[popupIndex].mUnk_17 = 0;
            mValuePopups[popupIndex].mUnk_10 = 64;
            return;
        }
    }
}

void UnkStruct_020e1544::AdvanceValuePopups() {
    s32 popupIndex;
    for (popupIndex = 0; popupIndex < 16; popupIndex++) {
        if (mValuePopups[popupIndex].mUnk_14 != 0) {
            if (mValuePopups[popupIndex].mUnk_17 == 0) {
                mValuePopups[popupIndex].mPosY += mValuePopups[popupIndex].mUnk_08;
                mValuePopups[popupIndex].mUnk_08 -= 512;
                if (mValuePopups[popupIndex].mUnk_10 == 48) {
                    mValuePopups[popupIndex].mUnk_17++;
                }
            }
            if (mValuePopups[popupIndex].mUnk_10 != 0) {
                mValuePopups[popupIndex].mUnk_10--;
            } else {
                mValuePopups[popupIndex].mUnk_15 = 0;
                mValuePopups[popupIndex].mUnk_14 = 0;
                mValuePopups[popupIndex].mUnk_10 = 0;
            }
        }
    }
}

void UnkStruct_020e1544::DrawValuePopups() {
    s32 popupIndex;
    for (popupIndex = 0; popupIndex < 16; popupIndex++) {
        if (mValuePopups[popupIndex].mUnk_15 != 0) {
            DrawNumberUncapped(mValuePopups[popupIndex].mPosX >> 12, mValuePopups[popupIndex].mPosY >> 12,
                               mValuePopups[popupIndex].mUnk_16, -1, -1, 0, 0);
        }
    }
}

void UnkStruct_020e1544::RefreshLayoutIndex() {
    s32 randomLayout;
    if (mUnk_64 != 0) {
        randomLayout = (AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 6 >> 15;
        if (mLayoutIndex == randomLayout) {
            randomLayout += ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 5 >> 15) + 1;
            if (randomLayout >= 6) {
                randomLayout -= 6;
            }
        }
        mLayoutIndex = randomLayout;
    } else {
        mLayoutIndex = (AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 6 >> 15;
    }
}

void UnkStruct_020e1544::ClearRunners() {
    s32 runnerIndex;
    for (runnerIndex = 0; runnerIndex < 2; runnerIndex++) {
        mRunners[runnerIndex].mIsActive = 0;
        mRunners[runnerIndex].mIsShown = 0;
        mRunners[runnerIndex].mIsEndPose = 0;
    }
}

void UnkStruct_020e1544::ResetRunners() {
    s32 runnerIndex;
    for (runnerIndex = 0; runnerIndex < 2; runnerIndex++) {
        mRunners[runnerIndex].mIsActive = 1;
        mRunners[runnerIndex].mIsShown = 0;
        mRunners[runnerIndex].mState = 0;
        mRunners[runnerIndex].mStep = 0;
        mRunners[runnerIndex].mImageIndex = 0;
        mRunners[runnerIndex].mSequenceIndex = 0;
        mRunners[runnerIndex].mUnk_1a = 0;
        mRunners[runnerIndex].mPosX = gRunnerStartX[runnerIndex] << 12;
        mRunners[runnerIndex].mPosY = 0x68000;
    }
}

void UnkStruct_020e1544::AdvanceRunners() {
    s32 runnerIndex;
    for (runnerIndex = 0; runnerIndex < 2; runnerIndex++) {
        if (mRunners[runnerIndex].mIsActive != 0) {
            (this->*gRunnerStateAdvanceFuncs[mRunners[runnerIndex].mState])(runnerIndex);
        }
    }
}

void UnkStruct_020e1544::ShowAndEnterStand(s32 runnerIndex) {
    mRunners[runnerIndex].mImageIndex = 16;
    mRunners[runnerIndex].mSequenceIndex = 0;
    mRunners[runnerIndex].mImageShownFrames = 0;
    mRunners[runnerIndex].mIsShown = 1;
    mRunners[runnerIndex].mState = 1;
}

void UnkStruct_020e1544::AdvanceStandOrEndPoseImages(s32 runnerIndex) {
    if (mRunners[runnerIndex].mIsEndPose != 0) {
        mRunners[runnerIndex].mImageShownFrames++;
        if (mRunners[runnerIndex].mImageShownFrames >=
            gRunnerEndPoseImageShownFrames[mRunners[runnerIndex].mSequenceIndex]) {
            mRunners[runnerIndex].mImageShownFrames = 0;
            mRunners[runnerIndex].mSequenceIndex++;
            if (mRunners[runnerIndex].mSequenceIndex >= 8) {
                mRunners[runnerIndex].mSequenceIndex = 0;
                if (mRunners[runnerIndex].mCyclesRemaining == 0) {
                    mRunners[runnerIndex].mState = 4;
                    mRunners[runnerIndex].mImageIndex = 16;
                    return;
                }
                mRunners[runnerIndex].mCyclesRemaining--;
            }
        }
        mRunners[runnerIndex].mImageIndex = gRunnerEndPoseImages[mRunners[runnerIndex].mSequenceIndex];
    } else {
        mRunners[runnerIndex].mImageShownFrames++;
        if (mRunners[runnerIndex].mImageShownFrames >=
            gRunnerStandImageShownFrames[mRunners[runnerIndex].mSequenceIndex]) {
            mRunners[runnerIndex].mImageShownFrames = 0;
            mRunners[runnerIndex].mSequenceIndex++;
            if (mRunners[runnerIndex].mSequenceIndex >= 7) {
                mRunners[runnerIndex].mSequenceIndex = 0;
            }
            mRunners[runnerIndex].mImageIndex = data_ov128_020ffcc4[runnerIndex][mRunners[runnerIndex].mSequenceIndex];
        }
        StartRunIfShotBelow(runnerIndex);
    }
}

void UnkStruct_020e1544::AdvanceRunLeft(s32 runnerIndex) {
    s32 column;
    if (mRunners[runnerIndex].mStep == 1) {
        mRunners[runnerIndex].mImageShownFrames++;
        if (mRunners[runnerIndex].mImageShownFrames < 4) {
            return;
        }
        mRunners[runnerIndex].mImageShownFrames = 0;
        mRunners[runnerIndex].mSequenceIndex++;
        if (mRunners[runnerIndex].mSequenceIndex >= 3) {
            mRunners[runnerIndex].mSequenceIndex = 0;
            mRunners[runnerIndex].mState = 3;
            if (mRunners[runnerIndex].mIsEndPose != 0 && mRunners[runnerIndex].mCyclesRemaining != 0) {
                mRunners[runnerIndex].mStep = 0;
                mRunners[runnerIndex].mCyclesRemaining--;
            } else {
                mRunners[runnerIndex].mStep = 2;
            }
        } else {
            mRunners[runnerIndex].mImageIndex = gRunnerReverseImagesFromLeft[mRunners[runnerIndex].mSequenceIndex];
        }
        return;
    }
    mRunners[runnerIndex].mImageShownFrames++;
    if (mRunners[runnerIndex].mImageShownFrames >= 4) {
        mRunners[runnerIndex].mImageShownFrames = 0;
        mRunners[runnerIndex].mSequenceIndex++;
        if (mRunners[runnerIndex].mSequenceIndex >= 6) {
            mRunners[runnerIndex].mSequenceIndex = 0;
        }
        mRunners[runnerIndex].mImageIndex = gRunnerRunLeftImages[mRunners[runnerIndex].mSequenceIndex];
    }
    mRunners[runnerIndex].mPosX += mRunners[runnerIndex].mVelocityX;
    column = mRunners[runnerIndex].mPosX >> 12;
    if (mRunners[runnerIndex].mStep == 2) {
        if (column <= gRunnerLeftLimitsX[runnerIndex + 4]) {
            mRunners[runnerIndex].mPosX = gRunnerLeftLimitsX[runnerIndex + 4] << 12;
            mRunners[runnerIndex].mVelocityX = 0;
            mRunners[runnerIndex].mStep = 0;
            mRunners[runnerIndex].mState = 0;
            return;
        }
    }
    if (column <= gRunnerLeftLimitsX[runnerIndex + 2]) {
        if (mRunners[runnerIndex].mVelocityX <= -2048) {
            mRunners[runnerIndex].mVelocityX += 128;
        }
    } else {
        mRunners[runnerIndex].mVelocityX -= 128;
    }
    if (column <= gRunnerLeftLimitsX[runnerIndex]) {
        mRunners[runnerIndex].mPosX = gRunnerLeftLimitsX[runnerIndex] << 12;
        mRunners[runnerIndex].mVelocityX = 4096;
        mRunners[runnerIndex].mStep++;
        mRunners[runnerIndex].mImageShownFrames = 0;
        mRunners[runnerIndex].mSequenceIndex = 0;
        mRunners[runnerIndex].mImageIndex = gRunnerReverseImagesFromLeft[0];
    }
}

void UnkStruct_020e1544::AdvanceRunRight(s32 runnerIndex) {
    s32 column;
    if (mRunners[runnerIndex].mStep == 1) {
        mRunners[runnerIndex].mImageShownFrames++;
        if (mRunners[runnerIndex].mImageShownFrames < 4) {
            return;
        }
        mRunners[runnerIndex].mImageShownFrames = 0;
        mRunners[runnerIndex].mSequenceIndex++;
        if (mRunners[runnerIndex].mSequenceIndex >= 3) {
            mRunners[runnerIndex].mSequenceIndex = 0;
            mRunners[runnerIndex].mState = 2;
            if (mRunners[runnerIndex].mIsEndPose != 0 && mRunners[runnerIndex].mCyclesRemaining != 0) {
                mRunners[runnerIndex].mStep = 0;
                mRunners[runnerIndex].mCyclesRemaining--;
            } else {
                mRunners[runnerIndex].mStep = 2;
            }
        } else {
            mRunners[runnerIndex].mImageIndex = gRunnerReverseImagesFromRight[mRunners[runnerIndex].mSequenceIndex];
        }
        return;
    }
    mRunners[runnerIndex].mImageShownFrames++;
    if (mRunners[runnerIndex].mImageShownFrames >= 4) {
        mRunners[runnerIndex].mImageShownFrames = 0;
        mRunners[runnerIndex].mSequenceIndex++;
        if (mRunners[runnerIndex].mSequenceIndex >= 6) {
            mRunners[runnerIndex].mSequenceIndex = 0;
        }
        mRunners[runnerIndex].mImageIndex = gRunnerRunRightImages[mRunners[runnerIndex].mSequenceIndex];
    }
    mRunners[runnerIndex].mPosX += mRunners[runnerIndex].mVelocityX;
    column = mRunners[runnerIndex].mPosX >> 12;
    if (mRunners[runnerIndex].mStep == 2) {
        if (column >= gRunnerRightLimitsX[runnerIndex + 4]) {
            mRunners[runnerIndex].mPosX = gRunnerRightLimitsX[runnerIndex + 4] << 12;
            mRunners[runnerIndex].mVelocityX = 0;
            mRunners[runnerIndex].mStep = 0;
            mRunners[runnerIndex].mState = 0;
            return;
        }
    }
    if (column >= gRunnerRightLimitsX[runnerIndex + 2]) {
        if (mRunners[runnerIndex].mVelocityX >= 2048) {
            mRunners[runnerIndex].mVelocityX -= 128;
        }
    } else {
        mRunners[runnerIndex].mVelocityX += 128;
    }
    if (column >= gRunnerRightLimitsX[runnerIndex]) {
        mRunners[runnerIndex].mPosX = gRunnerRightLimitsX[runnerIndex] << 12;
        mRunners[runnerIndex].mVelocityX = -4096;
        mRunners[runnerIndex].mStep++;
        mRunners[runnerIndex].mImageShownFrames = 0;
        mRunners[runnerIndex].mSequenceIndex = 0;
        mRunners[runnerIndex].mImageIndex = gRunnerReverseImagesFromRight[0];
    }
}

void UnkStruct_020e1544::EnterRandomEndMove(s32 runnerIndex) {
    s32 isRunning;
    isRunning = 0;
    if (((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15) != 0) {
        isRunning = 1;
        if (((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 4 >> 15) != 0) {
            mRunners[runnerIndex].mState = 3;
            mRunners[runnerIndex].mVelocityX = 0x1800;
        } else {
            mRunners[runnerIndex].mState = 2;
            mRunners[runnerIndex].mVelocityX = -0x1800;
        }
        mRunners[runnerIndex].mCyclesRemaining =
            ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 6 >> 15) + 1;
    } else {
        mRunners[runnerIndex].mState = 1;
        mRunners[runnerIndex].mCyclesRemaining = (AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15;
    }
    if (mRunners[runnerIndex].mLastMoveKind != 255) {
        if (isRunning == mRunners[runnerIndex].mLastMoveKind) {
            mRunners[runnerIndex].mSameKindCount++;
            if (mRunners[runnerIndex].mSameKindCount >= 2) {
                if (isRunning != 0) {
                    mRunners[runnerIndex].mState = 1;
                    mRunners[runnerIndex].mCyclesRemaining =
                        (AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15;
                    isRunning = 0;
                } else {
                    if (((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15) != 0) {
                        mRunners[runnerIndex].mState = 3;
                        mRunners[runnerIndex].mVelocityX = 0x1800;
                    } else {
                        mRunners[runnerIndex].mState = 2;
                        mRunners[runnerIndex].mVelocityX = -0x1800;
                    }
                    mRunners[runnerIndex].mCyclesRemaining =
                        ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 6 >> 15) + 1;
                    isRunning = 1;
                }
            }
        } else {
            mRunners[runnerIndex].mSameKindCount = 0;
        }
    }
    mRunners[runnerIndex].mLastMoveKind = isRunning;
    mRunners[runnerIndex].mStep = 0;
    mRunners[runnerIndex].mImageIndex = 16;
    mRunners[runnerIndex].mSequenceIndex = 0;
    mRunners[runnerIndex].mImageShownFrames = 0;
    mRunners[runnerIndex].mUnk_1a = 1;
}

void UnkStruct_020e1544::StartRunIfShotBelow(s32 runnerIndex) {
    s32 isShotBelow;
    s32 shotIndex;
    s32 deltaColumn;
    s32 deltaRow;
    isShotBelow = 0;
    for (shotIndex = 0; shotIndex < 48; shotIndex++) {
        if (mUnk_2520B[shotIndex].mIsActive != 0 && mUnk_2520B[shotIndex].mState >= 3) {
            deltaColumn = (mUnk_2520B[shotIndex].mPosX - mRunners[runnerIndex].mPosX) >> 12;
            deltaRow = (mUnk_2520B[shotIndex].mPosY - mRunners[runnerIndex].mPosY) >> 12;
            if (deltaColumn >= -24 && deltaColumn <= 24 && deltaRow >= 0 && deltaRow <= 64) {
                isShotBelow++;
                break;
            }
        }
    }
    if (isShotBelow == 0) {
        return;
    }
    if (((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15) != 0) {
        mRunners[runnerIndex].mState = 3;
        mRunners[runnerIndex].mStep = 0;
        mRunners[runnerIndex].mVelocityX = 0x1800;
        mRunners[runnerIndex].mImageIndex = 16;
        mRunners[runnerIndex].mSequenceIndex = 0;
        mRunners[runnerIndex].mImageShownFrames = 0;
        mRunners[runnerIndex].mUnk_1a = 1;
    } else {
        mRunners[runnerIndex].mState = 2;
        mRunners[runnerIndex].mStep = 0;
        mRunners[runnerIndex].mVelocityX = -0x1800;
        mRunners[runnerIndex].mImageIndex = 16;
        mRunners[runnerIndex].mSequenceIndex = 0;
        mRunners[runnerIndex].mImageShownFrames = 0;
        mRunners[runnerIndex].mUnk_1a = 0;
    }
}

void UnkStruct_020e1544::SetRunnersEndPose() {
    s32 runnerIndex;
    for (runnerIndex = 0; runnerIndex < 2; runnerIndex++) {
        mRunners[runnerIndex].mIsEndPose = 1;
        mRunners[runnerIndex].mLastMoveKind = 255;
        mRunners[runnerIndex].mCyclesRemaining = 0;
        mRunners[runnerIndex].mSameKindCount = 0;
    }
}

void UnkStruct_020e1544::DrawRunners() {
    s32 runnerIndex;
    for (runnerIndex = 0; runnerIndex < 2; runnerIndex++) {
        if (mRunners[runnerIndex].mIsShown != 0) {
            DrawEntriesOnBoth(data_ov127_020b3bf0[mRunners[runnerIndex].mImageIndex], mRunners[runnerIndex].mPosX >> 12,
                              mRunners[runnerIndex].mPosY >> 12, -1, 2);
        }
    }
}

static inline Unk020e1544Fn func_ov128_020e4de0_inline() {
    return &UnkStruct_020e1544::AdvanceUntilGrabbedThenEnterDrag;
}

static inline Unk020e1544Fn func_ov128_020e2bac_inline() {
    return &UnkStruct_020e1544::AdvanceTimerThenFlyToCenter;
}

static inline Unk020e1544Fn func_ov128_020e2b14_inline() {
    return &UnkStruct_020e1544::AdvanceDropCaughtShots;
}

static inline Unk020e1544Fn func_ov128_020e19f0_inline() {
    return &UnkStruct_020e1544::AdvanceRunRight;
}

static inline Unk020e1544Fn func_ov128_020e1ed4_inline() {
    return &UnkStruct_020e1544::AdvanceStandOrEndPoseImages;
}

static inline Unk020e1544Fn func_ov128_020e1c60_inline() {
    return &UnkStruct_020e1544::AdvanceRunLeft;
}

static inline Unk020e1544Fn func_ov128_020e51e4_inline() {
    return &UnkStruct_020e1544::AdvanceFlightThenEnterFall;
}

static inline Unk020e1544Fn func_ov128_020e17bc_inline() {
    return &UnkStruct_020e1544::EnterRandomEndMove;
}

Unk020e1544Fn gThrownShotStateAdvanceFuncs[8] = {func_ov128_020e4de0_inline(), func_ov128_020e4e88_inline(),
                                                 func_ov128_020e51e4_inline(), func_ov128_020e5478_inline(),
                                                 func_ov128_020e5584_inline(), func_ov128_020e56d4_inline(),
                                                 func_ov128_020e57d8_inline(), func_ov128_020e57f0_inline()};

static inline Unk020e1544Fn func_ov128_020e3a88_inline() {
    return &UnkStruct_020e1544::AdvanceRectangleCycle;
}

static inline Unk020e1544Fn func_ov128_020e2e18_inline() {
    return &UnkStruct_020e1544::AdvanceSideToSideUntilAtSavedX;
}

static inline Unk020e1544Fn func_ov128_020e3e14_inline() {
    return &UnkStruct_020e1544::AdvanceSweepBetweenLimits;
}

static inline Unk020e1544Fn func_ov128_020e3688_inline() {
    return &UnkStruct_020e1544::AdvanceZigzagSweep;
}

static inline Unk020e1544Fn func_ov128_020e3274_inline() {
    return &UnkStruct_020e1544::AdvanceSweepAndMoveToRow;
}

static inline Unk020e1544Fn func_ov128_020e2f48_inline() {
    return &UnkStruct_020e1544::AdvanceFallThenEnterSideToSide;
}

static inline Unk020e1544Fn func_ov128_020e4e88_inline() {
    return &UnkStruct_020e1544::AdvanceDragThenLaunchOnRelease;
}

static inline Unk020e1544Fn func_ov128_020e31d0_inline() {
    return &UnkStruct_020e1544::AdvanceTimerThenResumeMove;
}

static inline Unk020e1544Fn func_ov128_020e2038_inline() {
    return &UnkStruct_020e1544::ShowAndEnterStand;
}

static inline Unk020e1544Fn func_ov128_020e56d4_inline() {
    return &UnkStruct_020e1544::AdvanceGroundMoveThenEnterRemove;
}

static inline Unk020e1544Fn func_ov128_020e5584_inline() {
    return &UnkStruct_020e1544::AdvanceLandedThenEnterGroundMove;
}

static inline Unk020e1544Fn func_ov128_020e2d78_inline() {
    return &UnkStruct_020e1544::AdvanceTimerThenRiseToSavedY;
}

static inline Unk020e1544Fn func_ov128_020e4050_inline() {
    return &UnkStruct_020e1544::AdvanceDescentThenEnterLayoutMove;
}

static inline Unk020e1544Fn func_ov128_020e3978_inline() {
    return &UnkStruct_020e1544::AdvanceOrbit;
}

static inline Unk020e1544Fn func_ov128_020e3048_inline() {
    return &UnkStruct_020e1544::AdvanceLowerThenEnterRise;
}

Unk020e1544Fn gCatcherStateAdvanceFuncs[15] = {
    func_ov128_020e41f4_inline(), func_ov128_020e4050_inline(), func_ov128_020e3e14_inline(),
    func_ov128_020e3a88_inline(), func_ov128_020e3978_inline(), func_ov128_020e3688_inline(),
    func_ov128_020e3274_inline(), func_ov128_020e31d0_inline(), func_ov128_020e3048_inline(),
    func_ov128_020e2f48_inline(), func_ov128_020e2e18_inline(), func_ov128_020e2d78_inline(),
    func_ov128_020e2bac_inline(), func_ov128_020e2b14_inline(), func_ov128_020e29d0_inline()};

const u16 *data_ov128_020ffcc4[2] = {data_ov128_020fba64, data_ov128_020fba74};
static inline Unk020e1544Fn func_ov128_020e57f0_inline() {
    return &UnkStruct_020e1544::AdvanceFallAndAddValue;
}

static inline Unk020e1544Fn func_ov128_020e29d0_inline() {
    return &UnkStruct_020e1544::AdvanceTimerThenFlyUpAndOut;
}

static inline Unk020e1544Fn func_ov128_020e57d8_inline() {
    return &UnkStruct_020e1544::RemoveShot;
}

static inline Unk020e1544Fn func_ov128_020e5478_inline() {
    return &UnkStruct_020e1544::AdvanceFallUntilGround;
}

Unk020e1544Fn gRunnerStateAdvanceFuncs[5] = {func_ov128_020e2038_inline(), func_ov128_020e1ed4_inline(),
                                             func_ov128_020e1c60_inline(), func_ov128_020e19f0_inline(),
                                             func_ov128_020e17bc_inline()};
