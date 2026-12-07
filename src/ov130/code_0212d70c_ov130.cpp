#include "ov130/code_0212d688_ov130.h"
#include "ov130/unk_types.h"
#include "ov130/code_021251b0_ov130.h"
#include "ov130/code_021226e0_ov130.h"
#include "main/code_02023f80.h"
#include "main/code_0200da60.h"
#include "main/code_0202509c.h"
#include "main/code_020018ec.h"
#include "main/code_02005230.h"
#include "main/code_020017bc.h"
#include "main/unk_types.h"
#include "code_02061d7c.h"
#include "code_02046644.h"
#include "ov130/code_0212e49c_ov130.h"
#include "ov130/code_0212ea24_ov130.h"
#include "ov130/code_02134374_ov130.h"
#include "main/code_02023f04.h"
#include "main/code_02009560.h"
#include "main/code_02003bf8.h"
#include "main/code_02006b64.h"
#include "main/code_02007f70.h"
#include "registers.h"
#include "code_02060f04.h"
#include "code_02061ac4.h"
#include "code_02063894.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"
#include "main/code_02025f50.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02005eb0.h"
#include "main/code_02018220.h"
#include "code_02060d78.h"

static inline BOOL func_ov130_0212dff4_inline(MovingWidget *a) {
    return a->mMoveState != 0;
}

static inline BOOL func_ov130_0212dff4_inline2(MovingWidget *a) {
    return !func_ov130_0212dff4_inline(a);
}

inline UnkStruct_0203d2d0::~UnkStruct_0203d2d0() {}

Process *CreateEntryScreen(void) {
    return new EntryScreen();
}

s32 EntryScreen::TryInitOnCreate() {
    s32 v1;
    void *fileData;
    GX_SetBankForBG(1);
    GX_SetBankForOBJ(2);
    GX_SetBankForSubBG(4);
    GX_SetBankForSubOBJ(8);
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    GX_SetGraphicsMode(1, 0, 0);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x200010;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x200010;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x18;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x110;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x4210;
    LoadCompressedFileInto(0xc80d, G2_GetBG2CharPtr());
    fileData = LoadFileToHeapAndStoreCache(0xc809);
    GX_LoadBGPltt(fileData, 0, 0x200);
    FreeBlockIfNotNull(fileData);
    LoadCompressedFileInto(0xd801, G2_GetBG2ScrPtr());
    LoadCompressedFileInto(0xc807, G2_GetBG3ScrPtr());
    LoadCompressedFileInto(0xc808, BG3_SCR_U8() + 0x800);
    LoadCompressedFileInto(0xc80e, OBJ_VRAM_PTR);
    fileData = LoadFileToHeapAndStoreCache(0xc80a);
    GX_LoadOBJPltt(fileData, 0, 0x200);
    FreeBlockIfNotNull(fileData);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x818;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x910;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x4010;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x4210;
    LoadCompressedFileInto(0xc80d, G2S_GetBG2CharPtr());
    fileData = LoadFileToHeapAndStoreCache(0xc809);
    GXS_LoadBGPltt(fileData, 0, 0x200);
    FreeBlockIfNotNull(fileData);
    LoadCompressedFileInto(0xd808, G2S_GetBG1ScrPtr());
    LoadCompressedFileInto(0xd805, G2S_GetBG2ScrPtr());
    LoadCompressedFileInto(0xc807, G2S_GetBG3ScrPtr());
    LoadCompressedFileInto(0xc808, SUB_BG3_SCR_U8() + 0x800);
    LoadCompressedFileInto(0xc80e, SUB_OBJ_VRAM_PTR);
    fileData = LoadFileToHeapAndStoreCache(0xc80a);
    GXS_LoadOBJPltt(fileData, 0, 0x200);
    FreeBlockIfNotNull(fileData);
    SetupTextTargetsAndClearMap(SUB_BG0_CHAR_U8(), 0, 15, SUB_BG0_SCR_U16(), 0, 32, 32);
    SetupTextTargetsAndClearMap(BG1_CHAR_U8(), 0, 15, BG1_SCR_U16(), 612, 24, 4);
    if (IsMultiBootParentActive() != 0) {
        RenderTextToScreenMap(118, 0, 0, 1, 0);
        func_ov130_021347e4(118, 6);
    } else {
        gCommandRecordIndex = GetChoiceIndex();
        RenderTextToScreenMap(125, 0, 0, 1, 0);
    }
    mState = 0;
    mNextEntryButtonIndex = 0;
    mRoundCount = 4;
    func_ov130_02134670();
    SetRoundIndex(0);
    mMessageTimer = 0;
    for (v1 = 0; v1 < 8; v1++) {
        data_ov130_0213acac[v1] = 0;
    }
    for (v1 = 0; v1 < 5; v1++) {
        mEntryButtons[v1].InitEntryButton(v1);
    }
    for (v1 = 0; v1 < data_02088804; v1++) {
        mPlayerRows[v1].func_ov130_02123b20(v1, 0, 0);
    }
    mIncreaseButton.InitRoundCountButton(1);
    mDecreaseButton.InitRoundCountButton(0);
    mBackButton.func_ov130_021243c4(229, 167, (u8) IsMultiBootParentActive(), 0);
    mUnk_648.func_ov130_02124154(200, 8, IsMultiBootParentActive(), 0);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 1;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    func_02023ba8(0, 0);
    func_02023b94(0, 0);
    func_02023b80(0, 0);
    func_02023b6c(0, 0);
    SetSubBg1Scroll(0, 0);
    func_02023b44(0, 0);
    func_02023b30(0, 0);
    data_0208b594 = 0x1e;
    data_0208b590 = 0x1c;
    func_02006674(1);
    mPopupMenu.InitButtonsForSlot(0);
    if (data_ov130_02139640 != 0x11) {
        func_ov130_021236b0(0x11);
    }
    return 1;
}

