#include "ov009/title_menu.h"
#include "main/code_020119e8.h"
#include "ov009/s_logo.h"
#include "ov009/s_hana.h"
#include "ov009/title_bird.h"
#include "ov009/title_character.h"
#include "types.h"
#include "main/code_0200b8c8.h"
#include "main/code_02012638.h"
#include "main/code_02016e98.h"
#include "main/second_startup_screen.h"
#include "main/textured_strip.h"
#include "ov009/unk_types.h"
#include "ov009/orthographic_camera.h"
#include "registers.h"
#include "autoload_3/data_02085880.h"
#include "autoload_3/data_02085bc0.h"
#include "autoload_3/data_02085b10.h"
#include "autoload_3/data_02087630.h"
#include "autoload_3/data_0208596c.h"
#include "autoload_3/data_0208b4e8.h"
#include "autoload_3/data_02085a04.h"
#include "autoload_3/data_02087650.h"
#include "main/code_02025a44.h"
#include "main/code_02009560.h"
#include "ov054/row_entries_at_entry_pos.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02005eb0.h"
#include "main/screen_transition.h"
#include "main/code_02007f70.h"
#include "main/code_02008a6c.h"
#include "main/code_0200da60.h"
#include "main/code_02010094.h"
#include "main/screen_transition_process.h"
#include "main/code_0201b518.h"
#include "main/unk_types.h"
#include "ov000/reactive_object.h"
#include "ov000/tile_contact_find.h"
#include "ov000/code_020bd0cc.h"
#include "ov009/title_flasher.h"
#include "ov009/title_koopajr.h"
#include "ov009/shell_green_b.h"
#include "fixed12.h"
#include "ov009/peach.h"
#include "ov009/kinoji_entry.h"
#include "ov009/data_ov009.h"
#include "code_02060d30.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_01ff8378.h"
#include "code_02066e64.h"
#include "code_0206f53c.h"
#include "code_02044cc8.h"
#include "code_0205582c.h"
#include "code_02060d78.h"
#include "code_02060f04.h"
#include "code_02061ac4.h"
#include "code_0206320c.h"
#include "code_02066e98.h"
#include "code_01ff83fc.h"
#include "main/input_repeat.h"
#include "ov000/camera_process.h"

enum {
    HANDLER_SECOND_START_SLIDE,
    HANDLER_THIRD_REQUEST_VIEW_OSCILLATION,
};

enum {
    HANDLER_NOP_STATE_HANDLER,
    HANDLER_SECOND_START_RISE,
};

enum {
    HANDLER_NOP_STATE_HANDLER_FOR_STATE6,
    HANDLER_NOP_STATE_HANDLER_FOR_STATE18,
};

enum {
    HANDLER_RESET_TO_LOGO_SCREEN_AFTER_TRANSITION,
    HANDLER_SHOW_CHILDREN_WHEN_READY,
};

enum {
    HANDLER_ADVANCE_NO_INPUT_FRAMES,
    HANDLER_LEAVE_HALT_STATE_AFTER_FRAMES,
    HANDLER_ENABLE_WINDOW_AFTER_FRAMES,
    HANDLER_ENTER_KOOPAJR_STATE_AFTER_FRAMES,
};

enum {
    HANDLER_DISABLE_WINDOW_AFTER_FRAMES,
    HANDLER_NOP_STATE_HANDLER_FOR_STATE9,
};

enum {
    HANDLER_FIRST_START_SLIDE,
    HANDLER_SECOND_REVERSE_AT_LIMIT,
};

enum {
    HANDLER_NOP_STATE_HANDLER_FOR_STATE29,
    HANDLER_NOP_STATE_HANDLER_FOR_STATE7,
};

enum {
    HANDLER_NOP_STATE_HANDLER_FOR_STATE13,
    HANDLER_NOP_STATE_HANDLER_FOR_STATE14,
};

enum {
    HANDLER_RESET_SCENE_AFTER_TRANSITION_FOR_STATE25,
    HANDLER_PUT_BACKGROUND_TWO_IN_FRONT_AFTER_FRAMES,
};

enum {
    HANDLER_ADVANCE_SLOT_PAIR_CHOICE_INPUT,
    HANDLER_DRAW_SLOT_LIST,
    HANDLER_ADVANCE_SLOT_PAIR_SECOND_SELECTION_INPUT,
};

enum {
    HANDLER_ADVANCE_SLOT_PAIR,
    HANDLER_RESET_MENU,
};

enum {
    HANDLER_ADVANCE_SLOT_LIST_SELECTION_INPUT,
    HANDLER_ADVANCE_SLOT_LIST_ENTRY_OFFSET_GROW,
    HANDLER_ADVANCE_SLOT_LIST_ENTRY_OFFSET_SHRINK,
    HANDLER_ADVANCE_SLOT_LIST_OPEN_SELECTED,
    HANDLER_ADVANCE_SLOT_LIST_SLIDE_OUT_TO_MENU,
    HANDLER_ADVANCE_SLOT_LIST_SLIDE_OUT_TO_EXTRA,
};

enum {
    HANDLER_ADVANCE_SLOT_PAIR_FIRST_SLIDE_OUT,
    HANDLER_ADVANCE_SLOT_PAIR_SECOND_SLIDE_IN,
    HANDLER_DRAW_SLOT_PAIR,
};

enum {
    HANDLER_ADVANCE_SLOT_PAIR_DECLINE_SLIDE_IN,
    HANDLER_ADVANCE_SLOT_PAIR_FIRST_SELECTION_INPUT,
    HANDLER_ADVANCE_SLOT_PAIR_SLIDE_THEN_SLOT_LIST,
    HANDLER_ADVANCE_SLOT_PAIR_SLIDE_IN,
};

enum {
    HANDLER_ADVANCE_SINGLE_SLOT_SELECTION_INPUT,
    HANDLER_ADVANCE_SINGLE_SLOT_ENTRY_OFFSET_GROW,
    HANDLER_ADVANCE_SINGLE_SLOT_ENTRY_OFFSET_SHRINK,
    HANDLER_ADVANCE_SINGLE_SLOT_BRANCH_ON_ENTRY,
    HANDLER_ADVANCE_SINGLE_SLOT_SLIDE_OUT_TO_SLOT_LIST,
    HANDLER_ADVANCE_SINGLE_SLOT_SLIDE_OUT_TO_CHOICE,
};

enum {
    HANDLER_ADVANCE_SINGLE_SLOT_INPUT_SLIDE_IN,
    HANDLER_ADVANCE_SINGLE_SLOT_CHOICE_INPUT,
    HANDLER_ADVANCE_SINGLE_SLOT_ERASE_AFTER_TIMER,
    HANDLER_ADVANCE_SINGLE_SLOT_SLIDE_THEN_SLOT_LIST,
};

enum {
    HANDLER_ADVANCE_BUTTON_ROWS_OFFSET_SHRINK,
    HANDLER_ADVANCE_BUTTON_ROWS_HOLD,
    HANDLER_ADVANCE_BUTTON_ROWS_SLIDE_OUT_TO_MENU,
};

enum {
    HANDLER_DRAW_SINGLE_SLOT,
    HANDLER_ADVANCE_SINGLE_SLOT_CHOICE_SLIDE_IN,
    HANDLER_ADVANCE_MENU_SELECTION_INPUT,
};

enum {
    HANDLER_ADVANCE_BUTTON_ROWS_OFFSET_GROW,
    HANDLER_ADVANCE_BUTTON_ROWS_SLIDE_IN,
};

enum {
    HANDLER_RESET_SINGLE_SLOT,
    HANDLER_ADVANCE_SLOT_PAIR_CANCEL_SECOND_SLIDE_OUT,
    HANDLER_ADVANCE_SLOT_PAIR_ENTRY_OFFSET_GROW,
};

enum {
    HANDLER_ADVANCE_SLOT_LIST_SLIDE_IN,
    HANDLER_ADVANCE_SLOT_PAIR_CHOICE_SLIDE_IN,
};

enum {
    HANDLER_ADVANCE_SLOT_PAIR_INDICATOR_SLIDE_IN,
    HANDLER_ADVANCE_SLOT_PAIR_SLIDE_OUT_TO_SLOT_LIST,
};

enum {
    HANDLER_ADVANCE_SLOT_LIST,
    HANDLER_DRAW_MENU,
};

enum {
    HANDLER_RESET_BUTTON_ROWS,
    HANDLER_ADVANCE_BUTTON_ROWS_SELECTION_INPUT,
};

enum {
    HANDLER_DRAW_BUTTON_ROWS,
    HANDLER_ADVANCE_MENU_ENTRY_OFFSET_SHRINK,
};

enum {
    HANDLER_ADVANCE_SINGLE_SLOT_SLIDE_OUT_TO_INPUT,
    HANDLER_ADVANCE_SINGLE_SLOT_SLIDE_IN,
};

const TouchRectTable gTouchRects = {{{0, 0xe0, 0xa0, 0xff, 0xbf}, {-1, 0, 0, 0, 0}}};
const u32 gTitleSceneSeqList[3] = {0x6d, 0x6e, 0x70};
inline TitleSequenceFn TitleSequence::GetNopStateHandlerForState12() {
    return &TitleSequence::NopStateHandler;
}

const s32 gTileImageByteOffsets[4] = {0, 0x800, 0x1000, 0x1800};
const s32 gLogoPartResetTable[3][2] = {{-0x86000, 0}, {-0x1b5000, 3}, {-0x74000, 8}};
const u8 gOtherSlotsByFirstSlot[4][2] = {{1, 2}, {0, 2}, {0, 1}, {0, 0}};
const u32 gTitleSceneGroupList[2] = {0x2e, 0x39};
const s32 gBgIdentityMatrix[4] = {0x1000, 0, 0, 0x1000};
OamSourceEntry gBackButtonSourceEntries[3] = {{0x81ef00ef, 0xe10a}, {0x81ef00ef, 0xe11a}, {0x81f100f1, 0xffffe12a}};
inline TitleLogoPartFn TitleLogoPart::GetSecondStopAtZeroAndSwitchTable() {
    return &TitleLogoPart::SecondStopAtZeroAndSwitchTable;
}

inline TitleSequenceFn TitleSequence::GetRequestTransitionAfterFrames() {
    return &TitleSequence::RequestTransitionAfterFrames;
}

const LogoPartDrawEntry gLogoPartDrawEntries[3][2] = {
    {{2, gFileTableSlot4Tables0Entry0, 0, 3, 0}, {2, gFileTableSlot4Tables0Entry0, 0, 3, 0}},
    {{1, gFileTableSlot4Tables0Entry1, 0, -1, 0}, {1, gFileTableSlot5Tables0Entry0, 0, 5, 0}},
    {{0, gFileTableSlot4Tables0Entry2, 0, -13, 0}, {0, gFileTableSlot5Tables0Entry1, 0, -7, -3}},
};
inline TitleMenuFn TitleMenu::GetAdvanceMenuSlideInAfterKeysUp() {
    return &TitleMenu::AdvanceMenuSlideInAfterKeysUp;
}

Process *CreateTitleMenu(void) {
    return new TitleMenu();
}

TitleMenu::TitleMenu() {}

TitleMenu::~TitleMenu() {}

s32 TitleMenu::TryInitOnCreate() {
    u16 paletteColor;

    RegisterMessageScreenCallbacks();
    ShutDownConnection();
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x1f00;
    mTitleSequence.InitVramLoadFilesAndEnterState(this);
    if (mCreationParam == 1) {
        gScreenTransitionHolder.mScreenTransition.DisableSubScreenBothSlots();
        ResetHeapAndLoadSeqAndGroupLists(gTitleSceneSeqList, gTitleSceneGroupList);
        StartSeqUnlessCurrent(BGM_OPENING_DEMO1, 0);
    } else {
        GXS_SetGraphicsMode(0);
        GX_SetBankForSubBG(128);
        GX_SetBankForSubOBJ(256);
        LoadMenuTitleSubScreenFiles();
        LoadSubBg2Graphics();
        LoadMenuCommonSubObjGraphics();
        paletteColor = 0;
        GXS_LoadBGPltt(&paletteColor, 0, 2);
        reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 1;
        reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
        reg_G2S_DB_BG1OFS = 0;
        reg_G2S_DB_BG2OFS = 0;
        reg_G2S_DB_BG1CNT = reg_G2S_DB_BG1CNT & ~0x40;
        reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1400;
        mStateUpdateStopped = 0;
        mState = 0;
        mStep = 0;
        mIsSlotListReentered = 0;
        mStepTimer = 0;
        mSlotListSelected = 0;
        mSecondRowFlag = gButtonLayouts[0];
        mFirstRowLevel = gSaveCache.mSlotIndexBlock.mCaptureOutputLevel;
        mIsBackEntry = 0;
        mBackButtonImageIndex = 0;
        mIndicatorVisible = 0;
        mIndicatorImageIndex = 0;
        gIsMenuSelectionConfirmed = 0;
        mSlideOffset = 0;
        mBackButtonSlideOffset = 0;
        mBackButtonOffset = 0;
        for (s32 i = 0; i < 4; i++) {
            mMenuEntries[i].mOffsetX = 0;
            mMenuEntries[i].mOffsetY = 0;
            mMenuEntries[i].mUnk_08 = 0;
            mMenuEntries[i].mOffsetSpeedPerCall = 0;
        }
        if (gPreviousKind == 6 || gPreviousKind == 10) {
            gMenuSelected = 1;
        } else if (((SYSTEM_WORK_PTR->mUnk_020 & 0xf0000) >> 16) == 2 && gPreviousKind == 0x181) {
            gMenuSelected = 2;
        } else {
            gMenuSelected = 0;
        }
        if (gLinkSessionKind >= 2) {
            gLinkSessionKind = 1;
        }
        mTextPanel.LoadMessages(1);
        gCharacterIndex = 0;
        SetSoundCharacterIndex(0);
        ResetHeapAndLoadSeqAndGroup(27, 46);
        StartSeqUnlessCurrent(BGM_SELECT, 0);
    }
    return 1;
}

s32 TitleMenu::Release() {
    if (mCreationParam == 0) {
        mTextPanel.ReleaseMessages();
    }
    mTitleSequence.Release();
    return 1;
}

void TitleMenu::NotifyEndRequested() {
    mTitleSequence.EnableMainAndSubScreensWrapper();
}

void TitleMenu::LoadMenuTitleSubScreenFiles() {
    MIi_CpuClearFast(0xc0, SUB_OAM_PTR, 0x400);
    void *rectsFileData = AcquireHeapFileInActiveSlots(FILE_UISTUDIO_UI_O_MENU_TITLE_D_BNBL, 0);
    SetSecondLayoutSet(NULL, (LayoutFile *) AcquireHeapFileInActiveSlots(FILE_UISTUDIO_UI_O_MENU_TITLE_D_BNCL, 0),
                       rectsFileData);
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & 0xffcfffef;
    LoadCompressedFileInto(FILE_UISTUDIO_UI_O_MENU_TITLE_O_D_NCG_BIN, SUB_OBJ_VRAM_PTR);
    LoadCompressedFileInto(FILE_UISTUDIO_D_2D_UI_O_MENU_TITLE_O_D_NCL_BIN, SUB_OBJ_PLTT_PTR);
}

s32 TitleMenu::AdvanceOnExecute() {
    static TitleMenuFn stateHandlers[5] = {
        GetAdvanceMenu(), HandlerForGroup14(HANDLER_ADVANCE_SLOT_LIST), HandlerForGroup2(HANDLER_ADVANCE_SLOT_PAIR), GetAdvanceSingleSlot(), GetAdvanceButtonRows(),
    };
    if (mCreationParam == 0) {
        RefreshTouchState();
        if (mStateUpdateStopped == 0) {
            (this->*stateHandlers[mState])();
        }
    }
    mTitleSequence.Update();
    return 1;
}

inline TitleMenuFn TitleMenu::HandlerForGroup1(s32 use) {
    return use == HANDLER_ADVANCE_SLOT_PAIR_SECOND_SELECTION_INPUT ? &TitleMenu::AdvanceSlotPairSecondSelectionInput
           : use == HANDLER_ADVANCE_SLOT_PAIR_CHOICE_INPUT ? &TitleMenu::AdvanceSlotPairChoiceInput
           : &TitleMenu::DrawSlotList;
}

inline TitleLogoPartFn TitleLogoPart::GetFirstFinishSlide() {
    return &TitleLogoPart::FirstFinishSlide;
}

void *gFirstRowLevelSourceEntries[3] = {gFirstRowValueOamEntry0, gFirstRowValueOamEntry1, gFirstRowValueOamEntry2};
inline TitleMenuFn TitleMenu::HandlerForGroup2(s32 use) {
    return use == HANDLER_ADVANCE_SLOT_PAIR ? &TitleMenu::AdvanceSlotPair
           : &TitleMenu::ResetMenu;
}

void TitleMenu::AdvanceMenu() {
    static TitleMenuFn stepHandlers[7] = {
        HandlerForGroup2(HANDLER_RESET_MENU),
        GetAdvanceMenuSlideInAfterKeysUp(),
        HandlerForGroup9(HANDLER_ADVANCE_MENU_SELECTION_INPUT),
        GetAdvanceMenuEntryOffsetGrow(),
        HandlerForGroup16(HANDLER_ADVANCE_MENU_ENTRY_OFFSET_SHRINK),
        GetAdvanceMenuHold(),
        GetAdvanceMenuSlideOutAndOpenEntry(),
    };
    (this->*stepHandlers[mStep])();
}

void TitleMenu::ResetMenu() {
    LoadMenuTitleSubScreenFiles();
    RefreshSlotInfos();
    mStep = 1;
    mSlideCounter = 12;
    mMenuEntryOffset = 0;
}

void TitleMenu::AdvanceMenuSlideInAfterKeysUp() {
    BOOL hasLevelFlagBits;

    if ((u8) (gScreenTransitionHolder.mScreenTransition.mLevelFlags[0] & 0x49) != 0 ||
        (u8) (gScreenTransitionHolder.mScreenTransition.mLevelFlags[1] & 0x49) != 0) {
        hasLevelFlagBits = 1;
    } else {
        hasLevelFlagBits = 0;
    }
    if (hasLevelFlagBits != 0) {
        return;
    }
    if (mSlideCounter != 0) {
        mSlideCounter--;
    } else {
        mStep = 2;
        gIsMenuSelectionConfirmed = 0;
    }
}

void TitleMenu::AdvanceMenuSelectionInput() {
    u8 stepBefore = mStep;
    u8 selectedBefore = gMenuSelected;
    s32 touchResult;

    if (gTouchDown[0] != 0 && gTouchChanged[0] != 0 ? 1 : 0) {
        touchResult = RectTableFindContaining(gRectTables[1], gTouchX[0], gTouchY[0]);
        if (touchResult >= 0 && touchResult <= 3) {
            switch (touchResult) {
                case 0:
                case 3:
                    break;
                case 1:
                case 2:
                    StopSeqAndClearRequest(30);
                    break;
            }
            gMenuSelected = touchResult;
            mStep = 3;
            gIsMenuSelectionConfirmed = 1;
        }
    } else if ((gParticipantInputBits[0].mPressedBits & 1) != 0) {
        if ((u8) (selectedBefore + 255) <= 1) {
            StopSeqAndClearRequest(30);
        }
        mStep = 3;
        gIsMenuSelectionConfirmed = 1;
    } else {
        u16 pressedBits = gParticipantInputBits[gOwnParticipantInputIndex].mPressedBits;
        if ((pressedBits & 0x80) != 0) {
            if (selectedBefore != 3) {
                gMenuSelected++;
            }
        } else if ((pressedBits & 0x40) != 0) {
            if (selectedBefore != 0) {
                gMenuSelected--;
            }
        }
    }
    StartStepTimerAndInputSound(stepBefore, mStep, selectedBefore, gMenuSelected, 30);
}

void TitleMenu::AdvanceMenuEntryOffsetGrow() {
    if (mMenuEntryOffset < 4) {
        mMenuEntryOffset++;
    }
    if (mMenuEntryOffset >= 4) {
        mSlideCounter = 0;
        mStep = 4;
        mStepTimer = 0;
    }
}

void TitleMenu::AdvanceMenuEntryOffsetShrink() {
    if (mMenuEntryOffset > 0) {
        mMenuEntryOffset--;
    } else {
        mStepTimer = 10;
        mStep = 5;
    }
}

void TitleMenu::AdvanceMenuHold() {
    if (mStepTimer > 0) {
        mStepTimer--;
    } else {
        mStep = 6;
    }
}

void TitleMenu::AdvanceMenuSlideOutAndOpenEntry() {
    if (mSlideCounter < 12) {
        mSlideCounter++;
        return;
    }
    switch (gMenuSelected) {
        case 0:
            mState = TITLE_MENU_STATE_SLOT_LIST;
            mStep = 0;
            mSlotListSelected = 0;
            LoadMenuSelectSubScreenFiles();
            break;
        case 1:
            RequestObjectAndFadeOut(6, 0);
            gScreenTransitionHolder.mScreenTransition.EnableSubScreenBothSlots();
            break;
        case 2:
            RequestObjectAndFadeOut(0x146, 0);
            gScreenTransitionHolder.mScreenTransition.EnableSubScreenBothSlots();
            break;
        case 3:
            mState = TITLE_MENU_STATE_BUTTON_ROWS;
            mStep = 0;
            break;
    }
}

inline TitleLogoPartFn TitleLogoPart::GetSecondStopAtZero() {
    return &TitleLogoPart::SecondStopAtZero;
}

