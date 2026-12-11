#pragma once

#include "types.h"
#include "autoload_2/code_0204d23c.h"

class PlaneVector {
public:
    s32 ApproachTarget(PlaneVector *target, s32 fraction, s32 maxLength, s32 minLength);
    BOOL TryNormalize();
    PlaneVector Normalize();
    s32 ComputeCrossProduct(s32 *other);
    s32 ComputeDistanceTo(s32 *other);
    BOOL IsNotEqualTo(s32 *other);
    BOOL IsEqualTo(s32 *other);
    void MultiplyInPlace(s32 factor);
    PlaneVector ComputeMultiplied(s32 factor);
    PlaneVector() {}
    PlaneVector(s32 x, s32 y) {
        mX = x;
        mY = y;
    }
    virtual ~PlaneVector();

    /* 04 */ s32 mX;
    /* 08 */ s32 mY;
};

void DrawAtTileCenter(PlaneVector &pos);
PlaneVector *WriteCurvePoints(PlaneVector &pos, PlaneVector *secondPoint, PlaneVector *thirdPoint, PlaneVector *out,
                              s32 count, s32 step);
void StartTokenToAmount(PlaneVector &pos, s16 playerIndex, s32 count, s32 layer);
void StartTokensToTallyWithSound(PlaneVector &pos, s16 playerIndex, s16 count, s32 layer);
void RemoveLifeAndStartMarkerAtPos(PlaneVector &pos, s16 playerIndex);
void StartFallOutCounterRemoveToken(PlaneVector &pos, s16 playerIndex);
void StartContactCounterRemoveToken(PlaneVector &pos, s16 playerIndex);
void StartContactCounterAddToken(PlaneVector &pos, s16 playerIndex);
void StartCounterAddToken(PlaneVector &pos, s16 playerIndex, s16 amount);
void StartFallOutMarker(PlaneVector &startPos, s16 markerIndex);
void Rotate(PlaneVector &vector, s16 angle);
s64 ComputeLengthSquared(const PlaneVector &vector);
s32 ComputeLength(const PlaneVector &vector);
PlaneVector ComputeDivided(PlaneVector &vector, s32 denom);
PlaneVector ComputeSum(PlaneVector &vector, s32 *addend);

inline void func_ov000_020a8de8_inline(PlaneVector &vector, s32 x, s32 y) {
    vector.mX = x;
    vector.mY = y;
}
