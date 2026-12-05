#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/unk_types.h"
#include "main/code_020018ec.h"
#include "main/code_02018fb8.h"
#include "main/code_0200bed4.h"
#include "ov000/code_020abcfc.h"

class UnkStruct_0218fc44;
class UnkStruct_0218fd9c;
class UnkStruct_0218ff00;
class UnkStruct_021284e8;

typedef BOOL (UnkStruct_0218fc44::*Unk0218fc44Fn)(s32);
typedef BOOL (UnkStruct_0218fd9c::*Unk0218fd9cFn)(s32);

class UnkStruct_0218fc44 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_0218fc44() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual void func_v12();
    virtual BOOL func_v20();
    static BOOL func_ov118_0218c88c();
    BOOL UpdateMaskBit();
    void func_ov118_0218cae4();
    BOOL func_ov118_0218cb3c(s32 a);
    BOOL func_ov118_0218cbd0(s32 a);
    BOOL func_ov118_0218cc64(s32 a);
    void AdvanceCurrentFuncOrDefault(s32 a);
    BOOL SetCurrentFunc(Unk0218fc44Fn a, s32 b);

    /* 3f4 */ Unk0218fc44Fn mCurrentFunc;
    /* 3fc */ s8 mCurrentFuncStep;
    /* 3fd */ s8 mEnabled;
    /* 3fe */ s8 mBitSet;
    /* 3ff */ s8 mPrevBitSet;
};

class UnkStruct_0218fd9c : public UnkStruct_020986e0 {
public:
    UnkStruct_0218fd9c() {}
    virtual ~UnkStruct_0218fd9c() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    void func_ov118_0218d140(s32 a);
    void func_ov118_0218d158(s32 a);
    void func_ov118_0218d16c(s32 a);
    void func_ov118_0218d178();
    void AdvanceCurrentFuncWithArgument();
    BOOL func_ov118_0218d3b0(s32 a);
    BOOL AdvanceWaitTimer(s32 a);
    BOOL func_ov118_0218d470(s32 a);
    BOOL AdvanceVelocityUntilDistance(s32 a);
    BOOL func_ov118_0218d70c(s32 a);
    BOOL func_ov118_0218d950(s32 a);
    BOOL func_ov118_0218d9f8(s32 a);
    BOOL func_ov118_0218da5c();
    void SetCurrentFunc(Unk0218fd9cFn a, s32 b);
    void AdvanceSequence();

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ UnkStruct_020030e8 mUnk_484;
    /* 4f4 */ Unk0218fd9cFn mCurrentFunc;
    /* 4fc */ s16 mCurrentFuncStep;
    /* 4fe */ s16 mSequenceTableIndex;
    /* 500 */ s32 mHomeY;
    /* 504 */ s32 mVelocityYPerFrame;
    /* 508 */ u8 mUnk_508;
    /* 509 */ u8 pad_509;
    /* 50a */ s16 mWaitTimer;
    /* 50c */ u8 pad_50c[4];
    /* 510 */ s32 mUnk_510;
    /* 514 */ s32 mAmplitude;
    /* 518 */ s32 mAmplitudePerFrame;
    /* 51c */ s32 mSineAngle;
    /* 520 */ s32 mSineAnglePerFrame;
    /* 524 */ u8 pad_524[4];
};

typedef void (UnkStruct_0218ff00::*Unk0218ff00Fn)();

struct Unk0218ff00A {
    u32 mUnk_00 : 4;
    u32 mUnk_04 : 4;
    u32 mUnk_08 : 4;
    u32 mUnk_0c : 4;
    u32 mUnk_10 : 4;
    u32 mUnk_14 : 4;
    u32 mUnk_18 : 4;
    u32 mUnk_1c : 4;
};

class UnkStruct_0218ff00 : public UnkStruct_020986e0 {
public:
    UnkStruct_0218ff00() {}
    virtual ~UnkStruct_0218ff00() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    void ComputeJointPos();
    void SetNodeCallback(NNSG3dSbcCallBackFunc a);
    void SetCallbackUser(void *a);
    UnkStruct_021284e8 *FindKind1Object(s32 *a);
    s32 ComputeSineFactor(s32 a, s32 b);
    void AdvanceState();
    void SetState(s32 a);
    void AdvanceState2();
    void EnterState2();
    void AdvanceState1And3();
    void EnterState1And3();
    void AdvanceState0();
    void EnterState0();

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ UnkStruct_020030e8 mUnk_484;
    /* 4f4 */ UnkStruct_020391f8 mNode2Angle;
    /* 500 */ UnkStruct_020391f8 mNode3Angle;
    /* 50c */ UnkStruct_02039208 mJointPos;
    /* 51c */ u8 pad_51c[0xc];
    /* 528 */ UnkStruct_021284e8 *mUnk_528;
    /* 52c */ UnkStruct_02039208 mTargetPos;
    /* 53c */ UnkStruct_020391f8 mTargetAngle;
    /* 548 */ UnkStruct_02003080 mUnk_548[7];
    /* 5b8 */ Unk0218ff00Fn mStateFunc;
    /* 5c0 */ s32 mState;
    /* 5c4 */ s32 mEnterPending;
    /* 5c8 */ u8 pad_5c8[4];
    /* 5cc */ s32 mUnk_5cc;
    /* 5d0 */ u16 mStep;
    /* 5d2 */ u16 mStepTimer;
    /* 5d4 */ s16 mUnk_5d4;
    /* 5d6 */ u16 mFlipTimer;
    /* 5d8 */ u8 pad_5d8[2];
    /* 5da */ s8 mUnk_5da;
    /* 5db */ u8 mUnk_5db;
};

