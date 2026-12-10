#pragma once

#include "types.h"

class Process;

class WorldMap;
class WorldMapScene;
class WorldMapCamera;

extern s32 gWorldMapCameraShakeDirections[8][2];

extern s32 gSineByDegree[450];
extern u32 gBuildingEmitterKinds[];

WorldMapScene *CreateWorldMapScene(void);
Process *CreateWorldMapCamera(void);
void func_ov008_020d2024(WorldMap *worldMap, s32 buildingIndex);
BOOL func_ov008_020d20ac(void);
void func_ov008_020d21d0(s32 a, s32 nodeIndex);
