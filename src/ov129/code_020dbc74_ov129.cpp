#include "ov129/code_020dbc74_ov129.h"
#include "autoload_2/data_02080304.h"
#include "ov129/data_ov129.h"
#include "ov129/code_020ddc4c_ov129.h"
#include "main/code_0200da60.h"
#include "code_02046644.h"
#include "ov129/code_020bdbb0_ov129.h"
#include "main/code_0202509c.h"
#include "main/code_02021108.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"
#include "main/code_02005eb0.h"
#include "main/code_02007f70.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov127/code_0209c96c_ov127.h"
#include "ov129/code_020b8920_ov129.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02066e64.h"
#include "code_02067258.h"

static inline BOOL func_ov129_020dd614_inline1(s32 playerIndex) {
    BOOL result = FALSE;
    if (data_0208b4c8[playerIndex].mDown != 0 && data_0208b4c8[playerIndex].mUnk_01 != 0) {
        result = TRUE;
    }
    return result;
}

static inline BOOL func_ov129_020dd614_inline2(u8 playerIndex) {
    return data_0208b4c8[playerIndex].mDown != 0 && data_0208b4c8[playerIndex].mUnk_01 != 0;
}

void UnkStruct_020def04::AdvanceDraggingAndTakePieces() {
    u8 touchPixelTop;
    if (mNextPlayerTimer > 0) {
        mNextPlayerTimer -= 1;
        if (mNextPlayerTimer <= 0) {
            mHandlerFunc = &UnkStruct_020def04::StartNextPlayer;
        }
        AdvanceFallingPieces();
        return;
    }
    mUnk_23ec.mUnk_04 = mUnk_23e0.mUnk_04;
    mUnk_23ec.mUnk_08 = mUnk_23e0.mUnk_08;
    s32 touchPlayer = mCurrentPlayer;
    if (data_0208b4c8[touchPlayer].mDown != 0) {
        touchPixelTop = data_0208b4c8[touchPlayer].mY;
        touchPixelTop = (u16) touchPixelTop;
        mUnk_23e0.mUnk_04 = data_0208b4c8[touchPlayer].mX << 12;
        mUnk_23e0.mUnk_08 = touchPixelTop << 12;
    }
    s32 draggedIndex = mDraggedPieceIndex;
    if (draggedIndex < 0) {
        if (IsTouchPressedInNextPlayerBox()) {
            func_ov130_021232a8(128);
            mHandlerFunc = &UnkStruct_020def04::StartNextPlayer;
        } else {
            BOOL isPressed = 0;
            if (data_0208b4c8[mCurrentPlayer].mDown != 0) {
                if (data_0208b4c8[mCurrentPlayer].mUnk_01 != 0) {
                    isPressed = 1;
                }
            }
            if (isPressed) {
                for (s32 i = 0; i < 21; i++) {
                    if (mPieces[i].mIsActive != 0 && mPieces[i].mIsDragged != 1 && mPieces[i].mIsReleased != 1) {
                        BOOL isNearPiece;
                        {
                            UnkStruct_020391e8 offsetToPiece =
                                ComputePairDifference((&mPieces[i].mPos), &mUnk_23e0.mUnk_04);
                            isNearPiece = offsetToPiece.ComputeLength() < 0x18000;
                        }
                        if (isNearPiece) {
                            func_ov130_021232a8(239);
                            mPieces[i].mIsDragged = 1;
                            mPieces[i].mVelocity.mUnk_04 = 0;
                            mPieces[i].mVelocity.mUnk_08 = 0;
                            mDraggedPieceIndex = i;
                            mPieces[i].mUnk_20.mUnk_04 = mUnk_23e0.mUnk_04;
                            mPieces[i].mUnk_20.mUnk_08 = mUnk_23e0.mUnk_08;
                            ReplaceShownKind(-1);
                            mCenterImageIndex = 2;
                            mUnk_0e68.func_ov130_02125750();
                            mUnk_0ea0.func_ov130_02125750();
                            break;
                        }
                    }
                }

                if (mDraggedPieceIndex < 0) {
                    for (s32 i = 0; i < 21; i++) {
                        if (mPieces[i].mIsActive != 0 && mPieces[i].mIsDragged != 1 &&
                            mCurrentPlayer == mPieces[i].mUnk_04) {
                            BOOL isNearOwnPiece;
                            {
                                UnkStruct_020391e8 offsetToOwnPiece =
                                    ComputePairDifference((&mPieces[i].mPos), &mUnk_23e0.mUnk_04);
                                isNearOwnPiece = offsetToOwnPiece.ComputeLength() < 0x18000;
                            }
                            if (isNearOwnPiece) {
                                mPieces[i].mIsDragged = 1;
                                mPieces[i].mVelocity.mUnk_04 = 0;
                                mPieces[i].mVelocity.mUnk_08 = 0;
                                mDraggedPieceIndex = i;
                                mPieces[i].mUnk_20.mUnk_04 = mUnk_23e0.mUnk_04;
                                mPieces[i].mUnk_20.mUnk_08 = mUnk_23e0.mUnk_08;
                                break;
                            }
                        }
                    }
                }
            }
        }
    } else {
        BOOL isNewlyTaken = 0;
        if (data_0208b4c8[mCurrentPlayer].mDown != 0) {
            UnkStruct_020391e8 dragDelta = ComputePairDifference((&mUnk_23e0), &mUnk_23ec.mUnk_04);
            UnkStruct_020391e8 *draggedPos = &mPieces[mDraggedPieceIndex].mPos;
            draggedPos->mUnk_04 += dragDelta.mUnk_04;
            draggedPos->mUnk_08 += dragDelta.mUnk_08;
        } else {
            if (mPieces[draggedIndex].mIsReleased == 0) {
                mPieces[draggedIndex].mIsReleased = 1;
                if (mPieces[mDraggedPieceIndex].mIsTaken == 0) {
                    isNewlyTaken = 1;
                    mPieces[mDraggedPieceIndex].mIsTaken = 1;
                    mUnk_0ed8.StartDropPart();
                }
            }
            mPieces[mDraggedPieceIndex].mIsDragged = 0;
            mDraggedPieceIndex = -1;
        }
        if (isNewlyTaken) {
            mPiecesRemaining -= 1;
            mPiecesTakenCount += 1;
            if (mPiecesRemaining > 0) {
                if (mPiecesTakenCount == 1) {
                    if (mCurrentPlayer == data_020887f0) {
                        mUnk_23fe = 1;
                    }
                } else if (mPiecesTakenCount >= 3) {
                    mUnk_23fe = 0;
                    mNextPlayerTimer = 30;
                }
            } else {
                func_ov130_02122d50();
                mUnk_23fe = 0;
            }
            if (mUnk_23fc == 1) {
                mUnk_23fc = 0;
                if (mPiecesRemaining >= 1) {
                    ReplaceShownKind(19);
                    mCenterImageIndex = 3;
                    if (mUnk_241c >= 0) {
                        mUnk_0ea0.func_ov130_02125750();
                        mUnk_0ea0.mUnk_31 = 1;
                    }
                    mUnk_241c = 1;
                    func_ov130_021232a8(234);
                }
            } else {
                mUnk_23fc = 1;
                if (mPiecesRemaining >= 1) {
                    ReplaceShownKind(16);
                    mCenterImageIndex = 1;
                    func_ov130_021232a8(233);
                    mUnk_0e68.func_ov130_02125750();
                    mUnk_0e68.mUnk_31 = 1;
                    mUnk_241c = 0;
                }
            }
            mCenterImageTimer = 60;
        }
    }
    if (mPiecesRemaining <= 0 && mAreAllPiecesGone == 1) {
        if (mResultTimer > 0) {
            mResultTimer -= 1;
            if (mResultTimer <= 0) {
                mHandlerFunc = &UnkStruct_020def04::StartResultTimerAndAdjustCounters;
            }
        } else {
            RemoveButtonsOfKind(47);
            mShownKind = -1;
            if (mUnk_23fc == 1) {
                mCenterImageIndex = 0;
                ReplaceShownKind(18);
                func_ov130_021232a8(237);
                mUnk_2430 = 2;
            } else {
                mCenterImageIndex = 4;
                ReplaceShownKind(17);
                func_ov130_021232a8(236);
                mUnk_2430 = 3;
            }
            mResultTimer = 60;
        }
    }
    AdvanceFallingPieces();
}

void UnkStruct_020def04::StartResultTimerAndAdjustCounters() {
    mResultTimer = 120;
    mUnk_2400 = 0;
    mUnk_23ff = 1;
    mHandlerFunc = &UnkStruct_020def04::AdvanceTimerThenNextRoundOrEnd;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (mUnk_23fc == 1) {
                if (mCurrentPlayer != i) {
                    mUnk_2434[i] = 0;
                } else {
                    mUnk_2434[i] = 1;
                    AddToCounterIfLive(i, 1);
                }
            } else {
                if (mCurrentPlayer != i) {
                    mUnk_2434[i] = 1;
                } else {
                    mUnk_2434[i] = 0;
                    AddToCounterIfLive(i, -1);
                }
            }
        }
    }
}

