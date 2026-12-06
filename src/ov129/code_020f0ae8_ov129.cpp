#include "ov129/code_020f08d4_ov129.h"
#include "ov129/code_020bfab8_ov129.h"
#include "main/code_0200aed8.h"
#include "main/code_0200da60.h"
#include "main/code_0200e73c.h"
#include "main/code_0202509c.h"
#include "autoload_2/code_02045760.h"
#include "ov129/data_ov129.h"
#include "main/code_0201b518.h"
#include "code_02061d7c.h"
#include "code_02066e64.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020e7774_ov129.h"
#include "main/code_02021108.h"
#include "autoload_2/code_02043380.h"
#include "autoload_2/data_02080304.h"
#include "ov129/code_020f4dec_ov129.h"
#include "registers.h"
#include "main/code_02007f70.h"
#include "code_02063894.h"
#include "code_02067258.h"
#include "ov129/code_020f6328_ov129.h"
#include "main/code_0200c7d4.h"
#include "main/code_02013c00.h"
#include "ov129/code_020ee0fc_ov129.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"
#include "ov127/code_02099c38_ov127.h"

static inline s32 func_ov129_020f4128_inline1(s32 k) {
    return data_0208b4c8[k].mX;
}

static inline s32 func_ov129_020f4128_inline2(s32 k) {
    return data_0208b4c8[k].mY;
}

s32 data_ov129_0211a93c[3] = {0x27, 0x1d, 0x2f};
Unk02118e0c data_ov129_0211a948 = {(void *) func_ov129_020f53a4, 0x1710171, 1, 8, data_ov129_0211a93c};

UnkStruct_020f0ae8 *func_ov129_020f53a4(void) {
    return new UnkStruct_020f0ae8();
}

s32 UnkStruct_020f0ae8::TryInitOnCreate() {
    data_0208b594 |= 13;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~3;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
    reg_G2_BG2OFS = 0;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x1418;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
    reg_G2_BG3OFS = 0;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x9200;
    void *loadedFile = LoadFileToHeapAndStoreCache(0xe704);
    func_02067258(loadedFile, (u16 *) G2_GetBG3CharPtr());
    FreeBlockIfNotNull(loadedFile);
    loadedFile = LoadFileToHeapAndStoreCache(0xe705);
    GX_LoadBGPltt(loadedFile, 96, 416);
    FreeBlockIfNotNull(loadedFile);
    loadedFile = LoadFileToHeapAndStoreCache(0xe706);
    func_02067258(loadedFile, (u16 *) G2_GetBG3ScrPtr());
    FreeBlockIfNotNull(loadedFile);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~0x40;
    reg_G2_BG0OFS = 0;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & 0x43) | 0x1600;
    loadedFile = LoadFileToHeapAndStoreCache(0xe707);
    func_02067258(loadedFile, (u16 *) G2_GetBG0ScrPtr());
    FreeBlockIfNotNull(loadedFile);
    void *objChars = LoadFileToHeapAndStoreCache(0xdd00);
    void *objPalette = LoadFileToHeapAndStoreCache(0xdd01);
    func_02067258(objChars, (u16 *) HW_OBJ_VRAM);
    GX_LoadOBJPltt(objPalette, 0, 256);
    data_0208b590 |= 13;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~3;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x418;
    ResetDrawingBg(1, 2, 0);
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~0x40;
    reg_G2S_DB_BG3OFS = 0;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x208;
    loadedFile = LoadFileToHeapAndStoreCache(0xe700);
    func_02067258(loadedFile, (u16 *) G2S_GetBG3CharPtr());
    FreeBlockIfNotNull(loadedFile);
    loadedFile = LoadFileToHeapAndStoreCache(0xe701);
    GXS_LoadBGPltt(loadedFile, 96, 416);
    FreeBlockIfNotNull(loadedFile);
    loadedFile = LoadFileToHeapAndStoreCache(0xe702);
    func_02067258(loadedFile, (u16 *) G2S_GetBG3ScrPtr());
    FreeBlockIfNotNull(loadedFile);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~0x40;
    reg_G2S_DB_BG0OFS = 0;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x608;
    loadedFile = LoadFileToHeapAndStoreCache(0xe703);
    func_02067258(loadedFile, (u16 *) G2S_GetBG0ScrPtr());
    FreeBlockIfNotNull(loadedFile);
    func_02067258(objChars, (u16 *) HW_DB_OBJ_VRAM);
    GXS_LoadOBJPltt(objPalette, 0, 256);
    FreeBlockIfNotNull(objChars);
    FreeBlockIfNotNull(objPalette);
    ResetPoolsAndTimers();
    ResetCountdown();
    ResetBackgroundScroll();
    SetScreenGap(32);
    mEntriesAndCounters.ResetAll();
    mEntriesAndCounters.SetSixDigitDrawAndGlyphBases();
    mEntriesAndCounters.mUnk_ee = 1;
    SetCounterLayout();
    mUnk_68 = 1;
    mNextShotTimers[1] = 16;
    mNextShotTimers[0] = mNextShotTimers[1];
    StartCountdown();
    mUnk_68 = 1;
    return 1;
}

s32 UnkStruct_020f0ae8::AdvanceOnExecute() {
    AdvanceBackgroundScroll();
    AdvanceSecondsRemaining();
    EnterEndStateWhenSecondsRunOut();
    switch (mState) {
        case 0:
            mState = 1;
            G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 9, 11, 5);
            G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 1, 9, 11, 5);
            break;
        case 1:
            AddShotWhenTimerEnds();
            AdvanceThrownShots();
            StartFlyerWhenBelowLimit();
            AdvanceFlyers();
            AdvanceFlyerMarkers();
            AdvanceBonuses();
            AdvanceBonusPuffs();
            AdvanceContactSparks();
            AdvanceBonusSparks();
            AdvanceScorePopups();
            AdvanceBurstsThenAddScore();
            break;
        case 2:
            if (mEndTimer != 0) {
                mEndTimer--;
                if ((s16) mEndTimer <= 0) {
                    u8 localPlayerIndex = data_020887f0;
                    if (mEntriesAndCounters.DoCounterValuesMatch()) {
                        func_ov129_020b91cc(12);
                    } else if (mEntriesAndCounters.IsCounterHighest(localPlayerIndex)) {
                        func_ov129_020b91cc(9);
                    } else {
                        func_ov129_020b91cc(11);
                    }
                }
            }
            AdvanceBurstsThenAddScore();
            AdvanceFlyers();
            AdvanceFlyerMarkers();
            AdvanceBonuses();
            AdvanceBonusPuffs();
            AdvanceContactSparks();
            AdvanceScorePopups();
            AdvanceBonusSparks();
            break;
    }
    mEntriesAndCounters.AdvanceBlinkingAndOffsetMove();
    return 1;
}

s32 UnkStruct_020f0ae8::DrawObject() {
    mEntriesAndCounters.DrawEntriesAndCounters();
    DrawSecondsRemaining();
    DrawBursts();
    DrawScorePopups();
    DrawThrownShots();
    DrawBonuses();
    DrawBonusPuffs();
    DrawContactSparks();
    DrawBonusSparks();
    DrawFlyers();
    DrawFlyerMarkers();
    return 1;
}

void UnkStruct_020f0ae8::ResetForStartCode(s32 a) {
    mState = 0;
    mUnk_64 = 0;
    if ((u32) mUnk_64 > 0x270e) {
        mUnk_64 = 0x270e;
    }
}

void UnkStruct_020f0ae8::SetCounterLayout() {
    mEntriesAndCounters.SetEntryPosXAndDrawMode(0x20000, 1, 0);
    mEntriesAndCounters.SetEntryPosXAndDrawMode(0xb0000, 1, 1);
    mEntriesAndCounters.SetCounterPosYAndDrawMode(0x10000, 1, -1);
    mEntriesAndCounters.SetCounterPosXAndDrawMode(0x38000, 1, 0);
    mEntriesAndCounters.SetCounterPosXAndDrawMode(0xc8000, 1, 1);
    mEntriesAndCounters.SetCounterAlignment(2, -1);
    mEntriesAndCounters.SetCounterMaxKind(2);
}

void UnkStruct_020f0ae8::ResetPoolsAndTimers() {
    s32 i;
    s32 j;
    s32 k;
    mState = 0;
    for (i = 0; i < 10; i++) {
        mScorePopups[i].mPosX = 0;
        mScorePopups[i].mPosY = 0;
        mScorePopups[i].mScore = 0;
        mScorePopups[i].mTimer = 0;
    }
    for (j = 0; j < 48; j++) {
        mShots[j].mPosX = 0;
        mShots[j].mPosY = 0;
        mShots[j].mPrevPosX = 0;
        mShots[j].mPrevPosY = 0;
        mShots[j].mSpeed = 0;
        mShots[j].mAcceleration = 0;
        mShots[j].mAimAngle = 0;
        mShots[j].mUnk_36 = 0;
        mShots[j].mIsActive = 0;
        mShots[j].mState = 0;
        mShots[j].mIsShown = 0;
    }
    for (k = 0; k < 10; k++) {
        mBursts[k].mIsActive = 0;
        mBursts[k].mIsShown = 0;
    }
    ClearFlyers();
    ClearBonuses();
    ClearFlyerMarkers();
    ClearBonusPuffs();
    ClearContactSparks();
    ClearBonusSparks();
    mEndTimer = 0;
    mFlyerTimer = 0;
    mHasAddedShot = 0;
}

void UnkStruct_020f0ae8::AddShotWhenTimerEnds() {
    for (s32 i = 0; i < 2; i++) {
        s32 playerIndex = GetPlayerInOrder(i);
        if (mNextShotTimers[playerIndex]) {
            mNextShotTimers[playerIndex]--;
            if ((s16) mNextShotTimers[playerIndex] <= 0) {
                mNextShotTimers[playerIndex] = 0;
                for (s32 j = 0; j < 48; j++) {
                    if (!mShots[j].mIsActive) {
                        mShots[j].mIsActive = 1;
                        mShots[j].mIsShown = 1;
                        mShots[j].mState = 0;
                        mShots[j].mAcceleration = 0;
                        mShots[j].mWasReflected = 0;
                        mShots[j].mPosX = 0x80000;
                        if (playerIndex) {
                            mShots[j].mPosY = -0x68000;
                        } else {
                            mShots[j].mPosY = 0x48000;
                        }
                        mShots[j].mGrabOffsetX = 0;
                        mShots[j].mGrabOffsetY = 0;
                        mShots[j].mSentAwayCount = 0;
                        mShots[j].mVelocityX = 0;
                        mShots[j].mVelocityY = 0;
                        mShots[j].mUnk_36 = 0;
                        mShots[j].mUnk_2c = 0;
                        mShots[j].mDragDistance = 4;
                        mShots[j].mPlayerIndex = playerIndex;
                        mShots[j].mScale = 0x1000;
                        mBandShotNumbers[playerIndex] = j + 1;
                        if (mHasAddedShot == 0) {
                            mHasAddedShot++;
                        } else {
                            func_ov130_021232a8(0x134);
                        }
                        break;
                    }
                }
            }
        }
    }
}

