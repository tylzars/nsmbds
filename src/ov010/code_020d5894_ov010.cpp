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

ProcessKindRecord data_ov010_021246d4 = {{CreateAttributeRectMarkerKind271, 0x10f, 0x117}, 0};
ProcessKindRecord gAttributeRectMarkerRecord = {{CreateAttributeRectMarker, 0x10e, 0x116}, 0};

Process *CreateAttributeRectMarkerKind271(void) {
    return new AttributeRectMarker();
}

Process *CreateAttributeRectMarker(void) {
    return new AttributeRectMarker();
}

s32 AttributeRectMarker::TryInitOnCreate() {
    u32 initWord = mCreationParam;
    RectRecord *rect = FindRectById(mContainingRectId, NULL);
    AttributeRect record;
    record.mContainingTop = rect->mTop;
    record.mContainingBottom = rect->mTop + rect->mHeight;
    record.mContainingLeft = rect->mLeft;
    record.mContainingRight = rect->mLeft + rect->mWidth;
    record.mRight = record.mLeft = mPos.x >> 12;
    s16 rightExtension = (initWord & 0xf00) >> 4;
    record.mRight += rightExtension;
    s16 bottomOffset = initWord & 0xff;
    record.mFillBottom = -mPos.y >> 12;
    if (initWord & 0xf0000000) {
        bottomOffset *= -1;
    }
    record.mFlags = ATTRIBUTE_RECT_FLAG_TOP_EDGE | ATTRIBUTE_RECT_FLAG_BOTTOM_EDGE | ATTRIBUTE_RECT_FLAG_ROWS_ABOVE |
                    ATTRIBUTE_RECT_FLAG_ROWS_BELOW;
    record.mBottom = record.mFillBottom + bottomOffset;
    record.mTop = record.mBottom - 0xc0;
    s16 fillHeight = (initWord & 0xf000) >> 8;
    record.mFillTop = record.mFillBottom - fillHeight;
    record.mFlags |= 0x800;
    if (mKindNumber == PROCESS_KIND_ATTRIBUTE_RECT_MARKER) {
        record.mFlags |= ATTRIBUTE_RECT_FLAG_ADD_CELL_BIT;
    }
    gTileMapView->AddAttributeRect(&record, mContainingRectId, 0, 0);
    if (gLastEntryFlagsPointer != NULL) {
        *gLastEntryFlagsPointer |= 1;
    }
    return 0;
}
