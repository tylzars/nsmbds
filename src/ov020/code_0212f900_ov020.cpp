#include "ov020/code_0212f900_ov020.h"
#include "ov020/unk_types.h"
#include "autoload_2/code_0204c568.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "main/code_020119e8.h"
#include "autoload_3/data_02085b10.h"
#include "autoload_3/data_0208b0f4.h"
#include "main/code_02025a44.h"
#include "ov000/code_020adc74.h"
#include "ov010/code_020db4c0.h"
#include "code_01ffc3d8.h"
#include "code_02061d7c.h"
#include "code_02044cc8.h"
#include "code_01ff9010.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

const Unk020a47a0 data_ov020_02132ec8 = {0, 0, 0x4000, 0x8000, 4, 0, 0x81, 0, 0, func_ov020_021312c8};
const Unk02132eb0 data_ov020_02132eb0[] = {
    {0x400, 0x10, 0x40, 0x40}, {0x800, 0x40, 0x20, 0x20}, {0x1000, 0x100, 0x10, 0x10}, {0x2000, 0x400, 8, 8}};
const u8 data_ov020_02132ea8[] = {0, 1, 2, 3, 4, 8, 0xc, 0};

static inline BOOL func_ov020_02130a54_inline(s32 a, s32 b) {
    if (a == b) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_ov020_02130a54_inline_b(UnkStruct_021284e8 *a) {
    if (a->mUnk_79c != 0 || a->mUnk_7c1 != 0) {
        return TRUE;
    }
    return FALSE;
}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

UnkStruct_0201325c *func_ov020_021314a0() {
    return new UnkStruct_021330a4;
}

BOOL func_ov020_02131488() {
    LoadNinePartQuadFiles();
    return TRUE;
}

s32 UnkStruct_021330a4::TryCreateModelsOrLocateTex() {
    return mUnk_3f4->TryLocateAllNinePartQuadTex();
}

BOOL UnkStruct_021330a4::SetCurrentFunc(Unk021330a4Fn newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
    return TRUE;
}

void UnkStruct_021330a4::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

void func_ov020_021312c8(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    UnkStruct_020986e0 *d = (UnkStruct_020986e0 *) a->mUnk_04;
    UnkStruct_020986e0 *c = (UnkStruct_020986e0 *) b->mUnk_04;
    if (c->mUnk_11c != 1) {
        return;
    }
    if (d->TryClaimContactFromPlayer(a, b) != 0) {
        return;
    }
    s32 e = a->mUnk_3c[0];
    if (e > 0x4000 || e < -0x4000) {
        d->ResolveContactWithPlayer(a, c);
        return;
    }
    func_ov011_0212bdb8((UnkStruct_021284e8 *) c, -e << 1);
    c->mUnk_b4 = 0;
}

void UnkStruct_021330a4::func_ov020_0213127c(s32 a, s32 b) {
    mUnk_84c[0].mUnk_04 = 0x5000;
    mUnk_84c[0].mUnk_08 = -0x9000;
    mUnk_84c[1].mUnk_04 = (a << 16) - 0x6000;
    mUnk_84c[1].mUnk_08 = -0x9000;
    mUnk_84c[2].mUnk_04 = a << 15;
    mUnk_84c[2].mUnk_08 = ((-b) << 16) + 0x9000;
}

void UnkStruct_021330a4::func_ov020_021311e0(s32 a, s32 b) {
    func_ov020_0213127c(a, b);
    mUnk_538[0].func_ov000_020a47a0(this, &data_ov020_02132ec8, 0);
    mUnk_538[1].func_ov000_020a47a0(this, &data_ov020_02132ec8, 0);
    Unk020a47a0 v1 = data_ov020_02132ee4;
    v1.mUnk_08 = a << 15;
    mUnk_538[2].func_ov000_020a47a0(this, &v1, 0);
}

void UnkStruct_021330a4::func_ov020_02131178(s32 a) {
    if (a == 1 || a == 3) {
        mUnk_538[0].func_ov000_020a46bc();
        mUnk_538[1].func_ov000_020a46bc();
    }
    if (a == 2 || a == 3) {
        mUnk_538[2].func_ov000_020a46bc();
    }
}

void UnkStruct_021330a4::func_ov020_02131168(s32 a) {
    mUnk_894 = (a << 16) - 0x1000;
}

void UnkStruct_021330a4::func_ov020_021310dc(s32 a) {
    func_ov020_02131168(a);
    mUnk_748[0].func_0201bd60(this, 0x1000, 0, 0, 0, -0x8000, 0, 0, 0);
    mUnk_748[1].func_0201bd60(this, mUnk_894, 0, 0, 0x8000, 0, 0, 0, 0);
}

void UnkStruct_021330a4::func_ov020_02131084(s32 a) {
    if (a == 5 || a == 6) {
        mUnk_748[0].func_0201c080();
    }
    if (a == 4 || a == 6) {
        mUnk_748[1].func_0201c080();
    }
}

void UnkStruct_021330a4::func_ov020_02131044() {
    UnkStruct_020391e8 w;
    if (mUnk_8b8 != 0) {
        w.mUnk_04 = mUnk_8a0;
        w.mUnk_08 = 0;
    } else {
        w.mUnk_04 = 0;
        w.mUnk_08 = mUnk_8a0;
    }
    mUnk_748[0].mUnk_58 = UnkStruct_020391e8(w.mUnk_04 + 0x1000, w.mUnk_08);
    mUnk_748[1].mUnk_58 = UnkStruct_020391e8(w.mUnk_04 + mUnk_894, w.mUnk_08);
}

void UnkStruct_021330a4::func_ov020_02131000() {
    UnkStruct_020030e8 *p = mUnk_748;
    UnkStruct_020030e8 *q = mUnk_748 + 2;
    do {
        p->RefreshPointsFromOwner();
        p++;
    } while (p < q);
}

void UnkStruct_021330a4::func_ov020_02130fc4() {
    UnkStruct_020030e8 *p = mUnk_748;
    UnkStruct_020030e8 *q = mUnk_748 + 2;
    do {
        p->func_0201c01c();
        p++;
    } while (p < q);
}

void UnkStruct_021330a4::func_ov020_02130f1c() {
    UnkStruct_020391e8 v1;
    if (mUnk_8b8 != 0) {
        v1.mUnk_04 = mUnk_8a0;
        v1.mUnk_08 = 0;
    } else {
        v1.func_ov000_020a8de8_inline(0, mUnk_8a0);
    }
    for (s32 i = 0; i < 3; i++) {
        UnkStruct_020391e8 v2;
        v2 = v1.func_02045ff4(&mUnk_84c[i].mUnk_04);
        s32 x = v2.mUnk_04;
        s32 y = v2.mUnk_08;
        mUnk_538[i].mUnk_14.mUnk_00 = x;
        mUnk_538[i].mUnk_14.mUnk_04 = y;
    }
}

void UnkStruct_021330a4::func_ov020_02130ee0() {
    UnkStruct_020a4820 *p = mUnk_538;
    UnkStruct_020a4820 *q = mUnk_538 + 3;
    do {
        (p)->func_ov000_020a4658();
        p++;
    } while (p < q);
}

void UnkStruct_021330a4::func_ov020_02130e74(s32 a, s32 b, s32 c) {
    mUnk_870[0].mUnk_04 = 0x1000;
    mUnk_870[0].mUnk_08 = 0;
    mUnk_870[1].mUnk_04 = (b << 16) - 0x2000;
    mUnk_870[1].mUnk_08 = ((-c) << 16) + 0x1000;
    if (a == 1 || a == 3) {
        mUnk_870[0].mUnk_08 = mUnk_870[0].mUnk_08 - 0x1000;
    }
    if (a == 2 || a == 3) {
        mUnk_870[1].mUnk_08 = mUnk_870[1].mUnk_08 + 0x10000;
    }
}

void func_ov020_02130d6c(UnkStruct_021330a4 *e, UnkStruct_021284e8 *a) {
    if (data_ov000_020ca8c0 & 3) {
        return;
    }
    if (func_ov020_02130a54_inline(a->mUnk_11c, 2)) {
        (a)->mUnk_2bf |= 4;
        return;
    }
    if (!func_ov020_02130a54_inline(a->mUnk_11c, 1)) {
        return;
    }
    if (e->mUnk_8b6 == 1 || e->mUnk_8b6 == 3) {
        if (!func_ov020_02130a54_inline_b(a) && GetBlueShellSlideKind(a) != 1) {
            ((UnkStruct_020986e0 *) a)->func_v25(e, 0, 0x4000, 0);
        }
    }
    if (e->mUnk_8b8 != 0) {
        return;
    }
    if (e->mUnk_89c > 0) {
        a->mUnk_9c4 |= 1;
    }
}

void func_ov020_02130c64(UnkStruct_021330a4 *e, UnkStruct_021284e8 *a) {
    if (data_ov000_020ca8c0 & 3) {
        return;
    }
    if (func_ov020_02130a54_inline(a->mUnk_11c, 2)) {
        (a)->mUnk_2bf |= 8;
        return;
    }
    if (!func_ov020_02130a54_inline(a->mUnk_11c, 1)) {
        return;
    }
    if (e->mUnk_8b6 == 2 || e->mUnk_8b6 == 3) {
        if (!func_ov020_02130a54_inline_b(a) && GetBlueShellSlideKind(a) != 1) {
            ((UnkStruct_020986e0 *) a)->func_v25(e, 0, 0x4000, 0);
        }
    }
    if (e->mUnk_8b8 != 0) {
        return;
    }
    if (e->mUnk_89c < 0) {
        a->mUnk_9c4 |= 2;
    }
}

void func_ov020_02130a54(UnkStruct_021330a4 *e, UnkStruct_021284e8 *a) {
    if (data_ov000_020ca8c0 & 3) {
        return;
    }
    if (func_ov020_02130a54_inline(a->mUnk_11c, 2)) {
        s32 b = e->mUnk_870[0].mUnk_04;
        b += e->mUnk_870[1].mUnk_04;
        b = e->mUnk_5c.x + (b >> 1);
        s32 v3 = a->mUnk_5c.x;
        if (e->mUnk_8b8 != 0) {
            b += e->mUnk_8a0;
        }
        if (v3 < b) {
            (a)->mUnk_2bf |= 2;
        } else {
            (a)->mUnk_2bf |= 1;
        }
        return;
    }
    if (!func_ov020_02130a54_inline(a->mUnk_11c, 1)) {
        return;
    }
    s32 v2 = e->mUnk_870[0].mUnk_04;
    v2 += e->mUnk_870[1].mUnk_04;
    s32 c = e->mUnk_5c.x;
    c += v2 >> 1;
    s32 d = a->mUnk_5c.x;
    if (e->mUnk_8b8 != 0) {
        c += e->mUnk_8a0;
    }
    if (d < c) {
        if (e->mUnk_8b6 == 5 || e->mUnk_8b6 == 6) {
            if (!func_ov020_02130a54_inline_b(a) && GetBlueShellSlideKind(a) != 1) {
                ((UnkStruct_020986e0 *) a)->func_v25(e, 0, 0x4000, 0);
            }
        }
    } else {
        if (e->mUnk_8b6 == 4 || e->mUnk_8b6 == 6) {
            if (!func_ov020_02130a54_inline_b(a) && GetBlueShellSlideKind(a) != 1) {
                ((UnkStruct_020986e0 *) a)->func_v25(e, 0, 0x4000, 0);
            }
        }
    }
    if (e->mUnk_8b8 == 0) {
        return;
    }
    if (d < c) {
        if (e->mUnk_89c < 0) {
            a->mUnk_9c4 |= 4;
        }
    } else {
        if (e->mUnk_89c > 0) {
            a->mUnk_9c4 |= 8;
        }
    }
}

BOOL UnkStruct_021330a4::func_ov020_02130a38(s32 a) {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep++;
    }
    return TRUE;
}