void UnkStruct_020f0ae8::ReflectOffOtherFlyingShots(s32 shotIndex) {
    for (s32 i = 0; i < 48; i++) {
        if (mShots[i].mIsActive && mShots[i].mState == 2 && i != shotIndex) {
            s32 verticalDifference = mShots[i].mPosY - mShots[shotIndex].mPosY;
            s32 horizontalDifference = mShots[i].mPosX - mShots[shotIndex].mPosX;
            s32 distanceFixed = ComputeSquareRoot((s64) horizontalDifference * horizontalDifference +
                                                  (s64) verticalDifference * verticalDifference);
            s32 contactDistance = (0x8000 / mShots[i].mScale + 0x8000 / mShots[shotIndex].mScale) << 1;
            if ((distanceFixed >> 12) < contactDistance) {
                AddContactSparks(shotIndex, i);
                u16 lineAngle =
                    func_02043b6c(mShots[i].mPosY - mShots[shotIndex].mPosY, mShots[i].mPosX - mShots[shotIndex].mPosX);
                u16 v6 = mShots[shotIndex].mAimAngle - lineAngle;
                s32 shotSpeed = mShots[shotIndex].mSpeed;
                s32 v8 = data_02080304[(v6 >> 4) * 2 + 1];
                s32 v9 = data_02080304[(v6 >> 4) * 2];
                v8 = (s32) (((s64) v8 * shotSpeed + 0x800) >> 12);
                v6 = mShots[i].mAimAngle - lineAngle;
                s32 v10 = data_02080304[(v6 >> 4) * 2 + 1];
                v9 = (s32) (((s64) v9 * shotSpeed + 0x800) >> 12);
                shotSpeed = mShots[i].mSpeed;
                s32 v11 = data_02080304[(v6 >> 4) * 2];
                v10 = (s32) (((s64) v10 * shotSpeed + 0x800) >> 12);
                v11 = (s32) (((s64) v11 * shotSpeed + 0x800) >> 12);
                s32 v12 = data_02080304[(lineAngle >> 4) * 2 + 1];
                s32 v13 = data_02080304[(lineAngle >> 4) * 2];
                s32 v18 = (s32) (((s64) v12 * v10 + 0x800) >> 12) - (s32) (((s64) v13 * v9 + 0x800) >> 12);
                s32 v19 = (s32) (((s64) v13 * v10 + 0x800) >> 12) + (s32) (((s64) v12 * v9 + 0x800) >> 12);
                s32 v20 = (s32) (((s64) v12 * v8 + 0x800) >> 12) - (s32) (((s64) v13 * v11 + 0x800) >> 12);
                s32 v21 = (s32) (((s64) v13 * v8 + 0x800) >> 12) + (s32) (((s64) v12 * v11 + 0x800) >> 12);
                mShots[shotIndex].mAimAngle = func_02043b6c(v19, v18);
                mShots[shotIndex].mSpeed = ComputeSquareRoot((s64) v18 * v18 + (s64) v19 * v19);
                mShots[shotIndex].mPosX = mShots[i].mPosX - (s32) (((s64) v12 * (contactDistance << 12) + 0x800) >> 12);
                mShots[shotIndex].mPosY = mShots[i].mPosY - (s32) (((s64) v13 * (contactDistance << 12) + 0x800) >> 12);
                mShots[i].mAimAngle = func_02043b6c(v21, v20);
                mShots[i].mSpeed = ComputeSquareRoot((s64) v20 * v20 + (s64) v21 * v21);
                if (mShots[i].mWasReflected == 0) {
                    mShots[i].mWasReflected++;
                }
                if (mShots[shotIndex].mWasReflected == 0) {
                    mShots[shotIndex].mWasReflected++;
                }
                func_ov130_02123270(0xe8, mShots[shotIndex].mPosX);
                return;
            }
        }
    }
}

void UnkStruct_020f0ae8::RemoveShot(s32 shotIndex) {
    mShots[shotIndex].mIsActive = 0;
    mShots[shotIndex].mIsShown = 0;
    mShots[shotIndex].mWasReflected = 0;
}

void UnkStruct_020f0ae8::AdvanceFlightThenEnterRemove(s32 shotIndex) {
    mShots[shotIndex].mPosX +=
        data_02080304_inline1(data_02080304[(mShots[shotIndex].mAimAngle >> 4) * 2 + 1], mShots[shotIndex].mSpeed);
    mShots[shotIndex].mPosY +=
        data_02080304_inline1(data_02080304[(mShots[shotIndex].mAimAngle >> 4) * 2], mShots[shotIndex].mSpeed);
    if (mShots[shotIndex].mSpeed >= 0x3000) {
        mShots[shotIndex].mAcceleration += 16;
        s32 accelerationLimit = mShots[shotIndex].mSpeed >> 4;
        accelerationLimit += accelerationLimit >> 3;
        if (mShots[shotIndex].mAcceleration > accelerationLimit) {
            mShots[shotIndex].mAcceleration = accelerationLimit;
        }
        mShots[shotIndex].mSpeed -= mShots[shotIndex].mAcceleration;
    } else if (mShots[shotIndex].mScale < 0x2000) {
        mShots[shotIndex].mScale += 0x40;
    }
    s32 column = mShots[shotIndex].mPosX >> 12;
    s32 row = mShots[shotIndex].mPosY >> 12;
    if (row <= -288) {
        mShots[shotIndex].mState = 3;
    }
    if (row >= 224) {
        mShots[shotIndex].mState = 3;
    }
    if (column >= 320 || column <= -64) {
        mShots[shotIndex].mState = 3;
    }
    if (mShots[shotIndex].mState == 2) {
        ReflectOffOtherFlyingShots(shotIndex);
    }
    u8 playerIndex = mShots[shotIndex].mPlayerIndex;
    ClearBandNearFixedPointOrReflected(playerIndex);
    if (mBandShotNumbers[playerIndex]) {
        RefreshBandLinesIfBandShot(shotIndex);
    }
}

void UnkStruct_020f0ae8::AdvanceDragThenLaunchOnRelease(s32 shotIndex) {
    u32 playerIndex = mShots[shotIndex].mPlayerIndex;
    if (data_0208b4c8[playerIndex].mDown) {
        s32 b;
        s32 c;
        if (playerIndex == 0) {
            c = data_0208b4c8[playerIndex].mX;
            b = data_0208b4c8[playerIndex].mY;
            c = c - (mShots[shotIndex].mGrabOffsetX >> 12);
            b = b - (mShots[shotIndex].mGrabOffsetY >> 12);
            if (b >= 184) {
                b = 184;
            }
            if (b <= 8) {
                b = 8;
            }
        } else {
            c = 256 - data_0208b4c8[playerIndex].mX;
            c = c - (mShots[shotIndex].mGrabOffsetX >> 12);
            b = -(data_0208b4c8[playerIndex].mY + 32);
            b = b - (mShots[shotIndex].mGrabOffsetY >> 12);
            if (b >= -40) {
                b = -40;
            }
            if (b <= -216) {
                b = -216;
            }
        }
        if (c >= 248) {
            c = 248;
        }
        if (c <= 8) {
            c = 8;
        }
        mShots[shotIndex].mPosX = c << 12;
        mShots[shotIndex].mPosY = b << 12;
        s32 e;
        s32 d;
        if (mShots[shotIndex].mPlayerIndex == 0) {
            d = func_ov129_020f4128_inline1(playerIndex) - (mShots[shotIndex].mPosX >> 12);
            e = func_ov129_020f4128_inline2(playerIndex) - (mShots[shotIndex].mPosY >> 12);
        } else {
            d = (256 - func_ov129_020f4128_inline1(playerIndex)) - (mShots[shotIndex].mPosX >> 12);
            e = (-32 - func_ov129_020f4128_inline2(playerIndex)) - (mShots[shotIndex].mPosY >> 12);
        }
        mShots[shotIndex].mGrabOffsetX = d << 12;
        mShots[shotIndex].mGrabOffsetY = e << 12;
        s32 toFixedRow;
        s32 toFixedColumn = 128 - (mShots[shotIndex].mPosX >> 12);
        if (mShots[shotIndex].mPlayerIndex == 0) {
            toFixedRow = 64 - (mShots[shotIndex].mPosY >> 12);
        } else {
            toFixedRow = -96 - (mShots[shotIndex].mPosY >> 12);
        }
        s32 distance = ComputeSquareRoot(toFixedColumn * toFixedColumn + toFixedRow * toFixedRow);
        s32 previousDistance = mShots[shotIndex].mDragDistance;
        mShots[shotIndex].mDragDistance = distance;
        if (distance > previousDistance) {
            if (distance > previousDistance + 10) {
                mShots[shotIndex].mUnk_2c = func_ov130_02123178(mShots[shotIndex].mUnk_2c, 1, 0x122, 0);
            } else {
                mShots[shotIndex].mUnk_2c = func_ov130_02123178(mShots[shotIndex].mUnk_2c, 1, 0x123, 0);
            }
        }
    } else {
        mShots[shotIndex].mState = 2;
        s32 b = mShots[shotIndex].mPosX >> 12;
        s32 c;
        s32 d = 128 - b;
        if (mShots[shotIndex].mPlayerIndex == 0) {
            c = 64 - (mShots[shotIndex].mPosY >> 12);
        } else {
            c = -96 - (mShots[shotIndex].mPosY >> 12);
        }
        s64 e = (s64) d * d + (s64) c * c;
        s32 launchDistance = ComputeSquareRoot(e);
        if (launchDistance >= 28) {
            mShots[shotIndex].mAimAngle = func_02043b6c(c, d);
            mShots[shotIndex].mSpeed = ComputeSquareRoot(e) << 8;
            mShots[shotIndex].mSpeed += mShots[shotIndex].mSpeed >> 2;
            mShots[shotIndex].mSpeed += mShots[shotIndex].mSpeed >> 2;
            mShots[shotIndex].mSpeed += mShots[shotIndex].mSpeed >> 2;
            if (mShots[shotIndex].mSpeed >= 0xa000) {
                mShots[shotIndex].mSpeed = 0xa000;
            }
            mNextShotTimers[mShots[shotIndex].mPlayerIndex] = mShots[shotIndex].mSpeed >> 10;
            if (mNextShotTimers[mShots[shotIndex].mPlayerIndex] == 0) {
                mNextShotTimers[mShots[shotIndex].mPlayerIndex] = 1;
            }
            mShots[shotIndex].mVelocityX =
                data_02080304_inline1(data_02080304_inline3(mShots[shotIndex].mAimAngle), mShots[shotIndex].mSpeed);
            mShots[shotIndex].mVelocityY =
                data_02080304_inline1(data_02080304_inline2(mShots[shotIndex].mAimAngle), mShots[shotIndex].mSpeed);
            mShots[shotIndex].mUnk_36 = 0;
            if (launchDistance >= 64) {
                func_ov130_021232a8(0x125);
            } else {
                func_ov130_021232a8(0x124);
            }
        } else {
            mShots[shotIndex].mPosX = 0x80000;
            if (mShots[shotIndex].mPlayerIndex == 0) {
                mShots[shotIndex].mPosY = 0x48000;
            } else {
                mShots[shotIndex].mPosY = -0x68000;
            }
            mShots[shotIndex].mState = 0;
        }
    }
    RefreshBandLinesIfBandShot(shotIndex);
}

void UnkStruct_020f0ae8::AdvanceUntilGrabbedThenEnterDrag(s32 shotIndex) {
    for (s32 i = 0; i < 2; i++) {
        s32 isPointerDown = 0;
        if (data_0208b4c8[i].mDown) {
            if (data_0208b4c8[i].mUnk_01) {
                isPointerDown = 1;
            }
        }
        if (isPointerDown) {
            if (i == mShots[shotIndex].mPlayerIndex) {
                s32 grabColumnOffset;
                s32 grabRowOffset;
                if (i == 0) {
                    grabColumnOffset = data_0208b4c8[i].mX - (mShots[shotIndex].mPosX >> 12);
                    grabRowOffset = data_0208b4c8[i].mY - (mShots[shotIndex].mPosY >> 12);
                } else {
                    grabColumnOffset = (256 - data_0208b4c8[i].mX) - (mShots[shotIndex].mPosX >> 12);
                    grabRowOffset = (-32 - data_0208b4c8[i].mY) - (mShots[shotIndex].mPosY >> 12);
                }
                mShots[shotIndex].mState = 1;
                mShots[shotIndex].mGrabOffsetX = grabColumnOffset << 12;
                mShots[shotIndex].mGrabOffsetY = grabRowOffset << 12;
                mShots[shotIndex].mSentAwayCount = 0;
            }
        }
        RefreshBandLinesIfBandShot(shotIndex);
    }
}

void UnkStruct_020f0ae8::AdvanceThrownShots() {
    for (s32 i = 0; i < 48; i++) {
        if (mShots[i].mIsActive) {
            (this->*gMultiShotStateAdvanceFuncs[mShots[i].mState])(i);
        }
    }
}

