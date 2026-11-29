#include "code_0205bf08.h"
#include "code_01ff8f20.h"
#include "code_01ffc3d8.h"
#include "code_01ffc808.h"
#include "code_02066e98.h"

extern NNSG3dRS *data_0208feac;
extern s32 data_02090cb0[][6];
extern void (*data_020855f8[8])(s32 *a, NNSG3dMatAnmResult *b);
extern void (*data_02085618[8])(s32 *a, NNSG3dMatAnmResult *b);


// non-matching: b in r8 and a in r9 (mov r8, r1; mov r9, r0), not b in r6 and a in r7; ldrsh r7, [r8, #34] and ldrsh r5, [r8, #32], not ldrsh r3, [r6, #34] and ldrsh r9, [r6, #32];
// and r6, r0, #255 @ 0xff after the first smull block, not present; add r4, r4, #0, not sub r2, r2, #4096 @ 0x1000; later registers shifted throughout; 64 words differ
static inline s32 func_0205d048_inline(NNSG3dMatAnmResult *b) {
    return *((volatile s32 *) (&((s32 *) b->mScaleST)[1]));
}

static inline s32 func_0205d048_inline2(NNSG3dMatAnmResult *b) {
    return *((volatile s32 *) (&((s32 *) b->mScaleST)[0]));
}

void func_0205d048(s32 *a, NNSG3dMatAnmResult *b) {
    s32 w;
    s32 h;
    s32 c;
    s32 s;
    s32 p;
    s32 r;
    s32 t;
    s64 u;
    s64 v;
    s32 d;
    u16 e;
    w = b->mOrigWidth << 12;
    h = b->mOrigHeight << 12;
    FX_DivAsync(h, w);
    c = ((s16 *) b->mSinCosR)[1];
    s = ((s16 *) b->mSinCosR)[0];
    d = *((volatile s32 *) (&b->mScaleST[1]));
    r = (s32) ((s64) b->mScaleST[0] * s >> 12);
    r = (u8) r;
    a[0] = (s32) ((s64) b->mScaleST[0] * c >> 12);
    a[5] = (s32) ((s64) d * c >> 12);
    a[1] = (t = (s32) ((s64) b->mScaleST[1] * s >> 12)) * FX_GetDivResult() >> 12;
    FX_DivAsync(w, h);
    u = (s64) b->mTransST[0] * s - (s64) b->mTransST[1] * c >> 12;
    v = b->mTransST[0] * (s64) c + (s64) b->mTransST[1] * s >> 12;
    p = 0;
    p += (s32) ((s64) d * c >> 12) + (s32) (u * func_0205d048_inline(b) >> 12);
    e = *((volatile u16 *) (&b->mOrigWidth));
    a[12] = (r - (s32) (v * func_0205d048_inline2(b) >> 12)) * e << 4;
    a[13] = -b->mOrigHeight * (p - (s8) 0x1000) << 4;
    a[4] = -r * FX_GetDivResult() >> 12;
}

void func_0205cf60(s32 *a, NNSG3dMatAnmResult *b) {
    s32 w;
    s32 h;
    s32 c;
    s32 s;
    s32 x;
    s32 y;

    w = b->mOrigWidth << 12;
    h = b->mOrigHeight << 12;
    FX_DivAsync(h, w);
    a[0] = b->mSinCosR[1];
    a[5] = b->mSinCosR[1];
    a[1] = (b->mSinCosR[0] * FX_GetDivResult()) >> 12;
    FX_DivAsync(w, h);
    s = b->mSinCosR[0];
    c = b->mSinCosR[1];
    x = s - (s32) (((s64) b->mTransST[0] * c + (s64) b->mTransST[1] * s) >> 12);
    y = (s32) (((s64) b->mTransST[0] * s - (s64) b->mTransST[1] * c) >> 12);
    a[12] = (b->mOrigWidth * x) << 4;
    a[13] = (-b->mOrigHeight * (b->mSinCosR[1] + y - 0x1000)) << 4;
    a[4] = (-b->mSinCosR[0] * FX_GetDivResult()) >> 12;
}

