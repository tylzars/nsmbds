#pragma once

#include "ov010/code_020db4c0.h"
#include "ov000/code_020abcfc.h"
#include "main/code_0200a234.h"
#include "main/code_020018ec.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a6c28.h"
#include "ov000/unk_types.h"
#include "types.h"

struct Unk020dcb2c {
    /* 00 */ u8 pad_00[0x60];
    /* 60 */ s32 mUnk_60;
    /* 64 */ u8 pad_64[0x11c - 0x64];
    /* 11c */ u8 mUnk_11c;
    /* 11d */ u8 pad_11d[0x2bf - 0x11d];
    /* 2bf */ u8 mUnk_2bf;
    /* 2c0 */ u8 pad_2c0[0x9c4 - 0x2c0];
    /* 9c4 */ u32 mUnk_9c4;
};

class VerticalMover;
typedef BOOL (VerticalMover::*Unk02125decFn)(s32);

class VerticalMover : public UnkStruct_02125c9c {
public:
    VerticalMover() {}
    virtual ~VerticalMover() {}
    virtual s32 TryInitOnCreate();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceMovingState(s32 a);
    BOOL AdvanceHiddenState(s32 a);
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk02125decFn a, s32 b);

    /* 534 */ Unk02125decFn mCurrentFunc;
    /* 53c */ s32 mLimitYs[2];
    /* 544 */ s32 mHomeY;
    /* 548 */ s32 mFlagGated;
    /* 54c */ s16 mMaxSpeed;
    /* 54e */ s8 mCurrentFuncStep;
    /* 54f */ u8 mLimitIndex;
    /* 550 */ u8 mStartLimitIndex;
    /* 551 */ u8 pad_551[3];
};

class HorizontalMover;
typedef BOOL (HorizontalMover::*Unk02125f48Fn)(s32);
typedef BOOL (HorizontalMover::*Unk02125f48FnB)();

class HorizontalMover : public UnkStruct_02125b80 {
public:
    HorizontalMover() {}
    virtual ~HorizontalMover() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL AdvanceNormalState();
    virtual BOOL IsOutsideView();
    BOOL AdvanceMovingState(s32 a);
    BOOL AdvanceHiddenState(s32 a);
    void FlushAndDraw();
    void NopDraw();
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk02125f48Fn a, s32 b);

    /* 4bc */ Unk02125f48Fn mCurrentFunc;
    /* 4c4 */ Unk02125f48FnB mDrawFunc;
    /* 4cc */ Unk020abcfc mBounds;
    /* 538 */ Unk0200ace4 mOverlapBox;
    /* 548 */ s32 mBoundsLength;
    /* 54c */ s32 mOffsetX;
    /* 550 */ s32 mLimitOffsetXs[2];
    /* 558 */ s32 mHalfLength;
    /* 55c */ s32 mFlagGated;
    /* 560 */ s16 mMaxSpeed;
    /* 562 */ s16 mVelocityX;
    /* 564 */ s8 mCurrentFuncStep;
    /* 565 */ u8 mStartLimitIndex;
    /* 566 */ u8 pad_566[2];
};

class UnkStruct_021284e8;
class UnkStruct_021261d4;
typedef BOOL (UnkStruct_021261d4::*Unk021261d4Fn)();

class UnkStruct_020a4820;

class UnkStruct_021261d4 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_021261d4() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL AdvanceNormalState();
    virtual BOOL AdvanceBeingCarriedState();
    virtual void AdvanceVisualsAfterMove();
    virtual void StartBeingThrown();
    virtual void StopBeingThrown();
    virtual void StartBeingCarried();
    virtual void StopBeingCarried();
    virtual void StartSlide();
    virtual void StopSlide();
    virtual s32 ReactToHazard();
    virtual void ReactToStomp();
    virtual void ReactToGroundPoundDive();
    virtual void ResolveEnemyContact(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    virtual void ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    virtual void StartDefeatedFlight(s32 a, s32 b, s32 c, u8 d);
    virtual BOOL TryReflectOffObject(UnkStruct_020986e0 *a);
    void SetColliderFlag();
    void SetupDirectionAndKind(s32 a, u32 b);
    void AdvanceEndTimerAndToggle();
    void StartEndTimer();
    BOOL func_ov010_020de770(UnkStruct_020986e0 *a);
    BOOL AdvanceResetDirectionYEntry();
    BOOL AdvanceFlipDirectionEntry();
    BOOL AdvanceFacingEntry();
    BOOL AdvanceUntilCounterEnds();
    BOOL DecrementStateCounter();
    BOOL AdvanceGroundMove();
    BOOL AdvanceReverseThenPrevFunc();
    BOOL AdvanceJumpOnLanding();
    BOOL AdvanceHorizontalSpeedCycle();
    BOOL AdvanceVerticalSpeedCycle();
    void AdvanceAngleThenCurrentFunc();
    BOOL SetCurrentFunc(Unk021261d4Fn a);

    /* 3f4 */ UnkStruct_0200b39c mEntryTable;
    /* 40c */ Unk021261d4Fn mCurrentFunc;
    /* 414 */ Unk021261d4Fn mPrevFunc;
    /* 41c */ Unk020a47a0 mColliderParams;
    /* 438 */ Unk0216c014 mUnk_438;
    /* 444 */ Unk0216c014 mUnk_444;
    /* 450 */ Unk020abcfcB mUnk_450;
    /* 460 */ u16 mEndTimer;
    /* 462 */ u16 mEndToggleTimer;
    /* 464 */ u16 mEndToggle;
    /* 466 */ u16 mCounterPauseTimer;
    /* 468 */ u16 mStateCounter;
    /* 46a */ u8 mHoldTimer;
    /* 46b */ u8 pad_46b;
    /* 46c */ u8 mDirectionY;
    /* 46d */ u8 mIsGrounded;
    /* 46e */ u8 mUseEndTimer;
    /* 46f */ u8 mDrawDirection;
    /* 470 */ u8 mIsHalfRotated;
    /* 471 */ u8 mStateNumber;
    /* 472 */ u8 mOtherSide;
    /* 473 */ s8 mCurrentFuncStep;
};

void func_ov010_020dcb2c(VerticalMover *mover, Unk020dcb2c *other);
void func_ov010_020dcb88(VerticalMover *mover, Unk020dcb2c *other);
void func_ov010_020dcbec(VerticalMover *mover, Unk020dcb2c *other);
VerticalMover *CreateVerticalMover(void);

struct Unk02125dd8 {
    /* 00 */ VerticalMover *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ BOOL (*mUnk_08)(void);
};
void func_ov010_020dda58(HorizontalMover *mover, Unk020dcb2c *other);
void func_ov010_020ddb30(HorizontalMover *mover, Unk020dcb2c *other);
void func_ov010_020ddb68(HorizontalMover *mover, Unk020dcb2c *other);
HorizontalMover *CreateHorizontalMover(void);
HorizontalMover *func_ov010_020ddd38(void);
BOOL func_ov010_020df358(void);

struct Unk021261b4 {
    /* 00 */ UnkStruct_021261d4 *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ BOOL (*mUnk_08)(void);
};

struct Unk02125f28 {
    /* 00 */ HorizontalMover *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ BOOL (*mUnk_08)(void);
};

void DrawNinePartQuad(UnkStruct_02018b68 *holders, UnkStruct_02039208 *pos);

extern const s16 gVerticalMoverMaxSpeeds[2];
extern const s16 gHorizontalMoverMaxSpeeds[2];
