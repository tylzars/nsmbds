#define UNK_SEGMENT_CHAIN_OUT_OF_LINE
#include "ov010/code_020f51f0.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_02085b10.h"
#include "main/code_02025a44.h"
#include "ov010/code_020f671c.h"
#include "ov010/code_020f73d8.h"
#include "ov010/unk_types.h"
#include "ov010/code_020f7b4c.h"
#include "main/code_02009560.h"
#include "ov000/code_020a9c8c.h"
#include "ov000/code_020ac7bc.h"
#include "ov010/code_020d9fe4.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "code_01ff9010.h"

const u8 data_ov010_021225c0[2] __attribute__((aligned(4))) = {0x15, 0x17};
const u8 data_ov010_021225bc[2] __attribute__((aligned(4))) = {0x10, 0x14};
const u8 data_ov010_021225b8[2] __attribute__((aligned(4))) = {0x16, 0x13};
const u8 data_ov010_021225cc[3][2] __attribute__((aligned(4))) = {{0xd, 0xf}, {0x25, 0x27}, {0x35, 0x37}};
const u8 data_ov010_021225c4[3][2] __attribute__((aligned(4))) = {{0xc, 0xe}, {0x24, 0x26}, {0x34, 0x36}};
const u8 data_ov010_021225d4[3][2][2] = {
    {{0, 1}, {0xa, 9}}, {{0x18, 0x19}, {0x22, 0x21}}, {{0x28, 0x29}, {0x32, 0x31}}};
const u8 data_ov010_021225e0[3][2][2] = {{{3, 5}, {8, 7}}, {{0x1b, 0x1d}, {0x20, 0x1f}}, {{0x2b, 0x2d}, {0x30, 0x2f}}};
const u8 data_ov010_021225ec[3][2][2] = {
    {{2, 4}, {0xb, 6}}, {{0x1a, 0x1c}, {0x23, 0x1e}}, {{0x2a, 0x2c}, {0x33, 0x2e}}};
const u8 gPartQuadBarTextureSourceIndices[56] = {
    0,    1,    0xa,  0xb,  0xc,  0xd,  0xe,  0xf,  0x10, 0x11, 0x12, 0x13, 0x18, 0x19, 0x1a, 0x1b, 0x6c, 0x6d, 0x6e,
    0x6f, 0x70, 0x72, 0x73, 0x75, 0x1c, 0x1d, 0x1e, 0x1f, 0x20, 0x21, 0x22, 0x23, 0x24, 0x25, 0x26, 0x27, 0x2c, 0x2d,
    0x2e, 0x2f, 0x30, 0x31, 0x32, 0x33, 0x34, 0x35, 0x36, 0x37, 0x38, 0x39, 0x3a, 0x3b, 0x40, 0x41, 0x42, 0x43};

static inline BOOL func_ov010_020f6640_inline() {
    return data_02085a84 != 0;
}

static inline s32 func_ov010_020f73d8_inline1(s64 a, s64 b) {
    return (a * b + 0x800) >> 12;
}

static inline s32 func_ov010_020f73d8_inline2(s32 a, s32 b) {
    return ((s64) a * b + 0x800) >> 12;
}

static inline void func_ov010_020f73d8_inline3(Unk020f73d8A *a, const Unk020f73d8C &b) {
    a->mUnk_00 = b.mUnk_00 >> 5;
    a->mUnk_02 = b.mUnk_04 >> 5;
}

static inline Unk020f73d8C &func_ov010_020f73d8_inline4(Unk020f73d8C &a, s32 b) {
    a.mUnk_00 = func_ov010_020f73d8_inline2(b, a.mUnk_00);
    a.mUnk_04 = func_ov010_020f73d8_inline2(b, a.mUnk_04);
    return a;
}

static inline Unk020f73d8C &func_ov010_020f73d8_inline5(Unk020f73d8C &a, s32 b, s32 c) {
    a.mUnk_00 += b;
    a.mUnk_04 += c;
    return a;
}

static inline Unk020f73d8C &func_ov010_020f73d8_inline6(Unk020f73d8C &a, s32 b) {
    a.mUnk_00 <<= b;
    a.mUnk_04 <<= b;
    return a;
}

static inline Unk020f73d8C &func_ov010_020f73d8_inline7(Unk020f73d8C &a, s32 b) {
    a.mUnk_00 >>= b;
    a.mUnk_04 >>= b;
    return a;
}

static inline Unk020f73d8C &func_ov010_020f73d8_inline8(Unk020f73d8C &a, const Unk020f73d8C &b) {
    a.mUnk_00 += b.mUnk_00;
    a.mUnk_04 += b.mUnk_04;
    return a;
}

static inline const Unk020f73d8B &func_ov010_020f73d8_inline9(const Unk020f73d8B &a) {
    return a;
}

