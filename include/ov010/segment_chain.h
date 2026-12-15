#pragma once

#include "types.h"
#include "code_02072498.h"
#include "code_02070158.h"
#include "code_0206b7b8.h"

struct QuadPoint;

struct TextureParams;

class PlaneVector;

class Vector;

struct ChainSegment {
    /* 00 */ s32 mLength;
    /* 04 */ u16 mAngle;
    /* 06 */ u8 pad_06[2];
};

extern PlaneVector gZeroTextureOffset;

extern const u8 gSingleFirstKind0ParamIndices[2];

extern const u8 gSingleLastKind0ParamIndices[2];

extern const u8 gSingleMiddleParamIndices[2];

extern const u8 gDoubleLastKind2ParamIndices[3][2];

extern const u8 gDoubleFirstKind2ParamIndices[3][2];

extern const u8 gDoubleLastKind0ParamIndices[3][2][2];

extern const u8 gDoubleFirstKind0ParamIndices[3][2][2];

extern const u8 gDoubleMiddleParamIndices[3][2][2];

void LoadPartQuadBarFiles(void);

struct ChainSegment;

void DrawSegmentChainAtPos(TextureParams *textureParams, Vector *pos, ChainSegment *segments, ChainSegment *segmentsEnd,
                           s32 squashAmount);

struct ChainSegment;

struct TextureParams;

struct ChainPoint {
    s16 mX;
    s16 mY;
};

struct Unk020f73d8B {
    s32 mX;
    s32 mY;
};

struct S32PointXY : public Unk020f73d8B {
    S32PointXY() {}
    S32PointXY(s32 a, s32 b) {
        mX = a;
        mY = b;
    }
    ~S32PointXY() {}
};

void DrawSegmentChain(TextureParams *textureParams, ChainSegment *segment, ChainSegment *segmentsEnd, s32 squashAmount);

void DrawQuadFromPoints(void *unusedArgument, QuadPoint *firstPoint, QuadPoint *secondPoint, QuadPoint *fourthPoint,
                        QuadPoint *thirdPoint, s32 remainingBefore, s32 remainingAfter, TextureParams *textureParams);

s32 ComputeSegmentLengthSum(void *unusedArgument, ChainSegment *segment, ChainSegment *segmentsEnd);
