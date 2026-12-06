#include "ov010/code_020f51f0.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_02085b10.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020af0cc.h"
#include "ov010/code_020d9fe4.h"
#include "ov010/code_020e6320.h"
#include "ov010/code_020f3860.h"
#include "ov010/code_020f5134.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_02055adc.h"
#include "code_0205a340.h"
#include "code_02062a8c.h"
#include "code_01ff9010.h"
#include "code_01ffc968.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL UnkStruct_021270c8::AdvanceMoveAndShorten(s32 handlerArg) {
    s32 distance;
    if (mCurrentFuncStep == 0) {
        mOffsetTileCount = 1;
        mShortenAmount = 1;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep == -1) {
        mBounds.func_ov000_020ab350();
    } else {
        switch (mDirection) {
            case 0:
                distance = mUnk_5c.x - mHomePos.x;
                break;
            case 1:
                distance = mHomePos.x - mUnk_5c.x;
                break;
            case 2:
                distance = mHomePos.y - mUnk_5c.y;
                break;
            case 3:
                distance = mUnk_5c.y - mHomePos.y;
                break;
        }
        if (distance >= (mOffsetTileCount << 15)) {
            if ((u8) (mBounds.mUnk_6a & 1) == 0) {
                u8 remainingLength = mLengthInTiles - mOffsetTileCount;
                switch (mDirection) {
                    case 0:
                        func_ov000_020a4970(mInitialPos.x + (mOffsetTileCount << 16), mInitialPos.y, remainingLength,
                                            mKind, mSetIndex);
                        break;
                    case 1:
                        func_ov000_020a4970(mInitialPos.x - (mOffsetTileCount << 16), mInitialPos.y, remainingLength,
                                            mKind, mSetIndex);
                        break;
                    case 2:
                        func_ov000_020a4970(mInitialPos.x, mInitialPos.y - (mOffsetTileCount << 16), remainingLength,
                                            mKind, mSetIndex);
                        break;
                    case 3:
                        func_ov000_020a4970(mInitialPos.x, mInitialPos.y + (mOffsetTileCount << 16), remainingLength,
                                            mKind, mSetIndex);
                        break;
                }
                func_ov000_02099884(1);
            } else {
                mOffsetTileCount = mOffsetTileCount + 1;
                if (mSplitTileCount <= mOffsetTileCount) {
                    func_ov000_020a4970(mInitialPos.x, mInitialPos.y - (mSplitTileCount << 16),
                                        (u8) (mLengthInTiles - mSplitTileCount), mKind, mSetIndex);
                    func_ov000_02099884(1);
                }
            }
        } else {
            if ((u8) (mBounds.mUnk_6a & 1) == 0) {
                switch (mDirection) {
                    case 0:
                        mUnk_5c.x += 0x1000;
                        break;
                    case 1:
                        mUnk_5c.x -= 0x1000;
                        break;
                    case 2:
                        mUnk_5c.y -= 0x1000;
                        break;
                    case 3:
                        mUnk_5c.y += 0x1000;
                        break;
                }
                if (mDirection < 2) {
                    mShortenAmount = mShortenAmount + 1;
                    mPartQuadBar.mLength = (mLengthInTiles << 16) - (mShortenAmount << 12);
                } else {
                    mShortenAmount = mHomePos.y - mUnk_5c.y;
                    mPartQuadBar.mLength = (mLengthInTiles << 16) - mShortenAmount;
                }
            }
        }
        mBounds.func_ov000_020ab2cc();
    }
    return 1;
}

