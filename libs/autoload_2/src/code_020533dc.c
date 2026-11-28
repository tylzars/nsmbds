#include "code_020533dc.h"
#include "code_01ffc9dc.h"
#include "code_02054a64.h"

extern s32 data_0208fe88;
#include "registers.h"

extern void MTX_RotAxis43(MtxFx43 *dst, const Vec3 *vec, s32 sinVal, s32 cosVal);

// non-matching: d in r7 and e in r6, not d in r6 and e in r7; add ip, r8, #56 and add fp, r6, #56 used by ldm/stm,
// not add r0, r7, #56 kept by str r0, [sp, #12] and reloaded by ldr r3, [sp, #12] for stm r3, {r0, r1, r2};
// stack slots [sp, #12] to [sp, #28], not [sp, #16] to [sp, #32]; size 0x30c vs 0x314
void func_020536b0(ParticleInstance *a, Unk020536b0Owner *b, ParticleList *c) {
    Unk020536b0Info *d;
    ParticleInstance *e;
    Vec3 *q;
    s32 f;
    s32 g;
    s32 h;
    s32 i;
    s32 k;
    s32 m;
    s32 n;
    s32 o;
    s32 p;

    d = b->mUnk_20->mUnk_14;
    g = d->mUnk_08 << 12;
    h = d->mUnk_0c;
    i = 0;
    f = (s32) ((((s64) g << 4) + 0x800) >> 12);
    if (h <= 0) {
        return;
    }
    m = 0;
    n = 0;
    o = 0;
    p = 0;
    k = 0x1000;
    do {
        e = SPLList_PopFront(c);
        if (e == 0) {
            return;
        }
        SPLList_PushFront(&b->mUnk_14, e);
        q = &e->mEmitterPosition;
        e->mOffset = a->mOffset;
        data_0208fe88 = data_0208fe88 * 0x5eedf715 + 0x1b0cb173;
        e->mVelocity.x = MUL_FIXED12_ROUNDED(a->mVelocity.x, f) + ((d->mUnk_02 * ((s32) ((u32) data_0208fe88 >> 23)) - (d->mUnk_02 << 8)) >> 8);
        data_0208fe88 = data_0208fe88 * 0x5eedf715 + 0x1b0cb173;
        e->mVelocity.y = MUL_FIXED12_ROUNDED(a->mVelocity.y, f) + ((d->mUnk_02 * ((s32) ((u32) data_0208fe88 >> 23)) - (d->mUnk_02 << 8)) >> 8);
        data_0208fe88 = data_0208fe88 * 0x5eedf715 + 0x1b0cb173;
        e->mVelocity.z = MUL_FIXED12_ROUNDED(a->mVelocity.z, f) + ((d->mUnk_02 * ((s32) ((u32) data_0208fe88 >> 23)) - (d->mUnk_02 << 8)) >> 8);
        *q = a->mEmitterPosition;
        e->mSize = (((a->mSize * a->mScale) >> 12) * (d->mUnk_09 + 1)) >> 6;
        e->mScale = k;
        if (d->mUnk_00_6 != 0) {
            e->mColor = d->mUnk_0a;
        } else {
            e->mColor = a->mColor;
        }
        e->mBaseAlpha = (a->mBaseAlpha * (a->mAnimAlpha + 1)) >> 5;
        e->mAnimAlpha = 31;
        switch (d->mUnk_00_3) {
        case 0:
            e->mAngle = n;
            e->mAngleSpeed = n;
            break;
        case 1:
            e->mAngle = a->mAngle;
            e->mAngleSpeed = m;
            break;
        case 2:
            e->mAngle = a->mAngle;
            e->mAngleSpeed = a->mAngleSpeed;
            break;
        }
        e->mLife = d->mUnk_06;
        e->mAge = o;
        e->mTextureIndex = d->mUnk_0f;
        e->mSecondTimeScale = 0xffff / (a->mLife >> 1);
        e->mFirstTimeScale = 0xffff / a->mLife;
        e->mSecondTimeOffset = p;
        i++;
    } while (i < d->mUnk_0c);
}

// non-matching: an extra and r2, r2, #255 @ 0xff right after sub r5, r2, #4096, before add r4, r2, #4096; size 0xbc vs 0xb8
static inline s32 func_020535f8_inline(s32 h, s16 e) {
    return (s32) e >> 6 & 0x3ff | h << 10;
}