void func_0205cedc(s32 *a, NNSG3dMatAnmResult *b) {
    s32 x;
    s32 y;

    a[0] = b->mScaleST[0];
    a[5] = b->mScaleST[1];
    a[1] = 0;
    x = (s32) (((s64) b->mTransST[0] * b->mScaleST[0]) >> 12);
    y = (s32) (((s64) -b->mTransST[1] * b->mScaleST[1]) >> 12);
    a[12] = (b->mOrigWidth * -x) << 4;
    a[13] = (-b->mOrigHeight * (b->mScaleST[1] + y - 0x1000)) << 4;
    a[4] = 0;
}

void func_0205ce80(s32 *a, NNSG3dMatAnmResult *b) {
    s32 x;
    s32 y;

    a[0] = 0x1000;
    a[5] = 0x1000;
    a[1] = 0;
    x = -b->mTransST[0];
    y = -b->mTransST[1];
    a[12] = (b->mOrigWidth * x) << 4;
    a[13] = (-b->mOrigHeight * y) << 4;
    a[4] = 0;
}

// non-matching: ldr r6, [r9, #28] before the first bl, not ldr r5, [r9, #28] after ldrsh r7, [r9, #32]; r6 and r5 swapped (smull r2, r1, r6, r3, lsr r5, r2, #12,
// mul r2, r1, r5, rsb r1, r5, #0), not r5 and r6; 10 words differ
void func_0205cdac(s32 *a, NNSG3dMatAnmResult *b) {
    s32 w;
    s32 h;
    s32 c;
    s32 s;
    s32 q;
    s32 r;
    s32 d;
    s32 e;
    d = b->mScaleST[1];
    w = b->mOrigWidth << 12;
    h = b->mOrigHeight << 12;
    FX_DivAsync(h, w);
    c = b->mSinCosR[1];
    e = b->mScaleST[0];
    s = b->mSinCosR[0];
    a[0] = (s32) ((s64) e * c >> 12);
    r = (s32) ((s64) e * s >> 12);
    q = (s32) ((s64) d * c >> 12);
    a[5] = q;
    a[1] = (s32) (d * (s64) s >> 12) * FX_GetDivResult() >> 12;
    FX_DivAsync(w, h);
    a[12] = b->mOrigWidth * r << 4;
    a[13] = -b->mOrigHeight * (q - 0x1000) << 4;
    a[4] = -r * FX_GetDivResult() >> 12;
}

void func_0205cd00(s32 *a, NNSG3dMatAnmResult *b) {
    s32 w;
    s32 h;

    w = b->mOrigWidth << 12;
    h = b->mOrigHeight << 12;
    FX_DivAsync(h, w);
    a[0] = b->mSinCosR[1];
    a[5] = b->mSinCosR[1];
    a[1] = (b->mSinCosR[0] * FX_GetDivResult()) >> 12;
    FX_DivAsync(w, h);
    a[12] = (b->mOrigWidth * b->mSinCosR[0]) << 4;
    a[13] = (-b->mOrigHeight * (b->mSinCosR[1] - 0x1000)) << 4;
    a[4] = (-b->mSinCosR[0] * FX_GetDivResult()) >> 12;
}

void func_0205ccc0(s32 *a, NNSG3dMatAnmResult *b) {
    a[0] = b->mScaleST[0];
    a[5] = b->mScaleST[1];
    a[1] = 0;
    a[12] = 0;
    a[13] = (-b->mOrigHeight * (b->mScaleST[1] - 0x1000)) << 4;
    a[4] = 0;
}

void func_0205cc9c(s32 *a, NNSG3dMatAnmResult *b) {
    a[0] = 0x1000;
    a[1] = 0;
    a[4] = 0;
    a[5] = 0x1000;
    a[12] = 0;
    a[13] = 0;
}