BOOL UnkStruct_021270c8::AdvanceEndTimerAlternateOffset(s32 handlerArg) {
    if (mCurrentFuncStep == 0) {
        mUnk_120.func_ov000_020a47a0(this, &data_ov010_02122568, 0);
        mEndTimer = 0xb4;
        func_02012398(0x89, &mUnk_5c);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep == -1) {
        mUnk_120.func_ov000_020a4658();
    } else {
        mEndTimer = mEndTimer - 1;
        if (mEndTimer == 0) {
            func_ov000_020a4970(mInitialPos.x, mInitialPos.y, (u8) mLengthInTiles, mKind, mSetIndex);
            mUnk_5c.x = mHomePos.x;
            func_ov000_02099884(1);
        } else if ((mEndTimer & 2) != 0) {
            mDrawOffsetX = 0x2000;
        } else {
            mDrawOffsetX = -0x2000;
        }
    }
    return 1;
}

BOOL UnkStruct_021270c8::AdvanceRotateAndAccelerate(s32 handlerArg) {
    if (mCurrentFuncStep == 0) {
        mUnk_cc.y = 0x6000;
        mAcceleration.y = 0x400;
        if (mDirection == 0) {
            mUnk_cc.x = 0x7000;
            mAcceleration.x = -0x100;
        } else {
            mUnk_cc.x = -0x7000;
            mAcceleration.x = 0x100;
        }
        if (mSlotIndex <= 1) {
            func_02020300(mSlotIndex, 100);
        }
        UnkStruct_02039208 transientPos(mInitialPos);
        transientPos.x += 0x10000;
        s32 heightOffset = mLengthInTiles;
        if ((heightOffset & 1) == 0) {
            heightOffset = heightOffset << 16;
        } else {
            heightOffset = (heightOffset << 16) + 0x8000;
        }
        if (mKind != 1 && mKind != 26) {
            transientPos.y -= heightOffset;
        }
        AddTransientToPool(21, &transientPos, 0, mDirection, mSlotIndex, mHalfTileBit | mSetIndex);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if (mKind == 1 || mKind == 26) {
            if (mDirection == 0) {
                mUnk_9c.mUnk_08 += 0x800;
            } else {
                mUnk_9c.mUnk_08 -= 0x800;
            }
        } else {
            if (mDirection == 0) {
                mUnk_9c.mUnk_08 -= 0x800;
            } else {
                mUnk_9c.mUnk_08 += 0x800;
            }
        }
        mUnk_cc.x += mAcceleration.x;
        mUnk_cc.y -= mAcceleration.y;
        func_ov000_0209c85c();
    }
    func_ov000_0209adb0(0);
    return 1;
}

BOOL UnkStruct_021270c8::SetCurrentFunc(Unk021270c8Fn newFunc, s32 handlerArg) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(handlerArg);
        }
        mCurrentFunc = newFunc;
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = 0;
            (this->*mCurrentFunc)(handlerArg);
        }
    }
    return 1;
}

void func_ov010_020f5830(void) {}

void func_ov010_020f5834(void) {}

void NopPartQuadBarBoundsCallback(void) {}

s32 UnkStruct_021270c8::func_v15() {
    return TryFillPartQuadBarTexParams(mPartQuadBar.mTexParams);
}

UnkStruct_021270c8 *func_ov010_020f584c(void) {
    return new UnkStruct_021270c8;
}

BOOL UnkStruct_021271f0::func_v20() {
    AdvanceCurrentFuncOrDefault();
    func_ov000_0209adb0(0);
    mPlayerUpwardContact = 0;
    return 1;
}

s32 UnkStruct_021271f0::func_v0() {
    u32 packedParams = mUnk_08;
    mUnk_3f8 = packedParams & 0xf;
    mOffsetTileCountY = (packedParams >> 4) & 0xf;
    mOffsetDirectionY = (packedParams >> 8) & 0xf;
    mOffsetTileCountX = (packedParams >> 12) & 0xf;
    mOffsetDirectionX = (packedParams >> 16) & 0xf;
    mPlayerUpwardContact = 0;
    mOffsetTileFilled = 0;
    mUnk_120.func_ov000_020a47a0(this, &data_ov010_02122584, 0);
    mUnk_120.func_ov000_020a46bc();
    SetCurrentFunc(&gDefaultCurrentFunc);
    mUnk_3b4 = 1;
    return 1;
}

