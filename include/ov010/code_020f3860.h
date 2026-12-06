#pragma once

#include "ov000/code_020abcfc.h"
#include "ov000/code_020986e0.h"
#include "main/code_0200a234.h"
#include "types.h"

struct TexParams;
class UnkStruct_020f46f4;

struct Unk02121ec0 {
    /* 00 */ u32 mFileId;
    /* 04 */ u32 mTexIndex;
    /* 08 */ u16 mPlttBaseOffset;
    /* 0a */ u8 pad_0a[2];
};

struct Unk0212a86c {
    void SetTexParams(u32 b, u32 c);
    /* 00 */ u32 mTexImageParam;
    /* 04 */ u32 mTexPlttBase;
};

extern const Unk02121ec0 gTexSourceTable[];
extern Unk0212a86c gTexParamTable[];

class PartQuadBar;
typedef void (PartQuadBar::*Unk020f6528Fn)(UnkStruct_02039208 *, u16);

class PartQuadBar {
public:
    void SetupLengthAndParts(s32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
    void SetupPartTexParams(u32 a, u32 b, u32 c, u32 d, u32 e);
    void DrawDoubleHorizontal(UnkStruct_02039208 *a, u16 b);
    void DrawDoubleVertical(UnkStruct_02039208 *a, u16 b);
    void DrawSingleHorizontal(UnkStruct_02039208 *a, u16 b);
    void DrawSingleVertical(UnkStruct_02039208 *a, u16 b);
    void DrawTexturedQuad(UnkStruct_020391e8 *a, Unk0212a86c *b, s32 c, s32 d, UnkStruct_020391e8 *e);

    /* 000 */ Unk0212a86c mTexParams[0x38];
    /* 1c0 */ Unk0212a86c *mPartTexParams[6];
    /* 1d8 */ Unk0212a86c **mPartTexParamsEnd;
    /* 1dc */ Unk020f6528Fn mDrawFunc;
    /* 1e4 */ s32 mLength;
    /* 1e8 */ u8 mShapeBits;
    /* 1e9 */ u8 mFirstPartKind;
    /* 1ea */ u8 mLastPartKind;
    /* 1eb */ u8 mReversed;
};

class UnkStruct_021270c8;
typedef BOOL (UnkStruct_021270c8::*Unk021270c8Fn)(s32);

class UnkStruct_021270c8 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_021270c8();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual void RequestEndOnEvent(UnkStruct_020986e0 *a);
    BOOL AdvanceMoveAndShorten(s32 a);
    BOOL AdvanceEndTimerAlternateOffset(s32 a);
    BOOL AdvanceRotateAndAccelerate(s32 a);
    BOOL SetCurrentFunc(Unk021270c8Fn a, s32 b);

    /* 3f4 */ PartQuadBar mPartQuadBar;
    /* 5e0 */ Unk020abcfc mBounds;
    /* 64c */ UnkStruct_02039208 mInitialPos;
    /* 65c */ UnkStruct_02039208 mHomePos;
    /* 66c */ s32 mDrawOffsetX;
    /* 670 */ s32 mOffsetTileCount;
    /* 674 */ Unk021270c8Fn mCurrentFunc;
    /* 67c */ s16 mCurrentFuncStep;
    /* 67e */ u8 pad_67e[2];
    /* 680 */ s32 mLengthInTiles;
    /* 684 */ s32 mSplitTileCount;
    /* 688 */ u32 mSetIndex;
    /* 68c */ s32 mKind;
    /* 690 */ s32 mDirection;
    /* 694 */ u32 mSlotIndex;
    /* 698 */ u32 mHalfTileBit;
    /* 69c */ s32 mShortenAmount;
    /* 6a0 */ s32 mEndTimer;
    /* 6a4 */ UnkStruct_02039208 mAcceleration;
    /* 6b4 */ u8 pad_6b4[4];
};

void DrawQuadGrid(TexParams **cells, UnkStruct_02039208 *pos, s32 c, u32 alpha, u16 e);
void FillQuadGridWithEntry(UnkStruct_020f46f4 *owner, s32 entryHandle);
void InitTexParamTable(UnkStruct_020f46f4 *owner);
s32 ComputeWeightedSum(s32 firstValue, s32 middleValue, s32 lastValue, s64 firstWeight, s64 middleWeight,
                       s64 lastWeight);
s64 GetCurveWeightLast(s32 curveParam);
s64 GetCurveWeightMiddle(s32 curveParam);
s64 GetCurveWeightFirst(s32 curveParam);
s32 ComputeAngleFromSineRatio(s32 numerator, s32 denominator);

void ResetTexMatrix(void);
void SetDifAmbAndSpeEmi(void);