s32 EntryScreen::AdvanceOnExecute() {
    AdvanceRandomAndSetCaller();
    if (mPopupMenu.UpdateMenu() != 0) {
        return 1;
    }
    for (s32 v1 = 0; v1 < 5; v1++) {
        mEntryButtons[v1].UpdateItem();
    }
    mIncreaseButton.UpdateItem();
    mDecreaseButton.UpdateItem();
    mBackButton.UpdateItem();
    mUnk_648.UpdateItem();
    switch (mState) {
        case 0:
            if (data_0208b614->IsFadeClear() != 0) {
                mTimer = 30;
                mState = 1;
            }
            break;
        case 1:
            if (mTimer == 0) {
                if (mNextEntryButtonIndex == 5) {
                    if (mEntryButtons[mNextEntryButtonIndex - 1].IsAtSlideTarget() == 0) {
                        break;
                    }
                    mIncreaseButton.StartSlideIn();
                    mDecreaseButton.StartSlideIn();
                    mState = 2;
                    mTimer = 10;
                } else {
                    mEntryButtons[mNextEntryButtonIndex].StartSlideIn();
                    mNextEntryButtonIndex = mNextEntryButtonIndex + 1;
                    mTimer = 4;
                }
            } else {
                mTimer = mTimer - 1;
            }
            break;
        case 2:
            if (mTimer != 0) {
                mTimer = mTimer - 1;
                if (mTimer == 0) {
                    mBackButton.mUnk_58 = 1;
                    mUnk_648.mUnk_4c = 1;
                }
            }
            func_02023b44(data_0208b5a4 + 16, 0);
            if (data_0208b5a4 >= 256) {
                func_02023b44(256, 0);
                mTimer = 30;
                mState = 3;
            }
            break;
        case 3:
            if (func_ov130_0212dff4_inline2(&mBackButton)) {
                mState = 4;
            }
            break;
        case 4: {
            s32 takenEntryIndex;
            if (IsMultiBootParentActive() != 0) {
                if (mMessageTimer != 0) {
                    mMessageTimer = mMessageTimer - data_0203996c;
                    if (mMessageTimer == 0) {
                        RenderTextToScreenMap(118, 0, 0, 1, 0);
                    }
                } else {
                    func_ov130_021346fc();
                }
            }
            for (takenEntryIndex = 0; takenEntryIndex < 5; takenEntryIndex++) {
                if (mEntryButtons[takenEntryIndex].TryTakeEntryPress() != 0) {
                    break;
                }
            }
            if (takenEntryIndex < 5) {
                if (data_02088804 != 2 && takenEntryIndex == 3) {
                    func_ov130_021347e4(118, 5);
                    if (IsMultiBootParentActive() != 0) {
                        RenderTextToScreenMap(123, 0, 0, 1, 0);
                        mMessageTimer = 240;
                        func_ov130_021232bc(9);
                    }
                } else {
                    if (takenEntryIndex == 3) {
                        func_ov130_02137430(7);
                    } else {
                        func_ov130_02137430(5);
                    }
                    SetStoredEntryIndex(takenEntryIndex);
                    SetRoundCount(mRoundCount);
                    func_02024ad0(&data_ov130_0213ad08);
                    data_ov130_0213ad08.func_ov130_02135230(0);
                    data_ov130_02137de4 = 332;
                    RequestObjectIfChangedWithValue(332, 0, 0x7fff);
                    func_ov130_021232bc(30);
                    mState = 5;
                }
            } else if (mBackButton.func_ov130_021242c4(0) != 0) {
                RequestObjectIfChangedWithValue(0x14a, 0, 0);
                func_ov130_021232bc(31);
            } else {
                if (mRoundCount < 6 && mIncreaseButton.TryTakePressUnlessMoving(0) != 0) {
                    mRoundCount = mRoundCount + 1;
                    mIncreaseButton.FlipImageAndStartTimer();
                    func_ov130_021232bc(6);
                } else if (mRoundCount > 1 && mDecreaseButton.TryTakePressUnlessMoving(0) != 0) {
                    mDecreaseButton.FlipImageAndStartTimer();
                    mRoundCount = mRoundCount - 1;
                    func_ov130_021232bc(6);
                }
                if (func_ov130_02122758(0) != 0) {
                    mPopupMenu.Open(1);
                }
            }
            break;
        }
        case 5:
            break;
    }
    return 1;
}

