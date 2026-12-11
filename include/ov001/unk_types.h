#pragma once

#include "types.h"
#include "main/code_02025f50.h"
#include "main/end_fade_process.h"

class NoLevelFade : public VirtualRoot {
public:
    NoLevelFade();
    virtual ~NoLevelFade() {}
    virtual void func_ov001_020cd094();
    virtual s32 StartFadeIn(s32 stepDivisor, s32 b);
    virtual s32 StartFadeOut();
    virtual BOOL IsFadeClear();
    virtual BOOL IsFaded();
    virtual s32 func_ov001_020cd038();
    virtual void NopSetFaded();
    virtual void NopSetFadeClear();

    /* 04 */ s32 mState;
};

#define SECOND_STARTUP_SCREEN_STATE_AFTER_VALUE_TABLE_READ 7

class SecondStartupScreen : public EndFadeProcess {
public:
    SecondStartupScreen() {}
    virtual ~SecondStartupScreen();
    virtual s32 TryInitOnCreate();
    virtual void ProcessDeleteResult(s32 deleteResult);
    virtual s32 AdvanceOnExecute();

    /* 64 */ u16 mTimer;
    /* 66 */ u16 mUnk_66;
    /* 68 */ u8 pad_68[0x4];
    /* 6c */ u8 mState;
    /* 6d */ u8 pad_6d[0x3];
    /* 70 */ NoLevelFade mFade;
};

extern u8 gStartupThreadDone;
