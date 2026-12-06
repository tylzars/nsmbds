#pragma once

#include "ov000/code_020986e0.h"
#include "ov000/code_020a6c28.h"
#include "ov000/unk_types.h"
#include "ov010/code_020dc99c.h"
#include "types.h"

class UnkStruct_02126428;
typedef BOOL (UnkStruct_02126428::*Unk02126428Fn)(s32);

class UnkStruct_020a4820;
class UnkStruct_021284e8;

class UnkStruct_02126428 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_02126428() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceToTarget(s32 a);
    BOOL AdvanceReverseFlipSequence();
    BOOL AdvanceFacingMove();
    BOOL AdvanceFallUntilGround();
    BOOL AdvanceSpinFall();
    BOOL AdvanceRemoveAfterTimer();
    BOOL AdvanceStopFlipSequence();
    BOOL AdvanceDefaultMove();
    BOOL AdvanceDrawIndex();
    void AdvanceStepsToLanding();
    BOOL TrySetVelocityY(s32 a);
    void AdvanceCurrentFuncOrDefault(s32 a);
    BOOL SetCurrentFunc(Unk02126428Fn a, s32 b);
    virtual BOOL AdvanceDefeatedFlightState();
    virtual void ReactToStomp();
    virtual void NudgeUpLight();
    virtual BOOL TryClaimContactFromPlayer(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b);
    virtual void ResolveEnemyContact(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    virtual void ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    virtual void StartPlayerStompJump(UnkStruct_021284e8 *a, s32 b);

    /* 3f4 */ Unk02126428Fn mCurrentFunc;
    /* 3fc */ s32 mColliderX;
    /* 400 */ s32 mColliderY;
    /* 404 */ s32 mColliderWidth;
    /* 408 */ s32 mColliderHeight;
    /* 40c */ Unk0216c014 mUnk_40c;
    /* 418 */ u8 pad_418[4];
    /* 41c */ s32 mTargetX;
    /* 420 */ s32 mTargetY;
    /* 424 */ u8 pad_424[4];
    /* 428 */ s32 mIsSetup;
    /* 42c */ s16 mEndTimer;
    /* 42e */ u8 pad_42e[0x434 - 0x42e];
    /* 434 */ u16 mUsesSecondDrawSet;
    /* 436 */ u8 pad_436[0x43c - 0x436];
    /* 43c */ u16 mUnk_43c;
    /* 43e */ u8 pad_43e[0x440 - 0x43e];
    /* 440 */ u16 mSequenceKind;
    /* 442 */ u16 mSequenceIndex;
    /* 444 */ u16 mDrawIndex;
    /* 446 */ u16 mSequenceFrames;
    /* 448 */ u16 mUnk_448;
    /* 44a */ u16 mUnk_44a;
    /* 44c */ u16 mUnk_44c;
    /* 44e */ u16 mFacingFrames;
    /* 450 */ u16 mGroundContactCount;
    /* 452 */ u16 mIsSmall;
    /* 454 */ u16 mSkipMove;
    /* 456 */ u16 mDirection;
    /* 458 */ u8 mStep;
    /* 459 */ u8 mHidden;
    /* 45a */ s8 mCurrentFuncStep;
    /* 45b */ u8 pad_45b;
};

static inline BOOL func_ov010_020e0764_inline(Unk02126428Fn *a, Unk02126428Fn b) {
    return *a == b;
}

extern OamSourceEntry *data_ov011_0212f2bc[];

UnkStruct_021261d4 *func_ov010_020e0638(void);
UnkStruct_021261d4 *func_ov010_020e0668(void);