// non-matching: ldr r0, [sp] then add r1, sp, #4 and mov r2, #18 before the final bl, not add r1, sp, #0, ldr r0, [sp] and add r1, r1, #4; size 0x188 vs 0x18c
void func_0205cb10(NNSG3dMatAnmResult *a) {
    s32 v[19];
    if (a->mFlag & 8) {
        v[0] = 0x101610;
    } else {
        v[0] = 0x101810;
    }
    v[1] = 3;
    v[18] = 2;
    v[17] = 0x1000;
    v[16] = 0;
    v[13] = 0;
    v[12] = 0;
    v[11] = 0;
    v[10] = 0;
    v[9] = 0;
    v[8] = 0;
    v[5] = 0;
    v[4] = 0;
    if (a->mFlag & 1) {
        a->mScaleST[1] = 0x1000;
        a->mScaleST[0] = a->mScaleST[1];
    }
    if (a->mFlag & 2) {
        a->mSinCosR[1] = 0x1000;
        a->mSinCosR[0] = 0;
    }
    if (a->mFlag & 4) {
        a->mTransST[1] = 0;
        a->mTransST[0] = a->mTransST[1];
    }
    data_02085618[a->mFlag & 7](&v[2], a);
    if (a->mMagW != 0x1000) {
        v[2] = (s32) ((s64) a->mMagW * v[2] >> 12);
        v[3] = (s32) ((s64) a->mMagW * v[3] >> 12);
        v[14] = (s32) ((s64) a->mMagW * v[14] >> 12);
    }
    if (a->mMagH != 0x1000) {
        v[6] = (s32) ((s64) a->mMagH * v[6] >> 12);
        v[7] = (s32) ((s64) a->mMagH * v[7] >> 12);
        v[15] = (s32) ((s64) a->mMagH * v[15] >> 12);
    }
    func_01ff8f20(v[0], &v[1], 18);
}

void func_0205c9fc(s32 *a, NNSG3dMatAnmResult *b) {
    s32 w;
    s32 h;
    s32 c;
    s32 s;
    s32 p;
    s32 q;
    s32 r;
    s32 t;
    s32 x;
    s32 y;

    w = b->mOrigWidth << 12;
    h = b->mOrigHeight << 12;
    FX_DivAsync(h, w);
    c = b->mSinCosR[1];
    s = b->mSinCosR[0];
    p = (s32) (((s64) b->mScaleST[0] * c) >> 12);
    q = (s32) (((s64) b->mScaleST[0] * s) >> 12);
    r = (s32) (((s64) b->mScaleST[1] * c) >> 12);
    t = (s32) (((s64) b->mScaleST[1] * s) >> 12);
    a[0] = p;
    a[5] = r;
    a[1] = (t * FX_GetDivResult()) >> 12;
    FX_DivAsync(w, h);
    x = -b->mOrigWidth * 2048 - b->mTransST[0] * b->mOrigWidth;
    y = b->mTransST[1] * b->mOrigHeight + -b->mOrigHeight * 2048;
    a[12] = (s32) (((s64) p * x - (s64) q * y) >> 8) + (b->mOrigWidth << 15);
    a[13] = (s32) (((s64) t * x + (s64) r * y) >> 8) + (b->mOrigHeight << 15);
    a[4] = (-q * FX_GetDivResult()) >> 12;
}

void func_0205c908(s32 *a, NNSG3dMatAnmResult *b) {
    s32 w;
    s32 h;
    s32 x;
    s32 y;

    w = b->mOrigWidth << 12;
    h = b->mOrigHeight << 12;
    FX_DivAsync(h, w);
    a[0] = b->mSinCosR[1];
    a[5] = b->mSinCosR[1];
    a[1] = (b->mSinCosR[0] * FX_GetDivResult()) >> 12;
    FX_DivAsync(w, h);
    x = -b->mOrigWidth * 2048 - b->mTransST[0] * b->mOrigWidth;
    y = b->mTransST[1] * b->mOrigHeight + -b->mOrigHeight * 2048;
    a[12] = (s32) (((s64) b->mSinCosR[1] * x - (s64) b->mSinCosR[0] * y) >> 8) + (b->mOrigWidth << 15);
    a[13] = (s32) (((s64) b->mSinCosR[0] * x + (s64) b->mSinCosR[1] * y) >> 8) + (b->mOrigHeight << 15);
    a[4] = (-b->mSinCosR[0] * FX_GetDivResult()) >> 12;
}

