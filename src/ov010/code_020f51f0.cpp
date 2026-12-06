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

BOOL UnkStruct_021270c8::func_ov010_020f51f0(s32 a) {
    s32 distance;
    if (mCurrentFuncStep == 0) {
        mUnk_670 = 1;
        mUnk_69c = 1;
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
        if (distance >= (mUnk_670 << 15)) {
            if ((u8) (mBounds.mUnk_6a & 1) == 0) {
                u8 v2 = mUnk_680 - mUnk_670;
                switch (mDirection) {
                    case 0:
                        func_ov000_020a4970(mInitialPos.x + (mUnk_670 << 16), mInitialPos.y, v2, mUnk_68c, mUnk_688);
                        break;
                    case 1:
                        func_ov000_020a4970(mInitialPos.x - (mUnk_670 << 16), mInitialPos.y, v2, mUnk_68c, mUnk_688);
                        break;
                    case 2:
                        func_ov000_020a4970(mInitialPos.x, mInitialPos.y - (mUnk_670 << 16), v2, mUnk_68c, mUnk_688);
                        break;
                    case 3:
                        func_ov000_020a4970(mInitialPos.x, mInitialPos.y + (mUnk_670 << 16), v2, mUnk_68c, mUnk_688);
                        break;
                }
                func_ov000_02099884(1);
            } else {
                mUnk_670 = mUnk_670 + 1;
                if (mUnk_684 <= mUnk_670) {
                    func_ov000_020a4970(mInitialPos.x, mInitialPos.y - (mUnk_684 << 16), (u8) (mUnk_680 - mUnk_684),
                                        mUnk_68c, mUnk_688);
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
                    mUnk_69c = mUnk_69c + 1;
                    mUnk_3f4.mLength = (mUnk_680 << 16) - (mUnk_69c << 12);
                } else {
                    mUnk_69c = mHomePos.y - mUnk_5c.y;
                    mUnk_3f4.mLength = (mUnk_680 << 16) - mUnk_69c;
                }
            }
        }
        mBounds.func_ov000_020ab2cc();
    }
    return 1;
}

BOOL UnkStruct_021270c8::func_ov010_020f548c(s32 a) {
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
            func_ov000_020a4970(mInitialPos.x, mInitialPos.y, (u8) mUnk_680, mUnk_68c, mUnk_688);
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

BOOL UnkStruct_021270c8::func_ov010_020f5574(s32 a) {
    if (mCurrentFuncStep == 0) {
        mUnk_cc.y = 0x6000;
        mUnk_6a4.y = 0x400;
        if (mDirection == 0) {
            mUnk_cc.x = 0x7000;
            mUnk_6a4.x = -0x100;
        } else {
            mUnk_cc.x = -0x7000;
            mUnk_6a4.x = 0x100;
        }
        if (mUnk_694 <= 1) {
            func_02020300(mUnk_694, 100);
        }
        UnkStruct_02039208 v1(mInitialPos);
        v1.x += 0x10000;
        s32 v2 = mUnk_680;
        if ((v2 & 1) == 0) {
            v2 = v2 << 16;
        } else {
            v2 = (v2 << 16) + 0x8000;
        }
        if (mUnk_68c != 1 && mUnk_68c != 26) {
            v1.y -= v2;
        }
        AddTransientToPool(21, &v1, 0, mDirection, mUnk_694, mUnk_698 | mUnk_688);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_68c == 1 || mUnk_68c == 26) {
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
        mUnk_cc.x += mUnk_6a4.x;
        mUnk_cc.y -= mUnk_6a4.y;
        func_ov000_0209c85c();
    }
    func_ov000_0209adb0(0);
    return 1;
}

BOOL UnkStruct_021270c8::SetCurrentFunc(Unk021270c8Fn a, s32 b) {
    if (mCurrentFunc != a) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mCurrentFunc = a;
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = 0;
            (this->*mCurrentFunc)(b);
        }
    }
    return 1;
}

void func_ov010_020f5830(void) {}

void func_ov010_020f5834(void) {}

void func_ov010_020f5838(void) {}

s32 UnkStruct_021270c8::func_v15() {
    return TryFillPartQuadBarTexParams(mUnk_3f4.mTexParams);
}

UnkStruct_021270c8 *func_ov010_020f584c(void) {
    return new UnkStruct_021270c8;
}

BOOL UnkStruct_021271f0::func_v20() {
    AdvanceCurrentFuncOrDefault();
    func_ov000_0209adb0(0);
    mUnk_40c = 0;
    return 1;
}

