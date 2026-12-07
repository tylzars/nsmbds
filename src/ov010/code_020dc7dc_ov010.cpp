#include "ov010/code_020db4c0.h"
#include "ov000/code_020986e0.h"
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

inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_02125c9c::NopDraw() {}

void UnkStruct_02125c9c::FlushAndDraw() {
    UnkStruct_02039208 drawPos(mPos);
    drawPos.x = drawPos.x + mHalfLength;
    drawPos.x = drawPos.x & -0x1000;
    drawPos.y = drawPos.y & -0x1000;
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    DrawNinePartQuad(mNinePartTextureParts, &drawPos);
}

s32 UnkStruct_02125c9c::TryInitOnCreate() {
    if (UnkStruct_02125b80::TryInitOnCreate() == 0) {
        return 0;
    }
    mDrawFunc = (Unk02125c9cFn) &UnkStruct_02125c9c::FlushAndDraw;
    u32 params = mUnk_08;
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
    mBounds.func_ov000_020ab81c(this, 0x1000, heightUnits << 15, length - 0x2000, 0x1000 - (heightUnits << 15),
                                func_ov010_020dcbec, (Unk020abcfcFn) func_ov010_020dcb88,
                                (Unk020abcfcFn) func_ov010_020dcb2c, 0, 0xff, 0);
    mBounds.func_ov000_020ab3b4();
    return 1;
}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

inline UnkStruct_02125b80::~UnkStruct_02125b80() {}

BOOL UnkStruct_02125c9c::AdvanceNormalState() {
    mBounds.func_ov000_020ab2cc();
    RequestEndIfOutOfBounds(0);
    return 1;
}

s32 UnkStruct_02125c9c::DrawObject() {
    (this->*mDrawFunc)();
    return 1;
}

s32 UnkStruct_02125c9c::Release() {
    mBounds.func_ov000_020ab350();
    return 1;
}

UnkStruct_02125c9c::~UnkStruct_02125c9c() {}