static inline Unk020f73d8B &func_ov010_020f73d8_inline10(Unk020f73d8B &a, const Unk020f73d8C &b) {
    a.mUnk_00 = b.mUnk_00;
    a.mUnk_04 = b.mUnk_04;
    return a;
}

static inline Unk020f73d8C &func_ov010_020f73d8_inline11(Unk020f73d8C &a, const Unk020f73d8C &b, s32 c) {
    a.mUnk_00 = func_ov010_020f73d8_inline2(c, b.mUnk_00);
    a.mUnk_04 = func_ov010_020f73d8_inline2(c, b.mUnk_04);
    return a;
}

static inline void func_ov010_020f5d4c_inline(TextureParams *a) {
    reg_G3_TEXIMAGE_PARAM = a->mTexImageParam;
    reg_G3_TEXPLTT_BASE = a->mTexPlttBase;
}

static inline BOOL func_ov010_020f8200_inline(ReactiveObject *a) {
    return a->mGroup == 1;
}

s32 SegmentChain::TryCreateModelsOrLocateTex() {
    return TryFillIDokanTextureParams(mTextureParams);
}

BOOL SegmentChain::TryFindCarried() {
    s32 horizontalLimit;
    TileContact *boundsEntry;
    BOOL kindMatches;
    s8 slot;
    s32 ownerX;
    ReactiveObject *owner;

    horizontalLimit = gViewLeft[(s8) gCurrentSlot] + 0xa000;
    if (horizontalLimit > mPos.x) {
        return 0;
    }
    boundsEntry = mBounds.mAttachedContacts[0];
    for (; boundsEntry != 0; boundsEntry = boundsEntry->mNextAttached[0]) {
        owner = boundsEntry->mOwner;
        if (owner != 0) {
            kindMatches = func_ov010_020f8200_inline(owner);
            if (kindMatches != 0) {
                slot = boundsEntry->mOwnerSlot;
                if ((u32) slot < 2) {
                    ownerX = owner->mPos.x;
                    Vector ownerRange;
                    TryGetTopBounds(&owner->mMainTileContact, &ownerRange);
                    if (ownerX + ownerRange.x > mPos.x - 0x10000) {
                        if (ownerX + ownerRange.y < mPos.x + 0x10000) {
                            if (((SlotPlayerState *) owner)->TryClaimForApproach() == 0) {
                                continue;
                            }
                            mCarried = owner;
                            mCarriedSlot = slot;
                            return 1;
                        }
                    }
                }
            }
        }
    }
    return 0;
}

Vector gDrawScale(0x40000, 0x40000, 0x40000);

BOOL SegmentChain::AdvanceAngleToTarget() {
    u16 targetAngle = mTargetAngle;
    u16 angle = mAngle;
    s32 signedTarget = targetAngle << 16 >> 16;
    s16 distance = signedTarget - angle;
    if (distance == 0) {
        return 1;
    }
    if (distance < 0) {
        angle -= 0x100;
        distance = signedTarget - angle;
        if (distance >= 0) {
            mAngle = targetAngle;
            return 1;
        }
    } else {
        angle = angle + 0x100;
        distance = signedTarget - angle;
        if (distance <= 0) {
            mAngle = targetAngle;
            return 1;
        }
    }
    mAngle = angle;
    return 0;
}

void SegmentChain::UpdateTiltAngle() {
    s16 tilt = mAngle - 0x4000;
    if (tilt < 0) {
        tilt = -tilt;
    }
    mTiltAngle = tilt;
}

void SegmentChain::UpdateSegmentsAndOffsets() {
    s32 runningAngle;
    ChainSegment *segment;
    ChainSegment *segmentsEnd;
    s32 anglePerRecord;
    s32 angleSpan = (mAngle - 0x4000) << 16;
    angleSpan >>= 4;
    mCarryOffset.x = 0;
    mCarryOffset.y = 0;
    mCarryOffset.z = 0;
    mCarryOffset.z = -0x80000;
    segment = mSegments;
    segmentsEnd = segment + 4;
    anglePerRecord = angleSpan / 4;
    runningAngle = 0x4000000;
    do {
        u16 recordAngle = runningAngle >> 12;
        segment->mLength = 0x8000;
        segment->mAngle = recordAngle;
        s32 tableIndex = (recordAngle >> 4) * 2;
        mCarryOffset.x += MUL_FIXED12_ROUNDED(0x8000, data_02080304[tableIndex + 1]);
        mCarryOffset.y += MUL_FIXED12_ROUNDED(0x8000, data_02080304[tableIndex]);
        segment++;
        runningAngle += anglePerRecord;
    } while (segment < segmentsEnd);
    u16 lastAngle = runningAngle >> 12;
    segment->mLength = 0x10000;
    segment->mAngle = lastAngle;
    func_ov000_020a8de8_inline(mTipOffset, mCarryOffset.x, mCarryOffset.y);
    s32 lastTableIndex = (lastAngle >> 4) * 2;
    s16 cosine = data_02080304[lastTableIndex + 1];
    s16 sine = data_02080304[lastTableIndex];
    mTipOffset.mX += MUL_FIXED12_ROUNDED(0x10000, cosine);
    mTipOffset.mY += MUL_FIXED12_ROUNDED(0x10000, sine);
    mCarryOffset.x += MUL_FIXED12_ROUNDED(0x8000, cosine);
    mCarryOffset.y += MUL_FIXED12_ROUNDED(0x8000, sine);
    mCarryOffset.y -= 0x2000;
}

