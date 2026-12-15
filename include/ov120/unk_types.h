#pragma once
#include "types.h"
#include "ov000/reactive_object.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "ov000/unk_types.h"
#include "ov120/i_test_kui.h"

class ITestKui;

class Collider;

void StartShakeOnMatchingSlots(s32 presetIndex, u8 matchValue);
void AddSurfaceRipple(s32 ripplePosition, s32 amplitudeIndex);

extern ITestKuiFn gComputeLinearDecreaseFunc;
extern ITestKuiFn gLookupShortEaseFunc;
extern ITestKuiFn gLookupLongEaseFunc;
extern ITestKuiFn gLookupMediumEaseFunc;
extern ITestKuiFn gLookupShortEaseReversedFunc;
