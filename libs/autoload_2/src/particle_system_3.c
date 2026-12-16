#include "particle_system_3.h"
#include "particle_system.h"
#include "code_01ffb74c.h"
#include "autoload_3/root_list_and_random_state.h"
#include "matrix_3x3_basic_3.h"
#include "particle_system_2.h"
#include "particle_system_4.h"
#include "autoload_2/sine_table.h"
#include "fixed_vector_math_3.h"
#include "particle_system_5.h"
#include "fixed_vector_math_4.h"
#include "registers.h"
#include "matrix_4x3_basic_2.h"

const Vec3s16 gSplEmitterUpAxis = {0, 0x1000, 0};

void SPLBehavior_ApplyGravity(Vec3s16 *a, void *b, Vec3 *c) {
    c->x += a->x;
    c->y += a->y;
    c->z += a->z;
}

void SPLBehavior_ApplyRandom(Unk0205561c *a, ParticleInstance *b, Vec3 *c) {
    if (b->mAge % a->mUnk_06 != 0) {
        return;
    }
    gParticleRandomState = gParticleRandomState * 0x5eedf715 + 0x1b0cb173;
    c->x += (a->mUnk_00.x * ((s32) ((u32) gParticleRandomState >> 23)) - (a->mUnk_00.x << 8)) >> 8;
    gParticleRandomState = gParticleRandomState * 0x5eedf715 + 0x1b0cb173;
    c->y += (a->mUnk_00.y * ((s32) ((u32) gParticleRandomState >> 23)) - (a->mUnk_00.y << 8)) >> 8;
    gParticleRandomState = gParticleRandomState * 0x5eedf715 + 0x1b0cb173;
    c->z += (a->mUnk_00.z * ((s32) ((u32) gParticleRandomState >> 23)) - (a->mUnk_00.z << 8)) >> 8;
}

void SPLBehavior_ApplyMagnet(Unk0205531c *a, ParticleInstance *b, Vec3 *c) {
    c->x += (a->mUnk_0c * (a->mUnk_00.x - b->mOffset.x - b->mVelocity.x)) >> 12;
    c->y += (a->mUnk_0c * (a->mUnk_00.y - b->mOffset.y - b->mVelocity.y)) >> 12;
    c->z += (a->mUnk_0c * (a->mUnk_00.z - b->mOffset.z - b->mVelocity.z)) >> 12;
}

void SPLBehavior_ApplySpin(Unk020554c8 *a, ParticleInstance *b) {
    MtxFx33 c;
    s32 d;

    switch (a->mUnk_02) {
    case 0:
        d = a->mUnk_00 >> 4;
        MTX_RotX33_(&c, FX_SinCosTable_[d * 2], FX_SinCosTable_[d * 2 + 1]);
        break;
    case 1:
        d = a->mUnk_00 >> 4;
        MTX_RotY33_(&c, FX_SinCosTable_[d * 2], FX_SinCosTable_[d * 2 + 1]);
        break;
    case 2:
        d = a->mUnk_00 >> 4;
        MTX_RotZ33_(&c, FX_SinCosTable_[d * 2], FX_SinCosTable_[d * 2 + 1]);
        break;
    }
    MTX_MultVec33(&b->mOffset, &c, &b->mOffset);
}

void SPLBehavior_ApplyCollisionPlane(ParticleBehaviorCollisionPlane *plane, ParticleInstance *ptcl, void *acc,
                                     ParticleEmitter *emtr) {
    s32 e;
    s32 f;

    e = plane->mPlaneY;
    if (emtr->mUnk_78 != 0x80000000) {
        e = emtr->mUnk_78;
    }
    switch (plane->mMode) {
        case 0:
            f = ptcl->mEmitterPosition.y;
            if (f < e && f + ptcl->mOffset.y > e) {
                ptcl->mOffset.y = e - f;
                ptcl->mAge = ptcl->mLife;
            } else if (f >= e && f + ptcl->mOffset.y < e) {
                ptcl->mOffset.y = e - f;
                ptcl->mAge = ptcl->mLife;
            }
            break;
        case 1:
            f = ptcl->mEmitterPosition.y;
            if (f < e && f + ptcl->mOffset.y > e) {
                ptcl->mOffset.y = e - f;
                ptcl->mVelocity.y = -MUL_FIXED12_ROUNDED(ptcl->mVelocity.y, plane->mBounceFactor);
            } else if (f >= e && f + ptcl->mOffset.y < e) {
                ptcl->mOffset.y = e - f;
                ptcl->mVelocity.y = -MUL_FIXED12_ROUNDED(ptcl->mVelocity.y, plane->mBounceFactor);
            }
            break;
    }
}

