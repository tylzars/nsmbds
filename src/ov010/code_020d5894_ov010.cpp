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

Unk021246d4 data_ov010_021246d4 = {func_ov010_020d5ac4, 0x117010f, 0};
Unk021246c8 gAttributeRectMarkerRecord = {CreateAttributeRectMarker, 0x116010e, 0};

AttributeRectMarker *func_ov010_020d5ac4(void) {
    return new AttributeRectMarker();
}

AttributeRectMarker *CreateAttributeRectMarker(void) {
    return new AttributeRectMarker();
}

s32 AttributeRectMarker::TryInitOnCreate() {
    u32 initWord = mUnk_08;
    RectRecord *rect = FindRectById(mContainingRectId, 0);
    AttributeRect record;
    record.mContainingTop = rect->mTop;
    record.mContainingBottom = rect->mTop + rect->mHeight;
    record.mContainingLeft = rect->mLeft;
    record.mContainingRight = rect->mLeft + rect->mWidth;
    record.mLeft = mPos.x >> 12;
    record.mRight = record.mLeft;
    s16 v2 = (initWord & 0xf00) >> 4;
    record.mRight += v2;
    s16 v3 = initWord & 0xff;
    record.mFillBottom = -mPos.y >> 12;
    if (initWord & 0xf0000000) {
        v3 *= -1;
    }
    record.mFlags = 0x330;
    record.mBottom = record.mFillBottom + v3;
    record.mTop = record.mBottom - 0xc0;
    s16 v4 = (initWord & 0xf000) >> 8;
    record.mFillTop = record.mFillBottom - v4;
    record.mFlags |= 0x800;
    if (mKindNumber == PROCESS_KIND_ATTRIBUTE_RECT_MARKER) {
        record.mFlags |= 8;
    }
    gTileMapView->AddAttributeRect(&record, mContainingRectId, 0, 0);
    if (data_ov000_020ca2ac != NULL) {
        *data_ov000_020ca2ac |= 1;
    }
    return 0;
}
