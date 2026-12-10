#include "ov129/code_020bb380_ov129.h"
#include "ov129/data_ov129.h"
#include "main/code_02010094.h"
#include "main/code_02025f50.h"
#include "ov129/code_020b9e04_ov129.h"
#include "ov129/unk_types.h"
#include "autoload_3/data_0208b584.h"
#include "main/code_02008a6c.h"
#include "main/code_02023f80.h"
#include "main/unk_types.h"
#include "registers.h"
#include "code_02060d30.h"
#include "code_02063894.h"
#include "code_02060f04.h"

s32 gFirstKindX = 0x80;
s32 gFirstKindY = 0x60;
s32 gSecondKindX = 0x80;
s32 gSecondKindY = 0x60;
s32 gTimerKindX = 0x80;
s32 gTimerKindY = 0x58;
s32 gThirdKindX = 0x80;
s32 gThirdKindY = 0x60;
s32 data_ov129_02118550 = 0x2f;
s32 gKindLayer = -1;
s32 gSeqStartedLatch;

void ResetKindCoordsAndLayer(void) {
    gFirstKindX = 128;
    gFirstKindY = 96;
    gSecondKindX = 128;
    gSecondKindY = 96;
    gTimerKindX = gSecondKindX;
    gTimerKindY = 88;
    gThirdKindX = 128;
    gThirdKindY = 96;
    data_ov129_02118550 = 47;
    gKindLayer = -1;
    gIsPressEnabled = 1;
}

UnkStruct_020ba4b8::UnkStruct_020ba4b8() {
    mState = -1;
    mTimer = 0;
    mStopped = 0;
    mIsSyncBitSet = 0;
}

void UnkStruct_020ba4b8::StartState(s32 state) {
    static Unk020ba4b8Fn enterFuncs[25] = {&UnkStruct_020ba4b8::EnterFadeInThenFinish,
                                           &UnkStruct_020ba4b8::EnterSetFlagByteThenMaskKind,
                                           &UnkStruct_020ba4b8::EnterSetAllBitsByteThenMaskKind,
                                           &UnkStruct_020ba4b8::EnterKindThenFinishAfterTimer,
                                           &UnkStruct_020ba4b8::EnterTimerThenFadeOut,
                                           &UnkStruct_020ba4b8::EnterSetFlagByteWithSoundAndKind,
                                           &UnkStruct_020ba4b8::EnterSetStateByteWithSoundAndKind,
                                           &UnkStruct_020ba4b8::EnterSetStateByteWithSoundAndKind,
                                           &UnkStruct_020ba4b8::EnterSetStateByteWithSoundAndKind,
                                           &UnkStruct_020ba4b8::EnterSetFlagByteThenMaskKinds,
                                           &UnkStruct_020ba4b8::EnterSetAllBitsByteThenMaskKinds,
                                           &UnkStruct_020ba4b8::func_ov129_020bad70,
                                           &UnkStruct_020ba4b8::EnterKindWithSoundThenStoreBytes,
                                           &UnkStruct_020ba4b8::EnterSetStateByteThenMaskKinds,
                                           &UnkStruct_020ba4b8::EnterSetStateByteThenMaskKinds,
                                           &UnkStruct_020ba4b8::EnterSetStateByteThenMaskKinds,
                                           &UnkStruct_020ba4b8::EnterSetStateByteThenMaskKinds,
                                           &UnkStruct_020ba4b8::func_ov129_020badd4,
                                           &UnkStruct_020ba4b8::func_ov129_020badd4,
                                           &UnkStruct_020ba4b8::func_ov129_020badd4,
                                           &UnkStruct_020ba4b8::func_ov129_020badd4,
                                           &UnkStruct_020ba4b8::EnterSetStateByteThenMaskSoundKind,
                                           &UnkStruct_020ba4b8::EnterSetStateByteThenMaskSoundKind,
                                           &UnkStruct_020ba4b8::EnterSetStateByteThenMaskSoundKind,
                                           &UnkStruct_020ba4b8::EnterSetStateByteThenMaskSoundKind};
    mState = state;
    mEnterFunc = enterFuncs[mState];
    mIsSyncBitSet = 0;
    mSceneAllowsFinishLatch = 0;
    mDrawFunc = 0;
    if (mEnterFunc == 0) {
        return;
    }
    (this->*mEnterFunc)();
}

