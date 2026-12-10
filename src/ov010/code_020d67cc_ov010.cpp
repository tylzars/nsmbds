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
#include "ov010/code_020d67cc_ov010.h"
#include "ov000/code_020a03ac.h"
#include "ov000/code_020acd84.h"
#include "ov000/code_020a12dc.h"

inline Vector::Vector() {}

u16 gAlphaByKind[14] = {0x16, 0x16, 0x19, 0x19, 0x19, 0x1e, 0x1e, 0x1e, 0x1e, 0x1e, 0x1e, 0x1e, 0x1e, 0x1e};
ProcessKindRecord gTcloudSecondQuadGridRecord = {{CreateQuadGrid, 0x12c, 0x145}, LoadEvfTcloud1BNsbtx};
ProcessKindRecord gSeaFirstQuadGridRecord = {{func_ov010_020d7d7c, 0x121, 0x13a}, LoadEvfSea1ANsbtx};
ProcessKindRecord gSeaSecondQuadGridRecord = {{func_ov010_020d7d50, 0x122, 0x13b}, LoadEvfSea1BNsbtx};
ProcessKindRecord gSnowFirstQuadGridRecord = {{func_ov010_020d7d24, 0x123, 0x13c}, LoadEvfSnow1ANsbtx};
ProcessKindRecord gSnowSecondQuadGridRecord = {{func_ov010_020d7cf8, 0x124, 0x13d}, LoadEvfSnow1BNsbtx};
ProcessKindRecord gSnowThirdQuadGridRecord = {{func_ov010_020d7ccc, 0x125, 0x13e}, LoadEvfSnow1CNsbtx};
ProcessKindRecord gSparkFirstQuadGridRecord = {{func_ov010_020d7ca0, 0x126, 0x13f}, LoadEvfSpark1ANsbtx};
ProcessKindRecord gSparkSecondQuadGridRecord = {{func_ov010_020d7c74, 0x127, 0x140}, LoadEvfSpark1BNsbtx};
s16 gQuadWidthByKind[14] = {0x400, 0x400,  0x800,  0x800,  0x800,  0x800,  0x800,
                            0x800, 0x1000, 0x1000, 0x1000, 0x1000, 0x1000, 0x1000};
s16 gRowCountByKind[14] = {7, 7, 7, 5, 5, 5, 4, 4, 1, 1, 4, 4, 4, 4};
ProcessKindRecord gTreeSecondQuadGridRecord = {{func_ov010_020d7bf0, 0x12a, 0x143}, LoadEvfTree1BNsbtx};
ProcessKindRecord gTcloudFirstQuadGridRecord = {{func_ov010_020d7bc4, 0x12b, 0x144}, LoadEvfTcloud1ANsbtx};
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
u32 gPolygonIds[3] = {10, 11, 12};
ProcessKindRecord gSparkThirdQuadGridRecord = {{func_ov010_020d7c48, 0x128, 0x141}, LoadEvfSpark1CNsbtx};
s16 gColumnCountByKind[14] = {7, 7, 5, 5, 5, 5, 5, 5, 4, 4, 4, 4, 4, 4};
ProcessKindRecord gCloudQuadGridRecord = {{func_ov010_020d7da8, 0x120, 0x139}, LoadEvfCloud1Nsbtx};
ProcessKindRecord gTreeFirstQuadGridRecord = {{func_ov010_020d7c1c, 0x129, 0x142}, LoadEvfTree1ANsbtx};
ProcessKindRecord gHazeQuadGridRecord = {{func_ov010_020d7dd4, 0x11f, 0x138}, LoadEvfHaze1Nsbtx};

Process *func_ov010_020d7dd4(void) {
    return new ScrollingQuadGrid();
}

Process *func_ov010_020d7da8(void) {
    return new ScrollingQuadGrid();
}

Process *func_ov010_020d7d7c(void) {
    return new ScrollingQuadGrid();
}

Process *func_ov010_020d7d50(void) {
    return new ScrollingQuadGrid();
}

Process *func_ov010_020d7d24(void) {
    return new ScrollingQuadGrid();
}

Process *func_ov010_020d7cf8(void) {
    return new ScrollingQuadGrid();
}

Process *func_ov010_020d7ccc(void) {
    return new ScrollingQuadGrid();
}

Process *func_ov010_020d7ca0(void) {
    return new ScrollingQuadGrid();
}

Process *func_ov010_020d7c74(void) {
    return new ScrollingQuadGrid();
}

