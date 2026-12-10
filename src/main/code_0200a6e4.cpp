#include "main/code_0200a6e4.h"
#include "main/code_0200a234.h"
#include "autoload_3/data_02087660.h"
#include "autoload_3/data_0208b0f4.h"
#include "autoload_3/data_02087650.h"
#include "autoload_3/data_020876b0.h"
#include "main/code_02025a44.h"
#include "ov000/code_020ac7bc.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02006b64.h"
#include "code_01ffc968.h"
#include "main/code_020a0edc.h"

const s16 data_020262ec[16] = {0, 16384, -16384, 16384, -32768, 24576, -24576, 24576,
                               0, 8192,  -8192,  8192,  -32768, 24576, -24576, 24576};

BOOL IsBoundsOutsideView(const Vector *position, const BoundsRect *boundsRect, s8 slotIndex) {
    u8 v;

    v = gCourseTables[0]->mBits & 0x20;
    if (v) {
        return IsBoundsOutsideViewWrapped(position, boundsRect, slotIndex);
    }
    return IsBoundsOutsideViewPlain(position, boundsRect, slotIndex);
}

BOOL IsBoundsOutsideViewPlain(const Vector *position, const BoundsRect *boundsRect, s32 slotIndex) {
    s32 px = position->x + boundsRect->mOffsetX;
    s32 py = position->y + boundsRect->mOffsetY;
    Vector o(boundsRect->mHalfWidth, boundsRect->mHalfHeight, 0);
    Vector u(px - o.x - gViewLeft[slotIndex], -(py + o.y + gViewTop[slotIndex]), 0);
    if ((u32) (u.x + o.x * 2) > (u32) (gViewWidth[slotIndex] + o.x * 2)) {
        return TRUE;
    }
    return (u32) (u.y + o.y * 2) > (u32) (gViewHeight[slotIndex] + o.y * 2);
}

BOOL IsBoundsOutsideViewWrapped(const Vector *position, const BoundsRect *boundsRect, s32 slotIndex) {
    u8 v1;
    u32 x;
    Vector z(0, 0, 0);
    Vector o(boundsRect->mHalfWidth, boundsRect->mHalfHeight, 0);
    s32 v2 = gViewLeft[slotIndex];
    s32 v3 = gViewWidth[slotIndex] + o.x * 2;
    x = position->x + boundsRect->mOffsetX - o.x;
    x &= gWrapMask;
    x -= gWrapMask + 1;
    v1 = 0;
    if ((x - v2 + o.x * 2) <= (u32) v3) {
        v1++;
    }
    x = x & gWrapMask;
    if ((x - v2 + o.x * 2) <= (u32) v3) {
        v1++;
    }
    if ((x - (v2 + (gWrapMask + 1)) + o.x * 2) <= (u32) v3) {
        v1++;
    }
    if ((x - (v2 - (gWrapMask + 1)) + o.x * 2) <= (u32) v3) {
        v1++;
    }
    if (v1 == 0) {
        return TRUE;
    }
    s32 v4 = position->y + boundsRect->mOffsetY;
    return (u32) ((boundsRect->mHalfHeight << 1) - (v4 + boundsRect->mHalfHeight + gViewTop[slotIndex])) >
           (u32) (gViewHeight[slotIndex] + (boundsRect->mHalfHeight << 1));
}

s32 ComputeViewCenterX(s32 slotIndex) {
    return gViewLeft[slotIndex] + (gViewWidth[slotIndex] >> 1);
}

// Negated, as the view tests negate the position y before comparing it with gViewTop.
s32 ComputeViewCenterY(s32 slotIndex) {
    return -(gViewTop[slotIndex] + (gViewHeight[slotIndex] >> 1));
}

inline Vector::Vector() {}

TargetPath::TargetPath() {}

TargetPath::~TargetPath() {}

void TargetPath::StartPath(Vector *target, Vector *source, s32 c, s32 d) {
    Vector t = ComputeVectorDifference(*target, *source);
    s32 r;
    s32 v;

    mCallCount = 0;
    mTargetPos.x = target->x;
    mTargetPos.y = target->y;
    mTargetPos.z = target->z;
    mPeakOffset = c;
    mLastOffset = 0;
    mCallLimit = d;
    mOffsetScale = FX_Div(mPeakOffset << 3, (mCallLimit * mCallLimit) << 12) >> 1;
    r = mCallLimit << 12;
    v = FX_Div(t.y, r);
    if (v < 0) {
        v = -v;
    }
    mSpeedPerCallY = v;
    v = FX_Div(t.x, r);
    if (v < 0) {
        v = -v;
    }
    mSpeedPerCallX = v;
}

