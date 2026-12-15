#include "autoload_3/model_render_state.h"
#include "code_0205ae44.h"
#include "code_020671ac.h"
#include "code_02055adc.h"
#include "code_0205b2e4.h"
#include "code_01ffaa50.h"
#include "code_0205a050.h"


const u32 matColorMask_[8] = {0, 0x7fff, 0x7fff0000, 0x7fff7fff, 0x8000, 0xffff, 0x7fff8000, 0x7fffffff};
const u8 pivotUtil_[9][4] = {
    {4, 5, 7, 8}, {3, 5, 6, 8}, {3, 4, 6, 7}, {1, 2, 7, 8}, {0, 2, 6, 8},
    {0, 1, 6, 7}, {1, 2, 4, 5}, {0, 2, 3, 5}, {0, 1, 3, 4},
};
const u8 gRotPivotIndices[9][4] = {
    {4, 5, 7, 8}, {3, 5, 6, 8}, {3, 4, 6, 7}, {1, 2, 7, 8}, {0, 2, 6, 8},
    {0, 1, 6, 7}, {1, 2, 4, 5}, {0, 2, 3, 5}, {0, 1, 3, 4},
};

void getMdlScale_(NNSG3dJntAnmResult *out) {
    NNSG3dRS *rs;
    NNSG3dResDict *nodeInfo;
    NNSG3dResDictEntryHeader *table;
    NNSG3dResNodeData *node;
    s16 *p;
    u8 *c;

    rs = NNS_G3dRS;
    nodeInfo = rs->mResNodeInfo;
    c = rs->mC;
    table = PTR_AT(NNSG3dResDictEntryHeader, nodeInfo, nodeInfo->mOfsEntry);
    node = PTR_AT(NNSG3dResNodeData, nodeInfo,
                      PTR_AT(NNSG3dResDictEntryHeader, table, table->mSizeUnit * c[1])->mUnk_04);
    p = node->mTransRotData;
    if (!(node->mFlag & 1)) {
        p += 6;
    }
    if (!(node->mFlag & 2)) {
        if (node->mFlag & 8) {
            p += 2;
        } else {
            p += 8;
        }
    }
    rs->mFuncJntScale(out, p, c, node->mFlag);
}

void getMdlRot_(NNSG3dJntAnmResult *out) {
    NNSG3dRS *rs;
    u32 k;
    NNSG3dResDict *nodeInfo;
    NNSG3dResDictEntryHeader *table;
    NNSG3dResNodeData *node;
    s16 *p;
    s32 x;
    s32 y;

    rs = NNS_G3dRS;
    nodeInfo = rs->mResNodeInfo;
    table = PTR_AT(NNSG3dResDictEntryHeader, nodeInfo, nodeInfo->mOfsEntry);
    node = PTR_AT(NNSG3dResNodeData, nodeInfo,
                      PTR_AT(NNSG3dResDictEntryHeader, table, table->mSizeUnit * rs->mC[1])->mUnk_04);
    p = node->mTransRotData;
    if (!(node->mFlag & 1)) {
        p += 6;
    }
    if (!(node->mFlag & 2)) {
        if (node->mFlag & 8) {
            k = (node->mFlag & 0xf0) >> 4;
            x = p[0];
            y = p[1];
            MI_Zero36B(&out->mRot);
            out->mRot.mElements[k] = (node->mFlag & 0x100) ? -0x1000 : 0x1000;
            out->mRot.mElements[gRotPivotIndices[k][0]] = x;
            out->mRot.mElements[gRotPivotIndices[k][1]] = y;
            out->mRot.mElements[gRotPivotIndices[k][2]] = (node->mFlag & 0x200) ? -y : y;
            out->mRot.mElements[gRotPivotIndices[k][3]] = (node->mFlag & 0x400) ? -x : x;
        } else {
            out->mRot.mElements[0] = node->mRotFirst;
            out->mRot.mElements[1] = p[0];
            out->mRot.mElements[2] = p[1];
            out->mRot.mElements[3] = p[2];
            out->mRot.mElements[4] = p[3];
            out->mRot.mElements[5] = p[4];
            out->mRot.mElements[6] = p[5];
            out->mRot.mElements[7] = p[6];
            out->mRot.mElements[8] = p[7];
        }
    } else {
        out->mFlag |= 2;
    }
}

