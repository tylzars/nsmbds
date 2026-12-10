#pragma once

#include "types.h"

void LoadCourseTablesAndPathsIfLinked(void);
void InitKindModelsInPool(void);

void ApplyRectLighting(u32 rectId);
void ResetZoom(s32 a);
void StartZoomChange(s32 a, s32 b, u8 c, u8 d);
void func_ov010_020f9a38(void);
u32 ComputeCreateArgument(u32 a, u32 b, u32 c);
