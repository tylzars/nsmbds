#pragma once

#include "types.h"
#include "main/code_0200da60.h"

struct OamRecord;

class VirtualRoot {
public:
    VirtualRoot() {}
    virtual ~VirtualRoot();
};

class BrightnessFade : public VirtualRoot {
public:
    BrightnessFade();
    virtual ~BrightnessFade();
    virtual void UpdateFade();
    virtual s32 StartFadeIn(s32 stepDivisor, s32 unusedArgument);
    virtual s32 StartFadeOut(s32 stepDivisor, s32 unusedArgument);
    virtual BOOL IsFadeClear();
    virtual BOOL IsFaded();
    virtual BOOL IsFading();
    virtual void SetFaded();
    virtual void SetFadeClear();
    void AdvanceFadeLevel();

    /* 04 */ s32 mFadeLevel;
    /* 08 */ s32 mFadeLevelPerFrame;
};

class BlendBrightnessFade : public BrightnessFade {
public:
    BlendBrightnessFade();
    virtual ~BlendBrightnessFade();
    virtual void UpdateFade();

    /* 0c */ u16 mIsPositiveBrightness;
};

class EndResetHook : public EndHook {
public:
    EndResetHook();
    virtual ~EndResetHook();
    virtual void NotifyEndFadeRequestCleared();

    u32 mUnk_04;
};

extern BrightnessFade *gLastSetObjectFade;
extern s32 gSecondScreenOamEntryCount;
extern s32 gSecondScreenMatrixRecordCount;
extern OamRecord *gOamBufferFirstScreen;
extern OamRecord *gOamBufferSecondScreen;
extern s32 gFirstScreenOamEntryCount;
extern s32 gFirstScreenMatrixRecordCount;
extern u32 gRequestedObjectArgument;
extern Process *gEndFadeProcess;