void UnkStruct_020ba4b8::AdvanceTimerAndHandlerFunc() {
    if (mState == -1) {
        return;
    }
    ApproachTargetValue(&mTimer, 0, 1);
    if (mHandlerFunc == 0) {
        return;
    }
    (this->*mHandlerFunc)();
}

void UnkStruct_020ba4b8::DrawByDrawFunc() {
    if (mState == -1) {
        return;
    }
    if (mDrawFunc == 0) {
        return;
    }
    (this->*mDrawFunc)();
}

s32 UnkStruct_020ba4b8::DoAllPlayersHaveSyncBit() {
    return func_0200e7ac(0);
}

s32 UnkStruct_020ba4b8::SetSyncBitAndDoAllPlayersHaveIt() {
    mIsSyncBitSet = 1;
    func_0200e7c4(0);
    return DoAllPlayersHaveSyncBit();
}

void UnkStruct_020ba4b8::ClearSyncBit() {
    mIsSyncBitSet = 0;
    func_0200e7b8(0);
}

BOOL UnkStruct_020ba4b8::DoAllPlayersHaveFlag() {
    s32 i;
    for (i = 0; i < 4; i++) {
        if (gParticipantFlags[i] & 2) {
            if ((GetParticipantByte(i, mReservedByte.mUnk_04) & 64) == 0) {
                return 0;
            }
        }
    }
    return 1;
}

void UnkStruct_020ba4b8::SetReservedByte(s8 value) {
    SetByte(mReservedByte.mUnk_04, (u8) value);
}

void UnkStruct_020ba4b8::ClearReservedByte() {
    SetByte(mReservedByte.mUnk_04, 0);
}

void UnkStruct_020ba4b8::EnterFadeInThenFinish() {
    mTimer = 15;
    mHandlerFunc = &UnkStruct_020ba4b8::AdvanceFadeInThenFinish;
}

void UnkStruct_020ba4b8::AdvanceFadeInThenFinish() {
    UnkStruct_020b9698 *liveScene = gLiveScene;
    if (DoAllPlayersHaveSyncBit() != 0) {
        data_0208b614->StartFadeIn(30, 0);
        RemoveButtonsOfKind(47);
        liveScene->ResetWithStartCode(mState);
        mTimer = 0;
        mState = -1;
        mStopped = 0;
        ClearSyncBit();
        return;
    }
    if (mTimer != 0) {
        return;
    }
    if (TryLatchSceneAllowsFinish() == 0) {
        return;
    }
    if (SetSyncBitAndDoAllPlayersHaveIt() == 0) {
        return;
    }
    data_0208b614->StartFadeIn(30, 0);
    RemoveButtonsOfKind(47);
    liveScene->ResetWithStartCode(mState);
    mTimer = 0;
    mState = -1;
    mStopped = 0;
    ClearSyncBit();
}

void UnkStruct_020ba4b8::EnterSetFlagByteThenMaskKind() {
    SetReservedByte(64);
    mHandlerFunc = &UnkStruct_020ba4b8::AdvanceMaskKindThenSoundByOwnByte;
}

void UnkStruct_020ba4b8::EnterSetAllBitsByteThenMaskKind() {
    SetReservedByte(67);
    mHandlerFunc = &UnkStruct_020ba4b8::AdvanceMaskKindThenSoundByOwnByte;
}

void UnkStruct_020ba4b8::EnterKindThenFinishAfterTimer() {
    mTimer = 120;
    OpenButton(12, gTimerKindX, gTimerKindY, gKindLayer, -1, 0);
    mHandlerFunc = &UnkStruct_020ba4b8::AdvanceFinishAfterTimer;
}

