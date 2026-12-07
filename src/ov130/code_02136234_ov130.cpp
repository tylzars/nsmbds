#include "ov130/code_02134fd8_ov130.h"
#include "ov130/code_021251b0_ov130.h"
#include "main/code_0201c1e4.h"
#include "main/code_02006b64.h"
#include "main/code_02007f70.h"
#include "main/code_020017bc.h"
#include "main/code_020018ec.h"
#include "main/code_02024f1c.h"
#include "main/code_02005230.h"
#include "main/code_0200da60.h"
#include "main/unk_types.h"
#include "code_01ff80e0.h"
#include "code_01ffa438.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02066e98.h"
#include "ov130/code_02136540_ov130.h"
#include "ov130/code_021379dc_ov130.h"
#include "ov130/code_021226e0_ov130.h"
#include "ov000/code_020b16a0.h"
#include "main/code_02023f80.h"
#include "main/code_02023f04.h"
#include "main/code_02012638.h"
#include "main/code_02003bf8.h"
#include "main/code_020132a0.h"
#include "main/code_0200a234.h"
#include "main/code_02013c00.h"
#include "code_02044cc8.h"
#include "code_01ffc9dc.h"
#include "code_01ffc918.h"
#include "code_0206cf30.h"
#include "autoload_3/data_0208596c.h"
#include "main/code_02010094.h"
#include "ov130/unk_types.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

u8 data_ov130_0213951c[2] = {0x78, 0xa4};
u16 data_ov130_02139528[2] = {0xcb, 0xcd};
u8 data_ov130_0213952c[4] = {0x60, 0x60, 0x60, 0xac};
u16 data_ov130_02139524[2] = {0xcf, 0xd1};
u8 data_ov130_02139520[4] = {0x80, 0x20, 0xe0, 0x80};
u16 data_ov130_02139538[4] = {0x6c, 0x6e, 0x70, 0xd7};
u16 data_ov130_02139530[4] = {0xb9, 0xbb, 0xbd, 0xd7};
u8 data_ov130_02139540[6][2] = {{0x50, 0x10}, {0x50, 0x10}, {0x50, 0x10}, {0x08, 0x0c}, {0x08, 0x0c}, {0x20, 0x10}};
u16 data_ov130_0213954c[6] = {0x76, 0x72, 0x74, 0x48, 0x4a, 0x78};

PopupMenu::PopupMenu() {
    mState = 0;
    mTransitionState = 0;
    mSlotIndex = data_020887f0;
    mActiveCount = 0;
    for (s32 i = 0; i < 4; i++) {
        mActiveWidgets[i] = 0;
    }
    mLevelButtons[0].func_ov130_021364a0(data_02088bdc.mUnk_33c.mUnk_08 & 0xff, data_ov130_02139520[0],
                                         data_ov130_0213952c[0]);
    mLevelButtons[1].func_ov130_021364a0(3, data_ov130_02139520[1], data_ov130_0213952c[1]);
    mLevelButtons[2].func_ov130_021364a0(4, data_ov130_02139520[2], data_ov130_0213952c[2]);
    mLevelButtons[3].func_ov130_021364a0(5, data_ov130_02139520[3], data_ov130_0213952c[3]);
}

PopupMenu::~PopupMenu() {}

void PopupMenu::InitButtonsForSlot(s32 slotIndex) {
    mSlotIndex = slotIndex;
    if (GetMenuLevel() == 2) {
        mMenuButtons[0].func_ov130_02136630(0, 0, 0, slotIndex);
        mMenuButtons[1].func_ov130_02136630(1, 1, 3, slotIndex);
        mMenuButtons[2].func_ov130_02136630(2, 2, 2, slotIndex);
    } else {
        mMenuButtons[0].func_ov130_02136630(0, 0, 0, slotIndex);
        mMenuButtons[1].func_ov130_02136630(1, 2, 2, slotIndex);
        mMenuButtons[2].func_ov130_02136630(2, 3, 7, slotIndex);
    }
    mConfirmButtons[0].func_ov130_02136334(0, slotIndex);
    mConfirmButtons[1].func_ov130_02136334(1, slotIndex);
}