Process *func_ov010_020d7c48(void) {
    return new ScrollingQuadGrid();
}

Process *func_ov010_020d7c1c(void) {
    return new ScrollingQuadGrid();
}

Process *func_ov010_020d7bf0(void) {
    return new ScrollingQuadGrid();
}

Process *func_ov010_020d7bc4(void) {
    return new ScrollingQuadGrid();
}

Process *CreateQuadGrid(void) {
    return new ScrollingQuadGrid();
}

BOOL LoadEvfHaze1Nsbtx(void) {
    AcquireHeapFileInActiveSlots(FILE_POLYGON_UNIT_EVF_HAZE1_NSBTX, 0);
    return 1;
}

BOOL LoadEvfCloud1Nsbtx(void) {
    AcquireHeapFileInActiveSlots(FILE_POLYGON_UNIT_EVF_CLOUD1_NSBTX, 0);
    return 1;
}

BOOL LoadEvfSea1ANsbtx(void) {
    AcquireHeapFileInActiveSlots(FILE_POLYGON_UNIT_EVF_SEA1_A_NSBTX, 0);
    return 1;
}

BOOL LoadEvfSea1BNsbtx(void) {
    AcquireHeapFileInActiveSlots(FILE_POLYGON_UNIT_EVF_SEA1_B_NSBTX, 0);
    return 1;
}

BOOL LoadEvfSnow1ANsbtx(void) {
    AcquireHeapFileInActiveSlots(FILE_POLYGON_UNIT_EVF_SNOW1_A_NSBTX, 0);
    return 1;
}

BOOL LoadEvfSnow1BNsbtx(void) {
    AcquireHeapFileInActiveSlots(FILE_POLYGON_UNIT_EVF_SNOW1_B_NSBTX, 0);
    return 1;
}

BOOL LoadEvfSnow1CNsbtx(void) {
    AcquireHeapFileInActiveSlots(FILE_POLYGON_UNIT_EVF_SNOW1_C_NSBTX, 0);
    return 1;
}

BOOL LoadEvfSpark1ANsbtx(void) {
    AcquireHeapFileInActiveSlots(FILE_POLYGON_UNIT_EVF_SPARK1_A_NSBTX, 0);
    return 1;
}

BOOL LoadEvfSpark1BNsbtx(void) {
    AcquireHeapFileInActiveSlots(FILE_POLYGON_UNIT_EVF_SPARK1_B_NSBTX, 0);
    return 1;
}

BOOL LoadEvfSpark1CNsbtx(void) {
    AcquireHeapFileInActiveSlots(FILE_POLYGON_UNIT_EVF_SPARK1_C_NSBTX, 0);
    return 1;
}

BOOL LoadEvfTree1ANsbtx(void) {
    AcquireHeapFileInActiveSlots(FILE_POLYGON_UNIT_EVF_TREE1_A_NSBTX, 0);
    return 1;
}

BOOL LoadEvfTree1BNsbtx(void) {
    AcquireHeapFileInActiveSlots(FILE_POLYGON_UNIT_EVF_TREE1_B_NSBTX, 0);
    return 1;
}

BOOL LoadEvfTcloud1ANsbtx(void) {
    AcquireHeapFileInActiveSlots(FILE_POLYGON_UNIT_EVF_TCLOUD1_A_NSBTX, 0);
    return 1;
}

BOOL LoadEvfTcloud1BNsbtx(void) {
    AcquireHeapFileInActiveSlots(FILE_POLYGON_UNIT_EVF_TCLOUD1_B_NSBTX, 0);
    return 1;
}

ScrollingQuadGrid::ScrollingQuadGrid() {}