BOOL TargetPath::AdvancePath(Vector *pos) {
    s32 offset;
    if (mCallCount < mCallLimit) {
        mCallCount++;
        offset = (s32) (((s64) (mCallCount * (mCallLimit - mCallCount) << 1 << 11) * mOffsetScale + 0x800) >> 12);
        func_020434d8(&pos->x, mTargetPos.x, mSpeedPerCallX);
        pos->y -= mLastOffset;
        func_020434d8(&pos->y, mTargetPos.y, mSpeedPerCallY);
        pos->y += offset;
        mLastOffset = offset;
        return FALSE;
    }
    return TRUE;
}

void func_0200a9d0(void) {
    s32 i;
    s32 j;
    s32 k[3];
    Unk020876b0 *p;

    data_02087674 = 0;
    for (i = 0; i < 2; i++) {
        data_02087660[i] = 0;
        data_02087664[i] = 0;
        data_0208768c[i] = 0;
        data_02087688[i] = 0;
        data_02087684[i] = 16;
        data_02087680[i] = 8;
        data_0208767c[i] = 0;
        for (j = 0; j < 4; j++) {
            data_020876a0[i][j] = 0;
            data_02087690[i][j] = 0;
        }
    }
    k[0] = 0x100;
    k[1] = 0x200;
    k[2] = 0x400;
    p = gSlotActionMasks;
    for (i = 0; i < 2; i++, p++) {
        p->mUnk_04 = 4;
        p->mUnk_06 = 8;
        p->mUnk_08 = 16;
        p->mUnk_0a = 32;
        p->mUnk_0c = 64;
        p->mUnk_0e = 128;
        p->mProjectileMask = k[0];
        p->mUnk_12 = k[1];
        p->mUnk_14 = k[2];
        func_0200a784(gButtonLayouts[i], i);
    }
}

BOOL func_0200a814(void) {
    u32 i;
    u32 j;
    s32 v;
    u32 w;
    u32 b;
    s32 n;

    for (i = 0; i < 2; i++) {
        if (data_02087670 != 1) {
            v = data_02087650[i].mDownBits;
        } else {
            v = func_0200a6e4(i);
        }
        w = (v & 0xf0) >> 4;
        data_02087664[i] = v & (v ^ data_02087660[i]);
        data_02087660[i] = v;
        data_0208767c[i] = data_020262ec[w];
        v = data_02087664[i];
        data_0208768c[i] = 0;
        for (j = 0; j < 16; j++) {
            b = 1 << j;
            if (b & v) {
                data_0208768c[i] |= b;
                data_02087688[i] = data_02087684[i];
            } else if (b & data_02087660[i]) {
                if (data_02087688[i] != 0) {
                    data_02087688[i]--;
                } else {
                    data_0208768c[i] |= b;
                    data_02087688[i] = data_02087680[i];
                }
            }
        }
        n = data_02087674;
        data_020876a0[i][n] = data_02087660[i];
        data_02087690[i][n] = v;
    }
    data_02087674 = n + 1;
    if (data_02087674 >= 4) {
        data_02087674 = 0;
    }
    if (data_02087670 != 0 && data_02087668 >= 0xfc0) {
        return 1;
    }
    return 0;
}

void func_0200a784(u32 a, u32 b) {
    if (a != 0) {
        gSlotActionMasks[b].mUnk_00 = 0;
        gSlotActionMasks[b].mJumpMask = 3;
        gSlotActionMasks[b].mUnk_14 = 0;
        gSlotActionMasks[b].mRunMask = 0xc00;
    } else {
        gSlotActionMasks[b].mUnk_00 = 0;
        gSlotActionMasks[b].mJumpMask = 0x401;
        gSlotActionMasks[b].mUnk_14 = 0;
        gSlotActionMasks[b].mRunMask = 0x802;
    }
}

u32 func_0200a6e4(s32 a) {
    u32 r;
    u8 v;
    if (a != 0) {
        return 0;
    }
    if (data_02087678 == 0) {
        return 0;
    }
    u8 *p = data_0208766c;
    v = *p;
    data_0208766c = p + 1;
    data_02087678--;
    data_02087668++;
    r = (u16) (v & 0xf0);
    if (v & 1) {
        r |= gSlotActionMasks[0].mRunMask;
    }
    if (v & 2) {
        r |= gSlotActionMasks[0].mJumpMask;
    }
    return r;
}

u16 data_02087660[2];
u16 data_02087664[2];
u16 data_0208768c[2];
u16 data_02087688[2];
u16 data_02087684[2];
u16 data_02087680[2];
u16 data_0208767c[2];
s32 data_02087668;
s32 data_02087674;
s32 data_02087670;
u8 *data_0208766c;
s32 data_02087678;
u16 data_02087690[2][4];
u16 data_020876a0[2][4];
Unk020876b0 gSlotActionMasks[2] = {0};
