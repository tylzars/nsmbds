#pragma once
#include "types.h"
#include "autoload_2/process_create_delete.h"
#include "main/screen_oam.h"
#include "main/brightness_fade.h"
#include "main/end_fade_process.h"
#include "main/kind_overlays.h"
#include "main/main_oam_entries.h"

struct ProcessKind;

extern ProcessKind gSecondStartupScreenRecord;

Process *CreateSecondStartupScreen(void);

class NoLevelFade : public VirtualRoot {
public:
    NoLevelFade();
    virtual void NopUpdateFade();
    virtual s32 StartFadeIn(s32 stepDivisor, s32 b);
    virtual s32 StartFadeOut();
    virtual BOOL IsFadeClear();
    virtual BOOL IsFaded();
    virtual s32 IsNotFadeClear();
    virtual void NopSetFaded();
    virtual void NopSetFadeClear();

    /* 04 */ s32 mState;
};
