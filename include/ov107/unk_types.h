#pragma once
#include "types.h"
#include "ov054/unk_types.h"
#include "ov054/curve_band.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/line_rider.h"
#include "main/file_slot.h"
#include "ov000/reactive_object.h"
#include "ov107/pendulum_chain.h"

class PendulumChain;

typedef s32 (PendulumChain::*PendulumChainFn)();

BOOL LoadTextureById(u32 fileId);

s32 ComputeAngleFromSineRatio(s32 numerator, s32 denominator);

extern PendulumChainFn gPendulumChainHandlersByRiderDriven[2];

class Vector;

class SlotPlayer;