void UnkStruct_020ba4b8::AdvanceFinishAfterTimer() {
    UnkStruct_020b9698 *liveScene = gLiveScene;
    if (DoAllPlayersHaveSyncBit() != 0) {
        RemoveButtonsOfKind(47);
        liveScene->ResetWithStartCode(mState);
        mTimer = 0;
        mState = -1;
        mStopped = 0;
        ClearSyncBit();
        return;
    }
    if (mTimer != 0) {
        return;
    }
    if (TryLatchSceneAllowsFinish() == 0) {
        return;
    }
    if (SetSyncBitAndDoAllPlayersHaveIt() == 0) {
        return;
    }
    RemoveButtonsOfKind(47);
    liveScene->ResetWithStartCode(mState);
    mTimer = 0;
    mState = -1;
    mStopped = 0;
    ClearSyncBit();
}

void UnkStruct_020ba4b8::EnterTimerThenFadeOut() {
    mTimer = 15;
    mHandlerFunc = &UnkStruct_020ba4b8::AdvanceFadeOutThenFinish;
}

void UnkStruct_020ba4b8::AdvanceFadeOutThenFinish() {
    UnkStruct_020b9698 *liveScene = gLiveScene;
    if (data_0208b614->IsFaded() != 0) {
        if (TryLatchSceneAllowsFinish() == 0) {
            return;
        }
        data_0208b614->StartFadeIn(30, 0);
        RemoveButtonsOfKind(47);
        liveScene->ResetWithStartCode(mState);
        mTimer = 0;
        mState = -1;
        mStopped = 0;
        ClearSyncBit();
        return;
    }
    if (DoAllPlayersHaveSyncBit() != 0) {
        if (data_0208b614->IsFading() != 0) {
            return;
        }
        data_0208b614->StartFadeOut(30, 0);
        return;
    }
    if (mTimer != 0) {
        return;
    }
    if (TryLatchSceneAllowsFinish() == 0) {
        return;
    }
    if (SetSyncBitAndDoAllPlayersHaveIt() == 0) {
        return;
    }
    if (data_0208b614->IsFading() != 0) {
        return;
    }
    data_0208b614->StartFadeOut(30, 0);
}

void UnkStruct_020ba4b8::EnterSetFlagByteWithSoundAndKind() {
    SetReservedByte(64);
    gSeqStartedLatch = 1;
    StartJingle(23);
    OpenButton(9, gFirstKindX, gFirstKindY, gKindLayer, -1, 15);
    mHandlerFunc = &UnkStruct_020ba4b8::AdvanceStartTimerOnAllFlags;
}

void UnkStruct_020ba4b8::EnterSetStateByteWithSoundAndKind() {
    SetReservedByte(mState + 59);
    gSeqStartedLatch = 1;
    StartJingle(25);
    OpenButton(10, gSecondKindX, gSecondKindY, gKindLayer, -1, 15);
    mHandlerFunc = &UnkStruct_020ba4b8::AdvanceStartTimerOnAllFlags;
}

void UnkStruct_020ba4b8::AdvanceStartTimerOnAllFlags() {
    if (DoAllPlayersHaveFlag() == 0) {
        return;
    }
    mTimer = 6;
    mHandlerFunc = &UnkStruct_020ba4b8::AdvanceTimerToStoreBytes;
}

void UnkStruct_020ba4b8::EnterSetFlagByteThenMaskKinds() {
    SetReservedByte(64);
    mHandlerFunc = &UnkStruct_020ba4b8::AdvanceMaskSoundAndKindsByOwnByte;
}

void UnkStruct_020ba4b8::EnterSetAllBitsByteThenMaskKinds() {
    SetReservedByte(67);
    mHandlerFunc = &UnkStruct_020ba4b8::AdvanceMaskSoundAndKindsByOwnByte;
}

void UnkStruct_020ba4b8::EnterKindWithSoundThenStoreBytes() {
    mTimer = 120;
    OpenButton(12, gTimerKindX, gTimerKindY, gKindLayer, -1, 0);
    gSeqStartedLatch = 1;
    StartJingle(24);
    SetByte(mReservedByte.mUnk_04, 67);
    mHandlerFunc = &UnkStruct_020ba4b8::AdvanceStoreBytesThenFinish;
}