void UnkStruct_020f0ae8::DrawThrownShots() {
    for (s32 i = 0; i < 48; i++) {
        if (mShots[i].mIsShown) {
            s32 column = mShots[i].mPosX >> 12;
            s32 row = mShots[i].mPosY >> 12;
            if (data_020887f0) {
                column = 256 - column;
                row = -(row + 32);
            }
            DrawScaledEntryByRow(gShotImages[mShots[i].mPlayerIndex], column, row, -1, -1, (void *) mShots[i].mScale,
                                 0);
        }
    }
}

void UnkStruct_020f0ae8::ClearShotFlags() {
    for (s32 i = 0; i < 48; i++) {
        mShots[i].mIsActive = 0;
        mShots[i].mIsShown = 0;
        mShots[i].mWasReflected = 0;
    }
}

void UnkStruct_020f0ae8::RefreshBandLines(s32 shotIndex) {
    if (mShots[shotIndex].mPosX != mShots[shotIndex].mPrevPosX ||
        mShots[shotIndex].mPosY != mShots[shotIndex].mPrevPosY) {
        if (data_020887f0 == 0) {
            if (mShots[shotIndex].mPlayerIndex == 0) {
                MIi_CpuClear16(0, G2S_GetBG2CharPtr(), 0x6000);
            } else {
                MIi_CpuClear16(0, G2_GetBG2CharPtr(), 0x6000);
            }
        } else {
            if (mShots[shotIndex].mPlayerIndex != 0) {
                MIi_CpuClear16(0, G2S_GetBG2CharPtr(), 0x6000);
            } else {
                MIi_CpuClear16(0, G2_GetBG2CharPtr(), 0x6000);
            }
        }
        s32 i;
        s32 endColumn;
        s32 endRow;
        s32 colorIndex = 2;
        for (i = 0; i < 2; i++) {
            s32 shotVertical;
            s32 cursorColumn;
            s32 cursorRow;
            if (i == 0) {
                endColumn = mShots[shotIndex].mPosX >> 12;
                shotVertical = mShots[shotIndex].mPosY >> 12;
                if (data_020887f0 == 0) {
                    if (mShots[shotIndex].mPlayerIndex == 0) {
                        cursorColumn = 108;
                        cursorRow = 66;
                        if (shotVertical >= 66) {
                            endRow = shotVertical + 4;
                        } else {
                            endRow = shotVertical - 4;
                        }
                        endColumn = endColumn - 4;
                    } else {
                        cursorColumn = 108;
                        cursorRow = 126;
                        if (shotVertical + 224 >= 126) {
                            endRow = shotVertical + 228;
                        } else {
                            endRow = shotVertical + 220;
                        }
                        endColumn = endColumn - 4;
                    }
                } else {
                    endColumn = 256 - endColumn;
                    if (mShots[shotIndex].mPlayerIndex != 0) {
                        s32 flippedVertical = -(shotVertical + 32);
                        cursorColumn = 108;
                        cursorRow = 66;
                        if (flippedVertical >= 66) {
                            endRow = flippedVertical + 4;
                        } else {
                            endRow = flippedVertical - 4;
                        }
                        endColumn = endColumn - 4;
                    } else {
                        s32 flippedVertical = 192 - shotVertical;
                        cursorColumn = 108;
                        cursorRow = 126;
                        if (flippedVertical >= 126) {
                            endRow = flippedVertical + 4;
                        } else {
                            endRow = flippedVertical - 4;
                        }
                        endColumn = endColumn - 4;
                    }
                }
            } else {
                endColumn = mShots[shotIndex].mPosX >> 12;
                shotVertical = mShots[shotIndex].mPosY >> 12;
                if (data_020887f0 == 0) {
                    if (mShots[shotIndex].mPlayerIndex == 0) {
                        cursorColumn = 148;
                        cursorRow = 66;
                        if (shotVertical >= 66) {
                            endRow = shotVertical + 4;
                        } else {
                            endRow = shotVertical - 4;
                        }
                        endColumn = endColumn + 4;
                    } else {
                        cursorColumn = 148;
                        cursorRow = 126;
                        if (shotVertical + 224 >= 126) {
                            endRow = shotVertical + 228;
                        } else {
                            endRow = shotVertical + 220;
                        }
                        endColumn = endColumn + 4;
                    }
                } else {
                    endColumn = 256 - endColumn;
                    if (mShots[shotIndex].mPlayerIndex != 0) {
                        s32 flippedVertical = -(shotVertical + 32);
                        cursorColumn = 148;
                        cursorRow = 66;
                        if (flippedVertical >= 66) {
                            endRow = flippedVertical + 4;
                        } else {
                            endRow = flippedVertical - 4;
                        }
                        endColumn = endColumn + 4;
                    } else {
                        s32 flippedVertical = 192 - shotVertical;
                        cursorColumn = 148;
                        cursorRow = 126;
                        if (flippedVertical >= 126) {
                            endRow = flippedVertical + 4;
                        } else {
                            endRow = flippedVertical - 4;
                        }
                        endColumn = endColumn + 4;
                    }
                }
            }
            s32 deltaColumn = endColumn - cursorColumn;
            s32 absDeltaColumn = deltaColumn;
            if (deltaColumn < 0) {
                absDeltaColumn = -deltaColumn;
            }
            s32 deltaRow = endRow - cursorRow;
            s32 absDeltaRow = deltaRow;
            if (deltaRow < 0) {
                absDeltaRow = -deltaRow;
            }
            if (absDeltaColumn >= absDeltaRow) {
                mBandLineError = absDeltaColumn / 2;
                for (;;) {
                    if (deltaColumn == 0) {
                        PlotBg2Block(cursorColumn, cursorRow, colorIndex, mShots[shotIndex].mPlayerIndex);
                        break;
                    }
                    if (deltaColumn > 0) {
                        cursorColumn++;
                        mBandLineError += absDeltaRow;
                        if (mBandLineError > absDeltaColumn) {
                            if (deltaRow >= 0) {
                                cursorRow++;
                            } else {
                                cursorRow--;
                            }
                            mBandLineError -= absDeltaColumn;
                        }
                        PlotBg2Block(cursorColumn, cursorRow, colorIndex, mShots[shotIndex].mPlayerIndex);
                        if (cursorColumn == endColumn) {
                            break;
                        }
                    } else {
                        cursorColumn--;
                        mBandLineError += absDeltaRow;
                        if (mBandLineError > absDeltaColumn) {
                            if (deltaRow >= 0) {
                                cursorRow++;
                            } else {
                                cursorRow--;
                            }
                            mBandLineError -= absDeltaColumn;
                        }
                        PlotBg2Block(cursorColumn, cursorRow, colorIndex, mShots[shotIndex].mPlayerIndex);
                        if (cursorColumn == endColumn) {
                            break;
                        }
                    }
                }
            } else {
                mBandLineError = absDeltaRow / 2;
                for (;;) {
                    if (deltaRow == 0) {
                        PlotBg2Block(cursorColumn, cursorRow, colorIndex, mShots[shotIndex].mPlayerIndex);
                        break;
                    }
                    if (deltaRow > 0) {
                        cursorRow++;
                        mBandLineError += absDeltaColumn;
                        if (mBandLineError > absDeltaRow) {
                            if (deltaColumn >= 0) {
                                cursorColumn++;
                            } else {
                                cursorColumn--;
                            }
                            mBandLineError -= absDeltaRow;
                        }
                        PlotBg2Block(cursorColumn, cursorRow, colorIndex, mShots[shotIndex].mPlayerIndex);
                        if (cursorRow == endRow) {
                            break;
                        }
                    } else {
                        cursorRow--;
                        mBandLineError += absDeltaColumn;
                        if (mBandLineError > absDeltaRow) {
                            if (deltaColumn >= 0) {
                                cursorColumn++;
                            } else {
                                cursorColumn--;
                            }
                            mBandLineError -= absDeltaRow;
                        }
                        PlotBg2Block(cursorColumn, cursorRow, colorIndex, mShots[shotIndex].mPlayerIndex);
                        if (cursorRow == endRow) {
                            break;
                        }
                    }
                }
            }
        }
    }
    mShots[shotIndex].mPrevPosX = mShots[shotIndex].mPosX;
    mShots[shotIndex].mPrevPosY = mShots[shotIndex].mPosY;
}

void UnkStruct_020f0ae8::RefreshBandLinesIfBandShot(s32 shotIndex) {
    for (s32 i = 0; i < 2; i++) {
        u8 bandShotNumber = mBandShotNumbers[i];
        if (bandShotNumber && shotIndex + 1 == bandShotNumber) {
            RefreshBandLines(shotIndex);
        }
    }
}

void UnkStruct_020f0ae8::PlotBg2Block(s32 plotHorizontal, s32 pixelRow, s32 colorIndex, s32 playerIndex) {
    s32 blockColumn;
    s32 i;
    s32 j;
    s32 pixelRowOffset;
    s32 blockRowOffset;
    s32 centerHorizontal = plotHorizontal;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            s32 pixelVertical = pixelRow - 1 + i;
            plotHorizontal = centerHorizontal - 1 + j;
            blockColumn = plotHorizontal >> 3;
            blockRowOffset = pixelVertical >> 3;
            blockRowOffset <<= 5;
            pixelRowOffset = (pixelVertical & 7) << 2;
            u8 *bitmapStart;
            if (data_020887f0 & 1) {
                if (playerIndex) {
                    bitmapStart = (u8 *) G2S_GetBG2CharPtr();
                } else {
                    bitmapStart = (u8 *) G2_GetBG2CharPtr();
                }
            } else {
                if (!playerIndex) {
                    bitmapStart = (u8 *) G2S_GetBG2CharPtr();
                } else {
                    bitmapStart = (u8 *) G2_GetBG2CharPtr();
                }
            }
            u8 *blockAddress = (u8 *) bitmapStart + ((blockColumn + blockRowOffset) << 5);
            *(u32 *) (blockAddress + pixelRowOffset) |= colorIndex << ((plotHorizontal & 7) << 2);
        }
    }
}

void UnkStruct_020f0ae8::ClearBandNearFixedPointOrReflected(s32 playerIndex) {
    u8 *bandShotNumber = &mBandShotNumbers[playerIndex];
    s32 shotIndex = *bandShotNumber;
    if (!shotIndex) {
        return;
    }
    shotIndex--;
    s32 deltaColumn = 128 - (mShots[shotIndex].mPosX >> 12);
    s32 deltaRow;
    if (playerIndex == 0) {
        deltaRow = 64 - (mShots[shotIndex].mPosY >> 12);
    } else {
        deltaRow = -96 - (mShots[shotIndex].mPosY >> 12);
    }
    if (!(deltaColumn >= -6 && deltaColumn <= 6 && deltaRow >= -6 && deltaRow <= 6)) {
        if (!mShots[shotIndex].mWasReflected) {
            return;
        }
    }
    if (mShots[shotIndex].mState != 2) {
        return;
    }
    *bandShotNumber = 0;
    if (!data_020887f0) {
        if (playerIndex == 0) {
            MIi_CpuClear16(0, G2S_GetBG2CharPtr(), 0x6000);
        } else {
            MIi_CpuClear16(0, G2_GetBG2CharPtr(), 0x6000);
        }
    } else {
        if (playerIndex != 0) {
            MIi_CpuClear16(0, G2S_GetBG2CharPtr(), 0x6000);
        } else {
            MIi_CpuClear16(0, G2_GetBG2CharPtr(), 0x6000);
        }
    }
}

void UnkStruct_020f0ae8::AddScorePopup(s32 popupHorizontal, s32 popupVertical, s32 score, u8 playerIndex) {
    if (mState == 2) {
        return;
    }
    for (s32 i = 9; i >= 0; i--) {
        if (!mScorePopups[i].mTimer) {
            mScorePopups[i].mPosX = popupHorizontal;
            mScorePopups[i].mPosY = popupVertical;
            mScorePopups[i].mTimer = 48;
            mScorePopups[i].mScore = score;
            mScorePopups[i].mPlayerIndex = playerIndex;
            if (score == 1000) {
                if (popupVertical > 0) {
                    mScorePopups[i].mVelocityY = -1024;
                } else {
                    mScorePopups[i].mVelocityY = 1024;
                }
            } else {
                mScorePopups[i].mVelocityY = 0;
            }
            return;
        }
    }
}

