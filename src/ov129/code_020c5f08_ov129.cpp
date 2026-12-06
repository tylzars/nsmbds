#include "ov129/code_020c5748_ov129.h"
#include "ov129/data_ov129.h"
#include "ov129/code_020c3ab0_ov129.h"
#include "autoload_3/data_02085b10.h"
#include "main/code_02010094.h"
#include "ov129/code_020c69f4_ov129.h"
#include "main/code_02023f80.h"
#include "ov129/code_020c7574_ov129.h"
#include "ov129/code_020c7794_ov129.h"
#include "ov129/code_020c8388_ov129.h"
#include "ov129/code_020c8630_ov129.h"
#include "autoload_3/data_0208b584.h"
#include "main/code_02005eb0.h"
#include "main/code_02007f70.h"
#include "main/code_02008a6c.h"
#include "main/code_0200da60.h"
#include "main/unk_types.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov129/code_020b8920_ov129.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02066e64.h"

static inline void func_ov129_020c7574_inline(UnkStruct_020391e8 *p, s32 x, s32 y) {
    p->mUnk_04 = x;
    p->mUnk_08 = y;
}

static inline s32 func_ov129_020c6b74_inline(s32 a) {
    return a < 0 ? -a : a;
}

static inline s32 func_ov129_020c6b74_inline2(UnkStruct_020c5f08 *p, UnkStruct_020030d8 *a, UnkStruct_020030d8 *b) {
    UnkStruct_020391e8 v1;
    v1.mUnk_04 = a->mUnk_04;
    v1.mUnk_08 = a->mUnk_08;
    UnkStruct_020391e8 v2;
    v2.mUnk_04 = b->mUnk_04;
    v2.mUnk_08 = b->mUnk_08;
    return p->DoesLineTouchInk(&v1, &v2) == 0;
}

static inline s32 func_ov129_020c6b74_inline3(UnkStruct_020c5f08 *p, UnkStruct_020391e8 *a, UnkStruct_020391e8 *b) {
    UnkStruct_020391e8 v1;
    v1.mUnk_04 = a->mUnk_04;
    v1.mUnk_08 = a->mUnk_08;
    UnkStruct_020391e8 v2;
    v2.mUnk_04 = b->mUnk_04;
    v2.mUnk_08 = b->mUnk_08;
    return p->DoesLineTouchInk(&v1, &v2) == 1;
}

static inline s32 func_ov129_020c69f4_inline(s32 a) {
    if (data_0208b4c8[a].mDown != 0) {
        if (data_0208b4c8[a].mUnk_01 != 0) {
            return 1;
        }
    }
    return 0;
}

const Unk02115078 gMultiWrongFigureFrameOrder = {0, 1, 2, 3, 2, 1, 0, 1, 2, 3, 2, 1, 0};
s32 data_ov129_02118dfc[2] = {0x22, 0x2f};
s32 data_ov129_02118e04[2] = {0x22, 0x2f};
Unk02118e0c data_ov129_02118e0c = {(void *) func_ov129_020c952c, 0x16b016b, 1, 0xa, data_ov129_02118e04};
Unk02118e0c data_ov129_02118e20 = {(void *) func_ov129_020c961c, 0x16a016a, 1, 0xa, data_ov129_02118dfc};

UnkStruct_020c5f08 *func_ov129_020c961c() {
    return new UnkStruct_020c5f08();
}

UnkStruct_020c5f08 *func_ov129_020c952c() {
    return new UnkStruct_020c5f08();
}

void UnkStruct_020c5f08::ProcessDeleteResult(s32 a) {
    if (a == 2) {
        func_02044a50(mStrokeMap);
        func_02044a50(mInkMap);
    }
    UnkStruct_020b9698::ProcessDeleteResult(a);
}

s32 UnkStruct_020c5f08::TryInitOnCreate() {
    mStrokeMap = (u8 *) func_02044a6c(0x15000);
    mInkMap = (u8 *) func_02044a6c(0x15000);
    mBottomY = 152;
    mTopY = -184;
    for (s32 i = 0; i < data_02088804; i++) {
        if (i % 2 == 0) {
            mIsMirroredByPlayer[i] = 0;
        } else {
            mIsMirroredByPlayer[i] = 1;
        }
    }
    mCurrentPlayer = 0;
    mUnk_354 = 2;
    func_02006674(1);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & 0x43) | 0x2c18;
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~0x40;
    reg_G2_BG0OFS = 0;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    MIi_CpuClear16(0, G2_GetBG0CharPtr(), 0x6000);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x2c18;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~0x40;
    reg_G2S_DB_BG0OFS = 0;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    MIi_CpuClear16(0, G2S_GetBG0CharPtr(), 0x6000);
    ResetDrawingBg(1, 0, 2);
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0xe08;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
    reg_G2_BG3OFS = 0;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 3;
    LoadCompressedFileInto(0xe203, G2_GetBG3CharPtr());
    void *loadedFile = LoadFileToHeapAndStoreCache(0xe204);
    FlushCacheRangeOrAll(loadedFile, 0x1a0);
    GX_LoadBGPltt(loadedFile, 0x60, 0x1a0);
    FreeBlockIfNotNull(loadedFile);
    LoadCompressedFileInto(0xe205, G2_GetBG3ScrPtr());
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0xe08;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~0x40;
    reg_G2S_DB_BG3OFS = 0;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    LoadCompressedFileInto(0xe203, G2S_GetBG3CharPtr());
    loadedFile = LoadFileToHeapAndStoreCache(0xe204);
    GXS_LoadBGPltt(loadedFile, 0x60, 0x1a0);
    FreeBlockIfNotNull(loadedFile);
    LoadCompressedFileInto(0xe202, G2S_GetBG3ScrPtr());
    reg_G2_BLDCNT = 0;
    reg_G2S_DB_BLDCNT = 0;
    data_0208b594 = data_0208b594 | 9;
    data_0208b590 = data_0208b590 | 9;
    LoadCompressedFileInto(0xe200, (void *) HW_OBJ_VRAM);
    LoadCompressedFileInto(0xe200, (void *) HW_DB_OBJ_VRAM);
    loadedFile = LoadFileToHeapAndStoreCache(0xe201);
    GX_LoadOBJPltt(loadedFile, 0, 0x100);
    GXS_LoadOBJPltt(loadedFile, 0, 0x100);
    FreeBlockIfNotNull(loadedFile);
    mUnk_358 = mUnk_64 * 5;
    mPenMarkers.ResetMarkers();
    for (s32 i = 0; i < data_02088804; i++) {
        if (i % 2 == data_020887f0 % 2) {
            mPenMarkers.SetFollowPen(i);
        } else {
            mPenMarkers.SetFollowPenMirrored(i);
        }
    }
    SetupLayout();
    return 1;
}

void UnkStruct_020c5f08::ResetForStartCode(s32 a) {
    mUnk_358 = 0;
    mUnk_64 = 0;
    if ((u32) mUnk_64 > 9998) {
        mUnk_64 = 9998;
    }
    mPenMarkers.ClearPositionsAndFlagsWrapper();
    SetupLayout();
}

s32 UnkStruct_020c5f08::AdvanceOnExecute() {
    switch (mState) {
        case 0:
            SetupLayout();
            mState = 1;
        case 1: {
            RefreshSpeedUpFromTouch();
            AdvanceBridgeDrawing();
            if (mFailed == 1) {
                mEndTimer = 60;
                mState = 2;
            }
            for (s32 i = 0; i < mTokenCount; i++) {
                if (mIsTokenSpeedUp[i] == 1) {
                    mTokenSpeedRemainders[i] = mTokenSpeedRemainders[i] + 200;
                } else {
                    mTokenSpeedRemainders[i] = mTokenSpeedRemainders[i] + mTokenSpeedPerCall[i];
                }
                s32 stepCount = mTokenSpeedRemainders[i] / 32;
                mTokenSpeedRemainders[i] = mTokenSpeedRemainders[i] & 31;
                for (s32 j = 0; j < stepCount; j++) {
                    if (mState != 1) {
                        break;
                    }
                    AdvanceToken(i);
                }
            }
            if (mUnk_320 > 0) {
                mUnk_320 = mUnk_320 - 1;
            }
            break;
        }
        case 2:
            for (s32 i = 0; i < 4; i++) {
                mIsTokenSpeedUp[i] = 0;
            }
            if (mEndTimer > 0) {
                mEndTimer = mEndTimer - 1;
            }
            if (mEndTimer == 0) {
                if (mIsFailureAtViewTop == 1) {
                    func_ov129_020b91cc(9);
                } else {
                    func_ov129_020b91cc(11);
                }
                mState = 3;
            }
            break;
        case 3:
            if (mUnk_32c > 0) {
                mUnk_32c = mUnk_32c - 1;
            }
            break;
    }
    mPenMarkers.AdvanceFollowPensWrapper();
    return 1;
}

