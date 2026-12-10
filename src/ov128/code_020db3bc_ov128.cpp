#include "ov128/code_020db3bc_ov128.h"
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
#include "ov128/unk_types.h"
#include "main/unk_types.h"
#include "autoload_3/data_0208b4c4.h"
#include "autoload_3/data_0208b584.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02007f70.h"
#include "main/code_0200da60.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020b9e2c_ov128.h"
#include "ov128/code_020bb930_ov128.h"
#include "ov128/code_020be344_ov128.h"
#include "ov128/code_020bf87c_ov128.h"
#include "registers.h"
#include "code_02063894.h"
#include "code_02067258.h"

s32 gPiecesRemaining = 0x50;

static inline s32 func_ov128_020e4e88_inline2(s32 k) {
    return data_0208b4c8[k].mY;
}

static inline s32 func_ov128_020e0554_inline2(s32 k) {
    return data_0208b4c8[k].mY;
}

static inline BOOL func_ov128_020dbe9c_inline(u8 a) {
    if (data_0208b4c8[a].mDown != 0) {
        if (data_0208b4c8[a].mDownChanged != 0) {
            return 1;
        }
    }
    return 0;
}

static inline BOOL func_ov128_020dbe9c_inline2(u8 a) {
    BOOL r = FALSE;
    if (data_0208b4c8[a].mDown != 0) {
        r = data_0208b4c8[a].mDownChanged != 0;
    }
    return r;
}

static inline void RemovePieceFromList(Piece *a) {
    if (gFirstPiece == a) {
        gFirstPiece = a->mNextPiece;
    }
    if (gLastVisiblePiece == a) {
        gLastVisiblePiece = a->mPrevPiece;
    }
    if (a->mPrevPiece != NULL) {
        a->mPrevPiece->mNextPiece = a->mNextPiece;
    }
    if (a->mNextPiece != NULL) {
        a->mNextPiece->mPrevPiece = a->mPrevPiece;
    }
    a->mNextPiece = NULL;
    a->mPrevPiece = a->mNextPiece;
}

Piece::Piece() : mPrevPiece(NULL), mNextPiece(NULL) {}

UnkStruct_020db3bc *func_ov128_020dcaf4(void) {
    return new UnkStruct_020db3bc();
}

s32 data_ov128_020ff974 = 5;
s32 gKindCount;
u16 gPieceImageIndices[46] = {0,  0, 0, 0, 0, 0,  1,  2, 4, 3, 0,  1,  2, 6, 5, 0,  1,  2, 8, 7, 0,  1,  2,
                              10, 9, 0, 1, 2, 12, 11, 0, 1, 2, 14, 13, 0, 1, 2, 16, 15, 0, 1, 2, 18, 17, 0};
s32 gKindCountsRemaining[8] = {10, 10, 10, 10, 10, 10, 10, 10};
s32 data_ov128_020ff984[3] = {13, 18, 47};
s32 gMovingPieceCount;
Piece *gFirstPiece;
s32 gPiecesPerKind;
s16 gPairRemoveTimer;
Piece *gFirstTouchedPiece;
Piece *gSecondTouchedPiece;
Piece *gLastVisiblePiece;
Unk020feb50 data_ov128_020ff9a0 = {func_ov128_020dcaf4, 351, 351, 2, 6, data_ov128_020ff984};
s32 gPiecesToStartRemaining = 0x50;
s32 gActivePieceCountFixed = 0x14000;
void *gPieceImages[19] = {gImageEntryLists.mUnk_00,
                          gImageEntryLists.mSecondFrameEntries,
                          gImageEntryLists.mThirdFrameEntries,
                          gImageEntryLists.mUnk_2c,
                          gImageEntryLists.mUnk_30,
                          gImageEntryLists.mUnk_34,
                          gImageEntryLists.mUnk_38,
                          gImageEntryLists.mUnk_0c,
                          gImageEntryLists.mUnk_10,
                          gImageEntryLists.mUnk_14,
                          gImageEntryLists.mUnk_18,
                          gImageEntryLists.mUnk_24,
                          gImageEntryLists.mUnk_28,
                          gImageEntryLists.mUnk_1c,
                          gImageEntryLists.mUnk_20,
                          gImageEntryLists.mUnk_3c,
                          gImageEntryLists.mUnk_40,
                          gImageEntryLists.mUnk_44,
                          gImageEntryLists.mUnk_48};
