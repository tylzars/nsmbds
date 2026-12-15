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

class Process;

class MultiGridScene;

extern FrameSequenceTable gNonHighestPieceImage;

// code_0211ec68_ov129
extern s32 gNonHighestPieceImageRow2Entries[];

extern s32 gNonHighestPieceImageRow0Entries[];
extern s32 gNonHighestPieceImageRow1Entries[];
extern FrameSequenceRow gNonHighestPieceImageRows[6];
extern s32 gNonHighestPieceImageRow3Entries[];
extern s32 gNonHighestPieceImageRow4Entries[];
