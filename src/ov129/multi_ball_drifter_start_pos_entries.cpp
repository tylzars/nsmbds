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
#include "main/code_020a0edc.h"
#include "code_0204baf0.h"
#include "main/code_020030d8.h"
#include "ov130/model_render_default_scale.h"
#include "main/code_02018fb8.h"
#include "main/code_0201fe74.h"
#include "code_02057b94.h"
#include "code_0205339c.h"
#include "ov130/mgvs_sound_ids.h"

void *gStartPosEntryPointer = gStartPosEntry;
s32 gDrifterImage1[2] = {0x1fc00fc, -0xff7f};
s32 gDrifterImage2[2] = {0x1fc00fc, -0xff7e};
s32 gDrifterImage3[2] = {0x1fc00fc, -0xff7d};
s32 gDrifterImage4[2] = {0x1fc00fc, -0xff7c};
s32 gStartPosEntry[2] = {-0x7e0fff10, -0xe000};
s32 gDrifterImage0[2] = {0x1fc00fc, -0xff80};
void *gDrifterImages[5] = {gDrifterImage0, gDrifterImage1, gDrifterImage2, gDrifterImage3, gDrifterImage4};