void UnkStruct_020def04::AdvanceTimerThenNextRoundOrEnd() {
    u32 randomValue;
    if (mResultTimer > 0) {
        mResultTimer -= 1;
        if (mResultTimer == 0) {
            if (DoesAnotherRoundRemain()) {
                u8 playerCount = data_02088804;
                randomValue = AdvanceRandomAndSetCaller() >> 16;
                mFirstPlayer = (randomValue & 0x7fff) * playerCount >> 15;
                func_ov129_020b91cc(4);
                return;
            }
            mIsRoundShown = 0;
            mHandlerFunc = &UnkStruct_020def04::StartRankMessage;
        }
    }
    AdvanceFallingPieces();
}

const s32 gMultiFallVelocityChoicesX[3] = {0, 0xc00, -0xc00};
const u8 gMultiActorSequenceImages[16] = {0, 1, 2, 3, 4, 5, 6, 5, 6, 5, 6, 5, 6, 7, 0, 0};
const s32 gMultiSpinnerRowExtent[6] = {0x12, 0x12, 0x12, 0x1a, 0x1a, 0x1a};
const s32 gMultiSpinnerRowY[6] = {-0xa8, -0x6c, -0x30, 0x30, 0x70, 0xb0};
const s32 gMultiSeekRowExtent[6] = {0x10, 0x10, 0x10, 0x18, 0x18, 0x18};
const s32 gMultiFallRowY[6] = {-0xa8, -0x6c, -0x30, 0x30, 0x70, 0xb0};
const s32 gMultiFallRowExtent[6] = {0x10, 0x10, 0x10, 0x18, 0x18, 0x18};
const s32 gMultiSeekRowY[6] = {-0xa8, -0x6c, -0x30, 0x30, 0x70, 0xb0};
const s32 gPlayerColumnStartSpacingXByCount[10] = {0, 0, 0x80, 0x80, 0x50, 0x60, 0x30, 0x50, 0x20, 0x40};
s32 data_ov129_02119b38[2] = {0x2d, 0x2f};
Unk02118e0c data_ov129_02119ba0 = {(void *) func_ov129_020deec4, 0x16d016d, 1, 0xb, data_ov129_02119b38};

void UnkStruct_020def04::StartRankMessage() {
    mUnk_23ff = 0;
    mUnk_0d6c.StartOffsetMove(163840);
    ReplaceShownKind(-1);
    gFirstKindX = 128;
    gFirstKindY = 128;
    gSecondKindX = 128;
    gSecondKindY = 128;
    if (mUnk_0d6c.DoCounterValuesMatch() == 1) {
        func_ov129_020b91cc(12);
    } else {
        func_ov129_020b91cc(ComputeCounterRankIfLive(func_02046c28()) + 13);
        if (ComputeCounterRankIfLive(func_02046c28()) == 0) {
            mUnk_0ed8.StartLikeFileAnm();
            mCenterImageIndex = 0;
        } else {
            mUnk_0ed8.StartHateFileAnm();
            mCenterImageIndex = 4;
        }
    }
    mHandlerFunc = &UnkStruct_020def04::NopHandler;
}

void UnkStruct_020def04::NopHandler() {}

BOOL UnkStruct_020def04::DoesAnotherRoundRemain() {
    u32 roundLimit = 3;
    switch (data_ov130_02139600) {
        case 1:
            roundLimit = 5;
            break;
        case 2:
            roundLimit = 7;
            break;
    }
    return mUnk_242e < roundLimit;
}

UnkStruct_020def04::~UnkStruct_020def04() {}

UnkStruct_020dbc74 *func_ov129_020deec4(void) {
    return new UnkStruct_020dbc74();
}

s32 UnkStruct_020dbc74::TryInitOnCreate() {
    data_0208b594 |= 8;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1210;
    void *topCharFile = LoadFileToHeapAndStoreCache(0xed06);
    func_02067258(topCharFile, (u16 *) ((u8 *) G2_GetBG3CharPtr() + 0x4000));
    FreeBlockIfNotNull(topCharFile);
    void *topPaletteFile = LoadFileToHeapAndStoreCache(0xed01);
    GX_LoadBGPltt(topPaletteFile, 288, 224);
    FreeBlockIfNotNull(topPaletteFile);
    void *topScreenFile = LoadFileToHeapAndStoreCache(0xed02);
    func_02067258(topScreenFile, (u16 *) G2_GetBG3ScrPtr());
    FreeBlockIfNotNull(topScreenFile);
    void *objCharFile = LoadFileToHeapAndStoreCache(0xed03);
    void *objPaletteFile = LoadFileToHeapAndStoreCache(0xed04);
    func_02067258(objCharFile, (u16 *) 0x6400000);
    GX_LoadOBJPltt(objPaletteFile, 0, 256);
    data_0208b590 |= 8;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x1210;
    void *subCharFile = LoadFileToHeapAndStoreCache(0xed06);
    func_02067258(subCharFile, (u16 *) ((u8 *) G2S_GetBG3CharPtr() + 0x4000));
    FreeBlockIfNotNull(subCharFile);
    void *subPaletteFile = LoadFileToHeapAndStoreCache(0xed01);
    GXS_LoadBGPltt(subPaletteFile, 288, 224);
    FreeBlockIfNotNull(subPaletteFile);
    void *subScreenFile = LoadFileToHeapAndStoreCache(0xed00);
    func_02067258(subScreenFile, (u16 *) G2S_GetBG3ScrPtr());
    FreeBlockIfNotNull(subScreenFile);
    data_0208b590 |= 4;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~3;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x1410;
    MIi_CpuClear16(512, G2S_GetBG2ScrPtr(), 2048);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~0x40;
    reg_G2S_DB_BG0OFS = 0;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x1610;
    void *passScreenFile = LoadFileToHeapAndStoreCache(0xed05);
    func_02067258(passScreenFile, (u16 *) G2S_GetBG0ScrPtr());
    FreeBlockIfNotNull(passScreenFile);
    func_02067258(objCharFile, (u16 *) 0x6600000);
    GXS_LoadOBJPltt(objPaletteFile, 0, 256);
    FreeBlockIfNotNull(objCharFile);
    FreeBlockIfNotNull(objPaletteFile);
    func_02006674(1);
    ResetAllRecords();
    InitBins();
    InitActor();
    InitSpinner();
    SetScreenGap(32);
    mUnk_68 = 1;
    mCounterGroup.ResetAll();
    mCounterGroup.mIsSigned = 1;
    gSlideSpeedPerCall = 8;
    mPlayerCycle.StartCycleToTargetPlayer(mFirstPlayer);
    return TRUE;
}

s32 UnkStruct_020dbc74::AdvanceOnExecute() {
    mPlayerCycle.AdvanceCycleToTargetPlayer();
    (this->*gMultiGameStateAdvanceFuncs[mState])();
    mCounterGroup.AdvanceBlinkingAndOffsetMove();
    AdvanceActor();
    AdvanceSpinner();
    AdvanceCountNumbers();
    AdvancePenalties();
    AdvanceButtons();
    AdvanceNextPlayerAfterStepFrames();
    AdvanceTimerAndAlternatingOffset();
    return 1;
}

s32 UnkStruct_020dbc74::DrawObject() {
    mPlayerCycle.DrawCurrentPlayer();
    mCounterGroup.DrawEntriesAndCounters();
    DrawAlternatingEntryNearEnd();
    RefreshLocalButtonFlag();
    DrawDrops();
    DrawPenalties();
    DrawRemainingCountAndActor();
    DrawSpinner();
    DrawBinPuffs();
    DrawCountNumbers();
    DrawTouchMarkers();
    DrawBinsAndCounts();
    return 1;
}

void UnkStruct_020dbc74::ResetForStartCode(s32 a) {
    ResetAllRecords();
    mCounterGroup.ClearBlinkValuesAndOffset();
    RemoveButtonsOfKind(47);
    InitBins();
    InitActor();
    InitSpinner();
    mState = 0;
}

void UnkStruct_020dbc74::NopHandler() {}

void UnkStruct_020dbc74::AdvanceDropsAndBinsBeforeTouch() {
    AdvanceDropsThenAllowTouch();
    AdvanceBins();
}

void UnkStruct_020dbc74::AdvanceDropsBinsUntilAllTouched() {
    if (func_ov129_020dc130() != 0) {
        return;
    }
    for (s32 i = 0; i < 40; i++) {
        if (mDrops[i].mIsActive != 0) {
            (this->*gMultiDropStateAdvanceFuncs[mDrops[i].mState])(i);
            AdvanceDropImageIndex(i);
        }
    }
    AdvanceBins();
    AdvanceBinPuffs();
    if (mState == 3) {
        return;
    }
    s32 filledBinsRemaining = 0;
    for (s32 i = 0; i < 24; i++) {
        if (mBins[i].mDropCount != 0) {
            if (mBins[i].mState != 4) {
                filledBinsRemaining++;
            }
        }
    }
    mFilledBinsRemaining = filledBinsRemaining;
    if (filledBinsRemaining != 0) {
        return;
    }
    mState = 3;
    mCounterGroup.StopEntryBlinking(-1);
    ClearButtons();
    mEndTimer = 48;
}

