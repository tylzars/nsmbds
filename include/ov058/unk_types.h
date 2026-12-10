#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "main/code_02018fb8.h"

class Togepuku;
class TogepukuCreator;

typedef BOOL (Togepuku::*Unk02173694Fn)();
typedef BOOL (TogepukuCreator::*Unk021737bcFn)();

// Togepuku: toge is Japanese for a spike.
class Togepuku : public ReactiveObject {
public:
    Togepuku() {}
    virtual ~Togepuku() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void AddRippleEmittersSoundOnCrossing();
    BOOL AdvanceJumpUntilBelowSurface();
    BOOL AdvanceDiveThenRise();
    BOOL AdvanceFollowSurfaceThenDive();
    void AdvanceCurrentFunc();
    BOOL SetCurrentFunc(Unk02173694Fn a);

    /* 3f4 */ ModelRenderAnimation mTogepukuNsbmdAndNsbca;
    /* 49c */ Unk02173694Fn mCurrentFunc;
    /* 4a4 */ Unk02173694Fn mPrevFunc;
    /* 4ac */ s32 mUnk_4ac;
    /* 4b0 */ s32 mUnk_4b0;
    /* 4b4 */ u8 mUnk_4b4;
    /* 4b5 */ u8 mUnk_4b5;
    /* 4b6 */ u8 mUnk_4b6;
    /* 4b7 */ s8 mCurrentFuncStep;
};

// TogepukuCreator: invisible; creates a Togepuku outside the view while the object of the current slot is in its rect.
class TogepukuCreator : public ReactiveObject {
public:
    TogepukuCreator() {}
    virtual ~TogepukuCreator() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    BOOL AdvanceCreateWhileInRect();
    s32 CreateChildAtViewEdge(ReactiveObject *a);
    void AdvanceCurrentFunc();
    BOOL SetCurrentFunc(Unk021737bcFn a);

    /* 3f4 */ Unk021737bcFn mCurrentFunc;
    /* 3fc */ s32 mChildId;
    /* 400 */ u16 mCreateTimer;
    /* 402 */ u8 mRectId;
    /* 403 */ s8 mCurrentFuncStep;
};

extern const s32 data_ov058_02173630[2];
extern const ColliderParams data_ov058_02173638;
