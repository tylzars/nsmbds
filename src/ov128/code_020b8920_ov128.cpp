#include "ov128/code_020ba9ac_ov128.h"
#include "ov130/code_021251b0_ov130.h"
#include "ov128/unk_types.h"
#include "ov128/code_020ba334_ov128.h"
#include "ov128/code_020b9e2c_ov128.h"
#include "ov128/code_020bce54_ov128.h"
#include "ov128/code_020b8920_ov128.h"
#include "autoload_2/data_02080304.h"
#include "autoload_3/data_02087630.h"
#include "autoload_3/data_0208fb98.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"
#include "main/code_02025f50.h"
#include "autoload_3/data_02087650.h"
#include "main/code_02005eb0.h"
#include "main/code_02007f70.h"
#include "main/code_02008a6c.h"
#include "main/code_02018220.h"
#include "main/code_0201f2e0.h"
#include "main/unk_types.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov130/unk_types.h"
#include "registers.h"
#include "code_02060d30.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02066e64.h"
#include "code_02060d78.h"
#include "code_02060f04.h"
#include "code_02061ac4.h"
#include "code_02066e98.h"
#include "code_02067258.h"

UnkStruct_020bb3b4 *gLiveObject;
s32 gScaleCycleRemaining;
s16 data_ov128_02104380;

static inline void *func_v32_inline() {
    return (void *) HW_OBJ_VRAM;
}

static inline void *func_v33_inline(UnkStruct_020bb3b4 *a) {
    return a->mObjPlttCopy;
}

static inline s16 func_ov128_020b9850_inline(s16 a) {
    if (a < 0) {
        a = -a;
    }
    return a;
}

const s32 gMaxByDigitCount[7] = {0, 9, 99, 999, 9999, 99999, 999999};

UnkStruct_020bb3b4::UnkStruct_020bb3b4() {
    mOpenCount = 0;
    mPrevOpenCount = 0;
    mUnk_24f0 = 0;
    mSecondButtonLatch = 0;
    gLiveObject = this;
    mUnk_64 = data_ov130_02139604.mUnk_24;
    mUnk_251e = data_ov128_02104380;
    mUnk_08 &= 0xffff;
    mPrevTallyCount = 0;
    mTallyRiseFrames = 0;
    if (mKindNumber == 0x155 || mKindNumber == 0x161) {
        mTallyRiseFrameCount = 60;
    } else {
        mTallyRiseFrameCount = 120;
    }
    mRevealFrames = 0;
    mLatestValue = 0;
    mBestValue = 0;
    mBestValueCopy = 0;
    mInsertIndex = -1;
    SetTopValueIfLive(UnpackTableValue(GetTableSlot(), 0));
    TryLoadArchiveSlotList(data_0208fb98[mKindNumber]->mUnk_10, 0, 0);
}

UnkStruct_020bb3b4::~UnkStruct_020bb3b4() {
    gLiveObject = 0;
}

void UnkStruct_020bb3b4::func_v29() {}

void UnkStruct_020bb3b4::func_v34() {}

void UnkStruct_020bb3b4::func_v35(s32 unusedArgument) {
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x4f00;
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~0x40;
    func_02023ba8(0, 200);
    data_0208b594 = data_0208b594 & ~2;
    MIi_CpuClearFast(0, (u32 *) G2_GetBG1CharPtr(), 32);
    MIi_CpuClearFast(0, (u32 *) G2_GetBG1ScrPtr(), 2048);
    u8 *backgroundChars = (u8 *) G2_GetBG1CharPtr();
    u8 *backgroundScreen = (u8 *) G2_GetBG1ScrPtr();
    SetupTextTargetsAndClearMap((u8 *) backgroundChars, 128, 0, (u16 *) (backgroundScreen + 2048), 100, 24, 12);
    RenderTextToScreenMap(161, 0, 0, 1, 0);
    MIi_CpuClear16(0xffff, (void *) 0x0500001e, 2);
    mSavedSubObjBank = GX_GetBankForSubOBJ();
    GX_SetBankForSubOBJ(256);
    LoadCompressedFileInto(0xd405, (void *) HW_DB_OBJ_VRAM);
    UploadObjPltt(222, mObjPaletteIndex, 0);
    GX_SetBankForSubOBJ(mSavedSubObjBank);
}

void UnkStruct_020bb3b4::func_v36() {
    gScreenGap = 0;
    reg_GXS_DB_DISPCNT |= 0x10000;
    GX_SetGraphicsMode(1, 0, 0);
    GXS_SetGraphicsMode(0);
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & 0xffcfffef;
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    DisableAllVramBanks();
    ClearBgScrolls();
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x7000000;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x38000000;
    GX_SetBankForBG(3);
    GX_SetBankForOBJ(16);
    data_0208b594 = 16;
    GX_SetBankForSubBG(4);
    GX_SetBankForSubOBJ(8);
    void *loadedFile = LoadFileToHeapAndStoreCache(0xd404);
    u16 *mainObjVram = (u16 *) HW_OBJ_VRAM;
    u16 *subObjVram = (u16 *) HW_DB_OBJ_VRAM;
    func_02067258((const u8 *) loadedFile, mainObjVram + 0x2000);
    func_02067258((const u8 *) loadedFile, subObjVram + 0x2000);
    FreeBlockIfNotNull(loadedFile);
    loadedFile = LoadFileToHeapAndStoreCache(0xd403);
    FlushCacheRangeOrAll(loadedFile, 256);
    GX_LoadOBJPltt(loadedFile, 256, 256);
    GXS_LoadOBJPltt(loadedFile, 256, 256);
    FreeBlockIfNotNull(loadedFile);
    data_0208b590 = 16;
    ResetButtonsParticlesAndTileSlots();
    RemoveButtonsOfKind(47);
    func_02006674(1);
}

