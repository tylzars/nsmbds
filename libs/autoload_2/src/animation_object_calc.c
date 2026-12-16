#include "animation_object_calc.h"
#include "autoload_3/model_render_state.h"
#include "code_020671ac.h"
#include "linked_list_ops.h"
#include "animation_object_calc_2.h"
#include "animation_blend_and_joint_calc.h"
#include "model_material_set.h"
#include "fixed_vector_math_4.h"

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

void getScaleData_(s32 *out, s32 frame, const u32 *desc, const NNSG3dResJntAnm *jntAnm) {
    u32 i = frame >> 12;
    u8 *p = (u8 *) jntAnm + desc[1];
    u32 fl = desc[0];
    Unk0205aa80W *q = (Unk0205aa80W *)p;
    Unk0205aa80H *h = (Unk0205aa80H *)p;
    u32 lim;
    u32 j;
    u32 k;

    if (fl & 0xc0000000) {
        lim = (fl & 0x1fff0000) >> 16;
        if (fl & 0x40000000) {
            if (i & 1) {
                if (i > lim) {
                    i = (lim >> 1) + 1;
                    goto L1;
                }
                j = i >> 1;
                goto L2;
            }
            i >>= 1;
            goto L1;
        }
        k = i & 3;
        if (k == 0) {
            goto L3;
        }
        if (i > lim) {
            i = k + (lim >> 2);
            goto L1;
        }
        if (!(i & 1)) {
            goto L4;
        }
        if (i & 2) {
            k = i >> 2;
            j = k + 1;
        } else {
            j = i >> 2;
            k = j + 1;
        }
        if (fl & 0x20000000) {
            out[0] = (h[j].mUnk_00 + h[j].mUnk_00 * 2 + h[k].mUnk_00) >> 2;
            out[1] = (h[j].mUnk_02 + h[j].mUnk_02 * 2 + h[k].mUnk_02) >> 2;
        } else {
            {
                s32 v1 = q[j].mUnk_00;
                out[0] = (((s64) v1 << 1) + v1 + (fl ? q[k].mUnk_00 : q[k].mUnk_00)) >> 2;
            }
            {
                s32 v1 = q[j].mUnk_04;
                s64 v2 = ((s64)v1 << 1) + v1;
                out[1] = (v2 + q[k].mUnk_04) >> 2;
            }
        }
        return;
    L4:
        j = i >> 2;
        goto L2;
    L3:
        i >>= 2;
    }
L1:
    if (fl & 0x20000000) {
        out[0] = h[i].mUnk_00;
        out[1] = h[i].mUnk_02;
    } else {
        out[0] = q[i].mUnk_00;
        out[1] = q[i].mUnk_04;
    }
    return;
L2:
    if (fl & 0x20000000) {
        out[0] = (h[j].mUnk_00 + (h + j)[1].mUnk_00) >> 1;
        out[1] = (h[j].mUnk_02 + (h + j)[1].mUnk_02) >> 1;
    } else {
        out[0] = (q[j].mUnk_00 + (q + j)[1].mUnk_00) >> 1;
        out[1] = (q[j].mUnk_04 + (q + j)[1].mUnk_04) >> 1;
    }
}

void getScaleDataEx_(s32 *out, s32 frame, const u32 *desc, const NNSG3dResJntAnm *jntAnm) {
    u32 n = jntAnm->mNumFrame - 1;
    u8 *p = (u8 *) jntAnm + desc[1];
    Unk0205aa80W *q = (Unk0205aa80W *)p;
    u32 i = frame >> 12;
    Unk0205aa80H *h = (Unk0205aa80H *)p;
    u32 fl = desc[0];
    u32 j;
    u32 lim;
    s32 f;
    s32 w;
    s32 sh;
    s32 x0;
    s32 x1;
    s32 y0;
    s32 y1;
    if (i == n) {
        if (fl & 0xc0000000) {
            if (fl & 0x40000000) {
                i = (i & 1) + (i >> 1);
            } else {
                i = (i & 3) + (i >> 2);
            }
        }
        if (jntAnm->mFlag & 2) {
            j = 0;
            goto L2;
        }
        if (fl & 0x20000000) {
            out[0] = h[i].mUnk_00;
            out[1] = h[i].mUnk_02;
        } else {
            out[0] = q[i].mUnk_00;
            out[1] = q[i].mUnk_04;
        }
        return;
    }
    if (fl & 0xc0000000) {
        lim = (fl & 0x1fff0000) >> 16;
        if (fl & 0x40000000) {
            if (i >= lim) {
                i = lim >> 1;
                j = i + 1;
                goto L2;
            }
            i >>= 1;
            j = i + 1;
            f = frame & 0x1fff;
            w = 2;
            sh = 1;
        } else {
            if (i >= lim) {
                i = (i & 3) + (i >> 2);
                j = i + 1;
                goto L2;
            }
            i >>= 2;
            j = i + 1;
            f = frame & 0x3fff;
            w = 4;
            sh = 2;
        }
        goto L3;
    }
    j = i + 1;
L2:
    f = frame & 0xfff;

    w = 1;
    sh = 0;
L3:
    if (fl & 0x20000000) {
        x0 = h[i].mUnk_00;
        x1 = h[i].mUnk_02;
        y0 = h[j].mUnk_00;
        y1 = h[j].mUnk_02;
    } else {
        x0 = q[i].mUnk_00;
        x1 = q[i].mUnk_04;
        y0 = q[j].mUnk_00;
        y1 = q[j].mUnk_04;
    }

    out[0] = x0 * w + (f * (y0 - x0) >> 12) >> sh;
    out[1] = x1 * w + (f * (y1 - x1) >> 12) >> sh;
}

