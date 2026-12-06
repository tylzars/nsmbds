#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020bdbb0_ov129.h"
#include "main/code_020a0edc.h"
#include "main/code_02003bf8.h"
#include "ov000/code_020986e0.h"
#include "ov127/code_020a4f6c_ov127.h"
#include "ov130/code_02124a70_ov130.h"

class UnkStruct_020c3294;

typedef void (UnkStruct_020c3294::*Unk020c3294Fn)();

class UnkStruct_020c3294 : public UnkStruct_020a4f78 {
public:
    UnkStruct_020c3294();
    ~UnkStruct_020c3294();
    virtual UnkStruct_02039208 *func_v0();
    virtual UnkStruct_02039208 *func_v1();
    virtual UnkStruct_02039208 *func_v2();
    virtual BOOL func_v3();
    void ClearPosY();
    BOOL TryInitModelAndAnimation();
    void DrawModelIfVisible();
    UnkStruct_020391e8 ComputeScreenPos();
    void RefreshModelMatrix();
    void AdvanceHandlerAndMove();
    void AdvanceVelocityAndPosition();
    void ResetIfPastYLimits();
    void ResetToStart();
    void StartLaunchUpThenReset();
    void AdvanceRisingMoveWithFrameSounds();
    void StartImpulseMoveWithEmitters();
    void AdvanceRisingMove();
    void StartImpulseMove();
    void StartLaunchAlternatingSide();
    void AdvanceTimerThenLaunchAtRandomX();
    void StartTimerBeforeLaunchAtRandomX();
    void AdvanceFallOut();
    void StartFallOut();
    void AdvanceFallingMove();
    void StartFallingMove();
    void AdvanceTimerThenShowAndLaunch();
    void StartTimerBeforeShowAndLaunch(s16 a);
    void StartIdOffsetSoundForLocalPlayer(s32 a, s32 b);
    void StartSoundForLocalPlayer(s32 a, s32 b);
    void StartSoundBySideForLocalPlayer();
    void RefreshSpeedsAddingToSquared(s32 a);
    void RefreshSpeedsFromSquared(s32 a);
    BOOL TryInitArray(s32 b);

    /* 20 */ UnkStruct_02039208 mPos;
    /* 30 */ UnkStruct_02039208 mPrevPos;
    /* 40 */ UnkStruct_02039208 mVelocity;
    /* 50 */ s32 mVelocityYLimit;
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 mLaunchSpeedY;
    /* 5c */ s32 mMaxSpeedY;
    /* 60 */ s32 mLaunchSpeedX;
    /* 64 */ s32 mSpeedSquared;
    /* 68 */ s32 mGravity;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ UnkStruct_020391f8 mRotation;
    /* 7c */ s16 mScreenPosX;
    /* 7e */ s16 mScreenPosY;
    /* 80 */ u32 mObjectId;
    /* 84 */ s32 mAnimationIndex;
    /* 88 */ s32 mEdgeContactCount;
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s16 mTimer;
    /* 92 */ s16 mVisible;
    /* 94 */ Unk020c3294Fn mHandlerFunc;
    /* 9c */ UnkStruct_02125378 mModelAndAnimation;
};

extern Unk020c3294Fn data_ov129_021188ec;
extern Unk020c3294Fn data_ov129_021188f4;
extern Unk020c3294Fn data_ov129_021188fc;
extern Unk020c3294Fn data_ov129_02118904;
extern Unk020c3294Fn data_ov129_0211890c;
extern Unk020c3294Fn data_ov129_02118914;
extern Unk020c3294Fn data_ov129_0211893c;
extern Unk020c3294Fn data_ov129_0211894c;
extern Unk020c3294Fn data_ov129_02118924;
extern Unk020c3294Fn data_ov129_0211892c;
extern Unk020c3294Fn data_ov129_02118934;
extern Unk020c3294Fn data_ov129_02118944;
extern Unk020c3294Fn data_ov129_02118954;
extern Unk020c3294Fn data_ov129_0211895c;
extern Unk020c3294Fn data_ov129_02118964;
extern Unk020c3294Fn data_ov129_0211896c;
extern Unk0205a70c **gObjectAnimationRefs[];
extern Unk020c3294Fn data_ov129_02118974;
