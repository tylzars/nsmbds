#pragma once

#include "registers.h"
#include "ov010/unk_types.h"
#include "ov010/code_020f25c4.h"
#include "ov010/code_020cc2e0_ov010.h"
#include "ov010/code_020d9fe4.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020af0cc.h"
#include "ov000/code_020adc74.h"
#include "main/code_02018b1c.h"
#include "main/code_02009560.h"

struct Unk02121ec0 {
    /* 00 */ u32 mFileId;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u16 mPlttBaseOffset;
    /* 0a */ u8 pad_0a[2];
};

struct Unk0212a86c {
    void SetTexParams(u32 b, u32 c);
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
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
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    virtual void func_v54(UnkStruct_020986e0 *a);
    BOOL func_ov010_020f51f0(s32 a);
    BOOL func_ov010_020f548c(s32 a);
    BOOL func_ov010_020f5574(s32 a);
    BOOL SetCurrentFunc(Unk021270c8Fn a, s32 b);

    /* 3f4 */ PartQuadBar mUnk_3f4;
    /* 5e0 */ Unk020abcfc mBounds;
    /* 64c */ UnkStruct_02039208 mInitialPos;
    /* 65c */ UnkStruct_02039208 mHomePos;
    /* 66c */ s32 mDrawOffsetX;
    /* 670 */ s32 mUnk_670;
    /* 674 */ Unk021270c8Fn mCurrentFunc;
    /* 67c */ s16 mCurrentFuncStep;
    /* 67e */ u8 pad_67e[2];
    /* 680 */ s32 mUnk_680;
    /* 684 */ s32 mUnk_684;
    /* 688 */ u32 mUnk_688;
    /* 68c */ s32 mUnk_68c;
    /* 690 */ s32 mDirection;
    /* 694 */ u32 mUnk_694;
    /* 698 */ u32 mUnk_698;
    /* 69c */ s32 mUnk_69c;
    /* 6a0 */ s32 mEndTimer;
    /* 6a4 */ UnkStruct_02039208 mUnk_6a4;
    /* 6b4 */ u8 pad_6b4[4];
};

void DrawQuadGrid(TexParams **cells, UnkStruct_02039208 *pos, s32 c, u32 d, u16 e);
void FillQuadGridWithEntry(void *owner, s32 entryHandle);
void InitTexParamTable(void *a);
s32 ComputeWeightedSum(s32 firstValue, s32 middleValue, s32 lastValue, s64 firstWeight, s64 middleWeight,
                       s64 lastWeight);
s64 GetCurveWeightLast(s32 curveParam);
s64 GetCurveWeightMiddle(s32 curveParam);
s64 GetCurveWeightFirst(s32 curveParam);
s32 ComputeAngleFromSineRatio(s32 numerator, s32 denominator);

void ResetTexMatrix(void);
void SetDifAmbAndSpeEmi(void);
