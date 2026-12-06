#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020b8920_ov129.h"
#include "main/code_02010094.h"
#include "main/code_02021108.h"

class Card {
public:
    Card() {}
    virtual UnkStruct_020391e8 func_v0();
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    void SetVisibleForAllPlayers();
    void ClearVisibleForAllPlayers();
    void SetFaceUpForAllPlayers();
    void SetFaceUpForOwner();
    void ClearFaceUpForAllPlayers();
    BOOL IsOwnerTouchOverCard();
    void DrawIfVisible();
    void AdvanceOpenProgressAndMove();
    void StartMoveToPosInFrames(UnkStruct_020391e8 *a, s32 b);
    void SetupSuitRankAtPos(UnkStruct_020391e8 *a, u8 b, u8 c, u8 d);

    /* 04 */ UnkStruct_020391e8 mPos;
    /* 10 */ UnkStruct_020391e8 mTargetPos;
    /* 1c */ UnkStruct_020391e8 mSpeedPerCall;
    /* 28 */ u8 mSuit;
    /* 29 */ u8 mRank;
    /* 2a */ u8 mFaceUpByPlayer[4];
    /* 2e */ u8 pad_2e[0x2];
    /* 30 */ s32 mOpenProgressByPlayer[4];
    /* 40 */ s32 mFramesRemaining;
    /* 44 */ s32 mOwnerPlayer;
    /* 48 */ u8 mVisibleByPlayer[4];
    /* 4c */ s32 mOpenSpeedPerCall;
    /* 50 */ s32 mUnk_50;
};
