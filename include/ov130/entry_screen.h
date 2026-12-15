#pragma once

#include "types.h"
#include "sub_bg2_control.h"
#include "main/unk_types.h"
#include "ov127/dealer.h"
#include "code_0205d4b0.h"
#include "main/end_fade_process.h"
#include "main/emitter_managers.h"
#include "main/textured_strip.h"
#include "code_0204f4e0.h"
#include "code_0204e924.h"
#include "main/scene_hooks.h"
#include "main/screen_oam.h"
#include "main/brightness_fade.h"
#include "main/kind_overlays.h"
#include "main/main_oam_entries.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "ov130/menu_widgets.h"
#include "ov130/popup_menu.h"
#include "code_0206f3bc.h"

struct ProcessKind;

extern ProcessKind gEntryScreenRecord;

class Process;

class EntryScreen;

Process *CreateEntryScreen(void);

class EntryButton : public MovingWidget {
public:
    EntryButton();
    virtual ~EntryButton();
    virtual void DrawItem();
    BOOL TryTakeEntryPress();
    BOOL IsAtSlideTarget();
    void StartSlideIn();
    void InitEntryButton(s32 entryIndex);

    /* 40 */ PlaneVector mSlideTarget;
    /* 4c */ s32 mEntryIndex;
};

class EntryScreenPopupMenu : public PopupMenu {
public:
    EntryScreenPopupMenu();
    virtual ~EntryScreenPopupMenu();
    virtual void SaveScreenState();
    virtual BOOL TryRestoreScreenState(s32 menuState);
    virtual void PrintMainScreenMessage(s32 messageIndex);
    virtual void PrintSubScreenMessage(s32 messageIndex);
    virtual void HideMainScreenMessage();
    virtual void HideSubScreenMessage();

    /* 20f */ u8 pad_20f[0x1];
    /* 210 */ s16 mSavedMessageIndex;
};

class RoundCountButton : public MovingWidget {
public:
    RoundCountButton();
    virtual ~RoundCountButton();
    virtual void DrawItem();
    void StartSlideIn();
    void InitRoundCountButton(s32 buttonIndex);

    /* 40 */ PlaneVector mSlideTarget;
    /* 4c */ s32 mButtonIndex;
};

#define ENTRY_SCREEN_STATE_SLIDE_IN_ENTRY_BUTTONS 1

#define ENTRY_SCREEN_STATE_SCROLL_SUB_BG2 2

#define ENTRY_SCREEN_STATE_WAIT_FADE_CLEAR 0

#define ENTRY_SCREEN_STATE_WAIT_BACK_BUTTON_MOVE_STATE_ZERO 3

#define ENTRY_SCREEN_STATE_ENTRY_TAKEN 5

#define ENTRY_SCREEN_STATE_TAKE_ENTRY_PRESS 4

class EntryScreen : public EndFadeProcess {
public:
    EntryScreen() {}
    virtual ~EntryScreen() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();

    /* 64 */ EntryScreenPopupMenu mPopupMenu;
    /* 278 */ PlayerRow mPlayerRows[4];
    /* 3b8 */ EntryButton mEntryButtons[5];
    /* 548 */ RoundCountButton mIncreaseButton;
    /* 598 */ RoundCountButton mDecreaseButton;
    /* 5e8 */ BackButton mBackButton;
    /* 648 */ CornerBadge mCornerBadge;
    /* 69c */ u16 mMessageTimer;
    /* 69e */ u16 mTimer;
    /* 6a0 */ u8 mState;
    /* 6a1 */ u8 mNextEntryButtonIndex;
    /* 6a2 */ u8 mRoundCount;
    /* 6a3 */ u8 pad_6a3[0x1];
};

extern u8 gRoundCountButtonImageIndices[];
extern u8 gRoundCountButtonColumns[];
extern u8 gEntryButtonRows[];
extern u8 gEntryButtonImageIndices[];
extern u8 gCellUsedFlags[8];
