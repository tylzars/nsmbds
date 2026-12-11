#pragma once

#include "ov054/entrance_collider.h"
#include "main/code_020119e8.h"
#include "ov054/unk_types.h"
#include "ov000/reactive_object.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_2/process_create_delete.h"
#include "main/screen_transition.h"
#include "main/code_0201e64c.h"
#include "ov054/code_021550b8_ov054.h"
#include "ov054/code_021565ac_ov054.h"

static inline BOOL func_ov054_02156274_inline1(SlotPlayer *slotPlayer, SlotPlayerFn expectedFunc) {
    return slotPlayer->mCurrentFunc == expectedFunc;
}

static inline BOOL IsShootFlightCurrent(SlotPlayer *slotPlayer) {
    return func_ov054_02156274_inline1(slotPlayer, &SlotPlayer::AdvanceShootFlight);
}