Unk021271f0Fn gDefaultCurrentFunc = &UnkStruct_021271f0::AdvanceCreateOnUpwardContact;

BOOL UnkStruct_021271f0::AdvanceCreateOnUpwardContact() {
    s8 funcStep = mCurrentFuncStep;
    if (funcStep == 0) {
        mCurrentFuncStep = funcStep + 1;
    } else if (funcStep != -1) {
        if (mTimer != 0) {
            mTimer = mTimer - 1;
        }
        mOffsetTileFilled = 0;
        if (IsOffsetTileValueZero() == 0) {
            mOffsetTileFilled = 1;
        }
        if (func_ov000_020a6d18(mUnk_5c.x, mUnk_5c.y) == 0) {
            if (mTimer == 0 && mPlayerUpwardContact != 0 && mOffsetTileFilled == 0) {
                func_ov000_0209e7d0(mUnk_5c.x - 0x8000, mUnk_5c.y + 0x8000, 0x20040033, 0, 2, 0, 0, 1);
                mTimer = 16;
            }
        }
    }
    return 1;
}

BOOL UnkStruct_021271f0::IsOffsetTileValueZero() {
    if ((mOffsetTileCountX | mOffsetTileCountY) == 0) {
        return 1;
    }
    UnkStruct_02039208 probePos;
    probePos.x = mUnk_5c.x;
    probePos.y = mUnk_5c.y;
    if (mOffsetTileCountX != 0) {
        if (mOffsetDirectionX == 0) {
            probePos.x = probePos.x - (mOffsetTileCountX << 16);
        } else {
            probePos.x = probePos.x + (mOffsetTileCountX << 16);
        }
    }
    if (mOffsetTileCountY != 0) {
        if (mOffsetDirectionY == 0) {
            probePos.y = probePos.y + (mOffsetTileCountY << 16);
        } else {
            probePos.y = probePos.y - (mOffsetTileCountY << 16);
        }
    }
    if (func_ov000_020a6d18(probePos.x, probePos.y) == 0) {
        return 1;
    }
    return 0;
}

void UnkStruct_021271f0::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&gDefaultCurrentFunc);
    }
    (this->**mCurrentFuncEntry)();
}

BOOL UnkStruct_021271f0::SetCurrentFunc(Unk021271f0Fn *newEntry) {
    if (mCurrentFuncEntry != newEntry) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->**mCurrentFuncEntry)();
        }
        mCurrentFuncEntry = newEntry;
        mCurrentFuncStep = 0;
        (this->**mCurrentFuncEntry)();
    }
    return 1;
}

void UnkStruct_020a4820::ShiftPlayerAndFlagUpwardContact(UnkStruct_020a4820 *otherCollider) {
    UnkStruct_020986e0 *other = (UnkStruct_020986e0 *) otherCollider->mUnk_04;
    UnkStruct_021271f0 *owner = (UnkStruct_021271f0 *) mUnk_04;
    if (other->mUnk_11c != 1) {
        return;
    }
    s32 halfOverlap = *OFFSET_PTR(s32, this, 0x64);
    if (other->mUnk_cc.y <= 0) {
        return;
    }
    if (halfOverlap <= 0) {
        return;
    }
    if (((UnkStruct_021284e8 *) other)->mPower == 3) {
        return;
    }
    if (owner->mOffsetTileFilled != 0) {
        return;
    }
    owner->mPlayerUpwardContact = 1;
    UnkStruct_02039208 *otherPosPtr = &other->mUnk_5c;
    UnkStruct_02039208 shiftedPos = *otherPosPtr;
    shiftedPos.y -= halfOverlap << 1;
    other->mUnk_5c.x = shiftedPos.x;
    other->mUnk_5c.y = shiftedPos.y;
    other->mUnk_5c.z = shiftedPos.z;
}

UnkStruct_021271f0 *func_ov010_020f5d1c(void) {
    return new UnkStruct_021271f0;
}

