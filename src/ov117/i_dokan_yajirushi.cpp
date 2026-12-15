#include "ov117/i_dokan_yajirushi.h"
#include "main/sound_requests.h"
#include "ov000/code_020a3e04.h"
#include "main/view_bounds_checks.h"
#include "main/halt_screen_and_irq_wait.h"
#include "main/code_02013c00.h"
#include "code_0204430c.h"
#include "ov117/unk_types.h"
#include "ov011/slot_player_state.h"
#include "ov010/slot_player.h"
#include "ov010/slot_zoom.h"
#include "ov010/path_progress_tracker.h"
#include "ov010/slot_shakes.h"
#include "ov000/unk_types.h"
#include "main/file_slot.h"
#include "main/code_020030d8.h"
#include "main/code_02019c88.h"
#include "main/code_020a0edc.h"
#include "ov011/unk_types.h"
#include "types.h"
#include "ov011/data_ov011.h"
#include "autoload_2/process_create_delete.h"
#include "ov054/file_table_slot_image_oam_entries.h"
#include "main/main_oam_entries.h"

Process *CreateIDokanYajirushi(void) {
    return new IDokanYajirushi;
}

BOOL IDokanYajirushi::AdvanceHandlerFuncIfNotNull(s32 funcArgument) {
    if (mHandlerFunc == 0) {
        return TRUE;
    }
    return (this->*mHandlerFunc)(funcArgument);
}

s32 IDokanYajirushi::TryInitOnCreate() {
    u8 index = (mCreationParam >> 28) & 3;
    mDrawBits = gDrawBitsByIndex[index];
    mEndBoundsSize.mX = 0x100;
    mEndBoundsSize.mY = 0x60;
    mBoundsOffset.mX = 0;
    mBoundsOffset.mY = 0x10;
    mViewBoundsSize.mX = 0;
    mViewBoundsSize.mY = 0;
    return TRUE;
}

BOOL IDokanYajirushi::AdvanceNormalState() {
    AdvanceHandlerFuncIfNotNull(0);
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

s32 IDokanYajirushi::DrawObject() {
    PlaneVector scale(0x1000, 0x1000);
    AddMainOamEntriesScrolled(gDokanYajirushiEntries[gListIndexByKind[(mCreationParam >> 24) & 7]], mPos.x, mPos.y,
                              mDrawBits, 0, 3, &scale, mAngle, NULL, 0);
    return TRUE;
}

BOOL LoadIDokanYajirushiFiles(void) {
    LoadFileTableToObjVramOnce(0x18);
    return TRUE;
}

void IDokanYajirushi::NotifyEndRequested() {}

s32 IDokanYajirushi::Release() {
    return TRUE;
}

ProcessKindRecord gIDokanYajirushiRecord = {{CreateIDokanYajirushi, 0x7d, 0xb6}, LoadIDokanYajirushiFiles};
const u8 gDrawBitsByIndex[4] = {0, 0x10, 0x20, 0x30};
const u8 gListIndexByKind[8] = {0, 4, 2, 6, 1, 7, 3, 5};
