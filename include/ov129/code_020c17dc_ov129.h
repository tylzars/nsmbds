#pragma once

#include "types.h"
#include "main/code_020a0edc.h"
#include "ov127/code_020a4f6c_ov127.h"
#include "ov130/code_02124a70_ov130.h"
#include "main/code_020030d8.h"
#include "main/code_0200a234.h"

struct Unk0205a70c;

class UnkStruct_020c3294;

typedef void (UnkStruct_020c3294::*Unk020c3294Fn)();

class UnkStruct_020c3294 : public RibbonTarget {
public:
    UnkStruct_020c3294();
    ~UnkStruct_020c3294();
    virtual UnkStruct_02039208 *GetPosition();
    virtual UnkStruct_02039208 *GetPrevPosition();
    virtual UnkStruct_02039208 *GetVelocity();
    virtual BOOL IsCrossable();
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