s32 UnkStruct_020c5f08::DrawObject() {
    mPenMarkers.DrawMarkers();
    data_0208b594 = data_0208b594 | 1;
    data_0208b590 = data_0208b590 | 1;
    DrawLanesAndTokens();
    return 1;
}

void UnkStruct_020c5f08::DrawLanesAndTokens() {
    mCorrectFigureShownFrames = mCorrectFigureShownFrames + 1;
    if (mCorrectFigureShownFrames >= 6) {
        mCorrectFigureShownFrames = 0;
        mCorrectFigureFrameIndex = mCorrectFigureFrameIndex + 1;
        if (mCorrectFigureFrameIndex >= 14) {
            mCorrectFigureFrameIndex = 0;
        }
    }
    for (s32 i = 0; i < 2; i++) {
        for (s32 j = 0; j < 4; j++) {
            if (mCorrectLanesByEnd[j][i] == 0) {
                if (mLaneMissed[j][i] == 0) {
                    mWrongFigureShownFrames[j][i] = mWrongFigureShownFrames[j][i] + 1;
                    if (mWrongFigureFrameIndex[j][i] >= 12) {
                        if (mWrongFigureShownFrames[j][i] >= 6) {
                            mWrongFigureShownFrames[j][i] = 0;
                            mWrongFigureFrameIndex[j][i] = 0;
                        }
                    } else if (mWrongFigureShownFrames[j][i] >= 4) {
                        mWrongFigureShownFrames[j][i] = 0;
                        mWrongFigureFrameIndex[j][i] = mWrongFigureFrameIndex[j][i] + 1;
                    }
                } else {
                    mWrongFigureShownFrames[j][i] = mWrongFigureShownFrames[j][i] + 1;
                    if (mWrongFigureFrameIndex[j][i] >= 12) {
                        if (mWrongFigureShownFrames[j][i] >= 5) {
                            mWrongFigureShownFrames[j][i] = 0;
                            mWrongFigureFrameIndex[j][i] = 0;
                        }
                    } else if (mWrongFigureShownFrames[j][i] >= 2) {
                        mWrongFigureShownFrames[j][i] = 0;
                        mWrongFigureFrameIndex[j][i] = mWrongFigureFrameIndex[j][i] + 1;
                    }
                }
            }
        }
    }
    Unk02115078 frameOrderCopy;
    Unk02115078 frameOrder = gMultiWrongFigureFrameOrder;
    for (s32 i = 0; i < 2; i++) {
        for (s32 j = 0; j < 4; j++) {
            if (mCorrectLanesByEnd[j][i] != 0) {
                s32 isLocalMirrored = mIsMirroredByPlayer[data_020887f0];
                s32 figureColumn;
                if (isLocalMirrored == 1) {
                    figureColumn = 255 - (mFigurePositions[j][i].mUnk_04 >> 12);
                } else {
                    figureColumn = mFigurePositions[j][i].mUnk_04 >> 12;
                }
                s32 figureRow;
                if ((isLocalMirrored == 1 && i == 0) || (isLocalMirrored == 0 && i == 1)) {
                    figureRow = (mFigurePositions[j][1].mUnk_08 >> 12) + 4;
                } else {
                    figureRow = (mFigurePositions[j][0].mUnk_08 >> 12) - 4;
                }
                DrawEntriesOnBoth(data_ov127_020b4574[mCorrectFigureFrameIndex], figureColumn, figureRow, -1, 0);
            } else {
                frameOrderCopy = frameOrder;
                s32 isLocalMirroredForWrong = mIsMirroredByPlayer[data_020887f0];
                s32 wrongFigureColumn;
                if (isLocalMirroredForWrong == 1) {
                    wrongFigureColumn = 255 - (mFigurePositions[j][i].mUnk_04 >> 12);
                } else {
                    wrongFigureColumn = mFigurePositions[j][i].mUnk_04 >> 12;
                }
                if ((isLocalMirroredForWrong == 1 && i == 0) || (isLocalMirroredForWrong == 0 && i == 1)) {
                    DrawEntriesOnBoth(data_ov129_021207fc[frameOrderCopy.mUnk_00[mWrongFigureFrameIndex[j][i]]],
                                      wrongFigureColumn, -200, -1, 0);
                } else {
                    DrawEntriesOnBoth(data_ov129_02120794[frameOrderCopy.mUnk_00[mWrongFigureFrameIndex[j][i]]],
                                      wrongFigureColumn, 184, -1, 0);
                }
            }
        }
    }
    for (s32 i = 0; i < mTokenCount; i++) {
        s32 tokenDrawColumn;
        s32 tokenDrawRow;
        if (mIsMirroredByPlayer[data_020887f0] == 1) {
            tokenDrawColumn = 255 - mTokens[i].mUnk_04;
            tokenDrawRow = -32 - mTokens[i].mUnk_08;
        } else {
            tokenDrawColumn = mTokens[i].mUnk_04;
            tokenDrawRow = mTokens[i].mUnk_08;
        }
        DrawEntriesOnBoth(data_ov127_020b3f74, tokenDrawColumn, tokenDrawRow, -1, 0);
    }
    DrawEntriesOnBoth(data_ov127_020b3f80, 8, 96, -1, 0);
    DrawEntriesOnBoth(data_ov127_020b3f80, 248, 96, -1, 0);
}