void UnkStruct_020bb3b4::DrawTally(s32 unusedA, s32 unusedB, s32 unusedC) {
    DrawTallyForCount(mTallyCount);
}

void UnkStruct_020bb3b4::DrawShownAmount(s32 drawX, s32 drawY, s32 drawMode) {
    DrawFixedEntryOnScreen(drawX, drawY, drawMode, -1);
    if (mShownAmount < 100) {
        DrawNumberUncapped(drawX + 18, drawY, mShownAmount, drawMode, -1, 2, 0);
    } else {
        DrawNumber(drawX + 12, drawY, mShownAmount, drawMode, -1, 2, 50);
    }
}

void UnkStruct_020bb3b4::AddToTargetAmount(s32 amount) {
    s32 newAmount = mTargetAmount + amount;
    if (newAmount < 0) {
        newAmount = 0;
    } else if (newAmount > 9999) {
        newAmount = 9999;
    }
    mTargetAmount = newAmount;
}

void UnkStruct_020bb3b4::RemoveFromTargetAmount(s32 amount) {
    s32 newAmount = mTargetAmount - amount;
    if (newAmount < 0) {
        newAmount = 0;
    } else if (newAmount > 9999) {
        newAmount = 9999;
    }
    mTargetAmount = newAmount;
}

void AddToTargetAmountIfLive(s32 amount) {
    if (gLiveObject == 0) {
        return;
    }
    gLiveObject->AddToTargetAmount(amount);
}

void RemoveFromTargetAmountIfLive(s32 amount) {
    if (gLiveObject == 0) {
        return;
    }
    gLiveObject->RemoveFromTargetAmount(amount);
}

void DrawNumberAndEntry(s32 value, s32 digitCount) {
    s32 column = 244;
    if (value >= gMaxByDigitCount[digitCount]) {
        value = gMaxByDigitCount[digitCount];
    }
    DrawNumber(column, 12, value, 1, -1, 1, 10);
    DrawEntriesOnUpper(data_ov128_02100dec[4], column -= (68 - ((6 - digitCount) << 3)), 12, -1, -1);
}

void DrawEntryAndNumber(s32 value) {
    DrawEntriesOnUpper(data_ov128_02100dec[8], 32, 12, -1, -1);
    DrawNumber(72, 12, value, 1, -1, 2, 10);
}

void UnkStruct_020bb3b4::DrawValueByKind(s32 drawX, s32 drawY, s32 value) {
    s32 cappedNumber = 0;
    if (data_ov130_02139604.mKind == 5) {
        if (value < 0) {
            return;
        }
        DrawNumber(drawX - 24, drawY, value / 60, cappedNumber, -1, 1, 10);
        DrawEntriesOnLower(data_ov128_02100dec[7], drawX - 16, drawY, -1, -1);
        DrawNumber(drawX - 8, drawY, (value % 60) * 100 / 600, 0, -1, 1, 10);
        DrawNumber(drawX, drawY, (value % 60) * 100 / 60 % 10, 0, -1, 1, 10);
        return;
    }
    if (data_ov130_02139604.mKind == 3) {
        cappedNumber = 1;
    }
    switch (data_ov130_02139604.mKind) {
        case 1:
            DrawEntriesOnLower(data_ov128_02100dec[9], 88, drawY, -1, -1);
            DrawEntriesOnLower(data_ov128_02100dec[1], 104, drawY, -1, -1);
            break;
        case 2:
            DrawEntriesOnLower(data_ov128_02100dec[2], 88, drawY, -1, -1);
            DrawEntriesOnLower(data_ov128_02100dec[1], 104, drawY, -1, -1);
            break;
        case 3:
            cappedNumber = 1;
            break;
    }
    if (cappedNumber == 1) {
        drawX -= 4;
    }
    if (value < 0) {
        return;
    }
    if (cappedNumber == 1) {
        DrawNumber(drawX, drawY, value, 0, -1, 1, 10);
    } else {
        DrawNumberUncapped(drawX, drawY, value, 0, -1, 1, 0);
    }
}

void UnkStruct_020bb3b4::DrawValueTable() {
    s32 rowVertical = 40;
    s32 insertIndex;
    s32 row;
    mRevealFrames++;
    if (mRevealFrames >= 140) {
        mRevealFrames = 100;
    }
    insertIndex = GetInsertIndex(mBestValueCopy);
    if (insertIndex >= 0) {
        for (row = 0; row < insertIndex; row++) {
            if (mRevealFrames >= (5 - row) * 20) {
                DrawValueByKind(168, rowVertical, UnpackTableValue(GetTableSlot(), row));
            }
            rowVertical += 24;
        }
        if (mRevealFrames >= (5 - insertIndex) * 20) {
            if (mRevealFrames < 100 || mRevealFrames - 100 < 20) {
                DrawValueByKind(168, rowVertical, mBestValueCopy);
            } else {
                DrawValueByKind(168, rowVertical, -1);
            }
        }
        row = insertIndex + 1;
        rowVertical += 24;
        for (; row < 5; row++) {
            if (mRevealFrames >= (5 - row) * 20) {
                DrawValueByKind(168, rowVertical, UnpackTableValue(GetTableSlot(), row));
            }
            rowVertical += 24;
        }
        return;
    }
    for (row = 0; row < 5; row++) {
        if (mRevealFrames >= (5 - row) * 20) {
            DrawValueByKind(168, rowVertical, UnpackTableValue(GetTableSlot(), row));
        }
        rowVertical += 24;
    }
    if (mRevealFrames < 100) {
        return;
    }
    if (mRevealFrames - 100 < 20) {
        DrawValueByKind(168, rowVertical + 16, -1);
    } else {
        DrawValueByKind(168, rowVertical + 16, mBestValueCopy);
    }
}