void UnkStruct_020dbc74::AdvanceDropsBinsThenEndMessage() {
    s32 movingCount = 0;
    s32 i;
    for (i = 0; i < 40; i++) {
        if (mDrops[i].mIsActive != 0) {
            (this->*gMultiDropStateAdvanceFuncs[mDrops[i].mState])(i);
            if (mDrops[i].mState != 4) {
                movingCount++;
            }
            if (mDrops[i].mIsShown != 0) {
                AdvanceDropImageIndex(i);
            }
        }
    }
    for (i = 0; i < 24; i++) {
        if (mBins[i].mState == 1 && mBins[i].mIsActive != 0) {
            movingCount++;
        }
    }
    AdvanceBins();
    AdvanceBinPuffs();
    if (mEndTimer != 0) {
        mEndTimer--;
        if (mEndTimer != 0) {
            return;
        }
        mTimer = 64;
        RemoveButtonsOfKind(47);
        ClearTouchMarkers();
        func_ov130_02122d50();
        mIsRemainingCountShown = 0;
        return;
    }
    if (movingCount != 0) {
        return;
    }
    if (mTimer != 0) {
        mTimer--;
        if (mTimer > 0) {
            return;
        }
        if (ComputeCounterRankIfLive(data_020887f0) == 0) {
            mIsActorCycleBlocked = 0;
            StartActorCycleUnlessBlocked();
            func_ov130_021232a8(121);
        } else {
            StartActorSequenceAndBlock();
            func_ov130_021232a8(119);
        }
        mTimer = 0;
    } else {
        mTimer = 112;
        mState = 4;
        mCounterGroup.StartOffsetMove(786432);
    }
}

void UnkStruct_020dbc74::AdvanceTimerThenBlankBinTiles() {
    if (mTimer != 0) {
        mTimer--;
        if (mTimer < 0) {
            mTimer = 0;
        }
        return;
    }
    mTimer = 1;
    mState = 5;
    for (s32 i = 0; i < 24; i++) {
        if (mBins[i].mIsActive != 0) {
            mBins[i].mImageIndex = 9;
            WriteBinTiles(i);
        }
    }
}

void UnkStruct_020dbc74::AdvanceTimerShowingRankMessage() {
    if (mTimer == 0) {
        return;
    }
    mTimer--;
    for (s32 i = 0; i < 24; i++) {
        mBins[i].mImageIndex = 9;
        WriteBinTiles(i);
    }
    u8 localPlayer = data_020887f0;
    if (mCounterGroup.DoCounterValuesMatch()) {
        func_ov129_020b91cc(12);
    } else {
        func_ov129_020b91cc(ComputeCounterRankIfLive(localPlayer) + 13);
    }
}

void UnkStruct_020dbc74::ResetAllRecords() {
    s32 i;
    s32 j;
    s32 k;
    s32 l;
    for (i = 0; i < 40; i++) {
        mDrops[i].mPosX = 0;
        mDrops[i].mPosY = 0;
        mDrops[i].mVelocityX = 0;
        mDrops[i].mVelocityY = 0;
        mDrops[i].mTimer = 0;
        mDrops[i].mImageShownFrames = 0;
        mDrops[i].mTargetRow = 0;
        mDrops[i].mState = 0;
        mDrops[i].mIsShown = 0;
        mDrops[i].mIsActive = 0;
        mDrops[i].mImageIndex = 0;
        mDrops[i].mLandingsRemaining = 0;
        mDrops[i].mCurrentRow = 0;
        mDrops[i].mBinIndex = 0;
    }
    for (j = 0; j < 24; j++) {
        mBins[j].mPosX = 0;
        mBins[j].mPosY = 0;
        mBins[j].mState = 0;
        mBins[j].mIsActive = 0;
        mBins[j].mIsShown = 0;
        mBins[j].mDropCount = 0;
        mBins[j].mIsBlocked = 0;
        mBins[j].mIsTouched = 0;
    }
    for (k = 0; k < 32; k++) {
        mBinPuffs[k].mIsActive = 0;
        mBinPuffs[k].mIsShown = 0;
    }
    for (l = 0; l < 24; l++) {
        mCountNumbers[l].mIsActive = 0;
        mCountNumbers[l].mIsShown = 0;
    }
    mAreDropsInitialized = 0;
    mDropKind = 0;
    mState = 0;
    mTimer = 0;
    mIsActorCycleBlocked = 0;
    ResetActorFlags();
    ClearSpinnerActiveAndShown();
    ClearPenalties();
    ClearButtons();
    ResetCurrentPlayer();
    ClearTouchMarkers();
    mAlternatingOffsetTimer = 0;
    mUnk_1092 = 16;
    mUnk_1095 = 0;
    mIsRemainingCountShown = 0;
    mFilledBinsRemaining = 0;
    mEndTimer = 0;
}