s32 ScrollingQuadGrid::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *textureFile;
    switch (mKindNumber) {
        case PROCESS_KIND_QUAD_GRID_HAZE:
            textureFile = FindSlotFileData(FILE_POLYGON_UNIT_EVF_HAZE1_NSBTX);
            break;
        case PROCESS_KIND_QUAD_GRID_CLOUD:
            textureFile = FindSlotFileData(FILE_POLYGON_UNIT_EVF_CLOUD1_NSBTX);
            break;
        case PROCESS_KIND_QUAD_GRID_SEA_A:
            textureFile = FindSlotFileData(FILE_POLYGON_UNIT_EVF_SEA1_A_NSBTX);
            break;
        case PROCESS_KIND_QUAD_GRID_SEA_B:
            textureFile = FindSlotFileData(FILE_POLYGON_UNIT_EVF_SEA1_B_NSBTX);
            break;
        case PROCESS_KIND_QUAD_GRID_SNOW_A:
            textureFile = FindSlotFileData(FILE_POLYGON_UNIT_EVF_SNOW1_A_NSBTX);
            break;
        case PROCESS_KIND_QUAD_GRID_SNOW_B:
            textureFile = FindSlotFileData(FILE_POLYGON_UNIT_EVF_SNOW1_B_NSBTX);
            break;
        case PROCESS_KIND_QUAD_GRID_SNOW_C:
            textureFile = FindSlotFileData(FILE_POLYGON_UNIT_EVF_SNOW1_C_NSBTX);
            break;
        case PROCESS_KIND_QUAD_GRID_SPARK_A:
            textureFile = FindSlotFileData(FILE_POLYGON_UNIT_EVF_SPARK1_A_NSBTX);
            break;
        case PROCESS_KIND_QUAD_GRID_SPARK_B:
            textureFile = FindSlotFileData(FILE_POLYGON_UNIT_EVF_SPARK1_B_NSBTX);
            break;
        case PROCESS_KIND_QUAD_GRID_SPARK_C:
            textureFile = FindSlotFileData(FILE_POLYGON_UNIT_EVF_SPARK1_C_NSBTX);
            break;
        case PROCESS_KIND_QUAD_GRID_TREE_A:
            textureFile = FindSlotFileData(FILE_POLYGON_UNIT_EVF_TREE1_A_NSBTX);
            break;
        case PROCESS_KIND_QUAD_GRID_TREE_B:
            textureFile = FindSlotFileData(FILE_POLYGON_UNIT_EVF_TREE1_B_NSBTX);
            break;
        case PROCESS_KIND_QUAD_GRID_TCLOUD_A:
            textureFile = FindSlotFileData(FILE_POLYGON_UNIT_EVF_TCLOUD1_A_NSBTX);
            break;
        case PROCESS_KIND_QUAD_GRID_TCLOUD_B:
            textureFile = FindSlotFileData(FILE_POLYGON_UNIT_EVF_TCLOUD1_B_NSBTX);
            break;
    }
    if (textureFile == 0) {
        return 0;
    }
    NNSG3dResTex *textureBlock = NNS_G3dGetTex(textureFile);
    if (textureBlock == 0) {
        return 0;
    }
    TryReadTextureImageParam(textureBlock, 0, (u32 *) &mTexImageParam);
    TryReadTexturePaletteBase(textureBlock, 0, (u32 *) &mTexPlttBase);
    mTexImageParam &= ~0xf0000;
    mTexImageParam |= 0x20000;
    mTexImageParam |= 0x10000;
    return 1;
}

void ScrollingQuadGrid::SetWaveParams(u32 initWord) {
    mWaveAnglePerCall = (initWord & 0xf00000) >> 12;
    mWaveAmplitude = (initWord & 0xf000000) >> 12;
}

void ScrollingQuadGrid::SetTextureOffsetFine(u32 initWord) {
    mTextureOffset.mY = initWord & 0x30000;
    mTextureOffset.mX = (initWord & 0xc0000) >> 2;
}

void ScrollingQuadGrid::SetTextureOffsetCoarse(u32 initWord) {
    mTextureOffset.mY = (initWord & 0x30000) << 2;
    mTextureOffset.mX = initWord & 0xc0000;
}

