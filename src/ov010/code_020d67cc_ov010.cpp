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
#include "ov010/code_020d68cc.h"
#include "ov010/code_020d70a4.h"
#include "ov010/code_020d8b40.h"
#include "ov010/code_020d8628.h"
#include "ov010/code_020d84ec.h"
#include "ov010/code_020d775c.h"
#include "autoload_3/data_02085b10.h"
#include "autoload_3/data_0208b0f4.h"
#include "main/code_02025a44.h"
#include "main/code_02006b64.h"
#include "main/code_02009560.h"
#include "ov000/code_020a25ac.h"
#include "ov000/code_020ac7bc.h"
#include "ov000/code_020adc74.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

u16 data_ov010_02124f58[14] = {0x16, 0x16, 0x19, 0x19, 0x19, 0x1e, 0x1e, 0x1e, 0x1e, 0x1e, 0x1e, 0x1e, 0x1e, 0x1e};
Unk02124e34 data_ov010_02124e88 = {CreateQuadGrid, 0x145012c, LoadEvfTcloud1BNsbtx};
Unk02124e34 data_ov010_02124ea0 = {func_ov010_020d7d7c, 0x13a0121, LoadEvfSea1ANsbtx};
Unk02124e34 data_ov010_02124eac = {func_ov010_020d7d50, 0x13b0122, LoadEvfSea1BNsbtx};
Unk02124e34 data_ov010_02124ec4 = {func_ov010_020d7d24, 0x13c0123, LoadEvfSnow1ANsbtx};
Unk02124e34 data_ov010_02124e7c = {func_ov010_020d7cf8, 0x13d0124, LoadEvfSnow1BNsbtx};
Unk02124e34 data_ov010_02124e34 = {func_ov010_020d7ccc, 0x13e0125, LoadEvfSnow1CNsbtx};
Unk02124e34 data_ov010_02124ed0 = {func_ov010_020d7ca0, 0x13f0126, LoadEvfSpark1ANsbtx};
Unk02124e34 data_ov010_02124e40 = {func_ov010_020d7c74, 0x1400127, LoadEvfSpark1BNsbtx};
s16 gQuadWidthByKind[14] = {0x400, 0x400,  0x800,  0x800,  0x800,  0x800,  0x800,
                            0x800, 0x1000, 0x1000, 0x1000, 0x1000, 0x1000, 0x1000};
s16 gRowCountByKind[14] = {7, 7, 7, 5, 5, 5, 4, 4, 1, 1, 4, 4, 4, 4};
Unk02124e34 data_ov010_02124e64 = {func_ov010_020d7bf0, 0x143012a, LoadEvfTree1BNsbtx};
Unk02124e34 data_ov010_02124e70 = {func_ov010_020d7bc4, 0x144012b, LoadEvfTcloud1ANsbtx};
s16 gQuadHeightByKind[14] = {0x400,  0x400, 0x400, 0x800,  0x800,  0x800,  0x1000,
                             0x1000, 0x800, 0x800, 0x1000, 0x1000, 0x1000, 0x1000};
Unk02124f7cFn gWaveAdvanceFuncs[14] = {
    &ScrollingQuadGrid::AdvanceWaveOffset,    &ScrollingQuadGrid::AdvanceWaveOffset,
    &ScrollingQuadGrid::AdvanceWaveOffset,    &ScrollingQuadGrid::AdvanceWaveOffset,
    &ScrollingQuadGrid::AdvanceWaveOffset,    &ScrollingQuadGrid::AdvanceWaveOffset,
    &ScrollingQuadGrid::AdvanceWaveOffset,    &ScrollingQuadGrid::AdvanceWaveOffset,
    &ScrollingQuadGrid::AdvanceWaveOffset,    &ScrollingQuadGrid::AdvanceWaveOffset,
    &ScrollingQuadGrid::NopScrollingQuadGrid, &ScrollingQuadGrid::NopScrollingQuadGrid,
    &ScrollingQuadGrid::NopScrollingQuadGrid, &ScrollingQuadGrid::NopScrollingQuadGrid};
u32 data_ov010_02124e4c[3] = {10, 11, 12};
Unk02124e34 data_ov010_02124eb8 = {func_ov010_020d7c48, 0x1410128, LoadEvfSpark1CNsbtx};
s16 gColumnCountByKind[14] = {7, 7, 5, 5, 5, 5, 5, 5, 4, 4, 4, 4, 4, 4};
Unk02124e34 data_ov010_02124edc = {func_ov010_020d7da8, 0x1390120, LoadEvfCloud1Nsbtx};
Unk02124e34 data_ov010_02124e58 = {func_ov010_020d7c1c, 0x1420129, LoadEvfTree1ANsbtx};
Unk02124e34 data_ov010_02124e94 = {func_ov010_020d7dd4, 0x138011f, LoadEvfHaze1Nsbtx};

