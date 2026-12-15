#include "code_02054a64.h"
#include "code_0204f4e0.h"
#include "code_01ffb74c.h"
#include "autoload_3/root_list_and_random_state.h"
#include "code_01ffb79c.h"
#include "code_0205339c.h"
#include "code_02055710.h"
#include "autoload_2/sine_table.h"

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
