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

inline Vector::Vector() {}

ProcessKindRecord gAttributeEdgeMarkerLeftRecord = {{CreateAttributeEdgeMarkerLeft, 0x110, 0x118}, 0};
ProcessKindRecord gAttributeEdgeMarkerRightRecord = {{CreateAttributeEdgeMarker, 0x111, 0x119}, 0};

Process *CreateAttributeEdgeMarkerLeft(void) {
    return new AttributeEdgeMarker();
}

Process *CreateAttributeEdgeMarker(void) {
    return new AttributeEdgeMarker();
}

s32 AttributeEdgeMarker::TryInitOnCreate() {
    u32 initWord = mCreationParam;
    RectRecord *rect = FindRectById(mContainingRectId, NULL);
    AttributeRect record;
    record.mContainingTop = rect->mTop;
    record.mContainingBottom = rect->mTop + rect->mHeight;
    record.mContainingLeft = rect->mLeft;
    record.mContainingRight = rect->mLeft + rect->mWidth;
    record.mFillTop = rect->mTop;
    if (initWord & 0xf0000000) {
        record.mTop = -mPos.y >> 12;
        record.mTop -= (s16) (initWord & 0xff);
        record.mFillBottom = record.mTop + 0xc0;
        record.mBottom = record.mFillBottom;
        if ((initWord & 0xff) == 0) {
            record.mTop -= 16;
        }
        record.mTop -= 16;
    } else {
        record.mFillBottom = -mPos.y >> 12;
        record.mBottom = record.mFillBottom;
        record.mBottom += (s16) (initWord & 0xff);
        record.mTop = record.mBottom - 0xc0;
        if ((initWord & 0xff) == 0) {
            record.mTop -= 16;
        }
    }
    record.mFlags = ATTRIBUTE_RECT_FLAG_TOP_EDGE | ATTRIBUTE_RECT_FLAG_BOTTOM_EDGE | ATTRIBUTE_RECT_FLAG_ROWS_ABOVE |
                    ATTRIBUTE_RECT_FLAG_ROWS_BELOW;
    record.mFlags |= 0x800;
    if (mKindNumber == PROCESS_KIND_ATTRIBUTE_EDGE_MARKER_LEFT) {
        record.mLeft = mPos.x >> 12;
        record.mRight = 0;
        gTileMapView->AddAttributeRect(&record, mContainingRectId, 1, (u8) ((initWord >> 8) & 0xf));
    }
    if (mKindNumber == PROCESS_KIND_ATTRIBUTE_EDGE_MARKER) {
        u8 listIndex = (initWord >> 8) & 0xf;
        record.mLeft = 0;
        record.mRight = mPos.x >> 12;
        record.mRight += (s16) ((initWord & 0xf00) >> 4);
        gTileMapView->AddAttributeRect(&record, mContainingRectId, 2, listIndex);
    }
    if (gLastEntryFlagsPointer != NULL) {
        *gLastEntryFlagsPointer |= 1;
    }
    return 0;
}
