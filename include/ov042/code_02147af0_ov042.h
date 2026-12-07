#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "main/code_02018fb8.h"
#include "main/code_0200a234.h"
#include "main/code_020a0edc.h"
#include "main/code_020018ec.h"

class UnkStruct_02151d88;
typedef BOOL (UnkStruct_02151d88::*Unk02151d88Fn)();

class UnkStruct_02151d88 : public ReactiveObject {
public:
    UnkStruct_02151d88();
    virtual ~UnkStruct_02151d88();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceDefeatedFlightState();
    BOOL AdvanceCreateOrBreakApart();
    BOOL TryCreateWhenTimerEnds();
    void AdvancePulseScale();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk02151d88Fn *a);

    /* 3f4 */ UnkStruct_02019948 mIKillerHoudaiNsbmd;
    /* 484 */ UnkStruct_02019948 mIKillerAshibaNsbmd;
    /* 514 */ UnkStruct_02019948 mUnk_514;
    /* 5a4 */ UnkStruct_020194e0 mMagnumBatteryNsbmdAndNsbca;
    /* 64c */ Unk020ab18cA mBoundsRecord;
    /* 668 */ Unk020abcfc mBounds;
    /* 6d4 */ UnkStruct_02039208 mBoundsScale;
    /* 6e4 */ UnkStruct_02039208 mTopPartPos;
    /* 6f4 */ UnkStruct_02039208 mMiddlePartPos;
    /* 704 */ UnkStruct_02039208 mSegmentPos[16];
    /* 804 */ UnkStruct_02039208 mTopPartVelocity;
    /* 814 */ UnkStruct_02039208 mMiddlePartVelocity;
    /* 824 */ UnkStruct_02039208 mSegmentVelocity[16];
    /* 924 */ UnkStruct_020391f8 mTopPartAngle;
    /* 930 */ UnkStruct_020391f8 mMiddlePartAngle;
    /* 93c */ UnkStruct_02003070 mSegmentAngle[16];
    /* 9fc */ Unk02151d88Fn *mCurrentFuncEntry;
    /* a00 */ UnkStruct_02039208 mPulseScale;
    /* a10 */ s32 mMinScale;
    /* a14 */ s32 mMaxScale;
    /* a18 */ s32 mScalePerCall;
    /* a1c */ s32 mVelocityXPerCall;
    /* a20 */ s32 mUnk_a20;
    /* a24 */ s32 mKind;
    /* a28 */ s32 mTimer;
    /* a2c */ u32 mSegmentCount;
    /* a30 */ s32 mDirectionKind;
    /* a34 */ u16 mIsAnimationRunning;
    /* a36 */ u16 mEndTimer;
    /* a38 */ u8 mIsStruck;
    /* a39 */ u8 mIsBrokenApart;
    /* a3a */ u8 mFlickerCount;
    /* a3b */ u8 mPulseState;
    /* a3c */ u8 mPulseToggle;
    /* a3d */ u8 mUnk_a3d;
    /* a3e */ u8 mIsRightOfPlayer;
    /* a3f */ s8 mStruckSlots[2];
    /* a41 */ s8 mCurrentFuncStep;
    /* a42 */ u8 pad_a42[2];
};

extern const s32 gHeapSizeByKind[2];
extern const s32 gVelocityXPerCallBySide[2];
extern const s32 gPartVelocityYTable[4];
extern const s32 gPartVelocityXPairs[8];

BOOL LoadKillerNsbmd();