void UnkStruct_020f0ae8::AdvanceScorePopups() {
    for (s32 i = 0; i < 10; i++) {
        if (mScorePopups[i].mTimer) {
            mScorePopups[i].mTimer--;
            if ((s16) mScorePopups[i].mTimer < 0) {
                mScorePopups[i].mTimer = 0;
            }
            if (mScorePopups[i].mVelocityY) {
                if (mScorePopups[i].mVelocityY > 0) {
                    mScorePopups[i].mVelocityY += 256;
                } else {
                    mScorePopups[i].mVelocityY -= 256;
                }
                mScorePopups[i].mPosY += mScorePopups[i].mVelocityY;
                s32 verticalPos = mScorePopups[i].mPosY >> 12;
                if (verticalPos <= 160 && verticalPos > 0) {
                    mScorePopups[i].mVelocityY = 0;
                } else if (verticalPos >= -192 && verticalPos < 0) {
                    mScorePopups[i].mVelocityY = 0;
                }
            }
        }
    }
}

void UnkStruct_020f0ae8::DrawScorePopups() {
    for (s32 i = 0; i < 10; i++) {
        if (mScorePopups[i].mTimer) {
            s32 drawHorizontal = mScorePopups[i].mPosX >> 12;
            s32 drawVertical = mScorePopups[i].mPosY >> 12;
            s32 score = mScorePopups[i].mScore;
            if (data_020887f0) {
                drawHorizontal = 256 - drawHorizontal;
                drawVertical = -(drawVertical + 32);
            }
            s32 digitCount = 0;
            u32 remainingScore = score;
            if (remainingScore != 0) {
                do {
                    remainingScore /= 10;
                    digitCount = digitCount + 1u;
                    digitCount = (s32) digitCount;
                } while (remainingScore != 0);
            }
            s32 digitHorizontalOffset = (1 - digitCount) * -7;
            if (score > 0) {
                do {
                    s32 digit = score % 10;
                    if (digit == 1) {
                        digitHorizontalOffset += 2;
                    }
                    s32 digitSetOffset;
                    switch (mScorePopups[i].mPlayerIndex) {
                        case 0:
                            digitSetOffset = 20;
                            break;

                        case 1:
                            digitSetOffset = 80;
                            break;

                        case 2:
                            digitSetOffset = 0;
                            break;

                        case 3:
                            digitSetOffset = 40;
                            break;

                        default:
                            digitSetOffset = 60;
                            break;
                    }

                    DrawEntryOnScreenWithNullMatrix(data_ov129_021201a8[digit + digitSetOffset],
                                                    drawHorizontal + digitHorizontalOffset, drawVertical, -1, 0);
                    score /= 10;
                    digitHorizontalOffset -= 14;
                } while (score > 0);
            }
        }
    }
}

void UnkStruct_020f0ae8::EnterEndStateWhenSecondsRunOut() {
    if (mSecondsRemaining != 0) {
        return;
    }
    if (mState != 1) {
        return;
    }
    mState = 2;
    mEndTimer = 64;
    MIi_CpuClear16(0, G2_GetBG2CharPtr(), 0x6000);
    MIi_CpuClear16(0, G2S_GetBG2CharPtr(), 0x6000);
    ClearShotFlags();
    mEntriesAndCounters.StartOffsetMove(0xc0000);
    func_ov130_02122d50();
}

void UnkStruct_020f0ae8::AddBurst(s32 burstHorizontal, s32 burstVertical, s32 playerIndex, s32 score) {
    for (s32 i = 0; i < 10; i++) {
        if (!mBursts[i].mIsActive) {
            mBursts[i].mPosX = burstHorizontal;
            mBursts[i].mPosY = burstVertical;
            mBursts[i].mIsActive = 1;
            mBursts[i].mIsShown = 1;
            mBursts[i].mImageShownFrames = 0;
            mBursts[i].mImageIndex = 0;
            mBursts[i].mPlayerIndex = playerIndex;
            mBursts[i].mScore = score;
            return;
        }
    }
}

const s32 gMultiScoreBySentAwayCount[4] = {0x64, 0xc8, 0x190, 0x320};
const s32 gSweepRowPosYs[8] = {-0xb0, -0x90, -0x50, -0x30, 0x10, 0x30, 0x70, 0x90};

void UnkStruct_020f0ae8::AdvanceBurstsThenAddScore() {
    for (s32 i = 0; i < 10; i++) {
        if (mBursts[i].mIsActive) {
            mBursts[i].mImageShownFrames++;
            if (mBursts[i].mImageShownFrames >= 6) {
                mBursts[i].mImageShownFrames = 0;
                mBursts[i].mImageIndex++;
                if ((s32) mBursts[i].mImageIndex >= 5) {
                    mBursts[i].mIsShown = 0;
                    mBursts[i].mIsActive = 0;
                    if (mBursts[i].mScore) {
                        AddToCounterIfLive(mBursts[i].mPlayerIndex, (s16) mBursts[i].mScore);
                        AddScorePopup(mBursts[i].mPosX, mBursts[i].mPosY, mBursts[i].mScore, mBursts[i].mPlayerIndex);
                    }
                }
            }
        }
    }
}

void UnkStruct_020f0ae8::DrawBursts() {
    for (s32 i = 0; i < 10; i++) {
        if (mBursts[i].mIsShown) {
            s32 drawVertical = mBursts[i].mPosY;
            s32 drawHorizontal = mBursts[i].mPosX;
            u8 imageIndex = mBursts[i].mImageIndex;
            drawVertical >>= 12;
            drawHorizontal >>= 12;
            if (data_020887f0) {
                drawVertical = -(drawVertical + 32);
                drawHorizontal = 256 - drawHorizontal;
            }
            DrawEntriesOnBoth(data_ov127_020b3160[imageIndex], drawHorizontal, drawVertical, -1, -1);
        }
    }
}

void UnkStruct_020f0ae8::ClearFlyers() {
    for (s32 i = 0; i < 10; i++) {
        mFlyers[i].mIsActive = 0;
        mFlyers[i].mState = 0;
        mFlyers[i].mStep = 0;
        mFlyers[i].mIsShown = 0;
    }
}

void UnkStruct_020f0ae8::StartFlyerWhenBelowLimit() {
    if (mFlyerTimer) {
        mFlyerTimer--;
        return;
    }
    s32 activeCount = 0;
    for (s32 i = 0; i < 10; i++) {
        if (mFlyers[i].mIsActive) {
            activeCount++;
        }
    }
    s32 limit;
    if (mSecondsRemaining >= 30) {
        limit = 2;
    } else if (mSecondsRemaining >= 20) {
        limit = 3;
    } else {
        limit = 4;
    }
    if (activeCount >= limit) {
        return;
    }
    for (s32 i = 0; i < 10; i++) {
        if (!mFlyers[i].mIsActive) {
            mFlyers[i].mIsShown = 0;
            mFlyers[i].mIsActive = 1;
            mFlyers[i].mState = 0;
            mFlyers[i].mStep = 0;
            mFlyers[i].mUnk_18 = 0;
            mFlyerTimer = 32;
            u8 bonusIndex = 255;
            s32 randomValue = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 10 >> 15;
            if (randomValue == 1 || randomValue == 8) {
                bonusIndex = AddBonus(i);
            }
            mFlyers[i].mBonusIndex = bonusIndex;
            return;
        }
    }
}

void UnkStruct_020f0ae8::AdvanceFlyers() {
    for (s32 i = 0; i < 10; i++) {
        if (mFlyers[i].mIsActive) {
            (this->*gMultiFlyerStateAdvanceFuncs[mFlyers[i].mState])(i);
            RemoveFlyerAndAddBurstIfShotNear(i);
        }
    }
}

void UnkStruct_020f0ae8::DrawFlyers() {
    s32 imageIndex;
    for (s32 i = 0; i < 10; i++) {
        if (mFlyers[i].mIsShown) {
            u8 direction = mFlyers[i].mDirection;
            s32 drawVertical = mFlyers[i].mPosY;
            s32 drawHorizontal = mFlyers[i].mPosX;
            drawVertical >>= 12;
            drawHorizontal >>= 12;
            imageIndex = direction + 2;
            if (data_020887f0) {
                drawVertical = -(drawVertical + 32);
                drawHorizontal = 256 - drawHorizontal;
            }
            DrawEntriesOnBoth(data_ov127_020b3f60[imageIndex], drawHorizontal, drawVertical, -1, -1);
        }
    }
}

void UnkStruct_020f0ae8::RemoveFlyerAndAddBurstIfShotNear(s32 flyerIndex) {
    if (!mFlyers[flyerIndex].mState) {
        return;
    }
    if (!mFlyers[flyerIndex].mStep) {
        return;
    }
    for (s32 i = 0; i < 48; i++) {
        if (!mShots[i].mIsActive) {
            continue;
        }
        if (mShots[i].mState < 2) {
            continue;
        }
        s32 horizontalDifference = mFlyers[flyerIndex].mPosX - mShots[i].mPosX >> 12;
        s32 verticalDifference = mFlyers[flyerIndex].mPosY - mShots[i].mPosY >> 12;
        if (ComputeSquareRoot(horizontalDifference * horizontalDifference + verticalDifference * verticalDifference) >
            24) {
            continue;
        }
        s32 sentAwayCount = mShots[i].mSentAwayCount;
        if (sentAwayCount >= 3) {
            sentAwayCount = 3;
        }
        AddBurst(mFlyers[flyerIndex].mPosX, mFlyers[flyerIndex].mPosY, mShots[i].mPlayerIndex,
                 gMultiScoreBySentAwayCount[sentAwayCount]);
        mFlyers[flyerIndex].mIsShown = 0;
        mFlyers[flyerIndex].mIsActive = 0;
        mFlyerMarkers[mFlyers[flyerIndex].mMarkerIndex].mIsActive = 0;
        mFlyerMarkers[mFlyers[flyerIndex].mMarkerIndex].mIsShown = 0;
        u8 shotPlayerIndex = mShots[i].mPlayerIndex;
        if (shotPlayerIndex && data_020887f0 || !shotPlayerIndex && !data_020887f0) {
            if (mFlyers[flyerIndex].mBonusIndex == 255) {
                s32 soundOffset = mShots[i].mSentAwayCount;
                if (soundOffset >= 4) {
                    soundOffset = 4;
                }
                func_ov130_021232a8(soundOffset + 223);
            }
        } else if (mFlyers[flyerIndex].mBonusIndex == 255) {
            func_ov130_021232a8(228);
        }
        mShots[i].mSentAwayCount++;
        StartBonusFloatAway(flyerIndex, mFlyers[flyerIndex].mBonusIndex);
        return;
    }
}

void UnkStruct_020f0ae8::EnterRandomPatternState(s32 flyerIndex) {
    u32 randomValue = AdvanceRandomAndSetCaller();
    u8 bonusIndex = mFlyers[flyerIndex].mBonusIndex;
    s32 pattern = ((randomValue >> 16 & 0x7fff) * 3 >> 15) + 1;
    if (bonusIndex != 255 && pattern == 1) {
        pattern = ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 2 >> 15) + 2;
    }
    mFlyers[flyerIndex].mState = pattern;
}

void UnkStruct_020f0ae8::AdvanceSweep(s32 flyerIndex) {
    (this->*gMultiFlyerSweepStepAdvanceFuncs[mFlyers[flyerIndex].mStep])(flyerIndex);
}