ScrollingQuadGrid *func_ov010_020d7dd4(void) {
    return new ScrollingQuadGrid();
}

ScrollingQuadGrid *func_ov010_020d7da8(void) {
    return new ScrollingQuadGrid();
}

ScrollingQuadGrid *func_ov010_020d7d7c(void) {
    return new ScrollingQuadGrid();
}

ScrollingQuadGrid *func_ov010_020d7d50(void) {
    return new ScrollingQuadGrid();
}

ScrollingQuadGrid *func_ov010_020d7d24(void) {
    return new ScrollingQuadGrid();
}

ScrollingQuadGrid *func_ov010_020d7cf8(void) {
    return new ScrollingQuadGrid();
}

ScrollingQuadGrid *func_ov010_020d7ccc(void) {
    return new ScrollingQuadGrid();
}

ScrollingQuadGrid *func_ov010_020d7ca0(void) {
    return new ScrollingQuadGrid();
}

ScrollingQuadGrid *func_ov010_020d7c74(void) {
    return new ScrollingQuadGrid();
}

ScrollingQuadGrid *func_ov010_020d7c48(void) {
    return new ScrollingQuadGrid();
}

ScrollingQuadGrid *func_ov010_020d7c1c(void) {
    return new ScrollingQuadGrid();
}

ScrollingQuadGrid *func_ov010_020d7bf0(void) {
    return new ScrollingQuadGrid();
}

ScrollingQuadGrid *func_ov010_020d7bc4(void) {
    return new ScrollingQuadGrid();
}

ScrollingQuadGrid *CreateQuadGrid(void) {
    return new ScrollingQuadGrid();
}

BOOL LoadEvfHaze1Nsbtx(void) {
    func_02009c64(0x6e8, 0);
    return 1;
}

BOOL LoadEvfCloud1Nsbtx(void) {
    func_02009c64(0x6e7, 0);
    return 1;
}

BOOL LoadEvfSea1ANsbtx(void) {
    func_02009c64(0x6e9, 0);
    return 1;
}

BOOL LoadEvfSea1BNsbtx(void) {
    func_02009c64(0x6ea, 0);
    return 1;
}

BOOL LoadEvfSnow1ANsbtx(void) {
    func_02009c64(0x6eb, 0);
    return 1;
}

BOOL LoadEvfSnow1BNsbtx(void) {
    func_02009c64(0x6ec, 0);
    return 1;
}

BOOL LoadEvfSnow1CNsbtx(void) {
    func_02009c64(0x6ed, 0);
    return 1;
}

BOOL LoadEvfSpark1ANsbtx(void) {
    func_02009c64(0x6ee, 0);
    return 1;
}

BOOL LoadEvfSpark1BNsbtx(void) {
    func_02009c64(0x6ef, 0);
    return 1;
}

BOOL LoadEvfSpark1CNsbtx(void) {
    func_02009c64(0x6f0, 0);
    return 1;
}

BOOL LoadEvfTree1ANsbtx(void) {
    func_02009c64(0x6f3, 0);
    return 1;
}

BOOL LoadEvfTree1BNsbtx(void) {
    func_02009c64(0x6f4, 0);
    return 1;
}

BOOL LoadEvfTcloud1ANsbtx(void) {
    func_02009c64(0x6f1, 0);
    return 1;
}

BOOL LoadEvfTcloud1BNsbtx(void) {
    func_02009c64(0x6f2, 0);
    return 1;
}

ScrollingQuadGrid::ScrollingQuadGrid() {}

