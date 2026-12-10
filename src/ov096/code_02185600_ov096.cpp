#include "ov096/code_02185600_ov096.h"
#include "ov096/unk_types.h"
#include "autoload_2/code_0204c568.h"

ProcessKindRecord gWTutaRecord = {{CreateWTuta, 0xc5, 0xf3}, LoadWTutaFile};

ThreePartBandPoint::ThreePartBandPoint() {}

Process *CreateWTuta(void) {
    return new WTuta();
}

BOOL LoadWTutaFile(void) {
    LoadWTutaNsbtx();
    return TRUE;
}

BOOL WTuta::TryCreateModelsOrLocateTexture() {
    return mWTutaDrawer.TryLocateWTutaTexture();
}

void WTuta::ResetPointsAndLengths() {
    mWTutaDrawer.ResetPointsAndParams();
}

void WTuta::SetPointOffset(PlaneVector *planeVector, s32 pointIndex) {
    mWTutaDrawer.mControlPoints[pointIndex].mX = planeVector->mX;
    mWTutaDrawer.mControlPoints[pointIndex].mY = planeVector->mY;
}

void WTuta::SetSegmentLength(s32 length, s32 segmentIndex) {
    mWTutaDrawer.mSegmentLengths[segmentIndex] = length;
}

void WTuta::DrawThroughPoints(Vector *pos, s32 pointCount) {
    mWTutaDrawer.FlushAndDraw(pos, mTotalLength, pointCount);
}

ThreePartBandPoint::~ThreePartBandPoint() {}