void UnkStruct_020c5f08::SetupLayout() {
    mCurrentPlayer = 0;
    mFailed = 0;
    if (mUnk_358 > 9999) {
        mUnk_358 = 9999;
    }
    mUnk_330 = 0;
    s32 level = data_ov130_02139600;
    if (level == 0) {
        mTokenCount = 1;
    } else if (level == 1) {
        mTokenCount = 1;
    } else {
        mTokenCount = 2;
    }
    for (s32 i = 0; i < 4; i++) {
        if (level == 0) {
            mTokenSpeedPerCall[i] = 27;
        } else if (level == 1) {
            mTokenSpeedPerCall[i] = 32;
        } else {
            mTokenSpeedPerCall[i] = 42;
        }
    }
    MIi_CpuClear16(0, G2_GetBG0CharPtr(), 0x6000);
    MIi_CpuClear16(0, G2S_GetBG0CharPtr(), 0x6000);
    for (s32 i = 0; i < data_02088804; i++) {
        mBridgeFirstPoints[i].mUnk_04 = -1;
        mBridgeFirstPoints[i].mUnk_08 = -1;
        mBridgeSecondPoints[i].mUnk_04 = -1;
        mBridgeSecondPoints[i].mUnk_08 = -1;
        mLastTouchPoints[i].mUnk_04 = -1;
        mLastTouchPoints[i].mUnk_08 = -1;
        mStrokeStarts[i].mUnk_04 = -1;
        mStrokeStarts[i].mUnk_08 = -1;
        mHasBridgeFirstByPlayer[i] = 0;
        mHasBridgeSecondByPlayer[i] = 0;
        mIsTouchStillByPlayer[i] = 0;
    }
    mIsProbingLine = 0;
    mProbeTouchedInk = 0;
    mUnk_328 = 0;
    for (s32 i = 0; i < 4; i++) {
        mTokenLanes[i] = i;
    }
    ShuffleLanesAndResetTokens();
    SetupCorrectLanes(mTokenCount);
    SetScreenGap(32);
    mIsDrawingLayout = 1;
    mInkId = 1;
    for (s32 i = 0; i < 256; i++) {
        for (s32 j = 0; j < 336; j++) {
            (mStrokeMap + i * 336)[j] = 0;
            (mInkMap + i * 336)[j] = 0;
        }
    }
    DrawLine(32, mTopY, 32, mBottomY, mUnk_354, 1);
    DrawLine(96, mTopY, 96, mBottomY, mUnk_354, 1);
    DrawLine(160, mTopY, 160, mBottomY, mUnk_354, 1);
    DrawLine(224, mTopY, 224, mBottomY, mUnk_354, 1);
    mInkId = 3;
    DrawLine(96, 45, 160, 45, mUnk_354, 1);
    if (level == 2) {
        DrawLine(32, 90, 96, 90, mUnk_354, 1);
        DrawLine(160, 90, 224, 90, mUnk_354, 1);
    }
    mInkId = mInkId + 1;
    DrawLine(96, -77, 160, -77, mUnk_354, 1);
    if (level == 2) {
        DrawLine(32, -122, 96, -122, mUnk_354, 1);
        DrawLine(160, -122, 224, -122, mUnk_354, 1);
    }
    mIsDrawingLayout = 0;
    mInkId = mInkId + 1;
    for (s32 i = 0; i < 256; i++) {
        for (s32 j = 0; j < 336; j++) {
            (mStrokeMap + i * 336)[j] = 0;
        }
    }
    SaveSubBg0Chars();
    SaveMainBg0Chars();
    mUnk_2c4 = 1;
    reg_G2_BLDCNT = 0;
    reg_G2S_DB_BLDCNT = 0;
    mUnk_320 = 60;
    mState = 1;
    for (s32 i = 0; i < 2; i++) {
        for (s32 j = 0; j < 4; j++) {
            mWrongFigureShownFrames[j][i] = 0;
            mWrongFigureFrameIndex[j][i] = 0;
            mLaneMissed[j][i] = 0;
        }
    }
    mCorrectFigureShownFrames = 0;
    mCorrectFigureFrameIndex = 0;
    mUnk_318 = 0;
    mUnk_32c = 0;
    for (s32 i = 0; i < 4; i++) {
        mSpeedUpHoldFramesByPlayer[i] = 0;
        mIsTouchInSpeedZoneByPlayer[i] = 0;
    }
    for (s32 i = 0; i < 4; i++) {
        mIsTokenSpeedUp[i] = 0;
    }
    for (s32 i = 0; i < 4; i++) {
        s32 laneFixedX = (i * 64 + 32) << 12;
        mFigurePositions[i][0].mUnk_04 = laneFixedX;
        mFigurePositions[i][0].mUnk_08 = 0xb0000;
        mFigurePositions[i][1].mUnk_04 = laneFixedX;
        mFigurePositions[i][1].mUnk_08 = -0xd0000;
    }
    mPenMarkers.ShowMarkers(-1);
}

void UnkStruct_020c5f08::ShuffleLanesAndResetTokens() {
    if (mTokenCount == 1) {
        s32 swapIndex = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 4 >> 15;
        s32 swapValue = mTokenLanes[0];
        mTokenLanes[0] = mTokenLanes[swapIndex];
        mTokenLanes[swapIndex] = swapValue;
    } else {
        s32 laneIndex;
        for (laneIndex = 0; laneIndex < 4; laneIndex++) {
            mTokenLanes[laneIndex] = laneIndex;
        }
        for (laneIndex = 0; laneIndex < 4; laneIndex++) {
            s32 shuffleIndex = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 4 >> 15;
            s32 shuffleValue = mTokenLanes[laneIndex];
            mTokenLanes[laneIndex] = mTokenLanes[shuffleIndex];
            mTokenLanes[shuffleIndex] = shuffleValue;
        }
    }
    for (s32 i = 0; i < 4; i++) {
        mTokenStartTimers[i] = 0;
        mTokens[i].mUnk_04 = mTokenLanes[i] * 64 + 32;
        if (i % 2 == 0) {
            mTokens[i].mUnk_08 = -212;
            mIsTokenMovingUp[i] = 0;
        } else {
            mTokens[i].mUnk_08 = 180;
            mIsTokenMovingUp[i] = 1;
        }
        mTokenDirections[i] = -1;
        mTokenInkIds[i] = 0;
    }
    mUnk_350 = 0;
}

void UnkStruct_020c5f08::SaveBg0CharsOfCurrentPlayer() {
    if (mIsMirroredByPlayer[mCurrentPlayer] == 1) {
        if (mIsMirroredByPlayer[data_020887f0] == 1) {
            SaveSubBg0Chars();
        } else {
            SaveMainBg0Chars();
        }
    } else {
        if (mIsMirroredByPlayer[data_020887f0] == 1) {
            SaveMainBg0Chars();
        } else {
            SaveSubBg0Chars();
        }
    }
}

void UnkStruct_020c5f08::SaveSubBg0Chars() {
    u8 *savedChars = (u8 *) G2S_GetBG0CharPtr() + 0x6000;
    MIi_CpuCopy16(G2S_GetBG0CharPtr(), (void *) savedChars, 0x6000);
}

void UnkStruct_020c5f08::SaveMainBg0Chars() {
    u8 *savedChars = (u8 *) G2_GetBG0CharPtr() + 0xc000;
    MIi_CpuCopy16(G2_GetBG0CharPtr(), (void *) savedChars, 0x6000);
}

void UnkStruct_020c5f08::RestoreBg0CharsOfCurrentPlayer() {
    if (mIsMirroredByPlayer[mCurrentPlayer] == 1) {
        if (mIsMirroredByPlayer[data_020887f0] == 1) {
            RestoreSubBg0Chars();
        } else {
            RestoreMainBg0Chars();
        }
    } else {
        if (mIsMirroredByPlayer[data_020887f0] == 1) {
            RestoreMainBg0Chars();
        } else {
            RestoreSubBg0Chars();
        }
    }
}

void UnkStruct_020c5f08::RestoreSubBg0Chars() {
    u8 *bg0Chars = (u8 *) G2S_GetBG0CharPtr();
    MIi_CpuCopy16((u8 *) G2S_GetBG0CharPtr() + 0x6000, (void *) bg0Chars, 0x6000);
}

void UnkStruct_020c5f08::RestoreMainBg0Chars() {
    u8 *bg0Chars = (u8 *) G2_GetBG0CharPtr();
    MIi_CpuCopy16((u8 *) G2_GetBG0CharPtr() + 0xc000, (void *) bg0Chars, 0x6000);
}

