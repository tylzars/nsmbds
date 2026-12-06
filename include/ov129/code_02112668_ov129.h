#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020bf864_ov129.h"
#include "ov129/code_020c17dc_ov129.h"
#include "ov129/code_020c3ab0_ov129.h"
#include "autoload_2/code_02043fe0.h"
#include "main/code_020030d8.h"

class UnkStruct_02110428;

class FallOutMarker : public UnkStruct_020bf8a4 {
public:
    FallOutMarker();
    ~FallOutMarker();
    virtual void UpdateLiveItem();
    virtual void DrawLiveItem();
    virtual void StartAtPosWithIndex(UnkStruct_020391e8 *a, s16 b);

    /* 20 */ u8 pad_20[0x4];
    /* 24 */ UnkStruct_020391e8 mUnk_24;
    /* 30 */ UnkStruct_020391e8 mVelocity;
    /* 3c */ s32 mSwayAmplitudeFactor;
    /* 40 */ s32 mSwayAmplitude;
    /* 44 */ s16 mSwayAngle;
    /* 46 */ s16 mImageIndex;
};

class Unk0211baacA {
public:
    Unk0211baacA();
    ~Unk0211baacA() {}

    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

class UnkStruct_0211baac;
typedef void (UnkStruct_0211baac::*Unk0211baacFn)();

class UnkStruct_0211baac : public UnkStruct_020b9ce0 {
public:
    UnkStruct_0211baac() {}
    virtual ~UnkStruct_0211baac();
    virtual s32 TryInitOnCreate();
    void InitDrawingBgs();
    BOOL TryAllocRibbonForPlayer(Unk02044280 *a, Unk02044280 *b, s32 c);
    void AdvanceSwipe();
    void NopHandler();
    void AdvanceEndTimerThenShowResult();
    void EnterEndLaunchUp();
    void AdvanceObjectsUntilFallOutsUsedUp();
    void EnterLaunchObjects();
    void AdvanceIntroTimer();
    void EnterIntroTimer();
    void LoadBgAndObjGraphics();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void StampLinePoint(s32 a, s32 b, s32 c, s32 d);
    virtual void ResetForStartCode(s32 a);
    virtual s32 TryAllowSceneFinish(s32 a);
    virtual s32 TryContinueFrameStart();
    virtual s32 TryContinueVBlankWrite();
    virtual s32 UpdateOnVBlank();

    /* f04 */ Unk0211baacFn mHandlerFunc;
    /* f0c */ UnkStruct_020c3294 mSlots[3];
    /* 12e4 */ UnkStruct_020c3ab0 mRibbons[6];
    /* 2694 */ FallOutMarker mMarkers[8];
    /* 28d4 */ u8 mMarkerPool[0x10c];
    /* 29e0 */ s32 mTimer;
    /* 29e4 */ s32 mSwipeSoundHandle;
    /* 29e8 */ u8 pad_29e8[0xc];
    /* 29f4 */ s32 mUnk_29f4;
    /* 29f8 */ Unk0211baacA mTouchPos[4];
    /* 2a08 */ Unk0211baacA mSwipeStartPos[4];
    /* 2a18 */ u8 pad_2a18[0x200];
    /* 2c18 */ s16 mTouchEnabled;
    /* 2c1a */ s16 mUnk_2c1a;
    /* 2c1c */ u8 mIsSwiping[4];
    /* 2c20 */ u8 mSwipeFinished[4];
};

extern s32 gMultiStampMask[];
extern void *data_ov127_020b387c[];

UnkStruct_02110428 *func_ov129_02113768();
