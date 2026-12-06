#include "ov128/code_020c4958_ov128.h"
#include "ov128/code_020c51b4_ov128.h"
#include "ov128/code_020c5bcc_ov128.h"
#include "ov128/code_020c7328_ov128.h"
#include "ov128/code_020c6c00_ov128.h"
#include "registers.h"
#include "ov128/code_020c68d8_ov128.h"
#include "ov128/code_020c5e28_ov128.h"
#include "ov128/code_020caae4_ov128.h"
#include "ov128/code_020c832c_ov128.h"
#include "main/code_0200aed8.h"
#include "main/code_0201c1e4.h"
#include "main/code_02021108.h"
#include "ov128/code_020c960c_ov128.h"
#include "ov128/code_020c7e58_ov128.h"
#include "ov128/code_020c7870_ov128.h"
#include "ov128/code_020c762c_ov128.h"
#include "autoload_3/data_0208b4c4.h"
#include "autoload_3/data_0208b584.h"
#include "main/code_02005eb0.h"
#include "main/code_02007f70.h"
#include "main/code_02008a6c.h"
#include "main/code_02023f04.h"
#include "main/code_02025f18.h"
#include "main/unk_types.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020b9e2c_ov128.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02066e64.h"

static inline s32 func_ov128_020ca088_inline(s32 a, s32 b) {
    return ((s64) a * b + 0x800) >> 12;
}

static inline s32 func_ov128_020c51b4_inline(s32 a) {
    return a < 0 ? -a : a;
}

static inline BOOL func_ov128_020c51b4_inlineB(Unk02021514 *a) {
    if (a->mDown == 0 && a->mUnk_01 != 0) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_ov128_020c51b4_inline2(UnkStruct_020c8224 *p, UnkStruct_020391e8 *a, UnkStruct_020391e8 *b) {
    UnkStruct_020391e8 v1;
    v1.mUnk_04 = a->mUnk_04;
    v1.mUnk_08 = a->mUnk_08;
    UnkStruct_020391e8 v2;
    v2.mUnk_04 = b->mUnk_04;
    v2.mUnk_08 = b->mUnk_08;
    return p->DoesLineTouchInk(&v1, &v2) == 0;
}

static inline BOOL func_ov128_020c51b4_inline3(UnkStruct_020c8224 *p, UnkStruct_020391e8 *a, UnkStruct_020391e8 *b) {
    UnkStruct_020391e8 v1;
    v1.mUnk_04 = a->mUnk_04;
    v1.mUnk_08 = a->mUnk_08;
    UnkStruct_020391e8 v2;
    v2.mUnk_04 = b->mUnk_04;
    v2.mUnk_08 = b->mUnk_08;
    return p->DoesLineTouchInk(&v1, &v2) == 1;
}

typedef struct Unk020feb50 {
    /* 00 */ UnkStruct_020c8224 *(*mUnk_00)(void);
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
} Unk020feb50;

s32 data_ov128_020feb48[2] = {34, 47};
Unk020feb50 data_ov128_020feb50 = {func_ov128_020c8224, 345, 345, 1, 10, data_ov128_020feb48};

UnkStruct_020c4ad8::UnkStruct_020c4ad8() {}

UnkStruct_020c8224 *func_ov128_020c8224(void) {
    return new UnkStruct_020c8224();
}

const Unk020fb3dc gWrongFigureFrameOrder = {{0, 1, 2, 3, 2, 1, 0, 1, 2, 3, 2, 1, 0}};
const Unk020fb410 gFigureShownFrameLimits = {{2, 1, 1, 1, 2, 2, 2, 2, 2, 2, 2, 1, 1, 1}};
const Unk020fb4a0 gLayouts[10] = {
    {1, 1, 1, 1, 0, 0, 1}, {1, 1, 3, 2, 0, 0, 1}, {2, 2, 1, 1, 0, 3, 1}, {1, 1, 4, 2, 1, 0, 0}, {3, 3, 3, 1, 0, 2, 1},
    {2, 2, 3, 2, 0, 2, 1}, {1, 1, 6, 2, 1, 0, 1}, {3, 3, 4, 1, 0, 1, 1}, {2, 1, 1, 1, 0, 3, 1}, {3, 2, 4, 2, 0, 4, 0}};

void UnkStruct_020c8224::ProcessDeleteResult(s32 a) {
    if (a == 2) {
        func_02044a50(mStrokeMap);
        func_02044a50(mInkMap);
        UnkStruct_020bb3b4::ProcessDeleteResult(a);
    }
}

s32 UnkStruct_020c8224::TryInitOnCreate() {
    mStrokeMap = (u8(*)[344]) func_02044a6c(88064);
    mInkMap = (u8(*)[344]) func_02044a6c(88064);
    mBottomY = 152;
    mUnk_36e8 = 2;
    func_02006674(1);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & 0x43) | 0x2c18;
    reg_G2_BG0CNT &= ~0x40;
    reg_G2_BG0OFS = 0;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    MIi_CpuClear16(0, G2_GetBG0CharPtr(), 0x6000);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x2c18;
    reg_G2S_DB_BG0CNT &= ~0x40;
    reg_G2S_DB_BG0OFS = 0;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    MIi_CpuClear16(0, G2S_GetBG0CharPtr(), 0x6000);
    ResetDrawingBg(1, 0, 2);
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0xe10;
    reg_G2_BG3CNT &= ~0x40;
    reg_G2_BG3OFS = 0;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 3;
    LoadCompressedFileInto(0xe203, G2_GetBG3CharPtr());
    void *a = LoadFileToHeapAndStoreCache(0xe204);
    FlushCacheRangeOrAll(a, 416);
    GX_LoadBGPltt(a, 96, 416);
    FreeBlockIfNotNull(a);
    LoadCompressedFileInto(0xe205, G2_GetBG3ScrPtr());
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0xe10;
    reg_G2S_DB_BG3CNT &= ~0x40;
    reg_G2S_DB_BG3OFS = 0;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    LoadCompressedFileInto(0xe203, G2S_GetBG3CharPtr());
    a = LoadFileToHeapAndStoreCache(0xe204);
    GXS_LoadBGPltt(a, 96, 416);
    FreeBlockIfNotNull(a);
    LoadCompressedFileInto(0xe202, G2S_GetBG3ScrPtr());
    reg_G2_BLDCNT = 0;
    reg_G2S_DB_BLDCNT = 0;
    data_0208b594 |= 9;
    data_0208b590 |= 9;
    LoadCompressedFileInto(0xe200, (void *) 0x06400000);
    LoadCompressedFileInto(0xe200, (void *) 0x06600000);
    a = LoadFileToHeapAndStoreCache(0xe201);
    GX_LoadOBJPltt(a, 0, 256);
    GXS_LoadOBJPltt(a, 0, 256);
    FreeBlockIfNotNull(a);
    mLayoutIndex = 0;
    mCurrentValue = mUnk_64 * 5;
    SetupLayout();
    return 1;
}

void UnkStruct_020c8224::ResetForStartCode(s32 a) {
    if (a == 0) {
        if ((u32) mUnk_64 < 0x7cf) {
            mUnk_64++;
            if ((u32) mUnk_64 > 0x270e) {
                mUnk_64 = 0x270e;
            }
        }
    } else {
        mCurrentValue = 0;
        mUnk_64 = 0;
        if ((u32) mUnk_64 > 0x270e) {
            mUnk_64 = 0x270e;
        }
        SetLatestValueAndBeatBestIfLive(mCurrentValue);
        mTallyCount = mCurrentValue;
    }
    SetupLayout();
}

