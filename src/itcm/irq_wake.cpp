#include "itcm/irq_wake.h"
#include "code_01ff825c.h"
#include "autoload_2/approach_target_values.h"
#include "types.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/process_kinds.h"
#include "ov000/tile_map_view_ov000.h"
#include "ov000/tile_contact_find.h"
#include "ov010/unk_types.h"
#include "itcm/tile_contact_itcm.h"
#include "main/second_startup_screen.h"
#include "main/plane_vector.h"
#include "main/file_slot.h"
#include "ov009/unk_types.h"
#include "autoload_3/data_02085998.h"
#include "main/unk_types.h"
#include "code_01ff8548.h"

void IrqWakeThreads(void) {
    u32 *words;

    OS_WakeupThread(&gIrqCountThreadQueue);
    OS_WakeupThread(&gNextIrqThreadQueue);
    words = (u32 *) gWordBase + 0xc00;
    words[0x3fe] |= 1;
}

void IrqWakeThreadsAndStopOrResetDma(void) {
    u32 *words;

    OS_WakeupThread(&gIrqCountThreadQueue);
    OS_WakeupThread(&gNextIrqThreadQueue);
    words = (u32 *) gWordBase + 0xc00;
    words[0x3fe] |= 1;
    gTileMapView->StopOrResetDmaChannels();
}

void IrqWakeThreadsAndWriteScroll(void) {
    u32 *words;

    OS_WakeupThread(&gIrqCountThreadQueue);
    OS_WakeupThread(&gNextIrqThreadQueue);
    words = (u32 *) gWordBase + 0xc00;
    words[0x3fe] |= 1;
    gIrqTitleSequence->mScrollingBackground.WriteScrollAndTileData();
}

void NopBeforeResetDisplayRegisters(void) {}