s32 SegmentChain::TryInitOnCreate() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    mPendingReactions = 1;
    mPos.z = 0;
    mAngle = 0x4000;
    mSquashAmount = 0;
    UpdateSegmentsAndOffsets();
    mBounds.InitWithBounds(this, -0x10000, 0x40000, 0x10000, 0, 0, 0, 0, 0, 0, 0);
    mBounds.AddToList();
    return 1;
}

BOOL SegmentChain::AdvanceNormalState() {
    mBounds.RefreshBounds();
    return 1;
}

s32 SegmentChain::DrawObject() {
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    Vector v1(mPos);
    if (gZoom[gCurrentSlot] != 0x1000) {
        v1.x += 0x1000;
        v1.y -= 0x1000;
    }
    if (data_ov000_020caca8[gCurrentSlot] != 0) {
        v1.z = 0x140000;
    } else {
        v1.z = 0;
    }
    DrawSegmentChainAtPos(mTextureParams, &v1, mSegments, (ChainSegment *) &mTargetAngle, mSquashAmount);
    return 1;
}

s32 SegmentChain::Release() {
    mBounds.RemoveFromList();
    return 1;
}

SegmentChain::~SegmentChain() {}

s32 ComputeSegmentLengthSum(void *a, ChainSegment *segment, ChainSegment *segmentsEnd) {
    s32 total = 0;
    do {
        total += segment->mLength;
        segment++;
    } while (segment < segmentsEnd);
    return total;
}

void DrawQuadFromPoints(void *a, Unk020f7b4cA *firstPoint, Unk020f7b4cA *secondPoint, Unk020f7b4cA *fourthPoint,
                        Unk020f7b4cA *thirdPoint, s32 f, s32 g, TextureParams *textureParams) {
    func_ov010_020f5d4c_inline(textureParams);
    u16 firstV = (f << 8) >> 16;
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = firstV << 16;
    u16 secondV = (g << 8) >> 16;
    reg_G3_VTX_16 = firstPoint->mUnk_00 | (firstPoint->mUnk_02 << 16);
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = (firstV << 16) | 0x100;
    reg_G3_VTX_XY = secondPoint->mUnk_00 | (secondPoint->mUnk_02 << 16);
    reg_G3_TEXCOORD = (secondV << 16) | 0x100;
    reg_G3_VTX_XY = thirdPoint->mUnk_00 | (thirdPoint->mUnk_02 << 16);
    reg_G3_TEXCOORD = secondV << 16;
    reg_G3_VTX_XY = fourthPoint->mUnk_00 | (fourthPoint->mUnk_02 << 16);
    reg_G3_END_VTXS = 0;
}

inline Vector::Vector() {}

