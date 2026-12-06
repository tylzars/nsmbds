#pragma once

#include "types.h"
#include "ov128/unk_types.h"
#include "main/code_02003bf8.h"
#include "main/code_0200da60.h"
#include "autoload_2/code_02043380.h"

extern s32 gKindCountsRemaining[];

class UnkStruct_020db3bc : public UnkStruct_020bbd50 {
public:
    UnkStruct_020db3bc() {}
    virtual ~UnkStruct_020db3bc();
    virtual s32 func_v0();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);
    virtual BOOL func_v20(s32 a);
    void DrawPiecesToStartRemaining();

    /* 2ddc */ UnkStruct_0209dcac mUnk_2ddc;
    /* 314c */ Piece mPieces[80];
    /* 440c */ s16 mState;
    /* 440e */ s16 mTimer;
    /* 4410 */ u8 pad_4410[0x2];
    /* 4412 */ s16 mUnk_4412;
};

void func_ov128_020db4c8(void);
void StartAllPiecesMoveOffLeft(void);
u8 ComputeWeightedKindAndLowerCount(void);
BOOL IsEveryPieceReady(void);
BOOL IsAnyPieceBusy(void);
BOOL DoesAnyPiecePairMatch(void);