void UnkStruct_020bb3b4::DrawTallyForCount(s32 count) {
    s32 drawY;
    if (mPrevTallyCount < count) {
        mTallyRiseFrames = 1;
        mPrevTallyCount = count;
        func_ov130_021232bc(330);
    } else if (mPrevTallyCount > count) {
        mTallyRiseFrames = 0;
        mPrevTallyCount = count;
    } else if (mTallyRiseFrames > 0) {
        if (func_v27() == 2) {
            mTallyRiseFrames += 2;
        } else {
            mTallyRiseFrames += 1;
        }
    }
    drawY = 168;
    if (count < 5) {
        drawY -= 8;
        for (s32 markIndex = 0; markIndex < count; markIndex++) {
            if (markIndex == count - 1 && mTallyRiseFrames > 0 && mTallyRiseFrames % 60 >= 30) {
                break;
            }
            DrawEntriesOnUpper(data_ov128_02100dec[9], 240, drawY, -1, -1);
            drawY -= 16;
        }

        if (mTallyRiseFrames >= mTallyRiseFrameCount) {
            mTallyRiseFrames = 0;
        }
        return;
    }
    if (count == 5) {
        if (mTallyRiseFrames == 0) {
            DrawNumber(240, drawY, 5, 1, 0, 0, 20);
            DrawEntriesOnUpper(data_ov128_02100dec[20], 240, drawY, -1, -1);
        } else if (mTallyRiseFrames < mTallyRiseFrameCount) {
            drawY -= 8;
            for (s32 markIndex = 0; markIndex < 4; markIndex++) {
                DrawEntriesOnUpper(data_ov128_02100dec[9], 240, drawY, -1, -1);
                drawY -= 16;
            }

            if (mTallyRiseFrames % 60 < 30) {
                DrawEntriesOnUpper(data_ov128_02100dec[9], 240, drawY, -1, -1);
            }
        } else {
            drawY -= (mTallyRiseFrameCount + 32 - mTallyRiseFrames) / 4;
            for (s32 markIndex = 0; markIndex < 5; markIndex++) {
                DrawEntriesOnUpper(data_ov128_02100dec[9], 240, drawY, -1, -1);
                drawY -= (mTallyRiseFrameCount + 32 - mTallyRiseFrames) / 2;
            }
        }
        if (func_v27() == 2) {
            if (mTallyRiseFrames == mTallyRiseFrameCount || mTallyRiseFrames == mTallyRiseFrameCount + 1) {
                func_ov130_021232bc(329);
            }
        } else if (mTallyRiseFrames == mTallyRiseFrameCount) {
            func_ov130_021232bc(329);
        }
        if (mTallyRiseFrames >= mTallyRiseFrameCount + 32) {
            mTallyRiseFrames = 0;
        }
        return;
    }
    if (count % 5 == 0) {
        if (mTallyRiseFrames == 0) {
            DrawNumber(240, drawY, count, 1, 0, 0, 20);
            DrawEntriesOnUpper(data_ov128_02100dec[20], 240, drawY, -1, -1);
        } else if (mTallyRiseFrames < mTallyRiseFrameCount) {
            DrawNumber(240, drawY, count - 5, 1, 0, 0, 20);
            DrawEntriesOnUpper(data_ov128_02100dec[20], 240, drawY, -1, -1);
            drawY -= 24;
            for (s32 markIndex = 0; markIndex < 5; markIndex++) {
                if (markIndex == 4 && mTallyRiseFrames > 0 && mTallyRiseFrames % 60 >= 30) {
                    break;
                }
                DrawEntriesOnUpper(data_ov128_02100dec[9], 240, drawY, -1, -1);
                drawY -= 16;
            }

        } else {
            DrawNumber(240, drawY, count - 5, 1, 0, 0, 20);
            DrawEntriesOnUpper(data_ov128_02100dec[20], 240, drawY, -1, -1);
            drawY -= (mTallyRiseFrameCount + 32 - mTallyRiseFrames) / 4;
            for (s32 markIndex = 0; markIndex < 5; markIndex++) {
                drawY -= (mTallyRiseFrameCount + 32 - mTallyRiseFrames) / 2;
                DrawEntriesOnUpper(data_ov128_02100dec[9], 240, drawY, -1, -1);
            }
        }
        if (func_v27() == 2) {
            if (mTallyRiseFrames == mTallyRiseFrameCount || mTallyRiseFrames == mTallyRiseFrameCount + 1) {
                func_ov130_021232bc(329);
            }
        } else if (mTallyRiseFrames == mTallyRiseFrameCount) {
            func_ov130_021232bc(329);
        }
        if (mTallyRiseFrames >= mTallyRiseFrameCount + 32) {
            mTallyRiseFrames = 0;
        }
        return;
    }
    DrawNumber(240, drawY, count / 5 * 5, 1, 0, 0, 20);
    DrawEntriesOnUpper(data_ov128_02100dec[20], 240, drawY, -1, -1);
    drawY -= 24;
    for (s32 markIndex = 0; markIndex < count % 5; markIndex++) {
        if (markIndex == count % 5 - 1 && mTallyRiseFrames > 0 && mTallyRiseFrames % 60 >= 30) {
            break;
        }
        DrawEntriesOnUpper(data_ov128_02100dec[9], 240, drawY, -1, -1);
        drawY -= 16;
    }

    if (mTallyRiseFrames >= mTallyRiseFrameCount) {
        mTallyRiseFrames = 0;
    }
}

