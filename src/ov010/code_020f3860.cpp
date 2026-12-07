#include "ov010/code_020f3860.h"
#include "autoload_3/data_02085b10.h"
#include "main/code_02025a44.h"
#include "ov010/code_020f51f0.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02009560.h"
#include "ov000/code_020adc74.h"
#include "ov000/code_020af0cc.h"
#include "ov010/code_020d9fe4.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_0205a340.h"
#include "code_01ff9010.h"
#include "code_01ffc968.h"

const Unk02121ec0 gTextureSourceTable[142] = {
    {0xc70406f9, 4, 0},
    {0xc70406f9, 5, 0},
    {0xc70406f9, 0xa, 0},
    {0xc70406f9, 0xb, 0},
    {0xc70406f9, 0xc, 0},
    {0xc70406f9, 0xd, 0},
    {0xc70406f9, 0xe, 0},
    {0xc70406f9, 0xf, 0},
    {0xc70406f9, 0x10, 0},
    {0xc70406f9, 0x11, 0},
    {0xc70406f9, 0x12, 0},
    {0xc70406f9, 0x13, 0},
    {0xc70406f9, 0x14, 0},
    {0xc70406f9, 0x15, 0},
    {0xc70406f9, 0x16, 0},
    {0xc70406f9, 0x17, 0},
    {0xc70406f9, 0x18, 0},
    {0xc70406f9, 0x19, 0},
    {0xc70406f9, 0x1a, 0},
    {0xc70406f9, 0x1b, 0},
    {0xc70406f9, 0, 0},
    {0xc70406f9, 2, 0},
    {0xc70406f9, 1, 0},
    {0xc70406f9, 3, 0},
    {0xc70406f9, 6, 0},
    {0xc70406f9, 7, 0},
    {0xc70406f9, 8, 0},
    {0xc70406f9, 9, 0},
    {0xc70406f9, 4, 0x20},
    {0xc70406f9, 5, 0x20},
    {0xc70406f9, 0x12, 0x20},
    {0xc70406f9, 0x13, 0x20},
    {0xc70406f9, 0x14, 0x20},
    {0xc70406f9, 0x15, 0x20},
    {0xc70406f9, 0x16, 0x20},
    {0xc70406f9, 0x17, 0x20},
    {0xc70406f9, 0x18, 0x20},
    {0xc70406f9, 0x19, 0x20},
    {0xc70406f9, 0x1a, 0x20},
    {0xc70406f9, 0x1b, 0x20},
    {0xc70406f9, 0, 0x20},
    {0xc70406f9, 2, 0x20},
    {0xc70406f9, 1, 0x20},
    {0xc70406f9, 3, 0x20},
    {0xc70406f9, 6, 0x20},
    {0xc70406f9, 7, 0x20},
    {0xc70406f9, 8, 0x20},
    {0xc70406f9, 9, 0x20},
    {0xc70406f9, 4, 0x40},
    {0xc70406f9, 5, 0x40},
    {0xc70406f9, 0x12, 0x40},
    {0xc70406f9, 0x13, 0x40},
    {0xc70406f9, 0x14, 0x40},
    {0xc70406f9, 0x15, 0x40},
    {0xc70406f9, 0x16, 0x40},
    {0xc70406f9, 0x17, 0x40},
    {0xc70406f9, 0x18, 0x40},
    {0xc70406f9, 0x19, 0x40},
    {0xc70406f9, 0x1a, 0x40},
    {0xc70406f9, 0x1b, 0x40},
    {0xc70406f9, 0, 0x40},
    {0xc70406f9, 2, 0x40},
    {0xc70406f9, 1, 0x40},
    {0xc70406f9, 3, 0x40},
    {0xc70406f9, 6, 0x40},
    {0xc70406f9, 7, 0x40},
    {0xc70406f9, 8, 0x40},
    {0xc70406f9, 9, 0x40},
    {0x726, 0, 0},
    {0x72f, 0, 0},
    {0x730, 0, 0},
    {0x731, 0, 0},
    {0x732, 0, 0},
    {0x733, 0, 0},
    {0x734, 0, 0},
    {0x735, 0, 0},
    {0x736, 0, 0},
    {0x727, 0, 0},
    {0x728, 0, 0},
    {0x729, 0, 0},
    {0x72a, 0, 0},
    {0x72b, 0, 0},
    {0x72c, 0, 0},
    {0x72d, 0, 0},
    {0x72e, 0, 0},
    {0x6f5, 0, 0},
    {0x6f6, 0, 0},
    {0x6f7, 0, 0},
    {0x6f8, 0, 0},
    {0x707, 0, 0},
    {0x708, 0, 0},
    {0x709, 0, 0},
    {0x70a, 0, 0},
    {0x70b, 0, 0},
    {0x70c, 0, 0},
    {0x70d, 0, 0},
    {0x70e, 0, 0},
    {0x700, 0, 0},
    {0x6fd, 0, 0},
    {0x703, 0, 0},
    {0x6fe, 0, 0},
    {0x6fb, 0, 0},
    {0x701, 0, 0},
    {0x6ff, 0, 0},
    {0x6fc, 0, 0},
    {0x702, 0, 0},
    {0x704, 0, 0},
    {0x704, 1, 0},
    {0x704, 2, 0},
    {0x704, 3, 0},
    {0x704, 4, 0},
    {0x704, 5, 0},
    {0x704, 6, 0},
    {0x704, 7, 0},
    {0x704, 8, 0},
    {0x704, 9, 0},
    {0x704, 0xa, 0},
    {0x704, 0xb, 0},
    {0x705, 0, 0},
    {0x706, 1, 0},
    {0x706, 0, 0},
    {0x70f, 0, 0},
    {0x710, 0, 0},
    {0x71d, 0, 0},
    {0x71e, 0, 0},
    {0x71f, 0, 0},
    {0x720, 0, 0},
    {0x721, 0, 0},
    {0x722, 0, 0},
    {0x723, 0, 0},
    {0x711, 0, 0},
    {0x715, 0, 0},
    {0x716, 0, 0},
    {0x717, 0, 0},
    {0x718, 0, 0},
    {0x719, 0, 0},
    {0x71a, 0, 0},
    {0x71b, 0, 0},
    {0x71c, 0, 0},
    {0x712, 0, 0},
    {0x713, 0, 0},
    {0x714, 0, 0},
};

