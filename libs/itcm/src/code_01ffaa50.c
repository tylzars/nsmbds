#include "code_01ffaa50.h"
#include "code_01ffb79c.h"
#include "code_01ffc9dc.h"
#include "code_0205835c.h"
#include "code_0205b2e4.h"
#include "code_0205a70c.h"
#include "code_02066e98.h"

extern NNSG3dRS *data_0208feac;
extern u8 data_020802e0[][4];
extern u8 data_020802e1[][4];
extern u8 data_020802e2[][4];
extern u8 data_020802e3[][4];

s32 func_01ffc9c0(s32 a, s32 b);
void func_0205ae44(s32 *a, s32 b, const u32 *c, const Unk01ffad7c *d);
void func_0205afb4(s32 *a, s32 b, const u32 *c, const Unk01ffad7c *d);
void func_0205b12c(NNSG3dJntAnmResult *a);
void func_0205b280(NNSG3dJntAnmResult *a);

// non-matching: single str r2, [r0], str r1, [r0, #4] to str r1, [r0, #28], not mov r3, #0 with stmia r0!, {r2, r3} and stmia r0!, {r1, r3}
// pairs; size 0x30 vs 0x24
void func_01ffb6fc(MtxFx33 *a) {
    s32 *p;

    p = a->mElements;
    p[8] = 0x1000;
    *p++ = 0x1000;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0x1000;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
}

// non-matching: single str r2, [r0], str r1, [r0, #4], str r1, [r0, #8] and str r2, [r0, #12], not mov r3, #0 with stmia r0!, {r2, r3} and stmia r0!, {r1, r2};
// size 0x1c vs 0x18
void func_01ffb6e4(s32 *a) {
    *a++ = 0x1000;
    *a++ = 0;
    *a++ = 0;
    *a++ = 0x1000;
}

static inline void func_01ffb2f4_inline(MtxFx33 *a) {
    s32 b;
    s32 c;
    s32 d;
    s32 e;
    s32 f;
    s32 g;

    b = a->mElements[5];
    c = a->mElements[1];
    d = a->mElements[4];
    e = a->mElements[2];
    f = a->mElements[3];
    g = a->mElements[0];
    a->mElements[6] = (c * b - e * d) >> 12;
    a->mElements[7] = (e * f - g * b) >> 12;
    a->mElements[8] = (g * d - c * f) >> 12;
}