inline TitleMenuFn TitleMenu::HandlerForGroup3(s32 use) {
    return use == HANDLER_ADVANCE_SLOT_LIST_SLIDE_OUT_TO_EXTRA ? &TitleMenu::AdvanceSlotListSlideOutToExtra
           : use == HANDLER_ADVANCE_SLOT_LIST_SLIDE_OUT_TO_MENU ? &TitleMenu::AdvanceSlotListSlideOutToMenu
           : use == HANDLER_ADVANCE_SLOT_LIST_OPEN_SELECTED ? &TitleMenu::AdvanceSlotListOpenSelected
           : use == HANDLER_ADVANCE_SLOT_LIST_ENTRY_OFFSET_SHRINK ? &TitleMenu::AdvanceSlotListEntryOffsetShrink
           : use == HANDLER_ADVANCE_SLOT_LIST_SELECTION_INPUT ? &TitleMenu::AdvanceSlotListSelectionInput
           : &TitleMenu::AdvanceSlotListEntryOffsetGrow;
}

s32 gSecondRowFlagEntryIndices[2] = {8, 7};
inline TitleSequenceFn TitleSequence::GetNopStateHandlerForState17() {
    return &TitleSequence::NopStateHandler;
}

inline TitleMenuFn TitleMenu::GetResetSlotPair() {
    return &TitleMenu::ResetSlotPair;
}

inline TitleLogoPartFn TitleLogoPart::HandlerForGroup1(s32 use) {
    return use == HANDLER_SECOND_START_SLIDE ? &TitleLogoPart::SecondStartSlide
                                             : &TitleLogoPart::ThirdRequestViewOscillation;
}

inline TitleMenuFn TitleMenu::HandlerForGroup4(s32 use) {
    return use == HANDLER_DRAW_SLOT_PAIR ? &TitleMenu::DrawSlotPair
           : use == HANDLER_ADVANCE_SLOT_PAIR_FIRST_SLIDE_OUT ? &TitleMenu::AdvanceSlotPairFirstSlideOut
           : &TitleMenu::AdvanceSlotPairSecondSlideIn;
}

inline TitleSequenceFn TitleSequence::GetMoveLuigiRightAfterFrames() {
    return &TitleSequence::MoveLuigiRightAfterFrames;
}

void TitleMenu::AdvanceSlotList() {
    static TitleMenuFn stepHandlers[8] = {
        GetResetSlotList(),
        HandlerForGroup12(HANDLER_ADVANCE_SLOT_LIST_SLIDE_IN),
        HandlerForGroup3(HANDLER_ADVANCE_SLOT_LIST_SELECTION_INPUT),
        HandlerForGroup3(HANDLER_ADVANCE_SLOT_LIST_ENTRY_OFFSET_GROW),
        HandlerForGroup3(HANDLER_ADVANCE_SLOT_LIST_ENTRY_OFFSET_SHRINK),
        HandlerForGroup3(HANDLER_ADVANCE_SLOT_LIST_OPEN_SELECTED),
        HandlerForGroup3(HANDLER_ADVANCE_SLOT_LIST_SLIDE_OUT_TO_MENU),
        HandlerForGroup3(HANDLER_ADVANCE_SLOT_LIST_SLIDE_OUT_TO_EXTRA),
    };
    (this->*stepHandlers[mStep])();
}

void TitleMenu::LoadMenuSelectSubScreenFiles() {
    MIi_CpuClearFast(0xc0, SUB_OAM_PTR, 0x400);
    void *rectsFileData = AcquireHeapFileInActiveSlots(FILE_UISTUDIO_UI_O_MENU_SELECT_D_BNBL, 0);
    SetSecondLayoutSet(NULL, (LayoutFile *) AcquireHeapFileInActiveSlots(FILE_UISTUDIO_UI_O_MENU_SELECT_D_BNCL, 0),
                       rectsFileData);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x10;
    LoadCompressedFileInto(FILE_UISTUDIO_UI_O_MENU_SELECT_O_D_NCG_BIN, SUB_OBJ_VRAM_PTR);
    LoadCompressedFileInto(FILE_UISTUDIO_D_2D_UI_O_MENU_SELECT_O_D_NCL_BIN, SUB_OBJ_PLTT_PTR);
    LoadMenuCommonSubObjGraphics();
}

void TitleMenu::ResetSlotList() {
    if (mIsSlotListReentered == 0) {
        mBackButtonSlideOffset = 64;
        ClearRecordArrays();
        for (s32 i = 0; i < 3; i++) {
            mSlotPanels[i].mOffsetX = 320;
        }
    }
    mSlideOffset = 64;
    mMenuEntryOffset = 64;
    mSecondButtonOffset = 0;
    mFirstButtonOffset = 0;
    s32 canvasParam = 0;
    mTextPanel.SetupSubCanvas(&canvasParam, 0, -mSlideOffset);
    mIsBackEntry = 0;
    mBackButtonImageIndex = 0;
    mStep = 1;
    mSlideCounter = 16;
}

void TitleMenu::AdvanceSlotListSlideIn() {
    if (mSlideCounter == 0) {
        mStep = 2;
        mSlideOffset = 0;
        mIsSlotListReentered = 0;
    } else {
        mSlideCounter--;
        mSlideOffset = (mSlideCounter << 6) / 12;
    }
    mMenuEntryOffset = mSlideOffset;
    s32 slideOffset = mSlideOffset;
    mTextPanel.mFirstPositionX = 0;
    mTextPanel.mFirstPositionY = -slideOffset;
    if (mIsSlotListReentered != 0) {
        return;
    }
    mBackButtonSlideOffset = mSlideOffset;
    for (s32 i = 0; i < 3; i++) {
        mSlotPanels[i].mOffsetX = (mSlideCounter - ((2 - i) << 1)) * 320 / 12;
        if (mSlotPanels[i].mOffsetX < 0) {
            mSlotPanels[i].mOffsetX = 0;
        }
    }
}

void TitleMenu::AdvanceSlotListSelectionInput() {
    u8 stepBefore = mStep;
    u8 selectedBefore = mSlotListSelected;
    s32 touchResult;
    u16 pressedBits;

    if (gTouchDown[0] != 0 && gTouchChanged[0] != 0 ? 1 : 0) {
        if (IsTouchInRect() == 1) {
            mStep = 3;
            mIsBackEntry = 1;
            mBackButtonImageIndex = 1;
        } else {
            touchResult = RectTableFindContaining(gRectTables[1], gTouchX[0], gTouchY[0]);
            switch (touchResult) {
                case 0:
                case 1:
                case 2:
                    mSlotListSelected = touchResult;
                    mStep = 3;
                    StopSeqAndClearRequest(30);
                    StartSoundId(SE_SYS_FILE_SELECTED, NULL);
                    mStepTimer = 3;
                    if ((gParticipantInputBits[gOwnParticipantInputIndex].mDownBits & DOWN_AND_PRESSED_BITS_R_AND_L) !=
                        DOWN_AND_PRESSED_BITS_R_AND_L) {
                        gCharacterIndex = 0;
                    } else {
                        gCharacterIndex = 1;
                        StartSoundId(SE_VOC_LUIGI_DECIDE, NULL);
                    }
                    SetSoundCharacterIndex(gCharacterIndex);
                    return;
                case 3:
                    if (IsAnySlotInUse() == 1) {
                        mSlotListSelected = TITLE_MENU_SLOT_LIST_SELECTED_FIRST_EXTRA_BUTTON;
                        mStep = 3;
                    }
                    break;
                case 4:
                    if (IsAnySlotInUse() == 1) {
                        mSlotListSelected = TITLE_MENU_SLOT_LIST_SELECTED_SECOND_EXTRA_BUTTON;
                        mStep = 3;
                    }
                    break;
            }
        }
    } else if ((gParticipantInputBits[0].mPressedBits & 1) != 0) {
        mStep = 3;
        switch (mSlotListSelected) {
            case 0:
            case 1:
            case 2:
                StartSoundId(SE_SYS_FILE_SELECTED, NULL);
                StopSeqAndClearRequest(30);
                if ((gParticipantInputBits[gOwnParticipantInputIndex].mDownBits & DOWN_AND_PRESSED_BITS_R_AND_L) !=
                    DOWN_AND_PRESSED_BITS_R_AND_L) {
                    gCharacterIndex = 0;
                } else {
                    gCharacterIndex = 1;
                    StartSoundId(SE_VOC_LUIGI_DECIDE, NULL);
                }
                SetSoundCharacterIndex(gCharacterIndex);
                break;
            default:
                StartSoundId(SE_SYS_DECIDE, NULL);
                break;
        }
        mStepTimer = 3;
        return;
    } else if ((gParticipantInputBits[0].mPressedBits & DOWN_AND_PRESSED_BITS_B) != 0) {
        mStep = 3;
        mIsBackEntry = 1;
        mBackButtonImageIndex = 1;
    } else {
        pressedBits = gParticipantInputBits[gOwnParticipantInputIndex].mPressedBits;
        if ((pressedBits & 0x80) != 0 && selectedBefore <= 2) {
            if (selectedBefore + 1 == 3) {
                if (IsAnySlotInUse() == 0) {
                    return;
                }
            }
            mSlotListSelected++;
        } else if ((pressedBits & 0x10) != 0 && selectedBefore == TITLE_MENU_SLOT_LIST_SELECTED_FIRST_EXTRA_BUTTON) {
            mSlotListSelected = TITLE_MENU_SLOT_LIST_SELECTED_SECOND_EXTRA_BUTTON;
        } else if ((pressedBits & 0x20) != 0 && selectedBefore == TITLE_MENU_SLOT_LIST_SELECTED_SECOND_EXTRA_BUTTON) {
            mSlotListSelected = TITLE_MENU_SLOT_LIST_SELECTED_FIRST_EXTRA_BUTTON;
        } else if ((pressedBits & 0x80) != 0 && selectedBefore < 2) {
            mSlotListSelected++;
        } else if ((pressedBits & 0x40) != 0 && selectedBefore != 0) {
            if (selectedBefore == TITLE_MENU_SLOT_LIST_SELECTED_SECOND_EXTRA_BUTTON) {
                mSlotListSelected = 2;
            } else {
                mSlotListSelected--;
            }
        }
    }
    StartStepTimerAndInputSound(stepBefore, mStep, selectedBefore, mSlotListSelected, 3);
}

void TitleMenu::SetSlotListEntryOffset(s32 entryOffset) {
    if (mIsBackEntry == 1) {
        mBackButtonOffset = entryOffset;
        return;
    }
    u8 entryIndex = mSlotListSelected;
    switch (entryIndex) {
        case 0:
        case 1:
        case 2:
            mSlotPanels[entryIndex].mOffsetX = entryOffset;
            mSlotPanels[entryIndex].mOffsetY = entryOffset;
            break;
        case 3:
            mFirstButtonOffset = entryOffset;
            break;
        case 4:
            mSecondButtonOffset = entryOffset;
            break;
    }
}

void TitleMenu::AdvanceSlotListEntryOffsetGrow() {
    if (mStepTimer == 0) {
        mStep = 4;
        mStepTimer = 3;
        return;
    }
    mStepTimer--;
    SetSlotListEntryOffset(3 - mStepTimer);
}

void TitleMenu::AdvanceSlotListEntryOffsetShrink() {
    if (mStepTimer == 0) {
        mStep = 5;
        if (mIsBackEntry == 1) {
            mStepTimer = 10;
        } else {
            switch (mSlotListSelected) {
                case 0:
                case 1:
                case 2:
                    mStepTimer = 68;
                    break;
                default:
                    mStepTimer = 10;
                    break;
            }
        }
        mBackButtonImageIndex = 0;
    } else {
        mStepTimer--;
        SetSlotListEntryOffset(mStepTimer);
    }
}

void TitleMenu::AdvanceSlotListOpenSelected() {
    if (mStepTimer == 0) {
        if (mIsBackEntry == 1) {
            mStep = 6;
            mSlideCounter = 0;
            mIsBackEntry = 0;
            mBackButtonImageIndex = 0;
            return;
        }
        switch (mSlotListSelected) {
            case 0:
            case 1:
            case 2:
                if (TryReadSlotSaveBlockIntoCounters(mSlotListSelected, 0, &gSaveCache) == 0) {
                    return;
                }
                if ((mSlotInfos[mSlotListSelected].mStatusBits & SLOT_SUMMARY_FLAG_WRITTEN) == 0) {
                    RequestObjectAndFadeOut(4, 1);
                } else {
                    RequestObjectAndFadeOut(GetObjectId9(mSlotListSelected), gSaveCache.mWorldIndex);
                }
                gScreenTransitionHolder.mScreenTransition.EnableMainScreenBothSlots();
                gScreenTransitionHolder.mScreenTransition.EnableSubScreenBothSlots();
                break;
            case TITLE_MENU_SLOT_LIST_SELECTED_FIRST_EXTRA_BUTTON:
                mStep = 7;
                mSlideCounter = 0;
                break;
            case TITLE_MENU_SLOT_LIST_SELECTED_SECOND_EXTRA_BUTTON:
                mStep = 7;
                mSlideCounter = 0;
                break;
        }
    } else {
        mStepTimer--;
    }
}

void TitleMenu::AdvanceSlotListSlideOutToMenu() {
    if (mSlideCounter < 16) {
        mSlideCounter++;
        s32 i = 0;
        s32 j = 0;
        for (; i < 3; i++) {
            mSlotPanels[i].mOffsetX = (mSlideCounter - j) * 320 / 12;
            j += 2;
            if (mSlotPanels[i].mOffsetX < 0) {
                mSlotPanels[i].mOffsetX = 0;
            }
        }
        mSlideOffset = (mSlideCounter << 6) / 12;
        mBackButtonSlideOffset = mSlideOffset;
        mMenuEntryOffset = mSlideOffset;
        s32 firstPositionY = -mSlideOffset;
        mTextPanel.mFirstPositionX = 0;
        mTextPanel.mFirstPositionY = firstPositionY;
    } else {
        mState = 0;
        mStep = 0;
    }
}

void TitleMenu::AdvanceSlotListSlideOutToExtra() {
    if (mSlideCounter < 12) {
        mSlideCounter++;
        mSlideOffset = (mSlideCounter << 6) / 12;
        mMenuEntryOffset = mSlideOffset;
        s32 firstPositionY = -mSlideOffset;
        mTextPanel.mFirstPositionX = 0;
        mTextPanel.mFirstPositionY = firstPositionY;
        return;
    }
    switch (mSlotListSelected) {
        case TITLE_MENU_SLOT_LIST_SELECTED_FIRST_EXTRA_BUTTON:
            mState = TITLE_MENU_STATE_SLOT_PAIR;
            mStep = 0;
            ResetSlotPair();
            break;
        case TITLE_MENU_SLOT_LIST_SELECTED_SECOND_EXTRA_BUTTON:
            mState = TITLE_MENU_STATE_SINGLE_SLOT;
            mStep = 0;
            ResetSingleSlot();
            break;
        default:
            mState = TITLE_MENU_STATE_SLOT_PAIR;
            mStep = 0;
            ResetSlotPair();
            break;
    }
}

inline TitleMenuFn TitleMenu::HandlerForGroup5(s32 use) {
    return use == HANDLER_ADVANCE_SLOT_PAIR_SLIDE_IN ? &TitleMenu::AdvanceSlotPairSlideIn
           : use == HANDLER_ADVANCE_SLOT_PAIR_SLIDE_THEN_SLOT_LIST ? &TitleMenu::AdvanceSlotPairSlideThenSlotList
           : use == HANDLER_ADVANCE_SLOT_PAIR_DECLINE_SLIDE_IN ? &TitleMenu::AdvanceSlotPairDeclineSlideIn
           : &TitleMenu::AdvanceSlotPairFirstSelectionInput;
}

s32 gIsShortNoInputLimit = 1;
void *gSecondRowFlagSourceEntries[2] = {gSecondRowValueOamEntry0, gSecondRowValueOamEntry1};
inline TitleMenuFn TitleMenu::GetAdvanceSlotPairBranchOnEntry() {
    return &TitleMenu::AdvanceSlotPairBranchOnEntry;
}

u8 gIsMenuSelectionConfirmed;
inline TitleMenuFn TitleMenu::GetAdvanceSlotPairEntryOffsetShrink() {
    return &TitleMenu::AdvanceSlotPairEntryOffsetShrink;
}

inline TitleSequenceFn TitleSequence::GetNopStateHandlerForState19() {
    return &TitleSequence::NopStateHandler;
}

inline TitleMenuFn TitleMenu::GetAdvanceSlotPairAcceptSlideOut() {
    return &TitleMenu::AdvanceSlotPairAcceptSlideOut;
}

void *gSlotStatusSourceEntries[3] = {gSlotStatusSourceEntry0, gSlotStatusSourceEntry1, gSlotStatusSourceEntry2};
inline TitleMenuFn TitleMenu::GetAdvanceSlotPairSecondSlideOut() {
    return &TitleMenu::AdvanceSlotPairSecondSlideOut;
}

s32 gFirstRowLevelEntryIndices[3] = {5, 3, 4};
inline TitleLogoPartFn TitleLogoPart::HandlerForGroup2(s32 use) {
    return use == HANDLER_NOP_STATE_HANDLER ? &TitleLogoPart::NopStateHandler : &TitleLogoPart::SecondStartRise;
}

TitleMenu *gTitleMenu;
inline TitleMenuFn TitleMenu::HandlerForGroup6(s32 use) {
    return use == HANDLER_ADVANCE_SINGLE_SLOT_SLIDE_OUT_TO_CHOICE ? &TitleMenu::AdvanceSingleSlotSlideOutToChoice
           : use == HANDLER_ADVANCE_SINGLE_SLOT_SLIDE_OUT_TO_SLOT_LIST ? &TitleMenu::AdvanceSingleSlotSlideOutToSlotList
           : use == HANDLER_ADVANCE_SINGLE_SLOT_BRANCH_ON_ENTRY ? &TitleMenu::AdvanceSingleSlotBranchOnEntry
           : use == HANDLER_ADVANCE_SINGLE_SLOT_ENTRY_OFFSET_SHRINK ? &TitleMenu::AdvanceSingleSlotEntryOffsetShrink
           : use == HANDLER_ADVANCE_SINGLE_SLOT_SELECTION_INPUT ? &TitleMenu::AdvanceSingleSlotSelectionInput
           : &TitleMenu::AdvanceSingleSlotEntryOffsetGrow;
}

TitleSequence *gTitleSequence;
inline TitleSequenceFn TitleSequence::GetEnterHaltStateAfterFrames() {
    return &TitleSequence::EnterHaltStateAfterFrames;
}

inline TitleMenuFn TitleMenu::HandlerForGroup7(s32 use) {
    return use == HANDLER_ADVANCE_SINGLE_SLOT_SLIDE_THEN_SLOT_LIST ? &TitleMenu::AdvanceSingleSlotSlideThenSlotList
           : use == HANDLER_ADVANCE_SINGLE_SLOT_ERASE_AFTER_TIMER ? &TitleMenu::AdvanceSingleSlotEraseAfterTimer
           : use == HANDLER_ADVANCE_SINGLE_SLOT_INPUT_SLIDE_IN ? &TitleMenu::AdvanceSingleSlotInputSlideIn
           : &TitleMenu::AdvanceSingleSlotChoiceInput;
}

inline TitleSequenceFn TitleSequence::HandlerForGroup1(s32 use) {
    return use == HANDLER_NOP_STATE_HANDLER_FOR_STATE6 ? &TitleSequence::NopStateHandler
                                                       : &TitleSequence::NopStateHandler;
}

void TitleMenu::AdvanceSlotPair() {
    static TitleMenuFn stepHandlers[21] = {
        GetResetSlotPair(),
        HandlerForGroup5(HANDLER_ADVANCE_SLOT_PAIR_SLIDE_IN),
        HandlerForGroup5(HANDLER_ADVANCE_SLOT_PAIR_FIRST_SELECTION_INPUT),
        HandlerForGroup4(HANDLER_ADVANCE_SLOT_PAIR_FIRST_SLIDE_OUT),
        HandlerForGroup4(HANDLER_ADVANCE_SLOT_PAIR_SECOND_SLIDE_IN),
        HandlerForGroup1(HANDLER_ADVANCE_SLOT_PAIR_SECOND_SELECTION_INPUT),
        HandlerForGroup5(HANDLER_ADVANCE_SLOT_PAIR_DECLINE_SLIDE_IN),
        HandlerForGroup12(HANDLER_ADVANCE_SLOT_PAIR_CHOICE_SLIDE_IN),
        HandlerForGroup1(HANDLER_ADVANCE_SLOT_PAIR_CHOICE_INPUT),
        HandlerForGroup13(HANDLER_ADVANCE_SLOT_PAIR_INDICATOR_SLIDE_IN),
        GetAdvanceSlotPairCopyAfterTimer(),
        HandlerForGroup5(HANDLER_ADVANCE_SLOT_PAIR_SLIDE_THEN_SLOT_LIST),
        HandlerForGroup13(HANDLER_ADVANCE_SLOT_PAIR_SLIDE_OUT_TO_SLOT_LIST),
        HandlerForGroup11(HANDLER_ADVANCE_SLOT_PAIR_ENTRY_OFFSET_GROW),
        GetAdvanceSlotPairEntryOffsetShrink(),
        GetAdvanceSlotPairBranchOnEntry(),
        GetAdvanceSlotPairCancelFirstSlideOut(),
        HandlerForGroup11(HANDLER_ADVANCE_SLOT_PAIR_CANCEL_SECOND_SLIDE_OUT),
        GetAdvanceSlotPairSecondSlideOut(),
        GetAdvanceSlotPairAcceptSlideOut(),
        GetAdvanceSlotPairDeclineSlideOut(),
    };
    (this->*stepHandlers[mStep])();
}

