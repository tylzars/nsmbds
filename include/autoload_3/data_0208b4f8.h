#pragma once

#include "types.h"
#include "main/textured_strip.h"

struct LoadedFile;

extern u16 gFirstMaxEmitters;
extern u16 gSecondMaxEmitters;
extern u16 gFirstMaxParticles;
extern u16 gEmitterEntryCount;
extern u16 gSecondMaxParticles;
extern u32 *gEmitterPool;
extern u32 gEmitterPoolCursor;
extern LoadedFile *gMgvsEmitterResourceFile;
extern SPLManager *gActiveEmitterManager;
extern u32 gEmitterPoolEnd;
extern EmitterManagers *gEmitterManagers;
extern LoadedFile *gEmitterResourceFile;
