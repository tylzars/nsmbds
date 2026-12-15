#include "ov129/player_cycle.h"
#include "main/connection_callback_queue.h"
#include "autoload_2/approach_target_values.h"
#include "types.h"
#include "main/minigames_text_screen.h"
#include "ov127/scene.h"
#include "ov129/live_scene.h"
#include "timing.h"

PlayerCycle::PlayerCycle() {
    mTimer = -1;
}

void PlayerCycle::StartCycleToTargetPlayer(u8 targetPlayer) {
    mPosX = 128;
    mPosY = 96;
    mTargetPlayer = targetPlayer;
    mCurrentPlayer = 0;
    mNextPlayerTimer = 5;
    mDrawMode = 1;
    mTimer = 3 * FRAMES_PER_SECOND;
    OpenButton(25, mPosX, mPosY - 8, mDrawMode, -1, 0);
}

void PlayerCycle::AdvanceCycleToTargetPlayer() {
    if (mTimer <= 0) {
        return;
    }
    if (ApproachTargetValue(&mTimer, 0, 1) != 0) {
        RemoveButtonsOfKind(25);
        mTimer = -1;
        return;
    }
    if (mNextPlayerTimer <= 0) {
        return;
    }
    if (ApproachTargetValue(&mNextPlayerTimer, 0, 1) == 0) {
        return;
    }
    mCurrentPlayer++;
    if (mCurrentPlayer == gPresentParticipantCount) {
        mCurrentPlayer = 0;
    }
    if (mTimer > 150) {
        mNextPlayerTimer = 5;
    } else if (mTimer > 90) {
        mNextPlayerTimer = 12;
    } else if (mCurrentPlayer != mTargetPlayer) {
        mNextPlayerTimer = 20;
    }
    if (mTimer <= 90 && mCurrentPlayer == mTargetPlayer) {
        StartSound(NCS_SE_VS_MENU_GAMEDECISION);
        mTimer = 90;
        return;
    }
    StartSound(NCS_SE_VS_MENU_GAMESELECT);
}

void PlayerCycle::DrawCurrentPlayer() {
    if (mTimer < 0) {
        return;
    }
    DrawEntryByIndex(mCurrentPlayer, mPosX, mPosY + 8, mDrawMode, -1);
}