void UnkStruct_020c5f08::AdvanceToken(s32 tokenIndex) {
    if (mTokenStartTimers[tokenIndex] > 0) {
        mTokenStartTimers[tokenIndex]--;
    }
    if (mTokenStartTimers[tokenIndex] > 0) {
        return;
    }
    if (mIsTokenMovingUp[tokenIndex] == 0 && mTokens[tokenIndex].mUnk_08 > mBottomY) {
        BOOL isCorrectLaneAtBottom = FALSE;
        if (mTokens[tokenIndex].mUnk_04 % 64 == 32) {
            if (mCorrectLanesByEnd[mTokens[tokenIndex].mUnk_04 / 64][0] == 1) {
                isCorrectLaneAtBottom = TRUE;
            } else {
                mLaneMissed[mTokens[tokenIndex].mUnk_04 / 64][0] = 1;
            }
        }
        if (isCorrectLaneAtBottom == TRUE) {
            func_ov130_02123270(111, mTokens[tokenIndex].mUnk_04 << 12);
            func_ov130_02123270(335, mTokens[tokenIndex].mUnk_04 << 12);
            mIsTokenMovingUp[tokenIndex] = 1;
            for (s32 i = 0; i < 4; i++) {
                mTokenSpeedPerCall[i] += 3;
                if (mTokenSpeedPerCall[i] > 200) {
                    mTokenSpeedPerCall[i] = 200;
                }
            }
            ShuffleCorrectLanesOfEnd(0, ComputeLaneFromX(mTokens[tokenIndex].mUnk_04));
            return;
        }
        func_ov130_02122d50();
        func_ov130_02123270(112, mTokens[tokenIndex].mUnk_04 << 12);
        mEndTimer = 60;
        mState = 2;
        mFailed = 1;
        if (mIsMirroredByPlayer[data_020887f0] == 1) {
            mIsFailureAtViewTop = 1;
        } else {
            mIsFailureAtViewTop = 0;
        }
        return;
    }
    if (mIsTokenMovingUp[tokenIndex] == 1 && mTokens[tokenIndex].mUnk_08 < mTopY) {
        BOOL isCorrectLaneAtTop = FALSE;
        if (mTokens[tokenIndex].mUnk_04 % 64 == 32) {
            if (mCorrectLanesByEnd[mTokens[tokenIndex].mUnk_04 / 64][1] == 1) {
                isCorrectLaneAtTop = TRUE;
            } else {
                mLaneMissed[mTokens[tokenIndex].mUnk_04 / 64][1] = 1;
            }
        }
        if (isCorrectLaneAtTop == TRUE) {
            func_ov130_02123270(111, mTokens[tokenIndex].mUnk_04 << 12);
            func_ov130_02123270(335, mTokens[tokenIndex].mUnk_04 << 12);
            mIsTokenMovingUp[tokenIndex] = 0;
            for (s32 i = 0; i < 4; i++) {
                mTokenSpeedPerCall[i] += 3;
                if (mTokenSpeedPerCall[i] > 200) {
                    mTokenSpeedPerCall[i] = 200;
                }
            }
            ShuffleCorrectLanesOfEnd(1, ComputeLaneFromX(mTokens[tokenIndex].mUnk_04));
            return;
        }
        func_ov130_02122d50();
        func_ov130_02123270(112, mTokens[tokenIndex].mUnk_04 << 12);
        mEndTimer = 60;
        mState = 2;
        mFailed = 1;
        if (mIsMirroredByPlayer[data_020887f0] == 1) {
            mIsFailureAtViewTop = 0;
        } else {
            mIsFailureAtViewTop = 1;
        }
        return;
    }
    s32 tokenRow = mTokens[tokenIndex].mUnk_08;
    if (tokenRow < -184 || tokenRow >= 152) {
        if (mIsTokenMovingUp[tokenIndex] == 1) {
            mTokens[tokenIndex].mUnk_08--;
        } else {
            mTokens[tokenIndex].mUnk_08++;
        }
        return;
    }
    if (mTokenInkIds[tokenIndex] <= 1) {
        if (mIsTokenMovingUp[tokenIndex] == 1) {
            mTokens[tokenIndex].mUnk_08 = tokenRow - 1;
        } else {
            mTokens[tokenIndex].mUnk_08 = tokenRow + 1;
        }
        if (TryStepToken(tokenIndex, 3)) {
            return;
        }
        TryStepToken(tokenIndex, 4);
        return;
    }
    s32 scaledRow = 500 * (mTokens[tokenIndex].mUnk_08 + 212) / (mBottomY + 212);
    switch (mTokenDirections[tokenIndex]) {
        case 0:
            if (mTokens[tokenIndex].mUnk_04 == 33 || mTokens[tokenIndex].mUnk_04 == 97 ||
                mTokens[tokenIndex].mUnk_04 == 161 || mTokens[tokenIndex].mUnk_04 == 225) {
                mTokens[tokenIndex].mUnk_04--;
                if (mIsTokenMovingUp[tokenIndex] == 1) {
                    mTokenDirections[tokenIndex] = 1;
                } else {
                    mTokenDirections[tokenIndex] = 6;
                }
                mTokenInkIds[tokenIndex] = 1;
                func_ov130_021231c8(334, 6, 0, scaledRow, func_ov130_02123200(mTokens[tokenIndex].mUnk_04 << 12));
                return;
            }
            if (TryStepToken(tokenIndex, 0)) {
                return;
            }
            if (TryStepToken(tokenIndex, 1)) {
                return;
            }
            if (TryStepToken(tokenIndex, 3)) {
                return;
            }
            if (TryStepToken(tokenIndex, 5)) {
                return;
            }
            if (!TryStepToken(tokenIndex, 2)) {
                mTokenDirections[tokenIndex] = 7;
            }
            return;
        case 1:
            if (TryStepToken(tokenIndex, 1)) {
                return;
            }
            if (TryStepToken(tokenIndex, 0)) {
                return;
            }
            if (TryStepToken(tokenIndex, 2)) {
                return;
            }
            if (TryStepToken(tokenIndex, 3)) {
                return;
            }
            if (!TryStepToken(tokenIndex, 4)) {
                mTokenDirections[tokenIndex] = 6;
            }
            return;
        case 2:
            if (mTokens[tokenIndex].mUnk_04 == 31 || mTokens[tokenIndex].mUnk_04 == 95 ||
                mTokens[tokenIndex].mUnk_04 == 159 || mTokens[tokenIndex].mUnk_04 == 223) {
                mTokens[tokenIndex].mUnk_04++;
                if (mIsTokenMovingUp[tokenIndex] == 1) {
                    mTokenDirections[tokenIndex] = 1;
                } else {
                    mTokenDirections[tokenIndex] = 6;
                }
                mTokenInkIds[tokenIndex] = 1;
                func_ov130_021231c8(334, 6, 0, scaledRow, func_ov130_02123200(mTokens[tokenIndex].mUnk_04 << 12));
                return;
            }
            if (TryStepToken(tokenIndex, 2)) {
                return;
            }
            if (TryStepToken(tokenIndex, 1)) {
                return;
            }
            if (TryStepToken(tokenIndex, 4)) {
                return;
            }
            if (TryStepToken(tokenIndex, 0)) {
                return;
            }
            if (!TryStepToken(tokenIndex, 7)) {
                mTokenDirections[tokenIndex] = 5;
            }
            return;
        case 3:
            if (mTokens[tokenIndex].mUnk_04 == 33 || mTokens[tokenIndex].mUnk_04 == 97 ||
                mTokens[tokenIndex].mUnk_04 == 161 || mTokens[tokenIndex].mUnk_04 == 225) {
                mTokens[tokenIndex].mUnk_04--;
                mTokenDirections[tokenIndex] = 6;
                mTokenInkIds[tokenIndex] = 1;
                func_ov130_021231c8(334, 6, 0, scaledRow, func_ov130_02123200(mTokens[tokenIndex].mUnk_04 << 12));
                return;
            }
            if (TryStepToken(tokenIndex, 3)) {
                return;
            }
            if (TryStepToken(tokenIndex, 0)) {
                return;
            }
            if (TryStepToken(tokenIndex, 5)) {
                return;
            }
            if (TryStepToken(tokenIndex, 1)) {
                return;
            }
            if (!TryStepToken(tokenIndex, 6)) {
                mTokenDirections[tokenIndex] = 4;
            }
            return;
        case 4:
            if (mTokens[tokenIndex].mUnk_04 == 31 || mTokens[tokenIndex].mUnk_04 == 95 ||
                mTokens[tokenIndex].mUnk_04 == 159 || mTokens[tokenIndex].mUnk_04 == 223) {
                mTokens[tokenIndex].mUnk_04++;
                if (mIsTokenMovingUp[tokenIndex] == 1) {
                    mTokenDirections[tokenIndex] = 1;
                } else {
                    mTokenDirections[tokenIndex] = 6;
                }
                mTokenInkIds[tokenIndex] = 1;
                func_ov130_021231c8(334, 6, 0, scaledRow, func_ov130_02123200(mTokens[tokenIndex].mUnk_04 << 12));
                return;
            }
            if (TryStepToken(tokenIndex, 4)) {
                return;
            }
            if (TryStepToken(tokenIndex, 2)) {
                return;
            }
            if (TryStepToken(tokenIndex, 7)) {
                return;
            }
            if (TryStepToken(tokenIndex, 1)) {
                return;
            }
            if (!TryStepToken(tokenIndex, 6)) {
                mTokenDirections[tokenIndex] = 3;
            }
            return;
        case 5:
            if (mTokens[tokenIndex].mUnk_04 == 33 || mTokens[tokenIndex].mUnk_04 == 97 ||
                mTokens[tokenIndex].mUnk_04 == 161 || mTokens[tokenIndex].mUnk_04 == 225) {
                mTokens[tokenIndex].mUnk_04--;
                if (mIsTokenMovingUp[tokenIndex] == 1) {
                    mTokenDirections[tokenIndex] = 1;
                } else {
                    mTokenDirections[tokenIndex] = 6;
                }
                mTokenInkIds[tokenIndex] = 1;
                func_ov130_021231c8(334, 6, 0, scaledRow, func_ov130_02123200(mTokens[tokenIndex].mUnk_04 << 12));
                return;
            }
            if (TryStepToken(tokenIndex, 5)) {
                return;
            }
            if (TryStepToken(tokenIndex, 6)) {
                return;
            }
            if (TryStepToken(tokenIndex, 3)) {
                return;
            }
            if (TryStepToken(tokenIndex, 0)) {
                return;
            }
            if (!TryStepToken(tokenIndex, 7)) {
                mTokenDirections[tokenIndex] = 2;
            }
            return;
        case 6:
            if (TryStepToken(tokenIndex, 6)) {
                return;
            }
            if (TryStepToken(tokenIndex, 5)) {
                return;
            }
            if (TryStepToken(tokenIndex, 7)) {
                return;
            }
            if (TryStepToken(tokenIndex, 3)) {
                return;
            }
            if (!TryStepToken(tokenIndex, 4)) {
                mTokenDirections[tokenIndex] = 1;
            }
            return;
        case 7:
            if (mTokens[tokenIndex].mUnk_04 == 31 || mTokens[tokenIndex].mUnk_04 == 95 ||
                mTokens[tokenIndex].mUnk_04 == 159 || mTokens[tokenIndex].mUnk_04 == 223) {
                mTokens[tokenIndex].mUnk_04++;
                if (mIsTokenMovingUp[tokenIndex] == 1) {
                    mTokenDirections[tokenIndex] = 1;
                } else {
                    mTokenDirections[tokenIndex] = 6;
                }
                mTokenInkIds[tokenIndex] = 1;
                func_ov130_021231c8(334, 6, 0, scaledRow, func_ov130_02123200(mTokens[tokenIndex].mUnk_04 << 12));
                return;
            }
            if (TryStepToken(tokenIndex, 7)) {
                return;
            }
            if (TryStepToken(tokenIndex, 6)) {
                return;
            }
            if (TryStepToken(tokenIndex, 4)) {
                return;
            }
            if (TryStepToken(tokenIndex, 5)) {
                return;
            }
            if (!TryStepToken(tokenIndex, 2)) {
                mTokenDirections[tokenIndex] = 0;
            }
            return;
    }
}