// non-matching: push {r4, r5, lr} with sub sp, sp, #4 and add sp, sp, #4, not push {r4, r5, r6, lr};
// ldr r4, [r1, #36] and mul ip, r4, r5, not ldr ip, [r1, #36] and mul lr, ip, r5;
// ldr ip, [r1, #40] after the first product, not ldr r6, [r1, #40] before mul r4, r6, r2; size 0x88 vs 0x84
void func_0205c884(s32 *a, NNSG3dMatAnmResult *b) {
    s32 w;
    s32 h;
    s32 x;
    s32 y;

    a[0] = b->mScaleST[0];
    a[5] = b->mScaleST[1];
    a[1] = 0;
    w = b->mOrigWidth;
    h = b->mOrigHeight;
    x = -w * 2048 - b->mTransST[0] * w;
    a[12] = (s32) (((s64) b->mScaleST[0] * x) >> 8) + (w << 15);
    y = b->mTransST[1] * h + -h * 2048;
    a[13] = (s32) (((s64) b->mScaleST[1] * y) >> 8) + (h << 15);
    a[4] = 0;
}

void func_0205c83c(s32 *a, NNSG3dMatAnmResult *b) {
    a[0] = 0x1000;
    a[5] = 0x1000;
    a[1] = 0;
    a[12] = (-b->mTransST[0] * b->mOrigWidth) << 4;
    a[13] = (b->mTransST[1] * b->mOrigHeight) << 4;
    a[4] = 0;
}

void func_0205c73c(s32 *a, NNSG3dMatAnmResult *b) {
    s32 w;
    s32 h;
    s32 c;
    s32 s;
    s32 p;
    s32 q;
    s32 r;
    s32 t;
    s32 x;
    s32 y;

    w = b->mOrigWidth << 12;
    h = b->mOrigHeight << 12;
    FX_DivAsync(h, w);
    c = b->mSinCosR[1];
    s = b->mSinCosR[0];
    p = (s32) (((s64) b->mScaleST[0] * c) >> 12);
    q = (s32) (((s64) b->mScaleST[0] * s) >> 12);
    r = (s32) (((s64) b->mScaleST[1] * c) >> 12);
    t = (s32) (((s64) b->mScaleST[1] * s) >> 12);
    a[0] = p;
    a[5] = r;
    a[1] = (t * FX_GetDivResult()) >> 12;
    FX_DivAsync(w, h);
    x = -b->mOrigWidth << 11;
    y = -b->mOrigHeight << 11;
    a[12] = (s32) (((s64) p * x - (s64) q * y) >> 8) + (b->mOrigWidth << 15);
    a[13] = (s32) (((s64) t * x + (s64) r * y) >> 8) + (b->mOrigHeight << 15);
    a[4] = (-q * FX_GetDivResult()) >> 12;
}

void func_0205c65c(s32 *a, NNSG3dMatAnmResult *b) {
    s32 w;
    s32 h;
    s32 x;
    s32 y;

    w = b->mOrigWidth << 12;
    h = b->mOrigHeight << 12;
    FX_DivAsync(h, w);
    a[0] = b->mSinCosR[1];
    a[5] = b->mSinCosR[1];
    a[1] = (b->mSinCosR[0] * FX_GetDivResult()) >> 12;
    FX_DivAsync(w, h);
    x = -b->mOrigWidth << 11;
    y = -b->mOrigHeight << 11;
    a[12] = (s32) (((s64) b->mSinCosR[1] * x - (s64) b->mSinCosR[0] * y) >> 8) + (b->mOrigWidth << 15);
    a[13] = (s32) (((s64) b->mSinCosR[0] * x + (s64) b->mSinCosR[1] * y) >> 8) + (b->mOrigHeight << 15);
    a[4] = (-b->mSinCosR[0] * FX_GetDivResult()) >> 12;
}

void func_0205c60c(s32 *a, NNSG3dMatAnmResult *b) {
    a[0] = b->mScaleST[0];
    a[5] = b->mScaleST[1];
    a[1] = 0;
    a[12] = ((0x1000 - b->mScaleST[0]) * b->mOrigWidth) << 3;
    a[13] = ((0x1000 - b->mScaleST[1]) * b->mOrigHeight) << 3;
    a[4] = 0;
}

void func_0205c5e8(s32 *a, NNSG3dMatAnmResult *b) {
    a[0] = 0x1000;
    a[1] = 0;
    a[4] = 0;
    a[5] = 0x1000;
    a[12] = 0;
    a[13] = 0;
}

