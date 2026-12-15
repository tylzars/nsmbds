#include "main/sub_oam_entries.h"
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
#include "ov129/common.h"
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

OamSourceEntry data_ov129_0211f790[1] = {{0x81f500e0, 0xffff5084}};
FrameSequenceTable gBoardFixedPosSequenceTable = {gBoardFixedPosSequenceRows, 0x15};
OamSourceEntry data_ov129_0211f7a8[1] = {{0x81f500e0, 0xffff5088}};
OamSourceEntry data_ov129_0211f7a0[1] = {{0x81ed00e0, 0xffff508c}};
OamSourceEntry data_ov129_0211f7b0[2] = {{0x81e500e0, 0x5090}, {0x400580e0, 0xffff5094}};
OamSourceEntry data_ov129_0211f7c0[2] = {{0x81e500e0, 0x5095}, {0x400580e0, 0xffff5099}};
FrameSequenceRow gBoardFixedPosSequenceRows[21] = {
    data_ov129_0211f7b0, 5, 0, data_ov129_0211f7c0, 4, 0, data_ov129_0211f7b0, 2, 0, data_ov129_0211f7a0, 4, 0,
    data_ov129_0211f7c0, 4, 0, data_ov129_0211f7b0, 3, 0, data_ov129_0211f7c0, 4, 0, data_ov129_0211f7b0, 2, 0,
    data_ov129_0211f7a8, 3, 0, data_ov129_0211f7c0, 4, 0, data_ov129_0211f7b0, 5, 0, data_ov129_0211f7a0, 3, 0,
    data_ov129_0211f7c0, 2, 0, data_ov129_0211f7a0, 4, 0, data_ov129_0211f7a8, 4, 0, data_ov129_0211f790, 4, 0,
    data_ov129_0211f7a8, 4, 0, data_ov129_0211f790, 4, 0, data_ov129_0211f7a0, 4, 0, data_ov129_0211f7a8, 4, 0,
    data_ov129_0211f790, 4, 0};
