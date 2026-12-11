#pragma once

#include "types.h"
#include "ov129/code_02107dfc_ov129.h"

struct HalfScaleMatrix {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct PoseOrder {
    /* 00 */ s16 mPoseIndices[3];
};

struct LoserPoseOrders {
    /* 00 */ PoseOrder mPoseOrders[2];
};

extern FrameSequenceTable gRunMarkerSequenceTable;
extern FrameSequenceTable gAimMarkerSequenceTable;
extern const s32 gPlayerTexPlttOffsets[];
extern const HalfScaleMatrix gHalfScaleMatrix;
extern const LoserPoseOrders gLoserPoseOrders;

void SetRenderCallbacks(NNSG3dRS *renderState);
void SetMaterialPaletteWrapper(NNSG3dRS *renderState);
void ApplyNodeScale(NNSG3dRS *renderState);
void ConvertToScreenPoint(Vector *worldPosPtr, ScreenPoint *screenPointPtr);
void MirrorPointForSecondTeam2(s32 playerIndex, ScreenPoint *screenPointPtr);
