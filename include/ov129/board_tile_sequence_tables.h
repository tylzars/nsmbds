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

extern FrameSequenceTable gFirstTileSequenceTable;
extern FrameSequenceTable gSecondTileSequenceTable;
extern FrameSequenceTable gThirdTileSequenceTable;

// code_0211f8fc_ov129
extern FrameSequenceRow gFirstTileSequenceRows[];

extern FrameSequenceRow gSecondTileSequenceRows[];
extern s32 gFirstTileImage1And3Entries[];
extern s32 gFirstTileImage2Entries[];
extern s32 gFirstTileImage0Entries[];
extern s32 gSecondTileImage0And4Entries[];
extern s32 gSecondTileImage1And3Entries[];
extern s32 gSecondTileImage2Entries[];
