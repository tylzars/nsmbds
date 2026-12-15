#include "ov129/data_ov129.h"
#include "ov129/decor_kind_sequence_tables.h"
#include "ov129/piece_sequence_frame_images.h"
#include "ov129/multi_ball_scene.h"
#include "ov129/multi_ball_drifter_start_pos_entries.h"
#include "ov129/multi_piece_entries.h"
#include "ov129/progress_entries_for_participant.h"
#include "ov129/participant_kind_entries.h"
#include "ov129/multi_ball_decor_entry_table.h"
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

void *gDecorKind0To2Image = gDecorKind0To2Entries;
s32 gDecorKind0To2Entries[2] = {-0x3e0f7f20, -0xbffb};
FrameSequenceTable gFirstAndSecondSequenceTables[2] = {gFirstSequenceTableRows, 6, gSecondSequenceTableRows, 6};
s32 gFirstSequenceTableFrame5Image[4] = {0x401400fe, 0x584e, -0x3e1fbf0d, -0xa773};
s32 gSecondSequenceTableFrame5Image[4] = {0x51dc00fe, 0x584e, -0x2e1fbf0d, -0xa773};
s32 gFirstSequenceTableFrame4Image[6] = {0x400f00fa, 0x584e, -0x7e02ff0d, 0x5891, -0x7e1cff0d, -0xa773};
s32 gSecondSequenceTableFrame4Image[6] = {0x51e100fa, 0x584e, -0x6e1cff0d, 0x5891, -0x6e02ff0d, -0xa773};
s32 gFirstSequenceTableFrame3Image[6] = {0x400800f4, 0x584e, -0x7e04ff0f, 0x5891, -0x7e1aff0f, -0xa773};
s32 gSecondSequenceTableFrame3Image[6] = {0x51e800f4, 0x584e, -0x6e1aff0f, 0x5891, -0x6e04ff0f, -0xa773};
s32 gSecondSequenceTableFrame0Image[10] = {0x100480fc, 0x584d,      0x51fc00e8, 0x540d,      0x51f700d6,
                                           0x544e,     -0x6e0fff23, 0x5409,     -0x6e0fff12, -0xa777};
s32 gSecondSequenceTableFrame1Image[10] = {0x100480fc, 0x584d,      0x51fa00ec, 0x540d,      0x51f500da,
                                           0x544e,     -0x6e11ff1f, 0x5809,     -0x6e0fff12, -0xa777};
