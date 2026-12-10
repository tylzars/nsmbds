#include "ov010/code_020db4c0.h"
#include "ov000/reactive_object.h"
#include "ov010/code_020dc99c.h"
#include "autoload_3/data_02085b10.h"
#include "code_02061d7c.h"
#include "code_01ff9010.h"

static inline BOOL func_ov010_020dcb2c_inline(s32 value, s32 expected) {
    return value == expected;
}

static inline BOOL func_ov010_020db664_inline(s32 value, s32 expected) {
    return value == expected;
}

inline Vector::Vector() {}

void BoundedNinePartQuadObject::NopDraw() {}

void BoundedNinePartQuadObject::FlushAndDraw() {
    Vector drawPos(mPos);
    drawPos.x = drawPos.x + mHalfLength;
    drawPos.x = drawPos.x & -0x1000;
    drawPos.y = drawPos.y & -0x1000;
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&gViewMatrix);
    DrawNinePartQuad(mNinePartTextureParts, &drawPos);
}

s32 BoundedNinePartQuadObject::TryInitOnCreate() {
    if (NinePartQuadObject::TryInitOnCreate() == 0) {
        return 0;
    }
    mDrawFunc = &BoundedNinePartQuadObject::FlushAndDraw;
    u32 params = mCreationParam;
    u32 lengthUnits = (params & 7) + 1;
    if (lengthUnits < 2) {
        lengthUnits = 2;
    }
    s32 heightUnits = 1 << ((params & 0x3000) >> 12);
    SetupSizeFromUnits(lengthUnits, heightUnits);
    s32 length = lengthUnits << 16;
    s32 halfLength = length >> 1;
    mHalfLength = halfLength;
    mPos.y = mPos.y - (heightUnits << 15);
    mCenterOffset.x = halfLength;
    mCenterOffset.y = 0;
    mCenterOffset.z = 0;
    mBounds.InitWithBounds(this, 0x1000, heightUnits << 15, length - 0x2000, 0x1000 - (heightUnits << 15),
                           ResolveVerticalTopContact, (BoundsContactFn) ResolveVerticalUndersideContact,
                           (BoundsContactFn) ResolveVerticalSideContact, 0, 0xff, 0);
    mBounds.AddToList();
    return 1;
}

inline AngleLine::~AngleLine() {}

inline NinePartQuadObject::~NinePartQuadObject() {}

BOOL BoundedNinePartQuadObject::AdvanceNormalState() {
    mBounds.RefreshBounds();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

s32 BoundedNinePartQuadObject::DrawObject() {
    (this->*mDrawFunc)();
    return 1;
}

s32 BoundedNinePartQuadObject::Release() {
    mBounds.RemoveFromList();
    return 1;
}

BoundedNinePartQuadObject::~BoundedNinePartQuadObject() {}