// non-matching: ldrne ip, [pc, #276] and ldreq ip, [pc, #272] followed by one str ip, [sp], zero stored from r0, not ldrne r0, strne r0, [sp], ldreq r0 and
// streq r0, [sp], zero stored from r1 (mov r1, #0); add r1, sp, #4, not add r1, sp, #0; size 0x140 vs 0x148
void func_0205c4a0(NNSG3dMatAnmResult *a) {
    s32 v[19];

    v[0] = (a->mFlag & 8) ? 0x101610 : 0x101810;
    v[17] = 0x1000;
    v[1] = 3;
    v[18] = 2;
    v[16] = 0;
    v[13] = 0;
    v[12] = 0;
    v[11] = 0;
    v[10] = 0;
    v[9] = 0;
    v[8] = 0;
    v[5] = 0;
    v[4] = 0;
    data_020855f8[a->mFlag & 7](&v[2], a);
    if (a->mMagW != 0x1000) {
        v[2] = (s32) (((s64) a->mMagW * v[2]) >> 12);
        v[3] = (s32) (((s64) a->mMagW * v[3]) >> 12);
        v[14] = (s32) (((s64) a->mMagW * v[14]) >> 12);
    }
    if (a->mMagH != 0x1000) {
        v[6] = (s32) (((s64) a->mMagH * v[6]) >> 12);
        v[7] = (s32) (((s64) a->mMagH * v[7]) >> 12);
        v[15] = (s32) (((s64) a->mMagH * v[15]) >> 12);
    }
    func_01ff8f20(v[0], &v[1], 18);
}

void func_0205c370(NNSG3dJntAnmResult *a) {
    s32 t[3];
    u32 k;
    u32 f;

    k = 0;
    f = a->mFlag & 0x18;
    if (f == 0) {
        func_01ff8f20(27, &a->mScaleEx1, 3);
    }
    if (!(a->mFlag & 4)) {
        if (f != 0) {
            k = 1;
        } else {
            t[0] = (s32) (((s64) a->mTrans.x * a->mScaleEx0.x) >> 12);
            t[1] = (s32) (((s64) a->mTrans.y * a->mScaleEx0.y) >> 12);
            t[2] = (s32) (((s64) a->mTrans.z * a->mScaleEx0.z) >> 12);
            func_01ff8f20(28, t, 3);
        }
    }
    if (!(a->mFlag & 2)) {
        if (k) {
            func_01ff8f20(25, &a->mRot, 12);
        } else {
            func_01ff8f20(26, &a->mRot, 9);
        }
    } else if (k) {
        func_01ff8f20(28, &a->mTrans, 3);
    }
    if (f == 0) {
        func_01ff8f20(27, &a->mScaleEx0, 3);
    }
    if (!(a->mFlag & 1)) {
        func_01ff8f20(27, &a->mScale, 3);
    }
}

void func_0205c148(NNSG3dJntAnmResult *a, void *b, u8 *c, u32 d) {
    s32 *p;
    u32 n;
    u32 m;
    NNSG3dRS *rs;
    p = b;
    n = c[1];
    m = c[2];
    if (d & 4) {
        a->mFlag |= 1;
        rs = data_0208feac;
        if (rs->mIsScaleCacheOne[m >> 5] & 1 << (m & 31)) {
            rs->mIsScaleCacheOne[n >> 5] |= 1 << (n & 31);
            a->mFlag |= 0x18;
            return;
        }
        MIi_CpuCopy32((const u32 *)data_02090cb0[m], (u32 *)data_02090cb0[n], 24);
        MIi_CpuCopy32((const u32 *)data_02090cb0[m], (u32 *)&a->mScaleEx0, 24);
        return;
    }
    a->mScale.x = p[0];
    a->mScale.y = p[1];
    a->mScale.z = p[2];
    rs = data_0208feac;
    if (rs->mIsScaleCacheOne[m >> 5] & 1 << (m & 31)) {
        MIi_CpuCopy32((const u32 *)p, (u32 *)data_02090cb0[n], 24);
        rs = data_0208feac;
        rs->mIsScaleCacheOne[n >> 5] &= ~(1 << (n & 31));
        a->mFlag |= 0x18;
        return;
    }
    rs->mIsScaleCacheOne[n >> 5] &= ~(1 << (n & 31));
    data_02090cb0[n][0] = (s32) ((s64) p[0] * data_02090cb0[m][0] >> 12);
    data_02090cb0[n][1] = (s32) ((s64) p[1] * data_02090cb0[m][1] >> 12);
    data_02090cb0[n][2] = (s32) ((s64) p[2] * data_02090cb0[m][2] >> 12);
    data_02090cb0[n][3] = (s32) ((s64) p[3] * data_02090cb0[m][3] >> 12);
    data_02090cb0[n][4] = (s32) ((s64) p[4] * data_02090cb0[m][4] >> 12);
    data_02090cb0[n][5] = (s32) ((s64) p[5] * data_02090cb0[m][5] >> 12);
    MIi_CpuCopy32((const u32 *)data_02090cb0[m], (u32 *)&a->mScaleEx0, 24);
}