void DrawSegmentChain(TextureParams *textureParams, ChainSegment *segment, ChainSegment *segmentsEnd,
                      s32 squashAmount) {
    Unk020f73d8A v1;
    Unk020f73d8A v2;
    Unk020f73d8A v3;
    Unk020f73d8A v4;
    Unk020f73d8A v5;
    Unk020f73d8A v6;
    Unk020f73d8A v7;
    Unk020f73d8A v8;
    Unk020f73d8A v9;
    Unk020f73d8A v10;
    Unk020f73d8A v11;
    Unk020f73d8A v12;
    s32 v13 = ComputeSegmentLengthSum(textureParams, segment, segmentsEnd);
    s32 v14 = segment->mAngle;
    s32 v15;
    s32 v16 = 0;
    s32 v17 = 0;
    s32 v18 = segment->mLength;
    segment++;
    {
        Unk020f73d8C v38(data_02080304[(((u16) (v14 + 0x4000) >> 4) << 1) + 1],
                         data_02080304[((u16) (v14 + 0x4000) >> 4) << 1]);
        Unk020f73d8C v39(v38.mUnk_00 << 4, v38.mUnk_04 << 4);
        func_ov010_020f73d8_inline3(&v2, v39);
    }
    {
        Unk020f73d8C v38(data_02080304[(((u16) (v14 - 0x4000) >> 4) << 1) + 1],
                         data_02080304[((u16) (v14 - 0x4000) >> 4) << 1]);
        Unk020f73d8C v39(v38.mUnk_00 << 4, v38.mUnk_04 << 4);
        func_ov010_020f73d8_inline3(&v3, v39);
    }
    {
        Unk020f73d8C v38(v16, v17);
        func_ov010_020f73d8_inline3(&v1, v38);
    }
    u16 v19;
    do {
        v15 = v13 - v18;
        {
            Unk020f73d8C v38(func_ov010_020f73d8_inline2(data_02080304[((v14 >> 4) << 1) + 1], v18),
                             func_ov010_020f73d8_inline2(data_02080304[(v14 >> 4) << 1], v18));
            func_ov010_020f73d8_inline5(v38, v16, v17);
            v16 = v38.mUnk_00;
            v17 = v38.mUnk_04;
        }
        {
            Unk020f73d8C v38(v16, v17);
            func_ov010_020f73d8_inline3(&v4, v38);
        }
        v19 = segment->mAngle;
        u16 v20 = v14 + ((u32) (((u16) (v19 - v14) << 16) >> 1) >> 16);
        {
            Unk020f73d8C v38(data_02080304[(((u16) (v20 + 0x4000) >> 4) << 1) + 1],
                             data_02080304[((u16) (v20 + 0x4000) >> 4) << 1]);
            func_ov010_020f73d8_inline3(&v5,
                                        func_ov010_020f73d8_inline5(func_ov010_020f73d8_inline6(v38, 4), v16, v17));
        }
        {
            Unk020f73d8C v38(data_02080304[(((u16) (v20 - 0x4000) >> 4) << 1) + 1],
                             data_02080304[((u16) (v20 - 0x4000) >> 4) << 1]);
            func_ov010_020f73d8_inline3(&v6,
                                        func_ov010_020f73d8_inline5(func_ov010_020f73d8_inline6(v38, 4), v16, v17));
        }
        DrawQuadFromPoints(textureParams, (Unk020f7b4cA *) &v2, (Unk020f7b4cA *) &v1, (Unk020f7b4cA *) &v5,
                           (Unk020f7b4cA *) &v4, v13, v15, textureParams);
        DrawQuadFromPoints(textureParams, (Unk020f7b4cA *) &v1, (Unk020f7b4cA *) &v3, (Unk020f7b4cA *) &v4,
                           (Unk020f7b4cA *) &v6, v13, v15, (textureParams + 2));
        v1.mUnk_00 = v4.mUnk_00;
        v1.mUnk_02 = v4.mUnk_02;
        v2.mUnk_00 = v5.mUnk_00;
        v2.mUnk_02 = v5.mUnk_02;
        v3.mUnk_00 = v6.mUnk_00;
        v3.mUnk_02 = v6.mUnk_02;
        v13 = v15;
        v14 = v19;
        v18 = segment->mLength;
        segment++;
    } while (segment < segmentsEnd);
    s32 v21 = v18 - squashAmount;
    u16 v22 = 0x6000;
    s32 v23 = 0;
    s16 v24 = data_02080304[(v19 >> 4) << 1];
    s16 v25 = data_02080304[((v19 >> 4) << 1) + 1];
    s16 v26 = data_02080304[((u16) (v14 + 0x4000) >> 4) << 1];
    s16 v27 = data_02080304[(((u16) (v14 + 0x4000) >> 4) << 1) + 1];
    s16 v28 = data_02080304[((u16) (v14 - 0x4000) >> 4) << 1];
    s16 v29 = data_02080304[(((u16) (v14 - 0x4000) >> 4) << 1) + 1];
    Unk020f73d8B v30;
    do {
        s32 v31 = data_02080304[(v22 >> 4) << 1];
        s32 v32 = data_02080304[((v22 >> 4) << 1) + 1];
        s32 v33;
        {
            Unk020f73d8C v40(func_ov010_020f73d8_inline1(v32, v21 >> 1), 0);
            Unk020f73d8C v41(v21, 0);
            func_ov010_020f73d8_inline8(v40, func_ov010_020f73d8_inline7(v41, 1));
            v33 = v40.mUnk_00;
        }
        s32 v34 = v15 - v33;
        {
            Unk020f73d8C v38(func_ov010_020f73d8_inline1(v25, v33), func_ov010_020f73d8_inline1(v24, v33));
            func_ov010_020f73d8_inline10(v30, func_ov010_020f73d8_inline5(v38, v16, v17));
        }
        {
            Unk020f73d8C v38(func_ov010_020f73d8_inline9(v30).mUnk_00, func_ov010_020f73d8_inline9(v30).mUnk_04);
            func_ov010_020f73d8_inline3(&v7, v38);
        }
        s32 v35 = func_ov010_020f73d8_inline1(squashAmount, v31) + 0x10000;
        {
            Unk020f73d8C v38;
            v38.mUnk_04 = v26;
            v38.mUnk_00 = v27;
            func_ov010_020f73d8_inline3(&v8, func_ov010_020f73d8_inline5(func_ov010_020f73d8_inline4(v38, v35),
                                                                         func_ov010_020f73d8_inline9(v30).mUnk_00,
                                                                         func_ov010_020f73d8_inline9(v30).mUnk_04));
        }
        {
            Unk020f73d8C v38;
            v38.mUnk_04 = v28;
            v38.mUnk_00 = v29;
            func_ov010_020f73d8_inline3(&v9, func_ov010_020f73d8_inline5(func_ov010_020f73d8_inline4(v38, v35),
                                                                         func_ov010_020f73d8_inline9(v30).mUnk_00,
                                                                         func_ov010_020f73d8_inline9(v30).mUnk_04));
        }
        DrawQuadFromPoints(textureParams, (Unk020f7b4cA *) &v2, (Unk020f7b4cA *) &v1, (Unk020f7b4cA *) &v8,
                           (Unk020f7b4cA *) &v7, v13, v34, textureParams);
        DrawQuadFromPoints(textureParams, (Unk020f7b4cA *) &v1, (Unk020f7b4cA *) &v3, (Unk020f7b4cA *) &v7,
                           (Unk020f7b4cA *) &v9, v13, v34, (textureParams + 2));
        v1.mUnk_00 = v7.mUnk_00;
        v1.mUnk_02 = v7.mUnk_02;
        v2.mUnk_00 = v8.mUnk_00;
        v2.mUnk_02 = v8.mUnk_02;
        v3.mUnk_00 = v9.mUnk_00;
        v3.mUnk_02 = v9.mUnk_02;
        v22 = v22 - 0x2000;
        v23++;
        v13 = v34;
    } while (v23 < 4);
    s32 v36;
    s32 v37;
    {
        Unk020f73d8C v39((s64) v25, (s64) v24);
        Unk020f73d8C v38;
        func_ov010_020f73d8_inline5(func_ov010_020f73d8_inline11(v38, v39, 0x10000),
                                    func_ov010_020f73d8_inline9(v30).mUnk_00, func_ov010_020f73d8_inline9(v30).mUnk_04);
        v36 = v38.mUnk_00;
        v37 = v38.mUnk_04;
    }
    {
        Unk020f73d8C v38(v36, v37);
        func_ov010_020f73d8_inline3(&v10, v38);
    }
    {
        Unk020f73d8C v38(data_02080304[(((u16) (v19 + 0x4000) >> 4) << 1) + 1],
                         data_02080304[((u16) (v19 + 0x4000) >> 4) << 1]);
        func_ov010_020f73d8_inline3(&v11, func_ov010_020f73d8_inline5(func_ov010_020f73d8_inline6(v38, 4), v36, v37));
    }
    {
        Unk020f73d8C v38(data_02080304[(((u16) (v19 - 0x4000) >> 4) << 1) + 1],
                         data_02080304[((u16) (v19 - 0x4000) >> 4) << 1]);
        func_ov010_020f73d8_inline3(&v12, func_ov010_020f73d8_inline5(func_ov010_020f73d8_inline6(v38, 4), v36, v37));
    }
    DrawQuadFromPoints(textureParams, (Unk020f7b4cA *) &v2, (Unk020f7b4cA *) &v1, (Unk020f7b4cA *) &v11,
                       (Unk020f7b4cA *) &v10, 0x10000, 0, (textureParams + 1));
    DrawQuadFromPoints(textureParams, (Unk020f7b4cA *) &v1, (Unk020f7b4cA *) &v3, (Unk020f7b4cA *) &v10,
                       (Unk020f7b4cA *) &v12, 0x10000, 0, (textureParams + 3));
}

