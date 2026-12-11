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
void CreateBuildingEmitter(WorldMap *worldMap, s32 buildingIndex);
BOOL LoadWorldMapFiles(void);
void SetNodeKindFromNode(WorldMap *unusedArgument, s32 nodeIndex);