// non-matching: mov r2, #2 and mov r1, #3, not mov r2, #3 and mov r1, #2 (str r2, [sp, #56], not str r1, [sp, #56]); ands r1, r1, #4 with ldr r1, [r0], not ldr r2, [r0] and ands r1, r2, #4;
// ldr r0, [sp] then add r1, sp, #4 and mov r2, #14 before the final bl, not add r1, sp, #0, ldr r0, [sp] and add r1, r1, #4; size 0x1c0 vs 0x1c4
void func_0205bf84(NNSG3dMatAnmResult *a) {
    s32 v[15];
    u32 b;
    s32 c;
    s32 *d;
    u32 e;
    u32 f;
    if ((f = a->mFlag) & 8) {
        v[0] = 0x101710;
    } else {
        v[0] = 0x101910;
    }
    v[13] = 0;
    v[14] = 2;
    v[10] = 0;
    v[9] = 0;
    v[8] = 0;
    v[7] = 0;
    v[5] = 0;
    v[4] = 0;
    v[3] = 0;
    v[1] = 3;
    if (a->mFlag & 4) {
        v[11] = 0;
        v[12] = 0;
        if (a->mFlag & 1) {
            v[2] = 0x1000;
            v[6] = 0x1000;
        } else {
            d = a->mScaleST;
            v[2] = d[0];
            v[6] = a->mScaleST[1];
        }
    } else if (e & 1) {
        v[11] = -(a->mTransST[0] << 4) * a->mOrigWidth;
        v[12] = -(a->mTransST[1] << 4) * a->mOrigHeight;
        v[2] = 0x1000;
        v[6] = 0x1000;
    } else {
        v[11] = -((s32) ((s64) a->mScaleST[0] * a->mTransST[0] >> 8)) * a->mOrigWidth;
        v[12] = -((s32) ((s64) a->mScaleST[1] * a->mTransST[1] >> 8)) * a->mOrigHeight;
        v[2] = a->mScaleST[0];
        c = *((volatile s32 *) (&a->mScaleST[1]));
        v[6] = c;
    }
    if (a->mMagW != 0x1000) {
        v[2] = (s32) ((s64) a->mMagW * v[2] >> 12);
        v[11] = (s32) ((s64) a->mMagW * v[11] >> 12);
    }
    if (a->mMagH != 0x1000) {
        v[6] = (s32) ((s64) a->mMagH * v[6] >> 12);
        v[12] = (s32) ((s64) a->mMagH * v[12] >> 12);
    }
    b = v[0];
    func_01ff8f20(b, &v[1], 14);
}

void func_0205bf08(NNSG3dJntAnmResult *a) {
    u32 f;

    f = a->mFlag;
    if (!(f & 4)) {
        if (!(f & 2)) {
            func_01ff8f20(25, &a->mRot, 12);
        } else {
            func_01ff8f20(28, &a->mTrans, 3);
        }
    } else if (!(f & 2)) {
        func_01ff8f20(26, &a->mRot, 9);
    }
    if (!(a->mFlag & 1)) {
        func_01ff8f20(27, &a->mScale, 3);
    }
}