s32 data_ov128_020ff970 = 1;

s32 UnkStruct_020db3bc::TryInitOnCreate() {
    void *v1;
    void *v2;
    SetScreenGap(32);
    LoadSubBg3();
    v1 = LoadFileToHeapAndStoreCache(FILE_CARD_US_D_2D_MG_CARD_NCG_BIN);
    v2 = LoadFileToHeapAndStoreCache(FILE_CARD_D_2D_MG_CARD_NCL_BIN);
    func_02067258(v1, SUB_OBJ_VRAM_PTR);
    GXS_LoadOBJPltt(v2, 0, 256);
    FreeBlockIfNotNull(v1);
    FreeBlockIfNotNull(v2);
    data_0208b594 = 17;
    data_0208b590 = 24;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG1CNT = reg_G2S_DB_BG1CNT & ~3;
    mCamera.ResetView();
    if (mDealer.LoadModelsAndStart() == 0) {
        return 0;
    }
    SetKindPositions();
    mTargetAmount = GetTableFirstOrDefaultIfLive();
    mShownAmount = mTargetAmount;
    v1 = (void *) GetTableSecondIfLive();
    if (gLiveObject != NULL) {
        gLiveObject->mTallyCount = (s32) v1;
    }
    ResetForStartCode(-1);
    mTimer = 0;
    return 1;
}

void UnkStruct_020db3bc::ResetForStartCode(s32 a) {
    InitPiecesUntilPairExists(mPieces);
    data_ov128_020ff970 = 0;
    mDealSequenceCount = 0;
    mDealer.mUnk_2ea = 1;
    mDealer.StartShuffleThenDeal(4, 4, &mDealSequenceCount);
    mDealer.mUnk_24 = 1;
    mTimer = 0;
    mState = 1;
    ResetSlots();
    gSignedNumberEnabled = 1;
}

BOOL UnkStruct_020db3bc::TryAllowSceneFinish(s32 a) {
    Piece *v1;
    s32 v2;
    s32 v3;
    switch (mState) {
        case 4:
            RemoveButtonsOfKind(47);
            mState++;
            break;
        case 5:
            if (mDealer.IsReady() != 0) {
                if (gPiecesRemaining != 0) {
                    StartRemoveFromFront(gPiecesRemaining);
                    mTimer = -1;
                } else {
                    StartAddGridToAmount(data_ov128_020ff974);
                }
                mDealSequenceCount = 0;
                mState++;
            }
            break;
        case 6:
            if (gFirstPiece != NULL && gFirstPiece->mIsShown != 0) {
                if (ApproachTargetValueHalfword(&mTimer, 0, 1) != 0) {
                    mTimer = 16;
                    v3 = mDealSequenceCount;
                    v1 = gLastVisiblePiece;
                    v2 = 0;
                    if (v3 > 0) {
                        do {
                            if (v1 == NULL) {
                                break;
                            }
                            v2++;
                            v1 = v1->mPrevPiece;
                        } while (v2 < v3);
                    }
                    if (v1 != NULL) {
                        v1->mIsShown = 0;
                    }
                    mDealSequenceCount++;
                }
            } else if ((u16) gStatus <= 1) {
                mState++;
            }
            break;
        case 7:
            v2 = gLiveObject != NULL ? gLiveObject->mTargetAmount : 0;
            if (v2 != 0) {
                return 1;
            }
            StartAllPiecesMoveOffLeft();
            mTimer = 30;
            mState++;
            break;
        case 8:
            if (ApproachTargetValueHalfword(&mTimer, 0, 1) != 0) {
                return 1;
            }
            break;
    }
    return 0;
}