void UnkStruct_020bb3b4::DrawBlinkingEntries() {
    if (mIsEntryEnabled == 0) {
        return;
    }
    if (mBlinkCycles < 4) {
        mEntryBlinkFrames++;
        if (mEntryBlinkFrames >= 48) {
            mEntryBlinkFrames = 0;
            mBlinkCycles++;
        }
        if (mEntryBlinkFrames >= 24) {
            return;
        }
    }
    DrawEntriesOnUpper(data_ov128_02100dec[16], 192, 176, -1, -1);
}

void StartStateAndClearRevealIfLive(s32 state) {
    if (gLiveObject == 0) {
        return;
    }
    gLiveObject->mStateMachine.StartState(state);
    gLiveObject->mRevealFrames = 0;
}

s32 UnkStruct_020bb3b4::TryPassCreateGate() {
    if (UnkStruct_0203d2d0::TryPassCreateGate() == 0) {
        return 0;
    }
    if (func_v27() == 0) {
        func_02023bd0();
    } else {
        func_02023bfc();
    }
    if (gLiveObject != 0) {
        gLiveObject->mUnk_a4 = 0;
    }
    mTallyCount = 0;
    mHighestTallyCount = 0;
    mTopValueBeaten = 0;
    ResetCoordsAndOverrideKind();
    func_v36();
    func_02024ad0(&data_ov130_0213ad08);
    data_ov130_0213ad08.func_ov130_02135230(0);
    data_0208b588 = 0;
    data_0208b58c = 0;
    func_v34();
    mUnk_5c = 512;
    mObjPaletteIndex = 14;
    return 1;
}

void UnkStruct_020bb3b4::ProcessCreateResult(s32 a) {
    func_v35(a);
    StopMusicIfKindZeroElseStart();
    UnkStruct_02099be0::ProcessCreateResult(a);
}

void UnkStruct_020bb3b4::ProcessDeleteResult(s32 a) {
    if (a == 2) {
        AddToTableIfLive();
        RemoveButtonsOfKind(47);
        if (mOpenCount != 0) {
            func_ov130_021235d0();
            func_ov130_02123688(1);
        }
        func_020090d0(data_0208fb98[mKindNumber]->mUnk_10);
    }
    UnkStruct_02099be0::ProcessDeleteResult(a);
}

s32 UnkStruct_020bb3b4::TryPassExecuteGate() {
    if (UnkStruct_0203d2d0::TryPassExecuteGate() == 0) {
        return 0;
    }
    if (data_0208b614->IsFadeClear() != 0) {
        if (func_0200a4c8(0, 8) != 0 || func_0200a4c8(0, 4) != 0 || func_0200a4c8(0, 1) != 0 ||
            func_0200a4c8(0, 2) != 0) {
            if (func_v28() != 0) {
                if (mButtonChoice < 0) {
                    func_v31();
                }
            } else if (func_02021580(0) == 0 && gWasKindOneOrTwoPressed == 0) {
                func_v30();
            }
        }
    }
    if (func_v28() != 0) {
        AdvanceButtons();
        return 0;
    }
    if (mPrevOpenCount != 0) {
        return 0;
    }
    if (mStateMachine.mStopped == 0) {
        mStateMachine.AdvanceTimerAndHandlerFunc();
        AdvanceTouchButtons();
    }
    AdvanceParticlePool();
    if (mUnk_68 == 0) {
        if (data_0208b614->IsFadeClear() == 0) {
            return 0;
        }
    }
    ApproachTargetValue(&mShownAmount, mTargetAmount, data_0203996c);
    mUnk_7c++;
    if (mUnk_7c >= 40) {
        mUnk_7c = 0;
    }
    return 1;
}

s32 UnkStruct_020bb3b4::AdvanceOnExecute() {
    return 1;
}

s32 UnkStruct_020bb3b4::TryPassDrawGate() {
    if (UnkStruct_0203d2d0::TryPassDrawGate() == 0) {
        return 0;
    }
    if (func_v28() != 0) {
        DrawButtonsAndScaledEntries();
        return 0;
    }
    if (mStateMachine.mStopped == 0) {
        DrawTouchButtons();
        mStateMachine.DrawByDrawFunc();
    }
    DrawParticlePool();
    DrawBlinkingEntries();
    return 1;
}

s32 UnkStruct_020bb3b4::DrawObject() {
    return 1;
}

void UnkStruct_020bb3b4::NotifyEndRequested() {}

