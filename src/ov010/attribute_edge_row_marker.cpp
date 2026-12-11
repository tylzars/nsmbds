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

ProcessKindRecord gAttributeEdgeRowMarkerLeftRecord = {{CreateAttributeEdgeRowMarkerLeft, 0x112, 0x11a}, 0};
ProcessKindRecord gAttributeEdgeRowMarkerRightRecord = {{CreateAttributeEdgeRowMarkerRight, 0x113, 0x11b}, 0};
ProcessKindRecord data_ov010_0212492c = {{CreateAttributeEdgeRowMarkerKind283, 0x11b, 0x11f}, 0};
ProcessKindRecord gAttributeEdgeRowMarkerRecord = {{CreateAttributeEdgeRowMarker, 0x11c, 0x120}, 0};

Process *CreateAttributeEdgeRowMarkerLeft(void) {
    return new AttributeEdgeRowMarker();
}

Process *CreateAttributeEdgeRowMarkerRight(void) {
    return new AttributeEdgeRowMarker();
}

Process *CreateAttributeEdgeRowMarkerKind283(void) {
    return new AttributeEdgeRowMarker();
}

Process *CreateAttributeEdgeRowMarker(void) {
    return new AttributeEdgeRowMarker();
}

s32 AttributeEdgeRowMarker::TryInitOnCreate() {
    u32 initWord = mCreationParam;
    RectRecord *rect = FindRectById(mContainingRectId, NULL);
    AttributeRect record;
    record.mContainingTop = rect->mTop;
    record.mContainingBottom = rect->mTop + rect->mHeight;
    record.mContainingLeft = rect->mLeft;
    record.mContainingRight = rect->mLeft + rect->mWidth;
    record.mFillBottom = -mPos.y >> 12;
    if (initWord & 0xf0000000) {
        record.mFillTop = record.mFillBottom;
        record.mFillTop -= 16;
        record.mTop = record.mFillTop;
        record.mTop -= (s16) (initWord & 0xff);
        record.mFillBottom = rect->mTop + rect->mHeight;
        record.mFlags = ATTRIBUTE_RECT_FLAG_TOP_EDGE;
        record.mBottom = record.mFillBottom;
        if ((initWord & 0xff) == 0) {
            record.mTop -= 16;
        }
        if ((record.mTop & 0xf) == 0 && (initWord & 0xff) != 0) {
            record.mTop -= 16;
        }
        if (!(initWord & 0x1000)) {
            record.mFlags |= ATTRIBUTE_RECT_FLAG_ROWS_ABOVE;
        }
    } else {
        record.mFillTop = rect->mTop;
        record.mTop = record.mFillTop;
        if (mKindNumber == PROCESS_KIND_ATTRIBUTE_EDGE_ROW_MARKER_LEFT ||
            mKindNumber == PROCESS_KIND_ATTRIBUTE_EDGE_ROW_MARKER_RIGHT) {
            record.mBottom = record.mFillBottom + (s16) (initWord & 0xff);
        } else {
            record.mBottom = record.mFillBottom;
            record.mBottom += (s16) (initWord & 0xff);
        }
        record.mFlags = ATTRIBUTE_RECT_FLAG_BOTTOM_EDGE;
        if (!(initWord & 0x1000)) {
            record.mFlags |= ATTRIBUTE_RECT_FLAG_ROWS_BELOW;
        }
    }
    if (mKindNumber == PROCESS_KIND_ATTRIBUTE_EDGE_ROW_MARKER_LEFT || mKindNumber == 0x11b) {
        if (mKindNumber == 0x11b) {
            record.mFlags |= ATTRIBUTE_RECT_FLAG_ADD_CELL_BIT;
        }
        record.mLeft = mPos.x >> 12;
        record.mRight = 0;
        gTileMapView->AddAttributeRect(&record, mContainingRectId, 1, (u8) ((initWord >> 8) & 0xf));
    }
    if (mKindNumber == PROCESS_KIND_ATTRIBUTE_EDGE_ROW_MARKER_RIGHT ||
        mKindNumber == PROCESS_KIND_ATTRIBUTE_EDGE_ROW_MARKER) {
        if (mKindNumber == PROCESS_KIND_ATTRIBUTE_EDGE_ROW_MARKER) {
            record.mFlags |= ATTRIBUTE_RECT_FLAG_ADD_CELL_BIT;
        }
        record.mLeft = 0;
        record.mRight = mPos.x >> 12;
        gTileMapView->AddAttributeRect(&record, mContainingRectId, 2, (u8) ((initWord >> 8) & 0xf));
    }
    if (gLastEntryFlagsPointer != NULL) {
        *gLastEntryFlagsPointer |= 1;
    }
    return 0;
}
