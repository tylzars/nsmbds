#pragma once

#include "types.h"

struct ProcessKind;

extern ProcessKind gWorldMapCameraRecord;

class Process;

class WorldMap;

class WorldMapScene;

class WorldMapCamera;

extern s32 gWorldMapCameraShakeDirections[8][2];

extern s32 gSineByDegree[450];

Process *CreateWorldMapCamera(void);

void CreateBuildingEmitter(WorldMap *worldMap, s32 buildingIndex);

BOOL LoadWorldMapFiles(void);

void SetNodeKindFromNode(WorldMap *unusedArgument, s32 nodeIndex);
