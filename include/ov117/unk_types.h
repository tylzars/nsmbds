#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "ov000/code_020abcfc.h"
#include "main/code_02018fb8.h"
#include "main/code_020a0edc.h"

struct WBenCreationBits {
    u32 mFacing : 4;
    u32 mUnk_04 : 24;
    u32 mUnk_28 : 4;
};

union WBenCreationView {
    u32 mWord;
    WBenCreationBits mFields;
};

class IDokanYajirushi;
class WBen;

typedef BOOL (IDokanYajirushi::*IDokanYajirushiFn)(s32);
typedef BOOL (WBen::*WBenFn)(s32);

class IDokanYajirushi : public ReactiveObject {
public:
    IDokanYajirushi() {}
    virtual ~IDokanYajirushi() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceHandlerFuncIfNotNull(s32 funcArgument);

    /* 3f4 */ IDokanYajirushiFn mHandlerFunc;
    /* 3fc */ u8 pad_3fc[8];
    /* 404 */ u8 mDrawBits;
    /* 405 */ u8 pad_405;
    /* 406 */ u16 mAngle;
    /* 408 */ u8 pad_408[4];
};

// WBen: W_ben and W_ben_01 are the stems of the two model files /enemy/W_ben.nsbmd and W_ben_01.nsbmd it loads.
class WBen : public ReactiveObject {
public:
    WBen() {}
    virtual ~WBen() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceRotateBack(s32 funcArgument);
    BOOL AdvanceQuiver(s32 funcArgument);
    BOOL AdvanceUntilNearestOutOfRange(s32 funcArgument);
    BOOL AdvanceRotateAway(s32 funcArgument);
    BOOL AdvanceUntilContactThenRotate(s32 funcArgument);
    BOOL SetCurrentFunc(WBenFn newFunc, s32 funcArgument);
    WBenFn GetAdvanceUntilContactThenRotateAfterRotateBackFacing6();
    WBenFn GetAdvanceQuiverFunc();
    WBenFn GetAdvanceUntilContactThenRotateAfterRotateBackFacing4();
    WBenFn GetAdvanceRotateBackFunc();
    WBenFn GetAdvanceRotateAwayFunc();
    WBenFn GetAdvanceUntilNearestOutOfRangeAfterRotateAwayFacing0();
    WBenFn GetAdvanceUntilNearestOutOfRangeAfterRotateAwayFacing1();
    WBenFn GetAdvanceUntilNearestOutOfRangeAfterRotateAwayFacing2();
    WBenFn GetAdvanceUntilNearestOutOfRangeAfterRotateAwayFacing3();
    WBenFn GetAdvanceUntilNearestOutOfRangeAfterRotateAwayFacing4();
    WBenFn GetAdvanceUntilNearestOutOfRangeAfterRotateAwayFacing5();
    WBenFn GetAdvanceUntilNearestOutOfRangeAfterRotateAwayFacing6();
    WBenFn GetAdvanceUntilNearestOutOfRangeAfterRotateAwayFacing7();
    WBenFn GetAdvanceUntilContactThenRotateAfterRotateBackFacing7();
    WBenFn GetAdvanceUntilContactThenRotateAfterRotateBackFacing5();
    WBenFn GetAdvanceUntilContactThenRotateAfterRotateBackFacing0();
    WBenFn GetAdvanceUntilContactThenRotateAfterRotateBackFacing1();
    WBenFn GetAdvanceUntilContactThenRotateAfterRotateBackFacing2();
    WBenFn GetAdvanceUntilContactThenRotateAfterRotateBackFacing3();
    WBenFn GetAdvanceUntilContactThenRotateFromTryInitOnCreate();

    /* 3f4 */ ModelRender mModels[2];
    /* 514 */ Rotation mSavedRotation;
    /* 520 */ Bounds mBounds;
    /* 58c */ WBenFn mCurrentFunc;
    /* 594 */ s16 mCurrentFuncStep;
    /* 596 */ u8 pad_596[2];
    /* 598 */ s32 mTimer;
    /* 59c */ u8 mModelIndex;
    /* 59d */ u8 mHasContact;
    /* 59e */ u8 pad_59e[2];
};

extern const u8 gDrawBitsByIndex[4];
extern const u8 gListIndexByKind[8];
extern const ColliderParams gWBenFacing4ColliderParams;
extern const ColliderParams gWBenFacing6ColliderParams;

void NopWBenUndersideContact(WBen *wben, ReactiveObject *reactiveObject);
void ResolveWBenTopContact(WBen *wben, ReactiveObject *reactiveObject);

BOOL ResolveWBenContact(Collider *collider, Collider *unusedCollider);