static inline s16 func_0205afb4_inline(const TranslationKeyArray *p, u32 k) {
    return *((volatile s16 *) &p->mUnk_00_s16[k]);
}

void getTransData_(s32 *out, s32 frame, const u32 *desc, const NNSG3dResJntAnm *jntAnm) {
    const TranslationKeyArray *p;
    u32 f;
    u32 n;
    u32 i;
    u32 j;
    u32 k;
    s64 e;
    i = frame >> 12;
    p = PTR_AT(const TranslationKeyArray, jntAnm, desc[1]);
    f = desc[0];
    if (f & 0xc0000000) {
        n = (f & 0x1fff0000) >> 16;
        if (f & 0x40000000) {
            if (i & 1) {
                if (i > n) {
                    i = (n >> 1) + 1;
                    goto plain;
                }
                k = i >> 1;
                goto avg;
            }
            i >>= 1;
            goto plain;
        }
        if (i & 3) {
            if (i > n) {
                i = (i & 3) + (n >> 2);
                goto plain;
            }
            if (i & 1) {
                if (i & 2) {
                    j = i >> 2;
                    k = j + 1;
                } else {
                    k = i >> 2;
                    j = k + 1;
                }
                if (f & 0x20000000) {
                    *out = func_0205afb4_inline(p, k) * 3 + p->mUnk_00_s16[j] >> 2;
                } else {
                    e = p->mUnk_00[k];
                    *out = (e << 1) + p->mUnk_00[k] + p->mUnk_00[j] >> 2;
                }
                return;
            }
            k = i >> 2;
            goto avg;
        }
        i >>= 2;
    }
    goto plain;
avg:
    if (f & 0x20000000) {
        *out = p->mUnk_00_s16[k] + (&p->mUnk_00_s16[k])[1] >> 1;
    } else {
        *out = (p->mUnk_00[k] >> 1) + ((&p->mUnk_00[k])[1] >> 1);
    }

    return;
plain:
    if (f & 0x20000000) {
        *out = p->mUnk_00_s16[i];
    } else {
        *out = p->mUnk_00[i];
    }
}

void getTransDataEx_(s32 *out, s32 frame, const u32 *desc, const NNSG3dResJntAnm *jntAnm) {
    const TranslationKeyArray *p;
    s32 w;
    u32 f;
    u32 n;
    u32 i;
    s32 s;
    s32 x;
    s32 m;
    s32 v;
    s32 e;
    s32 g;
    p = PTR_AT(const TranslationKeyArray, jntAnm, desc[1]);
    f = desc[0];
    i = frame >> 12;
    if (i == jntAnm->mNumFrame - 1) {
        if (f & 0xc0000000) {
            if (f & 0x40000000) {
                i = (i & 1) + (i >> 1);
            } else {
                i = (i & 3) + (i >> 2);
            }
        }
        if (jntAnm->mFlag & 2) {
            x = frame & 0xfff;
            if (f & 0x20000000) {
                g = p->mUnk_00_s16[i];
                e = p->mUnk_00_s16[0];
            } else {
                g = p->mUnk_00[i];
                e = p->mUnk_00[0];
            }
            *out = g + (x * (e - g) >> 12);
        } else if (f & 0x20000000) {
            *out = p->mUnk_00_s16[i];
        } else {
            *out = p->mUnk_00[i];
        }
        return;
    }
    if (f & 0xc0000000) {
        n = (f & 0x1fff0000) >> 16;
        if (f & 0x40000000) {
            if (i >= n) {
                i = n >> 1;
                goto plain;
            }
            i >>= 1;
            x = frame & 0x1fff;
            m = 2;
            s = 1;
        } else {
            if (i >= n) {
                i = (i & 3) + (i >> 2);
                goto plain;
            }
            i >>= 2;
            x = frame & 0x3fff;
            m = 4;
            s = 2;
        }
        goto calc;
    }
plain:
    x = frame & 0xfff;

    m = 1;
    s = 0;
calc:
    if (f & 0x20000000) {
        v = p->mUnk_00_s16[i];
        w = (&p->mUnk_00_s16[i])[1];
    } else {
        v = p->mUnk_00[i];
        w = (&p->mUnk_00[i])[1];
    }

    *out = v * m + (x * (w - v) >> 12) >> s;
}
