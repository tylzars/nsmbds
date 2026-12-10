#pragma once

#include "types.h"

class PlayerCycle {
public:
    PlayerCycle();
    void DrawCurrentPlayer();
    void AdvanceCycleToTargetPlayer();
    void StartCycleToTargetPlayer(u8 targetPlayer);

    /* 00 */ s32 mTimer;
    /* 04 */ s32 mNextPlayerTimer;
    /* 08 */ s32 mDrawMode;
    /* 0c */ u8 pad_0c[0x2];
    /* 0e */ s16 mPosX;
    /* 10 */ s16 mPosY;
    /* 12 */ u8 mCurrentPlayer;
    /* 13 */ u8 mTargetPlayer;
};