UnkStruct_020f46f4::UnkStruct_020f46f4() {}

UnkStruct_020f46f4::~UnkStruct_020f46f4() {}

void LoadTextureParamTable(void *a) {
    Unk0212a86c *tableRecord = gTextureParamTable;
    const Unk02121ec0 *sourceRow = gTextureSourceTable;
    BOOL limited = data_02085a84 != 0;
    const Unk02121ec0 *rowsEnd = sourceRow + (limited ? 0x44 : 0x8e);
    do {
        Unk02022cb4 *file = func_02009c64(sourceRow->mFileId, 0);
        if (file != 0) {
            NNSG3dResTex *texture = NNS_G3dGetTex((NNSG3dResFileHeader *) file);
            if (texture != 0) {
                func_02019afc(texture, sourceRow->mTextureIndex, &tableRecord->mTexImageParam);
                func_02019a88(texture, 0, &tableRecord->mTexPlttBase);
            }
        }
        sourceRow++;
        tableRecord++;
    } while (sourceRow < rowsEnd);
}

s32 func_ov010_020f4658(void *a) {
    return 1;
}

void InitTextureParamTable(UnkStruct_020f46f4 *owner) {
    TextureParams *ownRecord = &owner->mUnk_9a4[1];
    TextureParams *ownRecordsEnd = &owner->mUnk_9a4[143];
    Unk0212a86c *tableRecord = gTextureParamTable;
    const Unk02121ec0 *sourceRow = gTextureSourceTable;
    for (; ownRecord < ownRecordsEnd; ownRecord++) {
        ownRecord->mTexImageParam = tableRecord->mTexImageParam;
        ownRecord->mTexPlttBase = tableRecord->mTexPlttBase + sourceRow->mPlttBaseOffset;
        tableRecord++;
        sourceRow++;
    }
}

