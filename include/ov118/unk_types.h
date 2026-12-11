#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "main/second_startup_screen.h"
#include "main/code_02018fb8.h"
#include "ov000/code_020abcfc.h"
#include "main/code_020030d8.h"
#include "main/file_slot.h"
#include "main/code_020a0edc.h"
#include "code_02057b94.h"

class FlagEntrance;
class SavageLift;
class WTurntable;
class SlotPlayer;

typedef BOOL (FlagEntrance::*FlagEntranceFn)(s32);
typedef BOOL (SavageLift::*SavageLiftFn)(s32);

// FlagEntrance: enabled by a bit of gFlags; a touching player is sent to the entry the creation value gives.
class FlagEntrance : public ReactiveObject {
public:
    virtual ~FlagEntrance() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL AdvanceNormalState();
    static BOOL LoadFlagEntranceFiles();
    BOOL UpdateMaskBit();
    void StartEntranceFromContact();
    BOOL DisableOnSecondStep(s32 funcArgument);
    BOOL EnableOnSecondStep(s32 funcArgument);
    BOOL AdvanceFirstStepOnly(s32 funcArgument);
    void AdvanceCurrentFuncOrDefault(s32 argument);
    BOOL SetCurrentFunc(FlagEntranceFn newFunc, s32 argument);
    FlagEntranceFn EnableFromMaskBit();
    FlagEntranceFn FirstStepFromInit();
    FlagEntranceFn FirstStepFromDefault();
    FlagEntranceFn FirstStepFromEnable();
    FlagEntranceFn FirstStepFromDisable();
    FlagEntranceFn DisableFromMaskBit();

    /* 3f4 */ FlagEntranceFn mCurrentFunc;
    /* 3fc */ s8 mCurrentFuncStep;
    /* 3fd */ s8 mEnabled;
    /* 3fe */ s8 mBitSet;
    /* 3ff */ s8 mPrevBitSet;
};

class SavageLift : public ReactiveObject {
public:
    SavageLift() {}
    virtual ~SavageLift() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void ClearLineFlagBits(s32 flagBits);
    void CombineLineFlags(s32 flagBits);
    void SetLineAngle(s32 angle);
    void InitAngleLine();
    void AdvanceCurrentFuncWithArgument();
    BOOL AdvanceStopped(s32 funcArgument);
    BOOL AdvanceWaitTimer(s32 waitFrames);
    BOOL AdvanceTiltWithSineHeight(s32 argument);
    BOOL AdvanceVelocityUntilDistance(s32 argument);
    BOOL AdvanceVelocityToZeroThenSineWave(s32 funcArgument);
    BOOL AdvanceLowerThenRise(s32 funcArgument);
    BOOL AdvanceUntilRidden(s32 funcArgument);
    BOOL IsRiddenByGroupOne();
    void SetCurrentFunc(SavageLiftFn newFunc, s32 argument);
    SavageLiftFn StoppedFunc();
    SavageLiftFn VelocityUntilDistanceFunc();
    SavageLiftFn LowerThenRiseFunc();
    SavageLiftFn UntilRiddenFunc();
    SavageLiftFn WaitTimerFunc();
    SavageLiftFn TiltWithSineHeightFunc();
    SavageLiftFn VelocityToZeroThenSineWaveFunc();
    void AdvanceSequence();

    /* 3f4 */ ModelRender mSavageLiftNsbmd;
    /* 484 */ AngleLine mLine;
    /* 4f4 */ SavageLiftFn mCurrentFunc;
    /* 4fc */ s16 mCurrentFuncStep;
    /* 4fe */ s16 mSequenceTableIndex;
    /* 500 */ s32 mHomeY;
    /* 504 */ s32 mVelocityYPerFrame;
    /* 508 */ u8 mTiltsRemaining;
    /* 509 */ u8 pad_509;
    /* 50a */ s16 mWaitTimer;
    /* 50c */ u8 pad_50c[4];
    /* 510 */ s32 mTiltAnglePerFrame;
    /* 514 */ s32 mAmplitude;
    /* 518 */ s32 mAmplitudePerFrame;
    /* 51c */ s32 mSineAngle;
    /* 520 */ s32 mSineAnglePerFrame;
    /* 524 */ u8 pad_524[4];
};

typedef void (WTurntable::*WTurntableFn)();

struct WTurntableCreationWord {
    u32 mUnk_00 : 4;
    u32 mUnk_04 : 4;
    u32 mUnk_08 : 4;
    u32 mUnk_0c : 4;
    u32 mUnk_10 : 4;
    u32 mFacingBits : 4;
    u32 mUnk_18 : 4;
    u32 mUnk_1c : 4;
};

union WTurntableCreationView {
    u32 mWord;
    WTurntableCreationWord mFields;
};

