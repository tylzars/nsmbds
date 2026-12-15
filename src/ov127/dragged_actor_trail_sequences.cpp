#include "ov127/data_ov127.h"
#include "ov127/dragged_actor_trail_sequences.h"
#include "ov130/model_render_default_scale.h"
#include "types.h"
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

void *gDraggedActorSingleEntryPointer = gDraggedActorSingleEntry;
s32 gDraggedActorSingleEntry[2] = {0x1fc00fc, -0xaf64};
s32 gTrailSequenceTable1Row4OamEntries[2] = {0x1f84000, -0xaf78};
s32 gTrailSequenceTable4Row2OamEntries[2] = {0x11f84000, -0xaf7c};
s32 gTrailSequenceTable1Row2OamEntries[2] = {0x1f84000, -0xaf7c};
s32 gTrailSequenceTable1Row3OamEntries[2] = {0x1f84000, -0xaf7a};
s32 gTrailSequence3Row1Entries[2] = {0x11f80000, -0xaf75};
s32 gTrailSequenceTable4Row0OamEntries[2] = {0x11f84000, -0xaf80};
s32 gTrailSequenceTable4Row1OamEntries[2] = {0x11f84000, -0xaf7e};
s32 gTrailSequenceTable1Row0OamEntries[2] = {0x1f84000, -0xaf80};
s32 gTrailSequenceTable4Row3OamEntries[2] = {0x11f84000, -0xaf7a};
s32 gTrailSequenceTable4Row4OamEntries[2] = {0x11f84000, -0xaf78};
s32 gTrailSequenceTable1Row1OamEntries[2] = {0x1f84000, -0xaf7e};
s32 gTrailSequence0Row1Entries[2] = {0, -0xaf75};
FrameSequenceRow gTrailSequenceTable3Rows[2] = {{NULL, 4, 0}, {gTrailSequence3Row1Entries, 4, 0}};
FrameSequenceRow gTrailSequenceTable0Rows[2] = {{NULL, 4, 0}, {gTrailSequence0Row1Entries, 4, 0}};
FrameSequenceRow gTrailSequenceTable5Rows[2] = {{gTrailSequence3Row1Entries, 4, 0}, {NULL, 4, 0}};
FrameSequenceRow gTrailSequenceTable2Rows[2] = {{gTrailSequence0Row1Entries, 4, 0}, {NULL, 4, 0}};
FrameSequenceTable gTrailSequenceTables[6] = {{gTrailSequenceTable0Rows, 2}, {gTrailSequenceTable1Rows, 5},
                                              {gTrailSequenceTable2Rows, 2}, {gTrailSequenceTable3Rows, 2},
                                              {gTrailSequenceTable4Rows, 5}, {gTrailSequenceTable5Rows, 2}};
FrameSequenceRow gTrailSequenceTable4Rows[5] = {{gTrailSequenceTable4Row0OamEntries, 2, 0},
                                                {gTrailSequenceTable4Row1OamEntries, 1, 0},
                                                {gTrailSequenceTable4Row2OamEntries, 3, 0},
                                                {gTrailSequenceTable4Row3OamEntries, 2, 0},
                                                {gTrailSequenceTable4Row4OamEntries, 2, 0}};
FrameSequenceRow gTrailSequenceTable1Rows[5] = {{gTrailSequenceTable1Row0OamEntries, 2, 0},
                                                {gTrailSequenceTable1Row1OamEntries, 1, 0},
                                                {gTrailSequenceTable1Row2OamEntries, 3, 0},
                                                {gTrailSequenceTable1Row3OamEntries, 2, 0},
                                                {gTrailSequenceTable1Row4OamEntries, 2, 0}};