u8 PopupMenu::UpdateMenu() {
    s32 i;
    for (i = 0; i < mActiveCount; i++) {
        mActiveWidgets[i]->UpdateItem();
    }

    if (mState != 0) {
        if (mTransitionState == 0) {
            switch (mState) {
                case 1:
                    AdvanceMenuButtons();
                    break;

                case 2:
                    AdvanceOutputLevelButtons();
                    if (mLevelButtons[3].func_ov130_02136424() != 0) {
                        if (ConnectionMB_IsMultiBootChild() == 0 &&
                            TryWriteMarkedSlotIndexBlock(&data_02088bdc.mUnk_33c) == 0) {
                            ShowTextScreenAndRestoreLcd(164, 4, 1);
                        }
                        StartStateTimer(0, 20);
                        func_ov130_021232bc(33);
                    }
                    break;

                case 3:
                    func_ov130_02136cf8();
                    break;

                case 5:
                    AdvanceOkButtonThenPowerOff();
                    break;

                case 7:
                    func_ov130_02136c18();
                    break;

                case 8:
                    func_ov130_02136bb0();
                    break;

                case 9:
                    AdvanceChoiceButtons();
                    break;
            }

        } else if (mTransitionState == 1) {
            if (func_02043398(&mTimer) == 0) {
                u8 v1 = data_020887fc;
                BOOL v3 = 0;
                BOOL v2 = 0;
                if (v1 != 0) {
                    if (v1 != 9) {
                        v2 = 1;
                    } else {
                        v2 = 0;
                    }
                }
                if (v2 != 0) {
                    if (v1 != 8) {
                        v3 = 1;
                    }
                }
                if (v3 != 0) {
                    func_0200e7c4(0);
                    mTransitionState = 2;
                    if (mState == 2) {
                        PrintMainScreenMessage(155);
                    }
                } else {
                    EnterMenuState(mNextState);
                }
            }
        } else {
            if (func_0200e7ac(0) != 0) {
                func_0200e7b8(0);
                EnterMenuState(mNextState);
            }
        }
    }
    return mState;
}

void PopupMenu::AdvanceMenuButtons() {
    s32 buttonIndex;
    UnkStruct_021366b0 *buttonPtr = &mMenuButtons[0];
    for (buttonIndex = 0; buttonIndex < 3; buttonIndex++, buttonPtr++) {
        if (buttonPtr->func_ov130_021365c8(mSlotIndex) != 0) {
            break;
        }
    }
    if (buttonIndex < 3) {
        StartStateTimer(mMenuButtons[buttonIndex].mUnk_44, 20);
    } else if (func_ov130_02122758(mSlotIndex) != 0) {
        StartStateTimer(0, 20);
        func_ov130_021232bc(24);
    }
}

void PopupMenu::AdvanceOutputLevelButtons() {
    if (mLevelButtons[0].mFlipTimer != 0) {
        return;
    }
    if (mLevelButtons[1].mFlipTimer != 0) {
        return;
    }
    if (mLevelButtons[2].mFlipTimer != 0) {
        return;
    }
    u8 v1 = data_02088bdc.mUnk_33c.mUnk_08;
    if (mLevelButtons[0].func_ov130_02136424() != 0 || mLevelButtons[2].func_ov130_02136424() != 0) {
        if (v1 == 2) {
            v1 = 0;
        } else {
            v1 = v1 + 1;
        }
    } else if (mLevelButtons[1].func_ov130_02136424() != 0) {
        if (v1 == 0) {
            v1 = 2;
        } else {
            v1 = v1 - 1;
        }
    }
    if (v1 == data_02088bdc.mUnk_33c.mUnk_08) {
        return;
    }
    SetCaptureOutputFromLevel(v1);
    mLevelButtons[0].func_ov130_0213640c(v1);
    func_ov130_021232bc(32);
}

void PopupMenu::func_ov130_02136cf8() {
    if (mConfirmButtons[0].func_ov130_021362d4(mSlotIndex) != 0) {
        StartStateTimer(4, 20);
        func_ov130_021232bc(31);
        func_ov130_02123688(16);
    } else if (mConfirmButtons[1].func_ov130_021362d4(mSlotIndex) != 0) {
        StartStateTimer(1, 20);
        func_ov130_021232bc(30);
    }
}

void PopupMenu::AdvanceOkButtonThenPowerOff() {
    if (mConfirmButtons[0].func_ov130_021362d4(-1) != 0) {
        StartStateTimer(6, 120);
        func_ov130_021232bc(31);
        func_ov130_02123688(30);
    }
}

void PopupMenu::func_ov130_02136c18() {
    if (mConfirmButtons[0].func_ov130_021362d4(-1) != 0) {
        PrintSubScreenMessage(160);
        StartStateTimer(10, 120);
        func_ov130_021232bc(31);
        data_02085974 |= 16;
        data_0203ab6c = 1;
    } else if (mConfirmButtons[1].func_ov130_021362d4(-1) != 0) {
        StartStateTimer(1, 20);
        func_ov130_021232bc(30);
    }
}

