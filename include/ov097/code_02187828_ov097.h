#pragma once

#include "types.h"

struct NNSG3dRS;
class Process;

BOOL LoadWNegiNsbmdAndWBouNsbtx(void);
Process *CreatePendulumPlatform(void);
void WriteWNegiNodeRotation(NNSG3dRS *a);