void FillQuadGridWithEntry(UnkStruct_020f46f4 *owner, s32 entryHandle) {
    if (entryHandle != 0) {
        entryHandle = (s32) owner->mUnk_9a4 + entryHandle * 8;
        FillQuadGrid(owner->mUnk_004, entryHandle);
    } else {
        FillQuadGrid(owner->mUnk_004, 0);
    }
}

void InitQuadGrid(UnkStruct_020f46f4 *owner) {
    InitTextureParamTable(owner);
    FillQuadGridWithEntry(owner, 0);
}

void FlushAndDrawQuadGrid(UnkStruct_020f46f4 *owner, void *pos, void *c, u32 alpha, u16 e) {
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    DrawQuadGrid(&owner->mUnk_004[0][0], (UnkStruct_02039208 *) pos, (s32) c, alpha, e);
}

static inline s32 func_ov010_020f40d0_inline(UnkStruct_020391e8 *e) {
    return *((volatile s32 *) (&e->mUnk_04));
}

s32 FillQuadGrid(void *grid, s32 value) {
    s32 *cell;
    for (cell = (s32 *) grid; cell < (s32 *) ((u8 *) grid + 0x9a0); cell++) {
        *cell = value;
    }
    return value;
}

void DrawQuadGrid(TextureParams **cells, UnkStruct_02039208 *pos, s32 c, u32 alpha, u16 e) {
    s16 rowVertical;
    s16 columnX;
    s32 translateDepth = pos->z;
    s32 translateVertical = pos->y;
    s32 translateHorizontal = pos->x;
    s32 nextRowY;
    reg_G3_MTX_TRANS = translateHorizontal;
    reg_G3_MTX_TRANS = translateVertical;
    reg_G3_MTX_TRANS = translateDepth;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = 0x40000;
    SetDifAmbAndSpeEmi();
    reg_G3_POLYGON_ATTR = alpha << 16 | 0x80;
    ResetTextureMatrix();
    for (rowVertical = 0; rowVertical < 0x5800; rowVertical += 0x400) {
        for (columnX = 0; columnX < 0x7000; columnX += 0x400) {
            if (*cells != 0) {
                SetTexImageParamAndPlttBase(*cells);
                reg_G3_BEGIN_VTXS = 1;
                reg_G3_TEXCOORD = 0;
                nextRowY = rowVertical + 0x400;
                reg_G3_VTX_16 = (u16) columnX | (u16) ((s16) nextRowY) << 16;
                reg_G3_VTX_16 = 0;
                reg_G3_TEXCOORD = 0x1000000;
                reg_G3_VTX_XY = (u16) rowVertical << 16 | (u16) columnX;
                reg_G3_TEXCOORD = 0x01000100;
                reg_G3_VTX_XY = (u16) rowVertical << 16 | (u16) ((s16) (columnX + 0x400));
                reg_G3_TEXCOORD = 0x100;
                reg_G3_VTX_XY = (u16) ((s16) (columnX + 0x400)) | (u16) ((s16) nextRowY) << 16;
                reg_G3_END_VTXS = 0;
            }
            cells++;
        }
    }
}

void TileFollower::ReverseSpeed() {
    mSpeed = -mSpeed;
    mReversed ^= 1;
}

void TileFollower::ClearBlockOffsets() {
    UnkStruct_020030d8 *offset = mBlockOffsets;
    UnkStruct_020030d8 *offsetsEnd = &mBlockOffsets[3];
    do {
        offset->mUnk_04 = 0;
        offset->mUnk_08 = 0;
        offset++;
    } while (offset < offsetsEnd);
}

