#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020ec1c4_ov129.h"
#include "ov129/code_020c970c_ov129.h"
#include "main/code_02023f80.h"

class PlayerPieces {
public:
    BOOL RemoveLastVisiblePieceUnlessEmpty();
    void DrawFlyingPieces();
    void DrawVisiblePieces();
    void AdvancePieces();
    void AddReservePiecesToBoard();
    void AddPieceToReserve(MultiPiece *a);
    void AddFlyingPiece(MultiPiece *a);
    u8 ComputeWeightedKindAndLowerCount();
    void InitPiecesUntilPairExists(MultiPiece *a);
    void InitPiecesWithKindsOf(MultiPiece *a, MultiPiece *b);
    BOOL DoesAnyPiecePairMatch();
    BOOL IsEveryPieceReady();
    BOOL IsAnyPieceBusy();

    /* 00 */ PlayerPieces *mOtherPlayerPieces;
    /* 04 */ s32 mKindCountsRemaining[8];
    /* 24 */ MultiPiece *mFirstPiece;
    /* 28 */ MultiPiece *mLastVisiblePiece;
    /* 2c */ MultiPiece *mFirstReservePiece;
    /* 30 */ MultiPiece *mFirstFlyingPiece;
    /* 34 */ MultiPiece *mLastFlyingPiece;
    /* 38 */ MultiPiece *mFirstTouchedPiece;
    /* 3c */ MultiPiece *mSecondTouchedPiece;
    /* 40 */ s32 mPlayerIndex;
    /* 44 */ s32 mIsRefillDone;
    /* 48 */ s32 mHasMatchingPair;
    /* 4c */ u8 pad_4c[0x4];
    /* 50 */ s32 mIsEnded;
    /* 54 */ s32 mMovingPieceCount;
    /* 58 */ s32 mPiecesRemaining;
    /* 5c */ s32 mPiecesToStartRemaining;
    /* 60 */ s32 mActivePieceCountFixed;
    /* 64 */ s32 mActivePieceCountPerCall;
    /* 68 */ s16 mPairRemoveTimer;
    /* 6a */ u8 pad_6a[0x2];
};

class UnkStruct_020f07e4;
typedef void (UnkStruct_020f07e4::*Unk020f07e4Fn)();
extern Unk020f07e4Fn data_ov129_0211a73c;
extern Unk020f07e4Fn data_ov129_0211a744;
extern Unk020f07e4Fn data_ov129_0211a74c;
extern Unk020f07e4Fn data_ov129_0211a754;
extern Unk020f07e4Fn data_ov129_0211a75c;
extern Unk020f07e4Fn data_ov129_0211a764;

class UnkStruct_020f07e4 : public UnkStruct_020b979c {
public:
    UnkStruct_020f07e4() {}
    virtual ~UnkStruct_020f07e4();
    virtual s32 func_v0();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);
    virtual s32 func_v20(s32 a);
    void DrawEntriesAndPiecesToStart();
    void DrawCountPanels();
    void NopHandler();
    void EnterNopState();
    void AdvanceTimerThenShowResult();
    void EnterResultState();
    void AdvanceClearingPieces();
    void EnterClearingState();
    void EnterClearingWhenNoneFlyingOrBusy();
    void EndRound();
    void AdvanceSecondsAndPieces();
    void EnterRoundState();
    void AdvanceDealThenCountdown();
    void ResetTimersAndEnterDealState();

    /* 97c */ Unk020f07e4Fn mHandlerFunc;
    /* 984 */ UnkStruct_0209dcac mUnk_984;
    /* cf4 */ MultiPiece mPiecesOfFirstPlayer[80];
    /* 20f4 */ MultiPiece mPiecesOfSecondPlayer[80];
    /* 34f4 */ PlayerPieces mPlayerPieces[2];
    /* 35cc */ UnkStruct_020391e8 mCountPos;
    /* 35d8 */ s32 mSecondsRemaining;
    /* 35dc */ s32 mCountdownSecondsRemaining;
    /* 35e0 */ s32 mSecondsUntilRefill;
    /* 35e4 */ s32 mSecondTimer;
    /* 35e8 */ u8 pad_35e8[0x2];
    /* 35ea */ s16 mTimer;
    /* 35ec */ u8 pad_35ec[0x2];
    /* 35ee */ s16 mDealProgress;
};

UnkStruct_020ec240 *func_ov129_020ee638(void);
