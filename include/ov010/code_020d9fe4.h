#pragma once

#include "ov010/code_020d8b40.h"
#include "types.h"
#include "autoload_2/code_0204c568.h"

struct Unk02022cb4;

class UnkStruct_021255a0 : public RotatingPlatform {
public:
    UnkStruct_021255a0() {}
    virtual ~UnkStruct_021255a0() {}
};

class UnkStruct_02125484 : public RotatingPlatform {
public:
    UnkStruct_02125484() {}
    virtual ~UnkStruct_02125484() {}
};

void WriteNodeTranslation(NNSG3dRS *renderState);
BOOL LoadRotatingPlatformModel(void);
void NopRotatingPlatformBoundsCallback(void *platform, void *otherObject);
void RecordSlotAndStartTimer(RotatingPlatform *platform, ReactiveObject *otherObject);
Process *func_ov010_020daa04(void);
Process *func_ov010_020daa78(void);
Process *CreateRotatingPlatform(void);

BOOL ResetNextZIndex(void);
Unk02022cb4 *LoadFileById(u32 fileId);

void SetTexImageParamAndPlttBase(TextureParams *textureParams);
void WriteTextureParams(UnkStruct_02018b68 *holder, TextureParams *record, u32 flags, u32 textureIndex, u32 plttIndex);

extern Unk02125368Fn gRotatingPlatformDefaultFuncEntry;
