#include "ov091/code_0217db60_ov091.h"
#include "registers.h"
#include "ov000/code_020986e0.h"
#include "main/code_02006b64.h"
#include "main/code_0200a234.h"
#include "code_02066e98.h"
#include "code_02061d7c.h"
#include "code_01ff9010.h"
#include "ov091/unk_types.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_02085b10.h"

void WaveSurface::InitSegments() {
    TwoPointLine *segment = mSegments;
    TwoPointLine *segmentsEnd = segment + 32;
    s32 startX = 0;
    do {
        segment->SetupFromArgs(this, startX, 0, startX + 0x8000, 0);
        segment->mLineFlags |= 1;
        segment->AddToList();
        segment++;
        startX += 0x8000;
    } while (segment < segmentsEnd);
}

void WaveSurface::SetSegmentEnds() {
    TwoPointLine *segment = mSegments;
    TwoPointLine *segmentsEnd = segment + 32;
    s32 startX = 0;
    s32 *waveValuePtr = mWaveValues;
    do {
        segment->SortCoordinatesLeftToRight(startX, waveValuePtr[0], startX + 0x8000, waveValuePtr[1]);
        segment++;
        startX += 0x8000;
        waveValuePtr++;
    } while (segment < segmentsEnd);
}

void WaveSurface::UpdateSegmentPointsFromOwner() {
    TwoPointLine *segment = mSegments;
    TwoPointLine *segmentsEnd = segment + 32;
    do {
        segment->RefreshPointsFromOwner();
        segment++;
    } while (segment < segmentsEnd);
}

s32 WaveSurface::TryInitOnCreate() {
    mPendingReactions = 1;
    MIi_CpuClear32(0, mWaveValues, 0x84);
    InitSegments();
    return TRUE;
}

BOOL WaveSurface::AdvanceNormalState() {
    if (RequestEndIfOutOfBounds(0) != 0) {
        return TRUE;
    }
    SetSegmentEnds();
    UpdateSegmentPointsFromOwner();
    return TRUE;
}

s32 WaveSurface::DrawObject() {
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&gViewMatrix);
    s32 posZ = mPos.z;
    s32 v5 = 0;
    s32 *waveValuePtr = mWaveValues;
    s32 posY = mPos.y;
    s32 posX = mPos.x;
    reg_G3_MTX_TRANS = posX;
    reg_G3_MTX_TRANS = posY;
    reg_G3_MTX_TRANS = posZ;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_DIF_AMB = 0x8000;
    reg_G3_SPE_EMI = v5;
    reg_G3_POLYGON_ATTR = 0x100080;
    reg_G3_TEXIMAGE_PARAM = v5;
    reg_G3_BEGIN_VTXS = 3;
    reg_G3_COLOR = 0x3ff;
    reg_G3_VTX_16 = (u16) ((mWaveValues[0] << 10) >> 16) << 16;
    reg_G3_VTX_16 = v5;
    reg_G3_COLOR = 0x210;
    reg_G3_VTX_XY = v5;
    s32 *waveValuesEnd = waveValuePtr + 33;
    v5 += 0x200;
    waveValuePtr++;
    do {
        reg_G3_COLOR = 0x3ff;
        u16 vertexX = (s16) v5;
        reg_G3_VTX_XY = vertexX | (u16) ((*waveValuePtr << 10) >> 16) << 16;
        reg_G3_COLOR = 0x210;
        waveValuePtr++;
        reg_G3_VTX_XY = vertexX;
        v5 += 0x200;
    } while (waveValuePtr < waveValuesEnd);
    reg_G3_END_VTXS = 0;
    return TRUE;
}

WaveSurface::~WaveSurface() {}
