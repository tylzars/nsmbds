#pragma once

#include "types.h"
#include "main/code_0200e73c.h"

class RandomState;

extern RandomState gTickSeededRandomState;

void SetCaptureOutputEffect(u32 effectType);

void SetCaptureOutputFromLevel(u32 level);
void InitRandomFromTicks(void);