void UnkStruct_020dbc74::InitDrops() {
    mDropKind = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 3 >> 15;
    u8 targetRowOffset = 0;
    s32 dropCount;
    if (mDropKind == 0) {
        dropCount = 16;
    } else if (mDropKind == 1) {
        dropCount = 28;
    } else {
        dropCount = 40;
    }
    for (s32 i = 0; i < dropCount; i++) {
        mDrops[i].mPosX = (((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 8 >> 15) * 32 + 16) << 12;
        mDrops[i].mPosY = -0xf0000;
        mDrops[i].mIsActive = 1;
        mDrops[i].mIsShown = 1;
        mDrops[i].mTimer = (i & 15) * 8 + ((AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 16 >> 15) * 16;
        mDrops[i].mTargetRow = targetRowOffset + 3;
        targetRowOffset++;
        if (targetRowOffset >= 3) {
            targetRowOffset = 0;
        }
    }
    mAreDropsInitialized = 1;
}

void UnkStruct_020dbc74::AdvanceDropImageIndex(s32 dropIndex) {
    mDrops[dropIndex].mImageShownFrames++;
    if (mDrops[dropIndex].mImageShownFrames < gMultiDropImageFrameCounts[mDrops[dropIndex].mImageIndex]) {
        return;
    }
    mDrops[dropIndex].mImageIndex++;
    if (mDrops[dropIndex].mImageIndex >= 6) {
        mDrops[dropIndex].mImageIndex = 0;
    }
    mDrops[dropIndex].mImageShownFrames = 0;
}

void UnkStruct_020dbc74::AdvanceDropsThenAllowTouch() {
    if (mAreDropsInitialized == 0) {
        return;
    }
    s32 movingDropCount = 0;
    for (s32 i = 0; i < 40; i++) {
        if (mDrops[i].mIsActive != 0) {
            (this->*gMultiDropStateAdvanceFuncs[mDrops[i].mState])(i);
            if (mDrops[i].mState != 4) {
                movingDropCount++;
            }
            AdvanceDropImageIndex(i);
        }
    }
    if (movingDropCount != 0) {
        return;
    }
    mState = 2;
    func_ov130_021232a8(0x115);
    mCounterGroup.StartEntryBlinking(mCurrentPlayer);
    OpenButton(mCurrentPlayer + 28, 128, 80, 0, -1, 4);
    OpenButton(26, 128, 72, 1, -1, 16);
    mIsRemainingCountShown = 1;
    ShowButtons();
    EnableTouchMarkers();
}

void UnkStruct_020dbc74::ReverseXVelocityAtSideLimits(s32 dropIndex) {
    s32 pixelLeft = mDrops[dropIndex].mPosX >> 12;
    if (pixelLeft < 8) {
        mDrops[dropIndex].mPosX = 0x8000;
        mDrops[dropIndex].mVelocityX = -mDrops[dropIndex].mVelocityX;
    } else if (pixelLeft > 248) {
        mDrops[dropIndex].mPosX = 0xf8000;
        mDrops[dropIndex].mVelocityX = -mDrops[dropIndex].mVelocityX;
    }
}

void UnkStruct_020dbc74::AdvanceDropTimerThenFall(s32 dropIndex) {
    if (mDrops[dropIndex].mTimer != 0) {
        mDrops[dropIndex].mTimer--;
        if ((s16) mDrops[dropIndex].mTimer < 0) {
            mDrops[dropIndex].mTimer = 0;
        }
        return;
    }
    mDrops[dropIndex].mState = 1;
    mDrops[dropIndex].mLandingsRemaining = 1;
}

void UnkStruct_020dbc74::AdvanceDropFallThroughRows(s32 dropIndex) {
    mDrops[dropIndex].mPosX += mDrops[dropIndex].mVelocityX;
    mDrops[dropIndex].mPosY += mDrops[dropIndex].mVelocityY;
    mDrops[dropIndex].mVelocityY += 1024;
    ReverseXVelocityAtSideLimits(dropIndex);
    u8 landingsRemaining = mDrops[dropIndex].mLandingsRemaining;
    s32 pixelTop = mDrops[dropIndex].mPosY >> 12;
    u8 rowIndex = mDrops[dropIndex].mCurrentRow;
    if (landingsRemaining != 0) {
        s32 landingTop = gMultiFallRowY[rowIndex] - gMultiFallRowExtent[rowIndex];
        if (pixelTop < landingTop) {
            return;
        }
        mDrops[dropIndex].mVelocityX =
            gMultiFallVelocityChoicesX[(AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 3 >> 15];
        mDrops[dropIndex].mVelocityY = -11776;
        mDrops[dropIndex].mPosY = landingTop << 12;
        mDrops[dropIndex].mLandingsRemaining--;
        s32 soundPan = ((mDrops[dropIndex].mPosX >> 12) - 128) >> 1;
        if (soundPan >= 60) {
            soundPan = 60;
        }
        if (soundPan <= -60) {
            soundPan = -60;
        }
        func_ov130_021232d0(1, 0x135, 0xffff, soundPan);
        if (mDrops[dropIndex].mLandingsRemaining == 0) {
            mDrops[dropIndex].mCurrentRow++;
        }
        if (mDrops[dropIndex].mCurrentRow > mDrops[dropIndex].mTargetRow) {
            mDrops[dropIndex].mState = 2;
        }
    } else {
        mDrops[dropIndex].mLandingsRemaining = 1;
        s32 randomValue = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 8 >> 15;
        if (randomValue == 2 || randomValue == 5) {
            mDrops[dropIndex].mLandingsRemaining++;
        }
    }
}

void UnkStruct_020dbc74::AdvanceDropSeekBin(s32 dropIndex) {
    s32 binPixelLeft;
    u32 dropTop;
    s32 binOffsetFirst;
    s32 binOffsetSecond;
    mDrops[dropIndex].mPosX += mDrops[dropIndex].mVelocityX;
    mDrops[dropIndex].mPosY += mDrops[dropIndex].mVelocityY;
    mDrops[dropIndex].mVelocityY += 1024;
    ReverseXVelocityAtSideLimits(dropIndex);
    s32 targetRow = mDrops[dropIndex].mTargetRow;
    s32 landingTop = gMultiSeekRowY[targetRow] - gMultiSeekRowExtent[targetRow];
    if (mDrops[dropIndex].mPosY >> 12 > landingTop) {
        mDrops[dropIndex].mPosY = landingTop << 12;
        mDrops[dropIndex].mVelocityY = 0;
        if (mDrops[dropIndex].mVelocityX == 0) {
            s32 directionBit = (AdvanceRandomAndSetCaller() >> 16 & 0x7fff) * 2 >> 15 & 1;
            if (directionBit != 0) {
                mDrops[dropIndex].mVelocityX = 3072;
            } else {
                mDrops[dropIndex].mVelocityX = -3072;
            }
        }
    }
    dropTop = mDrops[dropIndex].mPosY;
    if (dropTop != landingTop << 12) {
        return;
    }
    s32 firstBinIndex = targetRow - 3 << 3;
    for (s32 i = 0; i < 8; i++) {
        s32 dropCountLimit = 2;
        s32 dropPixelLeft = mDrops[dropIndex].mPosX >> 12;
        binOffsetFirst = (mBins[firstBinIndex + i].mPosX >> 12) - dropPixelLeft;
        if (mDropKind == 1) {
            dropCountLimit = 3;
            binPixelLeft = mBins[(u32) firstBinIndex + i].mPosX >> 12;
            binOffsetSecond = binPixelLeft - dropPixelLeft;
        } else {
            if (mDropKind == 2) {
                dropCountLimit = 5;
            }
            binPixelLeft = mBins[firstBinIndex + i].mPosX >> 12;
            binOffsetSecond = binPixelLeft - dropPixelLeft;
        }
        if (binOffsetFirst > -6 && binOffsetSecond < 6 && mBins[firstBinIndex + i].mIsBlocked == 0 &&
            (s32) mBins[firstBinIndex + i].mDropCount <= dropCountLimit) {
            mBins[firstBinIndex + i].mDropCount++;
            mDrops[dropIndex].mState = 3;
            mDrops[dropIndex].mVelocityY = 512;
            mDrops[dropIndex].mBinIndex = firstBinIndex + i;
            return;
        }
    }
}

void UnkStruct_020dbc74::AdvanceDropIntoBin(s32 dropIndex) {
    mDrops[dropIndex].mPosY += mDrops[dropIndex].mVelocityY;
    mDrops[dropIndex].mVelocityY += 1024;
    s32 binRowTop = gMultiIntoBinRowY[mDrops[dropIndex].mTargetRow];
    if (mDrops[dropIndex].mPosY >> 12 <= binRowTop) {
        return;
    }
    mDrops[dropIndex].mPosX = mBins[mDrops[dropIndex].mBinIndex].mPosX;
    mDrops[dropIndex].mPosY = binRowTop << 12;
    mDrops[dropIndex].mVelocityY = 0;
    mDrops[dropIndex].mVelocityX = 0;
    mDrops[dropIndex].mState = 4;
    mDrops[dropIndex].mIsShown = 0;
}

void UnkStruct_020dbc74::func_ov129_020dddf4(s32 a) {}

void UnkStruct_020dbc74::AdvanceDropRiseThenStartMove(s32 dropIndex) {
    s32 oldVelocityY = mDrops[dropIndex].mVelocityY;
    mDrops[dropIndex].mPosY += oldVelocityY;
    mDrops[dropIndex].mVelocityY += 1536;
    if (oldVelocityY <= 0 && mDrops[dropIndex].mVelocityY >= 0) {
        s32 soundPan = ((mDrops[dropIndex].mPosX >> 12) - 128) >> 1;
        if (soundPan >= 60) {
            soundPan = 60;
        }
        if (soundPan <= -60) {
            soundPan = -60;
        }
        func_ov130_021232d0(1, 114, 0xffff, soundPan);
    }
    s32 pixelTop = mDrops[dropIndex].mPosY >> 12;
    u8 targetRow = mDrops[dropIndex].mTargetRow;
    if (mDrops[dropIndex].mVelocityY < 0) {
        return;
    }
    if (pixelTop <= gMultiRiseExitRowY[targetRow] - 32) {
        return;
    }
    mDrops[dropIndex].mState = 4;
    mDrops[dropIndex].mIsShown = 0;
    mDrops[dropIndex].mIsActive = 0;
    UnkStruct_020391e8 startPos(mDrops[dropIndex].mPosX, mDrops[dropIndex].mPosY);
    s32 presentBefore = 0;
    s32 i;
    u8 *presentFlags = data_02088854;
    for (i = 0; i < 4; i++) {
        if ((*presentFlags & 2) != 0) {
            if (i == mDrops[dropIndex].mPlayerIndex) {
                break;
            }
            presentBefore++;
        }
        presentFlags++;
    }
    s32 tableOffset = data_02088804 * 2;
    UnkStruct_020391e8 targetPos((presentBefore * gPlayerColumnStartSpacingXByCount[tableOffset + 1] +
                                  gPlayerColumnStartSpacingXByCount[tableOffset])
                                     << 12,
                                 -786432);
    AddToParticlePool(1, 32, &startPos, &startPos, &targetPos, 0);
}

Unk020dbc74FnB gMultiGameStateAdvanceFuncs[6] = {&UnkStruct_020dbc74::NopHandler,
                                                 &UnkStruct_020dbc74::AdvanceDropsAndBinsBeforeTouch,
                                                 &UnkStruct_020dbc74::AdvanceDropsBinsUntilAllTouched,
                                                 &UnkStruct_020dbc74::AdvanceDropsBinsThenEndMessage,
                                                 &UnkStruct_020dbc74::AdvanceTimerThenBlankBinTiles,
                                                 &UnkStruct_020dbc74::AdvanceTimerShowingRankMessage};

Unk020dbc74Fn gMultiDropStateAdvanceFuncs[6] = {
    &UnkStruct_020dbc74::AdvanceDropTimerThenFall, &UnkStruct_020dbc74::AdvanceDropFallThroughRows,
    &UnkStruct_020dbc74::AdvanceDropSeekBin,       &UnkStruct_020dbc74::AdvanceDropIntoBin,
    &UnkStruct_020dbc74::func_ov129_020dddf4,      &UnkStruct_020dbc74::AdvanceDropRiseThenStartMove};

Unk020dbc74Fn gMultiBinStateAdvanceFuncs[5] = {
    &UnkStruct_020dbc74::AdvanceBinImageAndHandleTouch, &UnkStruct_020dbc74::AdvanceBinJump,
    &UnkStruct_020dbc74::AdvanceBinTimerThenStartCountNumber, &UnkStruct_020dbc74::AdvanceBinTimerThenFinishStep,
    &UnkStruct_020dbc74::ClearBinActive};

Unk020dbc74Fn gMultiActorStateAdvanceFuncs[5] = {
    &UnkStruct_020dbc74::AdvanceActorTimer, &UnkStruct_020dbc74::AdvanceActorSequenceThenNextState,
    &UnkStruct_020dbc74::AdvanceActorCycleThenTimer, &UnkStruct_020dbc74::ClearActorImageIndex,
    &UnkStruct_020dbc74::AdvanceActorSequenceAndUnblock};

Unk020dbc74Fn gMultiSpinnerStateAdvanceFuncs[4] = {
    (Unk020dbc74Fn) &UnkStruct_020dbc74::func_ov129_020dcb0c, &UnkStruct_020dbc74::AdvanceSpinnerRise,
    &UnkStruct_020dbc74::AdvanceSpinnerTimerThenFall, &UnkStruct_020dbc74::AdvanceSpinnerFall};
const u8 gMultiActorCycleFrameCounts[4] = {4, 4, 6, 4};
const u8 gMultiActorCycleImages[4] = {0, 8, 9, 8};
const u16 gBinMarkerTileByPlayer[4] = {0xd300, 0xc304, 0xb308, 0xa30c};
const u8 gMultiActorUnblockFrameCounts[12] = {0x1e, 4, 3, 3, 3, 3, 3, 3, 3, 3, 4, 0x78};
const u8 gMultiActorUnblockImages[12] = {0, 0xa, 0xb, 0xc, 0xd, 0xe, 0xd, 0xe, 0xd, 0xe, 0xd, 0xe};
const s32 gMultiBinRowY[3] = {0x30, 0x70, 0xb0};
const u16 gMultiDropImageFrameCounts[8] = {4, 4, 4, 4, 4, 4, 4, 0};
const s32 gMultiIntoBinRowY[6] = {-0xa8, -0x6c, -0x30, 0x30, 0x70, 0xb0};
const s32 gMultiRiseExitRowY[6] = {-0xa8, -0x6c, -0x30, 0x30, 0x70, 0xb0};
const u16 gMultiActorSequenceFrameCounts[14] = {0x3c, 6, 4, 2, 2, 2, 2, 2, 2, 3, 3, 4, 0x28, 4};

void UnkStruct_020dbc74::DrawDrops() {
    if (mState == 5 && mTimer == 0) {
        return;
    }
    for (s32 i = 0; i < 40; i++) {
        if (mDrops[i].mIsShown != 0) {
            u8 dropState = mDrops[i].mState;
            s32 drawLeft = mDrops[i].mPosX >> 12;
            s32 drawTop = mDrops[i].mPosY >> 12;
            s32 drawArg = dropState >= 3 ? 1 : 0;
            if (dropState == 5 && mDrops[i].mVelocityY >= -15360) {
                drawArg = 0;
            }
            DrawMatrixEntryOnBoth(data_ov127_020b4244[mDrops[i].mImageIndex], drawLeft, drawTop, -1, drawArg, NULL);
        }
    }
}

void UnkStruct_020dbc74::StartDropRiseFromBin(s32 binIndex) {
    for (s32 i = 0; i < 40; i++) {
        if (mDrops[i].mIsActive != 0 && mDrops[i].mState == 4 && binIndex == mDrops[i].mBinIndex) {
            mDrops[i].mPosY = mBins[binIndex].mPosY - 0x20000;
            mDrops[i].mIsShown = 1;
            mDrops[i].mState = 5;
            mDrops[i].mVelocityY = -0x4800;
            mDrops[i].mTimer = 0;
            mDrops[i].mPlayerIndex = mBins[binIndex].mPlayerIndex;
            s32 soundPan = ((mBins[binIndex].mPosX >> 12) - 128) >> 1;
            if (soundPan >= 60) {
                soundPan = 60;
            }
            if (soundPan <= -60) {
                soundPan = -60;
            }
            func_ov130_021232d0(1, 116, 0xffff, soundPan);
            return;
        }
    }
}

void UnkStruct_020dbc74::InitBins() {
    s32 column;
    s32 i;
    s32 rowIndex;
    s32 j;
    s32 k;
    s32 blockedColumns[3];
    s32 otherBlockedColumns[3];
    for (i = 0; i < 3; i++) {
        blockedColumns[i] = (((AdvanceRandomAndSetCaller() >> 16) & 0x7fff) << 3) >> 15;
    }
    for (j = 0; j < 3; j++) {
        otherBlockedColumns[j] =
            (blockedColumns[j] + ((((AdvanceRandomAndSetCaller() >> 16) & 0x7fff) * 6) >> 15) + 1) & 7;
    }
    rowIndex = 0;
    column = 0;
    for (k = 0; k < 24; k++) {
        mBins[k].mPosX = (column * 32 + 16) << 12;
        mBins[k].mPosY = gMultiBinRowY[rowIndex] << 12;
        mBins[k].mIsActive = 1;
        mBins[k].mIsShown = 0;
        mBins[k].mUnk_1d = 0;
        mBins[k].mImageIndex = 0;
        mBins[k].mImageShownFrames = 0;
        WriteBinTiles(k);
        column++;
        if (column >= 8) {
            rowIndex++;
            column = 0;
        }
    }
    mBins[blockedColumns[0]].mIsBlocked = 1;
    mBins[otherBlockedColumns[0]].mIsBlocked = 1;
    mBins[blockedColumns[1] + 8].mIsBlocked = 1;
    mBins[otherBlockedColumns[1] + 8].mIsBlocked = 1;
    mBins[blockedColumns[2] + 16].mIsBlocked = 1;
    mBins[otherBlockedColumns[2] + 16].mIsBlocked = 1;
}

void UnkStruct_020dbc74::AdvanceBins() {
    for (s32 i = 0; i < 24; i++) {
        (this->*gMultiBinStateAdvanceFuncs[mBins[i].mState])(i);
    }
}

void UnkStruct_020dbc74::AdvanceBinImageAndHandleTouch(s32 binIndex) {
    if (mBins[binIndex].mImageIndex != 0 && mBins[binIndex].mImageIndex != 9) {
        mBins[binIndex].mImageShownFrames++;
        if (mBins[binIndex].mImageShownFrames >= 4) {
            mBins[binIndex].mImageShownFrames = 0;
            mBins[binIndex].mImageIndex++;
            if (mBins[binIndex].mImageIndex >= 6) {
                mBins[binIndex].mImageIndex = 0;
            }
            WriteBinTiles(binIndex);
        }
    }
    if (mState != 2) {
        return;
    }
    if (mStep != 0) {
        return;
    }
    u8 touchPlayer = mCurrentPlayer;
    if (!func_ov129_020dd614_inline1(touchPlayer)) {
        return;
    }
    if ((data_02088854[touchPlayer] & 2) == 0) {
        return;
    }
    if (!func_ov129_020dd614_inline2(touchPlayer)) {
        return;
    }
    s32 touchOffsetLeft = data_0208b4c8[touchPlayer].mX - (mBins[binIndex].mPosX >> 12);
    s32 touchOffsetTop = data_0208b4c8[touchPlayer].mY - (mBins[binIndex].mPosY >> 12);
    if (touchOffsetLeft <= -16 || touchOffsetLeft >= 16 || touchOffsetTop <= -16 || touchOffsetTop >= 16) {
        return;
    }
    mButtonTouchCount = 0;
    mStep = 1;
    ShowTouchMarkerAtTouch(mCurrentPlayer);
    if (mBins[binIndex].mDropCount != 0) {
        mBins[binIndex].mState = 1;
        mBins[binIndex].mHomeY = mBins[binIndex].mPosY;
        mBins[binIndex].mVelocityY = -0x3000;
        mBins[binIndex].mReleasedCount = 0;
        mBins[binIndex].mPlayerIndex = mCurrentPlayer;
        mBins[binIndex].mIsShown = 1;
        StartDropRiseFromBin(binIndex);
        func_ov130_021232a8(120);
    } else {
        AddPenalty(mBins[binIndex].mPosX, mBins[binIndex].mPosY, mCurrentPlayer);
        AddBinPuff(binIndex);
        mBins[binIndex].mIsShown = 0;
        s32 soundPan = ((mBins[binIndex].mPosX >> 12) - 128) >> 1;
        if (soundPan >= 60) {
            soundPan = 60;
        }
        if (soundPan <= -60) {
            soundPan = -60;
        }
        func_ov130_021232d0(1, 115, 0xffff, soundPan);
        func_ov130_021232a8(119);
        mBins[binIndex].mState = 3;
        mBins[binIndex].mTimer = 32;
        StartActorSequenceAndBlock();
    }
    mCounterGroup.StopEntryBlinking(mCurrentPlayer);
    RemoveButtonsOfKind(mCurrentPlayer + 28);
    mBins[binIndex].mImageIndex = 9;
    WriteBinTiles(binIndex);
}

void UnkStruct_020dbc74::AdvanceBinJump(s32 binIndex) {
    mBins[binIndex].mPosY += mBins[binIndex].mVelocityY;
    mBins[binIndex].mVelocityY += 0x400;
    if (mBins[binIndex].mPosY < mBins[binIndex].mHomeY) {
        return;
    }
    mBins[binIndex].mPosY = mBins[binIndex].mHomeY;
    mBins[binIndex].mReleasedCount++;
    AddToCounterIfLive(mBins[binIndex].mPlayerIndex, 1);
    StartActorCycleUnlessBlocked();
    if (mBins[binIndex].mDropCount == mBins[binIndex].mReleasedCount) {
        mBins[binIndex].mState = 2;
        mBins[binIndex].mTimer = 16;
        mStep = 2;
    } else {
        mBins[binIndex].mVelocityY = -0x3000;
        StartDropRiseFromBin(binIndex);
    }
}

void UnkStruct_020dbc74::AdvanceBinTimerThenStartCountNumber(s32 binIndex) {
    if (mBins[binIndex].mTimer != 0) {
        mBins[binIndex].mTimer--;
        return;
    }
    mBins[binIndex].mState = 4;
    mBins[binIndex].mIsShown = 0;
    StartCountNumber(binIndex);
    WriteBinMarkerTiles(binIndex);
}

void UnkStruct_020dbc74::AdvanceBinTimerThenFinishStep(s32 binIndex) {
    if (mBins[binIndex].mTimer != 0) {
        mBins[binIndex].mTimer--;
        return;
    }
    mBins[binIndex].mState = 4;
    mBins[binIndex].mIsShown = 0;
    mStep = 2;
}

void UnkStruct_020dbc74::ClearBinActive(s32 binIndex) {
    mBins[binIndex].mIsActive = 0;
}

void UnkStruct_020dbc74::DrawBinsAndCounts() {
    if (mState == 5 && mTimer == 0) {
        return;
    }
    for (s32 i = 0; i < 24; i++) {
        s32 drawLeft = mBins[i].mPosX >> 12;
        s32 drawTop = mBins[i].mPosY >> 12;
        s32 drawArg = (mState == 5) ? (1) : (0);
        if (mBins[i].mState == 4) {
            drawArg = 1;
        }
        if (mState != 5) {
            if (mBins[i].mIsShown != 0) {
                DrawEntriesOnBoth(data_ov127_020b425c[0], drawLeft, drawTop, -1, drawArg);
            }
        } else if (mBins[i].mIsTouched == 0 && mBins[i].mDropCount != 0) {
            DrawNumberByDivision(drawLeft, drawTop, mBins[i].mDropCount, 0, -1, 0, 60);
        }
    }
}

void UnkStruct_020dbc74::AddBinPuff(s32 binIndex) {
    for (s32 i = 0; i < 32; i++) {
        if (mBinPuffs[i].mIsActive == 0) {
            mBinPuffs[i].mIsActive = 1;
            mBinPuffs[i].mIsShown = 1;
            mBinPuffs[i].mPosX = mBins[binIndex].mPosX;
            mBinPuffs[i].mPosY = mBins[binIndex].mPosY;
            mBinPuffs[i].mImageShownFrames = 0;
            mBinPuffs[i].mImageIndex = 0;
            return;
        }
    }
}

void UnkStruct_020dbc74::AdvanceBinPuffs() {
    for (s32 i = 0; i < 32; i++) {
        if (mBinPuffs[i].mIsActive != 0) {
            mBinPuffs[i].mImageShownFrames++;
            if (mBinPuffs[i].mImageShownFrames >= 4) {
                mBinPuffs[i].mImageShownFrames = 0;
                mBinPuffs[i].mImageIndex++;
                if (mBinPuffs[i].mImageIndex >= 6) {
                    mBinPuffs[i].mIsShown = 0;
                    mBinPuffs[i].mIsActive = 0;
                }
            }
        }
    }
}

void UnkStruct_020dbc74::DrawBinPuffs() {
    for (s32 i = 0; i < 32; i++) {
        if (mBinPuffs[i].mIsShown != 0) {
            DrawEntriesOnBoth(data_ov127_020b3fa4[mBinPuffs[i].mImageIndex], mBinPuffs[i].mPosX >> 12,
                              mBinPuffs[i].mPosY >> 12, -1, -1);
        }
    }
}

void UnkStruct_020dbc74::StartCountNumber(s32 binIndex) {
    mCountNumbers[binIndex].mPosX = mBins[binIndex].mPosX;
    mCountNumbers[binIndex].mPosY = mBins[binIndex].mPosY;
    mCountNumbers[binIndex].mNumber = mBins[binIndex].mDropCount;
    mCountNumbers[binIndex].mPlayerIndex = mBins[binIndex].mPlayerIndex;
    mCountNumbers[binIndex].mIsActive = 1;
    mCountNumbers[binIndex].mTimer = 24;
}

void UnkStruct_020dbc74::AdvanceCountNumbers() {
    for (s32 i = 0; i < 24; i++) {
        if (mCountNumbers[i].mIsActive != 0 && mCountNumbers[i].mTimer != 0) {
            mCountNumbers[i].mTimer--;
            if ((s16) mCountNumbers[i].mTimer <= 0) {
                mCountNumbers[i].mIsShown = 1;
            }
        }
    }
}

void UnkStruct_020dbc74::DrawCountNumbers() {
    if (mState == 5 && mTimer == 0) {
        return;
    }
    for (s32 i = 0; i < 24; i++) {
        if (mCountNumbers[i].mIsShown != 0) {
            DrawNumberByDivision(mCountNumbers[i].mPosX >> 12, mCountNumbers[i].mPosY >> 12, mCountNumbers[i].mNumber,
                                 0, -1, 0, 60);
        }
    }
}

void UnkStruct_020dbc74::DrawAlternatingEntryNearEnd() {
    if (mState != 5) {
        return;
    }
    if (mTimer > 128) {
        return;
    }
    if (mTimer == 0) {
        return;
    }
    DrawAlternatingEntry(224, 160);
}

void UnkStruct_020dbc74::ResetActorFlags() {
    mActors[0].mIsActive = 0;
    mActors[0].mIsShown = 1;
}

void UnkStruct_020dbc74::InitActor() {
    mActors[0].mIsActive = 1;
    mActors[0].mState = 0;
    mActors[0].mIsShown = 1;
    mActors[0].mTimer = 40;
    mActors[0].mImageShownFrames = 0;
    mActors[0].mImageIndex = 0;
    mActors[0].mSequenceIndex = 0;
    mActorPosX = 0x70000;
    mActorPosY = 0x8e000;
}

void UnkStruct_020dbc74::AdvanceActor() {
    if (mActors[0].mIsActive == 0) {
        return;
    }
    (this->*gMultiActorStateAdvanceFuncs[mActors[0].mState])(0);
}

void UnkStruct_020dbc74::AdvanceActorTimer(s32 actorIndex) {
    BOOL isCycleDone = mPlayerCycle.mTimer < 0;
    if (!isCycleDone) {
        return;
    }
    if (mActors[actorIndex].mTimer != 0) {
        mActors[actorIndex].mTimer--;
        if (mActors[actorIndex].mTimer == 24) {
            func_ov130_021232a8(118);
        }
        return;
    }
    mActors[actorIndex].mState = 1;
    mActors[actorIndex].mImageShownFrames = 0;
}

void UnkStruct_020dbc74::AdvanceActorSequenceThenNextState(s32 actorIndex) {
    mActors[actorIndex].mImageShownFrames++;
    if (mActors[actorIndex].mImageShownFrames < gMultiActorSequenceFrameCounts[mActors[actorIndex].mSequenceIndex]) {
        return;
    }
    mActors[actorIndex].mImageShownFrames = 0;
    mActors[actorIndex].mSequenceIndex++;
    if (mActors[actorIndex].mSequenceIndex == 4) {
        mAlternatingOffsetTimer = 64;
    }
    if (mActors[actorIndex].mSequenceIndex == 5) {
        StartSpinnerRise();
        func_ov130_021232a8(117);
    }
    if (mActors[actorIndex].mSequenceIndex < 14) {
        mActors[actorIndex].mImageIndex = gMultiActorSequenceImages[mActors[actorIndex].mSequenceIndex];
        return;
    }
    mActors[actorIndex].mTimer = 180;
    mActors[actorIndex].mState = 2;
    mActors[actorIndex].mSequenceIndex = 0;
    mActors[actorIndex].mImageShownFrames = 0;
    mState++;
}

void UnkStruct_020dbc74::AdvanceActorCycleThenTimer(s32 actorIndex) {
    mActors[actorIndex].mImageShownFrames++;
    if (mActors[actorIndex].mImageShownFrames >= gMultiActorCycleFrameCounts[mActors[actorIndex].mSequenceIndex]) {
        mActors[actorIndex].mImageShownFrames = 0;
        mActors[actorIndex].mSequenceIndex++;
        mActors[actorIndex].mSequenceIndex &= 3;
    }
    mActors[actorIndex].mImageIndex = gMultiActorCycleImages[mActors[actorIndex].mSequenceIndex];
    if (mState >= 4) {
        return;
    }
    if (mActors[actorIndex].mTimer != 0) {
        mActors[actorIndex].mTimer--;
        return;
    }
    mActors[actorIndex].mState = 3;
    mActors[actorIndex].mSequenceIndex = 0;
    mActors[actorIndex].mImageShownFrames = 0;
    mActors[actorIndex].mTimer = 0;
}

void UnkStruct_020dbc74::ClearActorImageIndex(s32 actorIndex) {
    mActors[actorIndex].mImageIndex = 0;
}

void UnkStruct_020dbc74::AdvanceActorSequenceAndUnblock(s32 actorIndex) {
    mActors[actorIndex].mImageShownFrames++;
    if (mActors[actorIndex].mImageShownFrames < gMultiActorUnblockFrameCounts[mActors[actorIndex].mSequenceIndex]) {
        return;
    }
    mActors[actorIndex].mImageShownFrames = 0;
    mActors[actorIndex].mSequenceIndex++;
    if (mActors[actorIndex].mSequenceIndex >= 12) {
        if (mState == 5) {
            mActors[actorIndex].mSequenceIndex = 7;
            return;
        }
        mActors[actorIndex].mState = 3;
        mActors[actorIndex].mSequenceIndex = 0;
        mActors[actorIndex].mImageShownFrames = 0;
        mActors[actorIndex].mTimer = 0;
        mIsActorCycleBlocked = 0;
    } else {
        mActors[actorIndex].mImageIndex = gMultiActorUnblockImages[mActors[actorIndex].mSequenceIndex];
    }
}

void UnkStruct_020dbc74::DrawRemainingCountAndActor() {
    if (mIsRemainingCountShown != 0) {
        s32 countDrawLeft = 144;
        if (data_0203bcd4 == 85) {
            countDrawLeft += 38;
        }
        DrawNumberByDivision(countDrawLeft, 88, mFilledBinsRemaining, 1, -1, -1, 0);
    }
    if (mActors[0].mIsShown == 0) {
        return;
    }
    DrawEntriesOnUpper(data_ov127_020b44c8[mActors[0].mImageIndex], mActorPosX >> 12, mActorPosY >> 12, -1, -1);
}

void UnkStruct_020dbc74::StartActorCycleUnlessBlocked() {
    if (mIsActorCycleBlocked != 0) {
        return;
    }
    if (mActors[0].mState == 2) {
        mActors[0].mTimer = 60;
        return;
    }
    mActors[0].mTimer = 60;
    mActors[0].mState = 2;
    mActors[0].mSequenceIndex = 0;
    mActors[0].mImageShownFrames = 0;
}

void UnkStruct_020dbc74::StartActorSequenceAndBlock() {
    mActors[0].mState = 4;
    mActors[0].mSequenceIndex = 0;
    mActors[0].mImageShownFrames = 0;
    mIsActorCycleBlocked = 1;
}

void UnkStruct_020dbc74::ClearSpinnerActiveAndShown() {
    mSpinnerBlock.mSpinners[0].mIsActive = 0;
    mSpinnerBlock.mSpinners[0].mIsShown = 0;
}

void UnkStruct_020dbc74::InitSpinner() {
    mSpinnerBlock.mSpinners[0].mIsActive = 1;
    mSpinnerBlock.mSpinners[0].mIsShown = 1;
    mSpinnerBlock.mSpinners[0].mImageIndex = 0;
    mSpinnerBlock.mSpinners[0].mState = 0;
    mSpinnerBlock.mSpinners[0].mAngle = 0;
    mSpinnerBlock.mSpinners[0].mPosX = 0x97000;
    mSpinnerBlock.mSpinners[0].mPosY = -0x46000;
}

void UnkStruct_020dbc74::AdvanceSpinner() {
    if (mSpinnerBlock.mSpinners[0].mIsActive == 0) {
        return;
    }
    (this->*gMultiSpinnerStateAdvanceFuncs[mSpinnerBlock.mSpinners[0].mState])(0);
}

void UnkStruct_020dbc74::func_ov129_020dcb0c() {}

void UnkStruct_020dbc74::StartSpinnerRise() {
    mSpinnerBlock.mSpinners[0].mState = 1;
    mSpinnerBlock.mSpinners[0].mImageIndex = 1;
    mSpinnerBlock.mSpinners[0].mVelocityX = 0;
    mSpinnerBlock.mSpinners[0].mVelocityY = -0x4000;
}

void UnkStruct_020dbc74::AdvanceSpinnerRise(s32 spinnerIndex) {
    mSpinnerBlock.mSpinners[spinnerIndex].mPosY += mSpinnerBlock.mSpinners[spinnerIndex].mVelocityY;
    mSpinnerBlock.mSpinners[spinnerIndex].mVelocityY -= 256;
    mSpinnerBlock.mSpinners[spinnerIndex].mAngle += 0x400;
    if ((mSpinnerBlock.mSpinners[spinnerIndex].mPosY >> 12) > -240) {
        return;
    }
    mSpinnerBlock.mSpinners[spinnerIndex].mPosY = -0xf0000;
    mSpinnerBlock.mSpinners[spinnerIndex].mState = 2;
    mSpinnerBlock.mSpinners[spinnerIndex].mTimer = 48;
}

void UnkStruct_020dbc74::AdvanceSpinnerTimerThenFall(s32 spinnerIndex) {
    if (mSpinnerBlock.mSpinners[spinnerIndex].mTimer != 0) {
        mSpinnerBlock.mSpinners[spinnerIndex].mTimer--;
        return;
    }
    mSpinnerBlock.mSpinners[spinnerIndex].mState = 3;
    mSpinnerBlock.mSpinners[spinnerIndex].mVelocityY = 0;
    mSpinnerBlock.mSpinners[spinnerIndex].mLandingsRemaining = 1;
    mSpinnerBlock.mSpinners[spinnerIndex].mCurrentRow = 0;
    InitDrops();
}

void UnkStruct_020dbc74::AdvanceSpinnerFall(s32 spinnerIndex) {
    mSpinnerBlock.mSpinners[spinnerIndex].mPosX += mSpinnerBlock.mSpinners[spinnerIndex].mVelocityX;
    mSpinnerBlock.mSpinners[spinnerIndex].mPosY += mSpinnerBlock.mSpinners[spinnerIndex].mVelocityY;
    mSpinnerBlock.mSpinners[spinnerIndex].mVelocityY += 0x400;
    if (mSpinnerBlock.mSpinners[spinnerIndex].mVelocityX > 0) {
        mSpinnerBlock.mSpinners[spinnerIndex].mAngle += 0x400;
    } else {
        mSpinnerBlock.mSpinners[spinnerIndex].mAngle -= 0x400;
    }
    s32 pixelTop = mSpinnerBlock.mSpinners[spinnerIndex].mPosY >> 12;
    s32 rowIndex = mSpinnerBlock.mSpinners[spinnerIndex].mCurrentRow;
    if (rowIndex >= 6) {
        if (pixelTop >= 208) {
            mSpinnerBlock.mSpinners[spinnerIndex].mIsShown = 0;
            mSpinnerBlock.mSpinners[spinnerIndex].mIsActive = 0;
        }
        return;
    }
    if (mSpinnerBlock.mSpinners[spinnerIndex].mLandingsRemaining != 0) {
        if (pixelTop < gMultiSpinnerRowY[rowIndex] - gMultiSpinnerRowExtent[rowIndex]) {
            return;
        }
        mSpinnerBlock.mSpinners[spinnerIndex].mVelocityX =
            gMultiSpinnerVelocityChoicesX[((AdvanceRandomAndSetCaller() >> 16) & 0x7fff) * 2 >> 15];
        mSpinnerBlock.mSpinners[spinnerIndex].mVelocityY = -0x3000;
        mSpinnerBlock.mSpinners[spinnerIndex].mLandingsRemaining--;
        func_ov130_02123270(116, mSpinnerBlock.mSpinners[spinnerIndex].mPosX);
        if (mSpinnerBlock.mSpinners[spinnerIndex].mLandingsRemaining == 0) {
            mSpinnerBlock.mSpinners[spinnerIndex].mCurrentRow++;
        }
    } else {
        mSpinnerBlock.mSpinners[spinnerIndex].mLandingsRemaining = 1;
    }
}

const s32 gMultiSpinnerVelocityChoicesX[2] = {0xc00, -0xc00};

void UnkStruct_020dbc74::DrawSpinner() {
    if (mUnk_0eb9 == 0) {
        return;
    }
    s32 drawLeft = mUnk_0ea4 >> 12;
    s32 drawTop = mUnk_0ea8 >> 12;
    s32 imageIndex = mUnk_0eba;
    s32 rotationMatrix[4];
    data_02080304_inline4(rotationMatrix, mUnk_0eb4, 0x1000);
    DrawMatrixEntryOnBothPaletteOnly(data_ov127_020b41fc[imageIndex], drawLeft, drawTop, -1, rotationMatrix);
}

void UnkStruct_020dbc74::ClearPenalties() {
    for (s32 i = 0; i < 16; i++) {
        mPenalties[i].mIsActive = 0;
        mPenalties[i].mIsShown = 0;
    }
}

void UnkStruct_020dbc74::AddPenalty(s32 leftPos, s32 topPos, s32 playerIndex) {
    for (s32 i = 0; i < 16; i++) {
        if (mPenalties[i].mIsActive == 0) {
            mPenalties[i].mIsActive = 1;
            mPenalties[i].mIsShown = 1;
            mPenalties[i].mPosX = leftPos;
            mPenalties[i].mPosY = topPos;
            mPenalties[i].mUnk_08 = -4096;
            mPenalties[i].mPlayerIndex = playerIndex;
            mPenalties[i].mTimer = 16;
            mPenalties[i].mState = 0;
            mPenalties[i].mRemovalsRemaining = 2;
            mPenalties[i].mRemoveFrames = 0;
            return;
        }
    }
}

void UnkStruct_020dbc74::AdvancePenalties() {
    for (s32 i = 0; i < 16; i++) {
        if (mPenalties[i].mIsActive != 0) {
            if (mPenalties[i].mState == 0) {
                mPenalties[i].mTimer--;
                if ((s16) mPenalties[i].mTimer <= 0) {
                    mPenalties[i].mTimer = 48;
                    mPenalties[i].mState++;
                }
            } else if (mPenalties[i].mState == 1) {
                mPenalties[i].mTimer--;
                if ((s16) mPenalties[i].mTimer <= 0) {
                    mPenalties[i].mTimer = 0;
                    mPenalties[i].mState++;
                }
            } else if (mPenalties[i].mRemovalsRemaining != 0) {
                mPenalties[i].mRemoveFrames++;
                if (mPenalties[i].mRemoveFrames >= 8) {
                    mPenalties[i].mRemovalsRemaining--;
                    RemoveFromCounterIfLive(mPenalties[i].mPlayerIndex, 1);
                    mPenalties[i].mRemoveFrames = 0;
                }
            } else {
                mPenalties[i].mIsActive = 0;
                mPenalties[i].mIsShown = 0;
            }
        }
    }
}

void UnkStruct_020dbc74::DrawPenalties() {
    for (s32 i = 0; i < 16; i++) {
        if (mPenalties[i].mIsShown != 0) {
            s32 drawLeft = mPenalties[i].mPosX >> 12;
            s32 drawTop = mPenalties[i].mPosY >> 12;
            u8 playerIndex = mPenalties[i].mPlayerIndex;
            DrawMatrixEntryOnLowerAsIs(data_ov129_0211bc44[playerIndex + 14], drawLeft - 8, drawTop, 0);
            s32 imageBlockOffset;
            switch (playerIndex) {
                case 0:
                    imageBlockOffset = 20;
                    break;
                case 1:
                    imageBlockOffset = 80;
                    break;
                case 2:
                    imageBlockOffset = 0;
                    break;
                case 3:
                    imageBlockOffset = 40;
                    break;
                default:
                    imageBlockOffset = 60;
                    break;
            }
            DrawMatrixEntryOnLowerAsIs(data_ov129_021201a8[imageBlockOffset + 2], drawLeft + 8, drawTop, 0);
        }
    }
}

void UnkStruct_020dbc74::ClearButtons() {
    for (s32 i = 0; i < 4; i++) {
        mButtons[i].mIsEnabled = 0;
        mButtons[i].mIsShown = 0;
        data_0208b590 = data_0208b590 & ~1;
    }
    mButtonTouchCount = 0;
}

void UnkStruct_020dbc74::ShowButtons() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            mButtons[i].mIsEnabled = 1;
            mButtons[i].mIsShown = 1;
            mButtons[i].mIsTouched = 0;
            mButtons[i].mPosX = 224;
            if (data_0203bcd4 == 85) {
                mButtons[i].mPosX -= 16;
            }
            mButtons[i].mPosY = 16;
            if (i == data_020887f0) {
                data_0208b590 = data_0208b590 | 1;
            }
        }
    }
}

