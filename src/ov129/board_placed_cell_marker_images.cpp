#include "ov129/data_ov129.h"
#include "ov129/board_scene.h"
#include "ov129/board_scene_sequence_images.h"
#include "ov129/board_elimination_drop_queue_images.h"
#include "ov129/board_tile_sequence_tables.h"
#include "ov129/board_frame_sequence_entries.h"
#include "ov129/board_placed_cell_marker_images.h"
#include "ov129/board_piece_kind_images.h"
#include "ov129/board_hint_marker_image.h"
#include "ov129/board_queue_piece_images_by_kind.h"
#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/entries_and_counters.h"
#include "ov129/player_cycle.h"
#include "ov130/model_render_default_scale.h"
#include "main/code_020030d8.h"
#include "main/code_02018fb8.h"
#include "main/code_0201fe74.h"
#include "code_02057b94.h"
#include "code_0205339c.h"

s32 gPlacedCellMarkerFirstImage[2] = {0x41f800f8, -0x2d60};
s32 gPlacedCellMarkerSecondImage[2] = {0x41f800f8, -0x1d5a};
FrameSequenceTable gPlacedCellMarkerImage = {gPlacedCellMarkerRows, 2};
FrameSequenceRow gPlacedCellMarkerRows[2] = {gPlacedCellMarkerFirstImage,  0x78, 0,
                                             gPlacedCellMarkerSecondImage, 0xc,  0};