BOOL UnkStruct_020c5f08::TryStepToken(s32 tokenIndex, s32 direction) {
    s32 column = mTokens[tokenIndex].mUnk_04;
    s32 mapRow = mTokens[tokenIndex].mUnk_08 + 184;
    switch (direction) {
        case 0:
            column--;
            mapRow--;
            break;
        case 1:
            mapRow--;
            break;
        case 2:
            column++;
            mapRow--;
            break;
        case 3:
            column--;
            break;
        case 4:
            column++;
            break;
        case 5:
            column--;
            mapRow++;
            break;
        case 6:
            mapRow++;
            break;
        case 7:
            column++;
            mapRow++;
            break;
        default:
            return FALSE;
    }
    if (mTokenInkIds[tokenIndex] >= 2) {
        if ((mInkMap + column * 336)[mapRow] != mTokenInkIds[tokenIndex]) {
            return FALSE;
        }
        mTokenDirections[tokenIndex] = direction;
        mTokens[tokenIndex].mUnk_04 = column;
        mTokens[tokenIndex].mUnk_08 = mapRow - 184;
        return TRUE;
    }
    if ((mInkMap + column * 336)[mapRow] >= 2) {
        mTokenDirections[tokenIndex] = direction;
        mTokenInkIds[tokenIndex] = (mInkMap + column * 336)[mapRow];
        mTokens[tokenIndex].mUnk_04 = column;
        mTokens[tokenIndex].mUnk_08 = mapRow - 184;
        s32 scaledRow = 500 * (mTokens[tokenIndex].mUnk_08 + 212) / (mBottomY + 212);
        func_ov130_021231c8(333, 6, 0, scaledRow, func_ov130_02123200(mTokens[tokenIndex].mUnk_04 << 12));
        return TRUE;
    }
    return FALSE;
}

BOOL UnkStruct_020c5f08::DoesLineTouchInk(UnkStruct_020391e8 *firstPoint, UnkStruct_020391e8 *secondPoint) {
    mProbeTouchedInk = 0;
    mIsProbingLine = 1;
    func_ov129_020c7574_inline(&mLastProbePoint, firstPoint->mUnk_04, firstPoint->mUnk_08);
    DrawLine(firstPoint->mUnk_04, firstPoint->mUnk_08, secondPoint->mUnk_04, secondPoint->mUnk_08, mUnk_354, 1);
    mIsProbingLine = 0;
    return mProbeTouchedInk;
}