// non-matching: push {r4, r5, r6, r7, r8, lr} with sub sp, sp, #72, not push {r4-r9, lr} with sub sp, sp, #76; ldr r7, [r3, #12], ldr r5, [r2] and mov r4, r0,
// not ldr r5, [r3, #12], ldr ip, [r2] and mov r6, r0; lsr r5, r0, #1, not lsr r7, r0, #1 and lsrne r9, r0, #2; size 0x3ec vs 0x3f0
void func_01ffb2f4(MtxFx33 *a, s32 b, const u32 *c, const Unk01ffad7c *d) {
    MtxFx33 x;
    MtxFx33 y;
    u32 e;
    u32 f;
    u32 g;
    u32 h;
    u32 i;
    u32 j;
    const s16 *k;
    const s16 *l;
    const u16 *m;

    k = (const s16 *) ((u8 *) d + d->mUnk_0c);
    l = (const s16 *) ((u8 *) d + d->mUnk_10);
    e = c[0];
    m = (const u16 *) ((u8 *) d + c[1]);
    f = b >> 12;
    if (e & 0xc0000000) {
        g = (e & 0x1fff0000) >> 16;
        if (e & 0x40000000) {
            if (f & 1) {
                if (f > g) {
                    f = (g >> 1) + 1;
                    goto single;
                }
                h = f >> 1;
                goto pair;
            }
            f >>= 1;
            goto single;
        }
        if (f & 3) {
            if (f > g) {
                f = (f & 3) + (g >> 2);
                goto single;
            }
            if (f & 1) {
                if (f & 2) {
                    i = f >> 2;
                    f = i + 1;
                } else {
                    f >>= 2;
                    i = f + 1;
                }
                j = 0;
                j |= func_01ffb15c(a, k, l, m[f]);
                j |= func_01ffb15c(&x, k, l, m[i]);
                a->mElements[0] = a->mElements[0] * 3 + x.mElements[0];
                a->mElements[1] = a->mElements[1] * 3 + x.mElements[1];
                a->mElements[2] = a->mElements[2] * 3 + x.mElements[2];
                a->mElements[3] = a->mElements[3] * 3 + x.mElements[3];
                a->mElements[4] = a->mElements[4] * 3 + x.mElements[4];
                a->mElements[5] = a->mElements[5] * 3 + x.mElements[5];
                VEC_Normalize(&a->mRows[0], &a->mRows[0]);
                VEC_Normalize(&a->mRows[1], &a->mRows[1]);
                if (j == 0) {
                    a->mElements[6] = a->mElements[6] * 3 + x.mElements[6];
                    a->mElements[7] = a->mElements[7] * 3 + x.mElements[7];
                    a->mElements[8] = a->mElements[8] * 3 + x.mElements[8];
                    VEC_Normalize(&a->mRows[2], &a->mRows[2]);
                    return;
                }
                func_01ffb2f4_inline(a);
                return;
            }
            h = f >> 2;
            goto pair;
        }
        f >>= 2;
    }
single:
    if (!func_01ffb15c(a, k, l, m[f])) {
        return;
    }
    func_01ffb2f4_inline(a);
    return;
pair:
    j = func_01ffb15c(a, k, l, m[h]);
    j |= func_01ffb15c(&y, k, l, m[h + 1]);
    a->mElements[0] += y.mElements[0];
    a->mElements[1] += y.mElements[1];
    a->mElements[2] += y.mElements[2];
    a->mElements[3] += y.mElements[3];
    a->mElements[4] += y.mElements[4];
    a->mElements[5] += y.mElements[5];
    VEC_Normalize(&a->mRows[0], &a->mRows[0]);
    VEC_Normalize(&a->mRows[1], &a->mRows[1]);
    if (j == 0) {
        a->mElements[6] += y.mElements[6];
        a->mElements[7] += y.mElements[7];
        a->mElements[8] += y.mElements[8];
        VEC_Normalize(&a->mRows[2], &a->mRows[2]);
        return;
    }
    func_01ffb2f4_inline(a);
}

// non-matching: ip and lr swapped throughout the second half (ldrsh ip, [r1, #8] with lsl lr, r3, #1 and and r2, ip, #7), not ldrsh lr, [r1, #8] with lsl ip, r3, #1 and and r2, lr, #7;
// ldrsh ip, [r1, #2] and and r3, lr, #7, not ldrsh r3, [r1, #2] and and ip, ip, #7; 16 words differ
static inline const s16 *func_01ffb15c_inline(const s16 *b, u32 d) {
    return b + d;
}

BOOL func_01ffb15c(MtxFx33 *a, const s16 *b, const s16 *c, u32 d) {
    const s16 *p;
    s32 e;
    s32 f;
    s32 g;
    s32 h;
    s16 t;
    s32 i;
    if (d & 0x8000) {
        a->mElements[0] =
            (a->mElements[1] =
                 (a->mElements[2] =
                      (a->mElements[3] =
                           (a->mElements[4] =
                                (a->mElements[5] = (a->mElements[6] = (a->mElements[7] = (a->mElements[8] = 0))))))));
        d &= 0x7fff;
        d *= 3;
        i = b[d];
        p = func_01ffb15c_inline(b, d);
        f = p[1];
        g = p[2];
        h = i & 15;
        a->mElements[h] = (i & 0x10) ? (-0x1000) : (0x1000);
        a->mElements[data_020802e0[h][0]] = f;
        a->mElements[data_020802e1[h][0]] = g;
        if (p[0] & 0x20) {
            g = -g;
        }
        a->mElements[data_020802e2[h][0]] = g;
        if (p[0] & 0x40) {
            f = -f;
        }
        a->mElements[data_020802e3[h][0]] = f;
        return 0;
    }
    d &= 0x7fff;
    d *= 5;
    p = c + d;
    e = p[4];
    a->mElements[4] = e >> 3;
    f = c[d];
    a->mElements[0] = f >> 3;
    g = p[1];
    a->mElements[1] = g >> 3;
    h = p[2];
    a->mElements[2] = h >> 3;
    t = e & 7;
    g = f & 7 | t << 3;
    t = g;
    t = g & 7 | t << 3;
    t = h & 7 | t << 3;
    e = p[3];
    t = e & 7 | t << 3;
    a->mElements[3] = e >> 3;
    a->mElements[5] = t << 19 >> 19;
    return 1;
}

