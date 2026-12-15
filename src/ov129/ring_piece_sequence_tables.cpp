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

s32 gFirstPieceSequenceFrame1Image[2] = {-0x3e1fff20, -0xaef8};
FrameSequenceTable gFirstPieceSequenceTable = {gFirstPieceSequenceRows, 3};
FrameSequenceTable gMultiRingPieceSceneSequenceTable = {gSecondPieceSequenceRows, 3};
s32 gPieceSequenceSharedFirstImage[2] = {-0x3e1fff20, -0xdef8};
s32 gSecondPieceSequenceFrame1Image[2] = {-0x3e1fff20, -0x9ef8};
s32 gSecondPieceSequenceFrame2Image[2] = {-0x3e1fff20, -0x8ef8};
s32 gFirstPieceSequenceFrame2Image[2] = {-0x3e1fff20, -0xbef8};
FrameSequenceRow gSecondPieceSequenceRows[3] = {
    gPieceSequenceSharedFirstImage, 2, 0, gSecondPieceSequenceFrame1Image, 2, 0, gSecondPieceSequenceFrame2Image, 2, 0};
FrameSequenceRow gFirstPieceSequenceRows[3] = {
    gPieceSequenceSharedFirstImage, 2, 0, gFirstPieceSequenceFrame1Image, 2, 0, gFirstPieceSequenceFrame2Image, 2, 0};
