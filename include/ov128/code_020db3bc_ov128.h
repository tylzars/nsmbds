#pragma once

#include "types.h"
#include "ov128/unk_types.h"
#include "ov127/code_0209dcac_ov127.h"

extern s32 gKindCountsRemaining[];

struct Unk0201f3a4B;

extern Unk0201f3a4B data_ov128_020ff9a0;

class UnkStruct_020db3bc : public CameraScene {
public:
    UnkStruct_020db3bc() {}
    virtual ~UnkStruct_020db3bc();
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void ResetForStartCode(s32 a);
    virtual BOOL TryAllowSceneFinish(s32 a);
    void DrawPiecesToStartRemaining();

    /* 2ddc */ UnkStruct_0209dcac mDealer;
    /* 314c */ Piece mPieces[80];
    /* 440c */ s16 mState;
    /* 440e */ s16 mTimer;
    /* 4410 */ u8 pad_4410[0x2];
    /* 4412 */ s16 mDealSequenceCount;
};

void func_ov128_020db4c8(void);
void StartAllPiecesMoveOffLeft(void);
u8 ComputeWeightedKindAndLowerCount(void);
BOOL IsEveryPieceReady(void);
BOOL IsAnyPieceBusy(void);
BOOL DoesAnyPiecePairMatch(void);