BOOL func_01ffad7c(const Unk01ffad7c *a, u32 b, s32 c, NNSG3dJntAnmResult *d) {
    u32 g[6];
    u32 e[6];
    u32 t;
    u32 f;
    const u32 *p;
    u8 *q;
    NNSG3dRS *r;
    q = (u8 *) a + a->mUnk_14[b];
    f = *((u32 *) q);
    if (f & 1) {
        d->mFlag = 7;
    } else {
        p = (const u32 *) q + 1;
        if (c & 0xfff && a->mUnk_08 & 1) {
            t = 1;
        } else {
            t = 0;
        }
        d->mFlag = 0;
        if (!(f & 6)) {
            if (!(f & 8)) {
                if (t) {
                    func_0205ae44(&d->mTrans.x, c, p, a);
                } else {
                    func_0205afb4(&d->mTrans.x, c, p, a);
                }
                p += 2;
            } else {
                d->mTrans.x = *(p++);
            }
            if (!(f & 0x10)) {
                if (t) {
                    func_0205ae44(&d->mTrans.y, c, p, a);
                } else {
                    func_0205afb4(&d->mTrans.y, c, p, a);
                }
                p += 2;
            } else {
                d->mTrans.y = *(p++);
            }
            if (!(f & 0x20)) {
                if (t) {
                    func_0205ae44(&d->mTrans.z, c, p, a);
                } else {
                    func_0205afb4(&d->mTrans.z, c, p, a);
                }
                p += 2;
            } else {
                d->mTrans.z = *(p++);
            }
        } else if (f & 2) {
            d->mFlag |= 4;
        } else {
            getMdlTrans_(d);
        }
        if (!(f & 0xc0)) {
            if (!(f & 0x100)) {
                if (t) {
                    func_0205a744((s32 *)&d->mRot, c, (Unk0205a744P *)p, (Unk0205a744H *)a);
                } else {
                    func_01ffb2f4(&d->mRot, c, p, a);
                }
                p += 2;
            } else {
                if (func_01ffb15c(&d->mRot, (const s16 *) ((u8 *) a + a->mUnk_0c), (const s16 *) ((u8 *) a + a->mUnk_10),
                                  *p)) {
                    s32 w5 = d->mRot.mElements[5];
                    s32 w0 = d->mRot.mElements[0];
                    s32 w3 = d->mRot.mElements[3];
                    s32 w2 = d->mRot.mElements[2];
                    s32 w1 = d->mRot.mElements[1];
                    s32 w4 = d->mRot.mElements[4];
                    d->mRot.mElements[6] = w1 * w5 - w2 * w4 >> 12;
                    d->mRot.mElements[7] = w2 * w3 - w0 * w5 >> 12;
                    d->mRot.mElements[8] = w0 * w4 - w1 * w3 >> 12;
                }
                p += 1;
            }
        } else if (f & 0x40) {
            d->mFlag |= 2;
        } else {
            func_0205b12c(d);
        }
        if (!(f & 0x600)) {
            if (!(f & 0x800)) {
                if (t) {
                    func_0205aa80((s32 *)&g[0], c, (Unk0205a744P *)p, (Unk0205a744H *)a);
                } else {
                    func_0205ac2c((s32 *)&g[0], c, (Unk0205a744P *)p, (u8 *)a);
                }
                e[0] = g[0];
                e[3] = g[1];
            } else {
                e[0] = p[0];
                e[3] = p[1];
            }
            if (!(f & 0x1000)) {
                if (t) {
                    func_0205aa80((s32 *)&g[2], c, (Unk0205a744P *)(p + 2), (Unk0205a744H *)a);
                } else {
                    func_0205ac2c((s32 *)&g[2], c, (Unk0205a744P *)(p + 2), (u8 *)a);
                }
                e[1] = g[2];
                e[4] = g[3];
            } else {
                e[1] = p[2];
                e[4] = p[3];
            }
            if (!(f & 0x2000)) {
                if (t) {
                    func_0205aa80((s32 *)&g[4], c, (Unk0205a744P *)(p + 4), (Unk0205a744H *)a);
                } else {
                    func_0205ac2c((s32 *)&g[4], c, (Unk0205a744P *)(p + 4), (u8 *)a);
                }
                e[2] = g[4];
                e[5] = g[5];
            } else {
                e[2] = p[4];
                e[5] = p[5];
            }
        } else if (f & 0x200) {
            d->mFlag |= 1;
        } else {
            func_0205b280(d);
            return;
        }
    }
    (r = data_0208feac)->mFuncJntScale(d, e, r->mC, (d->mFlag & 1) ? (4) : (0));
}

