#include "ov129/data_ov129.h"
#include "ov129/multi_ball_scene.h"
#include "ov129/multi_ball_drifter_start_pos_entries.h"
#include "ov129/multi_piece_entries.h"
#include "ov129/progress_entries_for_participant.h"
#include "ov129/participant_kind_entries.h"
#include "ov129/multi_ball_decor_entry_table.h"
#include "ov129/decor_kind_sequence_tables.h"
#include "types.h"
#include "ov129/unk_types.h"
#include "main/slot_players.h"
#include "main/file_slot.h"
#include "main/second_startup_screen.h"
#include "code_0204baf0.h"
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
#include "ov130/mgvs_sound_ids.h"

void *gMultiPieceEntriesPointer = gMultiPieceEntries;
void *gOwnRankEntries[4] = {gOwnRankEntry0, gOwnRankEntry1, gOwnRankEntry2, gOwnRankEntry3};
s32 gMultiPieceEntries[4] = {-0x7e0fbf08, 0x1055, 0x41f04002, -0xef87};
s32 gOwnRankEntry1[6] = {-0x7ff57f01, 0x7114, 0x41fc0000, 0x7150, -0x7e1fff10, -0x8efc};
s32 gOwnRankEntry2[6] = {-0x7ff57f01, 0x7114, 0x41fc0000, 0x7152, -0x7e1fff10, -0x8ef8};
s32 gOwnRankEntry3[6] = {-0x7ff77f01, 0x7116, 0x41fb0000, 0x7112, -0x7e1fff10, -0x8ef4};
s32 gOwnRankEntry0[6] = {0x40080000, 0x7112, 0x41fa0000, 0x7110, -0x7e1fff10, -0x8f00};
