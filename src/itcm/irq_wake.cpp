#include "itcm/irq_wake.h"
#include "code_01ff825c.h"
#include "autoload_2/approach_target_values.h"
#include "types.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/process_kinds.h"
#include "autoload_2/code_0204d428.h"
#include "ov000/code_020b2408.h"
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
