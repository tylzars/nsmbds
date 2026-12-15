#pragma once

#include "types.h"
#include "main/course_table.h"
#include "ov130/model_render_default_scale.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "code_02057ec0.h"

struct FrameSequenceTable;

extern FrameSequenceTable gEliminationDropImage;

// code_0211f3b0_ov129
extern s32 gQueueKind1Frame0Image[];

extern s32 gQueueKind0Frame6Image[];
extern s32 gQueueKind0Frame5Image[];
extern s32 gQueueKind0Frame1Image[];
extern FrameSequenceRow gQueuePieceImagesByKind2[];
extern FrameSequenceRow gQueuePieceImagesByKind3[];
extern FrameSequenceRow gEliminationDropRows[];
extern FrameSequenceRow gQueuePieceImagesByKind0[];
extern FrameSequenceRow gQueuePieceImagesByKind1[];
