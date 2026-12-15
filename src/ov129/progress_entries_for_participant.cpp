#include "main/sub_oam_entries.h"
#include "ov129/data_ov129.h"
#include "ov129/progress_entries_for_participant.h"
#include "ov129/multi_ball_scene.h"
#include "ov129/multi_ball_drifter_start_pos_entries.h"
#include "ov129/multi_piece_entries.h"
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

OamSourceEntry gProgressEntriesForParticipant0[1] = {{0x41f800f8, 0xffff2052}};
OamSourceEntry gProgressEntriesForParticipant1[1] = {{0x41f800f8, 0xffff0052}};
OamSourceEntry gProgressEntriesForParticipant2[1] = {{0x41f800f8, 0xffff6052}};
OamSourceEntry gProgressEntriesForParticipant3[1] = {{0x41f800f8, 0xffff3052}};
OamSourceEntry *gProgressEntriesByParticipant[4] = {gProgressEntriesForParticipant0, gProgressEntriesForParticipant1,
                                                    gProgressEntriesForParticipant2, gProgressEntriesForParticipant3};
