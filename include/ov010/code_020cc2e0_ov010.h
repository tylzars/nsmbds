#pragma once

#include "types.h"
#include "main/code_0200a234.h"
#include "main/code_020030d8.h"

#define MUL_FIXED12_ROUNDED(a, b) ((s32) (((s64) (a) * (b) + 0x800) >> 12))

class HangingStrip;
class TipCurveStrip;
class BulgeCurveStrip;

typedef void (HangingStrip::*Unk020cc2e0Fn)();
typedef void (TipCurveStrip::*Unk020ccb50Fn)();
typedef void (BulgeCurveStrip::*Unk020cd5c8Fn)();

struct StripPointPair {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mFirstX;
    /* 08 */ s32 mFirstY;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mSecondX;
    /* 14 */ s32 mSecondY;
};

class HangingStrip {
public:
    void StartLengthShrink();
    void Draw();
    void GetPointPastEndAndAngle(s32 *a, s32 *b, u16 *c, s32 d);
    void Update();
    void InitAtPosition(Vector *a, u8 b);
    void FlushAndDrawStrip();
    void UpdateStripPointPairs();
    void UpdateOffsetsAndVelocities();
    void UpdateLengthScale();

    /* 000 */ u8 pad_000[0x4];
    /* 004 */ s32 mTranslationX;
    /* 008 */ s32 mTranslationY;
    /* 00c */ s32 mTranslationZ;
    /* 010 */ StripPointPair mStripPointPairs[31];
    /* 2f8 */ s32 mOffsetsX[31];
    /* 374 */ s32 mVelocities[31];
    /* 3f0 */ s32 mCurvatures[31];
    /* 46c */ s32 mSideOffset;
    /* 470 */ Unk020cc2e0Fn mDrawFunc;
    /* 478 */ s32 mPointSpacing;
    /* 47c */ s32 mLengthScale;
    /* 480 */ s32 mTargetLengthScale;
    /* 484 */ s16 mLengthScaleVelocity;
    /* 486 */ s16 mSpacingFactor;
    /* 488 */ u8 mUnk_488;
    /* 489 */ u8 mIsCappedAtTarget;
    /* 48a */ u8 mState;
};

class TipCurveStrip {
public:
    void StartZigzag();
    Vector GetOffsetPosition();
    void FlushAndDraw();
    void Update();
    void InitAtPosition(Vector *a);
    void AdvanceZigzag();
    void AdvanceWaveDirection();
    void AdvanceLengthToTarget();
    void NopUpdate();
    void DrawTipQuad();
    void DrawCurveStrip();

    /* 000 */ PlaneVector mControlPoints[4];
    /* 030 */ u8 pad_030[0x70];
    /* 0a0 */ Vec3 mPosition;
    /* 0ac */ Vector mOffset;
    /* 0bc */ Unk020ccb50Fn mUpdateFunc;
    /* 0c4 */ Unk020ccb50Fn mDrawFunc;
    /* 0cc */ s32 mLengthVelocity;
    /* 0d0 */ s32 mLength;
    /* 0d4 */ s32 mTargetLength;
    /* 0d8 */ s32 mAmplitude;
    /* 0dc */ u16 mDirectionAngle;
    /* 0de */ u16 mWaveAngle;
    /* 0e0 */ u16 mZigzagAngle;
    /* 0e2 */ u8 mFinished;
};

class BulgeCurveStrip {
public:
    void DrawCurveStripAt(Vector *a);
    void InitControlPoints(s32 a, s32 b, u16 c, s32 d);
    void RefreshControlPoints();
    void StartRetract();
    void StartDecayedCycle();
    void StartCycle(u8 a, u8 b);
    void GetEndOffset(PlaneVector *a);
    void FlushAndDraw();
    void Update();
    void InitAtPosition(Vector *a, s32 b, s32 c);
    void AdvanceRetract();
    void AdvanceDecayedCycle();
    void AdvanceWaveCycle();
    void AdvanceFirstQuarter();
    void AdvanceWaveEndAngleOnly();
    void ReduceWaveAmplitude(s32 a, s32 b);
    void UpdateRiseOffset();
    void RefreshWaveEndAngle();
    void RefreshExtent();
    s32 UpdateExtentAmplitude();

    /* 000 */ PlaneVector mControlPoints[3];
    /* 024 */ PlaneVector mCurvePoints[9];
    /* 090 */ PlaneVector mEndOffset;
    /* 09c */ s32 mCurveLength;
    /* 0a0 */ s32 mEndDistance;
    /* 0a4 */ u16 mEndAngle;
    /* 0a6 */ u8 mSideCount;
    /* 0a8 */ Vector mPosition;
    /* 0b8 */ Unk020cd5c8Fn mUpdateFunc;
    /* 0c0 */ s32 mExtent;
    /* 0c4 */ s32 mMaxExtent;
    /* 0c8 */ s32 mExtentAmplitude;
    /* 0cc */ s32 mExtentAmplitudePerCall;
    /* 0d0 */ s32 mRiseVelocity;
    /* 0d4 */ s32 mRiseOffset;
    /* 0d8 */ s32 mTargetPosY;
    /* 0dc */ u16 mWaveAngle;
    /* 0de */ s16 mWaveAnglePerCall;
    /* 0e0 */ u16 mExtentAngle;
    /* 0e2 */ u16 mPrevExtentAngle;
    /* 0e4 */ u16 mWaveEndAngle;
    /* 0e6 */ u16 mWaveAmplitude;
    /* 0e8 */ u8 mIsWaveAnglePerCallRandom;
    /* 0e9 */ u8 mIsDecayedAfterFirstQuarter;
    /* 0ea */ u8 mFinished;
};

PlaneVector *WriteCurveFromControlPoints(PlaneVector *firstPoint, PlaneVector *controlEnd, PlaneVector *out, s32 count,
                                         s32 step);
