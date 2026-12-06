#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_02107dfc_ov129.h"
#include "ov129/code_0210a7b8_ov129.h"
#include "code_02044cc8.h"
#include "code_02055adc.h"
#include "code_02061d7c.h"
#include "ov130/code_02124a70_ov130.h"

struct Unk0211610c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk021160e0A {
    /* 00 */ u16 mUnk_00[3];
};

struct Unk021160e0 {
    /* 00 */ Unk021160e0A mUnk_00[2];
};

extern Unk02125a7c data_ov129_0211e8d8;
extern Unk02125a7c data_ov129_0211e8a8;
extern const s32 gPlayerTexPlttOffsets[];
extern const Unk0211610c gHalfScaleMatrix;
extern const Unk021160e0 gLoserPoseOrders;
extern Unk021087acFn gAdvanceRouletteFunc;
extern Unk021087acFn gNopHandlerAfterResultFunc;
extern Unk021087acFn gAdvanceSecondsThenEnterEndFunc;
extern Unk021087acFn gAdvanceEndTimerThenEnterResultFunc;
extern Unk021087acFn gAdvanceCountdownThenEnterMainFunc;

void SetRenderCallbacks(NNSG3dRS *renderState);
void SetMaterialPaletteWrapper(NNSG3dRS *renderState);
void ApplyNodeScale(NNSG3dRS *renderState);
void ConvertToScreenPoint(UnkStruct_02039208 *worldPosPtr, ScreenPoint *screenPointPtr);
void func_ov129_0210c490(s32 playerIndex, ScreenPoint *screenPointPtr);