void TitleMenu::ResetSlotPair() {
    s32 i;
    s32 messageIndex;
    s32 panelIndex;

    mSlideOffset = 64;
    mMenuEntryOffset = 64;
    mSecondButtonOffset = 0;
    mFirstButtonOffset = 0;
    mBackButtonHidden = 0;
    mFirstConfirmed = 0;
    mChoiceVisible = 0;
    mSlideCounter = 12;
    mIndicatorVisible = 0;
    messageIndex = 1;
    mTextPanel.SetupSubCanvas(&messageIndex, 0, -mSlideOffset);
    for (i = 0; i < 3; i++) {
        if ((mSlotInfos[i].mStatusBits & SLOT_SUMMARY_FLAG_WRITTEN) != 0) {
            break;
        }
    }
    if (i == 3) {
        mSlotPairFirst = 0;
    } else {
        mSlotPairFirst = i;
    }
    for (panelIndex = 0; panelIndex < 3; panelIndex++) {
        mSlotPanelTargetY[panelIndex] = 0;
    }
    mStep = 1;
    mSlideCounter = 12;
}

void TitleMenu::AdvanceSlotPairSlideIn() {
    if (mSlideCounter == 0) {
        mStep = 2;
        mSlideOffset = 0;
    } else {
        mSlideCounter--;
        mSlideOffset = (mSlideCounter << 6) / 12;
    }
    s32 firstPositionY = -mSlideOffset;
    mTextPanel.mFirstPositionX = 0;
    mTextPanel.mFirstPositionY = firstPositionY;
}

void TitleMenu::AdvanceSlotPairFirstSelectionInput() {
    u8 stepBefore = mStep;
    u8 selectedBefore = mSlotPairFirst;
    s32 touchResult;
    s32 neighbour;
    u16 pressedBits;

    if (gTouchDown[0] != 0 && gTouchChanged[0] != 0 ? 1 : 0) {
        if (IsTouchInRect() == 1) {
            CancelSlotPairFirst();
        } else {
            touchResult = RectTableFindContaining(gRectTables[1], gTouchX[0], gTouchY[0]);
            switch (touchResult) {
                case 0:
                case 1:
                case 2:
                    if ((mSlotInfos[touchResult].mStatusBits & SLOT_SUMMARY_FLAG_WRITTEN) != 0) {
                        mSlotPairFirst = touchResult;
                        ConfirmSlotPairFirst();
                    }
                    break;
            }
        }
    } else if ((gParticipantInputBits[0].mPressedBits & 1) != 0) {
        ConfirmSlotPairFirst();
    } else if ((gParticipantInputBits[0].mPressedBits & DOWN_AND_PRESSED_BITS_B) != 0) {
        CancelSlotPairFirst();
    } else {
        pressedBits = gParticipantInputBits[gOwnParticipantInputIndex].mPressedBits;
        if ((pressedBits & 0x80) != 0 && selectedBefore < 2) {
            neighbour = selectedBefore + 1;
            if ((mSlotInfos[neighbour].mStatusBits & SLOT_SUMMARY_FLAG_WRITTEN) != 0) {
                mSlotPairFirst++;
            } else if (neighbour < 2) {
                if ((mSlotInfos[selectedBefore + 2].mStatusBits & SLOT_SUMMARY_FLAG_WRITTEN) != 0) {
                    mSlotPairFirst += 2;
                }
            }
        } else if ((pressedBits & 0x40) != 0 && selectedBefore != 0) {
            neighbour = selectedBefore - 1;
            if ((mSlotInfos[neighbour].mStatusBits & SLOT_SUMMARY_FLAG_WRITTEN) != 0) {
                mSlotPairFirst--;
            } else if (neighbour > 0) {
                if ((mSlotInfos[selectedBefore - 2].mStatusBits & SLOT_SUMMARY_FLAG_WRITTEN) != 0) {
                    mSlotPairFirst -= 2;
                }
            }
        }
    }
    StartStepTimerAndInputSound(stepBefore, mStep, selectedBefore, mSlotPairFirst, 3);
}

void TitleMenu::ConfirmSlotPairFirst() {
    mStep = 13;
    mEntryIndex = mSlotPairFirst;
    mStepTimer = 3;
    mFirstConfirmed = 1;
    mSlotPairSecond = 3;
}

void TitleMenu::CancelSlotPairFirst() {
    mStep = 13;
    mEntryIndex = TITLE_MENU_ENTRY_INDEX_BACK_BUTTON;
    mNextStep = 16;
    mStepTimer = 3;
    mIsBackEntry = 1;
    mBackButtonImageIndex = 1;
}

void TitleMenu::AdvanceSlotPairFirstSlideOut() {
    if (mSlideCounter < 12) {
        mSlideCounter++;
        mSlideOffset = (mSlideCounter << 6) / 12;
        s32 firstPositionY = -mSlideOffset;
        mTextPanel.mFirstPositionX = 0;
        mTextPanel.mFirstPositionY = firstPositionY;
    } else {
        mStep = 4;
        s32 messageIndex = 2;
        mTextPanel.SetupSubCanvas(&messageIndex, 0, -mSlideOffset);
        mSlideCounter = 12;
    }
}

void TitleMenu::AdvanceSlotPairSecondSlideIn() {
    if (mSlideCounter == 0) {
        mStep = 5;
        mSlideOffset = 0;
        for (s32 i = 0; i < 3; i++) {
            if (i != mSlotPairFirst) {
                mSlotPairSecond = i;
                break;
            }
        }
    } else {
        mSlideCounter--;
        mSlideOffset = (mSlideCounter << 6) / 12;
    }
    s32 firstPositionY = -mSlideOffset;
    mTextPanel.mFirstPositionX = 0;
    mTextPanel.mFirstPositionY = firstPositionY;
}

void TitleMenu::AdvanceSlotPairSecondSelectionInput() {
    u8 stepBefore = mStep;
    u8 selectedBefore = mSlotPairSecond;
    s32 touchResult;
    u16 pressedBits;

    if (gTouchDown[0] != 0 && gTouchChanged[0] != 0 ? 1 : 0) {
        if (IsTouchInRect() == 1) {
            CancelSlotPairSecond();
        } else {
            touchResult = RectTableFindContaining(gRectTables[1], gTouchX[0], gTouchY[0]);
            switch (touchResult) {
                case 1:
                case 2:
                    mSlotPairSecond = gOtherSlotsByFirstSlot[mSlotPairFirst][touchResult - 1];
                    ConfirmSlotPairSecond();
                    break;
            }
        }
    } else if ((gParticipantInputBits[0].mPressedBits & 1) != 0) {
        ConfirmSlotPairSecond();
    } else if ((gParticipantInputBits[0].mPressedBits & DOWN_AND_PRESSED_BITS_B) != 0) {
        CancelSlotPairSecond();
    } else {
        pressedBits = gParticipantInputBits[gOwnParticipantInputIndex].mPressedBits;
        if ((pressedBits & 0x80) != 0 && selectedBefore == gOtherSlotsByFirstSlot[mSlotPairFirst][0]) {
            mSlotPairSecond = gOtherSlotsByFirstSlot[mSlotPairFirst][1];
        } else if ((pressedBits & 0x40) != 0 && selectedBefore == gOtherSlotsByFirstSlot[mSlotPairFirst][1]) {
            mSlotPairSecond = gOtherSlotsByFirstSlot[mSlotPairFirst][0];
        }
    }
    StartStepTimerAndInputSound(stepBefore, mStep, selectedBefore, mSlotPairSecond, 3);
}

void TitleMenu::AdvanceSlotPairDeclineSlideIn() {
    if (mSlideCounter == 0) {
        mStep = 5;
        mSlideOffset = 0;
    } else {
        mSlideCounter--;
        mSlideOffset = (mSlideCounter << 6) / 12;
    }
    s32 firstPositionY = -mSlideOffset;
    mTextPanel.mFirstPositionX = 0;
    mTextPanel.mFirstPositionY = firstPositionY;
    mSlotPanels[mSlotPairOther].mOffsetX = mSlideCounter * 320 / 12;
    mBackButtonSlideOffset = mSlideOffset;
}

void TitleMenu::ConfirmSlotPairSecond() {
    for (s32 i = 0; i < 3; i++) {
        if (i != mSlotPairFirst && i != mSlotPairSecond) {
            mSlotPairOther = i;
        }
    }
    if ((mSlotInfos[mSlotPairSecond].mStatusBits & SLOT_SUMMARY_FLAG_WRITTEN) == 0) {
        gIsEndFadeBitsActionEnabled = 0;
        gSleepFlags |= 0x10;
    }
    mEntryIndex = mSlotPairSecond + 3;
    mStepTimer = 3;
    mStep = 13;
}

void TitleMenu::CancelSlotPairSecond() {
    mStep = 13;
    mEntryIndex = TITLE_MENU_ENTRY_INDEX_BACK_BUTTON;
    mNextStep = 17;
    mStepTimer = 3;
    mIsBackEntry = 1;
    mBackButtonImageIndex = 1;
}

void TitleMenu::AdvanceSlotPairChoiceSlideIn() {
    if (mSlideCounter == 0) {
        mStep = 8;
        mSlideOffset = 0;
    } else {
        mSlideCounter--;
        mSlideOffset = (mSlideCounter << 6) / 12;
    }
    s32 firstPositionY = -mSlideOffset;
    mTextPanel.mFirstPositionX = 0;
    mTextPanel.mFirstPositionY = firstPositionY;
    mMenuEntryOffset = mSlideOffset;
}

void TitleMenu::AdvanceSlotPairChoiceInput() {
    u8 stepBefore = mStep;
    u8 choiceBefore = mChoiceIndex;
    u16 pressedBits;

    if (gTouchDown[0] != 0 && gTouchChanged[0] != 0 ? 1 : 0) {
        switch (RectTableFindContaining(gRectTables[1], gTouchX[0], gTouchY[0])) {
            case 3:
                if (gTouchX[0] >= 40) {
                    AcceptSlotPairChoice();
                }
                break;
            case 4:
                if (gTouchX[0] <= 120) {
                    AcceptSlotPairChoice();
                } else if (gTouchX[0] >= 136) {
                    DeclineSlotPairChoice();
                }
                break;
            case 5:
                AcceptSlotPairChoice();
                break;
            case 6:
                DeclineSlotPairChoice();
                break;
        }
    } else if ((gParticipantInputBits[0].mPressedBits & 1) != 0) {
        if (choiceBefore == 0) {
            AcceptSlotPairChoice();
        } else {
            DeclineSlotPairChoice();
        }
    } else if ((gParticipantInputBits[0].mPressedBits & DOWN_AND_PRESSED_BITS_B) != 0) {
        DeclineSlotPairChoice();
    } else {
        pressedBits = gParticipantInputBits[gOwnParticipantInputIndex].mPressedBits;
        if ((pressedBits & 0x10) != 0 && choiceBefore == 0) {
            mChoiceIndex++;
        } else if ((pressedBits & 0x20) != 0 && choiceBefore == 1) {
            mChoiceIndex--;
        }
    }
    mStepTimer = 3;
    if (stepBefore != mStep) {
        return;
    }
    StartStepTimerAndInputSound(stepBefore, stepBefore, choiceBefore, mChoiceIndex, 3);
}

void TitleMenu::AcceptSlotPairChoice() {
    gIsEndFadeBitsActionEnabled = 0;
    gSleepFlags |= 0x10;
    mChoiceIndex = 0;
    mStep = 13;
    mEntryIndex = TITLE_MENU_ENTRY_INDEX_FIRST_BUTTON;
    mStepTimer = 3;
    StartSoundId(SE_SYS_DECIDE, NULL);
}

void TitleMenu::DeclineSlotPairChoice() {
    mChoiceIndex = 1;
    mStep = 13;
    mEntryIndex = TITLE_MENU_ENTRY_INDEX_SECOND_BUTTON;
    mStepTimer = 3;
    StartSoundId(SE_SYS_BACK, NULL);
}

void TitleMenu::AdvanceSlotPairIndicatorSlideIn() {
    if (mSlideCounter == 0) {
        mStep = 10;
        mSlideOffset = 0;
        mStepTimer = 120;
        mIndicatorVisible = 1;
        mIndicatorStopPending = 0;
    } else {
        mSlideCounter--;
        mSlideOffset = (mSlideCounter << 6) / 12;
    }
    s32 slideOffset = mSlideOffset;
    mTextPanel.mFirstPositionX = 0;
    mTextPanel.mFirstPositionY = -slideOffset;
}

void TitleMenu::AdvanceSlotPairCopyAfterTimer() {
    if (mStepTimer == 0) {
        if (TryReadSlotSaveBlockIntoCounters(mSlotPairFirst, 0, &gSaveCache) == 0) {
            RequestSaveResetSceneAndClearFlag(17);
            mStateUpdateStopped = 1;
        }
        if (TryWriteMarkedSlotSaveBlockWrapper(mSlotPairSecond, &gSaveCache) != 1) {
            RequestSaveResetSceneAndClearFlag(17);
            mStateUpdateStopped = 1;
        }
        if (gRequestedKind != 11) {
            mStep = 11;
            RefreshSlotInfos();
            if (gRequestedKind == 11) {
                RequestSaveResetSceneAndClearFlag(17);
                mStateUpdateStopped = 1;
            }
        }
        mSubCanvasSlideTimer = 24;
        gSleepFlags &= ~0x10;
        gIsEndFadeBitsActionEnabled = 1;
        StartSoundId(SE_SYS_FILE_COPY_END, NULL);
    } else {
        StartSoundIdUnlessRunning(SE_SYS_FILE_COPYING, NULL);
        mStepTimer = mStepTimer - 1;
    }
}

void TitleMenu::AdvanceSlotPairSlideThenSlotList() {
    if (mSubCanvasSlideTimer != 0) {
        mSubCanvasSlideTimer--;
        if (mSubCanvasSlideTimer > 12) {
            mSlideOffset = ((24 - mSubCanvasSlideTimer) << 6) / 12;
        } else {
            mSlideOffset = (mSubCanvasSlideTimer << 6) / 12;
        }
        if (mSubCanvasSlideTimer == 12) {
            s32 messageIndex = 5;
            mTextPanel.SetupSubCanvas(&messageIndex, 0, 0);
            mIndicatorStopPending = 1;
        }
        s32 firstPositionY = -mSlideOffset;
        mTextPanel.mFirstPositionX = 0;
        mTextPanel.mFirstPositionY = firstPositionY;
        return;
    }
    if ((gParticipantInputBits[gOwnParticipantInputIndex].mPressedBits & 1) != 0 ||
        (gTouchDown[0] != 0 && gTouchChanged[0] != 0 ? 1 : 0)) {
        mStep = 12;
        mIndicatorVisible = 0;
        mSlideCounter = 0;
        StartSoundId(SE_SYS_DECIDE, NULL);
    }
}

void TitleMenu::AdvanceSlotPairSlideOutToSlotList() {
    if (mSlideCounter < 14) {
        mSlideCounter++;
        mSlotPanels[mSlotPairFirst].mOffsetX = mSlideCounter * 320 / 12;
        if (mSlideCounter > 2) {
            mSlotPanels[mSlotPairSecond].mOffsetX = (mSlideCounter - 2) * 320 / 12;
        }
        mSlideOffset = (mSlideCounter << 6) / 12;
        mMenuEntryOffset = mSlideOffset;
        s32 firstPositionY = -mSlideOffset;
        mTextPanel.mFirstPositionX = 0;
        mTextPanel.mFirstPositionY = firstPositionY;
    } else {
        mChoiceVisible = 0;
        mState = TITLE_MENU_STATE_SLOT_LIST;
        mStep = 0;
        mSlotListSelected = 0;
        ResetSlotList();
    }
}

void TitleMenu::SetSlotPairEntryOffset(s32 entryOffset) {
    s32 entryIndex = mEntryIndex;
    switch (entryIndex) {
        case 0:
        case 1:
        case 2:
            mSlotPanels[entryIndex].mOffsetX = entryOffset;
            mSlotPanels[entryIndex].mOffsetY = entryOffset + mSlotPanelTargetY[entryIndex];
            break;
        case 3:
        case 4:
        case 5:
            entryIndex -= 3;
            mSlotPanels[entryIndex].mOffsetX = entryOffset;
            mSlotPanels[entryIndex].mOffsetY = entryOffset + mSlotPanelTargetY[entryIndex];
            break;
        case TITLE_MENU_ENTRY_INDEX_BACK_BUTTON:
            mBackButtonOffset = entryOffset;
            break;
        case TITLE_MENU_ENTRY_INDEX_FIRST_BUTTON:
            mFirstButtonOffset = entryOffset;
            break;
        case TITLE_MENU_ENTRY_INDEX_SECOND_BUTTON:
            mSecondButtonOffset = entryOffset;
            break;
    }
}

void TitleMenu::AdvanceSlotPairEntryOffsetGrow() {
    if (mStepTimer == 0) {
        mStep = 14;
        mStepTimer = 3;
        return;
    }
    mStepTimer--;
    SetSlotPairEntryOffset(3 - mStepTimer);
}

void TitleMenu::AdvanceSlotPairEntryOffsetShrink() {
    if (mStepTimer == 0) {
        mStep = 15;
        mStepTimer = 10;
        mBackButtonImageIndex = 0;
        return;
    }
    mStepTimer--;
    SetSlotPairEntryOffset(mStepTimer);
}

void TitleMenu::AdvanceSlotPairBranchOnEntry() {
    s32 i;

    if (mStepTimer == 0) {
        switch (mEntryIndex) {
            case TITLE_MENU_ENTRY_INDEX_BACK_BUTTON:
                mIsBackEntry = 0;
                mBackButtonImageIndex = 0;
                mStep = mNextStep;
                mSlideCounter = 0;
                if (mStep == 17) {
                    mFirstConfirmed = 0;
                    for (i = 0; i < 3; i++) {
                        if (mSlotPanelTargetY[i] != 0) {
                            mSlotPanels[i].mOffsetSpeedPerCall = mSlotPanelTargetY[i] / 12;
                            mSlotPanelTargetY[i] = 0;
                            if (mSlotPanels[i].mOffsetSpeedPerCall < 0) {
                                mSlotPanels[i].mOffsetSpeedPerCall = -mSlotPanels[i].mOffsetSpeedPerCall;
                            }
                        }
                    }
                }
                break;
            case 0:
            case 1:
            case 2:
                mStep = 3;
                mSlideCounter = 0;
                switch (mEntryIndex) {
                    case 1:
                        mSlotPanelTargetY[0] = 40;
                        mSlotPanels[0].mOffsetSpeedPerCall = 3;
                        mSlotPanelTargetY[1] = -40;
                        mSlotPanels[1].mOffsetSpeedPerCall = 3;
                        break;
                    case 2:
                        mSlotPanelTargetY[0] = 40;
                        mSlotPanels[0].mOffsetSpeedPerCall = 3;
                        mSlotPanelTargetY[1] = 40;
                        mSlotPanels[1].mOffsetSpeedPerCall = 3;
                        mSlotPanelTargetY[2] = -80;
                        mSlotPanels[2].mOffsetSpeedPerCall = 6;
                        break;
                }
                break;
            case 3:
            case 4:
            case 5:
                mStep = 18;
                mSlideCounter = 0;
                break;
            case TITLE_MENU_ENTRY_INDEX_FIRST_BUTTON:
                mStep = 19;
                mSlideCounter = 0;
                break;
            case TITLE_MENU_ENTRY_INDEX_SECOND_BUTTON:
                mStep = 20;
                mSlideCounter = 0;
                if (mSlotPairOther > mSlotPairSecond) {
                    mSlotPanelTargetY[mSlotPairSecond] -= 40;
                    mSlotPanels[mSlotPairSecond].mOffsetSpeedPerCall = 3;
                }
                break;
        }
    } else {
        mStepTimer--;
    }
}

void TitleMenu::AdvanceSlotPairCancelFirstSlideOut() {
    if (mSlideCounter < 12) {
        mSlideCounter++;
        mSlideOffset = (mSlideCounter << 6) / 12;
        mMenuEntryOffset = mSlideOffset;
        s32 firstPositionY = -mSlideOffset;
        mTextPanel.mFirstPositionX = 0;
        mTextPanel.mFirstPositionY = firstPositionY;
    } else {
        mState = TITLE_MENU_STATE_SLOT_LIST;
        mStep = 0;
        mIsSlotListReentered = 1;
        ResetSlotList();
    }
}

void TitleMenu::AdvanceSlotPairCancelSecondSlideOut() {
    if (mSlideCounter < 12) {
        mSlideCounter++;
        mSlideOffset = (mSlideCounter << 6) / 12;
        mMenuEntryOffset = mSlideOffset;
        s32 firstPositionY = -mSlideOffset;
        mTextPanel.mFirstPositionX = 0;
        mTextPanel.mFirstPositionY = firstPositionY;
    } else {
        mStep = 0;
        ResetSlotPair();
    }
}