void PopupMenu::func_ov130_02136bb0() {
    if (mConfirmButtons[0].func_ov130_021362d4(-1) != 0) {
        StartStateTimer(10, 20);
        func_ov130_021232bc(31);
    } else if (mConfirmButtons[1].func_ov130_021362d4(-1) != 0) {
        StartStateTimer(0, 20);
        func_ov130_021232bc(30);
    }
}

void PopupMenu::AdvanceChoiceButtons() {
    s32 buttonIndex;
    for (buttonIndex = 0; buttonIndex < mActiveCount; buttonIndex++) {
        if (mConfirmButtons[buttonIndex].func_ov130_021362d4(mSlotIndex) != 0) {
            mPressedButtonIndex = buttonIndex;
            StartSoundForPressedButton(buttonIndex);
            StartStateTimer(0, 20);
            return;
        }
    }
}

u8 PopupMenu::DrawMenu() {
    s32 i;
    for (i = 0; i < mActiveCount; i++) {
        mActiveWidgets[i]->DrawItem();
    }
    if (mState == 2) {
        AddOamEntriesToSecondList(data_02042590[61], 128, 28);
        AddOamEntriesToSecondList(data_02042590[62], 40, 56);
    }
    return mState;
}

void PopupMenu::Open(s32 menuState) {
    SaveScreenState();
    EnterMenuState(menuState);
    if (menuState == 1) {
        func_ov130_021232bc(24);
    } else if (menuState == 8) {
        func_ov130_021232bc(30);
    }
}

void PopupMenu::SaveScreenState() {}

void PopupMenu::CloseWhenRestored() {
    if (mState != 0) {
        if (TryRestoreScreenState(mState) != 0) {
            mActiveCount = 0;
            mTransitionState = 0;
            mState = 0;
        }
    }
}

s32 PopupMenu::TryRestoreScreenState(s32 a) {
    return 1;
}

void PopupMenu::StartStateTimer(s32 nextState, s32 timerFrames) {
    mNextState = nextState;
    mTransitionState = 1;
    mTimer = timerFrames;
}

void PopupMenu::EnterMenuState(s32 menuState) {
    switch (menuState) {
        case 0:
            CloseWhenRestored();
            break;
        case 6:
            PM_ForceToPowerOff();
            break;
        case 10: {
            u8 v1 = mState;
            if (v1 == 7) {
                PrintSubScreenMessage(159);
                if (func_020128fc() == 0) {
                    ShowTextScreenAndRestoreLcd(167, 0, 1);
                }
                func_ov130_021226e0();
                StartStateTimer(0, 60);
                data_02085974 &= ~16;
                data_0203ab6c = 0;
            } else if (v1 == 8) {
                PrintSubScreenMessage(157);
                StartStateTimer(6, 120);
                func_ov130_02123688(30);
            }
            mState = 10;
            return;
        }
        case 4:
            if (func_ov130_02122958() != 0) {
                break;
            }
            menuState = 5;
        default:
            HideMainScreenMessage();
            HideSubScreenMessage();
            SetupStateWidgets(menuState);
            break;
    }
    mTransitionState = 0;
    mState = menuState;
}

void PopupMenu::SetupStateWidgets(s32 menuState) {
    s32 i;
    s32 j;
    s32 k;
    switch (menuState) {
        case 1:
            for (i = 0; i < 3; i++) {
                mMenuButtons[i].mIsAlternateImage = 0;
                mMenuButtons[i].func_ov130_02136560(i);
                mActiveWidgets[i] = &mMenuButtons[i];
            }
            mActiveCount = 3;
            return;
        case 2:
            mLevelButtons[3].mIsAlternateImage = 0;
            GetMenuLevel();
            for (j = 0; j < 4; j++) {
                mActiveWidgets[j] = &mLevelButtons[j];
            }
            mActiveCount = 4;
            PrintMainScreenMessage(154);
            return;
        case 3:
            PrintSubScreenMessage(156);
            goto L1;
        case 5:
            mConfirmButtons[0].func_ov130_02136234();
            mActiveCount = 1;
            PrintSubScreenMessage(157);
            return;
        case 7:
            PrintSubScreenMessage(158);
            goto L1;
        case 8:
            PrintSubScreenMessage(161);
        case 9:
        L1:
            for (k = 0; k < 2; k++) {
                mConfirmButtons[k].mIsAlternateImage = 0;
                mConfirmButtons[k].func_ov130_0213626c(k);
                mActiveWidgets[k] = &mConfirmButtons[k];
            }
            mActiveCount = 2;
            return;
    }
}