void UnkStruct_020ba4b8::EnterSetStateByteThenMaskKinds() {
    SetReservedByte(mState + 51);
    mHandlerFunc = &UnkStruct_020ba4b8::AdvanceMaskSoundAndKindsByOwnByte;
}

void UnkStruct_020ba4b8::func_ov129_020badd4() {
    SetReservedByte(mState + 47);
    mHandlerFunc = &UnkStruct_020ba4b8::func_ov129_020babf4;
}

void UnkStruct_020ba4b8::EnterSetStateByteThenMaskSoundKind() {
    SetReservedByte(mState + 43);
    mHandlerFunc = &UnkStruct_020ba4b8::AdvanceMaskSoundByOwnByteThenKind;
}

void UnkStruct_020ba4b8::func_ov129_020bad70() {
    SetReservedByte(67);
    mHandlerFunc = &UnkStruct_020ba4b8::func_ov129_020babf4;
}

void UnkStruct_020ba4b8::func_ov129_020babf4() {
    s32 playerMask;
    s32 playerIndex;
    if (DoAllPlayersHaveFlag() == 0) {
        return;
    }
    playerMask = 0;
    for (playerIndex = 0; playerIndex < 4; playerIndex++) {
        if (gParticipantFlags[playerIndex] & 2) {
            if (GetParticipantByte(playerIndex, mReservedByte.mUnk_04) == 64) {
                playerMask |= 1 << playerIndex;
            }
        }
    }
    mTimer = 6;
    gShownPlayerMask = playerMask;
    if (GetParticipantByte(gOwnParticipantIndex, mReservedByte.mUnk_04) == 64) {
        gSeqStartedLatch = 1;
        StartJingle(23);
        OpenButton(9, gFirstKindX, gFirstKindY, 0, -1, 15);
    } else {
        gSeqStartedLatch = 1;
        StartJingle(25);
        OpenButton(46, gThirdKindX, gThirdKindY, 1, -1, 0);
        OpenButton(10, gSecondKindX, gSecondKindY, 0, -1, 15);
    }
    mHandlerFunc = &UnkStruct_020ba4b8::AdvanceTimerToStoreBytes;
}

void UnkStruct_020ba4b8::AdvanceMaskSoundAndKindsByOwnByte() {
    s32 playerMask;
    s32 playerIndex;
    if (DoAllPlayersHaveFlag() == 0) {
        return;
    }
    playerMask = 0;
    for (playerIndex = 0; playerIndex < 4; playerIndex++) {
        if (gParticipantFlags[playerIndex] & 2) {
            if (GetParticipantByte(playerIndex, mReservedByte.mUnk_04) == 64) {
                playerMask |= 1 << playerIndex;
            }
        }
    }
    mTimer = 6;
    gShownPlayerMask = playerMask;
    if (GetParticipantByte(gOwnParticipantIndex, mReservedByte.mUnk_04) == 64) {
        gSeqStartedLatch = 1;
        StartJingle(23);
        OpenButton(9, gFirstKindX, gFirstKindY, 0, -1, 15);
    } else {
        gSeqStartedLatch = 1;
        StartJingle(25);
        OpenButton(46, gThirdKindX, gThirdKindY, 1, -1, 0);
        OpenButton(10, gSecondKindX, gSecondKindY, 0, -1, 15);
    }
    mHandlerFunc = &UnkStruct_020ba4b8::AdvanceTimerToStoreBytes;
}