void UnkStruct_020dbc74::AdvanceButtons() {
    for (s32 i = 0; i < 4; i++) {
        if (mButtons[i].mIsEnabled != 0) {
            if (mButtons[i].mIsTouched == 0) {
                if (mButtons[i].mIsEnabled != 0 && mCurrentPlayer == i && mState == 2 && mStep == 0) {
                    BOOL isPressed = FALSE;
                    if (data_0208b4c8[mCurrentPlayer].mDown != 0 && data_0208b4c8[mCurrentPlayer].mUnk_01 != 0) {
                        isPressed = TRUE;
                    }
                    if (isPressed) {
                        s32 boxHalfWidth = 24;
                        if (data_0203bcd4 == 85) {
                            boxHalfWidth += 16;
                        }
                        s32 touchOffsetLeft = data_0208b4c8[mCurrentPlayer].mX - mButtons[i].mPosX;
                        s32 touchOffsetTop = data_0208b4c8[mCurrentPlayer].mY - mButtons[i].mPosY;
                        if (touchOffsetLeft > -boxHalfWidth && touchOffsetLeft < boxHalfWidth && touchOffsetTop > -12 &&
                            touchOffsetTop < 12) {
                            mButtonTouchCount++;
                            mCounterGroup.StopEntryBlinking(mCurrentPlayer);
                            RemoveButtonsOfKind(mCurrentPlayer + 28);
                            if (mButtonTouchCount < data_02088804) {
                                OpenButton(21, 128, 80, 0, -1, 16);
                            }
                            mStep = 1;
                            mButtons[i].mIsTouched++;
                            mButtons[i].mTouchedFrames = 0;
                        }
                    }
                }
            } else {
                mButtons[i].mTouchedFrames++;
                if (mButtons[i].mTouchedFrames >= 96) {
                    mButtons[i].mTouchedFrames = 0;
                    mButtons[i].mIsTouched = 0;
                    mButtons[i].mIsEnabled = 0;
                    mButtons[i].mIsShown = 0;
                    RemoveButtonsOfKind(21);
                    if (i == data_020887f0) {
                        data_0208b590 = data_0208b590 & ~1;
                    }
                    mStep = 2;
                }
            }
        }
    }
}

