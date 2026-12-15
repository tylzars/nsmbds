#include "ov040/position_marker.h"
#include "autoload_2/process_create_delete.h"
#include "main/sound_requests.h"
#include "ov000/reactive_object.h"
#include "ov010/slot_player.h"
#include "ov010/slot_zoom.h"
#include "ov010/path_progress_tracker.h"
#include "ov010/slot_shakes.h"
#include "ov000/unk_types.h"
#include "ov011/slot_player_state.h"
#include "main/file_slot.h"
#include "main/code_02013c00.h"
#include "main/code_020030d8.h"
#include "main/code_02019c88.h"
#include "main/code_020a0edc.h"
#include "ov011/unk_types.h"
#include "types.h"
#include "ov011/data_ov011.h"
#include "ov010/scrolling_quad_grid.h"
#include "ov010/coin.h"
#include "ov010/cross_watcher.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_020bbbdc.h"
#include "ov040/unk_types.h"

ProcessKindRecord gPositionMarkerRecord = {{CreatePositionMarker, 0x10a, 0x9c}, 0};

Process *CreatePositionMarker(void) {
    return new PositionMarker();
}

BOOL PositionMarker::AdvanceNormalState() {
    return TRUE;
}

s32 PositionMarker::TryInitOnCreate() {
    mIsExecuteHoldSkipped = 1;
    mPendingReactions = 1;
    return TRUE;
}