#define MUL_FIXED12_ROUNDED(a, b) ((s32) (((s64) (a) * (b) + 0x800) >> 12))

s32 UnkStruct_020c8224::AdvanceOnExecute() {
    switch (mState) {
        case 0:
            if (mAllSolved == 1) {
                SetupLayout();
            } else if (mFailed == 1) {
                SetupLayout();
            } else {
                ShuffleLanesAndResetTokens();
            }
            mState = 1;

        case 1: {
            RefreshSpeedUpFromTouch();
            AdvanceBridgeDrawing();
            if (mIsSpeedUp == 1) {
                mSpeedRemainder += 100;
            } else {
                mSpeedRemainder += mSpeedPerFrame;
            }
            s32 a = mSpeedRemainder;
            mSpeedRemainder = a & 15;
            s32 b = a / 16;
            if (mUnk_36e4 > 0) {
                mUnk_36e4--;
                if (mUnk_36e4 == 0) {
                    if (mFailed == 1) {
                        mEndTimer = 60;
                        mState = 2;
                    } else if (mSolvedCount < 5) {
                        mState = 0;
                    } else {
                        mEndTimer = 60;
                        mState = 2;
                        mAllSolved = 1;
                    }
                }
            }
            s32 c;
            for (c = 0; c < b; c++) {
                if (mState != 1) {
                    break;
                }
                AdvanceTokens();
            }

            if (mStartTimer > 0) {
                mStartTimer--;
                if (mStartTimer <= 0) {
                    RemoveButtonsOfKind(14);
                    if (mBlinkCycles == 0) {
                        mIsEntryEnabled = 1;
                        mBlinkCycles = 1;
                        mEntryBlinkFrames = 0;
                    }
                }
            }
            SetLatestValueAndBeatBestIfLive(mCurrentValue);
            mTallyCount = mCurrentValue;
            break;
        }

        case 2:
            mIsSpeedUp = 0;
            if (mEndTimer > 0) {
                mEndTimer--;
            }
            if (mEndTimer == 0) {
                mIsEntryEnabled = 0;
                if (mAllSolved == 1) {
                    mState = 3;
                    StartStateAndClearRevealIfLive(0);
                } else {
                    mState = 3;
                    StartStateAndClearRevealIfLive(18);
                    mResultTimer = 180;
                    mUnk_2668 = 0;
                }
            }
            break;

        case 3: {
            if (mResultTimer > 0) {
                mResultTimer--;
            }
            if (mResultTimer < 120) {
                BOOL d = 0;
                if (data_0208b4c8[data_0208b4c4].mDown != 0) {
                    if (data_0208b4c8[data_0208b4c4].mUnk_01 != 0) {
                        d = 1;
                    }
                }
                if (d) {
                    mResultTimer = 0;
                }
            }
            if (mAllSolved == 1) {
                mUnk_2668++;
                s32 e;
                for (e = 0; e < 4; e++) {
                    mFigureVelocities[e].mUnk_08 -= 256;
                    mFigurePositions[e].mUnk_04 += mFigureVelocities[e].mUnk_04;
                    mFigurePositions[e].mUnk_08 += mFigureVelocities[e].mUnk_08;
                }

                s32 f;
                for (f = 0; f < 128; f++) {
                    if (mParticles[f].mIsActive != 0) {
                        mParticles[f].mPos.mUnk_04 += mParticles[f].mVelocity.mUnk_04;
                        mParticles[f].mPos.mUnk_08 += mParticles[f].mVelocity.mUnk_08;
                        s32 g = (s64) (mParticles[f].mVelocity.ComputeLength() * 7 / 8);
                        if (mParticles[f].mVelocity.TryNormalize()) {
                            mParticles[f].mVelocity.MultiplyInPlace(g);
                        }
                        mParticles[f].mAgeFrames++;
                        if (mParticles[f].mAgeFrames >= 16) {
                            mParticles[f].mIsActive = 0;
                        }
                    }
                }

                s32 h;
                for (h = 0; h < 4; h++) {
                    if (mCorrectLanes[h] != 0) {
                        s32 k;
                        for (k = 0; k < 128; k++) {
                            if (mParticles[k].mIsActive != 1) {
                                u32 l = AdvanceRandomState(&data_0208b5e8.mUnk_00);
                                u32 m = AdvanceRandomState(&data_0208b5e8.mUnk_00);
                                s32 n = data_02080304[((s32) ((m >> 16 & 0x7fff) << 15 >> 16) >> 4) * 2 + 1];
                                s32 o = ((u16) ((l >> 16 & 0x7fff) * 2) >> 4) * 2;
                                s32 p = data_02080304[o + 1];
                                s32 q = data_02080304[o];
                                mParticles[k].mPos.mUnk_04 =
                                    (s32) ((s64) n * (s32) ((s64) p * 0x8000 + 0x800 >> 12) + 0x800 >> 12);
                                mParticles[k].mPos.mUnk_08 =
                                    (s32) ((s64) n * (s32) ((s64) q * 0x8000 + 0x800 >> 12) + 0x800 >> 12);
                                mParticles[k].mPos.mUnk_04 += mFigurePositions[h].mUnk_04;
                                mParticles[k].mPos.mUnk_08 += mFigurePositions[h].mUnk_08;
                                mParticles[k].mVelocity.mUnk_04 =
                                    (s32) ((s64) n * (s32) ((s64) p * 0x1000 + 0x800 >> 12) + 0x800 >> 12);
                                mParticles[k].mVelocity.mUnk_08 =
                                    (s32) ((s64) n * (s32) ((s64) q * 0x1000 + 0x800 >> 12) + 0x800 >> 12);
                                mParticles[k].mVelocity.mUnk_08 -= 1024;
                                mParticles[k].mIsActive = 1;
                                mParticles[k].mAgeFrames = 0;
                                break;
                            }
                        }
                    }
                }
            }
            break;
        }
    }

    return 1;
}

s32 UnkStruct_020c8224::DrawObject() {
    Unk020fb410 c;
    DrawTally(224, 20, 1);
    if (mState == 3 && mResultTimer == 0) {
        data_0208b594 &= ~1;
        data_0208b590 &= ~1;
        if (mAllSolved == 1) {
            Unk020fb410 a = gFigureShownFrameLimits;
            for (s32 b = 0; b < 4; b++) {
                if (mCorrectLanes[b] != 0) {
                    mCorrectFigureShownFrames[b]++;
                    c = a;
                    if (mCorrectFigureShownFrames[b] >= c.mUnk_00[b]) {
                        mCorrectFigureShownFrames[b] = 0;
                        mCorrectFigureFrameIndex[b]++;
                        if (mCorrectFigureFrameIndex[b] >= 14) {
                            mCorrectFigureFrameIndex[b] = 0;
                        }
                    }
                    DrawEntriesOnBoth(data_ov127_020b4574[mCorrectFigureFrameIndex[b]],
                                      mFigurePositions[b].mUnk_04 >> 12, (mFigurePositions[b].mUnk_08 >> 12) - 4, -1,
                                      0);
                }
            }
            for (s32 d = 0; d < 128; d++) {
                if (mParticles[d].mIsActive != 0) {
                    DrawEntriesOnBoth(data_ov128_02104348[mParticles[d].mAgeFrames / 4],
                                      mParticles[d].mPos.mUnk_04 >> 12, mParticles[d].mPos.mUnk_08 >> 12, -1, 0);
                }
            }
        }
        return 1;
    }
    data_0208b594 |= 1;
    data_0208b590 |= 1;
    DrawLanesAndTokens();
    return 1;
}