void SPLBehavior_ApplyConvergence(Unk0205531c *a, ParticleInstance *b) {
    b->mOffset.x = b->mOffset.x + MUL_FIXED12_ROUNDED(a->mUnk_0c, a->mUnk_00.x - b->mOffset.x);
    b->mOffset.y = b->mOffset.y + MUL_FIXED12_ROUNDED(a->mUnk_0c, a->mUnk_00.y - b->mOffset.y);
    b->mOffset.z = b->mOffset.z + MUL_FIXED12_ROUNDED(a->mUnk_0c, a->mUnk_00.z - b->mOffset.z);
}

void SPLAnim_Scale(ParticleInstance *ptcl, ParticleResource *res, s32 lifeRate) {
    Unk02055298 *d;
    s32 e;
    s32 f;
    s32 g;

    d = res->mUnk_04;
    f = d->mUnk_06;
    g = d->mUnk_07;
    if (lifeRate < f) {
        e = d->mUnk_00;
        ptcl->mScale = e + lifeRate * (d->mUnk_02 - e) / f;
    } else if (lifeRate < g) {
        ptcl->mScale = d->mUnk_02;
    } else {
        e = d->mUnk_04;
        ptcl->mScale = e + (lifeRate - 255) * (e - d->mUnk_02) / (255 - g);
    }
}

void SPLAnim_Color(ParticleInstance *ptcl, ParticleResource *res, s32 lifeRate) {
    s32 k = 0;
    Unk020550e4 *d;
    u16 g;
    u16 f;
    Unk0204f4e0R *e;
    s32 p;
    s32 h = 0;
    s32 l = 0;
    s32 i;
    s32 n;
    s32 o;
    s32 j;
    s32 m;
    s32 q;
    d = res->mUnk_08;
    e = res->mUnk_00;
    n = d->mUnk_04;
    o = d->mUnk_05;
    p = d->mUnk_06;
    if (lifeRate < n) {
        ptcl->mColor = d->mUnk_00;
        return;
    }
    if (lifeRate < o) {
        f = d->mUnk_00;
        g = e->mUnk_26;
        h = f & 31;
        i = f >> 5 & 31;
        j = f >> 10 & 31;
        k = g & 31;
        l = g >> 5 & 31;
        m = g >> 10 & 31;
        if (d->mUnk_08_2 == 0) {
            ptcl->mColor = k | l << 5 | m << 10;
            return;
        }
        q = lifeRate - n;
        o = o - n;
        ptcl->mColor = h + q * (k - h) / o | i + q * (l - i) / o << 5 | j + q * (m - j) / o << 10;
    } else if (lifeRate < p) {
        p = d->mUnk_06;
        p = p;
        f = d->mUnk_02;
        g = e->mUnk_26;
        h = f & 31;
        i = f >> 5 & 31;
        k = g & 31;
        l = g >> 5 & 31;
        m = g >> 10 & 31;
        j = f >> 10 & 31;
        if (d->mUnk_08_2 == 0) {
            ptcl->mColor = h | i << 5 | j << 10;
            return;
        }
        q = lifeRate - o;
        p = p - o;
        ptcl->mColor = k + q * (h - k) / p | l + q * (i - l) / p << 5 | m + q * (j - m) / p << 10;
    } else {
        ptcl->mColor = d->mUnk_02;
    }
}

void SPLAnim_Alpha(ParticleInstance *ptcl, ParticleResource *res, s32 lifeRate) {
    Unk0205500c *d;
    s32 e;
    s32 f;
    s32 g;

    d = res->mUnk_0c;
    f = d->mUnk_04;
    g = d->mUnk_05;
    if (lifeRate < f) {
        e = d->mUnk_00_0 + lifeRate * (d->mUnk_00_5 - d->mUnk_00_0) / f;
    } else if (lifeRate < g) {
        e = d->mUnk_00_5;
    } else {
        e = d->mUnk_00_10 + (lifeRate - 255) * (d->mUnk_00_10 - d->mUnk_00_5) / (255 - g);
    }
    gParticleRandomState = gParticleRandomState * 0x5eedf715 + 0x1b0cb173;
    ptcl->mAnimAlpha = (e * (255 - ((d->mUnk_02 * (s32) ((u32) gParticleRandomState >> 24)) >> 8))) >> 8;
}

void SPLAnim_Texture(ParticleInstance *a, ParticleResource *b, s32 c) {
    Unk02054fb4 *d;
    s32 e;
    s32 f;
    s32 g;
    s32 h;
    d = b->mUnk_10;
    for (e = 0; e < d->mUnk_08; e++) {
        if (c < (e + 1) * d->mUnk_09) {
            a->mTextureIndex = d->mUnk_00[e];
            return;
        }
    }
}

