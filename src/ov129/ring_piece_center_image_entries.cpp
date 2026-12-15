#include "ov129/data_ov129.h"
#include "ov129/multi_drop_bin_scene.h"
#include "ov129/multi_ring_piece_scene.h"
#include "ov129/ring_piece_sequence_tables.h"
#include "ov129/ring_piece_next_player_box_entries.h"
#include "ov129/ring_piece_taken_count_entries.h"
#include "ov129/ring_piece_center_image_entries.h"
#include "types.h"
#include "ov129/unk_types.h"
#include "ov127/part_dropper.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "ov130/model_render_default_scale.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "code_02057ec0.h"
#include "ov129/player_cycle.h"
#include "ov129/entries_and_counters.h"

s32 gCenterImageEntry0[2] = {-0x3e1fff20, -0x10000};
s32 gCenterImageEntry1[2] = {-0x3e1fff20, -0xfff8};
s32 gCenterImageEntry2[2] = {-0x3e1fff20, -0xfff0};
s32 gCenterImageEntry3[2] = {-0x3e1fff20, -0xefe8};
s32 gCenterImageEntry4[2] = {-0x3e27ff20, -0xef00};
void *gCenterImageEntries[5] = {gCenterImageEntry0, gCenterImageEntry1, gCenterImageEntry2, gCenterImageEntry3,
                                gCenterImageEntry4};
