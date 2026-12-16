#include "animation_object_calc_5.h"
#include "cpu_copy_clear_16.h"
#include "animation_lookup.h"
#include "animation_object_calc_6.h"
#include "animation_object_calc_3.h"
#include "render_object_animation_objects.h"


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

void NNSi_G3dAnmObjInitNsBta(NNSG3dAnmObj *pAnmObj, Unk0205b4acB *pResAnm, NNSG3dResMdl *pResMdl) {
    u8 *p;
    u32 i;
    s32 r;

    p = (u8 *) pResMdl + pResMdl->mOfsMat;
    pAnmObj->mFuncAnm = NNS_G3dFuncAnmMatNsBtaDefault;
    pAnmObj->mNumMapData = pResMdl->mInfo.mNumMat;
    MIi_CpuClear16(0, pAnmObj->mMapData, pAnmObj->mNumMapData * 2);
    i = 0;
    while (i < pResAnm->mUnk_09) {
        u8 *q = &pResAnm->mUnk_08 + pResAnm->mUnk_0e;
        r = NNS_G3dGetResDictIdxByName((NNSG3dResDict *) (p + 4), (Unk0205a390K *) (q + *(u16 *) (q + 2) + i * 16));
        if (r >= 0) {
            pAnmObj->mMapData[r] = i | 0x100;
        }
        i++;
    }
}

void NNSi_G3dAnmCalcNsBta(NNSG3dMatAnmResult *pResult, NNSG3dAnmObj *pAnmObj, u32 dataIdx) {
    GetTexSRTAnm_(pAnmObj->mResAnm, (u16) dataIdx, pAnmObj->mFrame >> 12, pResult);
    pResult->mPrmTexImage &= ~0xc0000000;
    pResult->mPrmTexImage |= 0x40000000;
    pResult->mFlag |= 8;
}

u16 GetMatColAnmValue_(const void *pAnm, u32 info, u32 frame) {
    const u8 *p;
    u32 n;
    u32 s;
    u32 x;
    u32 y;
    u32 g;
    u32 h;
    if (info & 0x20000000) {
        return info;
    }
    p = pAnm + (info & 0xffff);
    if (!(info & 0xc0000000)) {
        return ((const u16 *) p)[frame];
    }
    n = (info & 0x1fff0000) >> 16;
    if (info & 0x40000000) {
        if (frame & 1) {
            if (frame > n) {
                return *((const u16 *) (p + (n & ~1) + 2));
            }
            s = frame >> 1;
            goto half;
        }
        return *((const u16 *) (p + (frame & ~1)));
    }
    if (frame & 3) {
        if (frame > n) {
            return (&((const u16 *) p)[n >> 2])[frame & 3];
        }
        if (frame & 1) {
            if (frame & 2) {
                s = frame >> 2;
                frame = s + 1;
            } else {
                frame >>= 2;
                s = frame + 1;
            }
            x = ((const u16 *) p)[frame];
            g = (x & 0x3e0) * 3 + ((y = ((const u16 *) p)[s]) & 0x3e0);
            h = (x & 0x7c1f) * 3;
            h += y & 0x7c1f;
            return 0x7c1f & h >> 2 | g >> 2 & 0x3e0;
        }
        s = frame >> 2;
        goto half;
    }
    return ((const u16 *) p)[frame >> 2];
half:
    x = ((const u16 *) p)[s];

    y = (&((const u16 *) p)[s])[1];
    g = (x & 0x3e0) + (y & 0x3e0) >> 1;
    h = (x & 0x7c1f) + (y & 0x7c1f) >> 1;
    return 0x7c1f & h | g & 0x3e0;
}
