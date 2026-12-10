#pragma once

#include "types.h"

class Process;

class DropBinScene;

Process *CreateDropBinScene(void);
void DrawRiseMarker(void);
void UpdateRiseMarker(s32 *secondsRemaining);
void StartRiseMarker(s32 markerX, s32 markerY);
void ClearRiseMarker(void);
void DrawDropMarkers(void);
void UpdateDropMarkers(void);
void AddDropMarker(s32 markerX, s32 markerY);
void ClearInactiveDropMarkers(void);
