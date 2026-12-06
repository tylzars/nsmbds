#include "ov129/code_020ffc98_ov129.h"
#include "ov129/code_020fe950_ov129.h"
#include "ov129/data_ov129.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02007f70.h"
#include "main/code_02008a6c.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02067258.h"

s32 data_ov129_0211b1dc[2] = {0x28, 0x2f};
Unk02118e0c data_ov129_0211b294 = {(void *) func_ov129_02100318, 0x17c017c, 2, 0x1d, data_ov129_0211b1dc};

BoardCell::BoardCell() {}

UnkStruct_020fc7e8 *func_ov129_02100318(void) {
    return new UnkStruct_020fc7e8();
}

void BoardCell::SetupAtPosWithKind(UnkStruct_020391e8 *posPtr, s32 kind) {
    mPos.mUnk_04 = posPtr->mUnk_04;
    mPos.mUnk_08 = posPtr->mUnk_08;
    mTargetPos.mUnk_04 = mPos.mUnk_04;
    mTargetPos.mUnk_08 = mPos.mUnk_08;
    mKind = kind;
    mPendingKind = kind;
    mUnk_20 = 0;
    mKindSwitchTimer = 0;
    mSwitchImage.func_ov130_02125a7c(&gCellSwitchImage, 1, 1, 1, 1);
    mSwitchImage.mUnk_31 = 0;
    mSwitchImage.mUnk_28 = GetScreenGap();
}

void BoardCell::AdvanceMoveAndKindSwitch() {
    mSwitchImage.func_ov130_021259e8();
    if (mSwitchImage.mUnk_31 == 0) {
        mSwitchImage.func_ov130_02125750();
    }
    if (mTargetPos.func_02045e2c(&mPos.mUnk_04) != 0) {
        BOOL isCloseEnough = (func_02045fb8(&mTargetPos, &mPos.mUnk_04)).func_02045e10() <= 0x2000;
        if (isCloseEnough) {
            mPos.mUnk_04 = mTargetPos.mUnk_04;
            mPos.mUnk_08 = mTargetPos.mUnk_08;
        } else {
            UnkStruct_020391e8 stepVector;
            stepVector = func_02045fb8(&mTargetPos, &mPos.mUnk_04);
            if (stepVector.func_02045cd0() != 0) {
                stepVector.func_02045f14(0x2000);
                mPos.mUnk_04 += stepVector.mUnk_04;
                mPos.mUnk_08 += stepVector.mUnk_08;
            }
        }
    }
    if (mKindSwitchTimer <= 0) {
        return;
    }
    mKindSwitchTimer--;
    if (mKindSwitchTimer > 0) {
        return;
    }
    if (mKind >= 0) {
        StartSwitchSoundOncePerFrame();
        AddToPieceCounter(mKind, -1);
        mSwitchImage.func_ov130_02125760(1);
        mSwitchImage.mUnk_31 = 1;
    }
    AddToPieceCounter(mPendingKind, 1);
    mKind = mPendingKind;
}

void BoardCell::DrawSwitchImageIfShown() {
    if (mSwitchImage.mUnk_31 == 0) {
        return;
    }
    mSwitchImage.func_ov130_021257a8(mPos.mUnk_04 >> 12, mPos.mUnk_08 >> 12);
}

void BoardCell::StartKindSwitch(s32 kind, s32 timer) {
    mPendingKind = kind;
    mKindSwitchTimer = timer;
    if (timer > 0) {
        return;
    }
    if (mKind >= 0) {
        AddToPieceCounter(mKind, -1);
    }
    mKind = mPendingKind;
    AddToPieceCounter(mPendingKind, 1);
}

void BoardCell::FinishKindSwitch() {
    if (mKindSwitchTimer <= 0) {
        return;
    }
    mKindSwitchTimer = 0;
    if (mKind >= 0) {
        AddToPieceCounter(mKind, -1);
    }
    AddToPieceCounter(mPendingKind, 1);
    mKind = mPendingKind;
}

s32 UnkStruct_020fc7e8::TryInitOnCreate() {
    reg_G2_BG2CNT &= ~3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x1210;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1418;
    void *loadedFile = func_020087f0(0xe808);
    func_02067258(loadedFile, (u16 *) G2_GetBG2CharPtr());
    func_020087c0(loadedFile);
    loadedFile = func_020087f0(0xe807);
    func_02067258(loadedFile, (u16 *) G2_GetBG2ScrPtr());
    func_020087c0(loadedFile);
    loadedFile = func_020087f0(0xe808);
    func_02067258(loadedFile, (u16 *) G2_GetBG3CharPtr());
    func_020087c0(loadedFile);
    loadedFile = func_020087f0(0xe806);
    func_02067258(loadedFile, (u16 *) G2_GetBG3ScrPtr());
    func_020087c0(loadedFile);
    loadedFile = func_020087f0(0xe809);
    func_02007684(loadedFile, 416);
    GX_LoadBGPltt(loadedFile, 96, 416);
    func_020087c0(loadedFile);
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 3;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x1210;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x1410;
    loadedFile = func_020087f0(0xe804);
    func_02067258(loadedFile, (u16 *) G2S_GetBG2CharPtr());
    func_020087c0(loadedFile);
    switch (data_02088804) {
        case 2:
            loadedFile = func_020087f0(0xe800);
            break;
        case 3:
            loadedFile = func_020087f0(0xe801);
            break;
        case 4:
            loadedFile = func_020087f0(0xe802);
            break;
        default:
            loadedFile = 0;
            break;
    }
    func_02067258(loadedFile, (u16 *) G2S_GetBG2ScrPtr());
    func_020087c0(loadedFile);
    loadedFile = func_020087f0(0xe803);
    func_02067258(loadedFile, (u16 *) G2S_GetBG3ScrPtr());
    func_020087c0(loadedFile);
    loadedFile = func_020087f0(0xe805);
    func_02007684(loadedFile, 416);
    GXS_LoadBGPltt(loadedFile, 96, 416);
    func_020087c0(loadedFile);
    data_0208b594 |= 12;
    data_0208b590 |= 12;
    loadedFile = func_020087f0(0xe80b);
    func_02067258(loadedFile, (u16 *) HW_OBJ_VRAM);
    func_02067258(loadedFile, (u16 *) HW_DB_OBJ_VRAM);
    func_020087c0(loadedFile);
    loadedFile = func_020087f0(0xe80a);
    func_02007684(loadedFile, 256);
    GX_LoadOBJPltt(loadedFile, 0, 256);
    GXS_LoadOBJPltt(loadedFile, 0, 256);
    func_020087c0(loadedFile);
    mEntriesAndCounters.ResetAll();
    mEntriesAndCounters.SetEntryPosYAndDrawMode(0xa0000, 1, -1);
    mEntriesAndCounters.SetCounterPosYAndDrawMode(0xb0000, 1, -1);
    gIsSwitchSoundStarted = 0;
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 4, 4, 10);
    G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0, 4, 4, 10);
    mPlayerCycle.StartCycleToTargetPlayer(mFirstPlayer);
    ResetForStartCode(-1);
    mEntriesAndCounters.StartOffsetMove(0x28000);
    return 1;
}
