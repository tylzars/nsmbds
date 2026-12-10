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
#include "main/code_02025a44.h"
#include "ov000/code_020ac7bc.h"
#include "ov000/code_020b2408.h"

inline Vector::Vector() {}

ProcessKindRecord gScrollEdgeMarkerRecord = {{CreateScrollEdgeMarker, 0x115, 0x11d}, 0};

Process *CreateScrollEdgeMarker(void) {
    return new ScrollEdgeMarker();
}

s32 ScrollEdgeMarker::TryInitOnCreate() {
    u32 initWord = mCreationParam;
    s32 slot = gCurrentSlot;
    if (initWord & 0xf0000000) {
        u8 edgeKind = initWord & 1;
        if (initWord & 0x10000000) {
            edgeKind++;
            data_ov000_020cad9c[slot] = mPos.x;
        }
        if (mCreationParam & 0x20000000) {
            data_ov000_020cae14[slot] = 0x10000 - mPos.y;
            edgeKind = 4;
        }
        gScrollEdgeKind[slot] = edgeKind;
    } else if (initWord & 0xff0) {
        s16 viewTopLimit;
        AttributeRect attributeRect;
        attributeRect.mBottom = -(mPos.y >> 12);
        s16 bottomRow = attributeRect.mBottom;
        bottomRow = (s32) bottomRow;
        viewTopLimit = -gSlotRectTopBottomNegatedFixed[slot][0] >> 12;
        s16 rectHeight = mCreationParam & 0xff0;
        attributeRect.mTop = bottomRow - rectHeight;
        if (viewTopLimit > attributeRect.mTop) {
            attributeRect.mTop = viewTopLimit;
        }
        if (mCreationParam & 1) {
            attributeRect.mLeft = mPos.x >> 12;
            attributeRect.mFlags = ATTRIBUTE_RECT_FLAG_LEFT_COLUMN;
        } else {
            attributeRect.mRight = mPos.x >> 12;
            attributeRect.mRight += 16;
            attributeRect.mFlags = ATTRIBUTE_RECT_FLAG_RIGHT_COLUMN;
        }
        gTileMapView->ApplyAttributeRect(&attributeRect);
    } else if (initWord & 1) {
        gTileMapView->InsertSortedScrollEdge(mPos.x, (u16) (initWord & 1), mContainingRectId, slot);
    } else {
        gTileMapView->InsertSortedScrollEdge(mPos.x + 0x10000, (u16) (initWord & 1), mContainingRectId, slot);
    }
    if (gLastEntryFlagsPointer != NULL) {
        *gLastEntryFlagsPointer |= 1;
    }
    return 0;
}

BOOL ScrollEdgeMarker::AdvanceNormalState() {
    this->RequestEndIfOutOfBounds(2);
    return TRUE;
}