BOOL UnkStruct_020bb3b4::func_v27() {
    return 0;
}

s32 UnkStruct_020bb3b4::func_v28() {
    return mOpenCount;
}

void UnkStruct_020bb3b4::func_v30() {
    mOpenCount++;
    if (mOpenCount != 1) {
        return;
    }
    func_ov130_02123624();
    mFirstButtonPos.mUnk_00 = -128;
    mFirstButtonPos.mUnk_02 = 64;
    mSecondButtonPos.mUnk_00 = 384;
    mSecondButtonPos.mUnk_02 = 128;
    mThirdButtonPos.mUnk_00 = 128;
    mThirdButtonPos.mUnk_02 = 240;
    mIsEntryEnabled = 0;
    mButtonChoice = -1;
    mButtonChoiceProgress = 0;
}

void UnkStruct_020bb3b4::func_v32() {
    if (func_v27()) {
        func_02023bd0();
    }
    mSavedPowcntFlag = (reg_GX_POWCNT & 0x8000) >> 15;
    mSavedMainDispcntBits = data_0208b594;
    mSavedSubDispcntBits = data_0208b590;
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    data_0208b594 = 0;
    data_0208b590 = 0;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x1f00;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x1f00;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0xe000;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0xe000;
    mSavedSubObjBank = GX_GetBankForSubOBJ();
    GX_SetBankForSubOBJ(256);
    MIi_CpuCopy32((u32 *) (HW_OBJ_PLTT + 0x20), mObjPlttCopy, 480);
    MIi_CpuCopy32((u32 *) HW_DB_OBJ_PLTT, (u32 *) ((u8 *) func_v33_inline(this) + 0x300), 64);
    GX_LoadOBJPltt(&data_ov130_021387c8, 32, 160);
    GXS_LoadOBJPltt(data_ov128_020fdfc0, 0, 64);
    MIi_CpuClear16(0, (void *) HW_BG_PLTT, 2);
    MIi_CpuClear16(0, (void *) HW_DB_BG_PLTT, 2);
    void *const objVram = func_v32_inline();
    MIi_CpuCopy32(objVram, mObjVramCopy, 4096);
    func_02067258(data_ov128_020fe000, (u16 *) objVram);
    FlushCacheRangeOrAll(mObjVramCopy, 4096);
    FlushCacheRangeOrAll(mObjPlttCopy, 1024);
    data_0208b594 = 18;
    data_0208b590 = 16;
}

void UnkStruct_020bb3b4::func_v31() {
    mOpenCount--;
    if (mOpenCount == 0) {
        func_ov130_021235d0();
        if (func_v27()) {
            func_02023bfc();
        }
    }
}

void UnkStruct_020bb3b4::func_v33() {
    data_0208b594 = 0;
    data_0208b590 = 0;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x1f00;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x1f00;
    reg_GX_POWCNT = (mSavedPowcntFlag << 15) | (reg_GX_POWCNT & ~0x8000);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0xe000) | (data_0208b588 << 13);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | (data_0208b58c << 13);
    GX_SetBankForSubOBJ(mSavedSubObjBank);
    GX_LoadOBJPltt(mObjPlttCopy, 32, 480);
    GXS_LoadOBJPltt((u8 *) func_v33_inline(this) + 0x300, 0, 64);
    MIi_CpuCopy32((u32 *) mObjVramCopy, (u32 *) HW_OBJ_VRAM, 4096);
    data_0208b594 = mSavedMainDispcntBits;
    data_0208b590 = mSavedSubDispcntBits;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (data_0208b594 << 8);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | (data_0208b590 << 8);
}

void UnkStruct_020bb3b4::AdvanceButtons() {
    u32 touchIndex;
    Unk02044280 touchPos;
    u16 pressedBits = data_02087650[data_02087634].mPressedBits;
    if ((pressedBits & 0x40) || (pressedBits & 0x80) || (pressedBits & 0x20) || (pressedBits & 0x10)) {
        func_ov130_021232bc(9);
    }
    func_0204354c(&mFirstButtonPos.mUnk_00, 128, 16);
    func_0204354c(&mSecondButtonPos.mUnk_00, 128, 16);
    func_0204354c(&mThirdButtonPos.mUnk_02, 144, 5);
    touchIndex = data_020887f0;
    if (func_02021514(&touchIndex) && mButtonChoice < 0) {
        touchPos.mUnk_00 = data_0208b4c8[touchIndex].mX;
        touchPos.mUnk_02 = data_0208b4c8[touchIndex].mY;
        Unk02044280 firstOffset = touchPos.ComputeDifference(&mFirstButtonPos);
        Unk02044280 secondOffset = touchPos.ComputeDifference(&mSecondButtonPos);
        Unk02044280 thirdOffset = touchPos.ComputeDifference(&mThirdButtonPos);
        if (func_ov128_020b9850_inline(firstOffset.mUnk_00) < 96 &&
            func_ov128_020b9850_inline(firstOffset.mUnk_02) < 24) {
            func_ov130_021232bc(30);
            mButtonChoice = 0;
            mButtonChoiceRemaining = 16;
        } else if (func_ov128_020b9850_inline(secondOffset.mUnk_00) < 64 &&
                   func_ov128_020b9850_inline(secondOffset.mUnk_02) < 19) {
            func_ov130_021232bc(31);
            mButtonChoice = 1;
            mButtonChoiceRemaining = 0;
        }
    }
    if (mButtonChoice < 0) {
        return;
    }
    if (!ApproachTargetValue(&mButtonChoiceProgress, 0x10000, 0x1000)) {
        return;
    }
    if (!func_0204354c(&mButtonChoiceRemaining, 0, 1)) {
        return;
    }
    switch (mButtonChoice) {
        case 0:
            func_v31();
            break;
        case 1:
            func_02024ad0(&data_ov130_0213ad08);
            data_ov130_0213ad08.func_ov130_02135230(1);
            RequestNextScene();
            if (mSecondButtonLatch == 0) {
                func_ov130_02123588(60);
                mSecondButtonLatch = 1;
            }
            break;
        default:
            func_v31();
            break;
    }
}

