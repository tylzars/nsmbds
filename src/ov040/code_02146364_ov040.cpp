#include "ov040/code_02146364_ov040.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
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