BOOL func_01ffad38(NNSG3dJntAnmResult *a, NNSG3dAnmObj *b, u32 c) {
    const Unk01ffad7c *d;
    s32 e;
    s32 f;

    d = b->mResAnm;
    e = b->mFrame;
    f = d->mUnk_04 << 12;
    if (e >= f) {
        e = f - 1;
    } else if (e < 0) {
        e = 0;
    }
    return func_01ffad7c(d, c, e, a);
}

BOOL func_01ffaa50(NNSG3dJntAnmResult *a, NNSG3dAnmObj *b, u32 c) {
    NNSG3dJntAnmResult l;
    NNSG3dAnmObj *n;
    NNSG3dAnmObj *x;
    s32 s;
    u32 k;
    u32 m;
    s32 w;

    if (b->mNext == NULL) {
        m = b->mMapData[c];
        if ((m & 0x300) != 0x100) {
            return 0;
        }
        b->mFuncAnm(a, b, m & 0xff);
        return 1;
    }
    s = 0;
    k = 0;
    n = b;
    do {
        if ((n->mMapData[c] & 0x300) == 0x100) {
            x = n;
            s += n->mRatio;
            k++;
        }
        n = n->mNext;
    } while (n != NULL);
    if (s == 0) {
        return 0;
    }
    if (k == 1) {
        x->mFuncAnm(a, x, x->mMapData[c] & 0xff);
        return 1;
    }
    func_02066edc(0, (u32 *)a, 0x58);
    a->mFlag = -1;
    do {
        m = b->mMapData[c];
        if ((m & 0x300) == 0x100 && b->mRatio > 0) {
            b->mFuncAnm(&l, b, m & 0xff);
            if (s == 0x1000) {
                w = b->mRatio;
            } else {
                w = func_01ffc9c0(b->mRatio, s);
            }
            blendScaleVec_(&a->mScale, &l.mScale, w, l.mFlag & 1);
            blendScaleVec_(&a->mScaleEx0, &l.mScaleEx0, w, l.mFlag & 8);
            blendScaleVec_(&a->mScaleEx1, &l.mScaleEx1, w, l.mFlag & 0x10);
            if (!(l.mFlag & 4)) {
                a->mTrans.x += MUL_FIXED12_NO_ROUND(w, l.mTrans.x);
                a->mTrans.y += MUL_FIXED12_NO_ROUND(w, l.mTrans.y);
                a->mTrans.z += MUL_FIXED12_NO_ROUND(w, l.mTrans.z);
            }
            if (!(l.mFlag & 2)) {
                a->mRot.mElements[0] += (w * l.mRot.mElements[0]) >> 12;
                a->mRot.mElements[1] += (w * l.mRot.mElements[1]) >> 12;
                a->mRot.mElements[2] += (w * l.mRot.mElements[2]) >> 12;
                a->mRot.mElements[3] += (w * l.mRot.mElements[3]) >> 12;
                a->mRot.mElements[4] += (w * l.mRot.mElements[4]) >> 12;
                a->mRot.mElements[5] += (w * l.mRot.mElements[5]) >> 12;
            } else {
                a->mRot.mElements[0] += w;
                a->mRot.mElements[4] += w;
            }
            a->mFlag &= l.mFlag;
        }
        b = b->mNext;
    } while (b != NULL);
    VEC_CrossProduct(&a->mRot.mRows[0], &a->mRot.mRows[1], &a->mRot.mRows[2]);
    VEC_Normalize(&a->mRot.mRows[0], &a->mRot.mRows[0]);
    VEC_Normalize(&a->mRot.mRows[2], &a->mRot.mRows[2]);
    VEC_CrossProduct(&a->mRot.mRows[2], &a->mRot.mRows[0], &a->mRot.mRows[1]);
    return 1;
}