Unk0204c9a4W data_ov010_021271dc = {{(UnkStruct_0201325c * (*) (void) ) func_ov010_020f5d1c, 0x10c, 0x9d}, 0};

void SetTexImageParamAndPlttBase(TexParams *texParams) {
    reg_G3_TEXIMAGE_PARAM = texParams->mTexImageParam;
    reg_G3_TEXPLTT_BASE = texParams->mTexPlttBase;
}

void UnkStruct_02039208::SetTranslateScaleAndAttr(UnkStruct_02039208 *scale) {
    s32 translateDepth = z;
    s32 translateVertical = y;
    s32 translateHorizontal = x;
    reg_G3_MTX_TRANS = translateHorizontal;
    reg_G3_MTX_TRANS = translateVertical;
    reg_G3_MTX_TRANS = translateDepth;
    s32 scaleDepth = scale->z;
    s32 scaleVertical = scale->y;
    s32 scaleHorizontal = scale->x;
    reg_G3_MTX_SCALE = scaleHorizontal;
    reg_G3_MTX_SCALE = scaleVertical;
    reg_G3_MTX_SCALE = scaleDepth;
    SetDifAmbAndSpeEmi();
    reg_G3_POLYGON_ATTR = 0x1f0080;
    ResetTexMatrix();
}

void UnkStruct_02039208::SetTranslateScaleRotZAndAttr(UnkStruct_02039208 *scale, u16 angle) {
    s32 translateDepth = z;
    s32 translateVertical = y;
    s32 translateHorizontal = x;
    reg_G3_MTX_TRANS = translateHorizontal;
    reg_G3_MTX_TRANS = translateVertical;
    reg_G3_MTX_TRANS = translateDepth;
    s32 scaleDepth = scale->z;
    s32 scaleVertical = scale->y;
    s32 scaleHorizontal = scale->x;
    reg_G3_MTX_SCALE = scaleHorizontal;
    reg_G3_MTX_SCALE = scaleVertical;
    reg_G3_MTX_SCALE = scaleDepth;
    ApplyRotZByAngle(angle);
    SetDifAmbAndSpeEmi();
    reg_G3_POLYGON_ATTR = 0x1f0080;
    ResetTexMatrix();
}

void UnkStruct_02039208::SetTranslateScaleRotZTwoSidedAttr(UnkStruct_02039208 *scale, u16 angle) {
    s32 translateDepth = z;
    s32 translateVertical = y;
    s32 translateHorizontal = x;
    reg_G3_MTX_TRANS = translateHorizontal;
    reg_G3_MTX_TRANS = translateVertical;
    reg_G3_MTX_TRANS = translateDepth;
    s32 scaleDepth = scale->z;
    s32 scaleVertical = scale->y;
    s32 scaleHorizontal = scale->x;
    reg_G3_MTX_SCALE = scaleHorizontal;
    reg_G3_MTX_SCALE = scaleVertical;
    reg_G3_MTX_SCALE = scaleDepth;
    ApplyRotZByAngle(angle);
    SetDifAmbAndSpeEmi();
    reg_G3_POLYGON_ATTR = 0x1f00c0;
    ResetTexMatrix();
}

void ResetTexMatrix(void) {
    reg_G3_MTX_MODE = 3;
    reg_G3_MTX_IDENTITY = 0;
    reg_G3_MTX_MODE = 2;
}

void SetDifAmbAndSpeEmi(void) {
    reg_G3_DIF_AMB = 0xffff;
    reg_G3_SPE_EMI = 0;
}

void ApplyRotZByAngle(s32 angle) {
    s32 tableIndex = (angle >> 4) * 2;
    G3_RotZ(data_02080304[tableIndex], data_02080304[tableIndex + 1]);
}

TexParams *UnkStruct_02018b68::WriteTexParamsForRange(TexParams *records, u32 flags, u32 index, u32 endIndex) {
    if (index < endIndex) {
        do {
            WriteTexParams(this, records, flags, index, index);
            index++;
            records++;
        } while (index < endIndex);
    }
    return records;
}

