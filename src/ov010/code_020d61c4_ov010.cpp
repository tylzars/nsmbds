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
#include "ov000/code_020b2408.h"
#include "code_01ffc968.h"

inline Vector::Vector() {}

ProcessKindRecord gScrollZoneMarkerRecord = {{CreateScrollZoneMarker, 0x11a, 0x11e}, 0};

Process *CreateScrollZoneMarker(void) {
    return new ScrollZoneMarker();
}

s32 ScrollZoneMarker::TryInitOnCreate() {
    u32 packedBytes = mCreationParam;
    ScrollZone zone;
    s32 signedOffset = packedBytes & 0xff;
    if (packedBytes & 0x80) {
        signedOffset |= ~0xff;
    }
    zone.mOffset = signedOffset << 12;
    zone.mLeft = mPos.x >> 12;
    zone.mRight = zone.mLeft + (s16) ((packedBytes >> 8) & 0xff);
    zone.mTop = -mPos.y >> 12;
    zone.mBottom = zone.mTop + (s16) ((packedBytes >> 16) & 0xff);
    zone.mOffsetRatio = FX_Div(signedOffset << 12, (zone.mRight - zone.mLeft) << 12);
    gTileMapView->AddScrollZone(&zone, mContainingRectId);
    if (gLastEntryFlagsPointer != NULL) {
        *gLastEntryFlagsPointer |= 1;
    }
    return 0;
}
