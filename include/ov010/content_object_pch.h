#pragma once

#include "ov010/code_020d0288.h"
#include "ov123/unk_types.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020ced44.h"
#include "ov000/reactive_object.h"
#include "ov010/code_020d3e00.h"
#include "ov010/code_020d141c.h"
#include "ov010/code_020d0da4.h"
#include "autoload_3/data_02088b4c.h"
#include "autoload_3/scratch_matrix.h"
#include "autoload_3/data_02085a04.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02009560.h"
#include "main/code_0200c7d4.h"
#include "main/code_0200da60.h"
#include "main/code_0201ff20.h"
#include "main/code_02022a50.h"
#include "ov000/code_020a6d3c.h"
#include "ov000/code_020adc74.h"
#include "ov000/tile_map_view_display_layers.h"
#include "ov000/code_020bec0c.h"
#include "ov010/code_020e6320.h"
#include "code_0205a050.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "code_0205a094.h"

static inline BOOL IsCurrentFuncSame(SlotPlayer *slotPlayer, SlotPlayerFn expectedFunc) {
    return slotPlayer->mCurrentFunc == expectedFunc;
}

static inline BOOL IsNetOrPeaPlantWaitAnimationCurrent(SlotPlayer *slotPlayer) {
    return IsCurrentFuncSame(slotPlayer, &SlotPlayer::AdvanceNetOrPeaPlantWaitAnimation);
}