class WTurntable : public ReactiveObject {
public:
    WTurntable() {}
    virtual ~WTurntable() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void ComputeJointPos();
    void SetNodeCallback(NNSG3dSbcCallBackFunc nodeCallback);
    void SetCallbackUser(void *callbackUser);
    SlotPlayer *FindMatchingObject(s32 *outValue);
    s32 ComputeSineFactor(s32 amplitude, s32 angle);
    void AdvanceState();
    void SetState(s32 state);
    void AdvanceFindAfterObjectGone();
    void EnterFindAfterObjectGone();
    void AdvanceRotateNodesAndFlip();
    void EnterRotateNodesAndFlip();
    void AdvanceFindObject();
    void EnterFindObject();
    static WTurntableFn GetAdvanceRotateNodesAndFlipAfterFindObjectFunc();
    static WTurntableFn GetEnterRotateNodesAndFlipAfterFindObjectFunc();
    static WTurntableFn GetAdvanceFindAfterObjectGoneFunc();
    static WTurntableFn GetEnterFindAfterObjectGoneFunc();
    static WTurntableFn GetAdvanceRotateNodesAndFlipAfterObjectGoneFunc();
    static WTurntableFn GetAdvanceFindObjectFunc();
    static WTurntableFn GetEnterRotateNodesAndFlipAfterObjectGoneFunc();
    static WTurntableFn GetEnterFindObjectFunc();

    /* 3f4 */ ModelRender mWTurntableNsbmd;
    /* 484 */ AngleLine mLine;
    /* 4f4 */ Rotation mFirstNodeAngle;
    /* 500 */ Rotation mSecondNodeAngle;
    /* 50c */ Vector mJointPos;
    /* 51c */ u8 pad_51c[0xc];
    /* 528 */ SlotPlayer *mRider;
    /* 52c */ Vector mTargetPos;
    /* 53c */ Rotation mTargetAngle;
    /* 548 */ Vector mUnk_548[7];
    /* 5b8 */ WTurntableFn mStateFunc;
    /* 5c0 */ s32 mState;
    /* 5c4 */ s32 mEnterPending;
    /* 5c8 */ u8 pad_5c8[4];
    /* 5cc */ s32 mRiderDistance;
    /* 5d0 */ u16 mStep;
    /* 5d2 */ u16 mStepTimer;
    /* 5d4 */ s16 mWasRiderAbsent;
    /* 5d6 */ u16 mFlipTimer;
    /* 5d8 */ u8 pad_5d8[2];
    /* 5da */ s8 mRiderCarry;
    /* 5db */ u8 mUnk_5db;
};

struct SlotPlayerStateView {
    /* 00 */ u8 pad_00[0x5c];
    /* 5c */ PlaneVector mPos;
    /* 68 */ u8 pad_68[0x11c - 0x68];
    /* 11c */ u8 mGroup;
    /* 11d */ u8 pad_11d;
    /* 11e */ s8 mOwnerSlot;
    /* 11f */ u8 pad_11f[0x778 - 0x11f];
    /* 778 */ u32 mPlayerFlags;
};

struct Segment {
    Segment();

    /* 00 */ Bounds mBounds;
    /* 6c */ s16 mRiseSpeed;
    /* 6e */ u8 mTimer;
    /* 6f */ u8 pad_6f;
};

struct Dip;

typedef void (Dip::*DipFn)();

// Dip: one pulled-down point of a DippingSurface; AdvanceEaseToLowestY lowers mPos.mY to mLowestY.
struct Dip {
    Dip();
    BOOL TryGetPos(PlaneVector *outPos);
    void Start(PlaneVector *position, u32 slot, s32 minLowestY);
    void Reset(s32 surfaceY);
    void AdvanceEaseToLowestY();
    void NopAdvance();

    /* 00 */ DipFn mAdvanceFunc;
    /* 08 */ PlaneVector mPos;
    /* 14 */ s32 mLowestY;
    /* 18 */ s32 mSurfaceY;
    /* 1c */ u8 mPlayerSlot;
    /* 1d */ u8 mIsGiant;
    /* 1e */ u8 pad_1e[2];
};

// DippingSurface: the process of kind 0xc7; a diving player's position pulls the tops of the segments below it down,
// and each segment top then rises back to 0.
class DippingSurface : public ReactiveObject {
public:
    DippingSurface() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL AdvanceNormalState();
    void CopyHeightsToControlPoints();
    void LowerSegmentsToDips();
    void AdvanceDips();
    void ResetDips();
    void InitControlPoints();
    void UpdateContactsAndStartDips();
    void UpdateSegmentRise();
    void RemoveSegmentsFromList();
    void UpdateSegmentBounds();
    void InitSegments(s32 bottom);

    /* 3f4 */ u16 mBottomCoord;
    /* 3f6 */ u8 pad_3f6[2];
    /* 3f8 */ Segment mSegments[16];
    /* af8 */ Dip mDips[2];
    /* b38 */ PlaneVector mControlPoints[0x22];
    /* cd0 */ PlaneVector mCurvePoints[0x81];
    /* 12dc */ PlaneVector *mControlPointsEnd;
    /* 12e0 */ Segment *mSegmentsEnd;
    /* 12e4 */ u8 pad_12e4[4];
    /* 12e8 */ s32 mMinLowestY;
    /* 12ec */ u8 mSegmentCount;
    /* 12ed */ u8 pad_12ed[3];
};

extern const Vec3 gJointOffset;
extern const s16 gAnglePerFrameBySide[2];
extern s16 gAngleBySide[2];
extern WTurntableFn gStateAdvanceFuncs[];
extern WTurntableFn gStateEnterFuncs[];
extern const ColliderParams gFlagEntranceColliderParams;
void ResolveFlagEntranceContact(Collider *collider, Collider *otherCollider);
struct SequenceTableEntry {
    /* 00 */ u8 mKind;
    /* 04 */ s32 mFuncArgument;
};
extern const SequenceTableEntry gSequenceTable[14];
