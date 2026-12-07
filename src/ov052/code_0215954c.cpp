#include "ov052/code_02158fe8.h"
#include "ov052/unk_types.h"

PlayerPanel::PlayerPanel() {}

PlayerPanel::~PlayerPanel() {}

void PlayerPanel::Init(u8 slotIndex) {
    InitForSlot(slotIndex);
    mCoinIcons.Init(this);
    mLifeIcons.Init(this);
    mWinMarks.Init(this);
}

void PlayerPanel::Update(s32 winnerSlot) {
    RefreshCoinCount();
    mCoinIcons.Update(this, winnerSlot);
    mLifeIcons.Update(this);
    mWinMarks.Update(this);
    SaveCoinCount();
}

void PlayerPanel::Draw() {
    mCoinIcons.DrawIcons(this);
    mLifeIcons.DrawIcons(this);
    mWinMarks.DrawMarks(this);
}

void PlayerPanel::StartShowingWins() {
    mWinMarks.StartShowingWins(this);
}

void PlayerPanel::HideWinMarks() {
    mWinMarks.HideMarks(this);
}