void TitleMenu::AdvanceSlotPairSecondSlideOut() {
    if (mSlideCounter < 12) {
        mSlideCounter++;
        mSlideOffset = (mSlideCounter << 6) / 12;
        mBackButtonSlideOffset = mSlideOffset;
        s32 firstPositionY = -mSlideOffset;
        mTextPanel.mFirstPositionX = 0;
        mTextPanel.mFirstPositionY = firstPositionY;
        mSlotPanels[mSlotPairOther].mOffsetX = mSlideCounter * 320 / 12;
    } else {
        mBackButtonHidden = 1;
        mSlideCounter = 12;
        mSlideOffset = 64;
        if (mSlotPairOther > mSlotPairSecond) {
            mSlotPanelTargetY[mSlotPairSecond] += 40;
            mSlotPanels[mSlotPairSecond].mOffsetSpeedPerCall = 3;
        }
        if ((mSlotInfos[mSlotPairSecond].mStatusBits & SLOT_SUMMARY_FLAG_WRITTEN) != 0) {
            s32 messageIndex = 3;
            mTextPanel.SetupSubCanvas(&messageIndex, 0, -mSlideOffset);
            mStep = 7;
            mChoiceIndex = 1;
            mChoiceVisible = 1;
            mMenuEntryOffset = mSlideOffset;
        } else {
            s32 messageIndex = 4;
            mTextPanel.SetupSubCanvas(&messageIndex, 0, -mSlideOffset);
            mStep = 9;
        }
    }
}

void TitleMenu::AdvanceSlotPairAcceptSlideOut() {
    s32 messageIndex;

    if (mSlideCounter < 12) {
        mSlideCounter++;
        mSlideOffset = (mSlideCounter << 6) / 12;
        mMenuEntryOffset = mSlideOffset;
        s32 firstPositionY = -mSlideOffset;
        mTextPanel.mFirstPositionX = 0;
        mTextPanel.mFirstPositionY = firstPositionY;
    } else {
        mChoiceVisible = 0;
        messageIndex = 4;
        mTextPanel.SetupSubCanvas(&messageIndex, 0, -mSlideOffset);
        mStep = 9;
    }
}

void TitleMenu::AdvanceSlotPairDeclineSlideOut() {
    s32 messageIndex;

    if (mSlideCounter < 12) {
        mSlideCounter++;
        mSlideOffset = (mSlideCounter << 6) / 12;
        mMenuEntryOffset = mSlideOffset;
        s32 firstPositionY = -mSlideOffset;
        mTextPanel.mFirstPositionX = 0;
        mTextPanel.mFirstPositionY = firstPositionY;
    } else {
        mChoiceVisible = 0;
        mSlideOffset = 64;
        messageIndex = 2;
        mTextPanel.SetupSubCanvas(&messageIndex, 0, -mSlideOffset);
        mStep = 6;
        mBackButtonHidden = 0;
        mBackButtonSlideOffset = mSlideOffset;
    }
}

void TitleMenu::AdvanceSingleSlot() {
    static TitleMenuFn stepHandlers[14] = {
        HandlerForGroup11(HANDLER_RESET_SINGLE_SLOT),
        HandlerForGroup17(HANDLER_ADVANCE_SINGLE_SLOT_SLIDE_IN),
        HandlerForGroup6(HANDLER_ADVANCE_SINGLE_SLOT_SELECTION_INPUT),
        HandlerForGroup6(HANDLER_ADVANCE_SINGLE_SLOT_ENTRY_OFFSET_GROW),
        HandlerForGroup6(HANDLER_ADVANCE_SINGLE_SLOT_ENTRY_OFFSET_SHRINK),
        HandlerForGroup6(HANDLER_ADVANCE_SINGLE_SLOT_BRANCH_ON_ENTRY),
        HandlerForGroup6(HANDLER_ADVANCE_SINGLE_SLOT_SLIDE_OUT_TO_SLOT_LIST),
        HandlerForGroup6(HANDLER_ADVANCE_SINGLE_SLOT_SLIDE_OUT_TO_CHOICE),
        HandlerForGroup9(HANDLER_ADVANCE_SINGLE_SLOT_CHOICE_SLIDE_IN),
        HandlerForGroup17(HANDLER_ADVANCE_SINGLE_SLOT_SLIDE_OUT_TO_INPUT),
        HandlerForGroup7(HANDLER_ADVANCE_SINGLE_SLOT_INPUT_SLIDE_IN),
        HandlerForGroup7(HANDLER_ADVANCE_SINGLE_SLOT_CHOICE_INPUT),
        HandlerForGroup7(HANDLER_ADVANCE_SINGLE_SLOT_ERASE_AFTER_TIMER),
        HandlerForGroup7(HANDLER_ADVANCE_SINGLE_SLOT_SLIDE_THEN_SLOT_LIST),
    };
    (this->*stepHandlers[mStep])();
}

void TitleMenu::ResetSingleSlot() {
    s32 i;
    s32 messageIndex;

    mSlideOffset = 64;
    mMenuEntryOffset = 64;
    mSecondButtonOffset = 0;
    mFirstButtonOffset = 0;
    mBackButtonHidden = 0;
    mIsSingleSlotConfirmed = 0;
    mChoiceVisible = 0;
    messageIndex = 6;
    mTextPanel.SetupSubCanvas(&messageIndex, 0, -mSlideOffset);
    for (i = 0; i < 3; i++) {
        if ((mSlotInfos[i].mStatusBits & SLOT_SUMMARY_FLAG_WRITTEN) != 0) {
            break;
        }
    }
    if (i == 3) {
        mSingleSlotSelected = 0;
    } else {
        mSingleSlotSelected = i;
    }
    mStep = 1;
    mSlideCounter = 12;
}

void TitleMenu::AdvanceSingleSlotSlideIn() {
    if (mSlideCounter == 0) {
        mStep = 2;
        mSlideOffset = 0;
    } else {
        mSlideCounter--;
        mSlideOffset = (mSlideCounter << 6) / 12;
    }
    s32 firstPositionY = -mSlideOffset;
    mTextPanel.mFirstPositionX = 0;
    mTextPanel.mFirstPositionY = firstPositionY;
}

void TitleMenu::AdvanceSingleSlotSelectionInput() {
    u8 stepBefore = mStep;
    u8 selectedBefore = mSingleSlotSelected;
    s32 touchResult;
    s32 neighbour;
    u16 pressedBits;

    if (gTouchDown[0] != 0 && gTouchChanged[0] != 0 ? 1 : 0) {
        if (IsTouchInRect() == 1) {
            CancelSingleSlot();
        } else {
            touchResult = RectTableFindContaining(gRectTables[1], gTouchX[0], gTouchY[0]);
            switch (touchResult) {
                case 0:
                case 1:
                case 2:
                    if ((mSlotInfos[touchResult].mStatusBits & SLOT_SUMMARY_FLAG_WRITTEN) != 0) {
                        mSingleSlotSelected = touchResult;
                        ConfirmSingleSlot();
                    }
                    break;
            }
        }
    } else if ((gParticipantInputBits[0].mPressedBits & 1) != 0) {
        ConfirmSingleSlot();
    } else if ((gParticipantInputBits[0].mPressedBits & DOWN_AND_PRESSED_BITS_B) != 0) {
        CancelSingleSlot();
    } else {
        pressedBits = gParticipantInputBits[gOwnParticipantInputIndex].mPressedBits;
        if ((pressedBits & 0x80) != 0 && selectedBefore < 2) {
            neighbour = selectedBefore + 1;
            if ((mSlotInfos[neighbour].mStatusBits & SLOT_SUMMARY_FLAG_WRITTEN) != 0) {
                mSingleSlotSelected++;
            } else if (neighbour < 2) {
                if ((mSlotInfos[selectedBefore + 2].mStatusBits & SLOT_SUMMARY_FLAG_WRITTEN) != 0) {
                    mSingleSlotSelected += 2;
                }
            }
        } else if ((pressedBits & 0x40) != 0 && selectedBefore != 0) {
            neighbour = selectedBefore - 1;
            if ((mSlotInfos[neighbour].mStatusBits & SLOT_SUMMARY_FLAG_WRITTEN) != 0) {
                mSingleSlotSelected--;
            } else if (neighbour > 0) {
                if ((mSlotInfos[selectedBefore - 2].mStatusBits & SLOT_SUMMARY_FLAG_WRITTEN) != 0) {
                    mSingleSlotSelected -= 2;
                }
            }
        }
    }
    StartStepTimerAndInputSound(stepBefore, mStep, selectedBefore, mSingleSlotSelected, 3);
}

void TitleMenu::ConfirmSingleSlot() {
    mIsSingleSlotConfirmed = 1;
    mStep = 3;
    mStepTimer = 3;
    mSingleSlotEntryIndex = mSingleSlotSelected;
    mChoiceIndex = 1;
}

void TitleMenu::CancelSingleSlot() {
    mStep = 3;
    mSingleSlotEntryIndex = TITLE_MENU_SINGLE_SLOT_ENTRY_INDEX_BACK_BUTTON;
    mStepTimer = 3;
    mIsBackEntry = 1;
    mBackButtonImageIndex = 1;
}

void TitleMenu::AdvanceSingleSlotChoiceInput() {
    u8 stepBefore = mStep;
    u8 choiceBefore = mChoiceIndex;
    u16 pressedBits;

    if (gTouchDown[0] != 0 && gTouchChanged[0] != 0 ? 1 : 0) {
        switch (RectTableFindContaining(gRectTables[1], gTouchX[0], gTouchY[0])) {
            case 3:
                if (gTouchX[0] >= 40) {
                    AcceptSingleSlotChoice();
                }
                break;
            case 4:
                if (gTouchX[0] <= 120) {
                    AcceptSingleSlotChoice();
                } else if (gTouchX[0] >= 136) {
                    DeclineSingleSlotChoice();
                }
                break;
            case 5:
                AcceptSingleSlotChoice();
                break;
            case 6:
                DeclineSingleSlotChoice();
                break;
        }
    } else if ((gParticipantInputBits[0].mPressedBits & 1) != 0) {
        if (choiceBefore == 0) {
            AcceptSingleSlotChoice();
        } else {
            DeclineSingleSlotChoice();
        }
    } else if ((gParticipantInputBits[0].mPressedBits & DOWN_AND_PRESSED_BITS_B) != 0) {
        mChoiceIndex = 1;
        DeclineSingleSlotChoice();
        return;
    } else {
        pressedBits = gParticipantInputBits[gOwnParticipantInputIndex].mPressedBits;
        if ((pressedBits & 0x10) != 0 && choiceBefore == 0) {
            mChoiceIndex++;
        } else if ((pressedBits & 0x20) != 0 && choiceBefore == 1) {
            mChoiceIndex--;
        }
    }
    if (stepBefore != mStep) {
        return;
    }
    StartStepTimerAndInputSound(stepBefore, stepBefore, choiceBefore, mChoiceIndex, 120);
}

void TitleMenu::AcceptSingleSlotChoice() {
    mChoiceIndex = 0;
    gIsEndFadeBitsActionEnabled = 0;
    gSleepFlags |= 0x10;
    mStep = 3;
    mStepTimer = 3;
    mSingleSlotEntryIndex = TITLE_MENU_SINGLE_SLOT_ENTRY_INDEX_FIRST_BUTTON;
    mSubCanvasSlideTimer = 24;
    StartSoundId(SE_SYS_DECIDE, NULL);
}

void TitleMenu::DeclineSingleSlotChoice() {
    mChoiceIndex = 1;
    mStep = 3;
    mStepTimer = 3;
    mSingleSlotEntryIndex = TITLE_MENU_SINGLE_SLOT_ENTRY_INDEX_SECOND_BUTTON;
    StartSoundId(SE_SYS_BACK, NULL);
}

void TitleMenu::SetSingleSlotEntryOffset(s32 entryOffset) {
    u8 entryIndex = mSingleSlotEntryIndex;
    switch (entryIndex) {
        case 0:
        case 1:
        case 2:
            mSlotPanels[entryIndex].mOffsetX = entryOffset;
            mSlotPanels[entryIndex].mOffsetY = entryOffset;
            break;
        case TITLE_MENU_SINGLE_SLOT_ENTRY_INDEX_BACK_BUTTON:
            mBackButtonOffset = entryOffset;
            break;
        case TITLE_MENU_SINGLE_SLOT_ENTRY_INDEX_FIRST_BUTTON:
            mFirstButtonOffset = entryOffset;
            break;
        case TITLE_MENU_SINGLE_SLOT_ENTRY_INDEX_SECOND_BUTTON:
            mSecondButtonOffset = entryOffset;
            break;
    }
}

void TitleMenu::AdvanceSingleSlotSlideAndSound() {
    if (mSubCanvasSlideTimer != 0) {
        mSubCanvasSlideTimer--;
        if (mSubCanvasSlideTimer > 12) {
            mSlideOffset = ((24 - mSubCanvasSlideTimer) << 6) / 12;
            mMenuEntryOffset = mSlideOffset;
        } else {
            mSlideOffset = (mSubCanvasSlideTimer << 6) / 12;
        }
        if (mSubCanvasSlideTimer == 12) {
            s32 messageIndex = 8;
            mTextPanel.SetupSubCanvas(&messageIndex, 0, 0);
            mChoiceVisible = 0;
        }
        s32 firstPositionY = -mSlideOffset;
        mTextPanel.mFirstPositionX = 0;
        mTextPanel.mFirstPositionY = firstPositionY;
    }
    StartSoundIdUnlessRunning(SE_SYS_FILE_DELETING, NULL);
}

void TitleMenu::AdvanceSingleSlotEraseAfterTimer() {
    if (mStepTimer == 0) {
        if (TryResetAndWriteSlotSaveBlock(mSingleSlotSelected, &gSaveCache) == 0) {
            RequestSaveResetSceneAndClearFlag(16);
            mStateUpdateStopped = 1;
        }
        if (gRequestedKind != 11) {
            mStep = 13;
            RefreshSlotInfos();
            if (gRequestedKind == 11) {
                RequestSaveResetSceneAndClearFlag(16);
                mStateUpdateStopped = 1;
            }
        }
        mSubCanvasSlideTimer = 24;
        gSleepFlags &= ~0x10;
        gIsEndFadeBitsActionEnabled = 1;
        StartSoundId(SE_SYS_FILE_DELETE_END, NULL);
    } else {
        AdvanceSingleSlotSlideAndSound();
        mStepTimer = mStepTimer - 1;
    }
}

void TitleMenu::AdvanceSingleSlotSlideThenSlotList() {
    if (mSubCanvasSlideTimer != 0) {
        mSubCanvasSlideTimer--;
        if (mSubCanvasSlideTimer > 12) {
            mSlideOffset = ((24 - mSubCanvasSlideTimer) << 6) / 12;
        } else {
            mSlideOffset = (mSubCanvasSlideTimer << 6) / 12;
        }
        if (mSubCanvasSlideTimer == 12) {
            s32 messageIndex = 9;
            mTextPanel.SetupSubCanvas(&messageIndex, 0, 0);
        }
        s32 firstPositionY = -mSlideOffset;
        mTextPanel.mFirstPositionX = 0;
        mTextPanel.mFirstPositionY = firstPositionY;
        return;
    }
    if ((gParticipantInputBits[gOwnParticipantInputIndex].mPressedBits & 1) != 0 ||
        (gTouchDown[0] != 0 && gTouchChanged[0] != 0 ? 1 : 0)) {
        mStep = 6;
        mSlideCounter = 0;
        mSlotListSelected = 0;
        StartSoundId(SE_SYS_DECIDE, NULL);
    }
}

void TitleMenu::AdvanceSingleSlotEntryOffsetGrow() {
    if (mStepTimer == 0) {
        mStep = 4;
        mStepTimer = 3;
        return;
    }
    mStepTimer--;
    SetSingleSlotEntryOffset(3 - mStepTimer);
}

void TitleMenu::AdvanceSingleSlotEntryOffsetShrink() {
    if (mStepTimer == 0) {
        mStep = 5;
        mStepTimer = 10;
        mBackButtonImageIndex = 0;
        return;
    }
    mStepTimer--;
    SetSingleSlotEntryOffset(mStepTimer);
}

void TitleMenu::AdvanceSingleSlotBranchOnEntry() {
    if (mStepTimer == 0) {
        switch (mSingleSlotEntryIndex) {
            case TITLE_MENU_SINGLE_SLOT_ENTRY_INDEX_BACK_BUTTON:
                mIsBackEntry = 0;
                mBackButtonImageIndex = 0;
                mStep = 6;
                mSlideCounter = 0;
                break;
            case 0:
            case 1:
            case 2:
                mStep = 7;
                mSlideCounter = 0;
                break;
            case TITLE_MENU_SINGLE_SLOT_ENTRY_INDEX_FIRST_BUTTON:
                mStep = 12;
                mStepTimer = 120;
                break;
            case TITLE_MENU_SINGLE_SLOT_ENTRY_INDEX_SECOND_BUTTON:
                mStep = 9;
                mSlideCounter = 0;
                break;
        }
    } else {
        mStepTimer--;
    }
}

void TitleMenu::AdvanceSingleSlotSlideOutToSlotList() {
    if (mSlideCounter < 12) {
        mSlideCounter++;
        mSlideOffset = (mSlideCounter << 6) / 12;
        mMenuEntryOffset = mSlideOffset;
        s32 firstPositionY = -mSlideOffset;
        mTextPanel.mFirstPositionX = 0;
        mTextPanel.mFirstPositionY = firstPositionY;
    } else {
        mState = TITLE_MENU_STATE_SLOT_LIST;
        mStep = 0;
        mIsSlotListReentered = 1;
        ResetSlotList();
    }
}

void TitleMenu::AdvanceSingleSlotSlideOutToChoice() {
    if (mSlideCounter < 12) {
        mSlideCounter++;
        mSlideOffset = (mSlideCounter << 6) / 12;
        mBackButtonSlideOffset = mSlideOffset;
        mMenuEntryOffset = mSlideOffset;
        s32 firstPositionY = -mSlideOffset;
        mTextPanel.mFirstPositionX = 0;
        mTextPanel.mFirstPositionY = firstPositionY;
    } else {
        mBackButtonHidden = 1;
        mStep = 8;
        s32 messageIndex = 7;
        mTextPanel.SetupSubCanvas(&messageIndex, 0, -mSlideOffset);
        mSlideCounter = 12;
        mChoiceVisible = 1;
    }
}

void TitleMenu::AdvanceSingleSlotChoiceSlideIn() {
    if (mSlideCounter == 0) {
        mStep = 11;
        mSlideOffset = 0;
    } else {
        mSlideCounter--;
        mSlideOffset = (mSlideCounter << 6) / 12;
    }
    mMenuEntryOffset = mSlideOffset;
    s32 firstPositionY = -mSlideOffset;
    mTextPanel.mFirstPositionX = 0;
    mTextPanel.mFirstPositionY = firstPositionY;
}

void TitleMenu::AdvanceSingleSlotSlideOutToInput() {
    if (mSlideCounter < 12) {
        mSlideCounter++;
        mSlideOffset = (mSlideCounter << 6) / 12;
        mMenuEntryOffset = mSlideOffset;
        s32 firstPositionY = -mSlideOffset;
        mTextPanel.mFirstPositionX = 0;
        mTextPanel.mFirstPositionY = firstPositionY;
    } else {
        mBackButtonHidden = 0;
        mStep = 10;
        mIsSingleSlotConfirmed = 0;
        mChoiceVisible = 0;
        mMenuEntryOffset = mSlideOffset;
        s32 messageIndex = 6;
        mTextPanel.SetupSubCanvas(&messageIndex, 0, -mSlideOffset);
    }
}

void TitleMenu::AdvanceSingleSlotInputSlideIn() {
    if (mSlideCounter == 0) {
        mStep = 2;
        mSlideOffset = 0;
    } else {
        mSlideCounter--;
        mSlideOffset = (mSlideCounter << 6) / 12;
    }
    mBackButtonSlideOffset = mSlideOffset;
    s32 firstPositionY = -mSlideOffset;
    mTextPanel.mFirstPositionX = 0;
    mTextPanel.mFirstPositionY = firstPositionY;
}

inline TitleMenuFn TitleMenu::HandlerForGroup8(s32 use) {
    return use == HANDLER_ADVANCE_BUTTON_ROWS_SLIDE_OUT_TO_MENU ? &TitleMenu::AdvanceButtonRowsSlideOutToMenu
           : use == HANDLER_ADVANCE_BUTTON_ROWS_OFFSET_SHRINK ? &TitleMenu::AdvanceButtonRowsOffsetShrink
           : &TitleMenu::AdvanceButtonRowsHold;
}

inline TitleSequenceFn TitleSequence::GetStartLuigiMovingAfterFrames() {
    return &TitleSequence::StartLuigiMovingAfterFrames;
}

inline TitleMenuFn TitleMenu::GetAdvanceMenu() {
    return &TitleMenu::AdvanceMenu;
}

inline TitleSequenceFn TitleSequence::GetFadeOutOrMoveFirstCharacterLeftAfterFrames() {
    return &TitleSequence::FinishDemoOrContinueAfterFrames;
}

inline TitleMenuFn TitleMenu::GetAdvanceMenuHold() {
    return &TitleMenu::AdvanceMenuHold;
}

s32 gFirstRowButtonEntryIndices[2] = {14, 15};
inline TitleLogoPartFn TitleLogoPart::GetThirdStopAtLimit() {
    return &TitleLogoPart::ThirdStopAtLimit;
}

inline TitleMenuFn TitleMenu::HandlerForGroup9(s32 use) {
    return use == HANDLER_ADVANCE_MENU_SELECTION_INPUT ? &TitleMenu::AdvanceMenuSelectionInput
           : use == HANDLER_DRAW_SINGLE_SLOT ? &TitleMenu::DrawSingleSlot
           : &TitleMenu::AdvanceSingleSlotChoiceSlideIn;
}

inline TitleSequenceFn TitleSequence::GetMoveFirstCharacterRightAfterFrames() {
    return &TitleSequence::MoveFirstCharacterRightAfterFrames;
}