BOOL TileFollower::TryReverseOnBlock() {
    UnkStruct_020030d8 *offset = mBlockOffsets;
    UnkStruct_020030d8 *offsetsEnd = &mBlockOffsets[3];
    do {
        UnkStruct_020391e8 probePos;
        probePos.mUnk_04 = mPos.mUnk_04;
        probePos.mUnk_08 = mPos.mUnk_08;
        probePos.mUnk_04 += offset->mUnk_04;
        probePos.mUnk_08 += offset->mUnk_08;
        probePos.mUnk_08 += 0x10000;
        probePos.mUnk_08 &= -0x10000;
        if (GetTileValueAtFixedPos(probePos.mUnk_04, probePos.mUnk_08) == 0x22) {
            if (mNoReverseOnBlock == 0) {
                ReverseSpeed();
            }
            mBlockedFlags |= 1;
            return 1;
        }
        offset++;
    } while (offset < offsetsEnd);
    return 0;
}

BOOL TileFollower::TryGetCrossingOnSlopeLine(s32 lineSlope, s32 xLimit, UnkStruct_020391e8 *prevPos,
                                             UnkStruct_020391e8 *pos, UnkStruct_020391e8 *outPoint) {
    UnkStruct_020391e8 crossing;
    UnkStruct_020391e8 delta = ComputePairDifference(pos, &prevPos->mUnk_04);
    s32 posHorizontal;
    if (delta.mUnk_04 != 0) {
        s32 stepSlope = FX_Div(delta.mUnk_08, delta.mUnk_04);
        s32 stepIntercept = pos->mUnk_08 - (s32) ((s64) stepSlope * pos->mUnk_04 + 0x800 >> 12);
        s32 slopeDifference = lineSlope - stepSlope;
        if (slopeDifference != 0) {
            s32 crossingX = FX_Div(stepIntercept, slopeDifference);
            crossing.mUnk_04 = crossingX;
            crossing.mUnk_08 = (s32) ((s64) lineSlope * crossingX + 0x800 >> 12);
        } else {
            if (stepIntercept != 0) {
                return 0;
            }
            crossing.mUnk_04 = func_ov010_020f40d0_inline(pos);
            crossing.mUnk_08 = pos->mUnk_08;
        }
        if ((u32) crossing.mUnk_04 < (u32) xLimit) {
            s32 lowHorizontal;
            s32 highHorizontal;
            if (pos->mUnk_04 < prevPos->mUnk_04) {
                lowHorizontal = pos->mUnk_04;
                highHorizontal = prevPos->mUnk_04;
            } else {
                lowHorizontal = prevPos->mUnk_04;
                highHorizontal = pos->mUnk_04;
            }
            if (crossing.mUnk_04 >= lowHorizontal && crossing.mUnk_04 <= highHorizontal) {
                outPoint->mUnk_04 = ((UnkStruct_020391e8 *) (&crossing))->mUnk_04;
                outPoint->mUnk_08 = ((UnkStruct_020391e8 *) (&crossing))->mUnk_08;
                return 1;
            }
        }
    } else if ((u32) pos->mUnk_04 < (u32) xLimit) {
        posHorizontal = pos->mUnk_04;
        crossing.mUnk_04 = posHorizontal;
        crossing.mUnk_08 = (s32) ((s64) lineSlope * posHorizontal + 0x800 >> 12);
        s32 lowY;
        s32 highY;
        if (pos->mUnk_08 < prevPos->mUnk_08) {
            lowY = pos->mUnk_08;
            highY = prevPos->mUnk_08;
        } else {
            lowY = prevPos->mUnk_08;
            highY = pos->mUnk_08;
        }
        if (crossing.mUnk_08 >= lowY && crossing.mUnk_08 <= highY) {
            outPoint->mUnk_04 = crossing.mUnk_04;
            outPoint->mUnk_08 = crossing.mUnk_08;
            return 1;
        }
    }
    return 0;
}