void UnkStruct_020c8224::DrawLanesAndTokens() {
    Unk020fb3dc c;
    Unk020fb3dc a = gWrongFigureFrameOrder;
    for (s32 b = 0; b < 4; b++) {
        if (mCorrectLanes[b] != 0) {
            mCorrectFigureShownFrames[b]++;
            if (mCorrectFigureShownFrames[b] >= 6) {
                mCorrectFigureShownFrames[b] = 0;
                mCorrectFigureFrameIndex[b]++;
                if (mCorrectFigureFrameIndex[b] >= 14) {
                    mCorrectFigureFrameIndex[b] = 0;
                }
            }
            DrawEntriesOnBoth(data_ov127_020b4574[mCorrectFigureFrameIndex[b]], mFigurePositions[b].mUnk_04 >> 12,
                              (mFigurePositions[b].mUnk_08 >> 12) - 4, -1, 0);
        } else {
            if (mLaneMissed[b] == 0) {
                mWrongFigureShownFrames[b]++;
                if (mWrongFigureFrameIndex[b] >= 12) {
                    if (mWrongFigureShownFrames[b] >= 6) {
                        mWrongFigureShownFrames[b] = 0;
                        mWrongFigureFrameIndex[b] = 0;
                    }
                } else if (mWrongFigureShownFrames[b] >= 4) {
                    mWrongFigureShownFrames[b] = 0;
                    mWrongFigureFrameIndex[b]++;
                }
            } else {
                mWrongFigureShownFrames[b]++;
                if (mWrongFigureFrameIndex[b] >= 12) {
                    if (mWrongFigureShownFrames[b] >= 5) {
                        mWrongFigureShownFrames[b] = 0;
                        mWrongFigureFrameIndex[b] = 0;
                    }
                } else if (mWrongFigureShownFrames[b] >= 2) {
                    mWrongFigureShownFrames[b] = 0;
                    mWrongFigureFrameIndex[b]++;
                }
            }
            c = a;
            DrawEntriesOnBoth(data_ov128_021042d0[c.mUnk_00[mWrongFigureFrameIndex[b]]], b * 64 + 32, 184, -1, 0);
        }
    }
    for (s32 d = 0; d < mTokenCount; d++) {
        DrawEntriesOnBoth(data_ov127_020b3f74, mTokens[d].mUnk_04, mTokens[d].mUnk_08, -1, 0);
    }
    DrawEntriesOnBoth(data_ov127_020b3f80, 8, 96, -1, 0);
    DrawEntriesOnBoth(data_ov127_020b3f80, 248, 96, -1, 0);
}

void UnkStruct_020c8224::SetupLayout() {
    mAllSolved = 0;
    mFailed = 0;
    if (mCurrentValue > 9999) {
        mCurrentValue = 9999;
    }
    s32 a = 0;
    s32 b = mUnk_64;
    if (b >= 10) {
        a = 1;
        b = ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 5 >> 15) + 4;
        if (b == mLayoutIndex) {
            b = 9;
        }
    }
    mLayoutIndex = b;
    mTokenCount = gLayouts[mLayoutIndex].mUnk_00;
    mSpeedPerFrame = (gLayouts[mLayoutIndex].mUnk_08 - 1) * 5 + 11;
    u32 c = mUnk_64;
    if (c >= 19) {
        mSpeedPerFrame = mSpeedPerFrame + (c / 10 - 1) * 5;
        if (mSpeedPerFrame > 100) {
            mSpeedPerFrame = 100;
        }
    }
    MIi_CpuClear16(0, G2_GetBG0CharPtr(), 0x6000);
    MIi_CpuClear16(0, G2S_GetBG0CharPtr(), 0x6000);
    mBridgeFirstPoint.mUnk_04 = -1;
    mBridgeFirstPoint.mUnk_08 = -1;
    mBridgeSecondPoint.mUnk_04 = -1;
    mBridgeSecondPoint.mUnk_08 = -1;
    mLastTouchPoint.mUnk_04 = -1;
    mLastTouchPoint.mUnk_08 = -1;
    mStrokeStart.mUnk_04 = -1;
    mStrokeStart.mUnk_08 = -1;
    mHasBridgeFirst = 0;
    mHasBridgeSecond = 0;
    mIsProbingLine = 0;
    mProbeTouchedInk = 0;
    mIsTouchStill = 0;
    mUnk_36d0 = 0;
    s32 d;
    for (d = 0; d < 4; d++) {
        mTokenLanes[d] = d;
    }
    mSolvedCount = 0;
    ShuffleLanesAndResetTokens();
    SetupCorrectLanes(gLayouts[mLayoutIndex].mUnk_04);
    SetScreenGap(32);
    mIsDrawingLayout = 1;
    mInkId = 1;
    s32 e;
    for (e = 0; e < 256; e++) {
        s32 f;
        for (f = 0; f < 344; f++) {
            mStrokeMap[e][f] = 0;
            mInkMap[e][f] = 0;
        }
    }
    DrawLine(32, -212, 32, mBottomY, mUnk_36e8, 1);
    DrawLine(96, -212, 96, mBottomY, mUnk_36e8, 1);
    DrawLine(160, -212, 160, mBottomY, mUnk_36e8, 1);
    DrawLine(224, -212, 224, mBottomY, mUnk_36e8, 1);
    mInkId++;
    s32 g[11][2] = {{32, -135}, {160, -135}, {96, -90}, {32, -45},  {160, -45}, {96, -120},
                    {32, -105}, {160, -105}, {32, -75}, {160, -75}, {96, -60}};
    s32 h[11];
    s32 i;
    for (i = 0; i < 11; i++) {
        h[i] = 0;
    }
    if (a == 1) {
        switch (gLayouts[mLayoutIndex].mUnk_0c) {
            case 0:
                break;
            case 1:
                h[(AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 5 >> 15] = 1;
                break;
            case 2: {
                s32 j = ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 3 >> 15) + 1;
                s32 k;
                for (k = 0; k < j; k++) {
                    h[(AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 11 >> 15] = 1;
                }
                break;
            }
        }
    }
    switch (gLayouts[mLayoutIndex].mUnk_0c) {
        case 0:
            break;
        case 1: {
            s32 l;
            for (l = 0; l < 5; l++) {
                if (h[l] == 0) {
                    DrawLine(g[l][0], g[l][1] - 32, g[l][0] + 64, g[l][1] - 32, mUnk_36e8, 1);
                }
            }
            break;
        }
        case 2:
        case 3: {
            s32 m;
            for (m = 0; m < 11; m++) {
                if (h[m] == 0) {
                    DrawLine(g[m][0], g[m][1] - 32, g[m][0] + 64, g[m][1] - 32, mUnk_36e8, 1);
                }
            }
            break;
        }
    }
    mInkId++;
    switch (gLayouts[mLayoutIndex].mUnk_10) {
        case 0:
            break;
        case 1:
            DrawLine(96, 45, 160, 45, mUnk_36e8, 1);
            DrawLine(32, 90, 96, 90, mUnk_36e8, 1);
            DrawLine(160, 90, 224, 90, mUnk_36e8, 1);
            break;
    }
    mIsDrawingLayout = 0;
    mInkId++;
    s32 n;
    for (n = 0; n < 256; n++) {
        s32 o;
        for (o = 0; o < 344; o++) {
            mStrokeMap[n][o] = 0;
        }
    }
    SaveBg0Chars();
    mUnk_3674 = 1;
    reg_G2_BLDCNT = 0;
    reg_G2S_DB_BLDCNT = 0;
    OpenButton(14, 128, 96, 1, -1, 16);
    mStartTimer = 60;
    mState = 1;
    s32 p;
    for (p = 0; p < 4; p++) {
        mWrongFigureShownFrames[p] = 0;
        mWrongFigureFrameIndex[p] = 0;
        mLaneMissed[p] = 0;
        mCorrectFigureShownFrames[p] = 0;
        mCorrectFigureFrameIndex[p] = 0;
    }
    mUnk_36c0 = 0;
    mResultTimer = 0;
    mSpeedUpHoldFrames = 0;
    mIsSpeedUp = 0;
    mUnk_36e1 = 0;
    mIsTouchInSpeedZone = 0;
    s32 q;
    for (q = 0; q < 4; q++) {
        mFigurePositions[q].mUnk_04 = (q * 64 + 32) << 12;
        mFigurePositions[q].mUnk_08 = 0xb0000;
        mFigureVelocities[q].mUnk_04 = 0;
        mFigureVelocities[q].mUnk_08 = 0;
    }
    mUnk_2668 = 0;
    s32 r;
    for (r = 0; r < 128; r++) {
        mParticles[r].mIsActive = 0;
        mParticles[r].mAgeFrames = 0;
    }
}