void TitleMenu::AdvanceButtonRows() {
    static TitleMenuFn stepHandlers[7] = {
        HandlerForGroup15(HANDLER_RESET_BUTTON_ROWS),
        HandlerForGroup10(HANDLER_ADVANCE_BUTTON_ROWS_SLIDE_IN),
        HandlerForGroup15(HANDLER_ADVANCE_BUTTON_ROWS_SELECTION_INPUT),
        HandlerForGroup10(HANDLER_ADVANCE_BUTTON_ROWS_OFFSET_GROW),
        HandlerForGroup8(HANDLER_ADVANCE_BUTTON_ROWS_OFFSET_SHRINK),
        HandlerForGroup8(HANDLER_ADVANCE_BUTTON_ROWS_HOLD),
        HandlerForGroup8(HANDLER_ADVANCE_BUTTON_ROWS_SLIDE_OUT_TO_MENU),
    };
    (this->*stepHandlers[mStep])();
}

void TitleMenu::ResetButtonRows() {
    void *rectsFileData = AcquireHeapFileInActiveSlots(FILE_UISTUDIO_UI_O_MENU_OPTION_D_BNBL, 0);
    SetSecondLayoutSet(NULL, (LayoutFile *) AcquireHeapFileInActiveSlots(FILE_UISTUDIO_UI_O_MENU_OPTION_D_BNCL, 0),
                       rectsFileData);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x10;
    LoadCompressedFileInto(FILE_UISTUDIO_UI_O_MENU_OPTION_O_D_NCG_BIN, SUB_OBJ_VRAM_PTR);
    LoadCompressedFileInto(FILE_UISTUDIO_D_2D_UI_O_MENU_OPTION_O_D_NCL_BIN, SUB_OBJ_PLTT_PTR);
    mStep = 1;
    mButtonRowsSelected = 0;
    mSlideCounter = 15;
    mSecondButtonOffset = 80;
    mFirstButtonOffset = 320;
    mLastEntrySlideOffsetY = 80;
    mButtonRowsOffset = 0;
}

void TitleMenu::AdvanceButtonRowsSlideIn() {
    if (mSlideCounter != 0) {
        mSlideCounter--;
    } else {
        mStep = 2;
        mSecondButtonOffset = 0;
    }
    if (mSlideCounter < 3) {
        mFirstButtonOffset = 0;
        mSecondButtonOffset = mSlideCounter * 80 / 3;
    } else {
        mFirstButtonOffset = (mSlideCounter - 3) * 320 / 12;
    }
    mLastEntrySlideOffsetY = (mFirstButtonOffset + mSecondButtonOffset) >> 2;
}

void TitleMenu::AdvanceButtonRowsSelectionInput() {
    s32 startSecondRowFlag;
    s32 startFirstRowLevel = mFirstRowLevel;
    u16 pressedBits;

    startSecondRowFlag = mSecondRowFlag;

    if (gTouchDown[0] != 0 && gTouchChanged[0] != 0 ? 1 : 0) {
        switch (RectTableFindContaining(gRectTables[1], gTouchX[0], gTouchY[0])) {
            case 0:
            case 3:
                mButtonRowsSelected = 0;
                if (mFirstRowLevel == 2) {
                    mFirstRowLevel = 0;
                } else {
                    mFirstRowLevel++;
                }
                StartSoundId(SE_SYS_CURSOR, NULL);
                break;
            case 2:
                mButtonRowsSelected = 0;
                if (mFirstRowLevel == 0) {
                    mFirstRowLevel = 2;
                } else {
                    mFirstRowLevel--;
                }
                StartSoundId(SE_SYS_CURSOR, NULL);
                break;
            case 1:
            case 4:
            case 5:
                mButtonRowsSelected = 1;
                mSecondRowFlag ^= 1;
                StartSoundId(SE_SYS_CURSOR, NULL);
                break;
            case 6:
                mButtonRowsSelected = 2;
                mStep = 3;
                mStepTimer = 3;
                StartSoundId(SE_SYS_DECIDE, NULL);
                break;
        }
    } else if (((gParticipantInputBits[0].mPressedBits & 1) != 0 && mButtonRowsSelected == 2) ||
               (gParticipantInputBits[0].mPressedBits & DOWN_AND_PRESSED_BITS_B) != 0) {
        mButtonRowsSelected = 2;
        mStep = 3;
        mStepTimer = 3;
        if ((gParticipantInputBits[0].mPressedBits & DOWN_AND_PRESSED_BITS_B) != 0) {
            StartSoundId(SE_SYS_BACK, NULL);
        } else {
            StartSoundId(SE_SYS_DECIDE, NULL);
        }
    } else {
        pressedBits = gParticipantInputBits[gOwnParticipantInputIndex].mPressedBits;
        if ((pressedBits & 0x80) != 0 || (pressedBits & 1) != 0) {
            if (mButtonRowsSelected < 2) {
                mButtonRowsSelected++;
                StartSoundId(SE_SYS_CURSOR, NULL);
            }
        } else if ((pressedBits & 0x40) != 0) {
            if (mButtonRowsSelected != 0) {
                mButtonRowsSelected--;
                StartSoundId(SE_SYS_CURSOR, NULL);
            }
        } else if ((pressedBits & 0x20) != 0) {
            if (mButtonRowsSelected == 0) {
                if (startFirstRowLevel == 0) {
                    mFirstRowLevel = 2;
                } else {
                    mFirstRowLevel--;
                }
            } else if (mButtonRowsSelected == 1) {
                mSecondRowFlag ^= 1;
            }
            if (mButtonRowsSelected != 2) {
                StartSoundId(SE_SYS_CURSOR, NULL);
            }
        } else if ((pressedBits & 0x10) != 0) {
            if (mButtonRowsSelected == 0) {
                if (startFirstRowLevel == 2) {
                    mFirstRowLevel = 0;
                } else {
                    mFirstRowLevel++;
                }
            } else if (mButtonRowsSelected == 1) {
                mSecondRowFlag ^= 1;
            }
            if (mButtonRowsSelected != 2) {
                StartSoundId(SE_SYS_CURSOR, NULL);
            }
        }
    }
    if (mFirstRowLevel != startFirstRowLevel) {
        SetCaptureOutputLevel(mFirstRowLevel);
    }
    if (mSecondRowFlag != startSecondRowFlag) {
        gButtonLayouts[0] = mSecondRowFlag;
        gSaveCache.mSlotIndexBlock.mButtonLayout = mSecondRowFlag;
    }
}

void TitleMenu::AdvanceButtonRowsOffsetGrow() {
    if (mStepTimer == 0) {
        mStep = 4;
        mStepTimer = 3;
    } else {
        mStepTimer--;
        mButtonRowsOffset = 3 - mStepTimer;
    }
}

void TitleMenu::AdvanceButtonRowsOffsetShrink() {
    if (mStepTimer == 0) {
        mStep = 5;
        mStepTimer = 10;
    } else {
        mStepTimer--;
        mButtonRowsOffset = mStepTimer;
    }
}

void TitleMenu::AdvanceButtonRowsHold() {
    if (mStepTimer != 0) {
        mStepTimer--;
        return;
    }
    mStep = 6;
    mSlideCounter = 0;
    mSecondButtonOffset = 0;
    mFirstButtonOffset = 0;
    mLastEntrySlideOffsetY = 0;
}

void TitleMenu::AdvanceButtonRowsSlideOutToMenu() {
    if (mSlideCounter < 15) {
        mSlideCounter++;
        mFirstButtonOffset = mSlideCounter * 320 / 12;
        if (mSlideCounter < 3) {
            mSecondButtonOffset = -mFirstButtonOffset;
        } else {
            mSecondButtonOffset = -80;
        }
        mLastEntrySlideOffsetY = (mFirstButtonOffset + mSecondButtonOffset) >> 2;
    } else {
        mState = 0;
        mStep = 0;
        if (TryWriteMarkedSlotIndexBlock(&gSaveCache.mSlotIndexBlock) == 0) {
            RequestSaveResetSceneAndClearFlag(15);
            mStateUpdateStopped = 1;
        }
    }
}

inline TitleSequenceFn TitleSequence::GetResetSceneAfterTransitionForState28() {
    return &TitleSequence::ResetSceneAfterTransition;
}

inline TitleMenuFn TitleMenu::HandlerForGroup10(s32 use) {
    return use == HANDLER_ADVANCE_BUTTON_ROWS_OFFSET_GROW ? &TitleMenu::AdvanceButtonRowsOffsetGrow
           : &TitleMenu::AdvanceButtonRowsSlideIn;
}

s32 gSecondRowFlagButtonEntryIndices[2][2] = {{10, 11}, {12, 13}};
inline TitleMenuFn TitleMenu::HandlerForGroup11(s32 use) {
    return use == HANDLER_ADVANCE_SLOT_PAIR_ENTRY_OFFSET_GROW ? &TitleMenu::AdvanceSlotPairEntryOffsetGrow
           : use == HANDLER_RESET_SINGLE_SLOT ? &TitleMenu::ResetSingleSlot
           : &TitleMenu::AdvanceSlotPairCancelSecondSlideOut;
}

void *gSlotPanelSourceEntries[3] = {gSlotPanelSourceEntry0, gSlotPanelSourceEntry1, gSlotPanelSourceEntry2};
inline TitleMenuFn TitleMenu::HandlerForGroup12(s32 use) {
    return use == HANDLER_ADVANCE_SLOT_LIST_SLIDE_IN ? &TitleMenu::AdvanceSlotListSlideIn
           : &TitleMenu::AdvanceSlotPairChoiceSlideIn;
}

inline TitleSequenceFn TitleSequence::GetNopStateHandlerForState21() {
    return &TitleSequence::NopStateHandler;
}

inline TitleLogoPartFn TitleLogoPart::GetThirdStopAtZeroAndSwitchTable() {
    return &TitleLogoPart::ThirdStopAtZeroAndSwitchTable;
}

inline TitleMenuFn TitleMenu::HandlerForGroup13(s32 use) {
    return use == HANDLER_ADVANCE_SLOT_PAIR_INDICATOR_SLIDE_IN ? &TitleMenu::AdvanceSlotPairIndicatorSlideIn
           : &TitleMenu::AdvanceSlotPairSlideOutToSlotList;
}

void *gSlotWorldSourceEntries[8] = {gSlotWorldSourceEntry0, gSlotWorldSourceEntry1, gSlotWorldSourceEntry2,
                                    gSlotWorldSourceEntry3, gSlotWorldSourceEntry4, gSlotWorldSourceEntry5,
                                    gSlotWorldSourceEntry6, gSlotWorldSourceEntry7};
inline TitleMenuFn TitleMenu::GetAdvanceSlotPairCancelFirstSlideOut() {
    return &TitleMenu::AdvanceSlotPairCancelFirstSlideOut;
}

s32 gMenuEntryOamEntryIndices[4] = {1, 2, 3, 4};
inline TitleMenuFn TitleMenu::HandlerForGroup14(s32 use) {
    return use == HANDLER_ADVANCE_SLOT_LIST ? &TitleMenu::AdvanceSlotList
           : &TitleMenu::DrawMenu;
}

inline TitleSequenceFn TitleSequence::HandlerForGroup2(s32 use) {
    return use == HANDLER_RESET_TO_LOGO_SCREEN_AFTER_TRANSITION ? &TitleSequence::ResetToLogoScreenAfterTransition
                                                                : &TitleSequence::ShowChildrenWhenReady;
}

TitleSequenceFn gStateHandlers[30] = {
    TitleSequence::HandlerForGroup2(HANDLER_SHOW_CHILDREN_WHEN_READY),
    TitleSequence::GetStartSoundAfterFrames(),
    TitleSequence::GetEnterHaltStateAfterFrames(),
    TitleSequence::HandlerForGroup3(HANDLER_LEAVE_HALT_STATE_AFTER_FRAMES),
    TitleSequence::HandlerForGroup3(HANDLER_ENABLE_WINDOW_AFTER_FRAMES),
    TitleSequence::HandlerForGroup3(HANDLER_ENTER_KOOPAJR_STATE_AFTER_FRAMES),
    TitleSequence::HandlerForGroup1(HANDLER_NOP_STATE_HANDLER_FOR_STATE6),
    TitleSequence::HandlerForGroup5(HANDLER_NOP_STATE_HANDLER_FOR_STATE7),
    TitleSequence::HandlerForGroup4(HANDLER_DISABLE_WINDOW_AFTER_FRAMES),
    TitleSequence::HandlerForGroup4(HANDLER_NOP_STATE_HANDLER_FOR_STATE9),
    TitleSequence::GetFadeOutOrMoveFirstCharacterLeftAfterFrames(),
    TitleSequence::GetStartLuigiMovingAfterFrames(),
    TitleSequence::GetNopStateHandlerForState12(),
    TitleSequence::HandlerForGroup6(HANDLER_NOP_STATE_HANDLER_FOR_STATE13),
    TitleSequence::HandlerForGroup6(HANDLER_NOP_STATE_HANDLER_FOR_STATE14),
    TitleSequence::GetMoveFirstCharacterRightAfterFrames(),
    TitleSequence::GetNopStateHandlerForState16(),
    TitleSequence::GetNopStateHandlerForState17(),
    TitleSequence::HandlerForGroup1(HANDLER_NOP_STATE_HANDLER_FOR_STATE18),
    TitleSequence::GetNopStateHandlerForState19(),
    TitleSequence::GetMoveLuigiRightAfterFrames(),
    TitleSequence::GetNopStateHandlerForState21(),
    TitleSequence::HandlerForGroup7(HANDLER_PUT_BACKGROUND_TWO_IN_FRONT_AFTER_FRAMES),
    TitleSequence::GetNopStateHandlerForState23(),
    TitleSequence::GetRequestTransitionAfterFrames(),
    TitleSequence::HandlerForGroup7(HANDLER_RESET_SCENE_AFTER_TRANSITION_FOR_STATE25),
    TitleSequence::HandlerForGroup2(HANDLER_RESET_TO_LOGO_SCREEN_AFTER_TRANSITION),
    TitleSequence::HandlerForGroup3(HANDLER_ADVANCE_NO_INPUT_FRAMES),
    TitleSequence::GetResetSceneAfterTransitionForState28(),
    TitleSequence::HandlerForGroup5(HANDLER_NOP_STATE_HANDLER_FOR_STATE29),
};
inline TitleSequenceFn TitleSequence::HandlerForGroup3(s32 use) {
    return use == HANDLER_ENTER_KOOPAJR_STATE_AFTER_FRAMES ? &TitleSequence::EnterKoopajrStateAfterFrames
           : use == HANDLER_ENABLE_WINDOW_AFTER_FRAMES     ? &TitleSequence::EnableWindowAfterFrames
           : use == HANDLER_ADVANCE_NO_INPUT_FRAMES        ? &TitleSequence::AdvanceNoInputFrames
                                                           : &TitleSequence::LeaveHaltStateAfterFrames;
}

inline TitleMenuFn TitleMenu::HandlerForGroup15(s32 use) {
    return use == HANDLER_RESET_BUTTON_ROWS ? &TitleMenu::ResetButtonRows
           : &TitleMenu::AdvanceButtonRowsSelectionInput;
}

inline TitleSequenceFn TitleSequence::HandlerForGroup4(s32 use) {
    return use == HANDLER_DISABLE_WINDOW_AFTER_FRAMES ? &TitleSequence::DisableWindowAfterFrames
                                                      : &TitleSequence::NopStateHandler;
}

void *gRowButtonSourceEntries[2] = {gRowPairOamEntry0, gRowPairOamEntry1};
s32 gSecondRowButtonEntryIndices[2] = {16, 17};
inline TitleLogoPartFn TitleLogoPart::GetThirdReverseAtLimit() {
    return &TitleLogoPart::ThirdReverseAtLimit;
}

inline TitleMenuFn TitleMenu::HandlerForGroup16(s32 use) {
    return use == HANDLER_DRAW_BUTTON_ROWS ? &TitleMenu::DrawButtonRows
           : &TitleMenu::AdvanceMenuEntryOffsetShrink;
}

inline TitleLogoPartFn TitleLogoPart::GetFirstNotifyAfterFrames() {
    return &TitleLogoPart::FirstNotifyAfterFrames;
}

inline TitleMenuFn TitleMenu::HandlerForGroup17(s32 use) {
    return use == HANDLER_ADVANCE_SINGLE_SLOT_SLIDE_OUT_TO_INPUT ? &TitleMenu::AdvanceSingleSlotSlideOutToInput
           : &TitleMenu::AdvanceSingleSlotSlideIn;
}

u16 gTitleMenuBgPaletteSource[2];
inline TitleLogoPartFn TitleLogoPart::HandlerForGroup3(s32 use) {
    return use == HANDLER_FIRST_START_SLIDE ? &TitleLogoPart::FirstStartSlide : &TitleLogoPart::SecondReverseAtLimit;
}

inline TitleMenuFn TitleMenu::GetAdvanceSlotPairCopyAfterTimer() {
    return &TitleMenu::AdvanceSlotPairCopyAfterTimer;
}

inline TitleSequenceFn TitleSequence::GetNopStateHandlerForState23() {
    return &TitleSequence::NopStateHandler;
}

void *gSecondRowFlagButtonSourceEntries[2] = {gSecondRowValuePairOamEntry0, gSecondRowValuePairOamEntry1};
inline TitleMenuFn TitleMenu::GetAdvanceSlotPairDeclineSlideOut() {
    return &TitleMenu::AdvanceSlotPairDeclineSlideOut;
}

inline TitleLogoPartFn TitleLogoPart::GetThirdStartRise() {
    return &TitleLogoPart::ThirdStartRise;
}

inline TitleSequenceFn TitleSequence::GetStartSoundAfterFrames() {
    return &TitleSequence::StartSoundAfterFrames;
}

inline TitleMenuFn TitleMenu::GetAdvanceMenuEntryOffsetGrow() {
    return &TitleMenu::AdvanceMenuEntryOffsetGrow;
}

inline TitleSequenceFn TitleSequence::HandlerForGroup5(s32 use) {
    return use == HANDLER_NOP_STATE_HANDLER_FOR_STATE29 ? &TitleSequence::NopStateHandler
                                                        : &TitleSequence::NopStateHandler;
}

void *gKindRecord4[2] = {CreateTitleMenu, (void *) 0xc0004};
inline TitleSequenceFn TitleSequence::HandlerForGroup6(s32 use) {
    return use == HANDLER_NOP_STATE_HANDLER_FOR_STATE13 ? &TitleSequence::NopStateHandler
                                                        : &TitleSequence::NopStateHandler;
}

inline TitleMenuFn TitleMenu::GetAdvanceMenuSlideOutAndOpenEntry() {
    return &TitleMenu::AdvanceMenuSlideOutAndOpenEntry;
}

inline TitleSequenceFn TitleSequence::HandlerForGroup7(s32 use) {
    return use == HANDLER_RESET_SCENE_AFTER_TRANSITION_FOR_STATE25 ? &TitleSequence::ResetSceneAfterTransition
                                                                   : &TitleSequence::PutBackgroundTwoInFrontAfterFrames;
}

s32 TitleMenu::DrawObject() {
    static TitleMenuFn stateHandlers[5] = {
        HandlerForGroup14(HANDLER_DRAW_MENU), HandlerForGroup1(HANDLER_DRAW_SLOT_LIST), HandlerForGroup4(HANDLER_DRAW_SLOT_PAIR), HandlerForGroup9(HANDLER_DRAW_SINGLE_SLOT), HandlerForGroup16(HANDLER_DRAW_BUTTON_ROWS),
    };
    (this->*stateHandlers[mState])();
    mTitleSequence.DrawEmitterManagersAndLogo();
    return 1;
}

void TitleMenu::DrawMenu() {
    s32 slideX;
    s32 i;
    s32 entryX;
    u8 entryImage;
    if (mStep == 0) {
        return;
    }
    AddSubOamEntriesAtEntryPos(0, gMenuSlidingSourceEntries, 0, 0, 0, 0, 0, NULL, 0, 0, -(mSlideCounter << 6) / 12);
    slideX = mSlideCounter * 250 / 12;
    i = 0;
    if (i < 4) {
        do {
            if (i == gMenuSelected) {
                entryX = slideX + mMenuEntries[i].mOffsetX - (mMenuEntryOffset << 1);
                if ((u8) (mStep + 253) <= 1) {
                    entryImage = 1;
                } else {
                    entryImage = 0;
                }
            } else {
                entryX = slideX + (mMenuEntries[i].mOffsetX + 24);
                entryImage = 2;
            }
            AddSubOamEntriesAtEntryPos(gMenuEntryOamEntryIndices[i], gMenuEntryOamSourceEntries[i], 0, entryImage, 0, 0,
                                       0, NULL, 0, entryX, -4);
            i++;
        } while (i < 4);
    }
}

void TitleMenu::DrawSlotList() {
    s32 i;

    if (mStep == 0) {
        return;
    }
    mTextPanel.Draw();
    for (i = 0; i <= 2; i++) {
        DrawSlotPanel(i, ComputeSlotPanelImage(i));
    }
    u8 extraButtonImage = ComputeFirstExtraButtonImage();
    AddSubOamEntriesAtEntryPos(21, gFirstExtraButtonSourceEntries, 0, extraButtonImage, 0, 0, 0, NULL, 0,
                               mFirstButtonOffset, mMenuEntryOffset + mFirstButtonOffset);
    extraButtonImage = ComputeSecondExtraButtonImage();
    AddSubOamEntriesAtEntryPos(22, gSecondExtraButtonSourceEntries, 0, extraButtonImage, 0, 0, 0, NULL, 0,
                               mSecondButtonOffset, mMenuEntryOffset + mSecondButtonOffset);
    DrawBackButton();
    DrawHeader(0);
}