void WriteTexParams(UnkStruct_02018b68 *holder, TexParams *record, u32 flags, u32 texIndex, u32 plttIndex) {
    u32 imageParam = holder->GetTexImageParam(texIndex);
    record->mTexImageParam = imageParam | flags;
    record->mTexPlttBase = holder->GetPlttBase(plttIndex);
}

u32 UnkStruct_02018b68::GetPlttBase(u32 index) {
    u32 value;
    func_02018b68(&value, index);
    return value & 0x1fff;
}

u32 UnkStruct_02018b68::GetTexImageParam(u32 index) {
    u32 value;
    func_02018b98(&value, index);
    return value & 0x3ff0ffff;
}

void RotatedStrip::ProjectRotatedPoint(UnkStruct_02039208 *point, UnkStruct_02039208 *projected) {
    s16 cosine = data_02080304[(mAngle >> 4) * 2 + 1];
    s16 sine = data_02080304[(mAngle >> 4) * 2];
    s32 rotatedX = MUL_FIXED12_ROUNDED(point->x, cosine);
    rotatedX += MUL_FIXED12_ROUNDED(point->z, sine);
    s32 rotatedDepth = MUL_FIXED12_ROUNDED(point->x, sine);
    rotatedDepth -= MUL_FIXED12_ROUNDED(point->z, cosine);
    s32 depth = rotatedDepth + 0x100000;
    projected->z = -rotatedDepth;
    projected->x = FX_Div(rotatedX << 8, depth);
    projected->y = FX_Div(point->y << 8, depth);
}

static inline void func_ov010_020f5d4c_inline(TexParams *a) {
    reg_G3_TEXIMAGE_PARAM = a->mTexImageParam;
    reg_G3_TEXPLTT_BASE = a->mTexPlttBase;
}

static inline void func_ov010_020f5eb4_inline() {
    reg_G3_MTX_MODE = 3;
    reg_G3_MTX_IDENTITY = 0;
    reg_G3_MTX_MODE = 2;
}

static inline void func_ov010_020f5ee0_inline() {
    reg_G3_DIF_AMB = 0xffff;
    reg_G3_SPE_EMI = 0;
}

static inline void func_ov010_020f60f0_inline1(s16 s, s16 t) {
    reg_G3_TEXCOORD = (u16) s | (t << 16);
}

static inline void func_ov010_020f60f0_inline2(s16 x, s16 y, s16 z) {
    reg_G3_VTX_16 = (u16) x | ((u16) y << 16);
    reg_G3_VTX_16 = (u16) z;
}

void RotatedStrip::FlushAndDrawStrip(UnkStruct_02039208 *pos) {
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    UnkStruct_02039208 drawPos(*pos);
    s32 translateHorizontal = drawPos.x;
    s32 translateVertical = drawPos.y;
    const s32 translateDepth = drawPos.z;
    if (data_ov000_020cadb4[data_02085a7c] != 0x1000) {
        translateHorizontal += 0x1000;
        translateVertical -= 0x1000;
    }
    reg_G3_MTX_TRANS = translateHorizontal;
    reg_G3_MTX_TRANS = translateVertical;
    reg_G3_MTX_TRANS = translateDepth;
    reg_G3_MTX_SCALE = 0x20000;
    reg_G3_MTX_SCALE = 0x20000;
    reg_G3_MTX_SCALE = 0x20000;
    func_ov010_020f5ee0_inline();
    reg_G3_POLYGON_ATTR = 0x1f00c0;
    func_ov010_020f5eb4_inline();
    func_ov010_020f5d4c_inline(&mTexParams);
    reg_G3_BEGIN_VTXS = 3;
    s16 *vertices = mStripVertices;
    s16 *verticesEnd = vertices + 18;
    s32 texS = 0;
    do {
        func_ov010_020f60f0_inline1(texS, 0);
        func_ov010_020f60f0_inline2(vertices[0], vertices[1], vertices[2]);
        func_ov010_020f60f0_inline1(texS, 0x400);
        func_ov010_020f60f0_inline2(vertices[3], vertices[4], vertices[5]);
        vertices += 6;
        texS += 0x600;
    } while (vertices < verticesEnd);
    reg_G3_END_VTXS = 0;
}

