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

extern FrameSequenceTable gPieceImagesByKind[];

// code_0211f638_ov129
extern s32 gPieceKind1Frame1Image[];

extern s32 gPieceKind2Frame1Image[];
extern s32 gPieceKind0Frame0Image[];
extern s32 gPieceKind1Frame0Image[];
extern s32 gPieceKind2Frame0Image[];
extern s32 gPieceKind0Frame1Image[];
extern s32 gHintMarkerFrame1Image[];
extern s32 gHintMarkerFrame0Image[];
extern s32 gPieceKind4Frame1Image[];
extern s32 gPieceKind4Frame0Image[];
extern s32 gPieceImageKind3Row1Entries[];
extern s32 gPieceImageKind3Row0Entries[];
extern FrameSequenceRow gPieceImageRowsOfKind3[];
extern FrameSequenceRow gPieceImageRowsOfKind4[];
extern FrameSequenceRow gPieceImageRowsOfKind0[];
extern FrameSequenceRow gHintMarkerImageRows[];
extern FrameSequenceRow gPieceImageRowsOfKind1[];
extern FrameSequenceRow gPieceImageRowsOfKind2[];