BOOL TileFollower::TryGetCrossingYAtZeroX(s32 limit, UnkStruct_020391e8 *prevPos, UnkStruct_020391e8 *pos,
                                          s32 *crossingY) {
    s32 prevX = prevPos->mUnk_04;
    if (prevX != 0 && pos->mUnk_04 != 0 && (prevX ^ pos->mUnk_04) >= 0) {
        return 0;
    }
    UnkStruct_020391e8 delta = ComputePairDifference(pos, &prevPos->mUnk_04);
    if (delta.mUnk_04 != 0) {
        s32 slope = FX_Div(delta.mUnk_08, delta.mUnk_04);
        s32 interceptY = pos->mUnk_08 - MUL_FIXED12_ROUNDED(slope, pos->mUnk_04);
        if ((u32) interceptY < (u32) limit) {
            s32 lowY;
            s32 highY;
            if (pos->mUnk_08 < prevPos->mUnk_08) {
                lowY = pos->mUnk_08;
                highY = prevPos->mUnk_08;
            } else {
                lowY = prevPos->mUnk_08;
                highY = pos->mUnk_08;
            }
            if (interceptY >= lowY && interceptY <= highY) {
                *crossingY = interceptY;
                return 1;
            }
        }
    } else if (pos->mUnk_04 == 0) {
        if ((u32) pos->mUnk_08 < (u32) limit) {
            *crossingY = pos->mUnk_08;
            return 1;
        }
    }
    return 0;
}

BOOL TileFollower::DoesMotionCrossCircle(s32 radiusSquared, UnkStruct_020391e8 *prevPos, UnkStruct_020391e8 *pos) {
    s32 newSide = MUL_FIXED12_ROUNDED(pos->mUnk_04, pos->mUnk_04);
    newSide += MUL_FIXED12_ROUNDED(pos->mUnk_08, pos->mUnk_08);
    newSide -= radiusSquared;
    if (newSide == 0) {
        return 1;
    }
    s32 oldSide = MUL_FIXED12_ROUNDED(prevPos->mUnk_04, prevPos->mUnk_04);
    oldSide += MUL_FIXED12_ROUNDED(prevPos->mUnk_08, prevPos->mUnk_08);
    oldSide -= radiusSquared;
    if ((newSide ^ oldSide) < 0) {
        return 1;
    }
    return 0;
}

BOOL TileFollower::TryStartDiagonalRise(UnkStruct_020391e8 *tilePos, UnkStruct_020391e8 *prevPos,
                                        UnkStruct_020391e8 *pos) {
    tilePos->mUnk_08 -= 0x10000;
    prevPos->mUnk_04 -= tilePos->mUnk_04;
    prevPos->mUnk_08 -= tilePos->mUnk_08;
    pos->mUnk_04 -= tilePos->mUnk_04;
    pos->mUnk_08 -= tilePos->mUnk_08;
    UnkStruct_020391e8 hitPos;
    BOOL hit;
    {
        UnkStruct_020391e8 relPrevPos;
        relPrevPos.mUnk_04 = prevPos->mUnk_04;
        relPrevPos.mUnk_08 = prevPos->mUnk_08;
        UnkStruct_020391e8 relPos;
        relPos.mUnk_04 = pos->mUnk_04;
        relPos.mUnk_08 = pos->mUnk_08;
        hit = TryGetCrossingOnSlopeLine(0x1000, 0x10000, &relPrevPos, &relPos, &hitPos);
    }
    if (hit) {
        hitPos.mUnk_04 += tilePos->mUnk_04;
        hitPos.mUnk_08 += tilePos->mUnk_08;
        hitPos.mUnk_08 = tilePos->mUnk_08;
        mPos.mUnk_04 = hitPos.mUnk_04;
        mPos.mUnk_08 = hitPos.mUnk_08;
        StartDiagonalRise();
    }
    return hit;
}

