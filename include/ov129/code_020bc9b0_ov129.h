#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020b8920_ov129.h"

class PlayerCycle {
public:
    PlayerCycle();
    void DrawCurrentPlayer();
    void AdvanceCycleToTargetPlayer();
    void StartCycleToTargetPlayer(u8 a);

    /* 00 */ s32 mTimer;
    /* 04 */ s32 mNextPlayerTimer;
    /* 08 */ s32 mDrawMode;
    /* 0c */ u8 pad_0c[0x2];
    /* 0e */ s16 mPosX;
    /* 10 */ s16 mPosY;
    /* 12 */ u8 mCurrentPlayer;
    /* 13 */ u8 mTargetPlayer;
};