s32 ScrollingQuadGrid::TryInitOnCreate() {
    u32 initWord = mUnk_08;
    s32 slot = gCurrentSlot;
    mContainingRectId = GetContainingRectId(&mPos);
    if (IsAnySlotObjectInSameRect() == 0) {
        return 0;
    }
    if (TryCreateFittedHeap(0x40, gProcessHeap) == 0) {
        return 0;
    }
    s32 v10 = 1;
    mAlwaysInView = v10;
    mDrawOffset.mY = 0;
    mDrawOffset.mX = 0;
    switch (mKindNumber) {
        case PROCESS_KIND_QUAD_GRID_HAZE:
        default:
            mKind = 11;
            SetTextureOffsetCoarse(initWord);
            break;
        case PROCESS_KIND_QUAD_GRID_CLOUD:
            mKind = 10;
            SetTextureOffsetCoarse(initWord);
            break;
        case PROCESS_KIND_QUAD_GRID_SEA_A:
            if (gLinkSessionKind == 0) {
                v10 = 0;
            }
            if (v10 == 0) {
                gTileMapView->ResetBgWaves(slot);
            }
            mKind = 0;
            SetTextureOffsetFine(initWord);
            SetWaveParams(initWord);
            break;
        case PROCESS_KIND_QUAD_GRID_SEA_B:
            mKind = v10;
            SetTextureOffsetFine(initWord);
            SetWaveParams(initWord);
            break;
        case PROCESS_KIND_QUAD_GRID_SNOW_A:
            mKind = 2;
            SetTextureOffsetFine(initWord);
            SetWaveParams(initWord);
            break;
        case PROCESS_KIND_QUAD_GRID_SNOW_B:
            mKind = 3;
            SetTextureOffsetFine(initWord);
            SetWaveParams(initWord);
            break;
        case PROCESS_KIND_QUAD_GRID_SNOW_C:
            mKind = 4;
            SetTextureOffsetFine(initWord);
            SetWaveParams(initWord);
            break;
        case PROCESS_KIND_QUAD_GRID_SPARK_A:
            mKind = 5;
            SetTextureOffsetFine(initWord);
            SetWaveParams(initWord);
            break;
        case PROCESS_KIND_QUAD_GRID_SPARK_B:
            mKind = 6;
            SetTextureOffsetFine(initWord);
            SetWaveParams(initWord);
            break;
        case PROCESS_KIND_QUAD_GRID_SPARK_C:
            mKind = 7;
            SetTextureOffsetFine(initWord);
            SetWaveParams(initWord);
            break;
        case PROCESS_KIND_QUAD_GRID_TREE_A:
            mKind = 8;
            SetTextureOffsetCoarse(initWord);
            SetWaveParams(initWord);
            mDrawOffset.mY = mTextureOffset.mY;
            mDrawOffset.mX = mTextureOffset.mX;
            mTextureOffset.mY = 0;
            mTextureOffset.mX = 0;
            break;
        case PROCESS_KIND_QUAD_GRID_TREE_B:
            mKind = 9;
            SetTextureOffsetCoarse(initWord);
            SetWaveParams(initWord);
            mDrawOffset.mY = mTextureOffset.mY;
            mDrawOffset.mX = mTextureOffset.mX;
            mTextureOffset.mY = 0;
            mTextureOffset.mX = 0;
            break;
        case PROCESS_KIND_QUAD_GRID_TCLOUD_A:
            mKind = 12;
            SetTextureOffsetCoarse(initWord);
            break;
        case PROCESS_KIND_QUAD_GRID_TCLOUD_B:
            mKind = 12;
            SetTextureOffsetCoarse(initWord);
            break;
    }
    u32 createCounter = data_ov000_020cacb0;
    mScrollPerCall.mY = (initWord & 0xf) << 9;
    if (initWord & 0x10000000) {
        s32 m1 = -1;
        mScrollPerCall.mY = mScrollPerCall.mY * m1;
    }
    mScrollPerCall.mX = (initWord & 0xf0) << 5;
    if (initWord & 0x20000000) {
        s32 m2 = -1;
        mScrollPerCall.mX = mScrollPerCall.mX * m2;
    }
    s32 m3 = -1;
    mSlotPosScale.mY = initWord & 0xf00;
    mSlotPosScale.mY = mSlotPosScale.mY + 0x800;
    mSlotPosScale.mY = mSlotPosScale.mY - 0x1000;
    mSlotPosScale.mY = mSlotPosScale.mY * m3;
    mSlotPosScale.mX = (initWord & 0xf000) >> 4;
    mSlotPosScale.mX = mSlotPosScale.mX + 0x800;
    mSlotPosScale.mX = mSlotPosScale.mX - 0x1000;
    mSlotPosScale.mX = mSlotPosScale.mX * m3;
    mQuadWidth = gQuadWidthByKind[mKind];
    mQuadHeight = gQuadHeightByKind[mKind];
    mGridWidth = mQuadWidth * gColumnCountByKind[mKind];
    mGridHeight = mQuadHeight * gRowCountByKind[mKind];
    s32 t1 = gViewLeft[slot];
    mPos.x = MUL_FIXED12_ROUNDED(t1, mSlotPosScale.mX);
    s32 t2 = -gViewTop[slot];
    mPos.y = MUL_FIXED12_ROUNDED(t2, mSlotPosScale.mY);
    mDrawPos.z = 0x3ef000;
    mDrawPos.z = mDrawPos.z - (createCounter << 12);
    mQuadOffset.mX = 0;
    mQuadOffset.mY = 0;
    mScrollPos.mX = 0;
    mScrollPos.mY = 0;
    mTextureCoordEnd.mX = mQuadWidth << 8;
    mTextureCoordEnd.mY = mQuadHeight << 8;
    if (mKind <= 1) {
        s32 v4 = gCurrentSlot;
        data_ov000_020cadac[v4] = 0;
        gSurfaceHeights[v4] = 0;
        mTextureCoordEnd.mX = mTextureCoordEnd.mX << 1;
        mTextureCoordEnd.mY = mTextureCoordEnd.mY << 1;
    }
    u16 v5 = mKind;
    if (v5 == 11 || v5 == 8 || v5 == 9 || (u16) (v5 + 0xfff4) <= 1) {
        mTextureCoordEnd.mX = mTextureCoordEnd.mX >> 1;
    }
    mWaveAngle = (initWord & 0xc0000000) >> 16;
    mWaveOffset = 0;
    mPolygonId = gPolygonIds[createCounter & 3];
    createCounter = createCounter + 1;
    mAlpha = gAlphaByKind[mKind];
    if (mKind >= 10) {
        mAlpha = (initWord & 0x1f00000) >> 20;
    }
    data_ov000_020cacb0 = createCounter;
    s32 v6 = mQuadWidth << 8;
    s32 m4 = -1;
    s32 v7 = gViewLeft[slot] - mPos.x;
    if (v7 < 0) {
        v7 = v7 * m4;
    }
    while (v7 >= v6) {
        ComputePosX();
        v7 = gViewLeft[slot] - mPos.x;
        if (v7 < 0) {
            v7 = v7 * m4;
        }
    }
    s32 v8 = mQuadHeight << 8;
    s32 m5 = -1;
    s32 t4 = gViewTop[slot];
    s32 w1 = t4 + mPos.y;
    s32 v9 = -w1;
    if (v9 < 0) {
        v9 = v9 * m5;
    }
    while (v9 >= v8) {
        ComputePosY();
        t4 = gViewTop[slot];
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
    tableValue = (s64) gViewLeft[slotIndex];
    mPos.x = (s32) (tableValue * mSlotPosScale.mX + 0x800 >> 12);
    s32 quadSize = quadWidth << 8;
    s32 distance = gViewLeft[slotIndex] - (mPos.x + mQuadOffset.mX);
    if (distance >= quadSize) {
        mQuadOffset.mX += quadSize;
    } else if (distance <= -quadSize) {
        mQuadOffset.mX -= quadSize;
    }
    mPos.x = mPos.x + mQuadOffset.mX;
    mDrawPos.x = mPos.x - quadSize;
}

void ScrollingQuadGrid::ComputePosY() {
    s32 slotIndex = (s8) gCurrentSlot;
    s32 quadHeight = mQuadHeight;
    s32 tableValue;
    tableValue = gViewTop[slotIndex];
    mPos.y = (s32) (-tableValue * (s64) mSlotPosScale.mY + 0x800 >> 12);
    s32 quadSize = quadHeight << 8;
    s32 distance = -(gViewTop[slotIndex] + (mPos.y + mQuadOffset.mY));
    if (distance >= quadSize) {
        mQuadOffset.mY += quadSize;
    } else if (distance <= -quadSize) {
        mQuadOffset.mY -= quadSize;
    }
    mPos.y = mPos.y + mQuadOffset.mY;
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
    mScrollPos.mX = mScrollPos.mX + mScrollPerCall.mX;
    s32 v1 = mQuadWidth << 8;
    u16 v2 = mKind;
    if (v2 <= 1) {
        v1 = v1 << 1;
    }
    if (v2 == 11 || v2 == 8 || v2 == 9 || (u16) (v2 + 0xfff4) <= 1) {
        v1 = v1 >> 1;
    }
    if (mScrollPos.mX >= v1) {
        mScrollPos.mX -= v1;
    }
    if (mScrollPos.mX <= -v1) {
        mScrollPos.mX += v1;
    }
    mScrollPos.mY = mScrollPos.mY - mScrollPerCall.mY;
    s32 v3 = mQuadHeight << 8;
    if (mKind <= 1) {
        v3 = v3 << 1;
    }
    if (mScrollPos.mY <= v3) {
        mScrollPos.mY += v3;
    }
    if (mScrollPos.mY >= -v3) {
        mScrollPos.mY -= v3;
    }
    (this->*gWaveAdvanceFuncs[mKind])();
    if (mKind <= 1) {
        mTextureCoordEnd.mX = mScrollPos.mX + (mQuadWidth << 9);
        mTextureCoordEnd.mY = mScrollPos.mY + (mQuadHeight << 9);
        return;
    }
    u16 v4 = mKind;
    if (v4 == 11 || v4 == 8 || v4 == 9 || (u16) (v4 + 0xfff4) <= 1) {
        mTextureCoordEnd.mX = mScrollPos.mX + (mQuadWidth << 7);
    } else {
        mTextureCoordEnd.mX = mScrollPos.mX + (mQuadWidth << 8);
    }
    mTextureCoordEnd.mY = mScrollPos.mY + (mQuadHeight << 8);
}

BOOL ScrollingQuadGrid::AdvanceNormalState() {
    if (mKind <= 1) {
        s32 v1 = gCurrentSlot;
        data_ov000_020cadac[v1] = 0;
        gSurfaceHeights[v1] = 0;
    }
    return 1;
}

s32 ScrollingQuadGrid::DrawObject() {
    Vector v1;
    ComputePosX();
    ComputePosY();
    v1.x = mDrawPos.x;
    v1.y = mDrawPos.y;
    if ((u8) (gCourseTables[0]->mBits & 0x20)) {
        if (data_02085aa8 >= 0x100000) {
            CallWrapPositionFunc(&v1, 0, 1);
        }
    }
    if ((!(u8) (gExecuteBlockedMask & 4) && gMenuOpen == 0) ||
        (u8) (data_ov000_020ca880 & COURSE_START_BANNER_ACTIVE)) {
        AdvanceScroll();
    }
    G3_LoadMtx43(&gViewMatrix);
    s32 v2 = v1.x + mDrawOffset.mX;
    s32 v3 = mDrawPos.z;
    s32 v4 = v1.y + mDrawOffset.mY;
    reg_G3_MTX_TRANS = v2;
    reg_G3_MTX_TRANS = v4;
    reg_G3_MTX_TRANS = v3;
    reg_G3_MTX_SCALE = 0x100000;
    reg_G3_MTX_SCALE = 0x100000;
    reg_G3_MTX_SCALE = 0x100000;
    reg_G3_DIF_AMB = 0xffff;
    reg_G3_SPE_EMI = 0;
    reg_G3_POLYGON_ATTR = (mAlpha << 16) | ((mPolygonId << 24) | 0x8080);
    for (s16 y = 0; y < mGridHeight; y = y + mQuadHeight) {
        for (s16 x = 0; x < mGridWidth; x = x + mQuadWidth) {
            s16 x1 = x + mQuadWidth;
            s16 y1 = y + mQuadHeight;
            reg_G3_TEXIMAGE_PARAM = mTexImageParam;
            reg_G3_TEXPLTT_BASE = mTexPlttBase;
            reg_G3_BEGIN_VTXS = 1;
            reg_G3_TEXCOORD = (u16) ((s16) ((mWaveOffset + (mScrollPos.mX + mTextureOffset.mX)) >> 8)) |
                              ((u16) ((s16) ((mScrollPos.mY + mTextureOffset.mY) >> 8)) << 16);
            reg_G3_VTX_10 = ((x >> 6) & 0x3ff) | (((y1 >> 6) & 0x3ff) << 10);
            reg_G3_TEXCOORD = (u16) ((s16) ((mWaveOffset + (mScrollPos.mX + mTextureOffset.mX)) >> 8)) |
                              ((u16) ((s16) ((mTextureCoordEnd.mY + mTextureOffset.mY) >> 8)) << 16);
            reg_G3_VTX_XY = (u16) x | ((u16) y << 16);
            reg_G3_TEXCOORD = (u16) ((s16) ((mWaveOffset + (mTextureCoordEnd.mX + mTextureOffset.mX)) >> 8)) |
                              ((u16) ((s16) ((mTextureCoordEnd.mY + mTextureOffset.mY) >> 8)) << 16);
            reg_G3_VTX_XY = (u16) x1 | ((u16) y << 16);
            reg_G3_TEXCOORD = (u16) ((s16) ((mWaveOffset + (mTextureCoordEnd.mX + mTextureOffset.mX)) >> 8)) |
                              ((u16) ((s16) ((mScrollPos.mY + mTextureOffset.mY) >> 8)) << 16);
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
