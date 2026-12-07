#include "code_0205a70c.h"
#include "code_01ffc9dc.h"
#include "code_01ffaa50.h"
#include "code_02055adc.h"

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
    p5 = OFFSET_PTR(const s16, jntAnm, jntAnm->mOfsRot3);
    fl = desc[0];
    p4 = OFFSET_PTR(const s16, jntAnm, jntAnm->mOfsRot5);
    p8 = OFFSET_PTR(u16, jntAnm, desc[1]);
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

void *func_0205a70c(NNSG3dResFileHeader *a, u32 b) {
    Unk0205a70cB *p = OFFSET_PTR(Unk0205a70cB, a, *OFFSET_PTR(s32, a, a->mHeaderSize));
    NNSG3dResDictEntryHeader *d = OFFSET_PTR(NNSG3dResDictEntryHeader, &p->mUnk_08, p->mUnk_08.mOfsEntry);
    s32 *e = OFFSET_PTR(s32, d->mData, d->mSizeUnit * b);

    if (e != 0) {
        return (u8 *) p + *e;
    }
    return 0;
}