void UnkStruct_020f0ae8::StartSweep(u8 flyerIndex) {
    u32 sideFlag = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 2 >> 15;
    mFlyers[flyerIndex].mDirection = sideFlag;
    if (sideFlag) {
        mFlyers[flyerIndex].mIsShown = 1;
        mFlyers[flyerIndex].mPosX = -0x10000;
        mFlyers[flyerIndex].mVelocityX = 1024;
    } else {
        mFlyers[flyerIndex].mIsShown = 1;
        mFlyers[flyerIndex].mPosX = 0x110000;
        mFlyers[flyerIndex].mVelocityX = -1024;
    }
    mFlyers[flyerIndex].mPosY = gSweepRowPosYs[(AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 8 >> 15] << 12;
    mFlyers[flyerIndex].mRepeatsRemaining = ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 3 >> 15) + 2;
    mFlyers[flyerIndex].mStep = 1;
    u8 markerIndex = AddFlyerMarker(flyerIndex);
    if (markerIndex != 255) {
        mFlyers[flyerIndex].mMarkerIndex = markerIndex;
    }
}

void UnkStruct_020f0ae8::AdvanceSweepMove(s32 flyerIndex) {
    if (mFlyers[flyerIndex].mBonusIndex != 255) {
        mFlyers[flyerIndex].mUnk_18 = func_ov130_02123120(mFlyers[flyerIndex].mUnk_18, 1, 222, 4, 0, 0,
                                                          func_ov130_02123200(mFlyers[flyerIndex].mPosX), 0);
    }
    mFlyers[flyerIndex].mPosX += mFlyers[flyerIndex].mVelocityX;
    s32 *fixedPosPtr = &mFlyers[flyerIndex].mPosX;
    s32 horizontalPos = mFlyers[flyerIndex].mPosX >> 12;
    s32 speedLimit = 8192;
    if (mSecondsRemaining >= 30) {
        speedLimit = 6144;
    }
    s32 *velocityPtr = &mFlyers[flyerIndex].mVelocityX;
    u8 *directionPtr = &mFlyers[flyerIndex].mDirection;
    if (mFlyers[flyerIndex].mDirection) {
        if (horizontalPos >= 192) {
            if (*velocityPtr >= speedLimit >> 1) {
                *velocityPtr -= 128;
            }
        } else if (*velocityPtr <= speedLimit) {
            *velocityPtr += 512;
        }
        if (horizontalPos < 240) {
            return;
        }
        if (mFlyers[flyerIndex].mRepeatsRemaining && mSecondsRemaining) {
            *fixedPosPtr = 0xf0000;
            *velocityPtr = 0;
            *directionPtr ^= 1;
            mFlyers[flyerIndex].mTimer = ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 8 >> 15) * 2 + 16;
            mFlyers[flyerIndex].mStep = 2;
            return;
        }
        mFlyers[flyerIndex].mStep = 3;
        return;
    }
    if (horizontalPos <= 64) {
        if (*velocityPtr < -(speedLimit >> 1)) {
            *velocityPtr += 128;
        }
    } else if (*velocityPtr >= -speedLimit) {
        *velocityPtr -= 512;
    }
    if (horizontalPos > 16) {
        return;
    }
    if (mFlyers[flyerIndex].mRepeatsRemaining && mSecondsRemaining) {
        *fixedPosPtr = 0x10000;
        *velocityPtr = 0;
        *directionPtr ^= 1;
        mFlyers[flyerIndex].mTimer = ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 8 >> 15) * 2 + 16;
        mFlyers[flyerIndex].mStep = 2;
        return;
    }
    mFlyers[flyerIndex].mStep = 3;
}

void UnkStruct_020f0ae8::AdvanceSweepPause(s32 flyerIndex) {
    u16 *timerPtr = &mFlyers[flyerIndex].mTimer;
    if (*timerPtr) {
        *timerPtr = *timerPtr - 1;
        if ((s16) *timerPtr < 0) {
            *timerPtr = 0;
        }
    } else {
        mFlyers[flyerIndex].mStep = 1;
        mFlyers[flyerIndex].mRepeatsRemaining--;
    }
}

void UnkStruct_020f0ae8::AdvanceSweepUntilOffScreen(s32 flyerIndex) {
    u8 *bonusIndexPtr = &mFlyers[flyerIndex].mBonusIndex;
    if (*bonusIndexPtr != 255) {
        mFlyers[flyerIndex].mUnk_18 = func_ov130_02123120(mFlyers[flyerIndex].mUnk_18, 1, 222, 4, 0, 0,
                                                          func_ov130_02123200(mFlyers[flyerIndex].mPosX), 0);
    }
    mFlyers[flyerIndex].mPosX += mFlyers[flyerIndex].mVelocityX;
    s32 horizontalPos = mFlyers[flyerIndex].mPosX >> 12;
    if (horizontalPos < 272 && horizontalPos > -16) {
        return;
    }
    mFlyers[flyerIndex].mIsActive = 0;
    mFlyers[flyerIndex].mIsShown = 0;
    mFlyerMarkers[mFlyers[flyerIndex].mMarkerIndex].mIsActive = 0;
    mFlyerMarkers[mFlyers[flyerIndex].mMarkerIndex].mIsShown = 0;
    RemoveBonusOfFlyer(flyerIndex, *bonusIndexPtr);
}

void UnkStruct_020f0ae8::AdvanceOrbit(s32 flyerIndex) {
    if (mFlyers[flyerIndex].mBonusIndex != 255) {
        mFlyers[flyerIndex].mUnk_18 = func_ov130_02123120(mFlyers[flyerIndex].mUnk_18, 1, 222, 4, 0, 0,
                                                          func_ov130_02123200(mFlyers[flyerIndex].mPosX), 0);
    }
    (this->*gMultiFlyerOrbitStepAdvanceFuncs[mFlyers[flyerIndex].mStep])(flyerIndex);
    if (mFlyers[flyerIndex].mPosX >> 12 >= 128) {
        mFlyers[flyerIndex].mDirection = 0;
    } else {
        mFlyers[flyerIndex].mDirection = 1;
    }
}

void UnkStruct_020f0ae8::StartOrbit(u8 flyerIndex) {
    u32 sideFlag = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 2 >> 15;
    s32 angleStepMagnitude = 192;
    if (mSecondsRemaining >= 30) {
        angleStepMagnitude = 128;
    }
    if (sideFlag) {
        if (mFlyers[flyerIndex].mBonusIndex != 255) {
            func_ov130_021232a8(220);
        }
        mFlyers[flyerIndex].mPosX = -0x10000;
        mFlyers[flyerIndex].mAngle = 0x8000;
        mFlyers[flyerIndex].mAngleStep = -angleStepMagnitude;
    } else {
        if (mFlyers[flyerIndex].mBonusIndex != 255) {
            func_ov130_021232a8(221);
        }
        mFlyers[flyerIndex].mPosX = 0x110000;
        mFlyers[flyerIndex].mAngle = 0;
        mFlyers[flyerIndex].mAngleStep = angleStepMagnitude;
    }
    if ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 2 >> 15) {
        mFlyers[flyerIndex].mCenterPosY = 0x40000;
    } else {
        mFlyers[flyerIndex].mCenterPosY = -0x60000;
    }
    mFlyers[flyerIndex].mAmplitude = 0x90000;
    mFlyers[flyerIndex].mRepeatsRemaining = ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 4 >> 15) + 1;
    mFlyers[flyerIndex].mStep = 1;
    mFlyers[flyerIndex].mIsShown = 1;
    u8 markerIndex = AddFlyerMarker(flyerIndex);
    if (markerIndex != 255) {
        mFlyers[flyerIndex].mMarkerIndex = markerIndex;
    }
}

void UnkStruct_020f0ae8::AdvanceOrbitUntilRepeatsEnd(s32 flyerIndex) {
    s32 *amplitudePtr = &mFlyers[flyerIndex].mAmplitude;
    s32 cosineIndex;
    s32 sineIndex;
    s32 verticalOffset;
    if (*amplitudePtr > 0x70000) {
        *amplitudePtr -= 1024;
    }
    mFlyers[flyerIndex].mAngle += mFlyers[flyerIndex].mAngleStep;
    cosineIndex = (mFlyers[flyerIndex].mAngle >> 4) * 2 + 1;
    mFlyers[flyerIndex].mPosX =
        (s32) ((s64) data_02080304[cosineIndex] * mFlyers[flyerIndex].mAmplitude + 0x800 >> 12) + 0x80000;
    sineIndex = (mFlyers[flyerIndex].mAngle >> 4) * 2;
    verticalOffset = (s32) ((s64) (*((&data_02080304[sineIndex]))) * mFlyers[flyerIndex].mAmplitude + 0x800 >> 12) * 3;
    mFlyers[flyerIndex].mPosY = mFlyers[flyerIndex].mCenterPosY + (verticalOffset >> 2);
    u32 completionAngle = 0;
    if ((s16) mFlyers[flyerIndex].mAngleStep < 0) {
        completionAngle = 0x8000;
    }
    u16 *anglePtr = &mFlyers[flyerIndex].mAngle;
    if (completionAngle != *anglePtr) {
        return;
    }
    u8 *repeatsRemainingPtr = &mFlyers[flyerIndex].mRepeatsRemaining;
    *repeatsRemainingPtr = *repeatsRemainingPtr - 1;
    if (*repeatsRemainingPtr == 0) {
        mFlyers[flyerIndex].mStep = 2;
    }
}

void UnkStruct_020f0ae8::AdvanceOrbitUntilOffScreen(s32 flyerIndex) {
    s32 *amplitudePtr = &mFlyers[flyerIndex].mAmplitude;
    u32 cosineIndex;
    s16 sineValue;
    s32 verticalOffset;
    if (*amplitudePtr < 0x90000) {
        *amplitudePtr += 1024;
    }
    mFlyers[flyerIndex].mAngle += mFlyers[flyerIndex].mAngleStep;
    cosineIndex = (mFlyers[flyerIndex].mAngle >> 4) * 2 + 1;
    mFlyers[flyerIndex].mPosX =
        (s32) ((s64) data_02080304[cosineIndex] * mFlyers[flyerIndex].mAmplitude + 0x800 >> 12) + 0x80000;
    sineValue = data_02080304[(mFlyers[flyerIndex].mAngle >> 4) * 2];
    verticalOffset = (s32) ((s64) sineValue * mFlyers[flyerIndex].mAmplitude + 0x800 >> 12) * 3 >> 2;
    mFlyers[flyerIndex].mPosY = mFlyers[flyerIndex].mCenterPosY + verticalOffset;
    s32 horizontalPos = mFlyers[flyerIndex].mPosX >> 12;
    if (horizontalPos < 272 && horizontalPos > -16) {
        return;
    }
    RemoveBonusOfFlyer(flyerIndex, mFlyers[flyerIndex].mBonusIndex);
    mFlyers[flyerIndex].mIsActive = 0;
    mFlyers[flyerIndex].mIsShown = 0;
    mFlyerMarkers[mFlyers[flyerIndex].mMarkerIndex].mIsActive = 0;
    mFlyerMarkers[mFlyers[flyerIndex].mMarkerIndex].mIsShown = 0;
}

void UnkStruct_020f0ae8::AdvanceWave(s32 flyerIndex) {
    if (mFlyers[flyerIndex].mBonusIndex != 255) {
        mFlyers[flyerIndex].mUnk_18 = func_ov130_02123120(mFlyers[flyerIndex].mUnk_18, 1, 222, 4, 0, 0,
                                                          func_ov130_02123200(mFlyers[flyerIndex].mPosX), 0);
    }
    (this->*gMultiFlyerWaveStepAdvanceFuncs[mFlyers[flyerIndex].mStep])(flyerIndex);
}

