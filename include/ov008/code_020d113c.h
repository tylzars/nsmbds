#pragma once

#include "types.h"

class Process;

class UnkStruct_020d2264;
class UnkStruct_020e67ec;
class WorldMapCamera;

extern s32 gWorldMapCameraOffsetDirections[8][2];

extern s32 gSineByDegree[450];
extern u32 data_ov008_020e952c[];

UnkStruct_020e67ec *func_ov008_020d14f8(void);
Process *func_ov008_020d1f98(void);
void func_ov008_020d2024(UnkStruct_020d2264 *a, s32 b);
BOOL func_ov008_020d20ac(void);
void func_ov008_020d21d0(s32 a, s32 b);