s32 ScrollingQuadGrid::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *v1;
    switch (mKindNumber) {
        case 0x11f:
            v1 = FindSlotFileData(0x6e8);
            break;
        case 0x120:
            v1 = FindSlotFileData(0x6e7);
            break;
        case 0x121:
            v1 = FindSlotFileData(0x6e9);
            break;
        case 0x122:
            v1 = FindSlotFileData(0x6ea);
            break;
        case 0x123:
            v1 = FindSlotFileData(0x6eb);
            break;
        case 0x124:
            v1 = FindSlotFileData(0x6ec);
            break;
        case 0x125:
            v1 = FindSlotFileData(0x6ed);
            break;
        case 0x126:
            v1 = FindSlotFileData(0x6ee);
            break;
        case 0x127:
            v1 = FindSlotFileData(0x6ef);
            break;
        case 0x128:
            v1 = FindSlotFileData(0x6f0);
            break;
        case 0x129:
            v1 = FindSlotFileData(0x6f3);
            break;
        case 0x12a:
            v1 = FindSlotFileData(0x6f4);
            break;
        case 0x12b:
            v1 = FindSlotFileData(0x6f1);
            break;
        case 0x12c:
            v1 = FindSlotFileData(0x6f2);
            break;
    }
    if (v1 == 0) {
        return 0;
    }
    NNSG3dResTex *v2 = NNS_G3dGetTex(v1);
    if (v2 == 0) {
        return 0;
    }
    TryReadTextureImageParam(v2, 0, (u32 *) &mTexImageParam);
    TryReadTexturePaletteBase(v2, 0, (u32 *) &mTexPlttBase);
    mTexImageParam &= ~0xf0000;
    mTexImageParam |= 0x20000;
    mTexImageParam |= 0x10000;
    return 1;
}

void ScrollingQuadGrid::SetWaveParams(u32 a) {
    mWaveAnglePerCall = (a & 0xf00000) >> 12;
    mWaveAmplitude = (a & 0xf000000) >> 12;
}

void ScrollingQuadGrid::SetTextureOffsetFine(u32 a) {
    mTextureOffset.mUnk_08 = a & 0x30000;
    mTextureOffset.mUnk_04 = (a & 0xc0000) >> 2;
}

void ScrollingQuadGrid::SetTextureOffsetCoarse(u32 a) {
    mTextureOffset.mUnk_08 = (a & 0x30000) << 2;
    mTextureOffset.mUnk_04 = a & 0xc0000;
}