void DrawSegmentChainAtPos(TextureParams *textureParams, Vector *pos, ChainSegment *segments, ChainSegment *segmentsEnd,
                           s32 squashAmount) {
    s32 depthPos = pos->z;
    s32 verticalPos = pos->y;
    s32 horizontalPos = pos->x;
    reg_G3_MTX_TRANS = horizontalPos;
    reg_G3_MTX_TRANS = verticalPos;
    reg_G3_MTX_TRANS = depthPos;
    reg_G3_MTX_SCALE = 0x20000;
    reg_G3_MTX_SCALE = 0x20000;
    reg_G3_MTX_SCALE = 0x20000;
    reg_G3_DIF_AMB = 0xffff;
    reg_G3_SPE_EMI = 0;
    reg_G3_POLYGON_ATTR = 0x1f00c0;
    reg_G3_MTX_MODE = 3;
    reg_G3_MTX_IDENTITY = 0;
    reg_G3_MTX_MODE = 2;
    DrawSegmentChain(textureParams, segments, segmentsEnd, squashAmount);
}

void PartQuadBar::SetupPartTextureParams(u32 setIndex, u32 singleBit, u32 horizontalBit, u32 firstPartKind,
                                         u32 lastPartKind) {
    TextureParams **partCursor = mPartTextureParams;
    if (firstPartKind == 0) {
        if (singleBit != 0) {
            *partCursor++ = &mTextureParams[data_ov010_021225b8[horizontalBit]];
        } else {
            *partCursor++ = &mTextureParams[data_ov010_021225e0[setIndex][horizontalBit][0]];
            TextureParams *v2 = mTextureParams;
            v2 += data_ov010_021225e0[setIndex][horizontalBit][1];
            *partCursor++ = v2;
        }
    } else if (firstPartKind == 2) {
        if (singleBit != 0) {
            *partCursor++ = &mTextureParams[0x12];
        } else {
            *partCursor++ = &mTextureParams[data_ov010_021225cc[setIndex][0]];
            TextureParams *v2 = mTextureParams;
            v2 += data_ov010_021225cc[setIndex][1];
            *partCursor++ = v2;
        }
    }
    if (singleBit != 0) {
        *partCursor++ = &mTextureParams[data_ov010_021225c0[horizontalBit]];
    } else {
        *partCursor++ = &mTextureParams[data_ov010_021225ec[setIndex][horizontalBit][0]];
        TextureParams *v2 = mTextureParams;
        v2 += data_ov010_021225ec[setIndex][horizontalBit][1];
        *partCursor++ = v2;
    }
    if (lastPartKind == 0) {
        if (singleBit != 0) {
            *partCursor++ = &mTextureParams[data_ov010_021225bc[horizontalBit]];
        } else {
            *partCursor++ = &mTextureParams[data_ov010_021225d4[setIndex][horizontalBit][0]];
            TextureParams *v2 = mTextureParams;
            v2 += data_ov010_021225d4[setIndex][horizontalBit][1];
            *partCursor++ = v2;
        }
    } else if (lastPartKind == 2) {
        if (singleBit != 0) {
            *partCursor++ = &mTextureParams[0x11];
        } else {
            *partCursor++ = &mTextureParams[data_ov010_021225c4[setIndex][0]];
            TextureParams *v2 = mTextureParams;
            v2 += data_ov010_021225c4[setIndex][1];
            *partCursor++ = v2;
        }
    }
    mPartTextureParamsEnd = partCursor;
}

