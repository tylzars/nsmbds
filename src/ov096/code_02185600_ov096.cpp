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

void WTuta::SetPointOffset(PlaneVector *a, s32 b) {
    mWTutaDrawer.mControlPoints[b].mX = a->mX;
    mWTutaDrawer.mControlPoints[b].mY = a->mY;
}

void WTuta::SetSegmentLength(s32 a, s32 b) {
    mWTutaDrawer.mSegmentLengths[b] = a;
}

void WTuta::DrawThroughPoints(Vector *a, s32 b) {
    mWTutaDrawer.FlushAndDraw(a, mTotalLength, b);
}

ThreePartBandPoint::~ThreePartBandPoint() {}