s32 ScrollingQuadGrid::TryInitOnCreate() {
    u32 v1 = mUnk_08;
    s32 v2 = gCurrentSlot;
    mContainingRectId = GetContainingRectId(&mPos);
    if (IsAnySlotObjectInSameRect() == 0) {
        return 0;
    }
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    s32 v10 = 1;
    mAlwaysInView = v10;
    mDrawOffset.mUnk_08 = 0;
    mDrawOffset.mUnk_04 = 0;
    switch (mKindNumber) {
        case 0x11f:
        default:
            mKind = 11;
            SetTextureOffsetCoarse(v1);
            break;
        case 0x120:
            mKind = 10;
            SetTextureOffsetCoarse(v1);
            break;
        case 0x121:
            if (data_02085a84 == 0) {
                v10 = 0;
            }
            if (v10 == 0) {
                data_ov000_020cad40->func_ov000_020b163c(v2);
            }
            mKind = 0;
            SetTextureOffsetFine(v1);
            SetWaveParams(v1);
            break;
        case 0x122:
            mKind = v10;
            SetTextureOffsetFine(v1);
            SetWaveParams(v1);
            break;
        case 0x123:
            mKind = 2;
            SetTextureOffsetFine(v1);
            SetWaveParams(v1);
            break;
        case 0x124:
            mKind = 3;
            SetTextureOffsetFine(v1);
            SetWaveParams(v1);
            break;
        case 0x125:
            mKind = 4;
            SetTextureOffsetFine(v1);
            SetWaveParams(v1);
            break;
        case 0x126:
            mKind = 5;
            SetTextureOffsetFine(v1);
            SetWaveParams(v1);
            break;
        case 0x127:
            mKind = 6;
            SetTextureOffsetFine(v1);
            SetWaveParams(v1);
            break;
        case 0x128:
            mKind = 7;
            SetTextureOffsetFine(v1);
            SetWaveParams(v1);
            break;
        case 0x129:
            mKind = 8;
            SetTextureOffsetCoarse(v1);
            SetWaveParams(v1);
            mDrawOffset.mUnk_08 = mTextureOffset.mUnk_08;
            mDrawOffset.mUnk_04 = mTextureOffset.mUnk_04;
            mTextureOffset.mUnk_08 = 0;
            mTextureOffset.mUnk_04 = 0;
            break;
        case 0x12a:
            mKind = 9;
            SetTextureOffsetCoarse(v1);
            SetWaveParams(v1);
            mDrawOffset.mUnk_08 = mTextureOffset.mUnk_08;
            mDrawOffset.mUnk_04 = mTextureOffset.mUnk_04;
            mTextureOffset.mUnk_08 = 0;
            mTextureOffset.mUnk_04 = 0;
            break;
        case 0x12b:
            mKind = 12;
            SetTextureOffsetCoarse(v1);
            break;
        case 0x12c:
            mKind = 12;
            SetTextureOffsetCoarse(v1);
            break;
    }
    u32 v3 = data_ov000_020cacb0;
    mScrollPerCall.mUnk_08 = (v1 & 0xf) << 9;
    if (v1 & 0x10000000) {
        s32 m1 = -1;
        mScrollPerCall.mUnk_08 = mScrollPerCall.mUnk_08 * m1;
    }
    mScrollPerCall.mUnk_04 = (v1 & 0xf0) << 5;
    if (v1 & 0x20000000) {
        s32 m2 = -1;
        mScrollPerCall.mUnk_04 = mScrollPerCall.mUnk_04 * m2;
    }
    s32 m3 = -1;
    mSlotPosScale.mUnk_08 = v1 & 0xf00;
    mSlotPosScale.mUnk_08 = mSlotPosScale.mUnk_08 + 0x800;
    mSlotPosScale.mUnk_08 = mSlotPosScale.mUnk_08 - 0x1000;
    mSlotPosScale.mUnk_08 = mSlotPosScale.mUnk_08 * m3;
    mSlotPosScale.mUnk_04 = (v1 & 0xf000) >> 4;
    mSlotPosScale.mUnk_04 = mSlotPosScale.mUnk_04 + 0x800;
    mSlotPosScale.mUnk_04 = mSlotPosScale.mUnk_04 - 0x1000;
    mSlotPosScale.mUnk_04 = mSlotPosScale.mUnk_04 * m3;
    mQuadWidth = gQuadWidthByKind[mKind];
    mQuadHeight = gQuadHeightByKind[mKind];
    mGridWidth = mQuadWidth * gColumnCountByKind[mKind];
    mGridHeight = mQuadHeight * gRowCountByKind[mKind];
    s32 t1 = data_ov000_020cae1c[v2];
    mPos.x = MUL_FIXED12_ROUNDED(t1, mSlotPosScale.mUnk_04);
    s32 t2 = -data_ov000_020cad94[v2];
    mPos.y = MUL_FIXED12_ROUNDED(t2, mSlotPosScale.mUnk_08);
    mDrawPos.z = 0x3ef000;
    mDrawPos.z = mDrawPos.z - (v3 << 12);
    mQuadOffset.mUnk_04 = 0;
    mQuadOffset.mUnk_08 = 0;
    mScrollPos.mUnk_04 = 0;
    mScrollPos.mUnk_08 = 0;
    mTextureCoordEnd.mUnk_04 = mQuadWidth << 8;
    mTextureCoordEnd.mUnk_08 = mQuadHeight << 8;
    if (mKind <= 1) {
        s32 v4 = gCurrentSlot;
        data_ov000_020cadac[v4] = 0;
        data_ov000_020cae0c[v4] = 0;
        mTextureCoordEnd.mUnk_04 = mTextureCoordEnd.mUnk_04 << 1;
        mTextureCoordEnd.mUnk_08 = mTextureCoordEnd.mUnk_08 << 1;
    }
    u16 v5 = mKind;
    if (v5 == 11 || v5 == 8 || v5 == 9 || (u16) (v5 + 0xfff4) <= 1) {
        mTextureCoordEnd.mUnk_04 = mTextureCoordEnd.mUnk_04 >> 1;
    }
    mWaveAngle = (v1 & 0xc0000000) >> 16;
    mWaveOffset = 0;
    mUnk_480 = data_ov010_02124e4c[v3 & 3];
    v3 = v3 + 1;
    mUnk_47c = data_ov010_02124f58[mKind];
    if (mKind >= 10) {
        mUnk_47c = (v1 & 0x1f00000) >> 20;
    }
    data_ov000_020cacb0 = v3;
    s32 v6 = mQuadWidth << 8;
    s32 m4 = -1;
    s32 v7 = data_ov000_020cae1c[v2] - mPos.x;
    if (v7 < 0) {
        v7 = v7 * m4;
    }
    while (v7 >= v6) {
        ComputePosX();
        v7 = data_ov000_020cae1c[v2] - mPos.x;
        if (v7 < 0) {
            v7 = v7 * m4;
        }
    }
    s32 v8 = mQuadHeight << 8;
    s32 m5 = -1;
    s32 t4 = data_ov000_020cad94[v2];
    s32 w1 = t4 + mPos.y;
    s32 v9 = -w1;
    if (v9 < 0) {
        v9 = v9 * m5;
    }
    while (v9 >= v8) {
        ComputePosY();
        t4 = data_ov000_020cad94[v2];
        w1 = t4 + mPos.y;
        v9 = -w1;
        if (v9 < 0) {
            v9 = v9 * m5;
        }
    }
    return 1;
}