s32 UnkStruct_021271f0::func_v0() {
    u32 v1 = mUnk_08;
    mUnk_3f8 = v1 & 0xf;
    mOffsetTileCountY = (v1 >> 4) & 0xf;
    mOffsetDirectionY = (v1 >> 8) & 0xf;
    mOffsetTileCountX = (v1 >> 12) & 0xf;
    mOffsetDirectionX = (v1 >> 16) & 0xf;
    mUnk_40c = 0;
    mUnk_410 = 0;
    mUnk_120.func_ov000_020a47a0(this, &data_ov010_02122584, 0);
    mUnk_120.func_ov000_020a46bc();
    SetCurrentFunc(&data_ov010_0212acdc);
    mUnk_3b4 = 1;
    return 1;
}

Unk021271f0Fn data_ov010_0212acdc = &UnkStruct_021271f0::func_ov010_020f5a10;

BOOL UnkStruct_021271f0::func_ov010_020f5a10() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        if (mTimer != 0) {
            mTimer = mTimer - 1;
        }
        mUnk_410 = 0;
        if (IsOffsetTileValueZero() == 0) {
            mUnk_410 = 1;
        }
        if (func_ov000_020a6d18(mUnk_5c.x, mUnk_5c.y) == 0) {
            if (mTimer == 0 && mUnk_40c != 0 && mUnk_410 == 0) {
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
        SetCurrentFunc(&data_ov010_0212acdc);
    }
    (this->**mCurrentFuncEntry)();
}

BOOL UnkStruct_021271f0::SetCurrentFunc(Unk021271f0Fn *a) {
    if (mCurrentFuncEntry != a) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->**mCurrentFuncEntry)();
        }
        mCurrentFuncEntry = a;
        mCurrentFuncStep = 0;
        (this->**mCurrentFuncEntry)();
    }
    return 1;
}

void UnkStruct_020a4820::func_ov010_020f5c88(UnkStruct_020a4820 *b) {
    UnkStruct_020986e0 *v1 = (UnkStruct_020986e0 *) b->mUnk_04;
    UnkStruct_021271f0 *v2 = (UnkStruct_021271f0 *) mUnk_04;
    if (v1->mUnk_11c != 1) {
        return;
    }
    s32 v3 = *OFFSET_PTR(s32, this, 0x64);
    if (v1->mUnk_cc.y <= 0) {
        return;
    }
    if (v3 <= 0) {
        return;
    }
    if (((UnkStruct_021284e8 *) v1)->mUnk_7ac == 3) {
        return;
    }
    if (v2->mUnk_410 != 0) {
        return;
    }
    v2->mUnk_40c = 1;
    UnkStruct_02039208 *v5 = &v1->mUnk_5c;
    UnkStruct_02039208 v4 = *v5;
    v4.y -= v3 << 1;
    v1->mUnk_5c.x = v4.x;
    v1->mUnk_5c.y = v4.y;
    v1->mUnk_5c.z = v4.z;
}

UnkStruct_021271f0 *func_ov010_020f5d1c(void) {
    return new UnkStruct_021271f0;
}

Unk0204c9a4W data_ov010_021271dc = {{(UnkStruct_0201325c * (*) (void) ) func_ov010_020f5d1c, 0x10c, 0x9d}, 0};

void SetTexImageParamAndPlttBase(TexParams *a) {
    reg_G3_TEXIMAGE_PARAM = a->mTexImageParam;
    reg_G3_TEXPLTT_BASE = a->mTexPlttBase;
}

void UnkStruct_02039208::SetTranslateScaleAndAttr(UnkStruct_02039208 *b) {
    s32 v1 = z;
    s32 v2 = y;
    s32 v3 = x;
    reg_G3_MTX_TRANS = v3;
    reg_G3_MTX_TRANS = v2;
    reg_G3_MTX_TRANS = v1;
    s32 v4 = b->z;
    s32 v5 = b->y;
    s32 v6 = b->x;
    reg_G3_MTX_SCALE = v6;
    reg_G3_MTX_SCALE = v5;
    reg_G3_MTX_SCALE = v4;
    SetDifAmbAndSpeEmi();
    reg_G3_POLYGON_ATTR = 0x1f0080;
    ResetTexMatrix();
}