BOOL TileFollower::TryStartDiagonalLower(UnkStruct_020391e8 *tilePos, UnkStruct_020391e8 *prevPos,
                                         UnkStruct_020391e8 *pos) {
    prevPos->mUnk_04 -= tilePos->mUnk_04;
    prevPos->mUnk_08 -= tilePos->mUnk_08;
    pos->mUnk_04 -= tilePos->mUnk_04;
    pos->mUnk_08 -= tilePos->mUnk_08;
    UnkStruct_020391e8 hitPos;
    BOOL hit;
    {
        UnkStruct_020391e8 relPrevPos;
        relPrevPos.mUnk_04 = prevPos->mUnk_04;
        relPrevPos.mUnk_08 = prevPos->mUnk_08;
        UnkStruct_020391e8 relPos;
        relPos.mUnk_04 = pos->mUnk_04;
        relPos.mUnk_08 = pos->mUnk_08;
        hit = TryGetCrossingOnSlopeLine(-0x1000, 0x10000, &relPrevPos, &relPos, &hitPos);
    }
    if (hit) {
        hitPos.mUnk_04 += tilePos->mUnk_04;
        hitPos.mUnk_08 += tilePos->mUnk_08;
        hitPos.mUnk_08 = tilePos->mUnk_08;
        hitPos.mUnk_08 -= 0x10000;
        mPos.mUnk_04 = hitPos.mUnk_04;
        mPos.mUnk_08 = hitPos.mUnk_08;
        StartDiagonalLower();
    }
    return hit;
}

BOOL TileFollower::func_ov010_020f3bf4(UnkStruct_020391e8 *tilePos, UnkStruct_020391e8 *prevPos,
                                       UnkStruct_020391e8 *pos) {
    tilePos->mUnk_08 -= 0x10000;
    prevPos->mUnk_04 -= tilePos->mUnk_04;
    prevPos->mUnk_08 -= tilePos->mUnk_08;
    pos->mUnk_04 -= tilePos->mUnk_04;
    pos->mUnk_08 -= tilePos->mUnk_08;
    UnkStruct_020391e8 hitPos;
    BOOL hit;
    {
        UnkStruct_020391e8 relPrevPos;
        relPrevPos.mUnk_04 = prevPos->mUnk_04;
        relPrevPos.mUnk_08 = prevPos->mUnk_08;
        UnkStruct_020391e8 relPos;
        relPos.mUnk_04 = pos->mUnk_04;
        relPos.mUnk_08 = pos->mUnk_08;
        hit = TryGetCrossingOnSlopeLine(0, 0x10000, &relPrevPos, &relPos, &hitPos);
    }
    if (hit) {
        hitPos.mUnk_04 += tilePos->mUnk_04;
        hitPos.mUnk_08 += tilePos->mUnk_08;
        hitPos.mUnk_08 = tilePos->mUnk_08;
        mPos.mUnk_04 = hitPos.mUnk_04;
        mPos.mUnk_08 = hitPos.mUnk_08;
        func_ov010_020f1130();
    }
    return hit;
}

BOOL TileFollower::func_ov010_020f3ab4(UnkStruct_020391e8 *tilePos, UnkStruct_020391e8 *prevPos,
                                       UnkStruct_020391e8 *pos) {
    tilePos->mUnk_04 += 0x10000;
    tilePos->mUnk_08 -= 0x10000;
    prevPos->mUnk_04 -= tilePos->mUnk_04;
    prevPos->mUnk_08 -= tilePos->mUnk_08;
    pos->mUnk_04 -= tilePos->mUnk_04;
    pos->mUnk_08 -= tilePos->mUnk_08;
    UnkStruct_020391e8 hitPos;
    BOOL hit;
    {
        UnkStruct_020391e8 relPrevPos;
        relPrevPos.mUnk_04 = prevPos->mUnk_04;
        relPrevPos.mUnk_08 = prevPos->mUnk_08;
        UnkStruct_020391e8 relPos;
        relPos.mUnk_04 = pos->mUnk_04;
        relPos.mUnk_08 = pos->mUnk_08;
        hit = TryGetCrossingYAtZeroX(0x10000, &relPrevPos, &relPos, &hitPos.mUnk_08);
    }
    if (hit) {
        hitPos.mUnk_04 = tilePos->mUnk_04;
        hitPos.mUnk_08 += tilePos->mUnk_08;
        mPos.mUnk_04 = hitPos.mUnk_04;
        mPos.mUnk_08 = hitPos.mUnk_08;
        if (mVelocity.mUnk_08 < 0) {
            if (mSpeed > 0) {
                ReverseSpeed();
            }
        } else {
            if (mSpeed < 0) {
                ReverseSpeed();
            }
        }
        func_ov010_020f1168();
    }
    return hit;
}

