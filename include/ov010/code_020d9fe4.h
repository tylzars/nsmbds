#pragma once

#include "ov010/unk_types.h"
#include "ov010/code_020d8b40.h"
#include "ov012/code_02130e10.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_020986e0.h"
#include "main/code_02009560.h"
#include "main/code_02005230.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"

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
void NopRotatingPlatformBoundsCallback(void *a, void *b);
void RecordSlotAndStartTimer(RotatingPlatform *platform, UnkStruct_020986e0 *otherObject);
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
Unk02022cb4 *LoadFileById(u32 a);

void SetTexImageParamAndPlttBase(TexParams *a);
void WriteTexParams(UnkStruct_02018b68 *holder, TexParams *record, u32 flags, u32 texIndex, u32 plttIndex);

extern Unk02125368Fn gRotatingPlatformDefaultFuncEntry;
