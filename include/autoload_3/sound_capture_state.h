#pragma once

#include "types.h"
#include "code_020657f0.h"
#include "code_0205d4b0.h"

extern OSMessageQueue sMesgQ;
extern OSMessage gCaptureMessageSlots[8];
extern CaptureParam sCapParam;
extern EffectInfo sEffectInfoBuffer[8];
extern OSThread gCaptureThread;
