#pragma once

#include "ov054/entrance_collider.h"
#include "main/sound_requests.h"
#include "ov054/unk_types.h"
#include "ov000/reactive_object.h"
#include "ov010/slot_player.h"
#include "ov010/slot_zoom.h"
#include "ov010/path_progress_tracker.h"
#include "ov010/slot_shakes.h"
#include "ov000/unk_types.h"
#include "ov011/slot_player_state.h"
#include "main/file_slot.h"
#include "main/text_reader_and_canvas.h"
#include "main/screen_transition_shape_model.h"
#include "main/sub_oam_entries.h"
#include "types.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/line_rider.h"
#include "main/slot_players.h"
#include "main/second_startup_screen.h"
#include "ov011/unk_types.h"
#include "ov011/data_ov011.h"
#include "main/screen_transition.h"
#include "main/rect_records.h"
#include "main/display_and_geometry_init.h"
#include "main/course_table.h"
#include "main/course_entries.h"
#include "main/screen_transition_process.h"
#include "ov054/jump_step.h"
#include "ov054/star_coin.h"
#include "ov054/view_top_object_creator.h"
#include "ov054/flag_tile_rect.h"
#include "ov054/coin_creator.h"

static inline BOOL func_ov054_02156274_inline1(SlotPlayer *slotPlayer, SlotPlayerFn expectedFunc) {
    return slotPlayer->mCurrentFunc == expectedFunc;
}

static inline BOOL IsShootFlightCurrent(SlotPlayer *slotPlayer) {
    return func_ov054_02156274_inline1(slotPlayer, &SlotPlayer::AdvanceShootFlight);
}