void UnkStruct_020ba4b8::AdvanceMaskSoundByOwnByteThenKind() {
    s32 playerMask;
    s32 playerIndex;
    if (DoAllPlayersHaveFlag() == 0) {
        return;
    }
    playerMask = 0;
    for (playerIndex = 0; playerIndex < 4; playerIndex++) {
        if (gParticipantFlags[playerIndex] & 2) {
            if (GetParticipantByte(playerIndex, mReservedByte.mUnk_04) == 64) {
                playerMask |= 1 << playerIndex;
            }
        }
    }
    mTimer = 6;
    gShownPlayerMask = playerMask;
    if (GetParticipantByte(gOwnParticipantIndex, mReservedByte.mUnk_04) == 64) {
        gSeqStartedLatch = 1;
        StartJingle(23);
    } else {
        gSeqStartedLatch = 1;
        StartJingle(25);
    }
    OpenButton(46, gFirstKindX, gFirstKindY, 1, -1, 0);
    mHandlerFunc = &UnkStruct_020ba4b8::AdvanceTimerToStoreBytes;
}

void UnkStruct_020ba4b8::AdvanceTimerToStoreBytes() {
    if (mTimer != 0) {
        return;
    }
    mTimer = 120;
    mHandlerFunc = &UnkStruct_020ba4b8::AdvanceStoreBytesThenFinish;
}

void UnkStruct_020ba4b8::AdvanceMaskKindThenSoundByOwnByte() {
    s32 playerMask;
    s32 playerIndex;
    if (DoAllPlayersHaveFlag() == 0) {
        return;
    }
    playerMask = 0;
    for (playerIndex = 0; playerIndex < 4; playerIndex++) {
        if (gParticipantFlags[playerIndex] & 2) {
            if (GetParticipantByte(playerIndex, mReservedByte.mUnk_04) == 64) {
                playerMask |= 1 << playerIndex;
            }
        }
    }
    mTimer = 6;
    gShownPlayerMask = playerMask;
    OpenButton(46, gThirdKindX, gThirdKindY, gKindLayer, -1, 0);
    if (GetParticipantByte(gOwnParticipantIndex, mReservedByte.mUnk_04) == 64) {
        func_ov130_021232a8(NCS_SE_MGM_CASINO_WIN);
    } else {
        func_ov130_021232a8(NCS_SE_MGM_CASINO_BAD);
    }
    mHandlerFunc = &UnkStruct_020ba4b8::AdvanceTimerToFinishAndClearByte;
}

void UnkStruct_020ba4b8::AdvanceTimerToFinishAndClearByte() {
    if (mTimer != 0) {
        return;
    }
    mTimer = 120;
    mHandlerFunc = &UnkStruct_020ba4b8::AdvanceFinishAfterTimerClearByte;
}

void UnkStruct_020ba4b8::AdvanceStoreBytesThenFinish() {
    UnkStruct_020b9698 *liveScene = gLiveScene;
    s32 i;
    if (DoAllPlayersHaveSyncBit() != 0) {
        for (i = 0; i < 4; i++) {
            if (gParticipantFlags[i] & 2) {
                StorePlayerRankOrLast(i, GetParticipantByte(i, mReservedByte.mUnk_04) & ~64);
            }
        }
        liveScene->func_v29();
        StopSeqsOfFivePlayers(60);
        mTimer = 0;
        mState = -1;
        mStopped = 0;
        ClearReservedByte();
        ClearSyncBit();
        return;
    }
    if (mTimer != 0) {
        return;
    }
    if (liveScene == 0) {
        return;
    }
    if (TryLatchSceneAllowsFinish() == 0) {
        return;
    }
    if (mDrawFunc == 0) {
        mDrawFunc = &UnkStruct_020ba4b8::DrawAlternatingEntryIfSyncBitNotSet;
    }
    if (TryGetChangedDownTouchIndex(0) == 0) {
        return;
    }
    if (TryLatchSceneAllowsFinish() == 0) {
        return;
    }
    if (mIsSyncBitSet == 0) {
        StartSound(NCS_SE_SYS_TITLE_BUTTON);
    }
    if (SetSyncBitAndDoAllPlayersHaveIt() == 0) {
        return;
    }
    for (i = 0; i < 4; i++) {
        if (gParticipantFlags[i] & 2) {
            StorePlayerRankOrLast(i, GetParticipantByte(i, mReservedByte.mUnk_04) & ~64);
        }
    }
    liveScene->func_v29();
    StopSeqsOfFivePlayers(60);
    mTimer = 0;
    mState = -1;
    mStopped = 0;
    ClearReservedByte();
    ClearSyncBit();
}