void UnkStruct_020c5f08::AdvanceBridgeDrawing() {
    if (mInkId >= 255) {
        return;
    }
    s32 i;
    for (i = 0; i < data_02088804; i++) {
        mCurrentPlayer = i;
        s32 previousColumn = mLastTouchPoints[i].mUnk_04;
        s32 previousRow = mLastTouchPoints[i].mUnk_08;
        if (data_0208b4c8[i].mDown != 0) {
            s32 touchColumn;
            s32 touchRow;
            if (mIsMirroredByPlayer[i] != 1) {
                touchColumn = data_0208b4c8[i].mX;
                touchRow = data_0208b4c8[i].mY;
            } else {
                touchColumn = 255 - data_0208b4c8[i].mX;
                touchRow = -32 - data_0208b4c8[i].mY;
            }
            if (touchColumn >= 0 && touchColumn < 256 && touchRow > -184 && touchRow < 152 &&
                mIsTouchInSpeedZoneByPlayer[i] == 0) {
                mLastTouchPoints[i].mUnk_04 = touchColumn;
                mLastTouchPoints[i].mUnk_08 = touchRow;
                if (mStrokeStarts[i].mUnk_04 == -1 || mStrokeStarts[i].mUnk_08 == -1) {
                    mStrokeStarts[i].mUnk_04 = touchColumn;
                    mStrokeStarts[i].mUnk_08 = touchRow;
                    func_ov130_02123270(107, mStrokeStarts[i].mUnk_04 << 12);
                }
                if (previousColumn == -1 && previousRow == -1) {
                    continue;
                }
                if (previousColumn == mLastTouchPoints[i].mUnk_04 && previousRow == mLastTouchPoints[i].mUnk_08) {
                    mIsTouchStillByPlayer[i] = 1;
                    continue;
                }
                DrawLine(previousColumn, previousRow, mLastTouchPoints[i].mUnk_04, mLastTouchPoints[i].mUnk_08,
                         mUnk_354, 1);
                if (mIsTouchStillByPlayer[i] == 1) {
                    mUnk_328 = func_ov130_02123120(mUnk_328, 1, 109, 4, 0, 0,
                                                   func_ov130_02123200(mLastTouchPoints[i].mUnk_04 << 12), 0);
                } else {
                    mUnk_328 = func_ov130_02123120(mUnk_328, 1, 108, 4, 0, 0,
                                                   func_ov130_02123200(mLastTouchPoints[i].mUnk_04 << 12), 0);
                }
            }
            continue;
        }
        s32 isReleased;
        if (data_0208b4c8[i].mDown == 0 && data_0208b4c8[i].mUnk_01 != 0) {
            isReleased = 1;
        } else {
            isReleased = 0;
        }
        if (isReleased != 0) {
            if (mStrokeStarts[i].mUnk_04 == -1 || mStrokeStarts[i].mUnk_08 == -1 || previousColumn == -1 ||
                previousRow == -1) {
                goto l_719c;
            }
            if (mHasBridgeFirstByPlayer[i] == 0) {
                if (func_ov129_020c6b74_inline(previousColumn - mStrokeStarts[i].mUnk_04) < 16 &&
                    func_ov129_020c6b74_inline(previousRow - mStrokeStarts[i].mUnk_08) < 16) {
                    goto l_719c;
                }
                if (previousColumn >= 33 && previousColumn <= 63) {
                    if (mStrokeStarts[i].mUnk_04 >= 65 && mStrokeStarts[i].mUnk_04 <= 95) {
                        mBridgeFirstPoints[i].mUnk_04 = 96;
                        mBridgeFirstPoints[i].mUnk_08 = mStrokeStarts[i].mUnk_08;
                        mBridgeSecondPoints[i].mUnk_04 = 32;
                        mBridgeSecondPoints[i].mUnk_08 = mLastTouchPoints[i].mUnk_08;
                    }
                } else if (previousColumn >= 65 && previousColumn <= 95) {
                    if (mStrokeStarts[i].mUnk_04 >= 33 && mStrokeStarts[i].mUnk_04 <= 63) {
                        mBridgeFirstPoints[i].mUnk_04 = 32;
                        mBridgeFirstPoints[i].mUnk_08 = mStrokeStarts[i].mUnk_08;
                        mBridgeSecondPoints[i].mUnk_04 = 96;
                        mBridgeSecondPoints[i].mUnk_08 = mLastTouchPoints[i].mUnk_08;
                    }
                } else if (previousColumn >= 97 && previousColumn <= 127) {
                    if (mStrokeStarts[i].mUnk_04 >= 129 && mStrokeStarts[i].mUnk_04 <= 159) {
                        mBridgeFirstPoints[i].mUnk_04 = 160;
                        mBridgeFirstPoints[i].mUnk_08 = mStrokeStarts[i].mUnk_08;
                        mBridgeSecondPoints[i].mUnk_04 = 96;
                        mBridgeSecondPoints[i].mUnk_08 = mLastTouchPoints[i].mUnk_08;
                    }
                } else if (previousColumn >= 129 && previousColumn <= 159) {
                    if (mStrokeStarts[i].mUnk_04 >= 97 && mStrokeStarts[i].mUnk_04 <= 127) {
                        mBridgeFirstPoints[i].mUnk_04 = 96;
                        mBridgeFirstPoints[i].mUnk_08 = mStrokeStarts[i].mUnk_08;
                        mBridgeSecondPoints[i].mUnk_04 = 160;
                        mBridgeSecondPoints[i].mUnk_08 = mLastTouchPoints[i].mUnk_08;
                    }
                } else if (previousColumn >= 161 && previousColumn <= 191) {
                    if (mStrokeStarts[i].mUnk_04 >= 193 && mStrokeStarts[i].mUnk_04 <= 223) {
                        mBridgeFirstPoints[i].mUnk_04 = 224;
                        mBridgeFirstPoints[i].mUnk_08 = mStrokeStarts[i].mUnk_08;
                        mBridgeSecondPoints[i].mUnk_04 = 160;
                        mBridgeSecondPoints[i].mUnk_08 = mLastTouchPoints[i].mUnk_08;
                    }
                } else if (previousColumn >= 193 && previousColumn <= 223) {
                    if (mStrokeStarts[i].mUnk_04 >= 161 && mStrokeStarts[i].mUnk_04 <= 191) {
                        mBridgeFirstPoints[i].mUnk_04 = 160;
                        mBridgeFirstPoints[i].mUnk_08 = mStrokeStarts[i].mUnk_08;
                        mBridgeSecondPoints[i].mUnk_04 = 224;
                        mBridgeSecondPoints[i].mUnk_08 = mLastTouchPoints[i].mUnk_08;
                    }
                }
                if (mBridgeFirstPoints[i].mUnk_04 >= 0 && mBridgeSecondPoints[i].mUnk_04 >= 0) {
                    if (func_ov129_020c6b74_inline2(this, &mBridgeFirstPoints[i], &mBridgeSecondPoints[i]) != 0) {
                        mHasBridgeFirstByPlayer[i] = 1;
                        mHasBridgeSecondByPlayer[i] = 1;
                    }
                }
            } else if (mHasBridgeSecondByPlayer[i] == 0) {
                s32 lastColumnDistance = func_ov129_020c6b74_inline(previousColumn - mBridgeFirstPoints[i].mUnk_04);
                s32 startColumnDistance =
                    func_ov129_020c6b74_inline(mStrokeStarts[i].mUnk_04 - mBridgeFirstPoints[i].mUnk_04);
                if (lastColumnDistance >= startColumnDistance) {
                    if (func_ov129_020c6b74_inline(previousColumn - mBridgeFirstPoints[i].mUnk_04) >= 32) {
                        if (previousColumn < mBridgeFirstPoints[i].mUnk_04) {
                            mBridgeSecondPoints[i].mUnk_04 = mBridgeFirstPoints[i].mUnk_04 - 64;
                        } else {
                            mBridgeSecondPoints[i].mUnk_04 = mBridgeFirstPoints[i].mUnk_04 + 64;
                        }
                        mBridgeFirstPoints[i].mUnk_08 = mBridgeSecondPoints[i].mUnk_08;
                        mBridgeSecondPoints[i].mUnk_08 = mLastTouchPoints[i].mUnk_08;
                    }
                } else {
                    if (func_ov129_020c6b74_inline(mStrokeStarts[i].mUnk_04 - mBridgeFirstPoints[i].mUnk_04) >= 32) {
                        if (mStrokeStarts[i].mUnk_04 < mBridgeFirstPoints[i].mUnk_04) {
                            mBridgeSecondPoints[i].mUnk_04 = mBridgeFirstPoints[i].mUnk_04 - 64;
                        } else {
                            mBridgeSecondPoints[i].mUnk_04 = mBridgeFirstPoints[i].mUnk_04 + 64;
                        }
                        mBridgeSecondPoints[i].mUnk_08 = mStrokeStarts[i].mUnk_08;
                    }
                }
                if (mBridgeFirstPoints[i].mUnk_04 >= 0 && mBridgeSecondPoints[i].mUnk_04 >= 0) {
                    if (func_ov129_020c6b74_inline2(this, &mBridgeFirstPoints[i], &mBridgeSecondPoints[i]) != 0) {
                        mHasBridgeSecondByPlayer[i] = 1;
                    }
                }
            }
        l_719c:
            if (mHasBridgeFirstByPlayer[i] == 0 || mHasBridgeSecondByPlayer[i] == 0) {
                if (mIsTouchInSpeedZoneByPlayer[i] == 0) {
                    func_ov130_021232bc(9);
                }
                CancelStroke();
                mBridgeFirstPoints[i].mUnk_04 = -1;
                mBridgeFirstPoints[i].mUnk_08 = -1;
                mBridgeSecondPoints[i].mUnk_04 = -1;
                mBridgeSecondPoints[i].mUnk_08 = -1;
                return;
            }
            if (mBridgeSecondPoints[i].mUnk_04 == mBridgeFirstPoints[i].mUnk_04) {
                RestoreBg0CharsOfCurrentPlayer();
                s32 j;
                for (j = 0; j < 256; j++) {
                    s32 k;
                    for (k = 0; k < 336; k++) {
                        (mStrokeMap + j * 336)[k] = 0;
                    }
                }
            } else {
                UnkStruct_020391e8 insetFirstPoint;
                UnkStruct_020391e8 insetSecondPoint;
                insetFirstPoint.mUnk_04 = mBridgeFirstPoints[i].mUnk_04;
                insetFirstPoint.mUnk_08 = mBridgeFirstPoints[i].mUnk_08;
                insetSecondPoint.mUnk_04 = mBridgeSecondPoints[i].mUnk_04;
                insetSecondPoint.mUnk_08 = mBridgeSecondPoints[i].mUnk_08;
                if (insetFirstPoint.mUnk_04 < insetSecondPoint.mUnk_04) {
                    insetFirstPoint.mUnk_04 += 2;
                    insetSecondPoint.mUnk_04 -= 2;
                } else {
                    insetFirstPoint.mUnk_04 -= 2;
                    insetSecondPoint.mUnk_04 += 2;
                }
                if (func_ov129_020c6b74_inline3(this, &insetFirstPoint, &insetSecondPoint) != 0) {
                    if (mIsTouchInSpeedZoneByPlayer[i] == 0) {
                        func_ov130_021232bc(9);
                    }
                    CancelStroke();
                    mBridgeFirstPoints[i].mUnk_04 = -1;
                    mBridgeFirstPoints[i].mUnk_08 = -1;
                    mBridgeSecondPoints[i].mUnk_04 = -1;
                    mBridgeSecondPoints[i].mUnk_08 = -1;
                    return;
                }
                s32 adjacentInkId;
                if (mBridgeFirstPoints[i].mUnk_04 < mBridgeSecondPoints[i].mUnk_04) {
                    adjacentInkId =
                        (mInkMap + mBridgeSecondPoints[i].mUnk_04 * 336 + mBridgeSecondPoints[i].mUnk_08)[520];
                    if (adjacentInkId == 0) {
                        adjacentInkId =
                            (mInkMap + mBridgeFirstPoints[i].mUnk_04 * 336 + mBridgeFirstPoints[i].mUnk_08)[-152];
                    }
                } else {
                    adjacentInkId =
                        (mInkMap + mBridgeSecondPoints[i].mUnk_04 * 336 + mBridgeSecondPoints[i].mUnk_08)[-152];
                    if (adjacentInkId == 0) {
                        adjacentInkId =
                            (mInkMap + mBridgeFirstPoints[i].mUnk_04 * 336 + mBridgeFirstPoints[i].mUnk_08)[520];
                    }
                }
                if (adjacentInkId == 0) {
                    CancelStroke();
                    mIsWritingInk = 1;
                    DrawLine(insetFirstPoint.mUnk_04, insetFirstPoint.mUnk_08, insetSecondPoint.mUnk_04,
                             insetSecondPoint.mUnk_08, mUnk_354, 1);
                    if (insetFirstPoint.mUnk_04 < insetSecondPoint.mUnk_04) {
                        DrawLine(insetFirstPoint.mUnk_04 - 1, insetFirstPoint.mUnk_08, insetFirstPoint.mUnk_04 - 1,
                                 insetFirstPoint.mUnk_08, mUnk_354, 1);
                        DrawLine(insetSecondPoint.mUnk_04 + 1, insetSecondPoint.mUnk_08, insetSecondPoint.mUnk_04 + 1,
                                 insetSecondPoint.mUnk_08, mUnk_354, 1);
                    } else {
                        DrawLine(insetFirstPoint.mUnk_04 + 1, insetFirstPoint.mUnk_08, insetFirstPoint.mUnk_04 + 1,
                                 insetFirstPoint.mUnk_08, mUnk_354, 1);
                        DrawLine(insetSecondPoint.mUnk_04 - 1, insetSecondPoint.mUnk_08, insetSecondPoint.mUnk_04 - 1,
                                 insetSecondPoint.mUnk_08, mUnk_354, 1);
                    }
                    mIsWritingInk = 0;
                    SaveBg0CharsOfCurrentPlayer();
                    mInkId++;
                    func_ov130_021232a8(110);
                } else {
                    if (mIsTouchInSpeedZoneByPlayer[i] == 0) {
                        func_ov130_021232bc(9);
                    }
                    CancelStroke();
                    mBridgeFirstPoints[i].mUnk_04 = -1;
                    mBridgeFirstPoints[i].mUnk_08 = -1;
                    mBridgeSecondPoints[i].mUnk_04 = -1;
                    mBridgeSecondPoints[i].mUnk_08 = -1;
                    return;
                }
            }
        }
        mLastTouchPoints[i].mUnk_04 = -1;
        mLastTouchPoints[i].mUnk_08 = -1;
        mStrokeStarts[i].mUnk_04 = -1;
        mStrokeStarts[i].mUnk_08 = -1;
        mHasBridgeFirstByPlayer[i] = 0;
        mHasBridgeSecondByPlayer[i] = 0;
        mIsTouchStillByPlayer[i] = 0;
    }
}

