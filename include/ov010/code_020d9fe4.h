#pragma once

#include "ov010/code_020d8b40.h"
#include "types.h"
#include "autoload_2/process_create_delete.h"

struct LoadedFile;

class RotatingPlatformKind255 : public RotatingPlatform {
public:
    RotatingPlatformKind255() {}
    virtual ~RotatingPlatformKind255() {}
};

class RotatingPlatformKind256 : public RotatingPlatform {
public:
    RotatingPlatformKind256() {}
    virtual ~RotatingPlatformKind256() {}
};

void WriteNodeTranslation(NNSG3dRS *renderState);
BOOL LoadRotatingPlatformModel(void);
void NopRotatingPlatformBoundsCallback(void *platform, void *otherObject);
void RecordSlotAndStartTimer(RotatingPlatform *platform, ReactiveObject *otherObject);
Process *CreateRotatingPlatformKind256(void);
Process *CreateRotatingPlatformKind255(void);
Process *CreateRotatingPlatform(void);

BOOL ResetNextZIndex(void);
LoadedFile *LoadFileById(u32 fileId);

void SetTexImageParamAndPlttBase(TextureParams *textureParams);
void WriteTextureParams(TextureHolder *holder, TextureParams *record, u32 flags, u32 textureIndex, u32 plttIndex);

extern RotatingPlatformFn gRotatingPlatformDefaultFuncEntry;