void getRotDataEx_(MtxFx33 *out, s32 frame, const u32 *desc, const NNSG3dResJntAnm *jntAnm) {
    u32 i;
    u32 n;
    const s16 *p5;
    const s16 *p4;
    u32 fl;
    u32 j;
    u32 lim;
    s32 f;
    s32 w;
    u16 *p8;
    MtxFx33 u;
    MtxFx33 v;
    u32 t;

    i = frame >> 12;
    n = jntAnm->mNumFrame - 1;
    p5 = PTR_AT(const s16, jntAnm, jntAnm->mOfsRot3);
    fl = desc[0];
    p4 = PTR_AT(const s16, jntAnm, jntAnm->mOfsRot5);
    p8 = PTR_AT(u16, jntAnm, desc[1]);
    if (i == n) {
        if (fl & 0xc0000000) {
            if (fl & 0x40000000) {
                i = (i & 1) + (i >> 1);
            } else {
                i = (i & 3) + (i >> 2);
            }
        }
        if (jntAnm->mFlag & 2) {
            j = 0;
            goto L2;
        }
        if (!getRotDataByIdx_(out, p5, p4, p8[i])) {
            return;
        }
        {
            s32 a5 = out->mElements[5];
            s32 a0 = out->mElements[0];
            s32 a2 = out->mElements[2];
            s32 a3 = out->mElements[3];
            s32 a1 = out->mElements[1];
            s32 a4 = out->mElements[4];
            out->mElements[6] = a1 * a5 - a2 * a4 >> 12;
            out->mElements[7] = a2 * a3 - a0 * a5 >> 12;
            out->mElements[8] = a0 * a4 - a1 * a3 >> 12;
        }
        return;
    }
    if (fl & 0xc0000000) {
        lim = (fl & 0x1fff0000) >> 16;
        if (fl & 0x40000000) {
            if (i >= lim) {
                i = lim >> 1;
                j = i + 1;
                goto L1;
            }
            i >>= 1;
            j = i + 1;
            f = frame & 0x1fff;
            w = 2;
        } else {
            if (i >= lim) {
                i = (i & 3) + (i >> 2);
                j = i + 1;
                goto L1;
            }
            i >>= 2;
            j = i + 1;
            f = frame & 0x3fff;
            w = 4;
        }
        goto L3;
    }
    j = i + 1;
L1:
L2:
    f = frame & 0xfff;

    w = 1;
L3:
    t = 0;
    t |= getRotDataByIdx_(&u, p5, p4, p8[i]);

    t |= getRotDataByIdx_(&v, p5, p4, p8[j]);
    out->mElements[0] = u.mElements[0] * w + (f * (v.mElements[0] - u.mElements[0]) >> 12);
    out->mElements[1] = u.mElements[1] * w + (f * (v.mElements[1] - u.mElements[1]) >> 12);
    out->mElements[2] = u.mElements[2] * w + (f * (v.mElements[2] - u.mElements[2]) >> 12);
    out->mElements[3] = u.mElements[3] * w + (f * (v.mElements[3] - u.mElements[3]) >> 12);
    out->mElements[4] = u.mElements[4] * w + (f * (v.mElements[4] - u.mElements[4]) >> 12);
    out->mElements[5] = u.mElements[5] * w + (f * (v.mElements[5] - u.mElements[5]) >> 12);
    VEC_Normalize(&out->mRows[0], &out->mRows[0]);
    VEC_Normalize(&out->mRows[1], &out->mRows[1]);
    switch (t) {
        case 0:
            out->mElements[6] = u.mElements[6] * w + (f * (v.mElements[6] - u.mElements[6]) >> 12);
            out->mElements[7] = u.mElements[7] * w + (f * (v.mElements[7] - u.mElements[7]) >> 12);
            out->mElements[8] = u.mElements[8] * w + (f * (v.mElements[8] - u.mElements[8]) >> 12);
            VEC_Normalize(&out->mRows[2], &out->mRows[2]);
            break;

        default: {
            s32 a5 = out->mElements[5];
            s32 a0 = out->mElements[0];
            s32 a3 = out->mElements[3];
            s32 a1 = out->mElements[1];
            s32 a2 = out->mElements[2];
            s32 a4 = out->mElements[4];
            out->mElements[6] = a1 * a5 - a2 * a4 >> 12;
            out->mElements[7] = a2 * a3 - a0 * a5 >> 12;
            out->mElements[8] = a0 * a4 - a1 * a3 >> 12;
        } break;
    }
}

void *GetFileEntryByIndex(NNSG3dResFileHeader *a, u32 b) {
    Unk0205a70cB *p = PTR_AT(Unk0205a70cB, a, *PTR_AT(s32, a, a->mHeaderSize));
    NNSG3dResDictEntryHeader *d = PTR_AT(NNSG3dResDictEntryHeader, &p->mUnk_08, p->mUnk_08.mOfsEntry);
    s32 *e = PTR_AT(s32, d->mData, d->mSizeUnit * b);

    if (e != 0) {
        return (u8 *) p + *e;
    }
    return 0;
}