void SPLAnim_ChildScale(ParticleInstance *ptcl, ParticleResource *res, s32 lifeRate) {
    s32 d;

    d = res->mUnk_14->mUnk_04;
    ptcl->mScale = d + (d - 0x1000) * (lifeRate - 255) / 255;
}

void SPLAnim_ChildAlpha(ParticleInstance *ptcl, ParticleResource *res, s32 lifeRate) {
    ptcl->mAnimAlpha = (255 - lifeRate) * 31 / 255;
}

void SPLEmitter_ComputeOrthogonalAxes(ParticleEmitter *emtr) {
    Vec3s16 b;
    Vec3s16 c;
    s32 d;

    b = gSplEmitterUpAxis;
    switch (emtr->mUnk_20->mUnk_00->mUnk_00.mUnk_p) {
    case 2:
        c.x = 0x1000;
        c.y = 0;
        c.z = 0;
        break;
    case 1:
        c.x = 0;
        c.y = 0x1000;
        c.z = 0;
        break;
    case 0:
        c.x = 0;
        c.y = 0;
        c.z = 0x1000;
        break;
    default:
        VEC_Fx16Normalize(&emtr->mUnk_50, &c);
        break;
    }
    d = VEC_Fx16DotProduct(&b, &c);
    if (d == 0x1000 || d == -0x1000) {
        b.x = 0x1000;
        b.y = 0;
        b.z = 0;
    }
    emtr->mUnk_88.x = MUL_FIXED12_ROUNDED(c.y, b.z) - MUL_FIXED12_ROUNDED(c.z, b.y);
    emtr->mUnk_88.y = MUL_FIXED12_ROUNDED(c.z, b.x) - MUL_FIXED12_ROUNDED(c.x, b.z);
    emtr->mUnk_88.z = MUL_FIXED12_ROUNDED(c.x, b.y) - MUL_FIXED12_ROUNDED(c.y, b.x);
    emtr->mUnk_8e.x = MUL_FIXED12_ROUNDED(c.y, emtr->mUnk_88.z) - MUL_FIXED12_ROUNDED(c.z, emtr->mUnk_88.y);
    emtr->mUnk_8e.y = MUL_FIXED12_ROUNDED(c.z, emtr->mUnk_88.x) - MUL_FIXED12_ROUNDED(c.x, emtr->mUnk_88.z);
    emtr->mUnk_8e.z = MUL_FIXED12_ROUNDED(c.x, emtr->mUnk_88.y) - MUL_FIXED12_ROUNDED(c.y, emtr->mUnk_88.x);
    VEC_Fx16Normalize(&emtr->mUnk_88, &emtr->mUnk_88);
    VEC_Fx16Normalize(&emtr->mUnk_8e, &emtr->mUnk_8e);
}

void SPLUtil_TiltCoordinates(Vec3 *ptclPos, Vec3 *pos, ParticleEmitter *emtr) {
    Vec3s16 d;

    VEC_Fx16CrossProduct(&emtr->mUnk_88, &emtr->mUnk_8e, &d);
    VEC_Fx16Normalize(&d, &d);
    ptclPos->x = MUL_FIXED12_ROUNDED(pos->z, d.x) +
                 (MUL_FIXED12_ROUNDED(pos->x, emtr->mUnk_88.x) + MUL_FIXED12_ROUNDED(pos->y, emtr->mUnk_8e.x));
    ptclPos->y = MUL_FIXED12_ROUNDED(pos->z, d.y) +
                 (MUL_FIXED12_ROUNDED(pos->x, emtr->mUnk_88.y) + MUL_FIXED12_ROUNDED(pos->y, emtr->mUnk_8e.y));
    ptclPos->z = MUL_FIXED12_ROUNDED(pos->z, d.z) +
                 (MUL_FIXED12_ROUNDED(pos->x, emtr->mUnk_88.z) + MUL_FIXED12_ROUNDED(pos->y, emtr->mUnk_8e.z));
}

void RotateVectorAroundYAxis(s32 a, Vec3 *b, Vec3 *c) {
    s32 e;
    s64 f;
    s32 d;
    d = (a >> 4) * 2;
    f = FX_SinCosTable_[d + 1];
    e = FX_SinCosTable_[d];
    b->x = (s32) ((s64) c->z * -e + 0x800 >> 12) + (s32) ((s64) c->x * f + 0x800 >> 12);
    b->y = (s64) c->y * 0x1000 + 0x800 >> 12;
    b->z = (s32) ((s64) c->z * f + 0x800 >> 12) + (s32) ((s64) c->x * e + 0x800 >> 12);
}

static inline u32 func_020539c4_inline(void) {
    gParticleRandomState = gParticleRandomState * 0x5eedf715 + 0x1b0cb173;
    return gParticleRandomState;
}

