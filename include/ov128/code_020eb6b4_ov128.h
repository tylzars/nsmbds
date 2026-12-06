#pragma once

#include "types.h"
#include "registers.h"
#include "ov128/unk_types.h"
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020b9e2c_ov128.h"
#include "ov128/code_020c22e4_ov128.h"
#include "ov128/code_020d4838_ov128.h"
#include "ov128/code_020e8c54_ov128.h"
#include "main/code_02003bf8.h"
#include "main/code_02021108.h"
#include "main/code_02023f04.h"
#include "main/code_0200aed8.h"
#include "main/unk_types.h"
#include "autoload_2/code_02043380.h"
#include "autoload_2/code_02043fe0.h"
#include "autoload_2/code_02045760.h"
#include "code_02061d7c.h"
#include "code_02066e64.h"
#include "code_02066e98.h"
#include "code_02067258.h"
#include "code_0206320c.h"
#include "code_02063894.h"

typedef void (UnkStruct_020e90c0::*Unk020e90c0FnB)();

extern Unk020e90c0FnB gRoundStateAdvanceFuncs[];
extern Unk020e90c0Fn gRoamerStateAdvanceFuncs[];
extern const s32 gRoamerCountByPattern[];
extern const s32 gRoamerSpeedKindByPattern[];
extern const s32 gRoamerStartKindByPattern[];
extern const s32 gSideImageY[];
extern u32 gStampMask[];
extern Unk0200bed4A *data_ov128_02101558;

class SideBlink {
public:
    void DrawBlink(s32 a);
    void AdvanceBlink();
    void StartBlink(s16 a);
    void ClearActiveAndShown();
    void func_ov128_020ecba0();

    /* 00 */ s16 mSide;
    /* 02 */ s16 mBlinkRemaining;
    /* 04 */ s32 mIsActive;
    /* 08 */ s32 mIsShown;
};

class UnkStruct_020ee494;
typedef void (UnkStruct_020ee494::*Unk020ee494Fn)();

class UnkStruct_020ee494 : public UnkStruct_020bb4d0 {
public:
    UnkStruct_020ee494();
    virtual ~UnkStruct_020ee494();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v18(s32 a, s32 b, s32 c, s32 d);
    virtual void func_v19(s32 a);
    virtual BOOL func_v20(s32 a);
    virtual s32 func_v23();
    virtual s32 func_v24();
    virtual s32 func_v25();
    void LoadBgAndObjGraphics();
    void InitDrawingBg(s32 a);
    void AdvanceSwipe();
    static void UnblockSideSwap();
    static void BlockSideSwap();
    void SetSide(s16 a);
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
    /* 2eb4 */ UnkStruct_020c2008 mSlots[4];
    /* 3374 */ UnkStruct_020c2740 mUnk_3374[3];
    /* 3d40 */ StackedNumberPopup mStackedPopups[5];
    /* 3e30 */ SideBlink mSideBlink;
    /* 3e3c */ s32 mTimer;
    /* 3e40 */ s32 mScrollY;
    /* 3e44 */ s32 mTargetScrollY;
    /* 3e48 */ s32 mJitterRemaining;
    /* 3e4c */ s32 mJitterY;
    /* 3e50 */ s32 mFirstImageOffsetX;
    /* 3e54 */ s32 mSecondImageOffsetX;
    /* 3e58 */ s32 mUnk_3e58;
    /* 3e5c */ Unk02044280 mTouchPos;
    /* 3e60 */ Unk02044280 mSwipeStartPos;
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

UnkStruct_020e90c0 *func_ov128_020ec91c(void);