s32 UnkStruct_020db3bc::AdvanceOnExecute() {
    s32 v1;
    s32 v2;
    ValueTableScene *v3;
    s32 v5;
    s32 v6;
    s32 v7;
    switch (mState) {
        case 1:
            mState++;
            if (mBlinkCycles == 0) {
                mIsEntryEnabled = 1;
                mBlinkCycles = 1;
                mEntryBlinkFrames = 0;
            }

        case 2:
            gActivePieceCountFixed = mDealSequenceCount * 5 << 12;
            if (mDealSequenceCount == 4) {
                if (IsAnyPieceBusy() == 0) {
                    mDealSequenceCount = 0;
                    mState++;
                }
            }
            break;

        case 3:
            if (IsEveryPieceReady() == 0) {
                if (data_ov128_020ff970 == 1) {
                    data_ov128_020ff970 = 0;
                }
                v1 = gActivePieceCountFixed >> 12;
                if (gPiecesToStartRemaining != 0 && v1 > 10 && v1 <= 18 && mDealer.IsReady() != 0) {
                    mDealSequenceCount = 0;
                    mDealer.mUnk_2ea = 0;
                    mDealer.StartDealCycles(2, &mDealSequenceCount);
                    if (gPiecesToStartRemaining == 2) {
                        mDealer.mUnk_24 = 0;
                    }
                } else {
                    v2 = mDealSequenceCount + 18;
                    if (v1 >= v2) {
                        BOOL v5;
                        if (gFirstTouchedPiece != 0 && gSecondTouchedPiece != 0) {
                            v5 = 1;
                        } else {
                            v5 = 0;
                        }
                        if (v5 == 0) {
                            gActivePieceCountFixed = v2 << 12;
                        }
                    }
                }
            } else if (data_ov128_020ff970 == 0) {
                if (DoesAnyPiecePairMatch() != 0) {
                    data_ov128_020ff970 = 1;
                } else {
                    if (gPiecesRemaining != 0) {
                        if (mDealer.mUnk_24 == 1) {
                            mDealer.mUnk_24 = 0;
                        } else if (mDealer.IsReadyInWaitFilePose() != 0) {
                            v3 = gLiveObject;
                            if (v3 != 0) {
                                if (v3->mTallyCount > 0) {
                                    v3->mTallyCount--;
                                }
                            }
                            mDealer.StartFail();
                            StartStateAndClearRevealIfLive(5);
                            v5 = gPiecesRemaining;
                            v3 = gLiveObject;
                            v6 = ((v3 != 0) ? (v3->mTargetAmount) : (0)) - v5;
                            SetTableFirstTwoIfLive(v6, (v3 != 0) ? (v3->mTallyCount) : (0));
                            mIsEntryEnabled = 0;
                            mState++;
                        }
                    } else {
                        v3 = gLiveObject;
                        if (v3 != 0) {
                            if (v3->mTallyCount < VALUE_TABLE_SCENE_TALLY_COUNT_MAX) {
                                v3->mTallyCount++;
                            }
                            if (v3->mTallyCount > v3->mHighestTallyCount) {
                                v3->mHighestTallyCount = v3->mTallyCount;
                            }
                        }
                        SetLatestValueAndBeatBestIfLive(mTallyCount);
                        mDealer.StartWin();
                        StartStateAndClearRevealIfLive(4);
                        v3 = gLiveObject;
                        v6 = (v3 != 0) ? (v3->mTargetAmount) : (0);
                        v7 = (v3 != 0) ? (v3->mTallyCount) : (0);
                        SetTableFirstTwoIfLive(data_ov128_020ff974 + v6, v7);
                        mIsEntryEnabled = 0;
                        mState++;
                    }
                    data_ov128_020ff970 = 0;
                }
            }
            break;
    }

    AdvanceSlotsAndHandlerFunc();
    mDealer.AdvanceHandlerLightsAndPathModel();
    func_ov128_020db4c8();
    return 1;
}