void SPLEmitter_EmitParticles(Unk020539c4 *a, ParticleList *b, MtxFx43 *c) {
    Unk020539c4R *r;
    Unk020539c4H *h;
    ParticleInstance *p;
    s32 n;
    s32 i;
    s32 j;
    s32 s;
    s32 t;
    s32 k;
    s32 m;

    r = a->mUnk_20;
    h = r->mUnk_00;
    n = a->mUnk_58 + a->mUnk_4e;
    if (h->mUnk_3e != 0) {
        n = (n * (h->mUnk_3e + 255 - ((h->mUnk_3e * (s32) (func_020539c4_inline() >> 24)) >> 7))) >> 8;
    }
    j = n >> 12;
    a->mUnk_4e = n & 0xfff;
    m = h->mUnk_00.mUnk_00_0;
    if (m == 2 || m == 3 || (u32) (m - 5) <= 4) {
        if (h->mUnk_50_5) {
            a->mUnk_50.x = -FX_Div(c->mRows[0].z, c->mRows[3].z);
            a->mUnk_50.y = -FX_Div(c->mRows[1].z, c->mRows[3].z);
            a->mUnk_50.z = -FX_Div(c->mRows[2].z, c->mRows[3].z);
        }
        SPLEmitter_ComputeOrthogonalAxes((ParticleEmitter *) a);
    }
    i = 0;
    if (j <= 0) {
        return;
    }
    k = 0;
    do {
        p = SPLList_PopFront(b);
        if (p == NULL) {
            return;
        }
        SPLList_PushFront(&a->mUnk_08, p);
        switch (h->mUnk_00.mUnk_00_0) {
            case 0:
                p->mOffset.x = p->mOffset.y = p->mOffset.z = 0;
                break;
            case 1:
                SPLRandom_VecFx32(&p->mOffset);
                p->mOffset.x = MUL_FIXED12_ROUNDED(p->mOffset.x, a->mUnk_5c);
                p->mOffset.y = MUL_FIXED12_ROUNDED(p->mOffset.y, a->mUnk_5c);
                p->mOffset.z = MUL_FIXED12_ROUNDED(p->mOffset.z, a->mUnk_5c);
                break;
            case 2: {
                Vec3 v;

                SPLRandom_VecFx32_XY(&v);
                v.x = MUL_FIXED12_ROUNDED(v.x, a->mUnk_5c);
                v.y = MUL_FIXED12_ROUNDED(v.y, a->mUnk_5c);
                v.z = 0;
                SPLUtil_TiltCoordinates(&p->mOffset, &v, (ParticleEmitter *) a);
                break;
            }
            case 3: {
                Vec3 v;
                s32 d;
                s32 e;
                s32 g;

                d = k / j;
                k += 0x10000;
                d = (d >> 4) * 2;
                e = FX_SinCosTable_[d];
                g = FX_SinCosTable_[d + 1];
                v.x = MUL_FIXED12_ROUNDED(e, a->mUnk_5c);
                v.y = MUL_FIXED12_ROUNDED(g, a->mUnk_5c);
                v.z = 0;
                SPLUtil_TiltCoordinates(&p->mOffset, &v, (ParticleEmitter *) a);
                break;
            }
            case 4:
                SPLRandom_VecFx32(&p->mOffset);
                p->mOffset.x = MUL_FIXED12_ROUNDED(MUL_FIXED12_ROUNDED(p->mOffset.x, a->mUnk_5c),
                                                   ((s32) ((func_020539c4_inline() >> 23) << 12) - 0x100000) >> 8);
                p->mOffset.y = MUL_FIXED12_ROUNDED(MUL_FIXED12_ROUNDED(p->mOffset.y, a->mUnk_5c),
                                                   ((s32) ((func_020539c4_inline() >> 23) << 12) - 0x100000) >> 8);
                p->mOffset.z = MUL_FIXED12_ROUNDED(MUL_FIXED12_ROUNDED(p->mOffset.z, a->mUnk_5c),
                                                   ((s32) ((func_020539c4_inline() >> 23) << 12) - 0x100000) >> 8);
                break;
            case 5: {
                Vec3 v;

                SPLRandom_VecFx32_XY(&v);
                v.x = MUL_FIXED12_ROUNDED(MUL_FIXED12_ROUNDED(v.x, a->mUnk_5c),
                                          ((s32) ((func_020539c4_inline() >> 23) << 12) - 0x100000) >> 8);
                v.y = MUL_FIXED12_ROUNDED(MUL_FIXED12_ROUNDED(v.y, a->mUnk_5c),
                                          ((s32) ((func_020539c4_inline() >> 23) << 12) - 0x100000) >> 8);
                SPLUtil_TiltCoordinates(&p->mOffset, &v, (ParticleEmitter *) a);
                break;
            }
            case 8: {
                Vec3s16 e;
                Vec3 v;

                SPLRandom_VecFx32(&p->mOffset);
                VEC_Fx16CrossProduct(&a->mUnk_88, &a->mUnk_8e, &e);
                v.x = e.x;
                v.y = e.y;
                v.z = e.z;
                if (VEC_DotProduct(&v, &p->mOffset) <= 0) {
                    p->mOffset.x = -p->mOffset.x;
                    p->mOffset.y = -p->mOffset.y;
                    p->mOffset.z = -p->mOffset.z;
                }
                p->mOffset.x = MUL_FIXED12_ROUNDED(p->mOffset.x, a->mUnk_5c);
                p->mOffset.y = MUL_FIXED12_ROUNDED(p->mOffset.y, a->mUnk_5c);
                p->mOffset.z = MUL_FIXED12_ROUNDED(p->mOffset.z, a->mUnk_5c);
                break;
            }
            case 9: {
                Vec3s16 e;
                Vec3 v;

                SPLRandom_VecFx32(&p->mOffset);
                VEC_Fx16CrossProduct(&a->mUnk_88, &a->mUnk_8e, &e);
                v.x = e.x;
                v.y = e.y;
                v.z = e.z;
                if (VEC_DotProduct(&v, &p->mOffset) < 0) {
                    p->mOffset.x = -p->mOffset.x;
                    p->mOffset.y = -p->mOffset.y;
                    p->mOffset.z = -p->mOffset.z;
                }
                p->mOffset.x =
                    MUL_FIXED12_ROUNDED(MUL_FIXED12_ROUNDED(p->mOffset.x, a->mUnk_5c),
                                        (((s32) ((func_020539c4_inline() >> 23) << 12) - 0x100000) >> 9) + 0x800);
                p->mOffset.y =
                    MUL_FIXED12_ROUNDED(MUL_FIXED12_ROUNDED(p->mOffset.y, a->mUnk_5c),
                                        (((s32) ((func_020539c4_inline() >> 23) << 12) - 0x100000) >> 9) + 0x800);
                p->mOffset.z =
                    MUL_FIXED12_ROUNDED(MUL_FIXED12_ROUNDED(p->mOffset.z, a->mUnk_5c),
                                        (((s32) ((func_020539c4_inline() >> 23) << 12) - 0x100000) >> 9) + 0x800);
                break;
            }
            case 6: {
                Vec3 v;

                SPLRandom_VecFx32_XY(&p->mVelocity);
                v.x = MUL_FIXED12_ROUNDED(p->mVelocity.x, a->mUnk_5c);
                v.y = MUL_FIXED12_ROUNDED(p->mVelocity.y, a->mUnk_5c);
                v.z = (a->mUnk_60 * (s32) (func_020539c4_inline() >> 23) - (a->mUnk_60 << 8)) >> 8;
                SPLUtil_TiltCoordinates(&p->mOffset, &v, (ParticleEmitter *) a);
                break;
            }
            case 7: {
                Vec3 v;

                SPLRandom_VecFx32_XY(&p->mVelocity);
                v.x = MUL_FIXED12_ROUNDED(MUL_FIXED12_ROUNDED(p->mVelocity.x, a->mUnk_5c),
                                          ((s32) ((func_020539c4_inline() >> 23) << 12) - 0x100000) >> 8);
                v.y = MUL_FIXED12_ROUNDED(MUL_FIXED12_ROUNDED(p->mVelocity.y, a->mUnk_5c),
                                          ((s32) ((func_020539c4_inline() >> 23) << 12) - 0x100000) >> 8);
                v.z = (a->mUnk_60 * (s32) (func_020539c4_inline() >> 23) - (a->mUnk_60 << 8)) >> 8;
                SPLUtil_TiltCoordinates(&p->mOffset, &v, (ParticleEmitter *) a);
                break;
            }
            case 10:
                switch ((func_020539c4_inline() >> 20) * 6 >> 12) {
                    case 0: {
                        Vec3 v;

                        v.x = a->mUnk_5c;
                        v.y = (a->mUnk_60 * (s32) (func_020539c4_inline() >> 23) - (a->mUnk_60 << 8)) >> 8;
                        v.z = (a->mUnk_64 * (s32) (func_020539c4_inline() >> 23) - (a->mUnk_64 << 8)) >> 8;
                        RotateVectorAroundYAxis(a->mUnk_a0, &p->mOffset, &v);
                        break;
                    }
                    case 1: {
                        Vec3 v;

                        v.x = -a->mUnk_5c;
                        v.y = (a->mUnk_60 * (s32) (func_020539c4_inline() >> 23) - (a->mUnk_60 << 8)) >> 8;
                        v.z = (a->mUnk_64 * (s32) (func_020539c4_inline() >> 23) - (a->mUnk_64 << 8)) >> 8;
                        RotateVectorAroundYAxis(a->mUnk_a0, &p->mOffset, &v);
                        break;
                    }
                    case 2: {
                        Vec3 v;

                        v.x = (a->mUnk_5c * (s32) (func_020539c4_inline() >> 23) - (a->mUnk_5c << 8)) >> 8;
                        v.y = (a->mUnk_60 * (s32) (func_020539c4_inline() >> 23) - (a->mUnk_60 << 8)) >> 8;
                        v.z = a->mUnk_64;
                        RotateVectorAroundYAxis(a->mUnk_a0, &p->mOffset, &v);
                        break;
                    }
                    case 3: {
                        Vec3 v;

                        v.x = (a->mUnk_5c * (s32) (func_020539c4_inline() >> 23) - (a->mUnk_5c << 8)) >> 8;
                        v.y = (a->mUnk_60 * (s32) (func_020539c4_inline() >> 23) - (a->mUnk_60 << 8)) >> 8;
                        v.z = -a->mUnk_64;
                        RotateVectorAroundYAxis(a->mUnk_a0, &p->mOffset, &v);
                        break;
                    }
                    case 4: {
                        Vec3 v;

                        v.x = (a->mUnk_5c * (s32) (func_020539c4_inline() >> 23) - (a->mUnk_5c << 8)) >> 8;
                        v.y = a->mUnk_60;
                        v.z = (a->mUnk_64 * (s32) (func_020539c4_inline() >> 23) - (a->mUnk_64 << 8)) >> 8;
                        RotateVectorAroundYAxis(a->mUnk_a0, &p->mOffset, &v);
                        break;
                    }
                    case 5: {
                        Vec3 v;

                        v.x = (a->mUnk_5c * (s32) (func_020539c4_inline() >> 23) - (a->mUnk_5c << 8)) >> 8;
                        v.y = -a->mUnk_60;
                        v.z = (a->mUnk_64 * (s32) (func_020539c4_inline() >> 23) - (a->mUnk_64 << 8)) >> 8;
                        RotateVectorAroundYAxis(a->mUnk_a0, &p->mOffset, &v);
                        break;
                    }
                }
                break;
            case 11: {
                Vec3 v;

                v.x = (a->mUnk_5c * (s32) (func_020539c4_inline() >> 23) - (a->mUnk_5c << 8)) >> 8;
                v.y = (a->mUnk_60 * (s32) (func_020539c4_inline() >> 23) - (a->mUnk_60 << 8)) >> 8;
                v.z = (a->mUnk_64 * (s32) (func_020539c4_inline() >> 23) - (a->mUnk_64 << 8)) >> 8;
                RotateVectorAroundYAxis(a->mUnk_a0, &p->mOffset, &v);
                break;
            }
        }
        {
            Vec3 u;

            s = (a->mUnk_68 * (h->mUnk_46 + 255 - ((h->mUnk_46 * (s32) (func_020539c4_inline() >> 24)) >> 7))) >> 8;
            t = (a->mUnk_6c * (h->mUnk_46 + 255 - ((h->mUnk_46 * (s32) (func_020539c4_inline() >> 24)) >> 7))) >> 8;
            if (h->mUnk_00.mUnk_00_0 == 6) {
                Vec3 w;

                w.x = MUL_FIXED12_ROUNDED(p->mVelocity.x, a->mUnk_88.x) +
                      MUL_FIXED12_ROUNDED(p->mVelocity.y, a->mUnk_8e.x);
                w.y = MUL_FIXED12_ROUNDED(p->mVelocity.x, a->mUnk_88.y) +
                      MUL_FIXED12_ROUNDED(p->mVelocity.y, a->mUnk_8e.y);
                w.z = MUL_FIXED12_ROUNDED(p->mVelocity.x, a->mUnk_88.z) +
                      MUL_FIXED12_ROUNDED(p->mVelocity.y, a->mUnk_8e.z);
                VEC_Normalize(&w, &u);
            } else if (p->mOffset.x == 0 && p->mOffset.y == 0 && p->mOffset.z == 0) {
                SPLRandom_VecFx32(&u);
            } else {
                VEC_Normalize(&p->mOffset, &u);
            }
            p->mVelocity.x = a->mUnk_40.x + (MUL_FIXED12_ROUNDED(u.x, s) + MUL_FIXED12_ROUNDED(a->mUnk_50.x, t));
            p->mVelocity.y = a->mUnk_40.y + (MUL_FIXED12_ROUNDED(u.y, s) + MUL_FIXED12_ROUNDED(a->mUnk_50.y, t));
            p->mVelocity.z = a->mUnk_40.z + (MUL_FIXED12_ROUNDED(u.z, s) + MUL_FIXED12_ROUNDED(a->mUnk_50.z, t));
        }
        p->mEmitterPosition = a->mUnk_28;
        p->mSize = (a->mUnk_70 * (h->mUnk_44 + 255 - ((h->mUnk_44 * (s32) (func_020539c4_inline() >> 24)) >> 7))) >> 8;
        p->mScale = 0x1000;
        if (h->mUnk_00.mUnk_00_9 && r->mUnk_08->mUnk_08_0) {
            u16 g[3];
            u32 e;

            e = func_020539c4_inline();
            g[0] = r->mUnk_08->mUnk_00;
            g[1] = h->mUnk_26;
            g[2] = r->mUnk_08->mUnk_02;
            p->mColor = g[(e >> 20) % 3];
        } else {
            p->mColor = h->mUnk_26;
        }
        p->mBaseAlpha = a->mUnk_85;
        p->mAnimAlpha = 31;
        if (h->mUnk_00.mUnk_00_13) {
            p->mAngle = func_020539c4_inline();
        } else {
            p->mAngle = a->mUnk_56;
        }
        if (h->mUnk_00.mUnk_00_12 == 0) {
            p->mAngleSpeed = 0;
        } else {
            p->mAngleSpeed = ((h->mUnk_3a - h->mUnk_38) * (func_020539c4_inline() >> 20) + (h->mUnk_38 << 12)) >> 12;
        }
        p->mLife = ((a->mUnk_74 * (255 - ((h->mUnk_45 * (s32) (func_020539c4_inline() >> 24)) >> 8))) >> 8) + 1;
        p->mAge = 0;
        if (h->mUnk_00.mUnk_00_11 && r->mUnk_10->mUnk_08_16) {
            u32 e;
            Unk020539c4D *d;

            e = func_020539c4_inline();
            d = r->mUnk_10;
            p->mTextureIndex = d->mUnk_00[(e >> 20) % d->mUnk_08_0];
        } else if (h->mUnk_00.mUnk_00_11 && r->mUnk_10->mUnk_08_16 == 0) {
            p->mTextureIndex = r->mUnk_10->mUnk_00[0];
        } else {
            p->mTextureIndex = h->mUnk_4b;
        }
        p->mSecondTimeScale = 0xffff / r->mUnk_00->mUnk_4c;
        p->mFirstTimeScale = 0xffff / p->mLife;
        p->mSecondTimeOffset = 0;
        if (h->mUnk_00.mUnk_00_20) {
            p->mSecondTimeOffset = func_020539c4_inline() >> 24;
        }
        i++;
    } while (i < j);
}