void TitleMenu::DrawSlotPair() {
    s32 i;

    mTextPanel.Draw();
    for (i = 2; i >= 0; i--) {
        if (mSlotPanelTargetY[i] > mSlotPanels[i].mOffsetY) {
            mSlotPanels[i].mOffsetY += mSlotPanels[i].mOffsetSpeedPerCall;
            if (mSlotPanelTargetY[i] < mSlotPanels[i].mOffsetY) {
                mSlotPanels[i].mOffsetY = mSlotPanelTargetY[i];
                mSlotPanels[i].mOffsetSpeedPerCall = 0;
            }
        } else if (mSlotPanelTargetY[i] < mSlotPanels[i].mOffsetY) {
            mSlotPanels[i].mOffsetY -= mSlotPanels[i].mOffsetSpeedPerCall;
            if (mSlotPanelTargetY[i] > mSlotPanels[i].mOffsetY) {
                mSlotPanels[i].mOffsetY = mSlotPanelTargetY[i];
                mSlotPanels[i].mOffsetSpeedPerCall = 0;
            }
        }
        DrawSlotPanel(i, ComputeSlotPanelImage(i));
    }
    if (mChoiceVisible != 0) {
        u8 choiceButtonImage = ComputeChoiceButtonImage(0);
        AddSubOamEntriesAtEntryPos(23, gFirstChoiceButtonEntries, 0, choiceButtonImage, 0, 0, 0, NULL, 0,
                                   mFirstButtonOffset, mMenuEntryOffset + mFirstButtonOffset);
        choiceButtonImage = ComputeChoiceButtonImage(1);
        AddSubOamEntriesAtEntryPos(24, gSecondChoiceButtonEntries, 0, choiceButtonImage, 0, 0, 0, NULL, 0,
                                   mSecondButtonOffset, mMenuEntryOffset + mSecondButtonOffset);
    }
    if (mIndicatorVisible != 0) {
        if (mIndicatorStopPending != 0 && mIndicatorImageIndex == 0) {
            mIndicatorImageIndex = 0;
        } else if ((gElapsedFrames & 3) == 0) {
            if (mIndicatorImageIndex >= 5) {
                mIndicatorImageIndex = 0;
            } else {
                mIndicatorImageIndex++;
            }
        }
        AddSubOamEntriesAtEntryPos(20, gIndicatorSourceEntries, 0, mIndicatorImageIndex, 0, 0, 0, NULL, 0, 0, 0);
    }
    if (mStep == 11 && mSubCanvasSlideTimer == 0) {
        AddSubOamEntriesAtEntryPos(1, gSubCanvasSettledSourceEntries, 0, 0, 0, 0, 0, NULL, 0, 0, 0);
    }
    if (mBackButtonHidden == 0) {
        DrawBackButton();
    }
    DrawHeader(8);
}

void TitleMenu::DrawSingleSlot() {
    s32 i;

    mTextPanel.Draw();
    for (i = 0; i <= 2; i++) {
        DrawSlotPanel(i, ComputeSlotPanelImage(i));
    }
    if (mChoiceVisible != 0) {
        u8 choiceButtonImage = ComputeChoiceButtonImage(0);
        AddSubOamEntriesAtEntryPos(23, gFirstChoiceButtonEntries, 0, choiceButtonImage, 0, 0, 0, NULL, 0,
                                   mFirstButtonOffset, mMenuEntryOffset + mFirstButtonOffset);
        choiceButtonImage = ComputeChoiceButtonImage(1);
        AddSubOamEntriesAtEntryPos(24, gSecondChoiceButtonEntries, 0, choiceButtonImage, 0, 0, 0, NULL, 0,
                                   mSecondButtonOffset, mMenuEntryOffset + mSecondButtonOffset);
    }
    if (mStep == 13 && mSubCanvasSlideTimer == 0) {
        AddSubOamEntriesAtEntryPos(1, gSubCanvasSettledSourceEntries, 0, 0, 0, 0, 0, NULL, 0, 0, 0);
    }
    if (mBackButtonHidden == 0) {
        DrawBackButton();
    }
    DrawHeader(4);
}

void TitleMenu::DrawButtonRows() {
    s32 i;
    s32 touchedRectIndex;
    s32 buttonOffsetSum;
    s32 firstButtonOffset;
    s32 entryOffset;
    u8 entryImage;
    u8 rowImage;

    if (mStep == 0) {
        return;
    }
    touchedRectIndex = RectTableFindContaining(gRectTables[1], gTouchX[0], gTouchY[0]);
    rowImage = mButtonRowsSelected != 0;
    firstButtonOffset = mFirstButtonOffset;
    AddSubOamEntriesAtEntryPos(2, gFirstRowEntriesAtEntryPos2, 0, rowImage, 0, 0, 0, NULL, 0, firstButtonOffset, 0);
    AddSubOamEntriesAtEntryPos(gFirstRowLevelEntryIndices[mFirstRowLevel], gFirstRowLevelSourceEntries[mFirstRowLevel],
                               0, rowImage, 0, 0, 0, NULL, 0, firstButtonOffset, 0);
    AddSubOamEntriesAtEntryPos(0, gFirstRowEntriesAtEntryPos0, 0, rowImage, 0, 0, 0, NULL, 0, firstButtonOffset, 0);
    for (i = 0; i < 2; i++) {
        if ((i == 0 && touchedRectIndex == 2) || (i == 1 && touchedRectIndex == 3) ||
            (mButtonRowsSelected == 0 && ((i == 0 && (gParticipantInputBits[gOwnParticipantInputIndex].mDownBits &
                                                      DOWN_AND_PRESSED_BITS_LEFT) != 0) ||
                                          (i == 1 && (gParticipantInputBits[gOwnParticipantInputIndex].mDownBits &
                                                      DOWN_AND_PRESSED_BITS_RIGHT) != 0)))) {
            entryImage = 1;
        } else if (mButtonRowsSelected == 0) {
            entryImage = 0;
        } else {
            entryImage = 2;
        }
        AddSubOamEntriesAtEntryPos(gFirstRowButtonEntryIndices[i], gRowButtonSourceEntries[i], 0, entryImage, 0, 0, 0,
                                   NULL, 0, firstButtonOffset, 0);
    }
    buttonOffsetSum = mFirstButtonOffset + mSecondButtonOffset;
    if (mSecondRowFlag == 1) {
        if (mButtonRowsSelected == 1) {
            entryImage = 0xfd;
        } else {
            entryImage = 0xff;
        }
    } else {
        if (mButtonRowsSelected == 1) {
            entryImage = 0xfe;
        } else {
            entryImage = 0;
        }
    }
    AddSubOamEntriesAtEntryPos(9, gSecondRowEntriesAtEntryPos9, 0, entryImage, 0, 0, 0, NULL, 0, buttonOffsetSum, 0);
    rowImage = mButtonRowsSelected != 1;
    AddSubOamEntriesAtEntryPos(6, gSecondRowEntriesAtEntryPos6, 0, rowImage, 0, 0, 0, NULL, 0, buttonOffsetSum, 0);
    for (i = 0; i < 2; i++) {
        AddSubOamEntriesAtEntryPos(gSecondRowFlagButtonEntryIndices[mSecondRowFlag][i],
                                   gSecondRowFlagButtonSourceEntries[i], 0, rowImage, 0, 0, 0, NULL, 0, buttonOffsetSum,
                                   0);
    }
    AddSubOamEntriesAtEntryPos(gSecondRowFlagEntryIndices[mSecondRowFlag], gSecondRowFlagSourceEntries[mSecondRowFlag],
                               0, rowImage, 0, 0, 0, NULL, 0, buttonOffsetSum, 0);
    AddSubOamEntriesAtEntryPos(1, gSecondRowEntriesAtEntryPos1, 0, rowImage, 0, 0, 0, NULL, 0, buttonOffsetSum, 0);
    for (i = 0; i < 2; i++) {
        if ((i == 0 && touchedRectIndex == 4) || (i == 1 && touchedRectIndex == 5) ||
            (mButtonRowsSelected == 1 && ((i == 0 && (gParticipantInputBits[gOwnParticipantInputIndex].mDownBits &
                                                      DOWN_AND_PRESSED_BITS_LEFT) != 0) ||
                                          (i == 1 && (gParticipantInputBits[gOwnParticipantInputIndex].mDownBits &
                                                      DOWN_AND_PRESSED_BITS_RIGHT) != 0)))) {
            entryImage = 1;
        } else if (mButtonRowsSelected == 1) {
            entryImage = 0;
        } else {
            entryImage = 2;
        }
        AddSubOamEntriesAtEntryPos(gSecondRowButtonEntryIndices[i], gRowButtonSourceEntries[i], 0, entryImage, 0, 0, 0,
                                   NULL, 0, buttonOffsetSum, 0);
    }
    entryOffset = mButtonRowsOffset;
    if (mButtonRowsSelected == 2) {
        if ((u8) (mStep + 253) <= 1) {
            entryImage = 2;
        } else {
            entryImage = 0;
        }
    } else {
        entryImage = 1;
    }
    AddSubOamEntriesAtEntryPos(0x12, gThirdRowEntries, 0, entryImage, 0, 0, 0, NULL, 0, entryOffset,
                               mLastEntrySlideOffsetY + entryOffset);
}

void TitleMenu::DrawSlotPanel(s32 panelIndex, u8 panelImage) {
    AddSubOamEntriesAtEntryPos(panelIndex + 5, gSlotPanelSourceEntries[panelIndex], 0, panelImage, 0, 0, 0, NULL, 0,
                               mSlotPanels[panelIndex].mOffsetX, mSlotPanels[panelIndex].mOffsetY);
    SlotSummary *slotInfo = &mSlotInfos[panelIndex];
    if ((mSlotInfos[panelIndex].mStatusBits & SLOT_SUMMARY_FLAG_WRITTEN) == 0) {
        AddSubOamEntriesAtEntryPos(panelIndex + 8, gSlotPanelUnwrittenSourceEntries, 0, panelImage, 0, 0, 0, NULL, 0,
                                   mSlotPanels[panelIndex].mOffsetX, mSlotPanels[panelIndex].mOffsetY);
    } else {
        AddSubOamEntriesAtEntryPos(panelIndex + 11, gSlotPanelWrittenSourceEntries, 0, panelImage, 0, 0, 0, NULL, 0,
                                   mSlotPanels[panelIndex].mOffsetX, mSlotPanels[panelIndex].mOffsetY);
        AddSubOamEntriesAtEntryPos(panelIndex + 14, gSlotWorldSourceEntries[mSlotInfos[panelIndex].mWorldIndex], 0,
                                   panelImage, 0, 0, 0, NULL, 0, mSlotPanels[panelIndex].mOffsetX,
                                   mSlotPanels[panelIndex].mOffsetY);
    }
    AddSubOamEntriesAtEntryPos(panelIndex + 2, gSlotPanelAlwaysSourceEntries, 0, panelImage, 0, 0, 0, NULL, 0,
                               mSlotPanels[panelIndex].mOffsetX, mSlotPanels[panelIndex].mOffsetY);
    s32 statusBits = slotInfo->mStatusBits;
    s32 highestStatusBit = 0;
    if (statusBits & 4) {
        highestStatusBit = 1;
    }
    if (statusBits & 8) {
        highestStatusBit = 2;
    }
    if (statusBits & 16) {
        highestStatusBit = 3;
    }
    if (highestStatusBit == 0) {
        return;
    }
    AddSubOamEntriesAtEntryPos(panelIndex + 17, gSlotStatusSourceEntries[highestStatusBit - 1], 0, 0, 0, 0, 0, NULL, 0,
                               mSlotPanels[panelIndex].mOffsetX, mSlotPanels[panelIndex].mOffsetY);
}

void TitleMenu::DrawBackButton() {
    u8 backButtonImage;
    if (mBackButtonImageIndex == 1) {
        backButtonImage = 1;
    } else {
        backButtonImage = 0;
    }
    AddSubOamEntriesWithScale(gBackButtonSourceEntries, mBackButtonOffset + 0xef,
                              mBackButtonSlideOffset + 0xaf + mBackButtonOffset, 16, backButtonImage, 0, NULL, 0, NULL,
                              0);
}

void TitleMenu::DrawHeader(u8 headerImage) {
    AddSubOamEntriesWithScale(gHeaderSourceEntries, 128, 16 - mSlideOffset, 16, headerImage, 0, NULL, 0, NULL, 0);
}

u8 TitleMenu::ComputeSlotPanelImage(s32 panelIndex) {
    switch (mState) {
        case TITLE_MENU_STATE_SLOT_LIST:
            if (panelIndex == mSlotListSelected) {
                if (mStep == 6 && mIsBackEntry == 0) {
                    return 1;
                }
                return 0;
            }
            return 2;
        case TITLE_MENU_STATE_SLOT_PAIR:
            if (mFirstConfirmed != 0) {
                if (panelIndex == mSlotPairFirst) {
                    return 11;
                }
                if (panelIndex == mSlotPairSecond) {
                    return 0;
                }
                return 2;
            }
            if (panelIndex == mSlotPairFirst) {
                return 0;
            }
            if ((mSlotInfos[panelIndex].mStatusBits & SLOT_SUMMARY_FLAG_WRITTEN) == 0) {
                return 12;
            }
            return 2;
        case TITLE_MENU_STATE_SINGLE_SLOT:
            if (mIsSingleSlotConfirmed != 0) {
                if (panelIndex == mSingleSlotSelected) {
                    return 7;
                }
                return 12;
            }
            if (panelIndex == mSingleSlotSelected) {
                return 0;
            }
            if ((mSlotInfos[panelIndex].mStatusBits & SLOT_SUMMARY_FLAG_WRITTEN) == 0) {
                return 12;
            }
            return 2;
    }
}

u8 TitleMenu::ComputeFirstExtraButtonImage() {
    switch (mState) {
        case TITLE_MENU_STATE_SLOT_LIST:
            if (IsAnySlotInUse() == 0) {
                return 4;
            }
            if (mSlotListSelected == TITLE_MENU_SLOT_LIST_SELECTED_FIRST_EXTRA_BUTTON) {
                if (mStep == 6 && mIsBackEntry == 0) {
                    return 1;
                }
                return 0;
            }
            return 2;
        case TITLE_MENU_STATE_SLOT_PAIR:
            break;
        case TITLE_MENU_STATE_SINGLE_SLOT:
            break;
    }
}

u8 TitleMenu::ComputeSecondExtraButtonImage() {
    switch (mState) {
        case TITLE_MENU_STATE_SLOT_LIST:
            if (IsAnySlotInUse() == 0) {
                return 8;
            }
            if (mSlotListSelected == TITLE_MENU_SLOT_LIST_SELECTED_SECOND_EXTRA_BUTTON) {
                if (mStep == 6 && mIsBackEntry == 0) {
                    return 1;
                }
                return 0;
            }
            return 2;
        case TITLE_MENU_STATE_SLOT_PAIR:
            break;
        case TITLE_MENU_STATE_SINGLE_SLOT:
            break;
    }
}

u8 TitleMenu::ComputeChoiceButtonImage(s32 choiceIndex) {
    switch (mState) {
        case TITLE_MENU_STATE_SLOT_LIST:
            break;
        case TITLE_MENU_STATE_SLOT_PAIR:
            if (choiceIndex == mChoiceIndex) {
                return 4;
            }
            return 6;
        case TITLE_MENU_STATE_SINGLE_SLOT:
            if (choiceIndex == mChoiceIndex) {
                return 0;
            }
            return 2;
    }
}

void TitleMenu::StartStepTimerAndInputSound(s32 stepBefore, s32 stepCompared, s32 selectedBefore, u8 selectedNow,
                                            s8 timerStart) {
    if (stepCompared != stepBefore) {
        mStepTimer = timerStart;
        if (mIsBackEntry != 0) {
            StartSoundId(SE_SYS_BACK, NULL);
        } else {
            StartSoundId(SE_SYS_DECIDE, NULL);
        }
    } else if (selectedNow != selectedBefore) {
        StartSoundId(SE_SYS_CURSOR, NULL);
    }
}

void TitleMenu::RefreshSlotInfos() {
    RefreshSlotSummaries(mSlotInfos);
}

void TitleMenu::ClearRecordArrays() {
    for (s32 i = 0; i < 3; i++) {
        mSlotPanels[i].mOffsetX = 0;
        mSlotPanels[i].mOffsetY = 0;
        mSlotPanels[i].mUnk_08 = 0;
        mSlotPanels[i].mOffsetSpeedPerCall = 0;
    }
    for (s32 j = 0; j < 2; j++) {
        mUnk_124[j].mOffsetX = 0;
        mUnk_124[j].mOffsetY = 0;
        mUnk_124[j].mUnk_08 = 0;
        mUnk_124[j].mOffsetSpeedPerCall = 0;
        mUnk_144[j].mOffsetX = 0;
        mUnk_144[j].mOffsetY = 0;
        mUnk_144[j].mUnk_08 = 0;
        mUnk_144[j].mOffsetSpeedPerCall = 0;
    }
}

BOOL TitleMenu::IsTouchInRect() {
    TouchRectTable touchRectTable = gTouchRects;
    return GetTouchRectIdAtPoint(touchRectTable.mRects, gTouchX[0], gTouchY[0]) != -1;
}

BOOL TitleMenu::IsAnySlotInUse() {
    for (s32 i = 0; i < 3; i++) {
        if ((mSlotInfos[i].mStatusBits & SLOT_SUMMARY_FLAG_WRITTEN) != 0) {
            return TRUE;
        }
    }
    return FALSE;
}

TitleSequence::TitleSequence() {}

TitleSequence::~TitleSequence() {
    gBgScrollModeBits = 0;
    gBgAffineMatrices[2] = NULL;
    gBgAffineMatrices[3] = NULL;
}

void TitleSequence::InitVramLoadFilesAndEnterState(TitleMenu *titleMenu) {
    mWindowSwitch.Init();
    gTitleMenu = titleMenu;
    gTitleSequence = this;
    gIrqTitleSequence = this;
    gZoom[0] = 0x1000;
    gViewLeft[0] = 0;
    gViewTop[0] = 0;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x20e | 0x20e;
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
    GX_SetBankForTexPltt(16);
    GX_SetBankForOBJ(1);
    GX_SetBankForBGExtPltt(64);
    GX_SetBankForOBJExtPltt(32);
    reg_G2_BG0CNT &= ~0x40;
    reg_G2_BG1CNT &= ~0x40;
    reg_G2_BG2CNT &= ~0x40;
    reg_G2_BG3CNT &= ~0x40;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x300010 | 0x200010;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x400060 | 0x20;
    NNS_GfdInitFrmTexVramManager(2, 1);
    NNS_GfdInitFrmPlttVramManager(0x10000, 1);
    GX_SetGraphicsMode(1, 5, 1);
    reg_GX_POWCNT |= 0x8000;
    GX_LoadBGPltt(gTitleMenuBgPaletteSource, 0, 2);
    gDispcntLayerBits = 31;
    mFirstCharacterIndex = 0;
    if (gTitleMenu->mCreationParam != 0) {
        mFirstCharacterIndex = gCharacterIndex;
    }
    mBackgroundPriority.ResetPriorities();
    LoadObjFileTablesAndPalette();
    LoadBgGraphics();
    LoadFilesAndInitEmitterManagers();
    mLogo.LoadMenuTitleLogoUBncl();
    SetLightAndMaterialFromTable(0);
    gCameraObject = (CameraPose *) CreateChildOrNullIfEndRequested(PROCESS_KIND_ORTHOGRAPHIC_CAMERA, gTitleMenu, 0, 0);
    CreateChildren();
    mScrollingBackground.InitBuffersAndLoadCastleNcg();
    mAlternateSequence = 0;
    if (gTitleMenu->mCreationParam == 0) {
        ResetToLogoScreen();
    } else {
        ResetAndEnterHiddenState();
    }
    AdvanceScroll();
}

void ScrollingBackground::InitBuffersAndLoadCastleNcg() {
    if (mFirstLineBuffer == NULL) {
        mFirstLineBuffer = AllocBufferFromCurrentHeap(0x180);
    }
    if (mSecondLineBuffer == NULL) {
        mSecondLineBuffer = AllocBufferFromCurrentHeap(0x180);
    }
    if (mTileData == NULL) {
        mTileData = AllocBufferFromCurrentHeap(0x2000);
        LoadCompressedFileInto(FILE_BG_NCG_D_2D_TEN_I_DEMO_CASTLE_NCG_BIN, mTileData);
    }
    SetIrqWriteScrollHandler();
}

void ScrollingBackground::Advance() {
    mFirstScrollPosition += 0x400;
    mSecondScrollPosition += 0x200;
    UpdateScrollLines();
    mImageShownFrames++;
    if (mImageShownFrames >= 6) {
        mImageIndex++;
        if (mImageIndex >= 4) {
            mImageIndex = 0;
        }
        mImageShownFrames = 0;
    }
}

void ScrollingBackground::Reset() {
    mBufferIndex = 0;
    mFirstScrollPosition = 0;
    mSecondScrollPosition = 0;
    mImageShownFrames = 0;
    mImageIndex = 0;
    UpdateScrollLines();
    UpdateScrollLines();
}

void ScrollingBackground::StopDmaAndFreeBuffers() {
    if (mBufferIndex != 0) {
        if (MI_IsDmaBusy(1) == 1) {
            MI_StopDma(1);
        }
        SetIrqWakeThreadsHandler();
        mBufferIndex = 0;
    }
    if (mFirstLineBuffer != NULL) {
        func_0204c0ac(mFirstLineBuffer);
        mFirstLineBuffer = NULL;
    }
    if (mSecondLineBuffer != NULL) {
        func_0204c0ac(mSecondLineBuffer);
        mSecondLineBuffer = NULL;
    }
    if (mTileData != NULL) {
        func_0204c0ac(mTileData);
        mTileData = NULL;
    }
}

