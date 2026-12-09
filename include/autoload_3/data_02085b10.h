#pragma once

#include "types.h"

struct MtxFx43;
class ScreenTransition;

class WindowSwitch;

extern WindowSwitch *gActiveWindowSwitch;
extern ScreenTransition *gScreenTransition;
extern s32 data_02085b1c;
extern void (*data_02085b18)(void);
extern MtxFx43 data_02085b20;
extern MtxFx43 data_02085b50;
extern u16 data_02085b80[32];
