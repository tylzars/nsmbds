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
#include "ov010/hanging_strip.h"

struct TileBoundsRecord;

#pragma once






















struct NNSG3dRS;

class Process;

struct ProcessKindRecord;

void WriteGasagosoNodeRotationX(NNSG3dRS *nodeCallbackState);

BOOL LoadGasagosoFiles();

Process *CreateGasagoso();

BOOL LoadGasagosoFilesWrapper();

Process *CreateGasagosoCreator();

extern ProcessKindRecord gGasagosoRecord;
extern const s32 gNearRangeByIndex[2];
extern const s32 gMaxLengthSpeed[2];
extern const s32 gFastTargetSpeedByFacing[2];
extern const s32 gMoveTargetSpeedByFacing[2];
extern const s32 gCurveLengthDownPerCall[2];
extern const s32 gLengthAccelPerCall[2];
extern const TileBoundsRecord gGasagosoTopBounds;
extern const TileBoundsRecord gGasagosoSideBounds;
extern const ColliderParams gGasagosoColliderParams;
