#pragma once

#include "types.h"
#include "main/code_020018ec.h"

struct ProcessKind;

class StartupScreen : public ScreenTransitionProcess {
public:
    StartupScreen() {}
    virtual ~StartupScreen() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    void RefreshResultMasks();
    void RefreshSelectionTiles();

    /* 64 */ u32 mResultMasks[5];
    /* 78 */ u16 mTimer;
    /* 7a */ u8 mState;
    /* 7b */ u8 mSelectedIndex;
    /* 7c */ u8 mSelectionOffTimer;
    /* 7d */ u8 mStateHoldTimer;
    /* 7e */ u8 mDispcntTimer;
    /* 7f */ u8 pad_7f;
};

extern ProcessKind gStartupScreenRecord;
