#pragma once

#include "ov054/entrance_collider.h"
#include "main/sound_requests.h"
#include "ov010/slot_player.h"
#include "types.h"
#include "main/screen_transition.h"
#include "main/course_entries.h"
#include "main/smoothed_value.h"

static inline BOOL func_ov054_02156274_inline1(SlotPlayer *slotPlayer, SlotPlayerFn expectedFunc) {
    return slotPlayer->mCurrentFunc == expectedFunc;
}

static inline BOOL IsShootFlightCurrent(SlotPlayer *slotPlayer) {
    return func_ov054_02156274_inline1(slotPlayer, &SlotPlayer::AdvanceShootFlight);
}