void SPLEmitter_EmitChildren(ParticleInstance *ptcl, Unk020536b0Owner *emtr, ParticleList *list) {
    ParticleInstance *e;
    Unk020536b0Info *d;
    s32 f;
    s32 g;
    s32 h;
    s32 i;
    s32 scaled;

    d = emtr->mUnk_20->mUnk_14;
    g = d->mUnk_08 << 12;
    h = d->mUnk_0c;
    i = 0;
    f = (((s64) g << 4) + 0x800) >> 12;
    if (h <= 0) {
        return;
    }
    do {
        e = SPLList_PopFront(list);
        if (e == 0) {
            return;
        }
        SPLList_PushFront(&emtr->mUnk_14, e);
        e->mOffset = ptcl->mOffset;
        scaled = MUL_FIXED12_ROUNDED(ptcl->mVelocity.x, f);
        gParticleRandomState = gParticleRandomState * 0x5eedf715 + 0x1b0cb173;
        e->mVelocity.x = scaled + ((d->mUnk_02 * ((s32) ((u32) gParticleRandomState >> 23)) - (d->mUnk_02 << 8)) >> 8);
        scaled = MUL_FIXED12_ROUNDED(ptcl->mVelocity.y, f);
        gParticleRandomState = gParticleRandomState * 0x5eedf715 + 0x1b0cb173;
        e->mVelocity.y = scaled + ((d->mUnk_02 * ((s32) ((u32) gParticleRandomState >> 23)) - (d->mUnk_02 << 8)) >> 8);
        scaled = MUL_FIXED12_ROUNDED(ptcl->mVelocity.z, f);
        gParticleRandomState = gParticleRandomState * 0x5eedf715 + 0x1b0cb173;
        e->mVelocity.z = scaled + ((d->mUnk_02 * ((s32) ((u32) gParticleRandomState >> 23)) - (d->mUnk_02 << 8)) >> 8);
        e->mEmitterPosition = ptcl->mEmitterPosition;
        scaled = (ptcl->mSize * ptcl->mScale) >> 12;
        e->mSize = (scaled * (d->mUnk_09 + 1)) >> 6;
        e->mScale = 0x1000;
        if (d->mUnk_00_6 != 0) {
            e->mColor = d->mUnk_0a;
        } else {
            e->mColor = ptcl->mColor;
        }
        e->mBaseAlpha = (ptcl->mBaseAlpha * (ptcl->mAnimAlpha + 1)) >> 5;
        e->mAnimAlpha = 31;
        switch (d->mUnk_00_3) {
        case 0:
            e->mAngle = 0;
            e->mAngleSpeed = 0;
            break;
        case 1:
            e->mAngle = ptcl->mAngle;
            e->mAngleSpeed = 0;
            break;
        case 2:
            e->mAngle = ptcl->mAngle;
            e->mAngleSpeed = ptcl->mAngleSpeed;
            break;
        }
        e->mLife = d->mUnk_06;
        e->mAge = 0;
        e->mTextureIndex = d->mUnk_0f;
        e->mSecondTimeScale = 0xffff / (ptcl->mLife / 2);
        e->mFirstTimeScale = 0xffff / ptcl->mLife;
        e->mSecondTimeOffset = 0;
        i++;
    } while (i < d->mUnk_0c);
}