void UnkStruct_020c5f08::RefreshSpeedUpFromTouch() {
    s32 i;
    s32 j;
    s32 a;
    for (j = 0; j < 4; j++) {
        mIsTokenSpeedUp[j] = 0;
    }

    for (i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) == 0) {
            continue;
        }
        if (func_ov129_020c69f4_inline((s64) i) != 0) {
            mIsTouchInSpeedZoneByPlayer[i] = 0;
            mSpeedUpHoldFramesByPlayer[i] = 0;
        }
        if (data_0208b4c8[i].mDown != 0) {
            s32 penColumn = data_0208b4c8[i].mX;
            s32 penRow = data_0208b4c8[i].mY;
            if (penColumn >= 0 && penColumn < 16 && penRow >= 64 && penRow < 128 ||
                penColumn >= 240 && penColumn < 256 && penRow >= 64 && penRow < 128) {
                if (mSpeedUpHoldFramesByPlayer[i] < 5) {
                    mSpeedUpHoldFramesByPlayer[i]++;
                } else {
                    for (a = 0; a < 4; a++) {
                        if (mTokens[a].mUnk_08 < -16) {
                            if (mIsMirroredByPlayer[i] == 1) {
                                mIsTokenSpeedUp[a] = 1;
                            }
                        } else {
                            if (mIsMirroredByPlayer[i] == 0) {
                                mIsTokenSpeedUp[a] = 1;
                            }
                        }
                    }
                }
                mIsTouchInSpeedZoneByPlayer[i] = 1;
            } else {
                mIsTouchInSpeedZoneByPlayer[i] = 0;
                mSpeedUpHoldFramesByPlayer[i] = 0;
            }
        } else {
            mSpeedUpHoldFramesByPlayer[i] = 0;
        }
    }
}

