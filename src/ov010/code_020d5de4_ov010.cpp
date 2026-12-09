#include "ov010/code_020d0288.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020ced44.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_020d3e00.h"
#include "ov010/code_020d2898.h"
#include "ov010/code_020d1fd8.h"
#include "ov010/code_020d141c.h"
#include "ov010/code_020d1378_ov010.h"
#include "ov010/code_020d0da4.h"
#include "ov010/code_020d5358.h"
#include "ov000/code_020b2408.h"

inline Vector::Vector() {}

Unk02124944 gAttributeEdgeRowMarkerLeftRecord = {func_ov010_020d6198, 0x11a0112, 0};
Unk02124938 gAttributeEdgeRowMarkerRightRecord = {func_ov010_020d616c, 0x11b0113, 0};
Unk0212492c data_ov010_0212492c = {func_ov010_020d6140, 0x11f011b, 0};
Unk02124920 gAttributeEdgeRowMarkerRecord = {CreateAttributeEdgeRowMarker, 0x120011c, 0};

AttributeEdgeRowMarker *func_ov010_020d6198(void) {
    return new AttributeEdgeRowMarker();
}

AttributeEdgeRowMarker *func_ov010_020d616c(void) {
    return new AttributeEdgeRowMarker();
}

AttributeEdgeRowMarker *func_ov010_020d6140(void) {
    return new AttributeEdgeRowMarker();
}

AttributeEdgeRowMarker *CreateAttributeEdgeRowMarker(void) {
    return new AttributeEdgeRowMarker();
}

s32 AttributeEdgeRowMarker::TryInitOnCreate() {
    u32 initWord = mUnk_08;
    RectRecord *rect = FindRectById(mContainingRectId, 0);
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
        record.mFlags = 16;
        record.mBottom = record.mFillBottom;
        if ((initWord & 0xff) == 0) {
            record.mTop -= 16;
        }
        if ((record.mTop & 0xf) == 0 && (initWord & 0xff) != 0) {
            record.mTop -= 16;
        }
        if (!(initWord & 0x1000)) {
            record.mFlags |= 0x100;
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
        record.mFlags = 0x20;
        if (!(initWord & 0x1000)) {
            record.mFlags |= 0x200;
        }
    }
    if (mKindNumber == PROCESS_KIND_ATTRIBUTE_EDGE_ROW_MARKER_LEFT || mKindNumber == 0x11b) {
        if (mKindNumber == 0x11b) {
            record.mFlags |= 8;
        }
        record.mLeft = mPos.x >> 12;
        record.mRight = 0;
        gTileMapView->AddAttributeRect(&record, mContainingRectId, 1, (u8) ((initWord >> 8) & 0xf));
    }
    if (mKindNumber == PROCESS_KIND_ATTRIBUTE_EDGE_ROW_MARKER_RIGHT ||
        mKindNumber == PROCESS_KIND_ATTRIBUTE_EDGE_ROW_MARKER) {
        if (mKindNumber == PROCESS_KIND_ATTRIBUTE_EDGE_ROW_MARKER) {
            record.mFlags |= 8;
        }
        record.mLeft = 0;
        record.mRight = mPos.x >> 12;
        gTileMapView->AddAttributeRect(&record, mContainingRectId, 2, (u8) ((initWord >> 8) & 0xf));
    }
    if (data_ov000_020ca2ac != NULL) {
        *data_ov000_020ca2ac |= 1;
    }
    return 0;
}