void UnkStruct_020ba4b8::AdvanceFinishAfterTimerClearByte() {
    UnkStruct_020b9698 *liveScene = gLiveScene;
    if (DoAllPlayersHaveSyncBit() != 0) {
        RemoveButtonsOfKind(47);
        liveScene->ResetWithStartCode(mState);
        mTimer = 0;
        mState = -1;
        mStopped = 0;
        ClearReservedByte();
        ClearSyncBit();
        return;
    }
    if (mTimer != 0) {
        return;
    }
    if (TryLatchSceneAllowsFinish() == 0) {
        return;
    }
    if (SetSyncBitAndDoAllPlayersHaveIt() == 0) {
        return;
    }
    RemoveButtonsOfKind(47);
    liveScene->ResetWithStartCode(mState);
    mTimer = 0;
    mState = -1;
    mStopped = 0;
    ClearReservedByte();
    ClearSyncBit();
}

BOOL UnkStruct_020ba4b8::TryLatchSceneAllowsFinish() {
    if (mSceneAllowsFinishLatch == 0) {
        if (gLiveScene != 0) {
            if (gLiveScene->TryAllowSceneFinish(mState) != 0) {
                mSceneAllowsFinishLatch = 1;
                return 1;
            }
        }
        return 0;
    }
    return 1;
}

void UnkStruct_020ba4b8::DrawAlternatingEntryIfSyncBitNotSet() {
    if (gLiveScene == 0) {
        return;
    }
    if (mIsSyncBitSet != 0) {
        return;
    }
    gLiveScene->DrawAlternatingEntry(224, 160);
}

void SetKindLayer(s32 a) {
    gKindLayer = a;
}

void SetupCaptureForSubBgBanks(void) {
    reg_GX_POWCNT |= 0x8000;
    GX_ResetBankForSubOBJ();
    GX_SetBankForSubBG(4);
    GX_SetBankForLCDC(8);
    reg_GX_DISPCAPCNT = 0x80330010;
    data_0208b590 &= ~16;
    data_0208b590 |= 4;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | (data_0208b590 << 8);
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x4284;
    reg_G2S_DB_BG2CNT &= ~3;
    reg_G2S_DB_BG2CNT &= ~0x40;
}

void SetupCaptureForSubObjBanks(void) {
    reg_GX_POWCNT &= ~0x8000;
    GX_ResetBankForSubBG();
    GX_SetBankForSubOBJ(8);
    GX_SetBankForLCDC(4);
    reg_GX_DISPCAPCNT = 0x80360010;
    GXS_SetGraphicsMode(5);
    data_0208b590 |= 16;
    data_0208b590 &= ~4;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | (data_0208b590 << 8);
}

void InitSubOamGrid(void) {
    s32 colLeft;
    s32 clearIndex;
    s32 rowTop;
    s32 entryIndex = 0;
    s32 tileRow;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x60 | 0x20;
    for (clearIndex = 0; clearIndex < 128; clearIndex++) {
        gSubOamCopy[clearIndex].mUnk_00 = 0;
        gSubOamCopy[clearIndex].mUnk_04 = 0;
    }

    rowTop = 0, tileRow = 0;
    if (rowTop < 192) {
        do {
            s32 tileColumn;
            colLeft = 0, tileColumn = 0;
            if (colLeft < 256) {
                do {
                    gSubOamCopy[entryIndex].mUnk_00 = rowTop & 255 | 0xc0000c00 | (colLeft & 0x1ff) << 16;
                    gSubOamCopy[entryIndex].mUnk_04h = tileColumn + ((u32) tileRow << 5) | 0xf000;
                    colLeft += 64, tileColumn = tileColumn + 8;
                    entryIndex++;
                } while (colLeft < 256);
            }
            rowTop += 64, tileRow += 8;
        } while (rowTop < 192);
    }
    FlushCacheRangeOrAll(gSubOamCopy, 1024);
    GXS_LoadOAM(gSubOamCopy, 0, 1024);
}
