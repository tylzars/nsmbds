#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020bba38_ov129.h"
#include "ov129/code_020bcfc4_ov129.h"
#include "ov129/code_020bd4d8_ov129.h"
#include "ov129/code_020bdbb0_ov129.h"
#include "ov129/code_020bf864_ov129.h"
#include "ov129/code_020c970c_ov129.h"
#include "main/code_0200a234.h"
#include "autoload_2/code_02043380.h"

class RiseSwayMarker : public UnkStruct_020bf8a4 {
public:
    RiseSwayMarker();
    ~RiseSwayMarker();
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3(UnkStruct_020391e8 *a, s16 b);

    /* 20 */ s16 mPlayerIndex;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ UnkStruct_020391e8 mUnk_24;
    /* 30 */ UnkStruct_020391e8 mVelocity;
    /* 3c */ s32 mSwayAmplitudeFactor;
    /* 40 */ s32 mSwayAmplitude;
    /* 44 */ s16 mSwayAngle;
    /* 46 */ u8 pad_46[0x2];
};

class UnkStruct_020e41d4;
typedef void (UnkStruct_020e41d4::*Unk020e41d4Fn)();

class UnkStruct_020e41d4 : public UnkStruct_020b9ce0 {
public:
    UnkStruct_020e41d4() {}
    virtual ~UnkStruct_020e41d4();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);
    virtual s32 func_v20(s32 a);
    virtual s32 func_v24();
    void EnterUntilAtMostOneHasLives();
    void AdvanceBottomRaiseThenStartLaunch();
    void ResetScrollAndTimers();
    void LoadMainBg1ToBg3();
    void DrawLifeIcons();
    void AdvanceLifeLostTimersAndIcons();
    void NopHandler();
    void AdvanceUntilAllHiddenThenShowResult();
    void AdvanceFinishTimerThenEnterResult();
    void StartOffscreenAndEnterFinishTimer();
    void AdvanceUntilAtMostOneHasLives();
    void AddGravityToCharactersAndScroll();

    /* f04 */ Unk020e41d4Fn mHandlerFunc;
    /* f0c */ UnkStruct_020bf710 mCharacters[4];
    /* 136c */ RiseSwayMarker mMarkers[8];
    /* 15ac */ u8 pad_15ac[0x10c];
    /* 16b8 */ PenMarkers mPenMarkers;
    /* 16f8 */ s32 mScrollY;
    /* 16fc */ s32 mUnk_16fc;
    /* 1700 */ s32 mUnk_1700;
    /* 1704 */ s32 mLaunchGravityScale;
    /* 1708 */ u8 pad_1708[0x4];
    /* 170c */ s32 mBottomRaise;
    /* 1710 */ s32 mBottomRaiseTarget;
    /* 1714 */ s16 mTimer;
    /* 1716 */ s16 mUnk_1716;
    /* 1718 */ s16 mLaunchScaleFrames;
    /* 171a */ s16 mBottomRaiseTimer;
    /* 171c */ s16 mLivesRemaining[4];
    /* 1724 */ s16 mLifeLostTimers[4][3];
    /* 173c */ s32 mIconOffsetY;
    /* 1740 */ s32 mIconOffsetYPerCall;
    /* 1744 */ s32 mTileCycleCounter;
};

void SetGlobalLight(void);