s32 UnkStruct_020db3bc::DrawObject() {
    Piece *v1;
    s32 v3;
    s32 v4;
    Piece *v2;
    mCamera.ResetView();
    DrawShownAmount(12, 12, 0);
    DrawSlotsAndSignedNumber();
    DrawTally(224, 20, 1);
    v1 = gLastVisiblePiece;
    v3 = 0;
    do {
        if (v1 == NULL) {
            break;
        }
        if (v1->mSpeedPerCall.mY > 0) {
            v1->DrawIfShown();
        }
        v3++;
        v1 = v1->mPrevPiece;
    } while (v3 < PIECE_SLOT_COUNT);
    v2 = gLastVisiblePiece;
    v4 = 0;
    do {
        if (v2 == NULL) {
            break;
        }
        if (v2->mSpeedPerCall.mY == 0) {
            v2->DrawIfShown();
        }
        v4++;
        v2 = v2->mPrevPiece;
    } while (v4 < PIECE_SLOT_COUNT);
    DrawPiecesToStartRemaining();
    mDealer.DrawModelsWithLights();
    return 1;
}

void UnkStruct_020db3bc::DrawPiecesToStartRemaining() {
    if (gPiecesToStartRemaining == 0) {
        return;
    }
    DrawNumber(232, 40, gPiecesToStartRemaining, -1, -1, 0, 0);
    DrawEntriesOnLower(data_ov128_021012c4, 232, 24, -1, -1);
}

void Piece::InitWithSlotIndex(s32 slotIndex) {
    mSlotIndex = slotIndex;
    if (slotIndex >= PIECE_SLOT_COUNT) {
        mTimer = 1;
    } else {
        mTimer = slotIndex % 5 * 2 + 1;
    }
    mImageIndexFixed = 0;
    if (slotIndex == 19) {
        gLastVisiblePiece = this;
    }
    mIsShown = 1;
    mSpeedPerCall.mX = 0;
    mSpeedPerCall.mY = 0;
    mState = 0;
    mNextPiece = NULL;
    mPrevPiece = mNextPiece;
}

void Piece::StartMoveToSlot(s32 slotIndex) {
    if (slotIndex >= PIECE_SLOT_COUNT) {
        return;
    }
    if (mSlotIndex >= PIECE_SLOT_COUNT) {
        mPos.mX = (112 - ((gPiecesToStartRemaining >> 2) << 1)) << 12;
        mPos.mY = -0x30000;
        gLastVisiblePiece = this;
        mState = 1;
    } else if (mState == PIECE_STATE_TIMER_THEN_MOVE) {
        mPos.mX = (112 - ((gPiecesToStartRemaining >> 2) << 1)) << 12;
        mPos.mY = -0x30000;
        mState = PIECE_STATE_MOVE_TO_SLOT;
        gMovingPieceCount++;
    } else {
        mState = PIECE_STATE_MOVE_TO_SLOT;
        gMovingPieceCount++;
    }
    mTargetPos.mX = ((slotIndex % 5 << 5) + 48) << 12;
    mTargetPos.mY = (slotIndex / 5 * 48) << 12;
    mSlotIndex = slotIndex;
    mSpeedPerCall = ComputePairDifference(&mTargetPos, &mPos.mX);
    mSpeedPerCall.MultiplyInPlace(0x124);
    if (mSpeedPerCall.mX < 0) {
        mSpeedPerCall.mX = -mSpeedPerCall.mX;
    }
    if (mSpeedPerCall.mY < 0) {
        mSpeedPerCall.mY = -mSpeedPerCall.mY;
    }
}

void Piece::StartMoveOffLeft(s32 slotIndex) {
    mTimer = (4 - slotIndex % 5) << 1;
    mState = PIECE_STATE_MOVE_OFF_LEFT;
}

