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
#include "code_0206f3bc.h"
#include "ov130/entry_code_menu.h"

extern u8 gKindChars0[848];

class Process;

class EntryCodeMenu;

void StopAndResetWindowFade(void);
void HBlankWindowHandler(void);
void WriteFirstWindowRow(void);

class WindowFade;

extern WindowFade gWindowFade;

#define WINDOW_FADE_STATE_FADING_IN 1

#define WINDOW_FADE_STATE_CLEAR 2

#define WINDOW_FADE_STATE_FADING_OUT 3

#define WINDOW_FADE_STATE_FADED 4

class WindowFade : public BlendBrightnessFade {
public:
    WindowFade();
    virtual ~WindowFade();
    virtual void UpdateFade();
    virtual s32 StartFadeIn(s32 stepDivisor, s32 b);
    virtual s32 StartFadeOut(s32 stepDivisor, s32 b);
    virtual BOOL IsFadeClear();
    virtual BOOL IsFaded();
    virtual BOOL IsFading();
    virtual void SetFaded();
    virtual void SetFadeClear();
    void RequestFadeKind(s32 fadeKind);
    void ResetFade();
    void RefreshCircleTable();
    void RefreshCurveTable();
    void RefreshWindowTable();
    void ResetWindows();
    void StopHBlankWindows();

    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mIsHBlankActive;
    /* 10 */ s32 mState;
    /* 14 */ s32 mFadeKind;
    /* 18 */ s32 mPendingFadeKind;
    /* 1c */ s32 mFadeLevel;
    /* 20 */ s32 mSpeedPerCall;
    /* 24 */ s32 mAccelerationPerCall;
    /* 28 */ u8 mHasPendingFadeKind;
};

extern volatile u8 gWindowFirstRowWritten;
extern u16 gFadeInColorKind2;
extern u16 gFadeOutColorKind2;
extern u16 gFadeOutColorDefault;
extern u16 gFadeInColorDefault;
