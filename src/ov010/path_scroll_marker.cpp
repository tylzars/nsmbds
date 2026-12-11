#include "ov010/code_020d0288.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020ced44.h"
#include "ov000/reactive_object.h"
#include "ov010/code_020d3e00.h"
#include "ov010/code_020d2898.h"
#include "ov010/code_020d1fd8.h"
#include "ov010/code_020d141c.h"
#include "ov010/code_020d1378_ov010.h"
#include "ov010/code_020d0da4.h"
#include "ov010/code_020d5358.h"
#include "autoload_3/data_02085a04.h"
#include "ov000/code_020b2408.h"

inline Vector::Vector() {}

ProcessKindRecord gPathScrollMarkerRecord = {{CreatePathScrollMarker, 0x114, 0x11c}, 0};

Process *CreatePathScrollMarker(void) {
    return new PathScrollMarker();
}

s32 PathScrollMarker::TryInitOnCreate() {
    u32 initWord = mCreationParam;
    if (initWord & 0x800000) {
        if (gPathScrollNextPointIndex[0] == 0) {
            gTileMapView->StartPathScroll(initWord, mContainingRectId);
        }
        return 1;
    }
    if (gIsRememberedGameStateSet != 0) {
        if (initWord & 0xff000000) {
            gTileMapView->StartPathScroll(initWord, mContainingRectId);
        }
    } else if (!(initWord & 0xff000000)) {
        gTileMapView->StartPathScroll(initWord, mContainingRectId);
    }
    if (gLastEntryFlagsPointer != NULL) {
        *gLastEntryFlagsPointer |= 1;
    }
    return 0;
}

s32 PathScrollMarker::AdvanceOnExecute() {
    return 1;
}
