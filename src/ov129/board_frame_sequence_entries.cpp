#include "ov129/data_ov129.h"
#include "ov129/board_frame_sequence_entries.h"
#include "ov129/board_scene.h"
#include "ov129/board_scene_sequence_images.h"
#include "ov129/board_elimination_drop_queue_images.h"
#include "ov129/board_tile_sequence_tables.h"
#include "ov129/board_placed_cell_marker_images.h"
#include "ov129/board_piece_kind_images.h"
#include "ov129/board_hint_marker_image.h"
#include "ov129/board_queue_piece_images_by_kind.h"
#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/entries_and_counters.h"
#include "ov129/player_cycle.h"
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

s32 data_ov129_0211f790[2] = {-0x7e0aff20, -0xaf7c};
FrameSequenceTable gBoardFixedPosSequenceTable = {gBoardFixedPosSequenceRows, 0x15};
s32 data_ov129_0211f7a8[2] = {-0x7e0aff20, -0xaf78};
s32 data_ov129_0211f7a0[2] = {-0x7e12ff20, -0xaf74};
s32 data_ov129_0211f7b0[4] = {-0x7e1aff20, 0x5090, 0x400580e0, -0xaf6c};
s32 data_ov129_0211f7c0[4] = {-0x7e1aff20, 0x5095, 0x400580e0, -0xaf67};
FrameSequenceRow gBoardFixedPosSequenceRows[21] = {
    data_ov129_0211f7b0, 5, 0, data_ov129_0211f7c0, 4, 0, data_ov129_0211f7b0, 2, 0, data_ov129_0211f7a0, 4, 0,
    data_ov129_0211f7c0, 4, 0, data_ov129_0211f7b0, 3, 0, data_ov129_0211f7c0, 4, 0, data_ov129_0211f7b0, 2, 0,
    data_ov129_0211f7a8, 3, 0, data_ov129_0211f7c0, 4, 0, data_ov129_0211f7b0, 5, 0, data_ov129_0211f7a0, 3, 0,
    data_ov129_0211f7c0, 2, 0, data_ov129_0211f7a0, 4, 0, data_ov129_0211f7a8, 4, 0, data_ov129_0211f790, 4, 0,
    data_ov129_0211f7a8, 4, 0, data_ov129_0211f790, 4, 0, data_ov129_0211f7a0, 4, 0, data_ov129_0211f7a8, 4, 0,
    data_ov129_0211f790, 4, 0};
