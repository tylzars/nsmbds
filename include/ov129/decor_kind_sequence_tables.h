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

extern void *gDecorKind0To2Image;

// code_0211e64c_ov129
extern s32 gDecorKind0To2Entries[];

extern s32 gSecondSequenceTableFrame5Image[];
extern s32 gFirstSequenceTableFrame5Image[];
extern FrameSequenceTable gFirstAndSecondSequenceTables[2];
extern s32 gFirstSequenceTableFrame4Image[];
extern s32 gSecondSequenceTableFrame3Image[];
extern s32 gSecondSequenceTableFrame4Image[];
extern s32 gFirstSequenceTableFrame3Image[];
extern s32 gSecondSequenceTableFrame0Image[];
extern s32 gSecondSequenceTableFrame1Image[];
