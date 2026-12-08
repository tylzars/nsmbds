#include "ov005/code_020cc2e0_ov005.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_02087630.h"
#include "autoload_3/data_0208596c.h"
#include "main/code_02025a44.h"
#include "main/code_02009560.h"
#include "main/code_02006b64.h"
#include "autoload_3/data_02087650.h"
#include "main/code_020045cc.h"
#include "main/code_02005eb0.h"
#include "main/code_020076ac.h"
#include "main/code_02007f70.h"
#include "main/code_0200aed8.h"
#include "main/code_020119e8.h"
#include "main/code_02015590.h"
#include "main/code_02016e98.h"
#include "registers.h"
#include "code_02060d78.h"
#include "code_02060f04.h"
#include "code_02061ac4.h"

const s32 gCheckBitValues[4] = {1, 2, 3, 4};
const u32 gCheckMaskBits[4] = {0x100, 0x200, 0x400, 0x800};

Process *func_ov005_020cccf0(void) {
    return new UnkStruct_020cccc8();
}

ProcessKind data_ov005_020ccd40 = {func_ov005_020cccf0, 0x0b, 0x12};

UnkStruct_020cccc8::UnkStruct_020cccc8() {}

UnkStruct_020cccc8::~UnkStruct_020cccc8() {}

s32 UnkStruct_020cccc8::TryInitOnCreate() {
    reg_GX_POWCNT = (reg_GX_POWCNT & 0xfffffdf1) | 0x20e;
    GX_ResetBankForBG();
    GX_ResetBankForOBJ();
    GX_ResetBankForBGExtPltt();
    GX_ResetBankForOBJExtPltt();
    GX_ResetBankForTex();
    GX_ResetBankForTexPltt();
    GX_ResetBankForClearImage();
    GX_ResetBankForSubBG();
    GX_ResetBankForSubOBJ();
    GX_ResetBankForSubBGExtPltt();
    GX_ResetBankForSubOBJExtPltt();
    GX_SetBankForTex(6);
    GX_SetBankForBG(8);
    GX_SetBankForTexPltt(0x10);
    GX_SetBankForOBJ(1);
    GX_SetBankForBGExtPltt(0x40);
    GX_SetBankForOBJExtPltt(0x20);
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~0x40;
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~0x40;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x200010;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffbfff9f) | 0x20;
    NNS_GfdInitFrmTexVramManager(2, 1);
    NNS_GfdInitFrmPlttVramManager(0x10000, 1);
    GX_SetGraphicsMode(1, 5, 1);
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1000;
    data_02085a88 = 16;
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 1;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
    data_02085e0c = 0;
    ClearFileTableLoadedFlags();
    data_02087700 = 0;
    LoadFileTableToObjVramOnce(0);
    LoadMainObjPalette(0x75c, 0, 1);
    mUnk_dc = LoadFileToHeapAndStoreCache(GetMessageFileId(2));
    mUnk_64.func_020144a8();
    mUnk_64.CreateOptionTexts();
    u32 a = mUnk_08 & 0xff;
    mCheckMask = mUnk_08 & 0xf00;
    switch (a) {
        case 6:
        case 8:
        case 15:
        case 16:
        case 17:
            mState = 0;
            break;
        case 5:
            mState = 2;
            mTimer = 120;
            if (mCheckMask != 0xf00) {
                a = 0;
                func_ov005_020cc314();
            }
            break;
        case 0:
            mState = 2;
            mTimer = 120;
            func_ov005_020cc314();
            break;
        case 7:
            mState = 2;
            mTimer = 120;
            mCheckMask = 0x1000;
            break;
        case 11:
            mState = 6;
            mCheckMask = 0x1f00;
            break;
        default:
            mState = 0;
            break;
    }
    func_ov005_020cc3a4(a);
    if (a == 0) {
        func_ov005_020cc2e0();
    }
    StartSoundId(0xee, 0);
    gScreenTransitionHolder.mScreenTransition.DisableSubScreenBothSlots();
    data_02088f30 = 0;
    return 1;
}

s32 UnkStruct_020cccc8::Release() {
    FreeBlockIfNotNull(mUnk_dc);
    func_02009b64();
    gScreenTransitionHolder.mScreenTransition.EnableSubScreenBothSlots();
    data_02088f30 = 1;
    return 1;
}

void UnkStruct_020cccc8::NotifyEndRequested() {}

s32 UnkStruct_020cccc8::DrawObject() {
    switch (mState) {
        case 6:
        case 7:
            mUnk_64.DrawSelectedEdges(mSelectedIndex, 0, 0);
            break;
        case 3:
        case 9:
        case 11:
            func_02014824(0, 0);
            break;
    }
    mUnk_64.DrawLinesAndOptions(0, 0);
    func_0201486c(0, 0, 0);
    return 1;
}

s32 UnkStruct_020cccc8::AdvanceOnExecute() {
    if (gScreenTransitionHolder.mScreenTransition.IsAnySlotNotFadingIn() == 0) {
        return 1;
    }
    switch (mState) {
        case 0:
            mState = 1;
            break;
        case 1:
            AdvanceState1();
            break;
        case 2:
        case 4:
        case 8:
        case 10:
            AdvanceStateTimer();
            break;
        case 3:
        case 9:
        case 11:
            func_ov005_020cc664();
            break;
        case 5:
            func_ov005_020cc5bc();
            break;
        case 6:
        case 7:
            func_ov005_020cc4a4();
            break;
    }
    return 1;
}

