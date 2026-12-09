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
UnkStruct_02125484 *func_ov010_020daa04(void);
UnkStruct_021255a0 *func_ov010_020daa78(void);
RotatingPlatform *CreateRotatingPlatform(void);

struct Unk0212533c {
    /* 00 */ UnkStruct_021255a0 *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

struct Unk02125348 {
    /* 00 */ RotatingPlatform *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ BOOL (*mUnk_08)(void);
};

struct Unk02125354 {
    /* 00 */ UnkStruct_02125484 *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};
BOOL ResetNextZIndex(void);
Unk02022cb4 *LoadFileById(u32 fileId);

void SetTexImageParamAndPlttBase(TextureParams *textureParams);
void WriteTextureParams(UnkStruct_02018b68 *holder, TextureParams *record, u32 flags, u32 textureIndex, u32 plttIndex);

extern Unk02125368Fn gRotatingPlatformDefaultFuncEntry;
