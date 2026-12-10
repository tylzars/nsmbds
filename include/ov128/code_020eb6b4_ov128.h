#pragma once

#include "types.h"
#include "ov128/unk_types.h"
#include "ov128/code_020c22e4_ov128.h"
#include "ov128/code_020d4838_ov128.h"
#include "ov128/code_020e8c54_ov128.h"
#include "autoload_2/code_02043fe0.h"

typedef void (RoamerTrapScene::*RoamerTrapSceneVoidNoArgFn)();

extern RoamerTrapSceneVoidNoArgFn gRoundStateAdvanceFuncs[];
extern RoamerTrapSceneIndexFn gRoamerStateAdvanceFuncs[];
extern const s32 gRoamerCountByPattern[];
extern const s32 gRoamerSpeedKindByPattern[];
extern const s32 gRoamerStartKindByPattern[];
extern const s32 gSideImageY[];
extern u32 gStampMask[];
extern OamSourceEntry *data_ov128_02101558;

class SideBlink {
public:
    void DrawBlink(s32 scrollY);
    void AdvanceBlink();
    void StartBlink(s16 side);
    void ClearActiveAndShown();
    void func_ov128_020ecba0();

    /* 00 */ s16 mSide;
    /* 02 */ s16 mBlinkRemaining;
    /* 04 */ s32 mIsActive;
    /* 08 */ s32 mIsShown;
};

class RibbonScene;
typedef void (RibbonScene::*Unk020ee494Fn)();

class RibbonScene : public TwoCameraScene {
public:
    RibbonScene();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void StampLinePoint(s32 centerColumn, s32 centerRow, s32 color, s32 size);
    virtual void ResetForStartCode(s32 a);
    virtual BOOL TryAllowSceneFinish(s32 a);
    virtual BOOL TryContinueFrameStart();
    virtual BOOL TryContinueVBlankWrite();
    virtual s32 UpdateOnVBlank();
    void LoadBgAndObjGraphics();
    void InitDrawingBg(s32 bgIndex);
    void AdvanceSwipe();
    static void UnblockSideSwap();
    static void BlockSideSwap();
    void SetSide(s16 side);
    s16 GetSide();
    void NopHandler();
    void AdvanceUntilTimerOrTouch();
    void AdvanceEndTimerThenTimerOrTouch();
    void EnterEndTimer();
    void AdvanceSlotsSideSwapAndEnd();
    void AdvanceScrollTargetAndJitter();
    void EnterSlotsSideSwapAndEnd();
    void AdvanceScriptedSwipe();
    void EnterScriptedSwipe();

    /* 2eac */ Unk020ee494Fn mHandlerFunc;
    /* 2eb4 */ RibbonCharacter mSlots[4];
    /* 3374 */ Ribbon mUnk_3374[3];
    /* 3d40 */ StackedNumberPopup mStackedPopups[5];
    /* 3e30 */ SideBlink mSideBlink;
    /* 3e3c */ s32 mTimer;
    /* 3e40 */ s32 mScrollY;
    /* 3e44 */ s32 mTargetScrollY;
    /* 3e48 */ s32 mJitterRemaining;
    /* 3e4c */ s32 mJitterY;
    /* 3e50 */ s32 mFirstImageOffsetX;
    /* 3e54 */ s32 mSecondImageOffsetX;
    /* 3e58 */ s32 mPlayingSoundId;
    /* 3e5c */ TouchPoint mTouchPos;
    /* 3e60 */ TouchPoint mSwipeStartPos;
    /* 3e64 */ s16 mTouchEnabled;
    /* 3e66 */ s16 mSide;
    /* 3e68 */ s16 mSideSwapRemaining;
    /* 3e6a */ s16 mBlinkRemaining;
    /* 3e6c */ s16 mBlinkFlag;
    /* 3e6e */ s16 mIsFinished;
    /* 3e70 */ u8 mIsSwiping;
    /* 3e71 */ u8 mSwipeFinished;
    /* 3e72 */ u8 pad_3e72[0x2];
};

Process *CreateRoamerTrapScene(void);
