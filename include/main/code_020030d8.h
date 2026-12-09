#pragma once

#include "types.h"
#include "autoload_2/code_0204d23c.h"

class PlaneVector {
public:
    s32 ApproachTarget(PlaneVector *b, s32 c, s32 d, s32 e);
    BOOL TryNormalize();
    PlaneVector Normalize();
    s32 ComputeCrossProduct(s32 *b);
    s32 ComputeDistanceTo(s32 *b);
    BOOL IsNotEqualTo(s32 *b);
    BOOL IsEqualTo(s32 *b);
    void MultiplyInPlace(s32 b);
    PlaneVector ComputeMultiplied(s32 b);
    PlaneVector() {}
    PlaneVector(s32 a, s32 b) {
        mX = a;
        mY = b;
    }
    virtual ~PlaneVector();

    /* 04 */ s32 mX;
    /* 08 */ s32 mY;
};

void DrawAtTileCenter(PlaneVector &pos);
PlaneVector *WriteCurvePoints(PlaneVector &pos, PlaneVector *b, PlaneVector *c, PlaneVector *d, s32 e, s32 f);
void StartTokenToAmount(PlaneVector &pos, s16 b, s32 c, s32 d);
void StartTokensToTallyWithSound(PlaneVector &pos, s16 b, s16 c, s32 d);
void RemoveLifeAndStartMarkerAtPos(PlaneVector &pos, s16 b);
void StartFallOutCounterRemoveToken(PlaneVector &pos, s16 b);
void StartContactCounterRemoveToken(PlaneVector &pos, s16 b);
void StartContactCounterAddToken(PlaneVector &pos, s16 b);
void StartCounterAddToken(PlaneVector &pos, s16 b, s16 c);
void StartFallOutMarker(PlaneVector &startPos, s16 b);
void Rotate(PlaneVector &a, s16 b);
s64 ComputeLengthSquared(const PlaneVector &a);
s32 ComputeLength(const PlaneVector &a);
PlaneVector ComputeDivided(PlaneVector &a, s32 b);
PlaneVector ComputeSum(PlaneVector &a, s32 *b);

inline void func_ov000_020a8de8_inline(PlaneVector &a, s32 b, s32 c) {
    a.mX = b;
    a.mY = c;
}

typedef PlaneVector UnkStruct_020030d8;
