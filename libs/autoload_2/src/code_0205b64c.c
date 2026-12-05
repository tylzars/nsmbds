#include "code_0205b64c.h"
#include "code_02066e64.h"
#include "code_0205a390.h"

extern u32 data_020853e8;


void GetTexSRTAnm_(const NNSG3dResTexSRTAnm *pTexAnm, u32 idx, u32 frame, NNSG3dMatAnmResult *pResult) {
    const NNSG3dResDict *dict;
    const u8 *table;
    const u32 *e;
    u32 f;
    s32 x;
    s32 y;
    u32 r;

    dict = &pTexAnm->mDict;
    table = (const u8 *) dict + pTexAnm->mDict.mOfsEntry;
    table += 4;
    e = (const u32 *) (table + *(const u16 *) (table - 4) * idx);
    f = pResult->mFlag;
    x = GetTexSRTAnmVectorVal_(pTexAnm, e[6], e[7], frame);
    y = GetTexSRTAnmVectorVal_(pTexAnm, e[8], e[9], frame);
    if (x == 0 && y == 0) {
        f |= 4;
    } else {
        pResult->mTransST[0] = x;
        pResult->mTransST[1] = y;
        f &= ~4;
    }
    r = GetTexSRTAnmSinCosVal_(pTexAnm, e[4], e[5], frame);
    if (r == 0x10000000) {
        f |= 2;
    } else {
        pResult->mSinCosR[0] = r;
        pResult->mSinCosR[1] = r >> 16;
        f &= ~2;
    }
    x = GetTexSRTAnmVectorVal_(pTexAnm, e[0], e[1], frame);
    y = GetTexSRTAnmVectorVal_(pTexAnm, e[2], e[3], frame);
    if (x == 0x1000 && y == 0x1000) {
        f |= 1;
    } else {
        pResult->mScaleST[0] = x;
        pResult->mScaleST[1] = y;
        f &= ~1;
    }
    pResult->mFlag = f;
}

void func_0205b824(Unk0205b34cA *a, Unk0205b4acB *b, Unk0205b4acC *c) {
    u8 *p;
    u32 i;
    s32 r;

    p = (u8 *) c + c->mUnk_08;
    a->mUnk_0c = data_020853e8;
    a->mUnk_19 = c->mUnk_18;
    MIi_CpuClear16(0, a->mUnk_1a, a->mUnk_19 * 2);
    i = 0;
    while (i < b->mUnk_09) {
        u8 *q = (u8 *) b + 8 + b->mUnk_0e;
        r = NNS_G3dGetResDictIdxByName((Unk0205a390 *) (p + 4), (Unk0205a390K *) (q + *(u16 *) (q + 2) + i * 16));
        if (r >= 0) {
            a->mUnk_1a[r] = i | 0x100;
        }
        i++;
    }
}

void NNSi_G3dAnmCalcNsBta(NNSG3dMatAnmResult *a, NNSG3dAnmObj *b, u32 c) {
    GetTexSRTAnm_(b->mResAnm, (u16) c, b->mFrame >> 12, a);
    a->mPrmTexImage &= ~0xc0000000;
    a->mPrmTexImage |= 0x40000000;
    a->mFlag |= 8;
}

u16 GetMatColAnmValue_(const void *a, u32 b, u32 c) {
    const u8 *p;
    u32 n;
    u32 s;
    u32 x;
    u32 y;
    u32 g;
    u32 h;
    if (b & 0x20000000) {
        return b;
    }
    p = (const u8 *) a + (b & 0xffff);
    if (!(b & 0xc0000000)) {
        return ((const u16 *) p)[c];
    }
    n = (b & 0x1fff0000) >> 16;
    if (b & 0x40000000) {
        if (c & 1) {
            if (c > n) {
                return *((const u16 *) (p + (n & ~1) + 2));
            }
            s = c >> 1;
            goto half;
        }
        return *((const u16 *) (p + (c & ~1)));
    }
    if (c & 3) {
        if (c > n) {
            return (&((const u16 *) p)[n >> 2])[c & 3];
        }
        if (c & 1) {
            if (c & 2) {
                s = c >> 2;
                c = s + 1;
            } else {
                c >>= 2;
                s = c + 1;
            }
            x = ((const u16 *) p)[c];
            g = (x & 0x3e0) * 3 + ((y = ((const u16 *) p)[s]) & 0x3e0);
            h = (x & 0x7c1f) * 3;
            h += y & 0x7c1f;
            return 0x7c1f & h >> 2 | g >> 2 & 0x3e0;
        }
        s = c >> 2;
        goto half;
    }
    return ((const u16 *) p)[c >> 2];
half:
    x = ((const u16 *) p)[s];

    y = (&((const u16 *) p)[s])[1];
    g = (x & 0x3e0) + (y & 0x3e0) >> 1;
    h = (x & 0x7c1f) + (y & 0x7c1f) >> 1;
    return 0x7c1f & h | g & 0x3e0;
}
