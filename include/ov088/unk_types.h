#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "main/code_020018ec.h"
#include "main/code_0200a234.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"
#include "ov010/unk_types.h"
#include "ov000/code_020abcfc.h"
#include "code_02057b94.h"

class MirroredLinePair;
class AJiku;

typedef void (MirroredLinePair::*Unk02181f44Fn)();
typedef void (AJiku::*Unk021821b4Fn)();
typedef BOOL (AJiku::*Unk021821b4FnA)(s32);

struct Unk02181f44A {
    u32 mUnk_00 : 4;
    u32 mUnk_04 : 4;
    u32 mUnk_08 : 4;
    u32 mUnk_0c : 4;
    u32 mUnk_10 : 4;
    u32 mUnk_14 : 4;
    u32 mUnk_18 : 4;
    u32 mUnk_1c : 4;
};

extern Unk02181f44Fn gMirroredLinePairStateEnterFuncs[6];
extern Unk02181f44Fn gMirroredLinePairStateAdvanceFuncs[6];
extern Unk0201bc50A gMirroredLinePairLineRecords[2];
extern const s16 data_ov088_02181cb4[2];

// MirroredLinePair: two line records at the object angle and its negative, two three part quads drawn with flip bits 0
// and 1, and a six state table that moves the angle.
class MirroredLinePair : public ReactiveObject {
public:
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceTimerOrFlagCondition(s32 a);
    void MarkAttachedAndSetLineAngles();
    void AdvanceState();
    void SetState(s32 a);
    void AdvanceAddSpeedToAngle();
    void func_ov088_0217df14();
    void AdvanceAngleTowardZero();
    void func_ov088_0217df78();
    void AdvanceHoldAfterSubtractSpeed();
    void EnterHoldAfterSubtractSpeedState();
    void AdvanceSubtractSpeedFromAngle();
    void EnterSpeedCyclesState();
    void AdvanceAngleTowardLimit();
    void NopStateHandler();
    void AdvanceHoldAfterAddSpeed();
    void EnterHoldAfterAddSpeedState();

    /* 3f4 */ UnkStruct_020030e8 mLines[2];
    /* 4d4 */ ThreePartQuad mThreePartQuads[2];
    /* 53c */ Unk02181f44Fn mStateFunc;
    /* 544 */ s32 mState;
    /* 548 */ s32 mEnterPending;
    /* 54c */ s32 mTimer;
    /* 550 */ s32 mQuadXOffsets[2];
    /* 558 */ s32 mQuadLength;
    /* 55c */ s16 mAnglePerCall;
    /* 55e */ s16 mAngleSpeed;
    /* 560 */ s16 mSpeedAmplitude;
    /* 562 */ s16 mSpeedReductionPerCall;
    /* 564 */ s16 mAngleLimit;
    /* 566 */ u16 mCyclesRemaining;
    /* 568 */ u8 mIsFlagInverted;
    /* 569 */ u8 pad_569[3];
};

class Swing : public ReactiveObject {
public:
    virtual ~Swing() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();

    /* 3f4 */ UnkStruct_02019948 mSwingNsbmd;
    /* 484 */ UnkStruct_020030e8 mUnk_484;
    /* 4f4 */ s32 mUnk_4f4;
    /* 4f8 */ u16 mUnk_4f8;
    /* 4fa */ u16 mUnk_4fa;
};

// AJiku: jiku is Japanese for an axis or axle.
class AJiku : public UnkStruct_021256bc {
public:
    virtual ~AJiku() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL func_ov088_0217ed20(s32 a);
    BOOL func_ov088_0217ede8(s32 a);
    void func_ov088_0217ee80();
    void func_ov088_0217eeb4();
    void func_ov088_0217eee8();
    void DrawAtFourOffsets();
    void func_ov088_0217f074();
    void func_ov088_0217f0b0();
    void func_ov088_0217f0e4();
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk021821b4FnA a, s32 b);
    void FlushBufferAndDrawWithModel();
    void func_ov088_0217f300();

    /* 3f4 */ UnkStruct_02019948 mAJikuNsbmd;
    /* 484 */ ThreePartQuad mWheelLiftNsbtx;
    /* 4b8 */ Unk021821b4Fn mUnk_4b8;
    /* 4c0 */ Unk021821b4FnA mCurrentFunc;
    /* 4c8 */ UnkStruct_020030e8 mUnk_4c8[4];
    /* 688 */ s32 mUnk_688;
    /* 68c */ s16 mUnk_68c;
    /* 68e */ s8 mCurrentFuncStep;
    /* 68f */ u8 pad_68f;
};

class ShiftingLift;
typedef BOOL (ShiftingLift::*Unk021822f4FnA)(s32);

extern const s16 gShiftFactorByRiderCount[4];
extern const s32 gMiddleSegmentTextureIndices[2];
extern const s32 gLiftVerticalSpeeds[2];

class LiftDrawer {
public:
    void DrawSegments(Vector *a, u16 b);
    void InitSegments();

    /* 00 */ UnkStruct_02018b68 mTextureHolder;
    /* 08 */ TextureParams mTextureParams[9];
    /* 50 */ u8 mSegmentTextureIndices[7];
    /* 57 */ u8 pad_57;
};