struct Unk0218f498A {
    /* 00 */ u8 pad_00[0x5c];
    /* 5c */ UnkStruct_020391e8 mUnk_5c;
    /* 68 */ u8 pad_68[0x11c - 0x68];
    /* 11c */ u8 mUnk_11c;
    /* 11d */ u8 pad_11d;
    /* 11e */ s8 mUnk_11e;
    /* 11f */ u8 pad_11f[0x778 - 0x11f];
    /* 778 */ u32 mUnk_778;
};

struct Unk0218f098 {
    Unk0218f098();

    /* 00 */ Unk020abcfc mUnk_00;
    /* 6c */ s16 mRiseSpeed;
    /* 6e */ u8 mUnk_6e;
    /* 6f */ u8 pad_6f;
};

struct Unk0218f0ac;

typedef void (Unk0218f0ac::*Unk0218f0acFn)();

struct Unk0218f0ac {
    Unk0218f0ac();
    BOOL TryGetPos(UnkStruct_020391e8 *a);
    void func_ov118_0218f8f4(UnkStruct_020391e8 *a, u32 b, s32 c);
    void Reset(s32 a);
    void AdvanceEaseToLowestY();
    void NopAdvance();

    /* 00 */ Unk0218f0acFn mAdvanceFunc;
    /* 08 */ UnkStruct_020391e8 mPos;
    /* 14 */ s32 mLowestY;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 mUnk_1d;
    /* 1e */ u8 pad_1e[2];
};

class UnkStruct_02190048 : public UnkStruct_020986e0 {
public:
    UnkStruct_02190048() {}
    virtual ~UnkStruct_02190048() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual BOOL func_v20();
    void CopyHeightsToControlPoints();
    void func_ov118_0218f258();
    void func_ov118_0218f3b8();
    void func_ov118_0218f404();
    void InitControlPoints();
    void func_ov118_0218f498();
    void func_ov118_0218f57c();
    void func_ov118_0218f6a8();
    void func_ov118_0218f6d8();
    void InitSegments(s32 a);

    /* 3f4 */ u16 mBottomCoord;
    /* 3f6 */ u8 pad_3f6[2];
    /* 3f8 */ Unk0218f098 mSegments[16];
    /* af8 */ Unk0218f0ac mUnk_af8[2];
    /* b38 */ UnkStruct_020391e8 mControlPoints[0x22];
    /* cd0 */ UnkStruct_020391e8 mCurvePoints[0x81];
    /* 12dc */ UnkStruct_020391e8 *mControlPointsEnd;
    /* 12e0 */ Unk0218f098 *mSegmentsEnd;
    /* 12e4 */ u8 pad_12e4[4];
    /* 12e8 */ s32 mMinLowestY;
    /* 12ec */ u8 mSegmentCount;
    /* 12ed */ u8 pad_12ed[3];
};

extern Unk0218f0acFn data_ov118_0219000c;
extern Unk0218f0acFn data_ov118_02190014;
extern Unk0218f0acFn data_ov118_0219001c;
extern Unk0218f0acFn data_ov118_02190024;
extern Unk0218f0acFn data_ov118_0219002c;
extern const Vec3 gJointOffset;
extern const s16 gAnglePerFrameBySide[2];
extern s16 gAngleBySide[2];
extern Unk0218ff00Fn gStateAdvanceFuncs[];
extern Unk0218ff00Fn gStateEnterFuncs[];
extern const Unk020a47a0 data_ov118_0218fa70;
void func_ov118_0218cdb4(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b);
struct Unk0218fa8c {
    /* 00 */ u8 mKind;
    /* 04 */ s32 mFuncArgument;
};
extern const Unk0218fa8c gSequenceTable[14];
extern Unk0218fc44Fn gInitialFunc;
extern Unk0218fc44Fn data_ov118_0218fc08;
extern Unk0218fc44Fn data_ov118_0218fc10;
extern Unk0218fc44Fn data_ov118_0218fc18;
extern Unk0218fc44Fn data_ov118_0218fc20;
extern Unk0218fc44Fn gDefaultFunc;
extern Unk0218fd9cFn data_ov118_0218fd50;
extern Unk0218fd9cFn data_ov118_0218fd58;
extern Unk0218fd9cFn data_ov118_0218fd60;
extern Unk0218fd9cFn data_ov118_0218fd68;
extern Unk0218fd9cFn data_ov118_0218fd70;
extern Unk0218fd9cFn data_ov118_0218fd78;
extern Unk0218fd9cFn data_ov118_0218fd80;
extern Unk0200bed4A *data_ov054_0216f710;