void UnkStruct_020bb3b4::DrawButtonsAndScaledEntries() {
    Unk02044280 *buttonPos[3];
    s32 i;
    OamSourceEntry *entry;
    s32 wavePosition;
    s32 scale;
    buttonPos[0] = &mFirstButtonPos;
    buttonPos[1] = &mSecondButtonPos;
    buttonPos[2] = &mThirdButtonPos;
    for (i = 0; i < 2; i++) {
        if (i == mButtonChoice) {
            DrawEachEntryOnLowerWithMatrix(data_ov128_02100e44[i * 2 + 1], buttonPos[i]->mUnk_00, buttonPos[i]->mUnk_02,
                                           0);
        } else {
            DrawEachEntryOnLowerWithMatrix(data_ov128_02100e44[i * 2], buttonPos[i]->mUnk_00, buttonPos[i]->mUnk_02, 0);
        }
    }
    entry = data_ov128_02101214;
    wavePosition = gScaleCycleRemaining >> 1;
    for (;;) {
        if (wavePosition >= 0 && wavePosition < 4) {
            scale = 4096 - (wavePosition << 8);
        } else if (wavePosition >= 4 && wavePosition < 8) {
            scale = 4096 - ((8 - wavePosition) << 8);
        } else {
            scale = 4096;
        }
        func_ov130_0212632c(0, entry, 128, 96, -1, -1, scale, 0);
        if (entry->mUnk_06 == 0xffff) {
            break;
        }
        entry++;
        wavePosition -= 4;
    }
    gScaleCycleRemaining--;
    if (gScaleCycleRemaining < 0) {
        gScaleCycleRemaining = 50;
    }
}

s32 GetKindIfLive(void) {
    if (gLiveObject != 0) {
        return data_ov130_02139604.mKind;
    }
    return -1;
}

s32 UnkStruct_020bb3b4::TryContinueFrameStart() {
    return 1;
}

BOOL UnkStruct_020bb3b4::UpdateBeforeGeometryFlush() {
    return 1;
}

s32 UnkStruct_020bb3b4::TryContinueVBlankWrite() {
    if (mPrevOpenCount != func_v28()) {
        if (func_v28() == 0) {
            func_v33();
        } else if (func_v28() == 1 && mPrevOpenCount == 0) {
            func_v32();
        }
        mPrevOpenCount = func_v28();
    }
    return 1;
}

s32 UnkStruct_020bb3b4::UpdateOnVBlank() {
    return func_v28() == 0;
}

void UnkStruct_020bb3b4::StartNextSceneRequest() {
    RequestObjectIfChangedWithValue(0x153, 0, 0);
}

u32 UnkStruct_020bb3b4::GetTableSlot() {
    return (mUnk_08 & 0xff00) >> 8;
}

u32 GetTopValueIfLive(void) {
    if (gLiveObject != 0) {
        return gLiveObject->mTopValue;
    }
    return 0;
}

void SetTopValueIfLive(s32 value) {
    if (gLiveObject != 0) {
        gLiveObject->mTopValue = value;
    }
}

u8 IsTopValueBeatenIfLive(void) {
    if (gLiveObject != 0) {
        return gLiveObject->mTopValueBeaten;
    }
    return 0;
}

s32 GetLatestValueIfLive(void) {
    if (gLiveObject != 0) {
        return gLiveObject->mLatestValue;
    }
    return 0;
}

void SetLatestValueAndBeatBestIfLive(u32 value) {
    u32 cap;
    if (gLiveObject == 0) {
        return;
    }
    if (data_ov130_02139604.mKind == 5) {
        gLiveObject->mLatestValue = value;
        if (GetBestValueIfLive() != 0) {
            if (value >= GetBestValueIfLive()) {
                return;
            }
        }
        SetBestValueAndBeatTopIfLive(value);
    } else {
        cap = data_ov130_02139604.mUnk_08;
        if (cap != 0) {
            if (value > cap) {
                value = cap;
            }
        }
        gLiveObject->mLatestValue = value;
        if (value <= GetBestValueIfLive()) {
            return;
        }
        SetBestValueAndBeatTopIfLive(value);
    }
}

s32 GetBestValueIfLive(void) {
    if (gLiveObject != 0) {
        return gLiveObject->mBestValue;
    }
    return 0;
}

void SetBestValueAndBeatTopIfLive(u32 value) {
    if (gLiveObject == 0) {
        return;
    }
    gLiveObject->mBestValue = value;
    if (data_ov130_02139604.mKind == 5) {
        if (value == 0) {
            return;
        }
        if (GetTopValueIfLive() != 0) {
            if (value >= GetTopValueIfLive()) {
                return;
            }
        }
        SetTopValueIfLive(value);
        gLiveObject->mTopValueBeaten = 1;
    } else {
        if (value <= GetTopValueIfLive()) {
            return;
        }
        SetTopValueIfLive(value);
        gLiveObject->mTopValueBeaten = 1;
    }
}