void UnkStruct_020cccc8::AdvanceState1() {
    EnableLcdPowerAndRestoreBacklight();
    func_020045cc();
}

void UnkStruct_020cccc8::AdvanceStateTimer() {
    if (mTimer > 0) {
        mTimer = mTimer - 1;
    } else {
        mState = mState + 1;
    }
}

void UnkStruct_020cccc8::func_ov005_020cc664() {
    if ((data_02087650[data_02087634].mPressedBits & 1) == 0) {
        return;
    }
    StartSoundId(0xe9, 0);
    switch (mState) {
        case 3:
            func_ov005_020cc3a4(9);
            mState = 4;
            mTimer = 120;
            data_02085974 = data_02085974 | 0x10;
            break;
        case 9:
            mState = 0;
            func_020131fc(4, 0);
            break;
        case 11:
            if (mCheckMask == 0xf00) {
                func_ov005_020cc3a4(5);
            } else {
                func_ov005_020cc314();
                func_ov005_020cc3a4(0);
                func_ov005_020cc2e0();
            }
            mState = 2;
            mTimer = 120;
            break;
        default:
            mState = mState + 1;
            break;
    }
}

void UnkStruct_020cccc8::func_ov005_020cc5bc() {
    if (func_ov005_020cc404() != 0) {
        u32 a = mUnk_08 & 0xf00;
        if (mCheckMask == 0x1000 && a != 0) {
            mState = 10;
            mCheckMask = a;
        } else {
            mState = 8;
        }
        func_ov005_020cc3a4(10);
        mTimer = 120;
        data_02085ad4[0] = data_02088bdc.mUnk_33c.mUnk_0c;
        func_02006444(data_02088bdc.mUnk_33c.mUnk_08);
    } else {
        func_ov005_020cc3a4(8);
        mState = 0;
    }
    data_02085974 = data_02085974 & ~0x10;
}

void UnkStruct_020cccc8::func_ov005_020cc4a4() {
    u16 a = data_02087650[data_02087634].mPressedBits;
    if ((a & 0x20) != 0) {
        if (mSelectedIndex > 0) {
            mSelectedIndex = mSelectedIndex - 1;
            StartSoundId(0xe5, 0);
        }
    } else if ((a & 0x10) != 0) {
        if (mSelectedIndex < 1) {
            mSelectedIndex = mSelectedIndex + 1;
            StartSoundId(0xe5, 0);
        }
    } else if ((a & 1) != 0) {
        StartSoundId(0xe9, 0);
        if (mSelectedIndex != 0) {
            func_020131fc(4, 0);
            mState = 0;
        } else {
            switch (mState) {
                case 6:
                    mState = 7;
                    func_ov005_020cc3a4(14);
                    break;
                case 7:
                    func_ov005_020cc3a4(9);
                    mState = 4;
                    mTimer = 120;
                    data_02085974 = data_02085974 | 0x10;
                    break;
            }
        }
    }
}

u32 UnkStruct_020cccc8::func_ov005_020cc404() {
    s32 i;
    u32 result = 1;
    if ((mCheckMask & 0x1000) != 0) {
        result = result & TryResetAndWriteSlotIndexBlock(&data_02088bdc.mUnk_33c);
        if (mCheckMask == 0x1000) {
            return result;
        }
    }
    for (i = 0; i < 3; i++) {
        if ((mCheckMask & (0x100 << i)) != 0) {
            result = result & TryResetAndWriteSlotSaveBlock(i, &data_02088bdc);
        }
    }
    if ((mCheckMask & 0x800) != 0) {
        ResetValueTableBlock(&data_02088bdc.mValueTableBlock);
        result = result & TryWriteValueTableBlock(&data_02088bdc.mValueTableBlock);
    }
    return result;
}

void UnkStruct_020cccc8::func_ov005_020cc3a4(s32 a) {
    mUnk_e0 = a;
    if (mUnk_e0 == 11 || mUnk_e0 == 14) {
        mSelectedIndex = 1;
        mUnk_64.SetupOptionsLayout();
    } else {
        mUnk_64.SetupLinesLayout();
    }
    s32 b = mUnk_e0;
    mUnk_64.CreateLinesCanvas(mUnk_dc, &b);
}

void UnkStruct_020cccc8::func_ov005_020cc314() {
    s32 count = 0;
    GetTextRenderer()->ClearArgumentTexts(4);
    s32 b = -1;
    s32 position = 0;
    for (s32 i = 0; i < 4; i++) {
        if ((mCheckMask & gCheckMaskBits[i]) != 0) {
            b = gCheckBitValues[i];
            ReadEntryToArgumentText(GetTextRenderer(), position, mUnk_dc, &b);
            position = position + 1;
            count = count + 1;
        }
    }
    mTableBitCount = count;
}

void UnkStruct_020cccc8::func_ov005_020cc2e0() {
    if (mTableBitCount != 3) {
        u32 a = mUnk_64.GetLineCount();
        a = (u32) (mTableBitCount + a);
        a = (u32) (a - 3);
        mUnk_64.RefreshLineOffsetY(a);
    }
}