s32 EntryScreen::DrawObject() {
    if (mPopupMenu.DrawMenu() != 0) {
        return 1;
    }
    s32 v1;
    for (v1 = data_02088804 - 1; v1 >= 0; v1--) {
        mPlayerRows[v1].DrawItem();
    }
    AddOamEntriesToSecondList(data_02042590[mRoundCount + 34], 448 - data_0208b5a4, 100);
    if (IsMultiBootParentActive() != 0) {
        if (mRoundCount < 6) {
            mIncreaseButton.DrawItem();
        }
        if (mRoundCount > 1) {
            mDecreaseButton.DrawItem();
        }
    }
    for (v1 = 0; v1 < 5; v1++) {
        mEntryButtons[v1].DrawItem();
    }
    if (IsMultiBootParentActive() != 0) {
        mUnk_648.DrawItem();
    }
    mBackButton.DrawItem();
    return 1;
}

s32 EntryScreen::Release() {
    return 1;
}

EntryButton::EntryButton() {}

EntryButton::~EntryButton() {}

void EntryButton::InitEntryButton(s32 entryIndex) {
    InitMovingWidget(1, -72, data_ov130_02138c18[entryIndex], 56, 16);
    mEntryIndex = entryIndex;
    if (entryIndex == 3 && data_02088804 != 2) {
        mFlipTimerMax = 2;
    }
}

void EntryButton::StartSlideIn() {
    s32 rowValue = data_ov130_02138c18[mEntryIndex];
    mSlideTarget.mUnk_04 = 0x48000;
    mSlideTarget.mUnk_08 = rowValue << 12;
    UnkStruct_020391e8 slideTarget;
    slideTarget.mUnk_04 = mSlideTarget.mUnk_04;
    slideTarget.mUnk_08 = mSlideTarget.mUnk_08;
    StartLinearMove(&slideTarget, 0x10000);
}

BOOL EntryButton::IsAtSlideTarget() {
    if (mSlideTarget.mUnk_04 == (mPosX << 12) && mSlideTarget.mUnk_08 == (mPosY << 12)) {
        return 1;
    }
    return 0;
}