BOOL UnkStruct_021330a4::func_ov020_02130974(s32 a) {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep++;
        mUnk_898 = mUnk_890->mUnk_06;
    } else if (mCurrentFuncStep != -1) {
        mUnk_89c = mUnk_89c + mUnk_898;
        mUnk_8a0 = mUnk_8a0 + mUnk_89c;
        mUnk_8b2--;
        if (mUnk_8b2 == 0) {
            u16 b = mUnk_8b0;
            if (b != 0) {
                mUnk_8b2 = b;
                SetCurrentFunc(&UnkStruct_021330a4::func_ov020_021308e0, 0);
            } else {
                mUnk_8b2 = mUnk_8b5;
                SetCurrentFunc(&UnkStruct_021330a4::func_ov020_0213083c, 0);
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_021330a4::func_ov020_021308e0(s32 a) {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep++;
        mUnk_89c = mUnk_890->mUnk_04;
        mUnk_898 = 0;
    } else if (mCurrentFuncStep != -1) {
        mUnk_8a0 = mUnk_8a0 + mUnk_89c;
        mUnk_8b2--;
        if (mUnk_8b2 == 0) {
            mUnk_8b2 = mUnk_8b5;
            SetCurrentFunc(&UnkStruct_021330a4::func_ov020_0213083c, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_021330a4::func_ov020_0213083c(s32 a) {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep++;
        mUnk_898 = -mUnk_890->mUnk_06;
    } else if (mCurrentFuncStep != -1) {
        mUnk_89c = mUnk_89c + mUnk_898;
        mUnk_8a0 = mUnk_8a0 + mUnk_89c;
        mUnk_8b2--;
        if (mUnk_8b2 == 0) {
            mUnk_8b2 = mUnk_890->mUnk_08;
            SetCurrentFunc(&UnkStruct_021330a4::func_ov020_0213078c, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_021330a4::func_ov020_0213078c(s32 a) {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep++;
        mUnk_89c = 0;
        mUnk_8a0 = mUnk_890->mUnk_00;
    } else if (mCurrentFuncStep == -1) {
        s32 a = (mUnk_8b7 + 1) & 1;
        mUnk_8b7 = a;
        mUnk_890 = &mUnk_834[a];
    } else {
        mUnk_8b2--;
        if (mUnk_8b2 == 0) {
            mUnk_8b2 = mUnk_8b5;
            SetCurrentFunc(&UnkStruct_021330a4::func_ov020_02130974, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_021330a4::func_ov020_02130428() {
    s32 segmentB;
    s32 x;
    s32 segmentC;
    Unk021330a4A *entryA;
    Unk021330a4A *entryB;
    s32 slopeB;
    s32 start;
    s32 startB;
    s32 sum;
    s32 sumB;
    s32 slopeA;
    s32 seed;
    s32 endB;
    u32 offset;
    s32 deltaA;
    s32 posA;
    s32 area;
    s32 rate;
    s32 total;
    u32 span;
    s32 posB;
    s32 deltaB;
    s32 posC;
    segmentB = mUnk_8b0;
    segmentC = mUnk_8b5;
    span = segmentB * 2 + segmentC * 4;
    span += mUnk_834[0].mUnk_08;
    span += mUnk_834[1].mUnk_08;
    seed = data_02088bd8;
    if (span == 0) {
        offset = 0;
    } else {
        offset = FX_ModS32(seed & 0x7fffffff, span);
    }
    entryA = mUnk_890;
    x = segmentC;
    sum = 0;
    slopeA = entryA->mUnk_06;
    if (offset < segmentC) {
        mUnk_8b2 = segmentC - offset;
        deltaA = slopeA * offset;
        mUnk_89c = deltaA;
        mUnk_8a0 += (s32) (offset * deltaA) >> 1;
        return SetCurrentFunc(&UnkStruct_021330a4::func_ov020_02130974, 0);
    }
    sum += (segmentC * (slopeA * segmentC)) >> 1;
    start = segmentC;
    if (segmentB != 0) {
        x = segmentC + segmentB;
        if (offset < x) {
            posA = offset - segmentC;
            mUnk_8b2 = segmentB - posA;
            area = mUnk_890->mUnk_04 * posA;
            area += sum;
            mUnk_8a0 += area;
            return SetCurrentFunc(&UnkStruct_021330a4::func_ov020_021308e0, 0);
        }
        start = x;
        sum += entryA->mUnk_04 * segmentB;
    }
    x += segmentC;
    if (offset < x) {
        posA = offset - start;
        mUnk_8b2 = segmentC - posA;
        rate = mUnk_890->mUnk_04;
        area = slopeA * posA;
        mUnk_89c = rate - area;
        total = rate * posA - ((posA * area) >> 1);
        total += sum;
        mUnk_8a0 += total;
        return SetCurrentFunc(&UnkStruct_021330a4::func_ov020_0213083c, 0);
    }
    span = entryA->mUnk_08;
    start = x;
    x += span;
    if (offset < x) {
        mUnk_8b2 = span - (offset - start);
        return SetCurrentFunc(&UnkStruct_021330a4::func_ov020_0213078c, 0);
    }
    start = x;
    x += segmentC;
    mUnk_8a0 = entryA->mUnk_00;
    mUnk_8b7 = 1;
    mUnk_890 = &mUnk_834[mUnk_8b7];
    entryB = mUnk_890;
    slopeB = entryB->mUnk_06;
    sumB = 0;
    if (offset < x) {
        posB = offset - start;
        mUnk_8b2 = segmentC - posB;
        deltaB = slopeB * posB;
        mUnk_89c = deltaB;
        mUnk_8a0 += (posB * deltaB) >> 1;
        return SetCurrentFunc(&UnkStruct_021330a4::func_ov020_02130974, 0);
    }
    sumB += (segmentC * (slopeB * segmentC)) >> 1;
    startB = x;
    if (segmentB != 0) {
        x += segmentB;
        if (offset < x) {
            posC = offset - startB;
            mUnk_8b2 = segmentB - posC;
            area = mUnk_890->mUnk_04 * posC;
            area += sumB;
            mUnk_8a0 += area;
            return SetCurrentFunc(&UnkStruct_021330a4::func_ov020_021308e0, 0);
        }
        startB = x;
        sumB = entryB->mUnk_04 * segmentB + sumB;
    }
    endB = x + segmentC;
    if (offset < endB) {
        posC = offset - startB;
        mUnk_8b2 = segmentC - posC;
        rate = mUnk_890->mUnk_04;
        area = slopeB * posC;
        mUnk_89c = rate - area;
        total = rate * posC - ((posC * area) >> 1);
        total += sumB;
        mUnk_8a0 += total;
        return SetCurrentFunc(&UnkStruct_021330a4::func_ov020_0213083c, 0);
    }
    posC = entryB->mUnk_08 - (offset - endB);
    if (posC == 0) {
        posC = 1;
    }
    mUnk_8b2 = posC;
    return SetCurrentFunc(&UnkStruct_021330a4::func_ov020_0213078c, 0);
}

const Unk020a47a0 data_ov020_02132ee4 = {0, 0, 0, 0x8000, 4, 0, 0x81, 0, 0, func_ov020_021312c8};
Unk0204c9a4W data_ov020_02133090 = {{func_ov020_021314a0, 0xa8, 0xcf}, func_ov020_02131488};

s32 UnkStruct_021330a4::TryInitOnCreate() {
    if (!func_v13(0x40, data_0208b720)) {
        return FALSE;
    }
    mUnk_3b4 = 1;
    mUnk_5c.z = 0;
    mUnk_898 = 0;
    mUnk_89c = 0;
    mUnk_8a0 = 0;
    u32 b = (mUnk_08 & 0x10000000) >> 28;
    u32 c = (mUnk_08 & 0x7000000) >> 24;
    u32 a = mUnk_08;
    mUnk_8b8 = b;
    mUnk_8b6 = c;
    u32 d = (a & 0xf) + 1;
    u32 e;
    switch (c) {
        case 4:
        case 5:
            e = 3;
            break;
        case 6:
            e = 4;
            break;
        default:
            e = 2;
            break;
    }
    if (d < e) {
        d = e;
    }
    s32 h = d << 16;
    mUnk_8a4 = h;
    u32 f = ((a & 0xf0) >> 4) + 1;
    u32 g;
    switch (c) {
        case 1:
        case 2:
            g = 2;
            break;
        case 3:
            g = 3;
            break;
        default:
            g = 1;
            break;
    }
    if (f < g) {
        f = g;
    }
    s32 i = -f;
    s32 j = i << 16;
    func_ov020_021311e0(d, f);
    func_ov020_02130f1c();
    func_ov020_02131178(c);
    func_ov020_021310dc(d);
    func_ov020_02131044();
    func_ov020_02131084(c);
    func_ov020_02130e74(c, d, f);
    s32 k = f - 1;
    s32 l = d - 2;
    switch (c) {
        case 1:
        case 2:
            k -= 1;
            break;
        case 3:
            k -= 2;
            break;
        case 4:
        case 5:
            l -= 1;
            break;
        case 6:
            l -= 2;
            break;
    }
    mUnk_3f4[0].SetupNinePartQuadSize(l, k, data_ov020_02132ea8[c & 7]);
    mUnk_828.mUnk_04 = d << 15;
    mUnk_828.mUnk_08 = i << 15;
    switch (c) {
        case 1:
            mUnk_828.mUnk_08 -= 0x8000;
            break;
        case 2:
            mUnk_828.mUnk_08 += 0x8000;
            break;
        case 4:
            mUnk_828.mUnk_04 -= 0x8000;
            break;
        case 5:
            mUnk_828.mUnk_04 += 0x8000;
            break;
    }
    s32 m = (a & 0x7000) >> 12;
    s32 n = m << 16;
    if (a & 0x8000) {
        n = -n;
        mUnk_8a8 = n;
        mUnk_8ac = 0;
    } else {
        mUnk_8a8 = 0;
        mUnk_8ac = n;
    }
    s32 z = 0;
    mUnk_834[1].mUnk_00 = z;
    z += n;
    mUnk_834[0].mUnk_00 = z;
    s32 o = (a & 0xf0000) >> 16;
    s32 p = (a & 0xf00000) >> 20;
    if (n < 0) {
        mUnk_834[0].mUnk_08 = (p + 1) << 4;
        mUnk_834[1].mUnk_08 = (o + 1) << 4;
    } else {
        mUnk_834[0].mUnk_08 = (o + 1) << 4;
        mUnk_834[1].mUnk_08 = (p + 1) << 4;
    }
    const Unk02132eb0 *q = &data_ov020_02132eb0[(a & 0x300) >> 8];
    mUnk_dc.func_ov010_02105640_inline(0, -q->mUnk_00, 0);
    if (n < 0) {
        mUnk_834[0].mUnk_04 = -q->mUnk_00;
        mUnk_834[0].mUnk_06 = -q->mUnk_02;
        mUnk_834[1].mUnk_04 = q->mUnk_00;
        mUnk_834[1].mUnk_06 = q->mUnk_02;
    } else {
        mUnk_834[0].mUnk_04 = q->mUnk_00;
        mUnk_834[0].mUnk_06 = q->mUnk_02;
        mUnk_834[1].mUnk_04 = -q->mUnk_00;
        mUnk_834[1].mUnk_06 = -q->mUnk_02;
    }
    s32 z2 = m - 1;
    z2 *= q->mUnk_05;
    mUnk_8b0 = z2;
    mUnk_8b5 = q->mUnk_04;
    mUnk_8b2 = 0;
    mUnk_8b7 = 0;
    mUnk_890 = &mUnk_834[mUnk_8b7];
    mCurrentFunc = 0;
    if (m != 0) {
        func_ov020_02130428();
    } else {
        SetCurrentFunc(&UnkStruct_021330a4::func_ov020_02130a38, 0);
    }
    mUnk_528.mUnk_00 = h >> 1;
    mUnk_528.mUnk_04 = j >> 1;
    mUnk_528.mUnk_08 = h >> 1;
    mUnk_528.mUnk_0c = -j >> 1;
    if (mUnk_8b8 != 0) {
        mUnk_378.mUnk_04 = (m << 5) + 0x100;
        mUnk_378.mUnk_08 = 0x100;
    } else {
        mUnk_378.mUnk_04 = 0x100;
        mUnk_378.mUnk_08 = (m << 5) + 0x100;
    }
    if (b != 0) {
        mUnk_4bc.func_ov000_020ab81c(this, mUnk_8a0 + mUnk_870[0].mUnk_04, mUnk_870[0].mUnk_08,
                                     mUnk_8a0 + mUnk_870[1].mUnk_04, mUnk_870[1].mUnk_08, (void *) func_ov020_02130d6c,
                                     (Unk020abcfcFn) func_ov020_02130c64, (Unk020abcfcFn) func_ov020_02130a54, 0, 0xff,
                                     0);
    } else {
        mUnk_4bc.func_ov000_020ab81c(this, mUnk_870[0].mUnk_04, mUnk_8a0 + mUnk_870[0].mUnk_08, mUnk_870[1].mUnk_04,
                                     mUnk_8a0 + mUnk_870[1].mUnk_08, (void *) func_ov020_02130d6c,
                                     (Unk020abcfcFn) func_ov020_02130c64, (Unk020abcfcFn) func_ov020_02130a54, 0, 0xff,
                                     0);
    }
    mUnk_4bc.mUnk_6b = 2;
    switch ((a & 0x60000000) >> 29) {
        case 1:
            mUnk_4bc.mUnk_6a = 0xa0;
            break;
        case 2:
            mUnk_4bc.mUnk_6a = 0x40;
            break;
    }
    mUnk_4bc.func_ov000_020ab3b4();
    return TRUE;
}

BOOL UnkStruct_021330a4::AdvanceNormalState() {
    if (!(u8) (data_0208b168[0]->mUnk_02 & 0x20)) {
        if (func_ov000_0209adb0(0)) {
            return TRUE;
        }
    }
    AdvanceCurrentFunc(0);
    if (mUnk_8a0 < mUnk_8a8) {
        mUnk_8a0 = mUnk_8a8;
    } else if (mUnk_8a0 > mUnk_8ac) {
        mUnk_8a0 = mUnk_8ac;
    }
    func_ov020_02130f1c();
    func_ov020_02131044();
    func_ov020_02131000();
    {
        UnkStruct_020391e8 *a = &mUnk_4bc.mUnk_3c;
        UnkStruct_020391e8 *b = &mUnk_4bc.mUnk_48;
        UnkStruct_020391e8 v1;
        v1.mUnk_04 = a->mUnk_04;
        v1.mUnk_08 = a->mUnk_08;
        UnkStruct_020391e8 v2;
        v2.mUnk_04 = b->mUnk_04;
        v2.mUnk_08 = b->mUnk_08;
        if (mUnk_8b8 != 0) {
            v1.mUnk_04 = mUnk_8a0 + mUnk_870[0].mUnk_04;
            v2.mUnk_04 = mUnk_8a0 + mUnk_870[1].mUnk_04;
        } else {
            v1.mUnk_08 = mUnk_8a0 + mUnk_870[0].mUnk_08;
            v2.mUnk_08 = mUnk_8a0 + mUnk_870[1].mUnk_08;
        }
        UnkStruct_020391e8 v3(v1);
        UnkStruct_020391e8 v4(v2);
        mUnk_4bc.func_ov000_020ab560(&v3, &v4, 0);
    }
    mUnk_4bc.func_ov000_020ab2cc();
    return TRUE;
}

s32 UnkStruct_021330a4::DrawObject() {
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    UnkStruct_02039208 v1(mUnk_5c);
    func_ov000_020a04c0(&v1, 0, 1);
    if (mUnk_8b8 != 0) {
        v1.x = v1.x + mUnk_8a0;
    } else {
        v1.y = v1.y + mUnk_8a0;
    }
    v1.x = v1.x + mUnk_828.mUnk_04;
    v1.y = v1.y + mUnk_828.mUnk_08;
    v1.x = v1.x + 0x800;
    v1.y = v1.y + 0x800;
    v1.z = v1.z + 0x800;
    v1.x = v1.x & ~0xfff;
    v1.y = v1.y & ~0xfff;
    DrawNinePartQuad(mUnk_3f4, &v1);
    return TRUE;
}

s32 UnkStruct_021330a4::Release() {
    mUnk_4bc.func_ov000_020ab350();
    func_ov020_02130ee0();
    func_ov020_02130fc4();
    return TRUE;
}

BOOL UnkStruct_021330a4::IsOutsideView() {
    if (mUnk_3e9 != 0) {
        return FALSE;
    }
    if (mUnk_340 == 5) {
        return FALSE;
    }
    UnkStruct_02039208 v1(mUnk_5c);
    if (mUnk_8b8 != 0) {
        v1.x = v1.x + mUnk_8a0;
    } else {
        v1.y = v1.y + mUnk_8a0;
    }
    if (func_0200ae9c((Unk0200ace4 *) &v1, &mUnk_528, data_02085a7c)) {
        return TRUE;
    }
    return FALSE;
}

s32 UnkStruct_021330a4::func_ov020_0212fb34() {
    s32 v1 = mUnk_5c.x + mUnk_870[0].mUnk_04;
    if (mUnk_8b8 != 0) {
        v1 += mUnk_8a0;
    }
    return v1;
}

s32 UnkStruct_021330a4::func_ov020_0212fb10() {
    s32 v1 = mUnk_5c.x + mUnk_870[1].mUnk_04;
    if (mUnk_8b8 != 0) {
        v1 += mUnk_8a0;
    }
    return v1;
}
