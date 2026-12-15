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

struct ProcessKind;

extern ProcessKind gLobbyKindScreenRecord;

class Process;

class LobbyKindScreen;

Process *CreateLobbyKindScreen(void);

// LobbyKindButton: its screen answers a taken press by requesting the lobby screen with kind 0 or 3.
class LobbyKindButton : public MovingWidget {
public:
    LobbyKindButton();
    virtual ~LobbyKindButton();
    virtual void DrawItem();
    BOOL TryTakeLobbyKindPress();
    void InitLobbyKindButton(s32 buttonIndex);

    /* 40 */ s32 mImageIndex;
};

// LobbyKindScreen: two lobby kind buttons slide in; a taken press requests the lobby screen with kind 0 or 3.
class LobbyKindScreen : public EndFadeProcess {
public:
    LobbyKindScreen() {}
    virtual ~LobbyKindScreen() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();

    /* 64 */ BackButton mBackButton;
    /* c4 */ LobbyKindButton mFirstLobbyKindButton;
    /* 108 */ LobbyKindButton mSecondLobbyKindButton;
    /* 14c */ s32 mHasStartedButtonMoves;
};

extern u8 gLobbyKindButtonHalfSizes[][2];
extern s16 gLobbyKindButtonStartPositions[][2];
extern const u16 gLobbyKindButtonImageIndices[2];
