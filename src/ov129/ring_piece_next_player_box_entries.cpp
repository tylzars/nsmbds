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
#include "main/code_020030d8.h"
#include "ov130/model_render_default_scale.h"
#include "main/code_02018fb8.h"
#include "main/code_0201fe74.h"
#include "code_02057b94.h"
#include "code_0205339c.h"
#include "ov129/player_cycle.h"
#include "ov129/entries_and_counters.h"

void *gNextPlayerBoxEntries[2] = {gNextPlayerBoxFirstEntries, gNextPlayerBoxSecondEntries};
s32 gNextPlayerBoxFirstEntries[14] = {-0x7e1fbf08, 0x3194,      -0x7fffbf08, 0x3198,      -0x7feb7f10,
                                      0x3112,      -0x7ff77f10, 0x3111,      -0x7e077f10, 0x3111,
                                      -0x7e177f10, 0x3111,      -0x7e237f10, -0xcef0};
s32 gNextPlayerBoxSecondEntries[14] = {-0x7e1fbf08, 0x71d4,      -0x7fffbf08, 0x71d8,      -0x7feb7f10,
                                       0x6192,      -0x7ff77f10, 0x6191,      -0x7e077f10, 0x6191,
                                       -0x7e177f10, 0x6191,      -0x7e237f10, -0x9e70};