void PartQuadBar::DrawTexturedQuad(PlaneVector *pos, TextureParams *textureParams, s32 centerWidth, s32 centerHeight,
                                   PlaneVector *textureOffset) {
    SetTexImageParamAndPlttBase(textureParams);
    s32 v1 = pos->mX;
    s32 v2 = pos->mY;
    s32 v4 = (s16) (v1 >> 6);
    s32 v3 = (s16) (v2 >> 6);
    reg_G3_BEGIN_VTXS = 1;
    s32 v6 = (s16) (textureOffset->mY >> 8);
    s32 v5 = (s16) (textureOffset->mX >> 8);
    s32 v7 = (s16) (v2 - centerHeight >> 6);
    s32 v8 = (s16) (v1 + centerWidth >> 6);
    reg_G3_TEXCOORD = (u16) v5 | (u16) v6 << 16;
    reg_G3_VTX_16 = (u16) v4 | (u16) v3 << 16;
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = (u16) ((s16) (textureOffset->mX >> 8)) | (u16) ((s16) (textureOffset->mY + centerHeight >> 8))
                                                                   << 16;
    reg_G3_VTX_XY = (u16) v4 | (u16) v7 << 16;
    reg_G3_TEXCOORD = (u16) ((s16) (textureOffset->mX + centerWidth >> 8)) |
                      (u16) ((s16) (textureOffset->mY + centerHeight >> 8)) << 16;
    reg_G3_VTX_XY = (u16) v8 | (u16) v7 << 16;
    reg_G3_TEXCOORD = (u16) ((s16) (textureOffset->mX + centerWidth >> 8)) | (u16) ((s16) (textureOffset->mY >> 8))
                                                                                 << 16;
    reg_G3_VTX_XY = (u16) v8 | (u16) v3 << 16;
    reg_G3_END_VTXS = 0;
}

void PartQuadBar::DrawSingleVertical(Vector *pos, u16 angle) {
    s32 remaining = mLength;
    if (remaining <= 0) {
        return;
    }
    SetTranslateScaleRotZAndAttr(*pos, &gDrawScale, angle);
    PlaneVector v2(-0x8000, remaining >> 1);
    TextureParams **v3 = mPartTextureParams;
    s32 partLength;
    if (mFirstPartKind != 1) {
        partLength = 0x10000;
        if (remaining < 0x10000) {
            partLength = remaining;
        }
        DrawTexturedQuad(&v2, *v3++, 0x10000, partLength, &gZeroTextureOffset);
        remaining -= partLength;
        if (remaining <= 0) {
            return;
        }
        v2.mY -= partLength;
    }
    partLength = remaining;
    if (mLastPartKind != 1) {
        partLength = remaining - 0x10000;
    }
    DrawTexturedQuad(&v2, *v3, 0x10000, partLength, &gZeroTextureOffset);
    s32 lastPartLength = remaining - partLength;
    if (lastPartLength <= 0) {
        return;
    }
    v2.mY -= partLength;
    DrawTexturedQuad(&v2, v3[1], 0x10000, lastPartLength, &gZeroTextureOffset);
}