BOOL Piece::IsAdjacentWithSameKind(Piece *otherPiece) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    if (otherPiece->mKind == mKind) {
        v1 = otherPiece->mSlotIndex;
        v2 = mSlotIndex;
        v3 = v2 % 5 - v1 % 5;
        v4 = v2 / 5 - v1 / 5;
        if (v3 < 0) {
            v3 = -v3;
        }
        if (v3 < 2) {
            if (v4 < 0) {
                v4 = -v4;
            }
            if (v4 < 2) {
                return 1;
            }
        }
    }
    return 0;
}

BOOL Piece::IsTouchedWhenReady() {
    u8 v1;
    s32 v3;
    s32 v4;
    if (data_ov128_020ff970 == 0) {
        return 0;
    }
    if (IsAnyPieceBusy() == 0) {
        v1 = data_0208b4c4;
        if (func_ov128_020dbe9c_inline2(v1)) {
            v3 = data_0208b4c8[v1].mX - (mPos.mX >> 12);
            v4 = data_0208b4c8[v1].mY - (mPos.mY >> 12);
            if (v3 > 7 && v3 < 40 && v4 > 0 && v4 < 49) {
                return 1;
            }
        }
    }
    return 0;
}

void Piece::AdvanceStateAtSlot(s32 a) {
    switch (mState) {
        case PIECE_STATE_TIMER_THEN_MOVE:
            mTimer--;
            if (mTimer != 0) {
                return;
            }
            gPiecesToStartRemaining--;
            StartMoveToSlot(a);
            return;
        case PIECE_STATE_IN_SLOT:
            if (mSlotIndex != a) {
                StartMoveToSlot(a);
                return;
            }
            if (IsTouchedWhenReady() == 0) {
                return;
            }
            if (gFirstTouchedPiece == NULL) {
                gFirstTouchedPiece = this;
                mState = PIECE_STATE_TOUCHED;
                func_ov130_021232a8(NCS_SE_MGM_C_TOUCH);
                return;
            }
            if (IsAdjacentWithSameKind(gFirstTouchedPiece) != 0) {
                gSecondTouchedPiece = this;
                gPairRemoveTimer = 32;
                mState = PIECE_STATE_TOUCHED;
                func_ov130_021232a8(NCS_SE_MGM_C_SOROU);
                if (gAddDisabled == 0) {
                    gAddDisabled = 1;
                }
                return;
            }
            StartSound(NCS_SE_SYS_BUZZER);
            gFirstTouchedPiece->mState = PIECE_STATE_IN_SLOT;
            gFirstTouchedPiece = NULL;
            return;
        case PIECE_STATE_TOUCHED:
            if (IsTouchedWhenReady() == 0) {
                return;
            }
            mState = PIECE_STATE_IN_SLOT;
            if (gFirstTouchedPiece != this) {
                return;
            }
            if (gSecondTouchedPiece != NULL) {
                return;
            }
            func_ov130_021232a8(NCS_SE_MGM_C_CANCEL);
            gFirstTouchedPiece = NULL;
            return;
        case 1:
        case PIECE_STATE_MOVE_TO_SLOT:
            ApproachTargetValue(&mPos.mX, mTargetPos.mX, mSpeedPerCall.mX);
            ApproachTargetValue(&mPos.mY, mTargetPos.mY, mSpeedPerCall.mY);
            ApproachTargetValue(&mImageIndexFixed, 0x4000, 0x300);
            if (mPos.ComputeDistanceTo(&mTargetPos.mX) != 0) {
                return;
            }
            if (mImageIndexFixed != 0x4000) {
                return;
            }
            mState = PIECE_STATE_IN_SLOT;
            ApproachTargetValue(&gMovingPieceCount, 0, 1);
            mSpeedPerCall.mX = 0;
            mSpeedPerCall.mY = 0;
            return;
        case PIECE_STATE_MOVE_OFF_LEFT:
            if (ApproachTargetValueHalfword(&mTimer, 0, 1) == 0) {
                return;
            }
            ApproachTargetValue(&mPos.mX, -0x30000, 0x10000);
            return;
    }
}

