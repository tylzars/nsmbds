#pragma once

#include "types.h"

struct Unk0200bed4A;
class UnkStruct_02127840;

extern Unk0200bed4A *data_ov052_0215c4c0[3];
extern Unk0200bed4A data_ov052_0215c4ec;
extern Unk0200bed4A data_ov052_0215c50c;
extern Unk0200bed4A *data_ov052_0215c54c[10];
extern Unk0200bed4A data_ov054_0216f6ec;
typedef void (UnkStruct_02127840::*Unk02127840Fn)(void);

struct Unk021277d4 {
    /* 00 */ UnkStruct_02127840 *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

extern Unk02127840Fn data_ov010_021276dc;
extern Unk02127840Fn data_ov010_021276ec;
extern Unk02127840Fn data_ov010_021276f4;
extern Unk02127840Fn data_ov010_021276fc;
extern Unk02127840Fn data_ov010_02127714;
extern Unk02127840Fn data_ov010_02127724;
extern Unk02127840Fn data_ov010_0212772c;
extern Unk02127840Fn data_ov010_02127734;
extern Unk02127840Fn data_ov010_0212773c;
extern Unk02127840Fn data_ov010_02127744;
extern Unk02127840Fn data_ov010_0212775c;
extern Unk02127840Fn data_ov010_0212776c;
extern Unk02127840Fn data_ov010_02127774;
extern Unk02127840Fn data_ov010_0212777c;
extern Unk02127840Fn data_ov010_02127784;
extern Unk02127840Fn data_ov010_0212778c;
extern Unk02127840Fn data_ov010_02127794;
extern Unk02127840Fn data_ov010_0212779c;
extern Unk02127840Fn data_ov010_021277a4;
extern Unk02127840Fn data_ov010_021277ac;
extern Unk02127840Fn data_ov010_021277b4;
extern s16 gZoomFactorLimits[];
extern Unk0200bed4A *data_ov010_021276e4[];
extern u32 data_ov010_02127704[];
extern u32 data_ov010_0212770c[];
extern u8 *data_ov010_0212771c[];
extern u32 data_ov010_0212774c[];
extern Unk0200bed4A *data_ov010_02127754[];
extern Unk0200bed4A *data_ov010_02127764[];
extern s32 gOvershootScales[];
extern s32 gPulseScales[];

void func_ov052_02159508(void);
void UpdateZoom(void);
void AdvanceZoomToTarget(void);
void AdvanceZoomToNormal(void);
void AdvanceEdgeZoom(void);
BOOL UpdateEdgeYOffset(s32 firstX, s32 secondX);
void ResetZoom(s32 zoom);
u32 ComputeCreateArgument(u32 state, u32 variantFlag, u32 highFlag);
