#include "code_02067a80.h"

void PushCommand_impl(u32 id, u32 firstArg, u32 secondArg, u32 thirdArg, u32 fourthArg);

// Stops the sequence on the player.
void SND_StopSeq(int playerNo) {
    PushCommand_impl(1, playerNo, 0, 0, 0);
}

// Loads a sequence into the player without starting it.
void SND_PrepareSeq(int playerNo, const void *base, u32 offset, const void *bank) {
    PushCommand_impl(2, playerNo, (u32) base, offset, (u32) bank);
}

// Starts the sequence that SND_PrepareSeq loaded into the player.
void SND_StartPreparedSeq(int playerNo) {
    PushCommand_impl(3, playerNo, 0, 0, 0);
}