void UnkStruct_02039208::SetTranslateScaleRotZAndAttr(UnkStruct_02039208 *b, u16 c) {
    s32 v1 = z;
    s32 v2 = y;
    s32 v3 = x;
    reg_G3_MTX_TRANS = v3;
    reg_G3_MTX_TRANS = v2;
    reg_G3_MTX_TRANS = v1;
    s32 v4 = b->z;
    s32 v5 = b->y;
    s32 v6 = b->x;
    reg_G3_MTX_SCALE = v6;
    reg_G3_MTX_SCALE = v5;
    reg_G3_MTX_SCALE = v4;
    ApplyRotZByAngle(c);
    SetDifAmbAndSpeEmi();
    reg_G3_POLYGON_ATTR = 0x1f0080;
    ResetTexMatrix();
}

void UnkStruct_02039208::func_ov010_020f5e48(UnkStruct_02039208 *b, u16 c) {
    s32 v1 = z;
    s32 v2 = y;
    s32 v3 = x;
    reg_G3_MTX_TRANS = v3;
    reg_G3_MTX_TRANS = v2;
    reg_G3_MTX_TRANS = v1;
    s32 v4 = b->z;
    s32 v5 = b->y;
    s32 v6 = b->x;
    reg_G3_MTX_SCALE = v6;
    reg_G3_MTX_SCALE = v5;
    reg_G3_MTX_SCALE = v4;
    ApplyRotZByAngle(c);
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
    s32 v1 = drawPos.x;
    s32 v2 = drawPos.y;
    const s32 v3 = drawPos.z;
    if (data_ov000_020cadb4[data_02085a7c] != 0x1000) {
        v1 += 0x1000;
        v2 -= 0x1000;
    }
    reg_G3_MTX_TRANS = v1;
    reg_G3_MTX_TRANS = v2;
    reg_G3_MTX_TRANS = v3;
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
    mUnk_00.func_02018b98(&imageParam, 0);
    imageParam &= ~0xf0000;
    mTexParams.mTexImageParam = imageParam;
    mUnk_00.func_02018b68(&paletteBase, 0);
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
    s32 k;
    s32 v11;
    s16 *verticesEnd;
    s32 v9;
    s32 v1;
    s32 v6;
    s32 v4;
    s32 v7;
    s32 cosine;
    s32 v12;
    vertices = mStripVertices;
    k = (mAngle >> 4) * 2;
    cosine = data_02080304[k + 1];
    sine = data_02080304[k];
    v4 = cosine * -96;
    v1 = sine * -96;
    v6 = sine * 96;
    v7 = cosine * 96;
    verticesEnd = vertices + 18;
    do {
        vertices[2] = (s16) (-v1 >> 5);
        vertices[5] = (s16) (-v1 >> 5);
        v9 = v1 + 0x100000;
        v11 = FX_Div((s32) ((u32) v4 << 8), v9);
        vertices[0] = (s16) (v11 >> 5);
        vertices[3] = (s16) (v11 >> 5);
        v12 = FX_Div(0x2000000, v9);
        vertices[1] = v12 >> 5;
        vertices[4] = -v12 >> 5;
        vertices += 6;
        v1 += v6;
        v4 += v7;
    } while (vertices < verticesEnd);
}

BOOL func_ov010_020f63e0(Unk0212a86c *a) {
    u32 *v2 = data_ov010_021225a0;
    NNSG3dResTex *v1 = NNS_G3dGetTex(func_02009cb4(0xc70406f9));
    s32 v3;
    u32 v4;
    u32 v5;
    for (v3 = 0; v3 < 6; v3++) {
        if (func_02019afc(v1, *v2, &v4) == 0) {
            return 0;
        }
        if (func_02019a88(v1, 0, &v5) == 0) {
            return 0;
        }
        a->SetTexParams(v4, v5);
        v2++;
        a++;
    }
    return 1;
}

void func_ov010_020f6488(void) {
    func_02009c64(0xc70406f9, 0);
}

void Unk0212a86c::SetTexParams(u32 b, u32 c) {
    mUnk_00 = b;
    mUnk_04 = c;
}

void DrawAtSnappedPos(void *a, UnkStruct_02039208 *pos, u16 angle) {
    PartQuadBar *drawer = (PartQuadBar *) a;
    UnkStruct_02039208 snappedPos;
    snappedPos.x = pos->x;
    snappedPos.y = pos->y;
    snappedPos.z = pos->z;
    snappedPos.x &= -0x1000;
    snappedPos.y &= -0x1000;
    (drawer->*drawer->mDrawFunc)(&snappedPos, angle);
}