void EntryButton::DrawItem() {
    if (data_02088804 != 2 && mEntryIndex == 3) {
        AddOamEntriesToSecondList(data_02042590[156], mPosX, mPosY);
        return;
    }
    s32 tableOffset;
    if (IsMultiBootParentActive() != 0) {
        tableOffset = 0;
    } else {
        tableOffset = 5;
    }
    s32 altImage = mIsAlternateImage;
    s32 imageIndex = data_ov130_02138c28[mEntryIndex + tableOffset];
    AddOamEntriesToSecondList(data_02042590[imageIndex + altImage], mPosX, mPosY);
}

BOOL EntryButton::TryTakeEntryPress() {
    BOOL isTaken = TryTakePressUnlessMoving(0);
    if (isTaken != 0) {
        if (data_02088804 != 2 && mEntryIndex == 3) {
            FlipImageAndStartTimer();
        } else {
            ShowAlternateImageOrFlip();
            mIsEnabled = 0;
        }
    }
    return isTaken;
}

RoundCountButton::RoundCountButton() {}

RoundCountButton::~RoundCountButton() {}

void RoundCountButton::InitRoundCountButton(s32 buttonIndex) {
    InitMovingWidget(1, (s16) (data_ov130_02138c14[buttonIndex] + 256), 98, 12, 16);
    mButtonIndex = buttonIndex;
    mFlipTimerMax = 2;
}

void RoundCountButton::StartSlideIn() {
    mSlideTarget.mUnk_04 = data_ov130_02138c14[mButtonIndex] << 12;
    mSlideTarget.mUnk_08 = 0x62000;
    UnkStruct_020391e8 slideTarget;
    slideTarget.mUnk_04 = mSlideTarget.mUnk_04;
    slideTarget.mUnk_08 = mSlideTarget.mUnk_08;
    StartLinearMove(&slideTarget, 0x10000);
}

void RoundCountButton::DrawItem() {
    AddOamEntriesToSecondList(data_02042590[data_ov130_02138c10[mButtonIndex] + mIsAlternateImage], mPosX, mPosY);
}

UnkStruct_0212da50::UnkStruct_0212da50() {}

UnkStruct_0212da50::~UnkStruct_0212da50() {}

void UnkStruct_0212da50::SaveScreenState() {
    data_0208b594 = 24;
    data_0208b590 = 24;
    func_02023b80(256, 0);
    func_02023b30(256, 0);
    mUnk_210 = gRenderedTextIndex;
}

s32 UnkStruct_0212da50::TryRestoreScreenState(s32 a) {
    func_02023b80(0, 0);
    func_02023b30(0, 0);
    PrintMainScreenMessage(mUnk_210);
    data_0208b594 = 30;
    data_0208b590 = 28;
    return 1;
}

void UnkStruct_0212da50::PrintMainScreenMessage(s32 a) {
    SetTextTargets(BG1_CHAR_U8(), 0, 15, BG1_SCR_U16(), 612, 24, 4);
    RenderTextToScreenMap(a, 0, 0, 1, 0);
    data_0208b594 |= 6;
}

void UnkStruct_0212da50::PrintSubScreenMessage(s32 a) {
    SetTextTargets(SUB_BG0_CHAR_U8(), 0, 15, SUB_BG0_SCR_U16(), 132, 24, 6);
    RenderTextToScreenMap(a, 0, 0, 1, 0);
    data_0208b590 |= 3;
}

void UnkStruct_0212da50::HideMainScreenMessage() {
    data_0208b594 &= ~6;
}

void UnkStruct_0212da50::HideSubScreenMessage() {
    data_0208b590 &= ~3;
}

inline EntryScreen::~EntryScreen() {}

u8 data_ov130_02138c10[2] = {0x48, 0x4a};

u8 data_ov130_02138c14[2] = {0xa2, 0xdc};

u8 data_ov130_02138c18[5] = {0x12, 0x38, 0x5e, 0x84, 0xaa};

Unk0204c9a4V data_ov130_02138c20 = {CreateEntryScreen, 0x14b, 0x14b};

u8 data_ov130_02138c28[10] = {0x4c, 0x4e, 0x50, 0x52, 0x54, 0x9f, 0xa1, 0xa3, 0xa5, 0xa7};

u8 data_ov130_0213acac[8];