void Piece::DrawIfShown() {
    if (mIsShown == 0) {
        return;
    }
    if (mState == PIECE_STATE_TIMER_THEN_MOVE) {
        return;
    }
    if (mState == PIECE_STATE_TOUCHED) {
        if ((data_0208b668 & 8) != 0) {
            return;
        }
        if (gFirstTouchedPiece != NULL && gSecondTouchedPiece != NULL) {
            if (gPairRemoveTimer < 8) {
                return;
            }
        }
    }
    DrawEntriesOnLower(gPieceImages[gPieceImageIndices[(mKind + 1) * 5 + (mImageIndexFixed >> 12)]],
                       (mPos.mX >> 12) + 24, (mPos.mY >> 12) + 24, -1, -1);
}

void InitPiecesUntilPairExists(Piece *a) {
    s32 v1;
    s16 v2;
    s16 v3;
    s16 v8;
    Piece *v4;
    Piece *v5;
    Piece *v6;
    Piece *v7;
    if (gLiveObject != NULL) {
        v1 = gLiveObject->mTallyCount;
    } else {
        v1 = 0;
    }
    if (v1 < 5) {
        gPiecesPerKind = 6;
        gKindCount = 6;
        data_ov128_020ff974 = 5;
    } else if (v1 < 10) {
        gPiecesPerKind = 8;
        gKindCount = 7;
        data_ov128_020ff974 = 8;
    } else {
        gPiecesPerKind = 10;
        gKindCount = 8;
        data_ov128_020ff974 = 10;
    }
    gPiecesToStartRemaining = gKindCount * gPiecesPerKind;
    gPiecesRemaining = gPiecesToStartRemaining;
    do {
        for (v2 = 0; v2 < 8; v2++) {
            if (v2 < gKindCount) {
                gKindCountsRemaining[v2] = gPiecesPerKind;
            } else {
                gKindCountsRemaining[v2] = 0;
            }
        }
        for (v3 = 0, v4 = a; v3 < 80; v3++) {
            v4->InitWithSlotIndex(v3);
            if (v3 < gPiecesRemaining) {
                v4->mKind = ComputeWeightedKindAndLowerCount();
            }
            v4++;
        }
        gFirstTouchedPiece = NULL;
        gSecondTouchedPiece = NULL;
        gPairRemoveTimer = 0;
        gMovingPieceCount = 0;
        gActivePieceCountFixed = 0;
        gFirstPiece = a;
        for (v8 = 0; v8 < gPiecesRemaining - 1; v8++) {
            v5 = &a[v8];
            v6 = &a[v8 + 1];
            v7 = v5->mNextPiece;
            v5->mNextPiece = v6;
            v6->mPrevPiece = v5;
            while (v6->mNextPiece != NULL) {
                v6 = v6->mNextPiece;
            }
            v6->mNextPiece = v7;
        }
    } while (DoesAnyPiecePairMatch() == 0);
}

BOOL DoesAnyPiecePairMatch(void) {
    Piece *v1;
    Piece *v2;
    for (v1 = gFirstPiece; v1 != NULL && v1->mSlotIndex < PIECE_SLOT_COUNT; v1 = v1->mNextPiece) {
        for (v2 = v1->mNextPiece; v2 != NULL && v2->mSlotIndex < PIECE_SLOT_COUNT; v2 = v2->mNextPiece) {
            if (v1->IsAdjacentWithSameKind(v2)) {
                return 1;
            }
        }
    }
    return 0;
}

