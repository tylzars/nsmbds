#pragma once

#include "types.h"

struct MtxFx44;
class Process;
class Vector;

extern const u32 gTitleSceneGroupList[];
extern const u32 gTitleSceneSeqList[];

extern MtxFx44 gProjectionMatrix;

Process *CreateTitleMenu(void);
Process *CreateOrthographicCamera(void);

void NormalizeAndStoreLightVector(s32 index, Vector *vector);