void PartQuadBar::DrawSingleHorizontal(Vector *pos, u16 angle) {
    s32 remaining = mLength;
    if (remaining <= 0) {
        return;
    }
    SetTranslateScaleRotZAndAttr(*pos, &gDrawScale, angle);
    PlaneVector v2(-remaining >> 1, 0x8000);
    TextureParams **v3 = mPartTextureParams;
    s32 partLength;
    if (mFirstPartKind != 1) {
        partLength = 0x10000;
        if (remaining < 0x10000) {
            partLength = remaining;
        }
        DrawTexturedQuad(&v2, *v3++, partLength, 0x10000, &gZeroTextureOffset);
        remaining -= partLength;
        if (remaining <= 0) {
            return;
        }
        v2.mX += partLength;
    }
    partLength = remaining;
    if (mLastPartKind != 1) {
        partLength = remaining - 0x10000;
    }
    DrawTexturedQuad(&v2, *v3, partLength, 0x10000, &gZeroTextureOffset);
    s32 lastPartLength = remaining - partLength;
    if (lastPartLength <= 0) {
        return;
    }
    v2.mX += partLength;
    DrawTexturedQuad(&v2, v3[1], lastPartLength, 0x10000, &gZeroTextureOffset);
}

void PartQuadBar::DrawDoubleVertical(Vector *pos, u16 angle) {
    s32 remaining = mLength;
    if (remaining <= 0) {
        return;
    }
    SetTranslateScaleRotZAndAttr(*pos, &gDrawScale, angle);
    PlaneVector v2(-0x10000, remaining >> 1);
    PlaneVector v3(0, remaining >> 1);
    TextureParams **v4 = mPartTextureParams;
    s32 partLength;
    if (mFirstPartKind != 1) {
        partLength = 0x10000;
        if (remaining < 0x10000) {
            partLength = remaining;
        }
        DrawTexturedQuad(&v2, *v4++, 0x10000, partLength, &gZeroTextureOffset);
        DrawTexturedQuad(&v3, *v4++, 0x10000, partLength, &gZeroTextureOffset);
        remaining -= partLength;
        if (remaining <= 0) {
            return;
        }
        v2.mY -= partLength;
        v3.mY -= partLength;
    }
    partLength = remaining;
    if (mLastPartKind != 1) {
        partLength = remaining - 0x10000;
    }
    DrawTexturedQuad(&v2, v4[0], 0x10000, partLength, &gZeroTextureOffset);
    DrawTexturedQuad(&v3, v4[1], 0x10000, partLength, &gZeroTextureOffset);
    remaining -= partLength;
    if (remaining <= 0) {
        return;
    }
    v2.mY -= partLength;
    v3.mY -= partLength;
    DrawTexturedQuad(&v2, v4[2], 0x10000, remaining, &gZeroTextureOffset);
    DrawTexturedQuad(&v3, v4[3], 0x10000, remaining, &gZeroTextureOffset);
}

void PartQuadBar::DrawDoubleHorizontal(Vector *pos, u16 angle) {
    s32 remaining = mLength;
    if (remaining <= 0) {
        return;
    }
    SetTranslateScaleRotZAndAttr(*pos, &gDrawScale, angle);
    if (mReversed != 0) {
        TextureParams **v2 = mPartTextureParamsEnd;
        PlaneVector v3(remaining >> 1, 0x10000);
        PlaneVector v4(remaining >> 1, 0);
        s32 v5;
        if (mLastPartKind != 1) {
            v5 = 0x10000;
            if (remaining < 0x10000) {
                v5 = remaining;
            }
            {
                v3.mX -= v5;
                v4.mX -= v5;
                PlaneVector v6(0x10000 - v5, 0);
                DrawTexturedQuad(&v4, v2[-1], v5, 0x10000, &v6);
                v2 -= 2;
                DrawTexturedQuad(&v3, *v2, v5, 0x10000, &v6);
                remaining -= v5;
            }
            if (remaining <= 0) {
                return;
            }
        }
        v5 = remaining;
        if (mFirstPartKind != 1) {
            v5 = remaining - 0x10000;
        }
        v3.mX -= v5;
        v4.mX -= v5;
        DrawTexturedQuad(&v4, v2[-1], v5, 0x10000, &gZeroTextureOffset);
        DrawTexturedQuad(&v3, v2[-2], v5, 0x10000, &gZeroTextureOffset);
        remaining -= v5;
        if (remaining <= 0) {
            return;
        }
        v3.mX -= remaining;
        v4.mX -= remaining;
        PlaneVector v7(0x10000 - remaining, 0);
        DrawTexturedQuad(&v4, v2[-3], remaining, 0x10000, &v7);
        DrawTexturedQuad(&v3, v2[-4], remaining, 0x10000, &v7);
    } else {
        PlaneVector v8(-remaining >> 1, 0x10000);
        PlaneVector v9(-remaining >> 1, 0);
        TextureParams **v10 = mPartTextureParams;
        s32 v11 = 0x10000;
        if (mFirstPartKind != 1) {
            if (remaining < 0x10000) {
                v11 = remaining;
            }
            DrawTexturedQuad(&v8, *v10++, v11, 0x10000, &gZeroTextureOffset);
            DrawTexturedQuad(&v9, *v10++, v11, 0x10000, &gZeroTextureOffset);
            remaining -= v11;
            if (remaining <= 0) {
                return;
            }
            v8.mX += v11;
            v9.mX += v11;
        }
        v11 = remaining;
        if (mLastPartKind != 1) {
            v11 = remaining - 0x10000;
        }
        DrawTexturedQuad(&v8, v10[0], v11, 0x10000, &gZeroTextureOffset);
        DrawTexturedQuad(&v9, v10[1], v11, 0x10000, &gZeroTextureOffset);
        remaining -= v11;
        if (remaining <= 0) {
            return;
        }
        v8.mX += v11;
        v9.mX += v11;
        DrawTexturedQuad(&v8, v10[2], remaining, 0x10000, &gZeroTextureOffset);
        DrawTexturedQuad(&v9, v10[3], remaining, 0x10000, &gZeroTextureOffset);
    }
}

