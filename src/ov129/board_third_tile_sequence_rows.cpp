#include "ov129/data_ov129.h"
#include "ov130/model_render_default_scale.h"
#include "ov129/board_third_tile_sequence_rows.h"

s32 gThirdTileSequenceFrame1Image[2] = {0x401000e8, -0x4e65};
s32 gThirdTileSequenceFrame0Image[4] = {0x401000e8, 0xb1da, 0x2080e8, -0x9e24};
FrameSequenceRow gThirdTileSequenceRows[2] = {gThirdTileSequenceFrame0Image, 4, 0, gThirdTileSequenceFrame1Image, 4, 0};
