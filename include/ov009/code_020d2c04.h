#pragma once

#include "types.h"

struct MtxFx44;
class Process;
class Vector;

extern const u32 data_ov009_020d9628[];
extern const u32 data_ov009_020d9630[];

extern u16 data_ov000_020caa40[];
extern MtxFx44 data_027e00d0;

Process *CreateTitleMenu(void);
Process *CreateOrthographicCamera(void);

void NormalizeAndStoreLightVector(s32 index, Vector *vector);