void PopupMenu::PrintMainScreenMessage(s32 a) {}

void PopupMenu::PrintSubScreenMessage(s32 a) {}

void PopupMenu::HideMainScreenMessage() {}

void PopupMenu::HideSubScreenMessage() {}

void PopupMenu::StartSoundForPressedButton(s32 a) {}

UnkStruct_021366b0::UnkStruct_021366b0() {}

UnkStruct_021366b0::~UnkStruct_021366b0() {}

void UnkStruct_021366b0::func_ov130_02136630(s32 a, s32 b, s32 c, s32 d) {
    if (d == data_020887f0) {
        mUnk_40 = data_ov130_02139538[b];
    } else {
        mUnk_40 = data_ov130_02139530[b];
    }
    mUnk_44 = c;
    InitMovingWidget(1, 384, (s16) (48 * (a + 1)), 72, 16);
}

void UnkStruct_021366b0::DrawItem() {
    AddOamEntriesToSecondList(data_02042590[mUnk_40 + mIsAlternateImage], mPosX, mPosY);
}

BOOL UnkStruct_021366b0::func_ov130_021365c8(s32 a) {
    BOOL v1 = TryTakePressUnlessMoving(a);
    if (v1 != 0) {
        ShowAlternateImageOrFlip();
        func_ov130_021232bc(30);
    }
    return v1;
}

void UnkStruct_021366b0::func_ov130_02136560(s32 a) {
    if (a & 1) {
        mPosX = 336;
    } else {
        mPosX = -80;
    }
    s32 v1 = mPosY << 12;
    UnkStruct_020391e8 v2(0x80000, v1);
    {
        UnkStruct_020391e8 v3(0x80000, v1);
        StartEasedMove(&v3, 0x20000);
    }
}

UnkStruct_021364f8::UnkStruct_021364f8() {}

inline UnkStruct_0203d2d0::~UnkStruct_0203d2d0() {}

UnkStruct_021364f8::~UnkStruct_021364f8() {}

void UnkStruct_021364f8::func_ov130_021364a0(s32 a, s32 b, s32 c) {
    func_ov130_0213640c(a);
    InitWidget(1, b, c, data_ov130_02139540[a][0], data_ov130_02139540[a][1]);
}

void UnkStruct_021364f8::DrawItem() {
    AddOamEntriesToSecondList(data_02042590[mUnk_20 + mIsAlternateImage], mPosX, mPosY);
}

BOOL UnkStruct_021364f8::func_ov130_02136424() {
    BOOL v1 = TryTakePress(-1);
    if (v1 != 0) {
        if (mUnk_20 == 120) {
            ShowAlternateImageOrFlip();
        } else {
            FlipImageAndStartTimer();
        }
    }
    return v1;
}

void UnkStruct_021364f8::func_ov130_0213640c(s32 a) {
    mUnk_20 = data_ov130_0213954c[a];
}

UnkStruct_021363a4::UnkStruct_021363a4() {}

UnkStruct_021363a4::~UnkStruct_021363a4() {}

void UnkStruct_021363a4::func_ov130_02136334(s32 a, s32 b) {
    if (b == data_020887f0) {
        mUnk_40 = data_ov130_02139528[a];
    } else {
        mUnk_40 = data_ov130_02139524[a];
    }
    InitMovingWidget(1, 384, data_ov130_0213951c[a], 40, 16);
}

void UnkStruct_021363a4::DrawItem() {
    AddOamEntriesToSecondList(data_02042590[mUnk_40 + mIsAlternateImage], mPosX, mPosY);
}

BOOL UnkStruct_021363a4::func_ov130_021362d4(s32 a) {
    BOOL v1 = TryTakePressUnlessMoving(a);
    if (v1 != 0) {
        ShowAlternateImageOrFlip();
    }
    return v1;
}

void UnkStruct_021363a4::func_ov130_0213626c(s32 a) {
    if (a & 1) {
        mPosX = 336;
    } else {
        mPosX = -80;
    }
    s32 v1 = mPosY << 12;
    UnkStruct_020391e8 v2(0x80000, v1);
    {
        UnkStruct_020391e8 v3(0x80000, v1);
        StartEasedMove(&v3, 0x10000);
    }
}

void UnkStruct_021363a4::func_ov130_02136234() {
    mUnk_40 = 203;
    InitMovingWidget(1, 128, 136, 40, 16);
}