BOOL IsAnyPieceBusy(void) {
    s32 v1;
    s32 v2 = (s16) (gActivePieceCountFixed >> 12);
    BOOL v3 = 1;
    v1 = (s16) gPiecesRemaining;
    if (v1 > 20) {
        v1 = 20;
    }
    if (v2 == v1) {
        if (gMovingPieceCount == 0) {
            if (gFirstTouchedPiece == 0 || gSecondTouchedPiece == 0) {
                v3 = 0;
            }
        }
    }
    return v3;
}

BOOL IsEveryPieceReady(void) {
    BOOL v3 = 0;
    s32 v1;
    s32 v2 = (s16) (gActivePieceCountFixed >> 12);
    v1 = (s16) gPiecesRemaining;
    if (v1 > 20) {
        v1 = 20;
    }
    if (v2 == v1) {
        if (gMovingPieceCount == 0) {
            if (gFirstTouchedPiece == 0 || gSecondTouchedPiece == 0) {
                v3 = 1;
            }
        }
    }
    return v3;
}

u8 ComputeWeightedKindAndLowerCount(void) {
    u8 v1 = 0;
    s32 v2 = 0;
    s32 v3;
    for (v3 = 0; v3 < 8; v3++) {
        v2 += gKindCountsRemaining[v3];
    }
    v2 = v2 * (s32) ((AdvanceRandomAndSetCaller() & 0x7fffffff) >> 19) >> 12;
    for (v3 = 0; v3 < 8; v3++) {
        v2 -= gKindCountsRemaining[v3];
        if (v2 < 0) {
            v1 = v3;
            gKindCountsRemaining[v3]--;
            break;
        }
    }
    return v1;
}

void StartAllPiecesMoveOffLeft(void) {
    Piece *v1 = gFirstPiece;
    s16 v2 = 0;
    if (gActivePieceCountFixed >> 12 <= 0) {
        return;
    }
    do {
        if (v1 == NULL) {
            return;
        }
        v1->StartMoveOffLeft(v2);
        v2++;
        v1 = v1->mNextPiece;
    } while (v2 < gActivePieceCountFixed >> 12);
}

void func_ov128_020db4c8(void) {
    Piece *v1 = gFirstPiece;
    s16 v2;
    s16 v3;
    if (gFirstTouchedPiece != NULL && gSecondTouchedPiece != NULL) {
        if (ApproachTargetValueHalfword(&gPairRemoveTimer, 0, 1) != 0) {
            v2 = gSecondTouchedPiece->mSlotIndex;
            v3 = gFirstTouchedPiece->mSlotIndex;
            if (v3 > v2) {
                gActivePieceCountFixed = v2 << 12;
            } else {
                gActivePieceCountFixed = v3 << 12;
            }
            RemovePieceFromList(gFirstTouchedPiece);
            RemovePieceFromList(gSecondTouchedPiece);
            gSecondTouchedPiece = NULL;
            gFirstTouchedPiece = NULL;
            ApproachTargetValue(&gPiecesRemaining, 0, 2);
        }
        v2 = 0;
        if (gActivePieceCountFixed >> 12 <= 0) {
            return;
        }
        do {
            if (v1 == NULL) {
                return;
            }
            if (v1->mState == 1) {
                v1->AdvanceStateAtSlot(v2);
            }
            v2++;
            v1 = v1->mNextPiece;
        } while (v2 < gActivePieceCountFixed >> 12);
    } else {
        v3 = gPiecesRemaining;
        if (v3 > 20) {
            v3 = 20;
        }
        ApproachTargetValue(&gActivePieceCountFixed, v3 << 12, 2048);
        v2 = 0;
        if (gActivePieceCountFixed >> 12 <= 0) {
            return;
        }
        do {
            if (v1 == NULL) {
                return;
            }
            v1->AdvanceStateAtSlot(v2);
            v2++;
            v1 = v1->mNextPiece;
        } while (v2 < gActivePieceCountFixed >> 12);
    }
}

Piece::~Piece() {}

inline UnkStruct_020db3bc::~UnkStruct_020db3bc() {}
