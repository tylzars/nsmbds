#include "main/sub_oam_entries.h"
#include "ov129/data_ov129.h"
#include "ov129/multi_ball_drifter_start_pos_entries.h"
#include "ov129/multi_ball_scene.h"
#include "ov129/multi_piece_entries.h"
#include "ov129/progress_entries_for_participant.h"
#include "ov129/participant_kind_entries.h"
#include "ov129/multi_ball_decor_entry_table.h"
#include "ov129/decor_kind_sequence_tables.h"
#include "types.h"
#include "ov129/common.h"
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

OamSourceEntry *gStartPosEntryPointer = gStartPosEntry;
OamSourceEntry gDrifterImage1[1] = {{0x1fc00fc, 0xffff0081}};
OamSourceEntry gDrifterImage2[1] = {{0x1fc00fc, 0xffff0082}};
OamSourceEntry gDrifterImage3[1] = {{0x1fc00fc, 0xffff0083}};
OamSourceEntry gDrifterImage4[1] = {{0x1fc00fc, 0xffff0084}};
OamSourceEntry gStartPosEntry[1] = {{0x81f000f0, 0xffff2000}};
OamSourceEntry gDrifterImage0[1] = {{0x1fc00fc, 0xffff0080}};
OamSourceEntry *gDrifterImages[5] = {gDrifterImage0, gDrifterImage1, gDrifterImage2, gDrifterImage3, gDrifterImage4};