void func_020535f8(s32 a, s32 b, s32 c, s32 d) {
    s32 f;
    s32 h;
    s32 j;
    s16 e;
    enum { K0 } g;
    f = (u32) (b << 8) >> 16;
    g = (s16) (d + 0x1000);
    h = g >> 6 & 0x3ff;
    e = (u8) c;
    e += 0x1000;
    j = (s16) (d - 0x1000) >> 6 & 0x3ff;
    *((vu32 *) 0x04000500) = 1;
    *((vu32 *) 0x04000488) = 0;
    *((vu32 *) 0x04000490) = (s16) (c - 0x1000) >> 6 & 0x3ff | h << 10;
    *((vu32 *) 0x04000488) = (u32) (a << 8) >> 16;
    *((vu32 *) 0x04000490) = func_020535f8_inline(h, e);
    *((vu32 *) 0x04000488) = (u32) (a << 8) >> 16 | f << 16;
    *((vu32 *) 0x04000490) = e >> 6 & 0x3ff | j << 10;
    *((vu32 *) 0x04000488) = f << 16;
    *((vu32 *) 0x04000490) = (s16) (c - 0x1000) >> 6 & 0x3ff | j << 10;
    *((vu32 *) 0x04000504) = 0;
}

static inline s32 func_02053540_inline(s32 c) {
    return c - 0x1000;
}

void func_02053540(s32 a, s32 b, s32 c, s32 d) {
    u32 f;
    *((vu32 *) 0x04000500) = 1;
    *((vu32 *) 0x04000488) = 0;
    f = (u32) (b << 8);
    f >>= 16;
    *((vu32 *) 0x04000490) = (s16) func_02053540_inline(c) >> 6 & 0x3ff | ((s16) (d + 0x1000) >> 6 & 0x3ff) << 20;
    *((vu32 *) 0x04000488) = (u32) (a << 8) >> 16;
    f = (s32) f;
    *((vu32 *) 0x04000490) = (s16) (c + 0x1000) >> 6 & 0x3ff | ((s16) (d + 0x1000) >> 6 & 0x3ff) << 20;
    *((vu32 *) 0x04000488) = (u32) (a << 8) >> 16 | f << 16;
    *((vu32 *) 0x04000490) = (s16) (c + 0x1000) >> 6 & 0x3ff | ((s16) (d - 0x1000) >> 6 & 0x3ff) << 20;
    *((vu32 *) 0x04000488) = f << 16;
    *((vu32 *) 0x04000490) = (s16) (c - 0x1000) >> 6 & 0x3ff | ((s16) (d - 0x1000) >> 6 & 0x3ff) << 20;
    *((vu32 *) 0x04000504) = 0;
}

void func_02053484(s32 a, s32 b, Unk02053484 *c) {
    Vec3 d;
    u32 e;

    e = c->mUnk_00;
    if (e & 1) {
        d.x = 0x93d;
        d.y = 0x93d;
        d.z = 0x93d;
    } else if (e & 0x10) {
        d.x = -0x93d;
        d.y = 0x93d;
        d.z = 0x93d;
    } else if (e & 0x100) {
        d.x = 0x93d;
        d.y = -0x93d;
        d.z = 0x93d;
    } else if (e & 0x1000) {
        d.x = 0x93d;
        d.y = 0x93d;
        d.z = -0x93d;
    } else {
        d.x = -0x93d;
        d.y = 0x93d;
        d.z = -0x93d;
    }
    MTX_RotAxis43(&c->mUnk_00_m, &d, a, b);
}

void func_020533dc(s32 a, s32 b, MtxFx43 *c) {
    s32 d;
    s32 e;
    s32 g;
    d = (s32) ((s64) (0x1000 - b) * 0x555 + 0x800 >> 12);
    e = (s32) ((s64) a * 0x93d + 0x800 >> 12);
    g = d + e;
    c->mRows[0].x = d + b;
    c->mRows[1].x = g;
    c->mRows[2].x = d - e;
    c->mRows[3].x = 0;
    c->mRows[0].y = d - e;
    c->mRows[1].y = d + b;
    c->mRows[2].y = g;
    c->mRows[3].y = 0;
    c->mRows[0].z = g;
    c->mRows[1].z = d - e;
    c->mRows[2].z = d + b;
    c->mRows[3].z = 0;
}
