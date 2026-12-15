#pragma once
#include "types.h"
#include "main/screen_oam.h"

class Process;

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
