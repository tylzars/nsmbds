#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov054/unk_types.h"
#include "ov000/code_020abcfc.h"
#include "ov010/code_020cc2e0_ov010.h"
#include "main/code_020018ec.h"
#include "main/code_02018fb8.h"
#include "main/code_020030d8.h"
#include "main/code_0200a234.h"
#include "main/code_0201da28.h"
#include "ov010/code_020cd7e0.h"

class UnkStruct_021894a8;
typedef BOOL (UnkStruct_021894a8::*Unk021894a8Fn)();
class UnkStruct_02189604;
typedef BOOL (UnkStruct_02189604::*Unk02189604Fn)();

struct Unk021894a8A {
    /* 000 */ u8 pad_000[0xc];
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u8 pad_00e[0x52];
    /* 060 */ s32 mUnk_60;
    /* 064 */ u8 pad_064[0xd4 - 0x64];
    /* 0d4 */ s32 mUnk_d4;
    /* 0d8 */ u8 pad_0d8[0x11c - 0xd8];
    /* 11c */ u8 mUnk_11c;
    /* 11d */ u8 pad_11d;
    /* 11e */ s8 mUnk_11e;
    /* 11f */ u8 pad_11f[0x1a7];
    /* 2c6 */ u16 mUnk_2c6;
    /* 2c8 */ u8 pad_2c8[0x78];
    /* 340 */ s32 mUnk_340;
    /* 344 */ u8 pad_344[0x70];
    /* 3b4 */ u32 mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0x26];
    /* 3de */ u8 mUnk_3de;
    /* 3df */ u8 pad_3df[3];
    /* 3e2 */ u8 mUnk_3e2;
    /* 3e3 */ u8 pad_3e3[0x395];
    /* 778 */ u32 mUnk_778;
    /* 77c */ u8 pad_77c[0x30];
    /* 7ac */ s8 mUnk_7ac;
    /* 7ad */ u8 pad_7ad[0x13];
    /* 7c0 */ u8 mUnk_7c0;
};

struct Unk021894a8B {
    /* 000 */ u8 pad_000[0x60];
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_06c[0x55e];
    /* 5ca */ u8 mUnk_5ca;
};

class UnkStruct_020cc2e0D {
public:
    void func_ov010_020cc2e0();
    void Draw();
    void GetPointPastEndAndAngle(s32 *a, s32 *b, u16 *c, s32 d);
    void Update();
    void InitAtPosition(UnkStruct_02039208 *a, u8 b);

    /* 000 */ UnkStruct_02039208 mUnk_000;
    /* 010 */ UnkStruct_020030d8 mUnk_010[62];
    /* 2f8 */ u8 pad_2f8[0x46c - 0x2f8];
    /* 46c */ s32 mUnk_46c;
    /* 470 */ u8 pad_470[0x480 - 0x470];
    /* 480 */ s32 mUnk_480;
    /* 484 */ u8 pad_484[8];
};

BOOL func_ov054_02160654(void);
void SetPointValue(u32 a, u32 b, u16 c);
u16 GetPointValue(u32 a, u32 b);