void UnkStruct_020f0ae8::StartWave(u8 flyerIndex) {
    u32 sideFlag = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 2 >> 15;
    mFlyers[flyerIndex].mDirection = sideFlag;
    if (sideFlag) {
        mFlyers[flyerIndex].mPosX = -0x10000;
        mFlyers[flyerIndex].mVelocityX = 0x1000;
        if (mFlyers[flyerIndex].mBonusIndex != 255) {
            func_ov130_021232a8(220);
        }
    } else {
        mFlyers[flyerIndex].mPosX = 0x110000;
        mFlyers[flyerIndex].mVelocityX = -0x1000;
        if (mFlyers[flyerIndex].mBonusIndex != 255) {
            func_ov130_021232a8(221);
        }
    }
    mFlyers[flyerIndex].mIsShown = 1;
    mFlyers[flyerIndex].mStep = 1;
    mFlyers[flyerIndex].mAngle = ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 16 >> 15) << 12;
    if (mSecondsRemaining >= 30) {
        mFlyers[flyerIndex].mAngleStep = 128;
    } else {
        mFlyers[flyerIndex].mAngleStep = 192;
    }
    mFlyers[flyerIndex].mAmplitude = 0x90000;
    u8 markerIndex = AddFlyerMarker(flyerIndex);
    if (markerIndex != 255) {
        mFlyers[flyerIndex].mMarkerIndex = markerIndex;
    }
}

void UnkStruct_020f0ae8::AdvanceWaveUntilOffScreen(s32 flyerIndex) {
    u16 *anglePtr = &mFlyers[flyerIndex].mAngle;
    s32 sineValue;
    *anglePtr += mFlyers[flyerIndex].mAngleStep;
    mFlyers[flyerIndex].mPosX += mFlyers[flyerIndex].mVelocityX;
    sineValue = data_02080304[(*anglePtr >> 4) * 2];
    mFlyers[flyerIndex].mPosY = (s32) ((s64) mFlyers[flyerIndex].mAmplitude * sineValue + 0x800 >> 12) - 0x10000;
    s32 horizontalPos = mFlyers[flyerIndex].mPosX >> 12;
    if (mFlyers[flyerIndex].mDirection) {
        if (horizontalPos >= 272) {
            mFlyers[flyerIndex].mStep = 2;
        }
    } else if (horizontalPos <= -16) {
        mFlyers[flyerIndex].mStep = 2;
    }
}

void UnkStruct_020f0ae8::RemoveFlyer(s32 flyerIndex) {
    RemoveBonusOfFlyer(flyerIndex, mFlyers[flyerIndex].mBonusIndex);
    mFlyers[flyerIndex].mIsActive = 0;
    mFlyers[flyerIndex].mIsShown = 0;
    mFlyerMarkers[mFlyers[flyerIndex].mMarkerIndex].mIsActive = 0;
    mFlyerMarkers[mFlyers[flyerIndex].mMarkerIndex].mIsShown = 0;
}

void UnkStruct_020f0ae8::ResetCountdown() {
    mSecondsRemaining = 40;
    mSecondFrames = 0;
    mIsCountdownShown = 0;
    mIsCountdownStarted = 0;
}

void UnkStruct_020f0ae8::StartCountdown() {
    mIsCountdownStarted = 1;
    mIsCountdownShown = 1;
}

void UnkStruct_020f0ae8::AdvanceSecondsRemaining() {
    if (!mIsCountdownStarted) {
        return;
    }
    mSecondFrames++;
    if (mSecondFrames < 60) {
        return;
    }
    mSecondFrames = 0;
    mSecondsRemaining--;
    if ((s32) mSecondsRemaining <= 0) {
        mSecondsRemaining = 0;
        mIsCountdownStarted = 0;
    }
    s32 seconds = mSecondsRemaining;
    if (seconds >= 11) {
        return;
    }
    if (seconds >= 7) {
        func_ov130_021232a8(69);
    } else if (seconds >= 4) {
        func_ov130_021232a8(68);
    } else if (seconds >= 1) {
        func_ov130_021232a8(67);
    } else {
        func_ov130_021232a8(70);
    }
}

void UnkStruct_020f0ae8::DrawSecondsRemaining() {
    if (!mIsCountdownShown) {
        return;
    }
    s32 layerOffset = GetScreenGap();
    s32 drawVertical = (*(s32 *) ((u8 *) &mEntriesAndCounters + 0xc) >> 12) - 184 - layerOffset;
    DrawMatrixEntryOnBothAsIs(data_ov129_0211bc44[3], 128, drawVertical, 0);
    DrawNumberByDivision(128, drawVertical + 16, mSecondsRemaining, -1, 0, 0, 0);
}

void UnkStruct_020f0ae8::ClearBonuses() {
    for (s32 i = 0; i < 8; i++) {
        mBonuses[i].mIsActive = 0;
        mBonuses[i].mIsShown = 0;
        mBonuses[i].mState = 0;
    }
}

u8 UnkStruct_020f0ae8::AddBonus(s32 flyerIndex) {
    for (s32 i = 0; i < 8; i++) {
        if (!mBonuses[i].mIsActive) {
            mBonuses[i].mIsActive = 1;
            mBonuses[i].mIsShown = 0;
            mBonuses[i].mState = 0;
            mBonuses[i].mFlyerIndex = flyerIndex;
            return i;
        }
    }
    return 255;
}

void UnkStruct_020f0ae8::AdvanceBonuses() {
    for (s32 i = 0; i < 8; i++) {
        if (mBonuses[i].mIsActive) {
            (this->*gMultiBonusStateAdvanceFuncs[mBonuses[i].mState])(i);
        }
    }
}

void UnkStruct_020f0ae8::DrawBonuses() {
    for (s32 i = 0; i < 8; i++) {
        if (mBonuses[i].mIsShown) {
            s32 drawHorizontal = mBonuses[i].mPosX >> 12;
            s32 drawVertical = mBonuses[i].mPosY >> 12;
            if (data_020887f0) {
                drawHorizontal = 256 - drawHorizontal;
                drawVertical = -(drawVertical + 32);
            }
            DrawEntriesOnBoth(gBonusImage, drawHorizontal, drawVertical, -1, -1);
        }
    }
}

static inline Unk020f0ae8Fn func_ov129_020f2130_inline();
static inline Unk020f0ae8Fn func_ov129_020f46a4_inline();
static inline Unk020f0ae8Fn func_ov129_020f2d80_inline();
static inline Unk020f0ae8Fn func_ov129_020f4038_inline();
static inline Unk020f0ae8Fn func_ov129_020f2360_inline();
static inline Unk020f0ae8Fn func_ov129_020f2c50_inline();

static inline Unk020f0ae8Fn func_ov129_020f254c_inline() {
    return &UnkStruct_020f0ae8::AdvanceOrbitUntilRepeatsEnd;
}

static inline Unk020f0ae8Fn func_ov129_020f44f8_inline() {
    return &UnkStruct_020f0ae8::AdvanceFlightThenEnterRemove;
}

static inline Unk020f0ae8Fn func_ov129_020f2198_inline() {
    return &UnkStruct_020f0ae8::AdvanceWaveUntilOffScreen;
}

static inline Unk020f0ae8Fn func_ov129_020f4128_inline() {
    return &UnkStruct_020f0ae8::AdvanceDragThenLaunchOnRelease;
}

Unk020f0ae8Fn gMultiShotStateAdvanceFuncs[4] = {func_ov129_020f4038_inline(), func_ov129_020f4128_inline(),
                                                func_ov129_020f44f8_inline(), func_ov129_020f46a4_inline()};

static inline Unk020f0ae8Fn func_ov129_020f2d38_inline() {
    return &UnkStruct_020f0ae8::AdvanceSweep;
}

static inline Unk020f0ae8Fn func_ov129_020f27c4_inline() {
    return &UnkStruct_020f0ae8::AdvanceOrbit;
}

static inline Unk020f0ae8Fn func_ov129_020f2408_inline() {
    return &UnkStruct_020f0ae8::AdvanceOrbitUntilOffScreen;
}

static inline Unk020f0ae8Fn func_ov129_020f1c68_inline() {
    return &UnkStruct_020f0ae8::ShowAndEnterFollowState;
}

Unk020f0ae8Fn gMultiFlyerStateAdvanceFuncs[4] = {func_ov129_020f2d80_inline(), func_ov129_020f2d38_inline(),
                                                 func_ov129_020f27c4_inline(), func_ov129_020f2360_inline()};

static inline Unk020f0ae8Fn func_ov129_020f29fc_inline() {
    return &UnkStruct_020f0ae8::AdvanceSweepMove;
}

static inline Unk020f0ae8Fn func_ov129_020f2994_inline() {
    return &UnkStruct_020f0ae8::AdvanceSweepPause;
}

static inline Unk020f0ae8Fn func_ov129_020f288c_inline() {
    return &UnkStruct_020f0ae8::AdvanceSweepUntilOffScreen;
}

static inline Unk020f0ae8Fn func_ov129_020f1a50_inline() {
    return &UnkStruct_020f0ae8::AdvanceFloatAwayThenAddBonus;
}

Unk020f0ae8Fn gMultiFlyerSweepStepAdvanceFuncs[4] = {func_ov129_020f2c50_inline(), func_ov129_020f29fc_inline(),
                                                     func_ov129_020f2994_inline(), func_ov129_020f288c_inline()};

static inline Unk020f0ae8Fn func_ov129_020f2c50_inline() {
    return (Unk020f0ae8Fn) &UnkStruct_020f0ae8::StartSweep;
}

static inline Unk020f0ae8Fn func_ov129_020f2674_inline() {
    return (Unk020f0ae8Fn) &UnkStruct_020f0ae8::StartOrbit;
}

static inline Unk020f0ae8Fn func_ov129_020f2d80_inline() {
    return &UnkStruct_020f0ae8::EnterRandomPatternState;
}

Unk020f0ae8Fn gMultiFlyerOrbitStepAdvanceFuncs[3] = {func_ov129_020f2674_inline(), func_ov129_020f254c_inline(),
                                                     func_ov129_020f2408_inline()};

static inline Unk020f0ae8Fn func_ov129_020f1700_inline() {
    return &UnkStruct_020f0ae8::func_ov129_020f1700;
}

static inline Unk020f0ae8Fn func_ov129_020f225c_inline() {
    return (Unk020f0ae8Fn) &UnkStruct_020f0ae8::StartWave;
}

static inline Unk020f0ae8Fn func_ov129_020f46a4_inline() {
    return &UnkStruct_020f0ae8::RemoveShot;
}

Unk020f0ae8Fn gMultiFlyerWaveStepAdvanceFuncs[3] = {func_ov129_020f225c_inline(), func_ov129_020f2198_inline(),
                                                    func_ov129_020f2130_inline()};

static inline Unk020f0ae8Fn func_ov129_020f4038_inline() {
    return &UnkStruct_020f0ae8::AdvanceUntilGrabbedThenEnterDrag;
}

static inline Unk020f0ae8Fn func_ov129_020f1c20_inline() {
    return &UnkStruct_020f0ae8::AdvanceFollowFlyer;
}

static inline Unk020f0ae8Fn func_ov129_020f1770_inline() {
    return &UnkStruct_020f0ae8::FollowFlyerAndRefreshTilt;
}

Unk020f0ae8Fn gMultiBonusStateAdvanceFuncs[3] = {func_ov129_020f1c68_inline(), func_ov129_020f1c20_inline(),
                                                 func_ov129_020f1a50_inline()};

static inline Unk020f0ae8Fn func_ov129_020f2130_inline() {
    return &UnkStruct_020f0ae8::RemoveFlyer;
}

static inline Unk020f0ae8Fn func_ov129_020f2360_inline() {
    return &UnkStruct_020f0ae8::AdvanceWave;
}

Unk020f0ae8Fn gMultiFlyerMarkerStateAdvanceFuncs[2] = {func_ov129_020f1770_inline(), func_ov129_020f1700_inline()};

const u8 gContactSparkImageIndices[4] = {2, 0, 1, 2};
const u16 gContactSparkImageFrameCounts[4] = {8, 3, 2, 2};
const u8 gBonusPuffImageIndices[8] = {2, 0, 1, 3, 6, 4, 5, 7};
const u8 gBonusSparkImageIndices[20] = {0, 1, 2, 3, 0, 1, 6, 7, 4, 5, 6, 7, 4, 5, 8, 9, 0xa, 0xb, 9, 0xb};
const s32 gBonusSparkVelocityXs[5] = {-0x2000, -0x1000, 0, 0x1000, 0x2000};
const s32 gBonusSparkVelocityYs[5] = {0x3000, 0x3800, 0x4000, 0x3800, 0x3000};