void ScrollingBackground::UpdateScrollLines() {
    s32 i;
    u16 *linePtr = (u16 *) (mBufferIndex == 1 ? mFirstLineBuffer : mSecondLineBuffer);
    s32 scaledScroll = gTitleSequence->mScrollOffset * 0x333;
    s32 firstScrollPosition = mFirstScrollPosition + (scaledScroll >> 12);
    s32 secondScrollPosition = mSecondScrollPosition + (scaledScroll >> 12);
    u16 firstBandValue = (firstScrollPosition >> 12) & 0xff;
    u16 secondBandValue = (secondScrollPosition >> 12) & 0xff;
    u16 thirdBandValue = (scaledScroll >> 24) & 0xff;
    gBgScrollBaseX[1] = firstScrollPosition;
    gBgScrollBaseY[1] = 0x120000;
    for (i = 0; i < 63; i++) {
        *linePtr++ = firstBandValue;
    }
    for (; i < 95; i++) {
        *linePtr++ = secondBandValue;
    }
    for (; i < 192; i++) {
        *linePtr++ = thirdBandValue;
    }
    mBufferIndex++;
    if (mBufferIndex >= 3) {
        mBufferIndex = 1;
    }
}

void ScrollingBackground::WriteScrollAndTileData() {
    if (mBufferIndex == 0) {
        if (MI_IsDmaBusy(1) == 1) {
            MI_StopDma(1);
        }
    } else {
        MI_StopDma(1);
        WaitAndStartDmaTransfer(1, mBufferIndex == 1 ? mSecondLineBuffer : mFirstLineBuffer, (void *) &reg_G2_BG1OFS,
                                2);
    }
    u8 *characterMemory = BG3_CHAR_U8();
    u8 *tileFramePtr = (u8 *) mTileData + gTileImageByteOffsets[mImageIndex];
    MIi_CpuCopy16(tileFramePtr, characterMemory + 0x4000, 0x800);
    MIi_CpuCopy16(tileFramePtr + 0x400, characterMemory + 0x4800, 0x800);
}

void TitleSequence::LoadBgGraphics() {
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x38000000) | 0x8000000;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x7000000;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0xf888;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0xb000;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0xb408;
    LoadCompressedFileInto(FILE_BG_NCG_D_2D_I_M_BACK_DEMO_CASTLE_NCG_BIN, BG1_CHAR_U8() + 0x9000);
    LoadCompressedFileInto(FILE_BG_NCG_D_2D_I_M_TIKEI_DEMO_CASTLE_NCG_BIN, BG2_CHAR_U8() + 0x3000);
    LoadCompressedFileInto(FILE_BG_NCG_D_2D_I_M_FREE_DEMO_CASTLE_NCG_BIN, BG3_CHAR_U8() + 0x4000);
    u8 *backgroundTwoScreenPtr = BG2_SCR_U8();
    LoadCompressedFileInto(FILE_BG_NCL_D_2D_I_M_BACK_DEMO_CASTLE_NCL_BIN, backgroundTwoScreenPtr + 0x1400);
    LoadCompressedFileInto(FILE_BG_NCL_D_2D_I_M_TIKEI_DEMO_CASTLE_NCL_BIN, backgroundTwoScreenPtr + 0x400);
    LoadCompressedFileInto(FILE_BG_NCL_D_2D_I_M_FREE_DEMO_CASTLE_NCL_BIN, backgroundTwoScreenPtr + 0x1000);
    FlushCacheRangeOrAll(backgroundTwoScreenPtr, 0x2000);
    GX_BeginLoadBGExtPltt();
    GX_LoadBGExtPltt(backgroundTwoScreenPtr + 0x400, 0x4400, 0x1c00);
    GX_EndLoadBGExtPltt();
    FlushCacheRangeOrAll(backgroundTwoScreenPtr, 0x2000);
    GX_BeginLoadBGExtPltt();
    GX_LoadBGExtPltt(backgroundTwoScreenPtr + 0x400, 0x6400, 0x1c00);
    GX_EndLoadBGExtPltt();
    u16 *loadedBlock = (u16 *) AllocFromHeapEx(gMainHeap, 0x2000, -4);
    LoadCompressedFileInto(FILE_BG_NSC_D_2D_I_M_BACK_DEMO_CASTLE_NSC_BIN, loadedBlock);
    u8 *backgroundOneScreenPtr = BG1_SCR_U8();
    for (s32 i = 0; i < 32; i++) {
        MIi_CpuCopy16(&loadedBlock[i * 64], backgroundOneScreenPtr, 0x40);
        MIi_CpuCopy16(&loadedBlock[i * 64 + 32], backgroundOneScreenPtr + 0x800, 0x40);
        MIi_CpuCopy16(&loadedBlock[i * 64 + 0x800], backgroundOneScreenPtr + 0x1000, 0x40);
        MIi_CpuCopy16(&loadedBlock[i * 64 + 0x820], backgroundOneScreenPtr + 0x1800, 0x40);
        backgroundOneScreenPtr += 0x40;
    }
    LoadCompressedFileInto(FILE_BG_NSC_D_2D_I_M_TIKEI_DEMO_CASTLE_NSC_BIN, G2_GetBG2ScrPtr());
    LoadCompressedFileInto(FILE_BG_NSC_D_2D_I_M_FREE_DEMO_CASTLE_NSC_BIN, G2_GetBG3ScrPtr());
    FreeToHeapWrapper(gMainHeap, loadedBlock);
    gBgScrollModeBits = 0xa4;
    gBgScrollBaseX[1] = 0;
    gBgScrollBaseY[1] = 0x120000;
    gBgAffineMatrices[2] = gBgIdentityMatrix;
    gBgAffineMatrices[3] = gBgIdentityMatrix;
    gBgAffineCenterX[2] = 0x80;
    gBgAffineCenterX[3] = 0x80;
    gBgAffineCenterY[2] = 0x60;
    gBgAffineCenterY[3] = 0x60;
    gBgScrollBaseX[2] = 0;
    gBgScrollBaseY[2] = 0x120000;
    gBgScrollBaseX[3] = 0;
    gBgScrollBaseY[3] = 0x120000;
}

void TitleSequence::LoadObjFileTablesAndPalette() {
    gIsAlternateFileSlotsActive = 0;
    ClearFileTableLoadedFlags();
    gObjVramLoadOffset = gSavedObjVramLoadOffset;
    LoadFileTableToObjVramOnce(4);
    LoadFileTableToObjVramOnce(5);
    LoadMainObjPalette(0x778, 0, 1);
}

void TitleSequence::LoadFilesAndInitEmitterManagers() {
    mTransitionRequest.Init();
    LoadTitleKoopajrFiles();
    LoadShellGreenBNsbmd();
    LoadSLogoNsbmd();
    LoadPeachFiles();
    NopLoadTitleFlasherFiles();
    LoadMatTextureParamsCallback();
    LoadKinojiFiles();
    LoadSHanaFiles();
    LoadTtlBirdFiles();
    mEmitterManagers.InitEmitterManagers(2);
}

void TitleSequence::CreateChildren() {
    u32 creationValue = mFirstCharacterIndex;
    if (gTitleMenu->mCreationParam != 0) {
        creationValue |= 4;
    }
    TitleCharacter *firstCharacter =
        (TitleCharacter *) CreateWithStartValues(PROCESS_KIND_TITLE_CHARACTER, creationValue, NULL, NULL, NULL, NULL);
    firstCharacter->mCreator = this;
    mFirstCharacter = firstCharacter;
    if (mFirstCharacterIndex == 0) {
        TitleCharacter *secondCharacter =
            (TitleCharacter *) CreateWithStartValues(PROCESS_KIND_TITLE_CHARACTER, 3, NULL, NULL, NULL, NULL);
        secondCharacter->mCreator = this;
        mSecondLuigiCharacter = secondCharacter;
    }
    TitleKoopajr *koopajrDemo = (TitleKoopajr *) CreateWithStartValues(
        PROCESS_KIND_TITLE_KOOPAJR, gTitleMenu->mCreationParam, NULL, NULL, NULL, NULL);
    koopajrDemo->mCreator = this;
    mKoopajr = koopajrDemo;
    TitleFlasher *flasher =
        (TitleFlasher *) CreateWithStartValues(PROCESS_KIND_TITLE_FLASHER, 0, NULL, NULL, NULL, NULL);
    flasher->mCreator = this;
    mFlasher = flasher;
    ShellGreenB *shellGreenB =
        (ShellGreenB *) CreateWithStartValues(PROCESS_KIND_SHELL_GREEN_B, 0, NULL, NULL, NULL, NULL);
    shellGreenB->mCreator = this;
    mShellGreenB = shellGreenB;
    Peach *peach = (Peach *) CreateWithStartValues(PROCESS_KIND_PEACH, 0, NULL, NULL, NULL, NULL);
    peach->mCreator = this;
    mPeach = peach;
    Kinoji *kinoji = (Kinoji *) CreateWithStartValues(PROCESS_KIND_KINOJI, 0, NULL, NULL, NULL, NULL);
    kinoji->mCreator = this;
    mKinoji = kinoji;
    SLogo *sLogoObject = (SLogo *) CreateWithStartValues(PROCESS_KIND_S_LOGO, 0, NULL, NULL, NULL, NULL);
    sLogoObject->mCreator = this;
    mSLogo = sLogoObject;
    SHana *firstHana = (SHana *) CreateWithStartValues(PROCESS_KIND_S_HANA, 0, NULL, NULL, NULL, NULL);
    firstHana->mCreator = this;
    mFirstHana = firstHana;
    SHana *secondHana = (SHana *) CreateWithStartValues(PROCESS_KIND_S_HANA, 1, NULL, NULL, NULL, NULL);
    secondHana->mCreator = this;
    mSecondHana = secondHana;
    TtlBird *ttlBird = (TtlBird *) CreateWithStartValues(PROCESS_KIND_TTL_BIRD, 0, NULL, NULL, NULL, NULL);
    ttlBird->mCreator = this;
    mTtlBird = ttlBird;
}

void TitleSequence::ResetToLogoScreen() {
    ResetTitleSHana(mFirstHana);
    ResetTitleSHana(mSecondHana);
    mScrollingBackground.Reset();
    mViewOscillation.Reset();
    mSkipUpdate = 1;
    mChildrenHidden = 1;
    mLogo.ShowFinalState();
    mTransitionRequest.Request(TRANSITION_REQUEST_KIND_SECOND_FADE_IN, 0);
    mScrollOffset = 0x58d9c;
    mScrollSpeed = 0;
    mBackgroundPriority.ResetPriorities();
    SetState(TITLE_SEQUENCE_STATE_ADVANCE_NO_INPUT_FRAMES);
}

void TitleSequence::ResetAndEnterHiddenState() {
    ResetTitleCharacter(mFirstCharacter);
    if (mSecondLuigiCharacter != NULL) {
        ResetTitleCharacter(mSecondLuigiCharacter);
    }
    ResetTitleKoopajr(mKoopajr);
    ResetTitlePeach(mPeach);
    ResetTitleShellGreenB(mShellGreenB);
    ResetTitleFlasher(mFlasher);
    ResetTitleKinoji(mKinoji);
    ResetTitleSLogo(mSLogo);
    ResetTitleSHana(mFirstHana);
    ResetTitleSHana(mSecondHana);
    ResetTitleTtlBird(mTtlBird);
    mScrollingBackground.Reset();
    mViewOscillation.Reset();
    mLogo.ResetParts();
    mSkipUpdate = 1;
    mChildrenHidden = 1;
    mTransitionRequest.Request(TRANSITION_REQUEST_KIND_FADE_IN, 0);
    mScrollSpeed = 0x800;
    mScrollOffset = 0;
    mBackgroundPriority.ResetPriorities();
    SetState(TITLE_SEQUENCE_STATE_SHOW_CHILDREN_WHEN_READY);
}

void TitleSequence::Release() {
    mWindowSwitch.Request(0);
    ReleaseAllSlotFilesInBothSets();
    StopSeqAndAllSeqArcSlots();
    mWindowSwitch.Release();
    mScrollingBackground.StopDmaAndFreeBuffers();
}

void TitleSequence::EnableMainAndSubScreensWrapper() {
    mTransitionRequest.EnableMainAndSubScreens();
}

void TitleSequence::DrawEmitterManagersAndLogo() {
    DrawEmitterManagers();
    mLogo.Draw();
}

void TitleSequence::Update() {
    mEmitterManagers.AdvanceEmitterManagers();
    if (gScreenTransitionHolder.mScreenTransition.IsAnySlotNotFadingIn() != 0 &&
        gScreenTransitionHolder.mScreenTransition.IsAnySlotNotFadingOut() != 0) {
        UpdateState();
        mViewOscillation.Advance();
        AdvanceScroll();
        mLogo.AdvanceParts();
        if (gTitleMenu->mCreationParam == 0 && mSkipUpdate == 0) {
            RefreshTouchState();
            if (TryFindPressedParticipant(NULL, 0xffff) || (gTouchDown[0] != 0 && gTouchChanged[0] != 0 ? 1 : 0) ||
                gIsMenuSelectionConfirmed != 0) {
                SkipToLogoScreen();
            }
        }
    }
    if (gTitleMenu->mCreationParam == 0) {
        mTransitionRequest.ApplyRequest();
    }
    mScrollingBackground.Advance();
}

void TitleSequence::ShowChildrenWhenReady() {
    if (gScreenTransitionHolder.mScreenTransition.IsAnySlotNotFadingIn() == 0) {
        return;
    }
    mSkipUpdate = 0;
    mChildrenHidden = 0;
    SetState(TITLE_SEQUENCE_STATE_START_SOUND_AFTER_FRAMES);
}

void TitleSequence::StartSoundAfterFrames() {
    if (mStateFrames < 128) {
        return;
    }
    StartSoundId(SE_AMB_OPDM_WARBLE, NULL);
    SetState(TITLE_SEQUENCE_STATE_ENTER_HALT_STATE_AFTER_FRAMES);
}

void TitleSequence::EnterHaltStateAfterFrames() {
    if (mStateFrames < 200) {
        return;
    }
    SetState(TITLE_SEQUENCE_STATE_LEAVE_HALT_STATE_AFTER_FRAMES);
}

void TitleSequence::LeaveHaltStateAfterFrames() {
    if (mStateFrames < 4) {
        return;
    }
    SetState(TITLE_SEQUENCE_STATE_ENABLE_WINDOW_AFTER_FRAMES);
}

void TitleSequence::EnableWindowAfterFrames() {
    if (mStateFrames < 160) {
        return;
    }
    mWindowSwitch.Request(1);
    SetState(TITLE_SEQUENCE_STATE_ENTER_KOOPAJR_STATE_AFTER_FRAMES);
}

void TitleSequence::EnterKoopajrStateAfterFrames() {
    if (mStateFrames < 192) {
        return;
    }
    SetState(6);
}

void TitleSequence::DisableWindowAfterFrames() {
    if (mStateFrames < 80) {
        return;
    }
    mWindowSwitch.Request(0);
    SetState(9);
}

void TitleSequence::FinishDemoOrContinueAfterFrames() {
    if (gTitleMenu->mCreationParam != 0) {
        if (mStateFrames < 60) {
            return;
        }
        RequestObjectAndFadeOut(9, 0);
        mSkipUpdate = 1;
        SetState(29);
        return;
    }
    if (mStateFrames < 80) {
        return;
    }
    SetState(TITLE_SEQUENCE_STATE_MOVE_FIRST_CHARACTER_LEFT);
}

void TitleSequence::StartLuigiMovingAfterFrames() {
    if (mStateFrames < 30) {
        return;
    }
    SetState(TITLE_SEQUENCE_STATE_LUIGI_MOVING);
}

void TitleSequence::MoveFirstCharacterRightAfterFrames() {
    if (mStateFrames < 48) {
        return;
    }
    SetState(TITLE_SEQUENCE_STATE_FIRST_CHARACTER_MOVING_RIGHT);
}

void TitleSequence::MoveLuigiRightAfterFrames() {
    if (mStateFrames < 360) {
        return;
    }
    SetState(TITLE_SEQUENCE_STATE_LUIGI_MOVING_RIGHT);
}

void TitleSequence::PutBackgroundTwoInFrontAfterFrames() {
    if (mStateFrames < 220) {
        return;
    }
    mBackgroundPriority.PutBackgroundTwoInFront();
    SetState(23);
}

void TitleSequence::RequestTransitionAfterFrames() {
    if (mStateFrames < 600) {
        return;
    }
    mSkipUpdate = 1;
    mBackgroundPriority.ResetPriorities();
    mTransitionRequest.Request(TRANSITION_REQUEST_KIND_FADE_OUT, 0);
    SetState(25);
}

void TitleSequence::ResetSceneAfterTransition() {
    if (gScreenTransitionHolder.mScreenTransition.IsAnySlotNotFadingOut() == 0) {
        return;
    }
    if (mStateFrames < 20) {
        return;
    }
    u32 randomTwoBits = ((AdvanceRandomAndSetCaller() & 0x7fff) << 2) >> 15;
    ResetAndEnterHiddenState();
    if (randomTwoBits == 0) {
        mAlternateSequence = 1;
    } else {
        mAlternateSequence = 0;
    }
}

void TitleSequence::ResetToLogoScreenAfterTransition() {
    if (gScreenTransitionHolder.mScreenTransition.IsAnySlotNotFadingOut() == 0) {
        return;
    }
    if (mStateFrames < 20) {
        return;
    }
    ResetToLogoScreen();
}

void TitleSequence::AdvanceNoInputFrames() {
    if (gScreenTransitionHolder.mScreenTransition.IsAnySlotNotFadingIn() == 0) {
        return;
    }
    s32 frameLimit = gIsShortNoInputLimit == 0 ? 600 : 300;
    RefreshTouchState();
    if (TryFindPressedParticipant(NULL, 0xffff) || (gTouchDown[0] != 0 && gTouchChanged[0] != 0 ? 1 : 0) ||
        gIsMenuSelectionConfirmed != 0) {
        mStateFrames = 0;
    }
    if (mStateFrames < frameLimit) {
        return;
    }
    gIsShortNoInputLimit = 0;
    mTransitionRequest.Request(TRANSITION_REQUEST_KIND_SECOND_FADE_OUT, 0);
    SetState(28);
}

void TitleSequence::NopStateHandler() {}

void TitleSequence::SetState(s32 newState) {
    if (mState == TITLE_SEQUENCE_STATE_RESET_TO_LOGO_SCREEN_AFTER_TRANSITION && mSkipUpdate == 0) {
        return;
    }
    mState = newState;
    mStateFrames = 0;
    mStateHandler = gStateHandlers[newState];
}

void TitleSequence::UpdateState() {
    mStateFrames++;
    (this->*mStateHandler)();
}

void TitleSequence::AdvanceScroll() {
    u32 scaledHeightShifted;
    if (mState > 1) {
        mScrollSpeed -= 20;
    }
    if (mScrollSpeed < 0) {
        mScrollSpeed = 0;
    }
    mScrollOffset += mScrollSpeed;
    s32 backgroundTwoScroll = mScrollOffset + -0x58d9c;
    s32 backgroundTwoHeight = mViewOscillation.mHeightOffset + 0x120000;
    gBgScrollBaseX[2] = backgroundTwoScroll;
    gBgScrollBaseY[2] = backgroundTwoHeight;
    s32 scaledHeightOffset = mViewOscillation.mHeightOffset * 0x666;
    s32 scaledScrollOffset = mScrollOffset * 0x666;
    scaledHeightShifted = scaledHeightOffset >> 12;
    gBgScrollBaseX[3] = -0x23881 + (scaledScrollOffset >> 12);
    gBgScrollBaseY[3] = scaledHeightShifted + 0x120000;
}

void TitleSequence::SkipToLogoScreen() {
    s32 transitionKind = TRANSITION_REQUEST_KIND_SECOND_FADE_OUT;
    s32 nextState = TITLE_SEQUENCE_STATE_RESET_TO_LOGO_SCREEN_AFTER_TRANSITION;
    if (mTransitionRequest.mAppliedKind == TRANSITION_REQUEST_KIND_FADE_OUT) {
        transitionKind = TRANSITION_REQUEST_KIND_SECOND_FADE_IN;
        nextState = TITLE_SEQUENCE_STATE_ADVANCE_NO_INPUT_FRAMES;
    }
    mTransitionRequest.Request(transitionKind, 0);
    mScrollSpeed = 0;
    SetState(nextState);
    ResetTitleFlasher(mFlasher);
    mViewOscillation.Reset();
    mSkipUpdate = 1;
}

void TitleSequence::StartHanaAnimationOnPass(WorldObject *passingObject) {
    s32 horizontalSpeed = passingObject->mVelocity.x;
    if ((horizontalSpeed < 0 ? -horizontalSpeed : horizontalSpeed) <= 0x800) {
        return;
    }
    s32 horizontalPosition = passingObject->mPos.x;
    if ((horizontalPosition - 0x59000 < 0 ? -(horizontalPosition - 0x59000) : horizontalPosition - 0x59000) < 0x4000) {
        if (horizontalSpeed > 0) {
            StartSHanaAnimationForObject(mFirstHana, passingObject, 1);
        } else {
            StartSHanaAnimationForObject(mFirstHana, passingObject, 2);
        }
        return;
    }
    if ((horizontalPosition - 0xd8000 < 0 ? -(horizontalPosition - 0xd8000) : horizontalPosition - 0xd8000) >= 0x4000) {
        return;
    }
    if (horizontalSpeed > 0) {
        StartSHanaAnimationForObject(mSecondHana, passingObject, 1);
    } else {
        StartSHanaAnimationForObject(mSecondHana, passingObject, 2);
    }
}