void UnkStruct_020dbc74::RefreshLocalButtonFlag() {
    u8 localPlayer = data_020887f0;
    if (mButtons[localPlayer].mIsEnabled == 0) {
        return;
    }
    if (localPlayer != mCurrentPlayer) {
        data_0208b590 = data_0208b590 & ~1;
    } else {
        data_0208b590 = data_0208b590 | 1;
    }
}

s32 UnkStruct_020dbc74::func_ov129_020dc130() {
    return 0;
}

void UnkStruct_020dbc74::ResetCurrentPlayer() {
    mCurrentPlayer = mFirstPlayer;
    mStep = 0;
}

void UnkStruct_020dbc74::AdvanceNextPlayerAfterStepFrames() {
    if (mState != 2) {
        return;
    }
    if (mStep == 1) {
        mStepFrames = 0;
    }
    if (mStep != 2) {
        return;
    }
    if (mStepFrames < 32) {
        mStepFrames++;
        return;
    }
    mStep = 0;
    HideTouchMarker(mCurrentPlayer);
    do {
        mCurrentPlayer++;
        if (mCurrentPlayer >= 4) {
            mCurrentPlayer = 0;
        }
    } while ((data_02088854[mCurrentPlayer] & 2) == 0);
    mCounterGroup.StartEntryBlinking(mCurrentPlayer);
    OpenButton(mCurrentPlayer + 28, 128, 80, 0, -1, 4);
}