void UnkStruct_020f0ae8::RemoveBonusOfFlyer(s32 flyerIndex, s32 bonusIndex) {
    if (bonusIndex == 255) {
        return;
    }
    if (mBonuses[bonusIndex].mIsActive == 0) {
        return;
    }
    if (flyerIndex == mBonuses[bonusIndex].mFlyerIndex) {
        mBonuses[bonusIndex].mIsActive = 0;
        mBonuses[bonusIndex].mIsShown = 0;
    }
}

void UnkStruct_020f0ae8::StartBonusFloatAway(s32 flyerIndex, s32 bonusIndex) {
    if (bonusIndex == 255) {
        return;
    }
    if (mBonuses[bonusIndex].mIsActive == 0) {
        return;
    }
    if (flyerIndex != mBonuses[bonusIndex].mFlyerIndex) {
        return;
    }
    if (mBonuses[bonusIndex].mState != 1) {
        return;
    }
    mBonuses[bonusIndex].mState = 2;
    mBonuses[bonusIndex].mFlyerIndex = 255;
    mBonuses[bonusIndex].mPuffFrames = 0;
    mBonuses[bonusIndex].mUnk_0c = mBonuses[bonusIndex].mPosX;
    mBonuses[bonusIndex].mUnk_10 = mBonuses[bonusIndex].mPosY;
    if ((mBonuses[bonusIndex].mPosY >> 12) < -16) {
        mBonuses[bonusIndex].mVelocityY = -256;
        if (data_020887f0 & 1) {
            func_ov130_021232a8(229);
        } else {
            func_ov130_021232a8(230);
        }
    } else {
        mBonuses[bonusIndex].mVelocityY = 256;
        if (data_020887f0 & 1) {
            func_ov130_021232a8(230);
        } else {
            func_ov130_021232a8(229);
        }
    }
}

void UnkStruct_020f0ae8::ShowAndEnterFollowState(s32 bonusIndex) {
    mBonuses[bonusIndex].mPosX = mFlyers[mBonuses[bonusIndex].mFlyerIndex].mPosX;
    mBonuses[bonusIndex].mPosY = mFlyers[mBonuses[bonusIndex].mFlyerIndex].mPosY;
    mBonuses[bonusIndex].mIsShown = 1;
    mBonuses[bonusIndex].mState = 1;
}

void UnkStruct_020f0ae8::AdvanceFollowFlyer(s32 bonusIndex) {
    mBonuses[bonusIndex].mPosX = mFlyers[mBonuses[bonusIndex].mFlyerIndex].mPosX;
    mBonuses[bonusIndex].mPosY = mFlyers[mBonuses[bonusIndex].mFlyerIndex].mPosY;
}

void UnkStruct_020f0ae8::AdvanceFloatAwayThenAddBonus(s32 bonusIndex) {
    mBonuses[bonusIndex].mPuffFrames++;
    if (mBonuses[bonusIndex].mPuffFrames >= 4) {
        mBonuses[bonusIndex].mPuffFrames = 0;
        AddBonusPuff(bonusIndex);
    }
    s32 verticalSpeed = mBonuses[bonusIndex].mVelocityY;
    if (verticalSpeed < 0) {
        if (verticalSpeed > -0x3000) {
            verticalSpeed -= 0x80;
        }
    } else if (verticalSpeed < 0x3000) {
        verticalSpeed += 0x80;
    }
    mBonuses[bonusIndex].mVelocityY = verticalSpeed;
    mBonuses[bonusIndex].mPosY += mBonuses[bonusIndex].mVelocityY;
    s32 verticalPos = mBonuses[bonusIndex].mPosY >> 12;
    s32 exitSide = 0;
    if (verticalSpeed < 0) {
        if (verticalPos <= -256) {
            mBonuses[bonusIndex].mIsActive = 0;
            mBonuses[bonusIndex].mIsShown = 0;
            exitSide = 1;
        }
    } else if (verticalPos >= 224) {
        mBonuses[bonusIndex].mIsActive = 0;
        mBonuses[bonusIndex].mIsShown = 0;
        exitSide = 2;
    }
    if (exitSide == 0) {
        return;
    }
    if (mState != 1) {
        return;
    }
    if (exitSide & 1) {
        AddToCounterIfLive(1, 1000);
        AddToCounterIfLive(3, 1000);
        AddScorePopup(mBonuses[bonusIndex].mPosX, mBonuses[bonusIndex].mPosY, 1000, 1);
    } else {
        AddToCounterIfLive(0, 1000);
        AddToCounterIfLive(2, 1000);
        AddScorePopup(mBonuses[bonusIndex].mPosX, mBonuses[bonusIndex].mPosY, 1000, 0);
    }
    if (data_020887f0 != 0) {
        func_ov130_021232a8(231);
    }
    AddBonusSparks(bonusIndex);
}

void UnkStruct_020f0ae8::ResetBackgroundScroll() {
    mBackgroundScroll = 0;
    if (data_020887f0 & 1) {
        mBackgroundScrollPerCall = 0x800;
    } else {
        mBackgroundScrollPerCall = -0x800;
    }
}

void UnkStruct_020f0ae8::AdvanceBackgroundScroll() {
    mBackgroundScroll += mBackgroundScrollPerCall;
    s32 scrollOffset = 0x1ff & (mBackgroundScroll >> 12);
    reg_G2_BG0OFS = scrollOffset;
    reg_G2S_DB_BG0OFS = scrollOffset;
}

void UnkStruct_020f0ae8::ClearFlyerMarkers() {
    s32 i;
    for (i = 0; i < 10; i++) {
        mFlyerMarkers[i].mIsActive = 0;
        mFlyerMarkers[i].mIsShown = 0;
    }
}

u8 UnkStruct_020f0ae8::AddFlyerMarker(u8 flyerIndex) {
    u8 markerIndex = 255;
    s32 i;
    for (i = 0; i < 10; i++) {
        if (mFlyerMarkers[i].mIsActive == 0) {
            mFlyerMarkers[i].mIsActive = 1;
            mFlyerMarkers[i].mFlyerIndex = flyerIndex;
            mFlyerMarkers[i].mAngle = 0x1800;
            mFlyerMarkers[i].mState = 0;
            mFlyerMarkers[i].mTiltEaseState = 0;
            mFlyerMarkers[i].mIsShown = 0;
            markerIndex = i;
            break;
        }
    }
    return markerIndex;
}

void UnkStruct_020f0ae8::AdvanceFlyerMarkers() {
    s32 i;
    for (i = 0; i < 10; i++) {
        if (mFlyerMarkers[i].mIsActive != 0) {
            (this->*gMultiFlyerMarkerStateAdvanceFuncs[mFlyerMarkers[i].mState])(i);
            if (mFlyerMarkers[i].mIsShown == 0) {
                mFlyerMarkers[i].mIsShown = 1;
            }
        }
    }
}

void UnkStruct_020f0ae8::DrawFlyerMarkers() {
    for (s32 i = 0; i < 10; i++) {
        if (mFlyerMarkers[i].mIsShown != 0) {
            s32 tiltMatrix[4];
            s32 drawHorizontal = mFlyerMarkers[i].mPosX >> 12;
            s32 drawVertical = mFlyerMarkers[i].mPosY >> 12;
            data_02080304_inline4(tiltMatrix, 0, mFlyerMarkers[i].mAngle);
            if (data_020887f0 != 0) {
                drawVertical = -(drawVertical + 32);
                drawHorizontal = 256 - drawHorizontal;
            }
            DrawMatrixEntryOnBoth(data_ov127_020b3f60[4], drawHorizontal, drawVertical, -1, 0, tiltMatrix);
        }
    }
}

void UnkStruct_020f0ae8::FollowFlyerAndRefreshTilt(s32 markerIndex) {
    AdvanceTiltEase(markerIndex);
    s32 flyerIndex = mFlyerMarkers[markerIndex].mFlyerIndex;
    mFlyerMarkers[markerIndex].mPosX = mFlyers[flyerIndex].mPosX;
    if (data_020887f0 != 0) {
        mFlyerMarkers[markerIndex].mPosY = mFlyers[flyerIndex].mPosY - 0x18000;
    } else {
        mFlyerMarkers[markerIndex].mPosY = mFlyers[flyerIndex].mPosY + 0x18000;
    }
    RefreshTiltEaseState(markerIndex);
}

void UnkStruct_020f0ae8::func_ov129_020f1700(s32 a) {
    AdvanceTiltEase(a);
    s32 idx = mFlyerMarkers[a].mFlyerIndex;
    mFlyerMarkers[a].mPosX = mFlyers[idx].mPosX;
    if (data_020887f0 != 0) {
        mFlyerMarkers[a].mPosY = mFlyers[idx].mPosY - 0x18000;
    } else {
        mFlyerMarkers[a].mPosY = mFlyers[idx].mPosY + 0x18000;
    }
    RefreshTiltEaseState(a);
}

void UnkStruct_020f0ae8::RefreshTiltEaseState(s32 markerIndex) {
    s32 horizontalPos;
    s32 verticalPos = mFlyerMarkers[markerIndex].mPosY >> 12;
    horizontalPos = mFlyerMarkers[markerIndex].mPosX >> 12;
    s32 tiltZone = 0;
    if (verticalPos <= -184) {
        tiltZone = 1;
    }
    if (verticalPos <= -104 && horizontalPos >= 88 && horizontalPos <= 184) {
        tiltZone = 1;
    }
    if (verticalPos >= 152) {
        tiltZone = 1;
    }
    if (verticalPos >= 72 && horizontalPos >= 88 && horizontalPos <= 184) {
        tiltZone = 1;
    }
    if (verticalPos <= 56 && verticalPos >= -88) {
        tiltZone = 2;
    }
    if (verticalPos >= -168 && verticalPos <= -88 && (horizontalPos <= 64 || horizontalPos >= 192)) {
        tiltZone = 2;
    }
    if (verticalPos <= 136 && verticalPos >= 56 && (horizontalPos <= 64 || horizontalPos >= 192)) {
        tiltZone = 2;
    }
    if (tiltZone == 1) {
        if (mFlyerMarkers[markerIndex].mAngle != 0x1000) {
            mFlyerMarkers[markerIndex].mTiltEaseState = 2;
            mFlyerMarkers[markerIndex].mState = 1;
        } else {
            mFlyerMarkers[markerIndex].mTiltEaseState = 0;
        }
    } else if (tiltZone == 2) {
        if (mFlyerMarkers[markerIndex].mAngle != 0x1800) {
            mFlyerMarkers[markerIndex].mTiltEaseState = 1;
            mFlyerMarkers[markerIndex].mState = 0;
        } else {
            mFlyerMarkers[markerIndex].mTiltEaseState = 0;
        }
    }
    if (mFlyerMarkers[markerIndex].mTiltEaseState != 0) {
        return;
    }
    if (mFlyerMarkers[markerIndex].mState == 0) {
        s32 zoneOneCount = 0;
        if (verticalPos <= -168) {
            zoneOneCount++;
        }
        if (verticalPos <= -88 && horizontalPos >= 64 && horizontalPos <= 192) {
            zoneOneCount++;
        }
        if (verticalPos >= 136) {
            zoneOneCount++;
        }
        if (verticalPos >= 56 && horizontalPos >= 64 && horizontalPos <= 192) {
            zoneOneCount++;
        }
        if (zoneOneCount != 0) {
            mFlyerMarkers[markerIndex].mTiltEaseState = 2;
        }
    }
    if (mFlyerMarkers[markerIndex].mState == 0) {
        return;
    }
    s32 zoneTwoCount = 0;
    if (verticalPos <= 72 && verticalPos >= -104) {
        zoneTwoCount++;
    }
    if (verticalPos >= -184 && verticalPos <= -104 && (horizontalPos <= 64 || horizontalPos >= 192)) {
        zoneTwoCount++;
    }
    if (verticalPos <= 152 && verticalPos >= 72 && (horizontalPos <= 64 || horizontalPos >= 192)) {
        zoneTwoCount++;
    }
    if (zoneTwoCount != 0) {
        mFlyerMarkers[markerIndex].mTiltEaseState = 1;
    }
}

