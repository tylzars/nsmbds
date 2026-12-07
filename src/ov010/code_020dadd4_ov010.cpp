#include "ov010/code_020d8b40.h"
#include "ov010/code_02108bec.h"
#include "main/code_020119e8.h"
#include "ov010/code_020d8628.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_020d84ec.h"
#include "ov010/code_020d775c.h"
#include "main/code_02009560.h"
#include "ov010/code_020d9fe4.h"
#include "registers.h"

u8 gNextZIndex;

static inline void func_ov010_020da410_inline(SlotPlayer *object, s32 newHeight) {
    UnkStruct_02039208 *positionPtr = &object->mPos;
    UnkStruct_02039208 positionCopy = *positionPtr;
    positionCopy.y = newHeight;
    object->mPos = positionCopy;
}

static inline BOOL func_ov010_020da6ec_inline(SlotPlayer *object) {
    return object->mLinkedObject != 0;
}

static inline BOOL func_ov010_020da9d0_inline(s32 value, s32 expected) {
    return value == expected;
}

static inline void func_ov010_020daf10_inline1(s16 horizontalTextureCoord, s16 verticalTextureCoord) {
    reg_G3_TEXCOORD = (u16) horizontalTextureCoord | (verticalTextureCoord << 16);
}

static inline void func_ov010_020daf10_inline2(s16 horizontal, s16 vertical, s16 depth) {
    reg_G3_VTX_16 = (u16) horizontal | ((u16) vertical << 16);
    reg_G3_VTX_16 = (u16) depth;
}

static inline void func_ov010_020daf10_inline3(s16 horizontal, s16 vertical) {
    reg_G3_VTX_XY = (u16) horizontal | ((u16) vertical << 16);
}

inline RotatingPlatform::~RotatingPlatform() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL ThreePartQuad::TryLocateTextureById(u32 fileId) {
    return mTextureParts.LocateTexture(FindSlotFileData(fileId)) != 0;
}

void ThreePartQuad::SetupTextureParams() {
    WriteTextureParams(&mTextureParts, &mFirstTextureParams, 0, 0, 0);
    WriteTextureParams(&mTextureParts, &mMiddleTextureParams, 0x10000, 1, 1);
    WriteTextureParams(&mTextureParts, &mLastTextureParams, 0, 2, 2);
}

void ThreePartQuad::SetupWithFlipBits(s32 flipBits) {
    mFlipBits = flipBits;
    SetupTextureParams();
    if ((flipBits & 1) != 0) {
        mScale.x = -0x40000;
    } else {
        mScale.x = 0x40000;
    }
    mScale.y = 0x40000;
    mScale.z = 0x40000;
}

void ThreePartQuad::DrawQuadsOfLength(UnkStruct_02039208 *drawPos, UnkStruct_02039208 *origin, s32 length,
                                      u16 rotationAngle) {
    drawPos->SetTranslateScaleRotZTwoSidedAttr(&mScale, rotationAngle);
    s32 originY = origin->y;
    s32 currentX = origin->x;
    s16 topVertexY = originY >> 6;
    s16 bottomVertexY = (originY - 0x10000) >> 6;
    SetTexImageParamAndPlttBase(&mFirstTextureParams);
    s16 leftVertexX = currentX >> 6;
    reg_G3_BEGIN_VTXS = 1;
    func_ov010_020daf10_inline1(0, 0);
    func_ov010_020daf10_inline2(leftVertexX, topVertexY, 0);
    func_ov010_020daf10_inline1(0, 0x100);
    func_ov010_020daf10_inline3(leftVertexX, bottomVertexY);
    currentX += 0x10000;
    s16 edgeVertexX = currentX >> 6;
    func_ov010_020daf10_inline1(0x100, 0x100);
    func_ov010_020daf10_inline3(edgeVertexX, bottomVertexY);
    func_ov010_020daf10_inline1(0x100, 0);
    func_ov010_020daf10_inline3(edgeVertexX, topVertexY);
    reg_G3_END_VTXS = 0;
    if (length - 0x20000 > 0) {
        SetTexImageParamAndPlttBase(&mMiddleTextureParams);
        s32 middleLength = length - 0x20000;
        s16 middleTextureCoordEnd = middleLength >> 8;
        currentX += middleLength;
        s16 middleEndVertexX = currentX >> 6;
        reg_G3_BEGIN_VTXS = 1;
        func_ov010_020daf10_inline1(0, 0);
        func_ov010_020daf10_inline3(edgeVertexX, topVertexY);
        func_ov010_020daf10_inline1(0, 0x100);
        func_ov010_020daf10_inline3(edgeVertexX, bottomVertexY);
        func_ov010_020daf10_inline1(middleTextureCoordEnd, 0x100);
        func_ov010_020daf10_inline3(middleEndVertexX, bottomVertexY);
        func_ov010_020daf10_inline1(middleTextureCoordEnd, 0);
        func_ov010_020daf10_inline3(middleEndVertexX, topVertexY);
        reg_G3_END_VTXS = 0;
        edgeVertexX = middleEndVertexX;
    }
    SetTexImageParamAndPlttBase(&mLastTextureParams);
    s16 rightEndVertexX = (currentX + 0x10000) >> 6;
    reg_G3_BEGIN_VTXS = 1;
    func_ov010_020daf10_inline1(0, 0);
    func_ov010_020daf10_inline3(edgeVertexX, topVertexY);
    func_ov010_020daf10_inline1(0, 0x100);
    func_ov010_020daf10_inline3(edgeVertexX, bottomVertexY);
    func_ov010_020daf10_inline1(0x100, 0x100);
    func_ov010_020daf10_inline3(rightEndVertexX, bottomVertexY);
    func_ov010_020daf10_inline1(0x100, 0);
    func_ov010_020daf10_inline3(rightEndVertexX, topVertexY);
    reg_G3_END_VTXS = 0;
}

void ThreePartQuad::SetScale(s32 scaleValue) {
    if ((mFlipBits & 1) != 0) {
        mScale.x = -(scaleValue << 6);
    } else {
        mScale.x = scaleValue << 6;
    }
    scaleValue = scaleValue << 6;
    mScale.y = scaleValue;
    mScale.z = scaleValue;
}

BOOL ResetNextZIndex(void) {
    gNextZIndex = 0;
    return 1;
}

s32 UnkStruct_021256bc::TryInitOnCreate() {
    mPendingReactions = 1;
    s32 zOffset = 0x40000;
    zOffset -= (gNextZIndex & 0x1f) << 12;
    mPos.z = zOffset;
    gNextZIndex = ((gNextZIndex & 0x1f) + 1) & 0x1f;
    return 1;
}