void TitleLogo::LoadMenuTitleLogoUBncl() {
    gLayoutFiles[0] = (LayoutFile *) AcquireHeapFileInActiveSlots(FILE_UISTUDIO_UI_O_MENU_TITLE_LOGO_U_BNCL, 0);
}

void TitleLogo::ResetParts() {
    for (s32 i = 0; i < 3; i++) {
        mParts[i].ResetFromTable(i);
    }
    mExtraLayersShown = 0;
}

void TitleLogo::AdvanceParts() {
    if (gTitleSequence->mSkipUpdate != 0) {
        return;
    }
    for (s32 i = 0; i < 3; i++) {
        mParts[i].UpdateMotionAndState(i);
    }
}

void TitleLogo::ShowFinalState() {
    for (s32 i = 0; i < 3; i++) {
        mParts[i].ShowFinalState(i);
    }
    mExtraLayersShown = 1;
}

void TitleLogo::Draw() {
    if (mExtraLayersShown != 0) {
        AddMainOamEntriesAtEntryPos(3, gFileTableSlot4Tables0Entry4, 0, 0, 0, 0, 0, NULL, 0, 1,
                                    -gTitleSequence->mViewOscillation.mHeightOffset >> 12);
        AddMainOamEntriesAtEntryPos(4, gFileTableSlot4Tables0Entry3, 0, 0, 0, 0, 0, NULL, 0, 0,
                                    -gTitleSequence->mViewOscillation.mHeightOffset >> 12);
        AddMainOamEntriesAtEntryPos(5, gFileTableSlot4Tables0Entry5, 0, 0, 0, 0, 0, NULL, 0, 3,
                                    -gTitleSequence->mViewOscillation.mHeightOffset >> 12);
    }
    for (s32 i = 0; i < 3; i++) {
        mParts[i].Draw(i);
    }
}

void TitleLogoPart::ResetFromTable(s32 partIndex) {
    mOffset = gLogoPartResetTable[partIndex][0];
    mOffsetPerFrame = 0;
    mOffsetAcceleration = 0;
    mAngle = 0;
    mAnglePerFrame = 0;
    mAngleAcceleration = 0;
    mAlternateTable = 0;
    SetState(gLogoPartResetTable[partIndex][1]);
}

void TitleLogoPart::Draw(s32 partIndex) {
    const LogoPartDrawEntry *partEntry = &gLogoPartDrawEntries[partIndex][mAlternateTable];
    u16 angle;
    if (mAlternateTable == 0) {
        angle = mAngle;
    } else {
        angle = 0;
    }
    AddMainOamEntriesAtEntryPos(
        partEntry->mEntryIndex, partEntry->mOamEntries, 16, partEntry->mAddend, 0, 0, angle, NULL, 0,
        partEntry->mOffsetX, partEntry->mOffsetY + ((mOffset - gTitleSequence->mViewOscillation.mHeightOffset) >> 12));
}

void TitleLogoPart::UpdateMotionAndState(s32 partIndex) {
    mOffsetPerFrame += mOffsetAcceleration;
    if (mOffsetPerFrame > 0x8000) {
        mOffsetPerFrame = 0x8000;
    }
    mOffset += mOffsetPerFrame;
    if (mOffset > 0) {
        mOffset = 0;
    }
    mAnglePerFrame += mAngleAcceleration;
    mAngle = (s16) mAngle + mAnglePerFrame;
    mStateFrames++;
    (this->*mStateHandler)(partIndex);
}

void TitleLogoPart::FirstStartSlide(s32 partIndex) {
    if (gTitleSequence->mState != TITLE_SEQUENCE_STATE_JUMP_HIT) {
        return;
    }
    Vector soundPosition(0x42000, -0x64000, 0);
    StartSoundId(SE_OBJ_OPDM_NEW_FALL, &soundPosition);
    mOffsetPerFrame = 0x4000;
    SetState(TITLE_LOGO_PART_STATE_FIRST_FINISH_SLIDE);
}

void TitleLogoPart::FirstFinishSlide(s32 partIndex) {
    if (mOffset < 0) {
        return;
    }
    Vector soundPosition(0x42000, 0x22000, 0);
    StartSoundId(SE_OBJ_OPDM_NEW_SET, &soundPosition);
    gTitleSequence->mViewOscillation.RequestLarge();
    gTitleSequence->SetState(TITLE_SEQUENCE_STATE_WAIT_AFTER_LOGO_FIRST_SLIDE);
    SetState(15);
}

void TitleLogoPart::FirstNotifyAfterFrames(s32 partIndex) {
    if (mStateFrames <= 180) {
        return;
    }
    gTitleSequence->SetState(TITLE_SEQUENCE_STATE_WAIT_AFTER_LOGO_FIRST_SLIDE);
    SetState(15);
}

void TitleLogoPart::SecondStartSlide(s32 partIndex) {
    if (gTitleSequence->mState != TITLE_SEQUENCE_STATE_MOVE_FIRST_CHARACTER_RIGHT_AFTER_FRAMES) {
        return;
    }
    Vector soundPosition(0x90000, -0x190000, 0);
    StartSoundId(SE_OBJ_OPDM_LOGO_FALL_S, &soundPosition);
    mOffsetPerFrame = 0x8000;
    mOffsetAcceleration = 0x800;
    mUnk_22 = 0;
    mAngle = 0;
    SetState(TITLE_LOGO_PART_STATE_SECOND_REVERSE_AT_LIMIT);
}

void TitleLogoPart::SecondReverseAtLimit(s32 partIndex) {
    if (mOffset < -0xd000) {
        return;
    }
    mOffset = -0xd000;
    mOffsetPerFrame = -0x4000;
    mAnglePerFrame = -0x300;
    mAngleAcceleration = 0xc0;
    SetState(TITLE_LOGO_PART_STATE_SECOND_STOP_AT_ZERO_AND_SWITCH_TABLE);
    gTitleSequence->mViewOscillation.RequestSmall();
}

void TitleLogoPart::SecondStopAtZeroAndSwitchTable(s32 partIndex) {
    if (mAnglePerFrame >= 0) {
        mAnglePerFrame = 0;
        mAngleAcceleration = 0;
    }
    if (mOffset < 0) {
        return;
    }
    mOffsetPerFrame = 0;
    mOffsetAcceleration = 0;
    mAngle = 0xfbda;
    mAnglePerFrame = 0;
    mAngleAcceleration = 0;
    mAlternateTable = 1;
    SetState(TITLE_LOGO_PART_STATE_SECOND_START_RISE);
}

void TitleLogoPart::SecondStartRise(s32 partIndex) {
    if (gTitleSequence->mState != TITLE_SEQUENCE_STATE_JUMP_HIT) {
        return;
    }
    mOffsetPerFrame = -0x4000;
    mOffsetAcceleration = 0x800;
    mAnglePerFrame = 0x300;
    mAngleAcceleration = -0x100;
    mAlternateTable = 0;
    SetState(TITLE_LOGO_PART_STATE_SECOND_STOP_AT_ZERO);
}

void TitleLogoPart::SecondStopAtZero(s32 partIndex) {
    if (mAnglePerFrame >= 0) {
        if (mOffsetPerFrame > 0) {
            mAngleAcceleration = 26;
        } else {
            mAnglePerFrame = 0;
            mAngleAcceleration = 0;
        }
    }
    if (mOffset < 0) {
        return;
    }
    mOffsetPerFrame = 0;
    mOffsetAcceleration = 0;
    mAngle = 0;
    mAnglePerFrame = 0;
    mAngleAcceleration = 0;
    SetState(15);
}

void TitleLogoPart::ThirdStartSlide(s32 partIndex) {
    if (gTitleSequence->mState != TITLE_SEQUENCE_STATE_MOVE_FIRST_CHARACTER_RIGHT_AFTER_FRAMES) {
        return;
    }
    Vector soundPosition(0x78000, -0x20000, 0);
    StartSoundId(SE_OBJ_OPDM_LOGO_FALL_L, &soundPosition);
    mOffsetPerFrame = 0x8000;
    mOffsetAcceleration = 0x800;
    mUnk_22 = 0;
    mAngle = 0;
    SetState(TITLE_LOGO_PART_STATE_THIRD_REVERSE_AT_LIMIT);
}

void TitleLogoPart::ThirdReverseAtLimit(s32 partIndex) {
    if (mOffset < -0x14000) {
        return;
    }
    mOffset = -0x14000;
    mOffsetPerFrame = -0x3000;
    SetState(TITLE_LOGO_PART_STATE_THIRD_STOP_AT_LIMIT);
}

void TitleLogoPart::ThirdStopAtLimit(s32 partIndex) {
    if (mOffset < -0x14000) {
        return;
    }
    mOffset = -0x14000;
    mOffsetPerFrame = 0;
    mOffsetAcceleration = 0;
    SetState(TITLE_LOGO_PART_STATE_THIRD_REQUEST_VIEW_OSCILLATION);
}

void TitleLogoPart::ThirdRequestViewOscillation(s32 partIndex) {
    if (mStateFrames < 28) {
        return;
    }
    gTitleSequence->mViewOscillation.RequestSmallest();
    mOffsetAcceleration = 0x680;
    mAngleAcceleration = 8;
    SetState(TITLE_LOGO_PART_STATE_THIRD_STOP_AT_ZERO_AND_SWITCH_TABLE);
}

void TitleLogoPart::ThirdStopAtZeroAndSwitchTable(s32 partIndex) {
    if (mOffset != 0) {
        return;
    }
    mOffsetPerFrame = 0;
    mOffsetAcceleration = 0;
    mAngle = 0x1a0;
    mAnglePerFrame = 0;
    mAngleAcceleration = 0;
    mAlternateTable = 1;
    SetState(TITLE_LOGO_PART_STATE_THIRD_START_RISE);
}

void TitleLogoPart::ThirdStartRise(s32 partIndex) {
    if (gTitleSequence->mState != TITLE_SEQUENCE_STATE_JUMP_HIT) {
        return;
    }
    mOffsetPerFrame = -0x4000;
    mOffsetAcceleration = 0x800;
    mAnglePerFrame = -0x300;
    mAngleAcceleration = 0x100;
    mAlternateTable = 0;
    SetState(TITLE_LOGO_PART_STATE_THIRD_STOP_AT_ZERO);
}

void TitleLogoPart::ThirdStopAtZero(s32 partIndex) {
    if (mAnglePerFrame >= 0) {
        if (mOffsetPerFrame > 0) {
            mAngleAcceleration = 17;
        } else {
            mAnglePerFrame = 0;
            mAngleAcceleration = 0;
        }
    }
    if (mOffset < 0) {
        return;
    }
    mOffsetPerFrame = 0;
    mOffsetAcceleration = 0;
    mAngle = 0;
    mAnglePerFrame = 0;
    mAngleAcceleration = 0;
    SetState(15);
}

void TitleLogoPart::NopStateHandler(s32 partIndex) {}

void TitleLogoPart::SetState(s32 newState) {
    mStateNumber = newState;
    mStateHandler = gOffsetStateHandlers[newState];
    mStateFrames = 0;
}

void TitleLogoPart::ShowFinalState(s32 partIndex) {
    mOffset = 0;
    mAngle = 0;
    mAlternateTable = 0;
    SetState(15);
}

TransitionRequest::TransitionRequest() {}

TransitionRequest::~TransitionRequest() {}

void TransitionRequest::Init() {
    LoadShapeModelFile();
    gViewWidth[0] = 0x100000;
    gViewHeight[0] = 0xc0000;
    mRequestedKind = 0;
    mRequestedFlag = 0;
    mAppliedKind = TRANSITION_REQUEST_KIND_FADE_IN;
}

void TransitionRequest::ApplyRequest() {
    if (gScreenTransitionHolder.mScreenTransition.IsAnySlotNotFadingIn() == 0) {
        return;
    }
    if (gScreenTransitionHolder.mScreenTransition.IsAnySlotNotFadingOut() == 0) {
        return;
    }
    if (mRequestedKind == 0) {
        return;
    }
    if (mRequestedFlag == 0) {
        gScreenTransitionHolder.mScreenTransition.mScreenFlags[0] &= ~SCREEN_TRANSITION_SCREEN_FLAG_SUB_SCREEN;
    } else {
        gScreenTransitionHolder.mScreenTransition.mScreenFlags[0] |= SCREEN_TRANSITION_SCREEN_FLAG_SUB_SCREEN;
    }
    switch (mRequestedKind) {
        case TRANSITION_REQUEST_KIND_FADE_IN:
            gScreenTransitionHolder.mScreenTransition.mMode = SCREEN_TRANSITION_MODE_BRIGHTNESS_BLEND;
            gScreenTransitionHolder.mScreenTransition.mShapeIndex[0] = 0;
            gScreenTransitionHolder.mScreenTransition.mShapeIndex[1] = 0;
            gScreenTransitionHolder.mScreenTransition.RequestFadeInBothSlots();
            break;
        case TRANSITION_REQUEST_KIND_FADE_OUT:
            gScreenTransitionHolder.mScreenTransition.mMode = SCREEN_TRANSITION_MODE_BRIGHTNESS_BLEND;
            gScreenTransitionHolder.mScreenTransition.mShapeIndex[0] = 0;
            gScreenTransitionHolder.mScreenTransition.mShapeIndex[1] = 0;
            gScreenTransitionHolder.mScreenTransition.RequestFadeOutBothSlots();
            break;
        case TRANSITION_REQUEST_KIND_SECOND_FADE_IN:
            gScreenTransitionHolder.mScreenTransition.mMode = SCREEN_TRANSITION_MODE_BRIGHTNESS_BLEND;
            gScreenTransitionHolder.mScreenTransition.mShapeIndex[0] = 0;
            gScreenTransitionHolder.mScreenTransition.mShapeIndex[1] = 0;
            gScreenTransitionHolder.mScreenTransition.RequestFadeInBothSlots();
            break;
        case TRANSITION_REQUEST_KIND_SECOND_FADE_OUT:
            gScreenTransitionHolder.mScreenTransition.mMode = SCREEN_TRANSITION_MODE_BRIGHTNESS_BLEND;
            gScreenTransitionHolder.mScreenTransition.mShapeIndex[0] = 0;
            gScreenTransitionHolder.mScreenTransition.mShapeIndex[1] = 0;
            gScreenTransitionHolder.mScreenTransition.RequestFadeOutBothSlots();
            break;
    }
    mAppliedKind = mRequestedKind;
    mRequestedKind = 0;
}

void TransitionRequest::EnableMainAndSubScreens() {
    gScreenTransitionHolder.mScreenTransition.EnableMainScreenBothSlots();
    gScreenTransitionHolder.mScreenTransition.EnableSubScreenBothSlots();
}

void TransitionRequest::Request(s32 kind, s32 flag) {
    if (kind > mRequestedKind) {
        mRequestedKind = kind;
        mRequestedFlag = flag;
    }
}

void WindowSwitch::Init() {
    gActiveWindowSwitch = this;
    mRequestPending = 0;
    mRequestedOn = 0;
    mCurrentOn = 0;
}

void WindowSwitch::WriteWindowRegisters() {
    if (mRequestPending != 0) {
        mRequestPending = 0;
        u8 requestedOn = mRequestedOn;
        if (mCurrentOn != requestedOn) {
            mCurrentOn = requestedOn;
            if (mCurrentOn == 1) {
                reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0xe000) | 0x2000;
                reg_G2_WININ = (u32) ((reg_G2_WININ & ~0x3f) | 0x1e) | 0x20;
                reg_G2_WINOUT = (u32) ((reg_G2_WINOUT & ~0x3f) | 0x1f) | 0x20;
                reg_G2_WIN0H = 0xff;
                reg_G2_WIN0V = 0xa0c0;
                return;
            }
            reg_GX_DISPCNT &= ~0xe000;
        }
        return;
    }
}

void WindowSwitch::Request(u8 requestedOn) {
    mRequestPending = 1;
    mRequestedOn = requestedOn;
}

void WindowSwitch::Release() {
    gActiveWindowSwitch = NULL;
}

void BackgroundPriority::ResetPriorities() {
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 1;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
    mBackgroundTwoInFront = 0;
}

void BackgroundPriority::PutBackgroundTwoInFront() {
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
    mBackgroundTwoInFront = 1;
}

void ViewOscillation::Reset() {
    mRequestedKind = 0;
    mAmplitude = 0;
    mAmplitudePerFrame = 0;
    mAngle = 0;
    mAnglePerFrame = 0;
}

void ViewOscillation::Advance() {
    if (mAmplitude == 0) {
        switch (mRequestedKind) {
            case VIEW_OSCILLATION_REQUESTED_KIND_LARGEST:
                mAmplitude = 0x6000;
                mAmplitudePerFrame = -0x200;
                mAngle = 0;
                mAnglePerFrame = 0x3000;
                break;
            case VIEW_OSCILLATION_REQUESTED_KIND_LARGE:
                mAmplitude = 0x3000;
                mAmplitudePerFrame = -0x200;
                mAngle = 0;
                mAnglePerFrame = 0x3000;
                break;
            case VIEW_OSCILLATION_REQUESTED_KIND_SMALL:
                mAmplitude = 0x2000;
                mAmplitudePerFrame = -0x180;
                mAngle = 0;
                mAnglePerFrame = 0x3000;
                break;
            case VIEW_OSCILLATION_REQUESTED_KIND_SMALLEST:
                mAmplitude = 0x1000;
                mAmplitudePerFrame = -0x100;
                mAngle = 0;
                mAnglePerFrame = 0x3000;
                break;
            default:
                return;
        }
        mRequestedKind = 0;
    }
    CameraPose *cameraObject = gCameraObject;
    mAngle += mAnglePerFrame;
    mAmplitude += mAmplitudePerFrame;
    if (mAmplitude < 0) {
        mAmplitude = 0;
        mAmplitudePerFrame = 0;
        mAnglePerFrame = 0;
    }
    s16 angle = mAngle;
    u16 angleBits = angle;
    mHeightOffset = (mAmplitude * data_02080304[(angleBits >> 4) * 2 + 1]) >> 12;
    cameraObject->mCamTarget =
        Vector(gViewLeft[0] & -0x1000, -((gViewTop[0] & -0x1000) + gViewHeight[0] + mHeightOffset), 0);
}

void ViewOscillation::RequestLargest() {
    mRequestedKind = VIEW_OSCILLATION_REQUESTED_KIND_LARGEST;
}

void ViewOscillation::RequestLarge() {
    mRequestedKind = VIEW_OSCILLATION_REQUESTED_KIND_LARGE;
}

void ViewOscillation::RequestSmall() {
    mRequestedKind = VIEW_OSCILLATION_REQUESTED_KIND_SMALL;
}

void ViewOscillation::RequestSmallest() {
    mRequestedKind = VIEW_OSCILLATION_REQUESTED_KIND_SMALLEST;
}

u8 gMenuSelected;
inline TitleLogoPartFn TitleLogoPart::GetThirdStopAtZero() {
    return &TitleLogoPart::ThirdStopAtZero;
}

inline TitleMenuFn TitleMenu::GetAdvanceButtonRows() {
    return &TitleMenu::AdvanceButtonRows;
}

TitleLogoPartFn gOffsetStateHandlers[16] = {
    TitleLogoPart::HandlerForGroup3(HANDLER_FIRST_START_SLIDE),
    TitleLogoPart::GetFirstFinishSlide(),
    TitleLogoPart::GetFirstNotifyAfterFrames(),
    TitleLogoPart::HandlerForGroup1(HANDLER_SECOND_START_SLIDE),
    TitleLogoPart::HandlerForGroup3(HANDLER_SECOND_REVERSE_AT_LIMIT),
    TitleLogoPart::GetSecondStopAtZeroAndSwitchTable(),
    TitleLogoPart::HandlerForGroup2(HANDLER_SECOND_START_RISE),
    TitleLogoPart::GetSecondStopAtZero(),
    TitleLogoPart::GetThirdStartSlide(),
    TitleLogoPart::GetThirdReverseAtLimit(),
    TitleLogoPart::GetThirdStopAtLimit(),
    TitleLogoPart::HandlerForGroup1(HANDLER_THIRD_REQUEST_VIEW_OSCILLATION),
    TitleLogoPart::GetThirdStopAtZeroAndSwitchTable(),
    TitleLogoPart::GetThirdStartRise(),
    TitleLogoPart::GetThirdStopAtZero(),
    TitleLogoPart::HandlerForGroup2(HANDLER_NOP_STATE_HANDLER),
};
inline TitleSequenceFn TitleSequence::GetNopStateHandlerForState16() {
    return &TitleSequence::NopStateHandler;
}

TitleSequence *gIrqTitleSequence;
inline TitleMenuFn TitleMenu::GetAdvanceSingleSlot() {
    return &TitleMenu::AdvanceSingleSlot;
}

inline TitleLogoPartFn TitleLogoPart::GetThirdStartSlide() {
    return &TitleLogoPart::ThirdStartSlide;
}

void *gMenuEntryOamSourceEntries[4] = {gMenuEntryOamSourceEntry0, gMenuEntryOamSourceEntry1, gMenuEntryOamSourceEntry2,
                                       gMenuEntryOamSourceEntry3};
inline TitleMenuFn TitleMenu::GetResetSlotList() {
    return &TitleMenu::ResetSlotList;
}