void ScrollingQuadGrid::ComputePosX() {
    s8 slotIndex = gCurrentSlot;
    s32 quadWidth = mQuadWidth;
    s64 tableValue;
    tableValue = (s64) data_ov000_020cae1c[slotIndex];
    mPos.x = (s32) (tableValue * mSlotPosScale.mUnk_04 + 0x800 >> 12);
    s32 quadSize = quadWidth << 8;
    s32 distance = data_ov000_020cae1c[slotIndex] - (mPos.x + mQuadOffset.mUnk_04);
    if (distance >= quadSize) {
        mQuadOffset.mUnk_04 += quadSize;
    } else if (distance <= -quadSize) {
        mQuadOffset.mUnk_04 -= quadSize;
    }
    mPos.x = mPos.x + mQuadOffset.mUnk_04;
    mDrawPos.x = mPos.x - quadSize;
}

void ScrollingQuadGrid::ComputePosY() {
    s32 slotIndex = (s8) gCurrentSlot;
    s32 quadHeight = mQuadHeight;
    s32 tableValue;
    tableValue = data_ov000_020cad94[slotIndex];
    mPos.y = (s32) (-tableValue * (s64) mSlotPosScale.mUnk_08 + 0x800 >> 12);
    s32 quadSize = quadHeight << 8;
    s32 distance = -(data_ov000_020cad94[slotIndex] + (mPos.y + mQuadOffset.mUnk_08));
    if (distance >= quadSize) {
        mQuadOffset.mUnk_08 += quadSize;
    } else if (distance <= -quadSize) {
        mQuadOffset.mUnk_08 -= quadSize;
    }
    mPos.y = mPos.y + mQuadOffset.mUnk_08;
    mDrawPos.y = mPos.y - quadSize;
    mDrawPos.y -= 0xc0000;
    if (mKind == 10) {
        mDrawPos.y -= 0xc0000;
    }
}

void ScrollingQuadGrid::NopScrollingQuadGrid() {}

void ScrollingQuadGrid::AdvanceWaveOffset() {
    mWaveOffset = MUL_FIXED12_ROUNDED(mWaveAmplitude, data_02080304[(mWaveAngle >> 4) * 2]);
    mWaveAngle = mWaveAngle + mWaveAnglePerCall;
}

void ScrollingQuadGrid::AdvanceScroll() {
    mScrollPos.mUnk_04 = mScrollPos.mUnk_04 + mScrollPerCall.mUnk_04;
    s32 v1 = mQuadWidth << 8;
    u16 v2 = mKind;
    if (v2 <= 1) {
        v1 = v1 << 1;
    }
    if (v2 == 11 || v2 == 8 || v2 == 9 || (u16) (v2 + 0xfff4) <= 1) {
        v1 = v1 >> 1;
    }
    if (mScrollPos.mUnk_04 >= v1) {
        mScrollPos.mUnk_04 -= v1;
    }
    if (mScrollPos.mUnk_04 <= -v1) {
        mScrollPos.mUnk_04 += v1;
    }
    mScrollPos.mUnk_08 = mScrollPos.mUnk_08 - mScrollPerCall.mUnk_08;
    s32 v3 = mQuadHeight << 8;
    if (mKind <= 1) {
        v3 = v3 << 1;
    }
    if (mScrollPos.mUnk_08 <= v3) {
        mScrollPos.mUnk_08 += v3;
    }
    if (mScrollPos.mUnk_08 >= -v3) {
        mScrollPos.mUnk_08 -= v3;
    }
    (this->*gWaveAdvanceFuncs[mKind])();
    if (mKind <= 1) {
        mTextureCoordEnd.mUnk_04 = mScrollPos.mUnk_04 + (mQuadWidth << 9);
        mTextureCoordEnd.mUnk_08 = mScrollPos.mUnk_08 + (mQuadHeight << 9);
        return;
    }
    u16 v4 = mKind;
    if (v4 == 11 || v4 == 8 || v4 == 9 || (u16) (v4 + 0xfff4) <= 1) {
        mTextureCoordEnd.mUnk_04 = mScrollPos.mUnk_04 + (mQuadWidth << 7);
    } else {
        mTextureCoordEnd.mUnk_04 = mScrollPos.mUnk_04 + (mQuadWidth << 8);
    }
    mTextureCoordEnd.mUnk_08 = mScrollPos.mUnk_08 + (mQuadHeight << 8);
}