static inline void func_020535f8_inline2(s16 x, s16 y) {
    reg_G3_VTX_10 = x >> 6 & 0x3ff | (y >> 6 & 0x3ff) << 10;
}

static inline void func_020535f8_inline(s32 s, s32 t) {
    reg_G3_TEXCOORD = (u16) (s >> 8) | (u16) (t >> 8) << 16;
}

void SPLUtil_DrawXYPlane(s32 texCoordU, s32 texCoordV, s32 centerX, s32 centerY) {
    reg_G3_BEGIN_VTXS = 1;
    func_020535f8_inline(0, 0);
    func_020535f8_inline2(centerX - 0x1000, centerY + 0x1000);
    func_020535f8_inline(texCoordU, 0);
    func_020535f8_inline2(centerX + 0x1000, centerY + 0x1000);
    func_020535f8_inline(texCoordU, texCoordV);
    func_020535f8_inline2(centerX + 0x1000, centerY - 0x1000);
    func_020535f8_inline(0, texCoordV);
    func_020535f8_inline2(centerX - 0x1000, centerY - 0x1000);
    reg_G3_END_VTXS = 0;
}

static inline s32 func_02053540_inline(s32 c) {
    return c - 0x1000;
}

void SPLUtil_DrawXZPlane(s32 texCoordU, s32 texCoordV, s32 centerX, s32 centerZ) {
    u32 f;
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = 0;
    f = texCoordV << 8;
    f >>= 16;
    reg_G3_VTX_10 = (s16) func_02053540_inline(centerX) >> 6 & 0x3ff | ((s16) (centerZ + 0x1000) >> 6 & 0x3ff)
                                                                                    << 20;
    reg_G3_TEXCOORD = (u32) (texCoordU << 8) >> 16;
    f = (s32) f;
    reg_G3_VTX_10 = (s16) (centerX + 0x1000) >> 6 & 0x3ff | ((s16) (centerZ + 0x1000) >> 6 & 0x3ff) << 20;
    reg_G3_TEXCOORD = (u32) (texCoordU << 8) >> 16 | f << 16;
    reg_G3_VTX_10 = (s16) (centerX + 0x1000) >> 6 & 0x3ff | ((s16) (centerZ - 0x1000) >> 6 & 0x3ff) << 20;
    reg_G3_TEXCOORD = f << 16;
    reg_G3_VTX_10 = (s16) (centerX - 0x1000) >> 6 & 0x3ff | ((s16) (centerZ - 0x1000) >> 6 & 0x3ff) << 20;
    reg_G3_END_VTXS = 0;
}

void RotateAroundFlagSelectedAxis(s32 a, s32 b, Unk02053484 *c) {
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

void SPLUtil_RotateXYZ(s32 sinValue, s32 cosValue, MtxFx43 *mtx) {
    s32 d;
    s32 e;
    s32 g;
    d = (s64) (0x1000 - cosValue) * 0x555 + 0x800 >> 12;
    e = (s64) sinValue * 0x93d + 0x800 >> 12;
    g = d + e;
    mtx->mRows[0].x = d + cosValue;
    mtx->mRows[1].x = g;
    mtx->mRows[2].x = d - e;
    mtx->mRows[3].x = 0;
    mtx->mRows[0].y = d - e;
    mtx->mRows[1].y = d + cosValue;
    mtx->mRows[2].y = g;
    mtx->mRows[3].y = 0;
    mtx->mRows[0].z = g;
    mtx->mRows[1].z = d - e;
    mtx->mRows[2].z = d + cosValue;
    mtx->mRows[3].z = 0;
}