void LoadPartQuadBarFiles(void) {
    BOOL hasSmallLimit = data_02085a84 != 0;
    const u8 *indexCursor = gPartQuadBarTextureSourceIndices;
    const u8 *indexEnd = data_ov010_02122630;
    u32 rowLimit = hasSmallLimit != 0 ? 0x44 : 0x8e;
    do {
        if (*indexCursor < rowLimit) {
            func_02009c64(gTextureSourceTable[*indexCursor].mFileId, 0);
        }
        indexCursor++;
    } while (indexCursor < indexEnd);
}

BOOL TryFillPartQuadBarTextureParams(TextureParams *textureParams) {
    const u8 *indexCursor = gPartQuadBarTextureSourceIndices;
    NNSG3dResTex *texture;
    const TextureSource *row;
    u32 rowLimit = func_ov010_020f6640_inline() ? 0x44 : 0x8e;
    do {
        if (*indexCursor < rowLimit) {
            row = &gTextureSourceTable[*indexCursor];
            texture = NNS_G3dGetTex(FindSlotFileData(row->mFileId));
            if (TryReadTextureImageParam(texture, row->mTextureIndex, &textureParams->mTexImageParam) == 0) {
                return 0;
            }
            if (TryReadTexturePaletteBase(texture, 0, &textureParams->mTexPlttBase) == 0) {
                return 0;
            }
            textureParams->mTexPlttBase = textureParams->mTexPlttBase + row->mPlttBaseOffset;
        }
        indexCursor++;
        textureParams++;
    } while (indexCursor < data_ov010_02122630);
    return 1;
}

static inline const Unk020f6528Fn &DrawSingleHorizontalPtr() {
    return &PartQuadBar::DrawSingleHorizontal;
}

static inline const Unk020f6528Fn &DrawSingleVerticalPtr() {
    return &PartQuadBar::DrawSingleVertical;
}

static inline const Unk020f6528Fn &DrawDoubleVerticalPtr() {
    return &PartQuadBar::DrawDoubleVertical;
}

static inline const Unk020f6528Fn &DrawDoubleHorizontalPtr() {
    return &PartQuadBar::DrawDoubleHorizontal;
}

void PartQuadBar::SetupLengthAndParts(s32 length, u32 setIndex, u32 shapeBits, u32 firstPartKind, u32 lastPartKind,
                                      u32 reversed) {
    u32 horizontalBit = shapeBits & 1;
    u32 singleBit;
    mLength = length;
    if (setIndex >= 3) {
        setIndex = 0;
    }
    mShapeBits = shapeBits & 3;
    mReversed = reversed;
    singleBit = shapeBits & 2;
    if (firstPartKind >= 3) {
        firstPartKind = 1;
    }
    if (lastPartKind >= 3) {
        lastPartKind = 1;
    }
    if (horizontalBit != 0) {
        if (firstPartKind == 2) {
            firstPartKind = 1;
        }
        if (lastPartKind == 2) {
            lastPartKind = 1;
        }
    }
    mFirstPartKind = firstPartKind;
    mLastPartKind = lastPartKind;
    SetupPartTextureParams(setIndex, singleBit, horizontalBit, firstPartKind, lastPartKind);
    if (singleBit != 0) {
        if (horizontalBit != 0) {
            mDrawFunc = DrawSingleHorizontalPtr();
        } else {
            mDrawFunc = DrawSingleVerticalPtr();
        }
    } else if (horizontalBit != 0) {
        mDrawFunc = DrawDoubleHorizontalPtr();
    } else {
        mDrawFunc = DrawDoubleVerticalPtr();
    }
}