void ClearTopValueBeatenIfLive(void) {
    if (gLiveObject != 0) {
        gLiveObject->mTopValueBeaten = 0;
    }
}

void UnkStruct_020bb3b4::AddToTable() {
    s32 i;
    if (data_ov130_02139604.mUnk_0c != 0) {
        return;
    }
    mInsertIndex = GetInsertIndexForValue(GetBestValueIfLive());
    if (mInsertIndex < 0) {
        ClearTopValueBeatenIfLive();
        mBestValueCopy = GetBestValueIfLive();
        SetBestValueAndBeatTopIfLive(0);
        return;
    }
    for (i = 4; i > mInsertIndex; i--) {
        PackTableValue(GetTableSlot(), i, UnpackTableValue(GetTableSlot(), i - 1));
    }
    PackTableValue(GetTableSlot(), mInsertIndex, GetLatestValueIfLive());
    data_ov130_021395e0 = 1;
    ClearTopValueBeatenIfLive();
    mBestValueCopy = GetBestValueIfLive();
    SetBestValueAndBeatTopIfLive(0);
}

void AddToTableIfLive(void) {
    if (gLiveObject == 0) {
        return;
    }
    gLiveObject->AddToTable();
}

s32 GetTableFirstOrDefaultIfLive(void) {
    u32 first;
    if (gLiveObject != 0) {
        first = UnpackTableValue(gLiveObject->GetTableSlot(), 0);
        if (first == 0) {
            first = data_ov130_02139604.mUnk_10;
        }
        return first;
    }
    return 0;
}

s32 GetTableSecondIfLive(void) {
    if (gLiveObject == 0) {
        return 0;
    }
    return UnpackTableValue(gLiveObject->GetTableSlot(), 1);
}

void SetTableFirstTwoIfLive(s32 firstValue, s32 secondValue) {
    if (gLiveObject == 0) {
        return;
    }
    if (firstValue <= 0) {
        firstValue = data_ov130_02139604.mUnk_10;
        secondValue = data_ov130_02139604.mUnk_14;
    } else if (firstValue > 9999) {
        firstValue = 9999;
    }
    if (secondValue <= 0) {
        secondValue = data_ov130_02139604.mUnk_14;
    } else if (secondValue > 9999) {
        secondValue = 9999;
    }
    if (firstValue == GetTableFirstOrDefaultIfLive() && secondValue == GetTableSecondIfLive()) {
        return;
    }
    PackTableValue(gLiveObject->GetTableSlot(), 0, firstValue);
    PackTableValue(gLiveObject->GetTableSlot(), 1, secondValue);
    data_ov130_021395e0 = 1;
}

s32 UnkStruct_020bb3b4::GetInsertIndexForValue(s32 value) {
    s32 i;
    if (data_ov130_02139604.mKind == 5) {
        if (value <= 0) {
            return -1;
        }
        for (i = 0; i < 5; i++) {
            if (UnpackTableValue(GetTableSlot(), i) > value) {
                return i;
            }
        }
    } else {
        for (i = 0; i < 5; i++) {
            if (UnpackTableValue(GetTableSlot(), i) < value) {
                return i;
            }
        }
    }
    return -1;
}

s32 UnkStruct_020bb3b4::GetInsertIndex(s32 unused) {
    return mInsertIndex;
}

void DrawFixedEntryOnScreen(s32 column, s32 row, s32 screen, s32 priority) {
    DrawEntryOnScreenWithNullMatrix(data_ov128_02100dec[2], column, row, screen, priority);
}

void DrawCenteredNumberAndEntry(s32 value) {
    DrawNumberUncapped(128, 12, value, 1, -1, 0, 0);
    DrawMatrixEntryOnUpperAsIs(data_ov128_02100dec[3], 96, 12, 0);
}

void UnkStruct_020bb3b4::DrawAlternatingEntry(s32 drawX, s32 drawY) {
    s32 i;
    if (mUnk_7c < 20) {
        i = 14;
    } else {
        i = 15;
    }
    DrawEntriesOnLower(data_ov128_02100dec[i], drawX, drawY, -1, -1);
}

void DrawNumberUncapped(s32 drawX, s32 drawY, s32 value, s32 drawMode, s32 drawArg, s32 alignment, s32 glyphBase) {
    u32 rest = value;
    s32 digitCount;
    s32 offset;
    digitCount = 0;
    if (value != 0) {
        do {
            rest /= 10;
            digitCount++;
        } while (rest != 0);
    }
    offset = 0;
    switch (alignment) {
        case 0:
            offset = digitCount * 8 - 8;
            break;
        case 1:
            break;
        case 2:
            offset = digitCount * 16 - 16;
            break;
    }
    if (value == 0) {
        DrawEntryOnScreenWithNullMatrix(data_ov128_02103088[glyphBase], drawX, drawY, drawMode, drawArg);
        return;
    }
    while (value > 0) {
        DrawEntryOnScreenWithNullMatrix(data_ov128_02103088[value % 10 + glyphBase], drawX + offset, drawY, drawMode,
                                        drawArg);
        value /= 10;
        offset -= 16;
    }
}

