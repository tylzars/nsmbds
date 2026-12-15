#include "ov100/square_lift.h"
#include "autoload_2/process_create_delete.h"
#include "ov000/reactive_object.h"
#include "ov000/code_020a3e04.h"
#include "main/code_02003bf8.h"
#include "main/halt_screen_and_irq_wait.h"
#include "main/file_slot_loading.h"
#include "main/code_02013c00.h"
#include "code_0204430c.h"
#include "ov100/unk_types.h"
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
#include "autoload_3/scratch_matrix.h"
#include "ov100/rect_lift.h"
#include "code_02044cc8.h"

Process *CreateSquareLift(void) {
    return new SquareLift();
}

BOOL LoadSquareLiftNsbmd(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_SQUARE_LIFT_NSBMD, 0);
    return TRUE;
}

BOOL SquareLift::TryCreateModelsOrLocateTexture() {
    return mSquareLiftNsbmd.InitModelRenderObject(FindSlotFileData(FILE_ENEMY_SQUARE_LIFT_NSBMD), 0, 0) != 0;
}

s32 SquareLift::TryInitOnCreate() {
    ClearLinesPointer();
    if (TryCreateFittedHeap(0x40, gProcessHeap) == 0) {
        return FALSE;
    }
    if (Lift::TryInitOnCreate() == 0) {
        return FALSE;
    }
    SetupFromTable(&gSquareLiftStopTable, mStopLines);
    return TRUE;
}

s32 SquareLift::DrawObject() {
    if (mScaleState != 0) {
        WriteTranslationMatrix(&gScratchMatrix, mPos.x, mPos.y, mPos.z);
        ConcatRotationMatrixZ(&gScratchMatrix, mRotation.mAngleZ);
        mSquareLiftNsbmd.mDrawMatrix = gScratchMatrix;
        mSquareLiftNsbmd.DrawWithScale(&mScale);
    }
    return TRUE;
}

const StopTable gSquareLiftStopTable = {gSquareLiftStopRecords, 4};
const StopRecord gSquareLiftStopRecords[4] = {{0x18000, 0x18000, -0x18000, 0},
                                              {0x18000, 0x18000, -0x18000, 0x4000},
                                              {0x18000, 0x18000, -0x18000, 0x8000},
                                              {0x18000, 0x18000, -0x18000, 0xc000}};
ProcessKindRecord gSquareLiftRecord = {{CreateSquareLift, 0xb5, 0xdc}, LoadSquareLiftNsbmd};
