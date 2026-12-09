#pragma once

#include "types.h"
#include "ov129/code_02107dfc_ov129.h"

struct Unk0211610c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk021160e0A {
    /* 00 */ u16 mPoseIndices[3];
};

struct Unk021160e0 {
    /* 00 */ Unk021160e0A mPoseOrders[2];
};

extern FrameSequenceTable data_ov129_0211e8d8;
extern FrameSequenceTable data_ov129_0211e8a8;
extern const s32 gPlayerTexPlttOffsets[];
extern const Unk0211610c gHalfScaleMatrix;
extern const Unk021160e0 gLoserPoseOrders;

void SetRenderCallbacks(NNSG3dRS *renderState);
void SetMaterialPaletteWrapper(NNSG3dRS *renderState);
void ApplyNodeScale(NNSG3dRS *renderState);
void ConvertToScreenPoint(Vector *worldPosPtr, ScreenPoint *screenPointPtr);
void func_ov129_0210c490(s32 playerIndex, ScreenPoint *screenPointPtr);