BOOL TileFollower::func_ov010_020f39a0(UnkStruct_020391e8 *tilePos, UnkStruct_020391e8 *prevPos,
                                       UnkStruct_020391e8 *pos) {
    tilePos->mUnk_08 -= 0x10000;
    prevPos->mUnk_04 -= tilePos->mUnk_04;
    prevPos->mUnk_08 -= tilePos->mUnk_08;
    pos->mUnk_04 -= tilePos->mUnk_04;
    pos->mUnk_08 -= tilePos->mUnk_08;
    UnkStruct_020391e8 hitPos;
    BOOL hit;
    {
        UnkStruct_020391e8 relPrevPos;
        relPrevPos.mUnk_04 = prevPos->mUnk_04;
        relPrevPos.mUnk_08 = prevPos->mUnk_08;
        UnkStruct_020391e8 relPos;
        relPos.mUnk_04 = pos->mUnk_04;
        relPos.mUnk_08 = pos->mUnk_08;
        hit = TryGetCrossingOnSlopeLine(0, 0x10000, &relPrevPos, &relPos, &hitPos);
    }
    if (hit) {
        hitPos.mUnk_04 += tilePos->mUnk_04;
        hitPos.mUnk_08 += tilePos->mUnk_08;
        hitPos.mUnk_08 = tilePos->mUnk_08;
        mPos.mUnk_04 = hitPos.mUnk_04;
        mPos.mUnk_08 = hitPos.mUnk_08;
        func_ov010_020f10f8();
    }
    return hit;
}

BOOL TileFollower::func_ov010_020f3860(UnkStruct_020391e8 *tilePos, UnkStruct_020391e8 *prevPos,
                                       UnkStruct_020391e8 *pos) {
    tilePos->mUnk_04 += 0x10000;
    tilePos->mUnk_08 -= 0x10000;
    prevPos->mUnk_04 -= tilePos->mUnk_04;
    prevPos->mUnk_08 -= tilePos->mUnk_08;
    pos->mUnk_04 -= tilePos->mUnk_04;
    pos->mUnk_08 -= tilePos->mUnk_08;
    UnkStruct_020391e8 hitPos;
    BOOL hit;
    {
        UnkStruct_020391e8 relPrevPos;
        relPrevPos.mUnk_04 = prevPos->mUnk_04;
        relPrevPos.mUnk_08 = prevPos->mUnk_08;
        UnkStruct_020391e8 relPos;
        relPos.mUnk_04 = pos->mUnk_04;
        relPos.mUnk_08 = pos->mUnk_08;
        hit = TryGetCrossingYAtZeroX(0x10000, &relPrevPos, &relPos, &hitPos.mUnk_08);
    }
    if (hit) {
        hitPos.mUnk_04 = tilePos->mUnk_04;
        hitPos.mUnk_08 += tilePos->mUnk_08;
        mPos.mUnk_04 = hitPos.mUnk_04;
        mPos.mUnk_08 = hitPos.mUnk_08;
        if (mVelocity.mUnk_08 < 0) {
            if (mSpeed > 0) {
                ReverseSpeed();
            }
        } else {
            if (mSpeed < 0) {
                ReverseSpeed();
            }
        }
        func_ov010_020f10c0();
    }
    return hit;
}

Unk0212a86c gTextureParamTable[142];
