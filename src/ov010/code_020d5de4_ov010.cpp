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

Unk02124944 data_ov010_02124944 = {func_ov010_020d6198, 0x11a0112, 0};
Unk02124938 data_ov010_02124938 = {func_ov010_020d616c, 0x11b0113, 0};
Unk0212492c data_ov010_0212492c = {func_ov010_020d6140, 0x11f011b, 0};
Unk02124920 data_ov010_02124920 = {func_ov010_020d6114, 0x120011c, 0};

UnkStruct_02124958 *func_ov010_020d6198(void) {
    return new UnkStruct_02124958();
}

UnkStruct_02124958 *func_ov010_020d616c(void) {
    return new UnkStruct_02124958();
}

UnkStruct_02124958 *func_ov010_020d6140(void) {
    return new UnkStruct_02124958();
}

UnkStruct_02124958 *func_ov010_020d6114(void) {
    return new UnkStruct_02124958();
}

s32 UnkStruct_02124958::TryInitOnCreate() {
    u32 v1 = mUnk_08;
    RectRecord *v2 = FindRectById(mContainingRectId, 0);
    AttributeRect a;
    a.mContainingTop = v2->mTop;
    a.mContainingBottom = v2->mTop + v2->mHeight;
    a.mContainingLeft = v2->mLeft;
    a.mContainingRight = v2->mLeft + v2->mWidth;
    a.mFillBottom = -mPos.y >> 12;
    if (v1 & 0xf0000000) {
        a.mFillTop = a.mFillBottom;
        a.mFillTop -= 16;
        a.mTop = a.mFillTop;
        a.mTop -= (s16) (v1 & 0xff);
        a.mFillBottom = v2->mTop + v2->mHeight;
        a.mFlags = 16;
        a.mBottom = a.mFillBottom;
        if ((v1 & 0xff) == 0) {
            a.mTop -= 16;
        }
        if ((a.mTop & 0xf) == 0 && (v1 & 0xff) != 0) {
            a.mTop -= 16;
        }
        if (!(v1 & 0x1000)) {
            a.mFlags |= 0x100;
        }
    } else {
        a.mFillTop = v2->mTop;
        a.mTop = a.mFillTop;
        if (mKindNumber == 0x112 || mKindNumber == 0x113) {
            a.mBottom = a.mFillBottom + (s16) (v1 & 0xff);
        } else {
            a.mBottom = a.mFillBottom;
            a.mBottom += (s16) (v1 & 0xff);
        }
        a.mFlags = 0x20;
        if (!(v1 & 0x1000)) {
            a.mFlags |= 0x200;
        }
    }
    if (mKindNumber == 0x112 || mKindNumber == 0x11b) {
        if (mKindNumber == 0x11b) {
            a.mFlags |= 8;
        }
        a.mLeft = mPos.x >> 12;
        a.mRight = 0;
        gTileMapView->AddAttributeRect(&a, mContainingRectId, 1, (u8) ((v1 >> 8) & 0xf));
    }
    if (mKindNumber == 0x113 || mKindNumber == 0x11c) {
        if (mKindNumber == 0x11c) {
            a.mFlags |= 8;
        }
        a.mLeft = 0;
        a.mRight = mPos.x >> 12;
        gTileMapView->AddAttributeRect(&a, mContainingRectId, 2, (u8) ((v1 >> 8) & 0xf));
    }
    if (data_ov000_020ca2ac != 0) {
        *data_ov000_020ca2ac |= 1;
    }
    return 0;
}
