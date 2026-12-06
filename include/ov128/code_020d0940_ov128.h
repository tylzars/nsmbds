#pragma once

#include "types.h"

class UnkStruct_020ce2dc;

UnkStruct_020ce2dc *func_ov128_020d0e7c(void);
void DrawRiseMarker(void);
void UpdateRiseMarker(s32 *a);
void StartRiseMarker(s32 markerX, s32 markerY);
void ClearRiseMarker(void);
void DrawDropMarkers(void);
void UpdateDropMarkers(void);
void AddDropMarker(s32 markerX, s32 markerY);
void ClearInactiveDropMarkers(void);