class UnkStruct_021894a8 : public UnkStruct_020ce83c {
public:
    UnkStruct_021894a8() {}
    virtual ~UnkStruct_021894a8() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    BOOL AdvanceEndWhenCurveFinished();
    BOOL AdvanceStartCurveWhenFlagged();
    BOOL AdvanceResolveStrikeAndBreak();
    BOOL ResolveStrikeAndBreak();
    void KnockBackContactSlots();
    void KnockBackSlot(s32 a);
    void UpdateContentOffsetAndPos();
    void CreateContent();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk021894a8Fn *a);
    void RecordSideAndBreakOnStateThree(Unk021894a8A *a);
    void RecordVerticalStrikeAndBreak(Unk021894a8A *a);
    void RecordContactAndScoreChain(Unk021894a8A *a);

    /* 4a0 */ UnkStruct_020cd5c8 mCurve;
    /* 58c */ UnkStruct_02019948 mIHatenaBlockNsbmd;
    /* 61c */ Unk020abcfc mBounds;
    /* 688 */ UnkStruct_02039208 mBoundsScale;
    /* 698 */ UnkStruct_02039208 mCurveStartPos;
    /* 6a8 */ UnkStruct_020391e8 mTilePos;
    /* 6b4 */ Unk021894a8Fn *mCurrentFuncEntry;
    /* 6b8 */ Unk021894a8B *mContentObject;
    /* 6bc */ s32 mContentObjectId;
    /* 6c0 */ s32 mContentOffsetY;
    /* 6c4 */ s32 mFirstCurveExtent;
    /* 6c8 */ s32 mSecondCurveExtent;
    /* 6cc */ s32 mUnk_6cc;
    /* 6d0 */ s32 mUnk_6d0;
    /* 6d4 */ u8 pad_6d4[4];
    /* 6d8 */ s32 mUnk_6d8;
    /* 6dc */ s32 mContentKind;
    /* 6e0 */ u16 mUnk_6e0;
    /* 6e2 */ u16 mUnk_6e2;
    /* 6e4 */ u16 mUnk_6e4;
    /* 6e6 */ u16 mUnk_6e6;
    /* 6e8 */ u16 mIsUsed;
    /* 6ea */ u16 mContentDirection;
    /* 6ec */ u16 mIsHidden;
    /* 6ee */ u8 pad_6ee[2];
    /* 6f0 */ s8 mContactSlots[2];
    /* 6f2 */ s8 mVerticalContactSlots[2];
    /* 6f4 */ s8 mStrikerSlot;
    /* 6f5 */ s8 mBreakSlots[2];
    /* 6f7 */ s8 mBreakCodes[2];
    /* 6f9 */ u8 mIsBreakPending;
    /* 6fa */ u8 mIsVerticalContact;
    /* 6fb */ u8 mStrikeKind;
    /* 6fc */ u8 mSideContactCode;
    /* 6fd */ s8 mCurrentFuncStep;
    /* 6fe */ u8 pad_6fe[2];
};

class UnkStruct_02189604 : public UnkStruct_020ce83c {
public:
    UnkStruct_02189604() {}
    virtual ~UnkStruct_02189604() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    void UpdateStripScaleThenEnd();
    void UpdateStripScaleState();
    BOOL AdvanceBroken();
    BOOL AdvanceStripOffsetThenDefault();
    BOOL AdvanceResolveStrikeBreakAndSide();
    BOOL ResolveStrikeBreakAndSide();
    void KnockBackContactSlots();
    void KnockBackSlot(s32 a);
    void UpdateContentOffsetAndPos();
    void CreateContentAndSetPointValue();
    BOOL AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk02189604Fn *a);
    void RecordSideAndBreakOnStateThree(Unk021894a8A *a);
    void RecordVerticalStrikeAndBreak(Unk021894a8A *a);
    void RecordContactAndScoreChain(Unk021894a8A *a);

    /* 4a0 */ UnkStruct_020cc2e0D mStrip;
    /* 92c */ UnkStruct_02019948 mIHatenaBlockNsbmd;
    /* 9bc */ Unk02189604Fn *mCurrentFuncEntry;
    /* 9c0 */ s32 mContentObjectId;
    /* 9c4 */ Unk020abcfc mBounds;
    /* a30 */ Unk021894a8B *mContentObject;
    /* a34 */ UnkStruct_02039208 mBoundsScale;
    /* a44 */ UnkStruct_020391e8 mTilePos;
    /* a50 */ UnkStruct_020391e8 mStartPos;
    /* a5c */ s32 mUnk_a5c;
    /* a60 */ s32 mContentOffsetY;
    /* a64 */ u8 pad_a64[4];
    /* a68 */ s32 mUnk_a68;
    /* a6c */ s32 mContentKind;
    /* a70 */ s32 mUnk_a70;
    /* a74 */ s32 mStripScale;
    /* a78 */ s32 mUnk_a78;
    /* a7c */ u16 mUnk_a7c;
    /* a7e */ u16 mSideKind;
    /* a80 */ u16 mUnk_a80;
    /* a82 */ u16 mStripOffsetTimer;
    /* a84 */ u16 mIsUsed;
    /* a86 */ u16 mContentDirection;
    /* a88 */ u16 mUnk_a88;
    /* a8a */ u16 mUnk_a8a;
    /* a8c */ u16 mIsHidden;
    /* a8e */ s8 mContactSlots[2];
    /* a90 */ s8 mVerticalContactSlots[2];
    /* a92 */ s8 mSideContactSlots[2];
    /* a94 */ s8 mBreakSlots[2];
    /* a96 */ s8 mBreakCodes[2];
    /* a98 */ u8 mIsBreakPending;
    /* a99 */ s8 mStrikerSlot;
    /* a9a */ s8 mCurrentFuncStep;
    /* a9b */ u8 mStrikeKind;
    /* a9c */ u8 mIsVerticalContact;
    /* a9d */ u8 mSideContactCode;
    /* a9e */ u8 mUnk_a9e;
    /* a9f */ u8 pad_a9f[1];
};

