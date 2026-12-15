#pragma once

#include "types.h"
#include "ov010/course_camera.h"
#include "ov010/model_object.h"
#include "ov010/animated_model_object.h"
#include "ov010/bulge_curve_strip.h"
#include "ov010/transient.h"
#include "ov010/unk_types.h"
#include "ov000/reactive_object.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "ov000/unk_types.h"
#include "main/file_slot.h"

struct ProcessKindRecord;

class Process;

BOOL LoadHojiroFiles();

Process *CreateHojiro();

extern ProcessKindRecord gHojiroRecord;
extern const s16 gAngleYPerCallByFacing[2];
extern const s16 gAngleYLimitByFacing[2];
extern const s16 gAngleZPerCallByMoveKind[4];
extern const s16 gAngleZLimitByMoveKind[4];
extern const s32 gHojiroSpeedPerCallByMoveKind[2];
extern const s32 gHojiroAngleCapVelocityXKind1ByFacing[2];
extern const s32 gAccelerateStartVelocityXKind1[2];
extern const s32 gAccelerateStartVelocityXKind0[2];
extern const s32 gAccelerateStartVelocityXOtherKind[2];
extern const s32 gInitialVelocityXByFacing[2];
extern const s32 gHojiroStartVelocityXKind1ByFacing[2];
extern const s32 gHojiroStartVelocityXKind2ByFacing[2];
extern const s32 gHojiroStartVelocityXKind0ByFacing[2];
extern const s32 gDefeatedVelocityXByOppositeFacing[2];
extern const s32 gAccelerateSpeedPerCallByKind[2];
extern const s32 gReverseMoveParams[4];
extern const ColliderParams gHojiroLargeColliderParams;
extern const ColliderParams gHojiroSmallColliderParams;