void UnkStruct_020c8224::ShuffleLanesAndResetTokens() {
    mUnk_36e1 = 0;
    if (mTokenCount == 1) {
        if (mSolvedCount == 0) {
            s32 a = (AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 4 >> 15;
            s32 b = mTokenLanes[0];
            mTokenLanes[0] = mTokenLanes[a];
            mTokenLanes[a] = b;
        } else {
            s32 a = ((AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 3 >> 15) + 1;
            s32 b = mTokenLanes[0];
            mTokenLanes[0] = mTokenLanes[a];
            mTokenLanes[a] = b;
        }
    } else {
        u8 d[4];
        u8 c[4];
        s32 e = 1;
        s32 f;
        for (f = 0; f < 4; f++) {
            c[f] = 0;
        }
        for (f = 0; f < mTokenCount; f++) {
            c[mTokenLanes[f]] = 1;
        }
        do {
            for (s32 g = 0; g < 4; g++) {
                d[g] = 0;
            }
            for (s32 h = 0; h < 4; h++) {
                mTokenLanes[h] = h;
            }
            for (s32 j = 0; j < 4; j++) {
                s32 k = (AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 4 >> 15;
                s32 l = mTokenLanes[j];
                mTokenLanes[j] = mTokenLanes[k];
                mTokenLanes[k] = l;
            }
            for (s32 m = 0; m < mTokenCount; m++) {
                d[mTokenLanes[m]] = 1;
            }
            if (mSolvedCount == 0) {
                e = 0;
            } else {
                for (s32 n = 0; n < 4; n++) {
                    if (d[n] != c[n]) {
                        e = 0;
                        break;
                    }
                }
            }
        } while (e == 1);
    }
    for (s32 i = 0; i < 4; i++) {
        mTokenStartTimers[i] = i * gLayouts[mLayoutIndex].mUnk_14 * 60;
        mTokens[i].mUnk_04 = mTokenLanes[i] * 64 + 32;
        mTokens[i].mUnk_08 = -212;
        mTokenDirections[i] = -1;
        mTokenInkIds[i] = 0;
        mTokenArrived[i] = 0;
    }
    mArrivedCount = 0;
    mUnk_36e4 = 0;
}

void UnkStruct_020c8224::SaveBg0Chars() {
    u8 *mainSaved = (u8 *) G2_GetBG0CharPtr() + 0xc000;
    MIi_CpuCopy16(G2_GetBG0CharPtr(), mainSaved, 0x6000);
    u8 *subSaved = (u8 *) G2S_GetBG0CharPtr() + 0x6000;
    MIi_CpuCopy16(G2S_GetBG0CharPtr(), subSaved, 0x6000);
}

void UnkStruct_020c8224::RestoreBg0Chars() {
    u8 *mainChars = (u8 *) G2_GetBG0CharPtr();
    MIi_CpuCopy16((u8 *) G2_GetBG0CharPtr() + 0xc000, mainChars, 0x6000);
    u8 *subChars = (u8 *) G2S_GetBG0CharPtr();
    MIi_CpuCopy16((u8 *) G2S_GetBG0CharPtr() + 0x6000, subChars, 0x6000);
}

void UnkStruct_020c8224::AdvanceTokens() {
    s32 timerIndex;
    for (timerIndex = 0; timerIndex < mTokenCount; timerIndex++) {
        if (mTokenStartTimers[timerIndex] > 0) {
            mTokenStartTimers[timerIndex]--;
        }
    }
    s32 tokenIndex;
    for (tokenIndex = 0; tokenIndex < mTokenCount; tokenIndex++) {
        if (mTokenStartTimers[tokenIndex] > 0) {
            continue;
        }
        s32 tokenY = mTokens[tokenIndex].mUnk_08;
        if (tokenY > mBottomY) {
            if (mTokenArrived[tokenIndex] == 1) {
                continue;
            }
            s32 isCorrectLane = 0;
            switch (mTokens[tokenIndex].mUnk_04) {
                case 32:
                    if (mCorrectLanes[0] == 1) {
                        isCorrectLane = 1;
                    } else {
                        mLaneMissed[0] = 1;
                    }
                    break;
                case 96:
                    if (mCorrectLanes[1] == 1) {
                        isCorrectLane = 1;
                    } else {
                        mLaneMissed[1] = 1;
                    }
                    break;
                case 160:
                    if (mCorrectLanes[2] == 1) {
                        isCorrectLane = 1;
                    } else {
                        mLaneMissed[2] = 1;
                    }
                    break;
                case 224:
                    if (mCorrectLanes[3] == 1) {
                        isCorrectLane = 1;
                    } else {
                        mLaneMissed[3] = 1;
                    }
                    break;
            }
            switch (isCorrectLane) {
                case 1:
                    func_ov130_02123270(111, mTokens[tokenIndex].mUnk_04 << 12);
                    func_ov130_02123270(335, mTokens[tokenIndex].mUnk_04 << 12);
                    mTokenArrived[tokenIndex] = 1;
                    mArrivedCount++;
                    if (mArrivedCount < mTokenCount) {
                        continue;
                    }
                    mSolvedCount++;
                    mCurrentValue++;
                    if (mCurrentValue > 9999) {
                        mCurrentValue = 9999;
                    }
                    switch (gLayouts[mLayoutIndex].mUnk_18) {
                        case 0:
                            break;
                        case 1:
                            if (mSolvedCount % 2 == 0) {
                                mSpeedPerFrame += 5;
                            }
                            break;
                        case 2:
                            mSpeedPerFrame += 5;
                            break;
                    }
                    if (mSpeedPerFrame > 100) {
                        mSpeedPerFrame = 100;
                    }
                    if (mSolvedCount >= 5) {
                        mEndTimer = 60;
                        mState = 2;
                        mAllSolved = 1;
                        return;
                    }
                    mState = 0;
                    break;
                default:
                    func_ov130_02123270(112, mTokens[tokenIndex].mUnk_04 << 12);
                    mEndTimer = 60;
                    mState = 2;
                    mFailed = 1;
                    break;
            }
            return;
        }
        if (tokenY < -192 || tokenY >= 152) {
            mTokens[tokenIndex].mUnk_08++;
            continue;
        }
        if (mTokenInkIds[tokenIndex] <= 1) {
            mTokens[tokenIndex].mUnk_08 = tokenY + 1;
            if (!TryStepToken(tokenIndex, 3)) {
                TryStepToken(tokenIndex, 4);
            }
            continue;
        }
        s32 depthScaled = (tokenY + 212) * 500 / (mBottomY + 212);
        switch (mTokenDirections[tokenIndex]) {
            case 0:
                if (mTokens[tokenIndex].mUnk_04 == 33 || mTokens[tokenIndex].mUnk_04 == 97 ||
                    mTokens[tokenIndex].mUnk_04 == 161 || mTokens[tokenIndex].mUnk_04 == 225) {
                    mTokens[tokenIndex].mUnk_04--;
                    mTokenDirections[tokenIndex] = 6;
                    mTokenInkIds[tokenIndex] = 1;
                    func_ov130_021231c8(334, 6, 0, depthScaled, func_ov130_02123200(mTokens[tokenIndex].mUnk_04 << 12));
                } else if (!TryStepToken(tokenIndex, 0) && !TryStepToken(tokenIndex, 1) &&
                           !TryStepToken(tokenIndex, 3) && !TryStepToken(tokenIndex, 5) &&
                           !TryStepToken(tokenIndex, 2)) {
                    mTokenDirections[tokenIndex] = 7;
                }
                break;
            case 1:
                if (!TryStepToken(tokenIndex, 1) && !TryStepToken(tokenIndex, 0) && !TryStepToken(tokenIndex, 2) &&
                    !TryStepToken(tokenIndex, 3) && !TryStepToken(tokenIndex, 4)) {
                    mTokenDirections[tokenIndex] = 6;
                }
                break;
            case 2:
                if (mTokens[tokenIndex].mUnk_04 == 31 || mTokens[tokenIndex].mUnk_04 == 95 ||
                    mTokens[tokenIndex].mUnk_04 == 159 || mTokens[tokenIndex].mUnk_04 == 223) {
                    mTokens[tokenIndex].mUnk_04++;
                    mTokenDirections[tokenIndex] = 6;
                    mTokenInkIds[tokenIndex] = 1;
                    func_ov130_021231c8(334, 6, 0, depthScaled, func_ov130_02123200(mTokens[tokenIndex].mUnk_04 << 12));
                } else if (!TryStepToken(tokenIndex, 2) && !TryStepToken(tokenIndex, 1) &&
                           !TryStepToken(tokenIndex, 4) && !TryStepToken(tokenIndex, 0) &&
                           !TryStepToken(tokenIndex, 7)) {
                    mTokenDirections[tokenIndex] = 5;
                }
                break;
            case 3:
                if (mTokens[tokenIndex].mUnk_04 == 33 || mTokens[tokenIndex].mUnk_04 == 97 ||
                    mTokens[tokenIndex].mUnk_04 == 161 || mTokens[tokenIndex].mUnk_04 == 225) {
                    mTokens[tokenIndex].mUnk_04--;
                    mTokenDirections[tokenIndex] = 6;
                    mTokenInkIds[tokenIndex] = 1;
                    func_ov130_021231c8(334, 6, 0, depthScaled, func_ov130_02123200(mTokens[tokenIndex].mUnk_04 << 12));
                } else if (!TryStepToken(tokenIndex, 3) && !TryStepToken(tokenIndex, 0) &&
                           !TryStepToken(tokenIndex, 5) && !TryStepToken(tokenIndex, 1) &&
                           !TryStepToken(tokenIndex, 6)) {
                    mTokenDirections[tokenIndex] = 4;
                }
                break;
            case 4:
                if (mTokens[tokenIndex].mUnk_04 == 31 || mTokens[tokenIndex].mUnk_04 == 95 ||
                    mTokens[tokenIndex].mUnk_04 == 159 || mTokens[tokenIndex].mUnk_04 == 223) {
                    mTokens[tokenIndex].mUnk_04++;
                    mTokenDirections[tokenIndex] = 6;
                    mTokenInkIds[tokenIndex] = 1;
                    func_ov130_021231c8(334, 6, 0, depthScaled, func_ov130_02123200(mTokens[tokenIndex].mUnk_04 << 12));
                } else if (!TryStepToken(tokenIndex, 4) && !TryStepToken(tokenIndex, 2) &&
                           !TryStepToken(tokenIndex, 7) && !TryStepToken(tokenIndex, 1) &&
                           !TryStepToken(tokenIndex, 6)) {
                    mTokenDirections[tokenIndex] = 3;
                }
                break;
            case 5:
                if (mTokens[tokenIndex].mUnk_04 == 33 || mTokens[tokenIndex].mUnk_04 == 97 ||
                    mTokens[tokenIndex].mUnk_04 == 161 || mTokens[tokenIndex].mUnk_04 == 225) {
                    mTokens[tokenIndex].mUnk_04--;
                    mTokenDirections[tokenIndex] = 6;
                    mTokenInkIds[tokenIndex] = 1;
                    func_ov130_021231c8(334, 6, 0, depthScaled, func_ov130_02123200(mTokens[tokenIndex].mUnk_04 << 12));
                } else if (!TryStepToken(tokenIndex, 5) && !TryStepToken(tokenIndex, 6) &&
                           !TryStepToken(tokenIndex, 3) && !TryStepToken(tokenIndex, 0) &&
                           !TryStepToken(tokenIndex, 7)) {
                    mTokenDirections[tokenIndex] = 2;
                }
                break;
            case 6:
                if (!TryStepToken(tokenIndex, 6) && !TryStepToken(tokenIndex, 5) && !TryStepToken(tokenIndex, 7) &&
                    !TryStepToken(tokenIndex, 3) && !TryStepToken(tokenIndex, 4)) {
                    mTokenDirections[tokenIndex] = 1;
                }
                break;
            case 7:
                if (mTokens[tokenIndex].mUnk_04 == 31 || mTokens[tokenIndex].mUnk_04 == 95 ||
                    mTokens[tokenIndex].mUnk_04 == 159 || mTokens[tokenIndex].mUnk_04 == 223) {
                    mTokens[tokenIndex].mUnk_04++;
                    mTokenDirections[tokenIndex] = 6;
                    mTokenInkIds[tokenIndex] = 1;
                    func_ov130_021231c8(334, 6, 0, depthScaled, func_ov130_02123200(mTokens[tokenIndex].mUnk_04 << 12));
                } else if (!TryStepToken(tokenIndex, 7) && !TryStepToken(tokenIndex, 6) &&
                           !TryStepToken(tokenIndex, 4) && !TryStepToken(tokenIndex, 5) &&
                           !TryStepToken(tokenIndex, 2)) {
                    mTokenDirections[tokenIndex] = 0;
                }
                break;
        }
    }
}

BOOL UnkStruct_020c8224::TryStepToken(s32 tokenIndex, s32 direction) {
    s32 cellX = mTokens[tokenIndex].mUnk_04;
    s32 cellY = mTokens[tokenIndex].mUnk_08 + 192;
    switch (direction) {
        case 0:
            cellX--;
            cellY--;
            break;
        case 1:
            cellY--;
            break;
        case 2:
            cellX++;
            cellY--;
            break;
        case 3:
            cellX--;
            break;
        case 4:
            cellX++;
            break;
        case 5:
            cellX--;
            cellY++;
            break;
        case 6:
            cellY++;
            break;
        case 7:
            cellX++;
            cellY++;
            break;
        default:
            return FALSE;
    }
    if (mTokenInkIds[tokenIndex] >= 2) {
        if (mInkMap[cellX][cellY] != mTokenInkIds[tokenIndex]) {
            return FALSE;
        }
        mTokenDirections[tokenIndex] = direction;
        mTokens[tokenIndex].mUnk_04 = cellX;
        mTokens[tokenIndex].mUnk_08 = cellY - 192;
        return TRUE;
    }
    if (mInkMap[cellX][cellY] >= 2) {
        mTokenDirections[tokenIndex] = direction;
        mTokenInkIds[tokenIndex] = mInkMap[cellX][cellY];
        mTokens[tokenIndex].mUnk_04 = cellX;
        mTokens[tokenIndex].mUnk_08 = cellY - 192;
        s32 f = 500 * (mTokens[tokenIndex].mUnk_08 + 212) / (mBottomY + 212);
        func_ov130_021231c8(333, 6, 0, f, func_ov130_02123200(mTokens[tokenIndex].mUnk_04 << 12));
        return TRUE;
    }
    return FALSE;
}

BOOL UnkStruct_020c8224::DoesLineTouchInk(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b) {
    mProbeTouchedInk = 0;
    mIsProbingLine = 1;
    mLastProbePoint.func_ov000_020a8de8_inline(a->mUnk_04, a->mUnk_08);
    DrawLine(a->mUnk_04, a->mUnk_08, b->mUnk_04, b->mUnk_08, mUnk_36e8, 1);
    mIsProbingLine = 0;
    return mProbeTouchedInk;
}

void UnkStruct_020c8224::AdvanceBridgeDrawing() {
    if (mInkId >= 255) {
        return;
    }
    if (mUnk_36e1 == 1) {
        return;
    }
    u8 touchIndex = data_0208b4c4;
    s32 lastX = mLastTouchPoint.mUnk_04;
    s32 lastY = mLastTouchPoint.mUnk_08;
    if (data_0208b4c8[touchIndex].mDown != 0) {
        s32 touchHorizontal = data_0208b4c8[touchIndex].mX;
        s32 touchVertical = data_0208b4c8[touchIndex].mY;
        if (touchHorizontal < 0) {
            return;
        }
        if (touchHorizontal >= 256) {
            return;
        }
        if (touchVertical < 0) {
            return;
        }
        if (touchVertical >= mBottomY) {
            return;
        }
        if (mIsTouchInSpeedZone != 0) {
            return;
        }
        mLastTouchPoint.mUnk_04 = touchHorizontal;
        mLastTouchPoint.mUnk_08 = touchVertical;
        if (mStrokeStart.mUnk_04 == -1 || mStrokeStart.mUnk_08 == -1) {
            mStrokeStart.mUnk_04 = touchHorizontal;
            mStrokeStart.mUnk_08 = touchVertical;
            func_ov130_02123270(107, mStrokeStart.mUnk_04 << 12);
        }
        if (lastX == -1 && lastY == -1) {
            return;
        }
        if (lastX == mLastTouchPoint.mUnk_04 && lastY == mLastTouchPoint.mUnk_08) {
            mIsTouchStill = 1;
            return;
        }
        DrawLine(lastX, lastY, mLastTouchPoint.mUnk_04, mLastTouchPoint.mUnk_08, mUnk_36e8, 1);
        if (mIsTouchStill == 1) {
            mUnk_36d0 =
                func_ov130_02123120(mUnk_36d0, 1, 109, 4, 0, 0, func_ov130_02123200(mLastTouchPoint.mUnk_04 << 12), 0);
        } else {
            mUnk_36d0 =
                func_ov130_02123120(mUnk_36d0, 1, 108, 4, 0, 0, func_ov130_02123200(mLastTouchPoint.mUnk_04 << 12), 0);
        }
        return;
    } else if (func_ov128_020c51b4_inlineB(&data_0208b4c8[touchIndex])) {
        if (mStrokeStart.mUnk_04 != -1 && mStrokeStart.mUnk_08 != -1 && lastX != -1 && lastY != -1) {
            if (mHasBridgeFirst == 0) {
                if (func_ov128_020c51b4_inline(lastX - mStrokeStart.mUnk_04) >= 16 ||
                    func_ov128_020c51b4_inline(lastY - mStrokeStart.mUnk_08) >= 16) {
                    if (lastX >= 33 && lastX <= 63) {
                        if (mStrokeStart.mUnk_04 >= 65 && mStrokeStart.mUnk_04 <= 95) {
                            mBridgeFirstPoint.mUnk_04 = 96;
                            mBridgeFirstPoint.mUnk_08 = mStrokeStart.mUnk_08;
                            mBridgeSecondPoint.mUnk_04 = 32;
                            mBridgeSecondPoint.mUnk_08 = mLastTouchPoint.mUnk_08;
                        }
                    } else if (lastX >= 65 && lastX <= 95) {
                        if (mStrokeStart.mUnk_04 >= 33 && mStrokeStart.mUnk_04 <= 63) {
                            mBridgeFirstPoint.mUnk_04 = 32;
                            mBridgeFirstPoint.mUnk_08 = mStrokeStart.mUnk_08;
                            mBridgeSecondPoint.mUnk_04 = 96;
                            mBridgeSecondPoint.mUnk_08 = mLastTouchPoint.mUnk_08;
                        }
                    } else if (lastX >= 97 && lastX <= 127) {
                        if (mStrokeStart.mUnk_04 >= 129 && mStrokeStart.mUnk_04 <= 159) {
                            mBridgeFirstPoint.mUnk_04 = 160;
                            mBridgeFirstPoint.mUnk_08 = mStrokeStart.mUnk_08;
                            mBridgeSecondPoint.mUnk_04 = 96;
                            mBridgeSecondPoint.mUnk_08 = mLastTouchPoint.mUnk_08;
                        }
                    } else if (lastX >= 129 && lastX <= 159) {
                        if (mStrokeStart.mUnk_04 >= 97 && mStrokeStart.mUnk_04 <= 127) {
                            mBridgeFirstPoint.mUnk_04 = 96;
                            mBridgeFirstPoint.mUnk_08 = mStrokeStart.mUnk_08;
                            mBridgeSecondPoint.mUnk_04 = 160;
                            mBridgeSecondPoint.mUnk_08 = mLastTouchPoint.mUnk_08;
                        }
                    } else if (lastX >= 161 && lastX <= 191) {
                        if (mStrokeStart.mUnk_04 >= 193 && mStrokeStart.mUnk_04 <= 223) {
                            mBridgeFirstPoint.mUnk_04 = 224;
                            mBridgeFirstPoint.mUnk_08 = mStrokeStart.mUnk_08;
                            mBridgeSecondPoint.mUnk_04 = 160;
                            mBridgeSecondPoint.mUnk_08 = mLastTouchPoint.mUnk_08;
                        }
                    } else if (lastX >= 193 && lastX <= 223) {
                        if (mStrokeStart.mUnk_04 >= 161 && mStrokeStart.mUnk_04 <= 191) {
                            mBridgeFirstPoint.mUnk_04 = 160;
                            mBridgeFirstPoint.mUnk_08 = mStrokeStart.mUnk_08;
                            mBridgeSecondPoint.mUnk_04 = 224;
                            mBridgeSecondPoint.mUnk_08 = mLastTouchPoint.mUnk_08;
                        }
                    }
                    if (mBridgeFirstPoint.mUnk_04 >= 0) {
                        if (mBridgeSecondPoint.mUnk_04 >= 0) {
                            if (func_ov128_020c51b4_inline2(this, &mBridgeFirstPoint, &mBridgeSecondPoint)) {
                                mHasBridgeFirst = 1;
                                mHasBridgeSecond = 1;
                            }
                        }
                    }
                }
            } else if (mHasBridgeSecond == 0) {
                s32 i = mBridgeFirstPoint.mUnk_04;
                s32 t = func_ov128_020c51b4_inline(lastX - i);
                s32 u = func_ov128_020c51b4_inline(mStrokeStart.mUnk_04 - i);
                if (t >= u) {
                    if (func_ov128_020c51b4_inline(lastX - i) >= 32) {
                        if (lastX < i) {
                            mBridgeSecondPoint.mUnk_04 = i - 64;
                        } else {
                            mBridgeSecondPoint.mUnk_04 = i + 64;
                        }
                        mBridgeFirstPoint.mUnk_08 = mBridgeSecondPoint.mUnk_08;
                        mBridgeSecondPoint.mUnk_08 = mLastTouchPoint.mUnk_08;
                    }
                } else {
                    if (func_ov128_020c51b4_inline(mStrokeStart.mUnk_04 - i) >= 32) {
                        if (mStrokeStart.mUnk_04 < i) {
                            mBridgeSecondPoint.mUnk_04 = i - 64;
                        } else {
                            mBridgeSecondPoint.mUnk_04 = i + 64;
                        }
                        mBridgeSecondPoint.mUnk_08 = mStrokeStart.mUnk_08;
                    }
                }
                if (mBridgeFirstPoint.mUnk_04 >= 0 && mBridgeSecondPoint.mUnk_04 >= 0) {
                    if (func_ov128_020c51b4_inline2(this, &mBridgeFirstPoint, &mBridgeSecondPoint)) {
                        mHasBridgeSecond = 1;
                    }
                }
            }
        }
        if (mHasBridgeFirst == 0 || mHasBridgeSecond == 0) {
            if (mIsTouchInSpeedZone == 0 && mUnk_36e1 == 0) {
                func_ov130_021232bc(9);
            }
            CancelStroke();
            mBridgeFirstPoint.mUnk_04 = -1;
            mBridgeFirstPoint.mUnk_08 = -1;
            mBridgeSecondPoint.mUnk_04 = -1;
            mBridgeSecondPoint.mUnk_08 = -1;
            return;
        }
        if (mBridgeSecondPoint.mUnk_04 == mBridgeFirstPoint.mUnk_04) {
            RestoreBg0Chars();
            for (s32 l = 0; l < 256; l++) {
                for (s32 m = 0; m < 344; m++) {
                    mStrokeMap[l][m] = 0;
                }
            }
        } else {
            UnkStruct_020391e8 trimmedFirst;
            UnkStruct_020391e8 trimmedSecond;
            trimmedFirst.mUnk_04 = mBridgeFirstPoint.mUnk_04;
            trimmedFirst.mUnk_08 = mBridgeFirstPoint.mUnk_08;
            trimmedSecond.mUnk_04 = mBridgeSecondPoint.mUnk_04;
            trimmedSecond.mUnk_08 = mBridgeSecondPoint.mUnk_08;
            if (trimmedFirst.mUnk_04 < trimmedSecond.mUnk_04) {
                trimmedFirst.mUnk_04 += 2;
                trimmedSecond.mUnk_04 -= 2;
            } else {
                trimmedFirst.mUnk_04 -= 2;
                trimmedSecond.mUnk_04 += 2;
            }
            if (func_ov128_020c51b4_inline3(this, &trimmedFirst, &trimmedSecond)) {
                if (mIsTouchInSpeedZone == 0 && mUnk_36e1 == 0) {
                    func_ov130_021232bc(9);
                }
                CancelStroke();
                mBridgeFirstPoint.mUnk_04 = -1;
                mBridgeFirstPoint.mUnk_08 = -1;
                mBridgeSecondPoint.mUnk_04 = -1;
                mBridgeSecondPoint.mUnk_08 = -1;
                return;
            }
            u8 s;
            if (mBridgeFirstPoint.mUnk_04 < mBridgeSecondPoint.mUnk_04) {
                s = (mInkMap[mBridgeSecondPoint.mUnk_04] + mBridgeSecondPoint.mUnk_08)[536];
                if (s == 0) {
                    s = (mInkMap[mBridgeFirstPoint.mUnk_04] + mBridgeFirstPoint.mUnk_08)[-152];
                }
            } else {
                s = (mInkMap[mBridgeSecondPoint.mUnk_04] + mBridgeSecondPoint.mUnk_08)[-152];
                if (s == 0) {
                    s = (mInkMap[mBridgeFirstPoint.mUnk_04] + mBridgeFirstPoint.mUnk_08)[536];
                }
            }
            if (s == 0) {
                CancelStroke();
                mIsWritingInk = 1;
                DrawLine(trimmedFirst.mUnk_04, trimmedFirst.mUnk_08, trimmedSecond.mUnk_04, trimmedSecond.mUnk_08,
                         mUnk_36e8, 1);
                if (trimmedFirst.mUnk_04 < trimmedSecond.mUnk_04) {
                    DrawLine(trimmedFirst.mUnk_04 - 1, trimmedFirst.mUnk_08, trimmedFirst.mUnk_04 - 1,
                             trimmedFirst.mUnk_08, mUnk_36e8, 1);
                    DrawLine(trimmedSecond.mUnk_04 + 1, trimmedSecond.mUnk_08, trimmedSecond.mUnk_04 + 1,
                             trimmedSecond.mUnk_08, mUnk_36e8, 1);
                } else {
                    DrawLine(trimmedFirst.mUnk_04 + 1, trimmedFirst.mUnk_08, trimmedFirst.mUnk_04 + 1,
                             trimmedFirst.mUnk_08, mUnk_36e8, 1);
                    DrawLine(trimmedSecond.mUnk_04 - 1, trimmedSecond.mUnk_08, trimmedSecond.mUnk_04 - 1,
                             trimmedSecond.mUnk_08, mUnk_36e8, 1);
                }
                mIsWritingInk = 0;
                SaveBg0Chars();
                mInkId++;
                func_ov130_021232a8(110);
            } else {
                if (mIsTouchInSpeedZone == 0 && mUnk_36e1 == 0) {
                    func_ov130_021232bc(9);
                }
                CancelStroke();
                mBridgeFirstPoint.mUnk_04 = -1;
                mBridgeFirstPoint.mUnk_08 = -1;
                mBridgeSecondPoint.mUnk_04 = -1;
                mBridgeSecondPoint.mUnk_08 = -1;
                return;
            }
        }
    }
    mLastTouchPoint.mUnk_04 = -1;
    mLastTouchPoint.mUnk_08 = -1;
    mStrokeStart.mUnk_04 = -1;
    mStrokeStart.mUnk_08 = -1;
    mHasBridgeFirst = 0;
    mHasBridgeSecond = 0;
    mIsTouchStill = 0;
}

void UnkStruct_020c8224::RefreshSpeedUpFromTouch() {
    s32 a = 0;
    if (data_0208b4c8[data_0208b4c4].mDown != 0) {
        if (data_0208b4c8[data_0208b4c4].mUnk_01 != 0) {
            a = 1;
        }
    }
    if (a != 0) {
        mIsTouchInSpeedZone = 0;
        mSpeedUpHoldFrames = 0;
    }
    if (data_0208b4c8[data_0208b4c4].mDown != 0) {
        s32 b = data_0208b4c8[data_0208b4c4].mX;
        s32 c = data_0208b4c8[data_0208b4c4].mY;
        if ((b >= 0 && b < 16 && c >= 64 && c < 128) || (b >= 240 && b < 256 && c >= 64 && c < 128)) {
            if (mSpeedUpHoldFrames < 5) {
                mSpeedUpHoldFrames++;
                mIsSpeedUp = 0;
            } else {
                mIsSpeedUp = 1;
            }
            mIsTouchInSpeedZone = 1;
        } else {
            mIsSpeedUp = 0;
            mIsTouchInSpeedZone = 0;
            mSpeedUpHoldFrames = 0;
        }
    } else {
        mIsSpeedUp = 0;
        mSpeedUpHoldFrames = 0;
    }
}

void UnkStruct_020c8224::StampLinePoint(s32 a, s32 b, s32 c, s32 d) {
    s32 j;
    if (mIsProbingLine == 1) {
        if (mInkMap[a][b + 192] >= 3) {
            mProbeTouchedInk = 1;
        }
        s32 e = mLastProbePoint.mUnk_04;
        if (a != e || b != mLastProbePoint.mUnk_08) {
            s32 f = e - 1;
            if (a == f && b == mLastProbePoint.mUnk_08 - 1) {
                if (mInkMap[a + 1][b + 192] >= 3) {
                    mProbeTouchedInk = 1;
                } else if (mInkMap[a][b + 193] >= 3) {
                    mProbeTouchedInk = 1;
                }
            } else {
                j = e + 1;
                j = (s32) j;
                if (a == j && b == mLastProbePoint.mUnk_08 - 1) {
                    if (mInkMap[a - 1][b + 192] >= 3) {
                        mProbeTouchedInk = 1;
                    } else if (mInkMap[a][b + 193] >= 3) {
                        mProbeTouchedInk = 1;
                    }
                } else if (a == f && b == mLastProbePoint.mUnk_08 + 1) {
                    if (mInkMap[a + 1][b + 192] >= 3) {
                        mProbeTouchedInk = 1;
                    } else if (mInkMap[a][b + 191] >= 3) {
                        mProbeTouchedInk = 1;
                    }
                } else if (a == j && b == mLastProbePoint.mUnk_08 + 1) {
                    if (mInkMap[a - 1][b + 192] >= 3) {
                        mProbeTouchedInk = 1;
                    } else if (mInkMap[a][b + 191] >= 3) {
                        mProbeTouchedInk = 1;
                    }
                }
            }
        }
        mLastProbePoint.mUnk_04 = a;
        mLastProbePoint.mUnk_08 = b;
        return;
    }
    if (mIsWritingInk == 1) {
        UnkStruct_02099be0::StampLinePoint(a, b, c, 4);
        if (a < 0 || a >= 256 || b < -192 || b >= 152) {
            return;
        }
        mInkMap[a][b + 192] = mInkId;
        return;
    }
    if (mHasBridgeSecond == 1) {
        UnkStruct_02099be0::StampLinePoint(a, b, c, 2);
        return;
    }
    s32 g = b + 192;
    if (mIsDrawingLayout != 0) {
        UnkStruct_02099be0::StampLinePoint(a, b, c, 4);
        if (a >= 0 && a < 256 && g >= 0 && g < 344) {
            mInkMap[a][g] = mInkId;
        }
    } else {
        if (a < 0 || a >= 256 || g < 0 || g >= 344) {
            UnkStruct_02099be0::StampLinePoint(a, b, c, 4);
            return;
        }
        if (a == 32 || a == 96 || a == 160 || a == 224) {
            if (mHasBridgeFirst == 0) {
                mHasBridgeFirst = 1;
                mBridgeFirstPoint.mUnk_04 = a;
                mBridgeFirstPoint.mUnk_08 = b;
                mBridgeSecondPoint.mUnk_04 = a;
                mBridgeSecondPoint.mUnk_08 = b;
                return;
            }
            if (mHasBridgeSecond != 0) {
                return;
            }
            if (a == mBridgeFirstPoint.mUnk_04) {
                mBridgeSecondPoint.mUnk_08 = b;
            } else {
                mHasBridgeSecond = 1;
                mBridgeSecondPoint.mUnk_04 = a;
                mBridgeSecondPoint.mUnk_08 = b;
            }
            return;
        }
        if (mHasBridgeFirst == 0) {
            UnkStruct_02099be0::StampLinePoint(a, b, c, 2);
            return;
        }
        u8 h = mStrokeMap[a][g];
        u8 i;
        if (h != 0 && mInkId != h || (i = mInkMap[a][g]) != 0 && mInkId != i) {
            mHasBridgeFirst = 0;
            mHasBridgeSecond = 1;
            return;
        }
    }
    UnkStruct_02099be0::StampLinePoint(a, b, c, 2);
    mStrokeMap[a][g] = mInkId;
}

void UnkStruct_020c8224::CancelStroke() {
    for (s32 a = 0; a < 256; a++) {
        for (s32 b = 0; b < 344; b++) {
            if (mStrokeMap[a][b] != 0) {
                mStrokeMap[a][b] = 0;
            }
        }
    }
    RestoreBg0Chars();
    mHasBridgeFirst = 0;
}

void UnkStruct_020c8224::SetupCorrectLanes(s32 correctCount) {
    if (correctCount > 4) {
        correctCount = 4;
    }
    s32 index;
    for (index = 0; index < correctCount; index++) {
        mCorrectLanes[index] = 1;
    }
    for (; correctCount < 4; correctCount++) {
        mCorrectLanes[correctCount] = 0;
    }
    for (s32 i = 0; i < 4; i++) {
        s32 swapIndex = (AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 4 >> 15;
        s32 temp = mCorrectLanes[i];
        mCorrectLanes[i] = mCorrectLanes[swapIndex];
        mCorrectLanes[swapIndex] = temp;
    }
}

void UnkStruct_020c8224::func_v34() {}

BOOL UnkStruct_020c8224::func_v37() {
    return (mUnk_08 & 0xff) == 1;
}

UnkStruct_020c4ad8::~UnkStruct_020c4ad8() {}

inline UnkStruct_020c8224::~UnkStruct_020c8224() {}