BOOL ScrollingQuadGrid::AdvanceNormalState() {
    if (mKind <= 1) {
        s32 v1 = gCurrentSlot;
        data_ov000_020cadac[v1] = 0;
        data_ov000_020cae0c[v1] = 0;
    }
    return 1;
}

s32 ScrollingQuadGrid::DrawObject() {
    UnkStruct_02039208 v1;
    ComputePosX();
    ComputePosY();
    v1.x = mDrawPos.x;
    v1.y = mDrawPos.y;
    if ((u8) (data_0208b168[0]->mUnk_02 & 0x20)) {
        if (data_02085aa8 >= 0x100000) {
            func_ov000_020a04c0(&v1, 0, 1);
        }
    }
    if ((!(u8) (data_ov000_020ca850 & 4) && data_ov000_020ca870 == 0) || (u8) (data_ov000_020ca880 & 8)) {
        AdvanceScroll();
    }
    G3_LoadMtx43(&data_02085b20);
    s32 v2 = v1.x + mDrawOffset.mUnk_04;
    s32 v3 = mDrawPos.z;
    s32 v4 = v1.y + mDrawOffset.mUnk_08;
    reg_G3_MTX_TRANS = v2;
    reg_G3_MTX_TRANS = v4;
    reg_G3_MTX_TRANS = v3;
    reg_G3_MTX_SCALE = 0x100000;
    reg_G3_MTX_SCALE = 0x100000;
    reg_G3_MTX_SCALE = 0x100000;
    reg_G3_DIF_AMB = 0xffff;
    reg_G3_SPE_EMI = 0;
    reg_G3_POLYGON_ATTR = (mUnk_47c << 16) | ((mUnk_480 << 24) | 0x8080);
    for (s16 y = 0; y < mGridHeight; y = y + mQuadHeight) {
        for (s16 x = 0; x < mGridWidth; x = x + mQuadWidth) {
            s16 x1 = x + mQuadWidth;
            s16 y1 = y + mQuadHeight;
            reg_G3_TEXIMAGE_PARAM = mTexImageParam;
            reg_G3_TEXPLTT_BASE = mTexPlttBase;
            reg_G3_BEGIN_VTXS = 1;
            reg_G3_TEXCOORD = (u16) ((s16) ((mWaveOffset + (mScrollPos.mUnk_04 + mTextureOffset.mUnk_04)) >> 8)) |
                              ((u16) ((s16) ((mScrollPos.mUnk_08 + mTextureOffset.mUnk_08) >> 8)) << 16);
            reg_G3_VTX_10 = ((x >> 6) & 0x3ff) | (((y1 >> 6) & 0x3ff) << 10);
            reg_G3_TEXCOORD = (u16) ((s16) ((mWaveOffset + (mScrollPos.mUnk_04 + mTextureOffset.mUnk_04)) >> 8)) |
                              ((u16) ((s16) ((mTextureCoordEnd.mUnk_08 + mTextureOffset.mUnk_08) >> 8)) << 16);
            reg_G3_VTX_XY = (u16) x | ((u16) y << 16);
            reg_G3_TEXCOORD = (u16) ((s16) ((mWaveOffset + (mTextureCoordEnd.mUnk_04 + mTextureOffset.mUnk_04)) >> 8)) |
                              ((u16) ((s16) ((mTextureCoordEnd.mUnk_08 + mTextureOffset.mUnk_08) >> 8)) << 16);
            reg_G3_VTX_XY = (u16) x1 | ((u16) y << 16);
            reg_G3_TEXCOORD = (u16) ((s16) ((mWaveOffset + (mTextureCoordEnd.mUnk_04 + mTextureOffset.mUnk_04)) >> 8)) |
                              ((u16) ((s16) ((mScrollPos.mUnk_08 + mTextureOffset.mUnk_08) >> 8)) << 16);
            reg_G3_VTX_XY = (u16) x1 | ((u16) y1 << 16);
            reg_G3_END_VTXS = 0;
        }
    }
    return 1;
}

s32 ScrollingQuadGrid::TryPassExecuteGate() {
    if (this->RequestEndIfOutOfBounds(2) == 1) {
        return 0;
    }
    return ReactiveObject::TryPassExecuteGate();
}