void RotatedStrip::InitWithAngle(u16 angle) {
    u32 imageParam;
    u32 paletteBase;
    mAngle = angle;
    UpdateStripVertices();
    mTexHolder.func_02018b98(&imageParam, 0);
    imageParam &= ~0xf0000;
    mTexParams.mTexImageParam = imageParam;
    mTexHolder.func_02018b68(&paletteBase, 0);
    mTexParams.mTexPlttBase = paletteBase;
}

BOOL UnkStruct_02018b68::TryLocateIKaitenAmiTex() {
    return func_02018bc8(func_02009cb4(0x52d)) != 0;
}

void LoadIKaitenAmiNsbtx(void) {
    func_02009c64(0x52d, 0);
}

void RotatedStrip::UpdateStripVertices() {
    s32 sine;
    s16 *vertices;
    s32 tableIndex;
    s32 projectedHorizontal;
    s16 *verticesEnd;
    s32 distance;
    s32 depth;
    s32 depthPerRow;
    s32 horizontal;
    s32 horizontalPerRow;
    s32 cosine;
    s32 projectedVertical;
    vertices = mStripVertices;
    tableIndex = (mAngle >> 4) * 2;
    cosine = data_02080304[tableIndex + 1];
    sine = data_02080304[tableIndex];
    horizontal = cosine * -96;
    depth = sine * -96;
    depthPerRow = sine * 96;
    horizontalPerRow = cosine * 96;
    verticesEnd = vertices + 18;
    do {
        vertices[2] = (s16) (-depth >> 5);
        vertices[5] = (s16) (-depth >> 5);
        distance = depth + 0x100000;
        projectedHorizontal = FX_Div((s32) ((u32) horizontal << 8), distance);
        vertices[0] = (s16) (projectedHorizontal >> 5);
        vertices[3] = (s16) (projectedHorizontal >> 5);
        projectedVertical = FX_Div(0x2000000, distance);
        vertices[1] = projectedVertical >> 5;
        vertices[4] = -projectedVertical >> 5;
        vertices += 6;
        depth += depthPerRow;
        horizontal += horizontalPerRow;
    } while (vertices < verticesEnd);
}

BOOL TryFillIDokanTexParams(Unk0212a86c *records) {
    u32 *texIndexPtr = gIDokanTexIndices;
    NNSG3dResTex *tex = NNS_G3dGetTex(func_02009cb4(0xc70406f9));
    s32 recordIndex;
    u32 texImageParam;
    u32 paletteBase;
    for (recordIndex = 0; recordIndex < 6; recordIndex++) {
        if (func_02019afc(tex, *texIndexPtr, &texImageParam) == 0) {
            return 0;
        }
        if (func_02019a88(tex, 0, &paletteBase) == 0) {
            return 0;
        }
        records->SetTexParams(texImageParam, paletteBase);
        texIndexPtr++;
        records++;
    }
    return 1;
}

void LoadIDokanNsbtx(void) {
    func_02009c64(0xc70406f9, 0);
}

void Unk0212a86c::SetTexParams(u32 texImageParam, u32 paletteBase) {
    mTexImageParam = texImageParam;
    mTexPlttBase = paletteBase;
}

void DrawAtSnappedPos(void *bar, UnkStruct_02039208 *pos, u16 angle) {
    PartQuadBar *drawer = (PartQuadBar *) bar;
    UnkStruct_02039208 snappedPos;
    snappedPos.x = pos->x;
    snappedPos.y = pos->y;
    snappedPos.z = pos->z;
    snappedPos.x &= -0x1000;
    snappedPos.y &= -0x1000;
    (drawer->*drawer->mDrawFunc)(&snappedPos, angle);
}