void UnkStruct_020dbc74::ClearTouchMarkers() {
    for (s32 i = 0; i < 4; i++) {
        mTouchMarkers[i].mIsEnabled = 0;
        mTouchMarkers[i].mIsShown = 0;
    }
}

void UnkStruct_020dbc74::EnableTouchMarkers() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            mTouchMarkers[i].mIsEnabled = 1;
        }
    }
}

void UnkStruct_020dbc74::DrawTouchMarkers() {
    for (s32 i = 0; i < 4; i++) {
        if (mTouchMarkers[i].mIsShown != 0 && i != data_020887f0) {
            DrawEntriesOnLower(data_ov127_020b6ef0[i], mTouchMarkers[i].mPosX, mTouchMarkers[i].mPosY, -1, -1);
        }
    }
}

void UnkStruct_020dbc74::ShowTouchMarkerAtTouch(s32 markerIndex) {
    mTouchMarkers[markerIndex].mIsShown = 1;
    mTouchMarkers[markerIndex].mPosX = data_0208b4c8[mCurrentPlayer].mX;
    mTouchMarkers[markerIndex].mPosY = data_0208b4c8[mCurrentPlayer].mY;
    mTouchMarkers[markerIndex].mPosY -= 24;
}

void UnkStruct_020dbc74::HideTouchMarker(s32 markerIndex) {
    mTouchMarkers[markerIndex].mIsShown = 0;
}