void UnkStruct_020c5f08::StampLinePoint(s32 a, s32 b, s32 c, s32 d) {
    if (mIsProbingLine == 1) {
        s32 columnStart = a * 336;
        if ((mInkMap + columnStart)[b + 184] >= 3) {
            mProbeTouchedInk = 1;
        }
        if (a != mLastProbePoint.mUnk_04 || b != mLastProbePoint.mUnk_08) {
            if (a == mLastProbePoint.mUnk_04 - 1 && b == mLastProbePoint.mUnk_08 - 1) {
                if ((mInkMap + (a + 1) * 336)[b + 184] >= 3) {
                    mProbeTouchedInk = 1;
                } else if ((mInkMap + columnStart)[b + 185] >= 3) {
                    mProbeTouchedInk = 1;
                }
            } else if (a == mLastProbePoint.mUnk_04 + 1 && b == mLastProbePoint.mUnk_08 - 1) {
                if ((mInkMap + (a - 1) * 336)[b + 184] >= 3) {
                    mProbeTouchedInk = 1;
                } else if ((mInkMap + columnStart)[b + 185] >= 3) {
                    mProbeTouchedInk = 1;
                }
            } else if (a == mLastProbePoint.mUnk_04 - 1 && b == mLastProbePoint.mUnk_08 + 1) {
                if ((mInkMap + (a + 1) * 336)[b + 184] >= 3) {
                    mProbeTouchedInk = 1;
                } else if ((mInkMap + columnStart)[b + 183] >= 3) {
                    mProbeTouchedInk = 1;
                }
            } else if (a == mLastProbePoint.mUnk_04 + 1 && b == mLastProbePoint.mUnk_08 + 1) {
                if ((mInkMap + (a - 1) * 336)[b + 184] >= 3) {
                    mProbeTouchedInk = 1;
                } else if ((mInkMap + columnStart)[b + 183] >= 3) {
                    mProbeTouchedInk = 1;
                }
            }
        }
        mLastProbePoint.mUnk_04 = a;
        mLastProbePoint.mUnk_08 = b;
        return;
    }
    if (mIsWritingInk == 1) {
        if (mIsMirroredByPlayer[data_020887f0] == 1) {
            UnkStruct_02099be0::StampLinePoint(255 - a, -32 - b, c, 4);
        } else {
            UnkStruct_02099be0::StampLinePoint(a, b, c, 4);
        }
        if (a < 0 || a >= 256 || b < -184 || b >= 152) {
            return;
        }
        (mInkMap + a * 336)[b + 184] = mInkId;
        return;
    }
    if (mHasBridgeSecondByPlayer[mCurrentPlayer] == 1) {
        if (mIsMirroredByPlayer[data_020887f0] == 1) {
            UnkStruct_02099be0::StampLinePoint(255 - a, -32 - b, c, 2);
        } else {
            UnkStruct_02099be0::StampLinePoint(a, b, c, 2);
        }
        return;
    }
    s32 mapRow = b + 184;
    if (mIsDrawingLayout != 0) {
        if (mIsMirroredByPlayer[data_020887f0] == 1) {
            UnkStruct_02099be0::StampLinePoint(255 - a, -32 - b, c, 4);
        } else {
            UnkStruct_02099be0::StampLinePoint(a, b, c, 4);
        }
        if (a >= 0 && a < 256 && mapRow >= 0 && mapRow < 336) {
            (mInkMap + a * 336)[mapRow] = mInkId;
        }
    } else {
        if (a < 0 || a >= 256 || mapRow < 0 || mapRow >= 336) {
            if (mIsMirroredByPlayer[data_020887f0] == 1) {
                UnkStruct_02099be0::StampLinePoint(255 - a, -32 - b, c, 4);
            } else {
                UnkStruct_02099be0::StampLinePoint(a, b, c, 4);
            }
            return;
        }
        if (a == 32 || a == 96 || a == 160 || a == 224) {
            if (mHasBridgeFirstByPlayer[mCurrentPlayer] == 0) {
                mHasBridgeFirstByPlayer[mCurrentPlayer] = 1;
                (&mBridgeFirstPoints[mCurrentPlayer])->mUnk_04 = a;
                (&mBridgeFirstPoints[mCurrentPlayer])->mUnk_08 = b;
                (&mBridgeSecondPoints[mCurrentPlayer])->mUnk_04 = a;
                (&mBridgeSecondPoints[mCurrentPlayer])->mUnk_08 = b;
                return;
            }
            if (mHasBridgeSecondByPlayer[mCurrentPlayer] != 0) {
                return;
            }
            if (a == mBridgeFirstPoints[mCurrentPlayer].mUnk_04) {
                mBridgeSecondPoints[mCurrentPlayer].mUnk_08 = b;
                return;
            }
            mHasBridgeSecondByPlayer[mCurrentPlayer] = 1;
            (&mBridgeSecondPoints[mCurrentPlayer])->mUnk_04 = a;
            (&mBridgeSecondPoints[mCurrentPlayer])->mUnk_08 = b;
            return;
        }
        if (mHasBridgeFirstByPlayer[mCurrentPlayer] == 0) {
            if (mIsMirroredByPlayer[data_020887f0] == 1) {
                UnkStruct_02099be0::StampLinePoint(255 - a, -32 - b, c, 2);
            } else {
                UnkStruct_02099be0::StampLinePoint(a, b, c, 2);
            }
            return;
        }
        u8 existingInkId = (mStrokeMap + a * 336)[mapRow];
        if ((existingInkId != 0 && mInkId != existingInkId) ||
            ((existingInkId = (mInkMap + a * 336)[mapRow]) != 0 && mInkId != existingInkId)) {
            mHasBridgeFirstByPlayer[mCurrentPlayer] = 0;
            mHasBridgeSecondByPlayer[mCurrentPlayer] = 1;
            return;
        }
    }
    if (mIsMirroredByPlayer[data_020887f0] == 1) {
        UnkStruct_02099be0::StampLinePoint(255 - a, -32 - b, c, 2);
    } else {
        UnkStruct_02099be0::StampLinePoint(a, b, c, 2);
    }
    (mStrokeMap + a * 336)[mapRow] = mInkId;
}

void UnkStruct_020c5f08::CancelStroke() {
    if (mIsMirroredByPlayer[mCurrentPlayer] == 1) {
        for (s32 i = 0; i < 256; i++) {
            for (s32 j = 0; j < 168; j++) {
                if ((mStrokeMap + i * 336)[j] != 0) {
                    (mStrokeMap + i * 336)[j] = 0;
                }
            }
        }
    } else {
        for (s32 i = 0; i < 256; i++) {
            for (s32 j = 168; j < 336; j++) {
                if ((mStrokeMap + i * 336)[j] != 0) {
                    (mStrokeMap + i * 336)[j] = 0;
                }
            }
        }
    }
    RestoreBg0CharsOfCurrentPlayer();
    mHasBridgeFirstByPlayer[mCurrentPlayer] = 0;
}

void UnkStruct_020c5f08::SetupCorrectLanes(s32 correctCount) {
    s32 i = 0;
    while (i < 2) {
        if (correctCount > 4) {
            correctCount = 4;
        }
        s32 j;
        for (j = 0; j < correctCount; j++) {
            mCorrectLanesByEnd[j][i] = 1;
        }
        for (j = correctCount; j < 4; j++) {
            mCorrectLanesByEnd[j][i] = 0;
        }
        for (j = 0; j < 4; j++) {
            s32 swapIndex = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 4 >> 15;
            s32 swapValue = mCorrectLanesByEnd[j][i];
            mCorrectLanesByEnd[j][i] = mCorrectLanesByEnd[swapIndex][i];
            mCorrectLanesByEnd[swapIndex][i] = swapValue;
        }
        if (i != 0) {
            for (j = 0; j < 4; j++) {
                if (mCorrectLanesByEnd[j][0] != mCorrectLanesByEnd[j][1]) {
                    i++;
                    break;
                }
            }
        } else {
            i++;
        }
    }
}

s32 UnkStruct_020c5f08::ComputeLaneFromX(s32 column) {
    switch (column) {
        case 32:
            return 0;
        case 96:
            return 1;
        case 160:
            return 2;
        case 224:
            return 3;
        default:
            return -1;
    }
}

void UnkStruct_020c5f08::ShuffleCorrectLanesOfEnd(s32 endIndex, s32 laneIndex) {
    if (mTokenCount == 2) {
        s32 wrongLaneNumber = ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 2 >> 15) + 1;
        s32 wrongLaneIndex = 0;
        s32 wrongLaneCount = 0;
        s32 j = 0;
        for (; j < 4; j++, wrongLaneIndex++) {
            if (mCorrectLanesByEnd[j][endIndex] == 0) {
                wrongLaneCount++;
                if (wrongLaneCount >= wrongLaneNumber) {
                    break;
                }
            }
        }
        s32 swapValue = mCorrectLanesByEnd[laneIndex][endIndex];
        mCorrectLanesByEnd[laneIndex][endIndex] = mCorrectLanesByEnd[wrongLaneIndex][endIndex];
        mCorrectLanesByEnd[wrongLaneIndex][endIndex] = swapValue;
    } else {
        s32 previousFlags[4];
        s32 j;
        for (j = 0; j < 4; j++) {
            previousFlags[j] = mCorrectLanesByEnd[j][endIndex];
        }
        do {
            for (j = 0; j < 4; j++) {
                s32 swapIndex = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 4 >> 15;
                s32 shuffleValue = mCorrectLanesByEnd[j][endIndex];
                mCorrectLanesByEnd[j][endIndex] = mCorrectLanesByEnd[swapIndex][endIndex];
                mCorrectLanesByEnd[swapIndex][endIndex] = shuffleValue;
            }
            for (j = 0; j < 4; j++) {
                if (previousFlags[j] != mCorrectLanesByEnd[j][endIndex]) {
                    return;
                }
            }
        } while (1);
    }
}

void UnkStruct_020c5f08::func_v32() {}

s32 UnkStruct_020c5f08::func_v33() {
    return (u8) mUnk_08 == 1;
}

inline UnkStruct_020c5f08::~UnkStruct_020c5f08() {}
