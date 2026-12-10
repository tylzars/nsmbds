#include "ov040/position_marker.h"
#include "autoload_2/process_create_delete.h"
#include "main/code_020119e8.h"
#include "ov000/reactive_object.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020d775c.h"
#include "ov000/code_020bbbdc.h"
#include "ov040/unk_types.h"

inline Vector::Vector() {}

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
