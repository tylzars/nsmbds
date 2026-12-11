#pragma once

#include "types.h"

class Process;

struct MtxFx44;
class Vector;
class SaveSlotScene;
class WorldSelectScene;
class WorldSelectCamera;
class WorldSelectRing;
struct ProcessKind;

Process *CreateSaveSlotScene(void);
Process *CreateWorldSelectScene(void);
Process *CreateWorldSelectCamera(void);
BOOL AcquireWorldSelectRingFiles(void);

extern void (WorldSelectCamera::*gWorldSelectCameraStateFuncs[])();
extern void (WorldSelectCamera::*gWorldSelectCameraEnterFuncs[])();
extern void (WorldSelectRing::*gWorldSelectRingStateEnterFuncs[])();
extern void (WorldSelectRing::*gWorldSelectRingStateAdvanceFuncs[])();
extern u32 gWorldNsbmdFileIds[8];
extern u32 gSaveSlotSceneBgPaletteSource;
extern MtxFx44 gProjectionMatrix;
extern ProcessKind gSaveSlotSceneRecord;

void NormalizeAndStoreLightVector(s32 index, Vector *vector);
