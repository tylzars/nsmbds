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
#include "code_0206f3bc.h"
#include "ov130/picked_entry_screen.h"

struct ProcessKind;

extern ProcessKind gHubScreenRecord;

class Process;

class PickedEntryScreen;

class HubScreen;

void ResetPlayerTables(void);

Process *CreateHubScreen(void);

class HubButton : public MovingWidget {
public:
    HubButton();
    virtual ~HubButton();
    BOOL TryTakeHubPress();
    void DrawParentOrChildImage(s32 buttonIndex);
    void InitHubButton(s32 buttonIndex);
};

#define HUB_SCREEN_STATE_UNTIL_FADE_CLEAR 0

#define HUB_SCREEN_STATE_BUTTON_DELAY_TIMER 1

#define HUB_SCREEN_STATE_TAKE_HUB_PRESS 2

#define HUB_SCREEN_STATE_OBJECT_REQUESTED 3

// HubScreen: process of kind 0x14a with four player rows and two hub buttons.
class HubScreen : public EndFadeProcess {
public:
    HubScreen() {}
    virtual ~HubScreen() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();

    /* 64 */ PlayerRow mPlayerRows[4];
    /* 1a4 */ HubButton mHubButtons[2];
    /* 224 */ s32 mUnk_224;
    /* 228 */ s32 mUnk_228;
    /* 22c */ u16 mButtonDelayTimer;
    /* 22e */ u8 mState;
    /* 22f */ u8 pad_22f[0x1];
};

extern u8 gMessageCycleCount;
extern u8 gMessageCycleIndex;
extern u16 gMessageFirstTextIndex;
extern u16 gMessageCycleTimer;
extern u8 gPlayerByOrder[4];
extern u8 gPlayerRanks[4];
extern u16 gPlayerCounts[4];

void StorePlayerRankOrLast(u8 playerIndex, u8 rank);
void AdvanceMessageCycle(void);
void StartMessageCycle(s32 textIndex, s32 count);

extern u8 gHubButtonRows[];
extern u8 gHubButtonImageIndices[];
extern s16 gHubButtonStartColumns[];
extern u8 gPlayerRemainingCounts[4];