void UnkStruct_020dbc74::WriteBinTiles(s32 binIndex) {
    s32 pixelLeft = mBins[binIndex].mPosX >> 12;
    s32 pixelTop = mBins[binIndex].mPosY >> 12;
    u8 imageIndex = mBins[binIndex].mImageIndex;
    u16 firstTile = 0xe380 + imageIndex * 4;
    if (imageIndex == 9) {
        firstTile = 512;
    }
    u32 screenOffset = (u16) ((pixelLeft >> 3) - 2 + ((pixelTop >> 3) - 2 << 5)) * 2;
    for (s32 i = 0; i < 4; i++) {
        u16 *screenRow = (u16 *) ((u8 *) ((u16 *) G2S_GetBG2ScrPtr() + i * 32) + screenOffset);
        u16 tileValue = firstTile + i * 32;
        for (s32 j = 0; j < 4; j++) {
            if (firstTile == 512) {
                tileValue = firstTile;
            }
            MIi_CpuClear16(tileValue, screenRow, 2);
            screenRow++;
            tileValue++;
        }
    }
}

void UnkStruct_020dbc74::WriteBinMarkerTiles(s32 binIndex) {
    s32 tileColumn;
    u16 *screenRow;
    s32 markerTile;
    u16 tileOffset;
    u16 tileValue;
    s32 tileRow;
    s32 i;
    s32 j;
    markerTile = gBinMarkerTileByPlayer[mBins[binIndex].mPlayerIndex];
    tileColumn = mBins[binIndex].mPosX >> 15;
    tileRow = mBins[binIndex].mPosY >> 15;
    tileOffset = (u16) (tileColumn - 2 + ((tileRow - 2) << 5));
    for (i = 0; i < 4; i++) {
        screenRow = (u16 *) G2S_GetBG2ScrPtr() + i * 32 + tileOffset;
        tileValue = i * 32 + markerTile;
        for (j = 0; j < 4; j++) {
            MIi_CpuClear16(tileValue, screenRow, 2);
            screenRow++;
            tileValue++;
        }
    }
}

void UnkStruct_020dbc74::AdvanceTimerAndAlternatingOffset() {
    if (mAlternatingOffsetTimer == 0) {
        return;
    }
    mAlternatingOffsetTimer--;
    s32 timerValue = mAlternatingOffsetTimer;
    s32 offsetAmount;
    if (timerValue == 0) {
        offsetAmount = 0;
    } else {
        s32 bitShift;
        if (timerValue >= 48) {
            offsetAmount = 2;
            bitShift = 3;
        } else if (timerValue >= 32) {
            offsetAmount = 1;
            bitShift = 3;
        } else {
            offsetAmount = 1;
            bitShift = 2;
        }
        if (((timerValue >> bitShift) & 1) == 0) {
            offsetAmount = -offsetAmount;
        }
    }
    func_02023b80(0, offsetAmount);
}

UnkStruct_020dbc74::~UnkStruct_020dbc74() {}