void DrawNumberWithMatrix(s32 drawX, s32 drawY, s32 value, s32 drawMode, s32 drawArg, s32 scale, u16 angle) {
    s32 tens;
    s32 hundreds;
    s32 thousands;
    s32 matrix[4];
    if (value >= 9999) {
        value = 9999;
    }
    thousands = 0;
    hundreds = 0;
    tens = 0;
    while (value >= 1000) {
        value -= 1000;
        thousands++;
    }
    while (value >= 100) {
        value -= 100;
        hundreds++;
    }
    while (value >= 10) {
        value -= 10;
        tens++;
    }
    data_02080304_inline4(matrix, angle, scale);
    if (thousands != 0) {
        DrawMatrixEntryOnScreen(data_ov128_02103088[thousands], drawX - 48, drawY, drawMode, drawArg, matrix);
        DrawMatrixEntryOnScreen(data_ov128_02103088[hundreds], drawX - 16, drawY, drawMode, drawArg, matrix);
        DrawMatrixEntryOnScreen(data_ov128_02103088[tens], drawX + 16, drawY, drawMode, drawArg, matrix);
        drawX += 48;
    } else if (hundreds != 0) {
        DrawMatrixEntryOnScreen(data_ov128_02103088[hundreds], drawX - 32, drawY, drawMode, drawArg, matrix);
        DrawMatrixEntryOnScreen(data_ov128_02103088[tens], drawX, drawY, drawMode, drawArg, matrix);
        drawX += 32;
    } else if (tens != 0) {
        DrawMatrixEntryOnScreen(data_ov128_02103088[tens], drawX - 16, drawY, drawMode, drawArg, matrix);
        drawX += 16;
    }
    DrawMatrixEntryOnScreen(data_ov128_02103088[value], drawX, drawY, drawMode, drawArg, matrix);
}

void DrawNumber(s32 drawX, s32 drawY, s32 value, s32 drawMode, s32 drawArg, s32 alignment, s32 glyphBase) {
    s32 digits[6];
    s32 i;
    s32 j;
    if (value >= 999999) {
        value = 999999;
    }
    for (i = 0; i < 6; i++) {
        digits[i] = 0;
    }
    digits[0] = value;
    while (digits[0] >= 100000) {
        digits[5]++;
        digits[0] -= 100000;
    }
    while (digits[0] >= 10000) {
        digits[4]++;
        digits[0] -= 10000;
    }
    while (digits[0] >= 1000) {
        digits[3]++;
        digits[0] -= 1000;
    }
    while (digits[0] >= 100) {
        digits[2]++;
        digits[0] -= 100;
    }
    while (digits[0] >= 10) {
        digits[1]++;
        digits[0] -= 10;
    }
    if (glyphBase == 0) {
        glyphBase = 10;
    } else if (glyphBase == 0) {
        glyphBase = 10;
    } else if (glyphBase == 20) {
        glyphBase = 30;
    } else if (glyphBase == 10) {
        glyphBase = 10;
    }
    if (digits[5] != 0) {
        if (alignment == 0) {
            drawX -= 20;
        } else if (alignment == 1) {
            drawX -= 40;
        }
        for (j = 5, i = 0; i < 5; i++, j--) {
            DrawEntryOnScreenWithNullMatrix(data_ov128_02103088[glyphBase + digits[j]], drawX, drawY, drawMode,
                                            drawArg);
            drawX += 8;
        }
    } else if (digits[4] != 0) {
        if (alignment == 0) {
            drawX -= 16;
        } else if (alignment == 1) {
            drawX -= 32;
        }
        for (i = 4, j = 0; j < 4; j++, i--) {
            DrawEntryOnScreenWithNullMatrix(data_ov128_02103088[glyphBase + digits[i]], drawX, drawY, drawMode,
                                            drawArg);
            drawX += 8;
        }
    } else if (digits[3] != 0) {
        if (alignment == 0) {
            drawX -= 12;
        } else if (alignment == 1) {
            drawX -= 24;
        }
        for (i = 3, j = 0; j < 3; j++, i--) {
            DrawEntryOnScreenWithNullMatrix(data_ov128_02103088[glyphBase + digits[i]], drawX, drawY, drawMode,
                                            drawArg);
            drawX += 8;
        }
    } else if (digits[2] != 0) {
        if (alignment == 0) {
            drawX -= 8;
        } else if (alignment == 1) {
            drawX -= 16;
        }
        for (i = 2, j = 0; j < 2; j++, i--) {
            DrawEntryOnScreenWithNullMatrix(data_ov128_02103088[glyphBase + digits[i]], drawX, drawY, drawMode,
                                            drawArg);
            drawX += 8;
        }
    } else if (digits[1] != 0) {
        if (alignment == 0) {
            drawX -= 4;
        } else if (alignment == 1) {
            drawX -= 8;
        }
        DrawEntryOnScreenWithNullMatrix(data_ov128_02103088[glyphBase + digits[1]], drawX, drawY, drawMode, drawArg);
        drawX += 8;
    }
    DrawEntryOnScreenWithNullMatrix(data_ov128_02103088[digits[0] + glyphBase], drawX, drawY, drawMode, drawArg);
}

BOOL UnkStruct_020bb3b4::func_v37() {
    return (mUnk_08 & 0xff) != 0;
}