void UnkStruct_020f0ae8::AdvanceTiltEase(s32 markerIndex) {
    if (mFlyerMarkers[markerIndex].mTiltEaseState == 0) {
        return;
    }
    if (mFlyerMarkers[markerIndex].mTiltEaseState == 1) {
        if (mFlyerMarkers[markerIndex].mAngle == 0x1800) {
            return;
        }
        mFlyerMarkers[markerIndex].mAngle += 224;
        if (mFlyerMarkers[markerIndex].mAngle >= 0x1800) {
            mFlyerMarkers[markerIndex].mAngle = 0x1800;
            mFlyerMarkers[markerIndex].mTiltEaseState = 3;
        }
        return;
    }
    if (mFlyerMarkers[markerIndex].mTiltEaseState != 2) {
        return;
    }
    if (mFlyerMarkers[markerIndex].mAngle == 0x1000) {
        return;
    }
    mFlyerMarkers[markerIndex].mAngle -= 224;
    if (mFlyerMarkers[markerIndex].mAngle <= 0x1000) {
        mFlyerMarkers[markerIndex].mAngle = 0x1000;
        mFlyerMarkers[markerIndex].mTiltEaseState = 3;
    }
}

void UnkStruct_020f0ae8::ClearBonusPuffs() {
    s32 i;
    for (i = 0; i < 64; i++) {
        mBonusPuffs[i].mIsActive = 0;
        mBonusPuffs[i].mUnk_12 = 0;
        mBonusPuffs[i].mUnk_11 = 0;
    }
}

void UnkStruct_020f0ae8::AdvanceBonusPuffs() {
    s32 i;
    for (i = 0; i < 64; i++) {
        if (mBonusPuffs[i].mIsActive != 0) {
            mBonusPuffs[i].mPosX += mBonusPuffs[i].mUnk_08;
            s32 v2 = 4;
            if (mBonusPuffs[i].mSequenceIndex == 0) {
                v2 = 12;
            }
            mBonusPuffs[i].mImageShownFrames++;
            if (mBonusPuffs[i].mImageShownFrames >= v2) {
                mBonusPuffs[i].mImageShownFrames = 0;
                mBonusPuffs[i].mSequenceIndex++;
                if (mBonusPuffs[i].mSequenceIndex >= 4) {
                    mBonusPuffs[i].mUnk_12 = 0;
                    mBonusPuffs[i].mIsActive = 0;
                }
            }
        }
    }
}

void UnkStruct_020f0ae8::DrawBonusPuffs() {
    s32 i;
    for (i = 0; i < 64; i++) {
        if (mBonusPuffs[i].mUnk_12 != 0) {
            s32 drawHorizontal = mBonusPuffs[i].mPosX >> 12;
            s32 drawVertical = mBonusPuffs[i].mPosY >> 12;
            if (data_020887f0 != 0) {
                drawVertical = -(drawVertical + 32);
                drawHorizontal = 256 - drawHorizontal;
            }
            DrawEntriesOnBoth(
                gBonusPuffImages[gBonusPuffImageIndices[mBonusPuffs[i].mSequenceIndex + (mBonusPuffs[i].mUnk_11 << 2)]],
                drawHorizontal, drawVertical, -1, -1);
        }
    }
}

void UnkStruct_020f0ae8::AddBonusPuff(s32 bonusIndex) {
    s32 i;
    for (i = 0; i < 64; i++) {
        if (mBonusPuffs[i].mIsActive == 0) {
            mBonusPuffs[i].mIsActive = 1;
            mBonusPuffs[i].mUnk_12 = 1;
            mBonusPuffs[i].mSequenceIndex = 0;
            mBonusPuffs[i].mImageShownFrames = 0;
            mBonusPuffs[i].mPosX = mBonuses[bonusIndex].mPosX;
            mBonusPuffs[i].mPosY = mBonuses[bonusIndex].mPosY;
            if (((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 2 >> 15) != 0) {
                mBonusPuffs[i].mUnk_08 = 1024;
                mBonusPuffs[i].mPosX += ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 16 >> 15) << 11;
            } else {
                mBonusPuffs[i].mUnk_08 = -1024;
                mBonusPuffs[i].mPosX -= ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 16 >> 15) << 11;
            }
            if (((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 2 >> 15) != 0) {
                mBonusPuffs[i].mPosY -= ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 8 >> 15) << 11;
            } else {
                mBonusPuffs[i].mPosY += ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 8 >> 15) << 11;
            }
            if (((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 8 >> 15 & 1) != 0) {
                mBonusPuffs[i].mUnk_11 = 1;
            } else {
                mBonusPuffs[i].mUnk_11 = 0;
            }
            return;
        }
    }
}

void UnkStruct_020f0ae8::ClearContactSparks() {
    s32 i;
    for (i = 0; i < 64; i++) {
        mContactSparks[i].mIsActive = 0;
        mContactSparks[i].mUnk_11 = 0;
    }
}

void UnkStruct_020f0ae8::AdvanceContactSparks() {
    s32 i;
    s32 sineValue;
    s16 cosineValue;
    for (i = 0; i < 64; i++) {
        if (mContactSparks[i].mIsActive != 0) {
            cosineValue = data_02080304[(mContactSparks[i].mAngle >> 4 << 1) + 1];
            mContactSparks[i].mPosX += (s32) ((s64) cosineValue * mContactSparks[i].mUnk_08 + 0x800 >> 12);
            sineValue = data_02080304[mContactSparks[i].mAngle >> 4 << 1];
            mContactSparks[i].mPosY += (s32) ((s64) sineValue * mContactSparks[i].mUnk_08 + 0x800 >> 12);
            mContactSparks[i].mImageShownFrames++;
            if (mContactSparks[i].mImageShownFrames >=
                gContactSparkImageFrameCounts[mContactSparks[i].mSequenceIndex]) {
                mContactSparks[i].mImageShownFrames = 0;
                mContactSparks[i].mSequenceIndex++;
                if (mContactSparks[i].mSequenceIndex >= 4) {
                    mContactSparks[i].mIsActive = 0;
                    mContactSparks[i].mUnk_11 = 0;
                } else {
                    mContactSparks[i].mUnk_12 = gContactSparkImageIndices[mContactSparks[i].mSequenceIndex];
                }
            }
        }
    }
}

void UnkStruct_020f0ae8::DrawContactSparks() {
    s32 i;
    for (i = 0; i < 64; i++) {
        if (mContactSparks[i].mUnk_11 != 0) {
            s32 drawHorizontal = mContactSparks[i].mPosX >> 12;
            s32 drawVertical = mContactSparks[i].mPosY >> 12;
            if (data_020887f0 != 0) {
                drawVertical = -(drawVertical + 32);
                drawHorizontal = 256 - drawHorizontal;
            }
            DrawEntriesOnBoth(gContactSparkImages[mContactSparks[i].mUnk_12], drawHorizontal, drawVertical, -1, -1);
        }
    }
}

void UnkStruct_020f0ae8::AddContactSparks(s32 firstShotIndex, s32 secondShotIndex) {
    s32 i;
    for (i = 0; i < 4; i++) {
        s32 j;
        for (j = 0; j < 64; j++) {
            if (mContactSparks[j].mIsActive == 0) {
                mContactSparks[j].mIsActive = 1;
                mContactSparks[j].mPosX = (mShots[firstShotIndex].mPosX + mShots[secondShotIndex].mPosX) >> 1;
                mContactSparks[j].mPosY = (mShots[firstShotIndex].mPosY + mShots[secondShotIndex].mPosY) >> 1;
                mContactSparks[j].mUnk_11 = 1;
                mContactSparks[j].mSequenceIndex = 0;
                mContactSparks[j].mUnk_12 = 2;
                mContactSparks[j].mImageShownFrames = 0;
                mContactSparks[j].mUnk_08 = 0x1c00;
                if (i == 0) {
                    mContactSparks[j].mAngle = -mShots[firstShotIndex].mAimAngle;
                } else if (i == 1) {
                    mContactSparks[j].mAngle = -mShots[secondShotIndex].mAimAngle;
                } else {
                    u16 meanAngle =
                        (u16) (-(mShots[firstShotIndex].mAimAngle + mShots[secondShotIndex].mAimAngle)) >> 1;
                    if (i == 3) {
                        meanAngle += 0x8000;
                    }
                    mContactSparks[j].mAngle = meanAngle;
                }
                break;
            }
        }
    }
}

void UnkStruct_020f0ae8::ClearBonusSparks() {
    s32 i;
    for (i = 0; i < 40; i++) {
        mBonusSparks[i].mIsActive = 0;
        mBonusSparks[i].mIsShown = 0;
    }
}

void UnkStruct_020f0ae8::AdvanceBonusSparks() {
    s32 i;
    for (i = 0; i < 40; i++) {
        if (mBonusSparks[i].mIsActive != 0) {
            mBonusSparks[i].mPosX += mBonusSparks[i].mVelocityX;
            mBonusSparks[i].mPosY += mBonusSparks[i].mVelocityY;
            if (mBonusSparks[i].mIsGravityUp == 0) {
                mBonusSparks[i].mVelocityY += 768;
            } else {
                mBonusSparks[i].mVelocityY -= 768;
            }
            s32 v2 = mBonusSparks[i].mVelocityX;
            if (v2 > 0) {
                mBonusSparks[i].mVelocityX = v2 - (v2 >> 8);
            } else if (v2 < 0) {
                mBonusSparks[i].mVelocityX = v2 + (v2 >> 8);
            }
            mBonusSparks[i].mImageShownFrames++;
            if (mBonusSparks[i].mImageShownFrames >= 2) {
                mBonusSparks[i].mImageShownFrames = 0;
                mBonusSparks[i].mSequenceIndex++;
                if (mBonusSparks[i].mSequenceIndex >= 20) {
                    mBonusSparks[i].mIsShown = 0;
                    mBonusSparks[i].mIsActive = 0;
                }
            }
        }
    }
}

void UnkStruct_020f0ae8::DrawBonusSparks() {
    s32 i;
    for (i = 0; i < 40; i++) {
        if (mBonusSparks[i].mIsShown != 0) {
            s32 drawHorizontal = mBonusSparks[i].mPosX >> 12;
            s32 drawVertical = mBonusSparks[i].mPosY >> 12;
            if (data_020887f0 != 0) {
                drawVertical = -(drawVertical + 32);
                drawHorizontal = 256 - drawHorizontal;
            }
            DrawEntriesOnBoth(gBonusSparkImages[gBonusSparkImageIndices[mBonusSparks[i].mSequenceIndex]],
                              drawHorizontal, drawVertical, -1, -1);
        }
    }
}

void UnkStruct_020f0ae8::AddBonusSparks(s32 bonusIndex) {
    s32 i;
    for (i = 0; i < 5; i++) {
        s32 j;
        for (j = 0; j < 40; j++) {
            if (mBonusSparks[j].mIsActive == 0) {
                mBonusSparks[j].mIsActive = 1;
                mBonusSparks[j].mIsShown = 1;
                mBonusSparks[j].mSequenceIndex = 0;
                mBonusSparks[j].mImageShownFrames = 0;
                mBonusSparks[j].mPosX = mBonuses[bonusIndex].mPosX;
                mBonusSparks[j].mVelocityX = gBonusSparkVelocityXs[i];
                mBonusSparks[j].mVelocityY = gBonusSparkVelocityYs[i];
                if (mBonuses[bonusIndex].mPosY <= 0) {
                    mBonusSparks[j].mIsGravityUp = 1;
                    mBonusSparks[j].mPosY = mBonuses[bonusIndex].mPosY + 0x20000;
                } else {
                    mBonusSparks[j].mIsGravityUp = 0;
                    mBonusSparks[j].mVelocityY = -mBonusSparks[j].mVelocityY;
                    mBonusSparks[j].mPosY = mBonuses[bonusIndex].mPosY - 0x20000;
                }
                break;
            }
        }
    }
}

inline UnkStruct_020f0ae8::~UnkStruct_020f0ae8() {}