class UnkStruct_0218972c : public UnkStruct_020986e0 {
public:
    UnkStruct_0218972c() {}
    virtual ~UnkStruct_0218972c() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual void func_v12();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    UnkStruct_020391e8 ComputeInnerPointOffset(s32 a);

    /* 3f4 */ UnkStruct_0201afec mCurve;
    /* 494 */ UnkStruct_0215fed0 mRopeNsbtx;
    /* 5cc */ UnkStruct_0201da28 mFirstSlotSag;
    /* 5ec */ UnkStruct_0201da28 mSecondSlotSag;
    /* 60c */ UnkStruct_02019948 mRopeEndNsbmd;
    /* 69c */ UnkStruct_020030e8 mEndBounds[2];
    /* 77c */ UnkStruct_020030d8 mCurvePoints[4];
    /* 7ac */ s32 mHalfLength;
    /* 7b0 */ u8 mPrevContactSlots;
    /* 7b1 */ u8 pad_7b1[3];
};

class MHole;
typedef BOOL (MHole::*Unk02189884Fn)(s32);

class MHole : public UnkStruct_020986e0 {
public:
    MHole() {}
    virtual ~MHole() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    BOOL AdvanceDecayFromPositiveOffset(s32 a);
    BOOL AdvanceDecayFromNegativeOffset(s32 a);
    BOOL AdvanceWaveOnContact(s32 a);
    void StartSoundOnZeroCrossing();
    s32 ComputeContactKind();
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk02189884Fn a, s32 b);

    /* 3f4 */ Unk02189884Fn mCurrentFunc;
    /* 3fc */ UnkStruct_02019948 mModel;
    /* 48c */ UnkStruct_020030e8 mBounds;
    /* 4fc */ s32 mPitchOffset;
    /* 500 */ u16 mWaveAngle;
    /* 502 */ u16 mWaveAmplitude;
    /* 504 */ s16 mPrevPitch;
    /* 506 */ s8 mCurrentFuncStep;
    /* 507 */ u8 mHasPositiveContact;
    /* 508 */ u8 mHasFlaggedContact;
    /* 509 */ u8 mTimer;
    /* 50a */ u8 mWasKindOneContact;
    /* 50b */ u8 pad_50b[1];
};

extern Unk02189884Fn gAdvanceDecayFromPositiveOffsetFunc;
extern Unk02189884Fn gAdvanceDecayFromNegativeOffsetFunc;
extern Unk02189884Fn gAdvanceWaveOnContactFunc;
extern Unk02189884Fn data_ov098_02189850;
extern Unk02189884Fn data_ov098_02189858;
extern Unk02189884Fn data_ov098_02189860;
extern Unk02189884Fn data_ov098_02189868;
extern const Unk020a47a0 gMHoleColliderParams;

extern Unk021894a8Fn gCurveBrokenFuncEntry;
extern Unk021894a8Fn gCurveDefaultFuncEntry;
extern Unk021894a8Fn gCurveInitialFuncEntry;
extern Unk02189604Fn gStripStruckFuncEntry;
extern Unk02189604Fn gStripBrokenFuncEntry;
extern Unk02189604Fn gStripDefaultFuncEntry;
extern const u16 gCurveBreakValues[2];
extern const u16 gStripBreakValues[2];
extern const u8 gStripTimerValues[4];
extern const s32 gStripSideOffsets[2];
extern Unk020ab18cA gCurveBoundsRecord;
void func_ov098_02186510(UnkStruct_021894a8 *a, Unk021894a8A *b);
void func_ov098_021864b0(UnkStruct_021894a8 *a, Unk021894a8A *b);
void func_ov098_02186448(UnkStruct_021894a8 *a, Unk021894a8A *b);
void func_ov098_02187888(UnkStruct_02189604 *a, Unk021894a8A *b);
void func_ov098_02187828(UnkStruct_02189604 *a, Unk021894a8A *b);
void func_ov098_021877c0(UnkStruct_02189604 *a, Unk021894a8A *b);
void FlagContact(UnkStruct_020a4820 *ownerCollider, UnkStruct_020a4820 *otherCollider);
extern Unk020ab18cA gStripBoundsRecord;

extern Unk021894a8Fn data_ov098_02189460;
extern Unk021894a8Fn data_ov098_02189468;
extern Unk021894a8Fn data_ov098_02189470;

extern Unk02189604Fn data_ov098_021895bc;
extern Unk02189604Fn data_ov098_021895c4;
extern Unk02189604Fn data_ov098_021895cc;