class ShiftingLift : public ReactiveObject {
public:
    virtual ~ShiftingLift() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceStopped(s32 a);
    BOOL AdvanceMoving(s32 a);
    BOOL AdvanceUntilEnoughRiders(s32 a);
    void AdvanceRotationToward(s16 a);
    s32 ScanRidersAndDefeatGroupTwo(s32 *a, s32 *b, s32 *c);
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk021822f4FnA a, s32 b);

    /* 3f4 */ LiftDrawer mDrawer;
    /* 44c */ UnkStruct_020030e8 mLine;
    /* 4bc */ Unk021822f4FnA mCurrentFunc;
    /* 4c4 */ s32 mKeepsLineOnRelease;
    /* 4c8 */ s16 mLifetimeFrameCount;
    /* 4ca */ s16 mLifetimeRemaining;
    /* 4cc */ u8 mMoveKind;
    /* 4cd */ u8 mRidersToStart;
    /* 4ce */ u8 mLifetimeKind;
    /* 4cf */ u8 mRidersToKeep;
    /* 4d0 */ u8 mDiveTimer;
    /* 4d1 */ u8 mUnk_4d1;
    /* 4d2 */ u8 mMovingDownTimer;
    /* 4d3 */ s8 mCurrentFuncStep;
    /* 4d4 */ u8 mIsMovingDown : 1;
    /* 4d5 */ u8 pad_4d5[3];
};

class RiderStartedQuad;
typedef void (RiderStartedQuad::*Unk02182454Fn)();
typedef BOOL (RiderStartedQuad::*Unk02182454FnA)(s32);

struct Unk02181cd0A {
    /* 00 */ s32 mVelocityX;
    /* 04 */ s32 mVelocityY;
};

extern const Unk02181cd0A gRiderStartedQuadVelocities[3][4];

class RiderStartedQuad : public UnkStruct_021257d0 {
public:
    virtual ~RiderStartedQuad() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL AdvanceNormalState();
    void FlushBufferAndDrawAtRoundedPosition();
    void NopDraw();
    BOOL AdvanceMovingState(s32 a);
    BOOL AdvanceShownState(s32 a);
    BOOL AdvanceHiddenState(s32 a);
    BOOL TryCombineRiderPushedSideBit();
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk02182454FnA a, s32 b);

    /* 430 */ UnkStruct_020030e8 mLine;
    /* 4a0 */ Vector mDrawOffset;
    /* 4b0 */ Unk02182454FnA mCurrentFunc;
    /* 4b8 */ Unk02182454Fn mDrawFunc;
    /* 4c0 */ Vector mHomePos;
    /* 4d0 */ s32 mLength;
    /* 4d4 */ s32 mFlagGated;
    /* 4d8 */ s8 mCurrentFuncStep;
// mIsYClamped: creation bit 20; the moving state keeps y at or below -0x128000.
    /* 4d9 */ u8 mIsYClamped;
    /* 4da */ u8 pad_4da[2];
};

class WNegi;
typedef BOOL (WNegi::*Unk0218258cFnA)(s32);

extern const s16 data_ov088_02181d30[2][4];
extern const s16 data_ov088_02181d40[2][4];

struct Unk0218258cA {
    void func_ov088_02180c78(Vector *a);
    void func_ov088_02180c9c(s32 a, s32 b);
    void func_ov088_02180d2c();
    void func_ov088_02180e6c(s32 a, s32 b);
    void func_ov088_02180ea0(s32 a, s32 b);

    /* 00 */ UnkStruct_02018b68 mUnk_00;
    /* 08 */ TextureParams mUnk_08;
    /* 10 */ u32 mUnk_10;
    /* 14 */ u32 mUnk_14;
    /* 18 */ u32 mUnk_18;
    /* 1c */ u32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u16 mUnk_22;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ u16 mUnk_28;
    /* 2a */ u8 pad_2a[2];
};

// WNegi: negi is Japanese for a green onion.
class WNegi : public ReactiveObject {
public:
    virtual ~WNegi() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void SetRenderObjectCallback(NNSG3dSbcCallBackFunc a);
    void func_ov088_02181140(void *a);
    BOOL func_ov088_02181628(s32 a);
    BOOL func_ov088_02181710(s32 a);
    void func_ov088_02181770();
    void func_ov088_02181a40(u32 a);
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk0218258cFnA a, s32 b);
    void func_ov088_02181864(ReactiveObject *b, Bounds *c);
    void func_ov088_02181a00(ReactiveObject *b);

    /* 3f4 */ UnkStruct_02019948 mWNegiNsbmd;
    /* 484 */ Unk0218258cA mUnk_484;
    /* 4b0 */ Bounds mUnk_4b0;
    /* 51c */ Bounds mUnk_51c;
    /* 588 */ Bounds mUnk_588;
    /* 5f4 */ TileFollower mUnk_5f4;
    /* 668 */ Vector mUnk_668;
    /* 678 */ u8 mUnk_678[2];
    /* 67a */ u8 pad_67a[2];
    /* 67c */ Unk0218258cFnA mCurrentFunc;
    /* 684 */ s16 mUnk_684;
    /* 686 */ s16 mUnk_686;
    /* 688 */ s8 mCurrentFuncStep;
    /* 689 */ u8 mUnk_689;
    /* 68a */ u8 mTimer;
    /* 68b */ u8 pad_68b;
};
