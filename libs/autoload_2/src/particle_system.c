#include "particle_system.h"
#include "autoload_3/root_list_and_random_state.h"
#include "fixed_vector_math_4.h"
#include "matrix_rotation_33.h"
#include "matrix_3x3_basic_3.h"
#include "autoload_2/sine_table.h"
#include "fixed_vector_math_3.h"
#include "registers.h"
#include "matrix_4x3_basic_2.h"
#include "background_pointer_getters.h"
#include "g3_state.h"
#include "fixed12.h"
#include "cpu_clear_copy_fill_bytes.h"
#include "matrix_copy_43_to_44_and_identity.h"
#include "matrix_scale_and_rotation_43.h"
#include "vram_load_3d_graphics.h"
#include "sequence_archive_slot_control.h"
#include "autoload_2/value_helpers_player_volume_and_loop_names.h"
#include "sound_player_control.h"
#include "sound_archive_load.h"
#include "autoload_3/sound_player_state_and_kind_records.h"
#include "sound_archive_item_loading.h"
#include "sound_main_init_and_channel_locks.h"
#include "stream_main_and_output_effects.h"

u16 RectTableGetCount(RectTable *table) {
    return table->mUnk_06;
}

s32 RectTableFindContaining(RectTable *table, s32 pointX, s32 pointY) {
    s32 i;
    Unk02055a0cEntry *d;
    s32 e;
    s32 f;
    s32 g;
    s32 h;

    d = table->mUnk_08;
    for (i = 0; i < RectTableGetCount(table); i++, d++) {
        e = GetLayoutAxisStartX(d->mUnk_00, d->mUnk_04);
        f = GetLayoutAxisStartY(d->mUnk_02, d->mUnk_05);
        g = e + d->mUnk_04;
        h = f + d->mUnk_05;
        if (e <= pointX && pointX <= g && f <= pointY && pointY <= h) {
            return i;
        }
    }
    return -1;
}

u16 GetLayoutEntryRecordCount(Unk02055978 *a, s32 b) {
    return ((u16 *) ((u8 *) a + a->mUnk_08 + b * 6))[2];
}

void *GetLayoutEntryFirstRecord(Unk02055978 *a, s32 b) {
    return (u8 *) a + a->mUnk_0c + ((u16 *) ((u8 *) a + a->mUnk_08 + b * 6))[1] * 12;
}

void *GetLayoutObjData(Unk02055978 *a) {
    return (u8 *) a + a->mUnk_10;
}

u32 GetLayoutObjDataSize(Unk02055978 *a) {
    return a->mUnk_14;
}

void *GetLayoutEntry(Unk02055978 *a, s32 b) {
    return (u8 *) a + a->mUnk_08 + b * 6;
}

u32 ComputeLayoutDispcntBits(Unk02055978 *a) {
    if (a->mUnk_04 < 0x101) {
        return 0x10;
    }
    return (a->mUnk_18 << 20) | 0x10;
}

s32 GetLayoutAxisStartX(Unk02055930 axis, s32 size) {
    switch (axis.mUnk_0c) {
        case 1:
            return axis.mUnk_00 - (size + 1) / 2;
        case 2:
            return axis.mUnk_00 - size;
    }
    return axis.mUnk_00;
}

s32 GetLayoutAxisStartY(Unk02055930 axis, s32 size) {
    switch (axis.mUnk_0c) {
        case 1:
            return axis.mUnk_00 - (size + 1) / 2;
        case 2:
            return axis.mUnk_00 - size;
    }
    return axis.mUnk_00;
}

void SPLRandom_VecFx32(Vec3 *vec) {
    gParticleRandomState = gParticleRandomState * 0x5eedf715 + 0x1b0cb173;
    vec->x = gParticleRandomState >> 8;
    gParticleRandomState = gParticleRandomState * 0x5eedf715 + 0x1b0cb173;
    vec->y = gParticleRandomState >> 8;
    gParticleRandomState = gParticleRandomState * 0x5eedf715 + 0x1b0cb173;
    vec->z = gParticleRandomState >> 8;
    VEC_Normalize(vec, vec);
}

void SPLRandom_VecFx32_XY(Vec3 *vec) {
    gParticleRandomState = gParticleRandomState * 0x5eedf715 + 0x1b0cb173;
    vec->x = gParticleRandomState >> 8;
    gParticleRandomState = gParticleRandomState * 0x5eedf715 + 0x1b0cb173;
    vec->y = gParticleRandomState >> 8;
    vec->z = 0;
    VEC_Normalize(vec, vec);
}

void SPLList_PushFront(ParticleList *list, ParticleInstance *node) {
    if (list->mFront == 0) {
        list->mFront = node;
        list->mBack = node;
        node->mNext = 0;
        node->mPrev = node->mNext;
    } else {
        node->mNext = list->mFront;
        node->mPrev = 0;
        list->mFront->mPrev = node;
        list->mFront = node;
    }
    list->mCount++;
}

ParticleInstance *SPLList_PopFront(ParticleList *list) {
    ParticleInstance *first;
    ParticleInstance *node;

    node = 0;
    first = list->mFront;
    if (first != 0) {
        node = first;
        list->mFront = first->mNext;
        if (list->mFront != 0) {
            first->mNext->mPrev = 0;
        } else {
            list->mFront = 0;
            list->mBack = 0;
        }
        list->mCount--;
    }
    return node;
}

ParticleInstance *SPLList_Erase(ParticleList *list, ParticleInstance *node) {
    ParticleInstance *next;

    next = node->mNext;
    if (next == 0) {
        if (list->mFront == node) {
            list->mFront = 0;
            list->mBack = 0;
        } else {
            node->mPrev->mNext = 0;
            list->mBack = list->mBack->mPrev;
        }
    } else {
        if (list->mFront == node) {
            list->mFront = next;
            list->mFront->mPrev = 0;
        } else {
            next->mPrev = node->mPrev;
            node->mPrev->mNext = node->mNext;
        }
    }
    list->mCount--;
    return node;
}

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
    if (emtr->mPlaneYOverride != 0x80000000) {
        e = emtr->mPlaneYOverride;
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
    switch (emtr->mResource->mUnk_00->mUnk_00.mUnk_p) {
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
        VEC_Fx16Normalize(&emtr->mAxis, &c);
        break;
    }
    d = VEC_Fx16DotProduct(&b, &c);
    if (d == 0x1000 || d == -0x1000) {
        b.x = 0x1000;
        b.y = 0;
        b.z = 0;
    }
    emtr->mOrthoAxisA.x = MUL_FIXED12_ROUNDED(c.y, b.z) - MUL_FIXED12_ROUNDED(c.z, b.y);
    emtr->mOrthoAxisA.y = MUL_FIXED12_ROUNDED(c.z, b.x) - MUL_FIXED12_ROUNDED(c.x, b.z);
    emtr->mOrthoAxisA.z = MUL_FIXED12_ROUNDED(c.x, b.y) - MUL_FIXED12_ROUNDED(c.y, b.x);
    emtr->mOrthoAxisB.x = MUL_FIXED12_ROUNDED(c.y, emtr->mOrthoAxisA.z) - MUL_FIXED12_ROUNDED(c.z, emtr->mOrthoAxisA.y);
    emtr->mOrthoAxisB.y = MUL_FIXED12_ROUNDED(c.z, emtr->mOrthoAxisA.x) - MUL_FIXED12_ROUNDED(c.x, emtr->mOrthoAxisA.z);
    emtr->mOrthoAxisB.z = MUL_FIXED12_ROUNDED(c.x, emtr->mOrthoAxisA.y) - MUL_FIXED12_ROUNDED(c.y, emtr->mOrthoAxisA.x);
    VEC_Fx16Normalize(&emtr->mOrthoAxisA, &emtr->mOrthoAxisA);
    VEC_Fx16Normalize(&emtr->mOrthoAxisB, &emtr->mOrthoAxisB);
}

void SPLUtil_TiltCoordinates(Vec3 *ptclPos, Vec3 *pos, ParticleEmitter *emtr) {
    Vec3s16 d;

    VEC_Fx16CrossProduct(&emtr->mOrthoAxisA, &emtr->mOrthoAxisB, &d);
    VEC_Fx16Normalize(&d, &d);
    ptclPos->x = MUL_FIXED12_ROUNDED(pos->z, d.x) +
                 (MUL_FIXED12_ROUNDED(pos->x, emtr->mOrthoAxisA.x) + MUL_FIXED12_ROUNDED(pos->y, emtr->mOrthoAxisB.x));
    ptclPos->y = MUL_FIXED12_ROUNDED(pos->z, d.y) +
                 (MUL_FIXED12_ROUNDED(pos->x, emtr->mOrthoAxisA.y) + MUL_FIXED12_ROUNDED(pos->y, emtr->mOrthoAxisB.y));
    ptclPos->z = MUL_FIXED12_ROUNDED(pos->z, d.z) +
                 (MUL_FIXED12_ROUNDED(pos->x, emtr->mOrthoAxisA.z) + MUL_FIXED12_ROUNDED(pos->y, emtr->mOrthoAxisB.z));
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

void SPLEmitter_EmitParticles(ParticleEmitter *a, ParticleList *b, MtxFx43 *c) {
    ParticleResource *r;
    Unk0204f4e0R *h;
    ParticleInstance *p;
    s32 n;
    s32 i;
    s32 j;
    s32 s;
    s32 t;
    s32 k;
    s32 m;

    r = a->mResource;
    h = r->mUnk_00;
    n = a->mEmitRate + a->mEmitRemainder;
    if (h->mUnk_3e != 0) {
        n = (n * (h->mUnk_3e + 255 - ((h->mUnk_3e * (s32) (func_020539c4_inline() >> 24)) >> 7))) >> 8;
    }
    j = n >> 12;
    a->mEmitRemainder = n & 0xfff;
    m = h->mUnk_00.mUnk_0a;
    if (m == 2 || m == 3 || (u32) (m - 5) <= 4) {
        if (h->mUnk_50_5) {
            a->mAxis.x = -FX_Div(c->mRows[0].z, c->mRows[3].z);
            a->mAxis.y = -FX_Div(c->mRows[1].z, c->mRows[3].z);
            a->mAxis.z = -FX_Div(c->mRows[2].z, c->mRows[3].z);
        }
        SPLEmitter_ComputeOrthogonalAxes(a);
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
        SPLList_PushFront(&a->mParticles, p);
        switch (h->mUnk_00.mUnk_0a) {
            case 0:
                p->mOffset.x = p->mOffset.y = p->mOffset.z = 0;
                break;
            case 1:
                SPLRandom_VecFx32(&p->mOffset);
                p->mOffset.x = MUL_FIXED12_ROUNDED(p->mOffset.x, a->mSpawnRadius);
                p->mOffset.y = MUL_FIXED12_ROUNDED(p->mOffset.y, a->mSpawnRadius);
                p->mOffset.z = MUL_FIXED12_ROUNDED(p->mOffset.z, a->mSpawnRadius);
                break;
            case 2: {
                Vec3 v;

                SPLRandom_VecFx32_XY(&v);
                v.x = MUL_FIXED12_ROUNDED(v.x, a->mSpawnRadius);
                v.y = MUL_FIXED12_ROUNDED(v.y, a->mSpawnRadius);
                v.z = 0;
                SPLUtil_TiltCoordinates(&p->mOffset, &v, a);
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
                v.x = MUL_FIXED12_ROUNDED(e, a->mSpawnRadius);
                v.y = MUL_FIXED12_ROUNDED(g, a->mSpawnRadius);
                v.z = 0;
                SPLUtil_TiltCoordinates(&p->mOffset, &v, a);
                break;
            }
            case 4:
                SPLRandom_VecFx32(&p->mOffset);
                p->mOffset.x = MUL_FIXED12_ROUNDED(MUL_FIXED12_ROUNDED(p->mOffset.x, a->mSpawnRadius),
                                                   ((s32) ((func_020539c4_inline() >> 23) << 12) - 0x100000) >> 8);
                p->mOffset.y = MUL_FIXED12_ROUNDED(MUL_FIXED12_ROUNDED(p->mOffset.y, a->mSpawnRadius),
                                                   ((s32) ((func_020539c4_inline() >> 23) << 12) - 0x100000) >> 8);
                p->mOffset.z = MUL_FIXED12_ROUNDED(MUL_FIXED12_ROUNDED(p->mOffset.z, a->mSpawnRadius),
                                                   ((s32) ((func_020539c4_inline() >> 23) << 12) - 0x100000) >> 8);
                break;
            case 5: {
                Vec3 v;

                SPLRandom_VecFx32_XY(&v);
                v.x = MUL_FIXED12_ROUNDED(MUL_FIXED12_ROUNDED(v.x, a->mSpawnRadius),
                                          ((s32) ((func_020539c4_inline() >> 23) << 12) - 0x100000) >> 8);
                v.y = MUL_FIXED12_ROUNDED(MUL_FIXED12_ROUNDED(v.y, a->mSpawnRadius),
                                          ((s32) ((func_020539c4_inline() >> 23) << 12) - 0x100000) >> 8);
                SPLUtil_TiltCoordinates(&p->mOffset, &v, a);
                break;
            }
            case 8: {
                Vec3s16 e;
                Vec3 v;

                SPLRandom_VecFx32(&p->mOffset);
                VEC_Fx16CrossProduct(&a->mOrthoAxisA, &a->mOrthoAxisB, &e);
                v.x = e.x;
                v.y = e.y;
                v.z = e.z;
                if (VEC_DotProduct(&v, &p->mOffset) <= 0) {
                    p->mOffset.x = -p->mOffset.x;
                    p->mOffset.y = -p->mOffset.y;
                    p->mOffset.z = -p->mOffset.z;
                }
                p->mOffset.x = MUL_FIXED12_ROUNDED(p->mOffset.x, a->mSpawnRadius);
                p->mOffset.y = MUL_FIXED12_ROUNDED(p->mOffset.y, a->mSpawnRadius);
                p->mOffset.z = MUL_FIXED12_ROUNDED(p->mOffset.z, a->mSpawnRadius);
                break;
            }
            case 9: {
                Vec3s16 e;
                Vec3 v;

                SPLRandom_VecFx32(&p->mOffset);
                VEC_Fx16CrossProduct(&a->mOrthoAxisA, &a->mOrthoAxisB, &e);
                v.x = e.x;
                v.y = e.y;
                v.z = e.z;
                if (VEC_DotProduct(&v, &p->mOffset) < 0) {
                    p->mOffset.x = -p->mOffset.x;
                    p->mOffset.y = -p->mOffset.y;
                    p->mOffset.z = -p->mOffset.z;
                }
                p->mOffset.x =
                    MUL_FIXED12_ROUNDED(MUL_FIXED12_ROUNDED(p->mOffset.x, a->mSpawnRadius),
                                        (((s32) ((func_020539c4_inline() >> 23) << 12) - 0x100000) >> 9) + 0x800);
                p->mOffset.y =
                    MUL_FIXED12_ROUNDED(MUL_FIXED12_ROUNDED(p->mOffset.y, a->mSpawnRadius),
                                        (((s32) ((func_020539c4_inline() >> 23) << 12) - 0x100000) >> 9) + 0x800);
                p->mOffset.z =
                    MUL_FIXED12_ROUNDED(MUL_FIXED12_ROUNDED(p->mOffset.z, a->mSpawnRadius),
                                        (((s32) ((func_020539c4_inline() >> 23) << 12) - 0x100000) >> 9) + 0x800);
                break;
            }
            case 6: {
                Vec3 v;

                SPLRandom_VecFx32_XY(&p->mVelocity);
                v.x = MUL_FIXED12_ROUNDED(p->mVelocity.x, a->mSpawnRadius);
                v.y = MUL_FIXED12_ROUNDED(p->mVelocity.y, a->mSpawnRadius);
                v.z = (a->mSpawnRadiusY * (s32) (func_020539c4_inline() >> 23) - (a->mSpawnRadiusY << 8)) >> 8;
                SPLUtil_TiltCoordinates(&p->mOffset, &v, a);
                break;
            }
            case 7: {
                Vec3 v;

                SPLRandom_VecFx32_XY(&p->mVelocity);
                v.x = MUL_FIXED12_ROUNDED(MUL_FIXED12_ROUNDED(p->mVelocity.x, a->mSpawnRadius),
                                          ((s32) ((func_020539c4_inline() >> 23) << 12) - 0x100000) >> 8);
                v.y = MUL_FIXED12_ROUNDED(MUL_FIXED12_ROUNDED(p->mVelocity.y, a->mSpawnRadius),
                                          ((s32) ((func_020539c4_inline() >> 23) << 12) - 0x100000) >> 8);
                v.z = (a->mSpawnRadiusY * (s32) (func_020539c4_inline() >> 23) - (a->mSpawnRadiusY << 8)) >> 8;
                SPLUtil_TiltCoordinates(&p->mOffset, &v, a);
                break;
            }
            case 10:
                switch ((func_020539c4_inline() >> 20) * 6 >> 12) {
                    case 0: {
                        Vec3 v;

                        v.x = a->mSpawnRadius;
                        v.y = (a->mSpawnRadiusY * (s32) (func_020539c4_inline() >> 23) - (a->mSpawnRadiusY << 8)) >> 8;
                        v.z = (a->mSpawnRadiusZ * (s32) (func_020539c4_inline() >> 23) - (a->mSpawnRadiusZ << 8)) >> 8;
                        RotateVectorAroundYAxis(a->mSpawnAngleY, &p->mOffset, &v);
                        break;
                    }
                    case 1: {
                        Vec3 v;

                        v.x = -a->mSpawnRadius;
                        v.y = (a->mSpawnRadiusY * (s32) (func_020539c4_inline() >> 23) - (a->mSpawnRadiusY << 8)) >> 8;
                        v.z = (a->mSpawnRadiusZ * (s32) (func_020539c4_inline() >> 23) - (a->mSpawnRadiusZ << 8)) >> 8;
                        RotateVectorAroundYAxis(a->mSpawnAngleY, &p->mOffset, &v);
                        break;
                    }
                    case 2: {
                        Vec3 v;

                        v.x = (a->mSpawnRadius * (s32) (func_020539c4_inline() >> 23) - (a->mSpawnRadius << 8)) >> 8;
                        v.y = (a->mSpawnRadiusY * (s32) (func_020539c4_inline() >> 23) - (a->mSpawnRadiusY << 8)) >> 8;
                        v.z = a->mSpawnRadiusZ;
                        RotateVectorAroundYAxis(a->mSpawnAngleY, &p->mOffset, &v);
                        break;
                    }
                    case 3: {
                        Vec3 v;

                        v.x = (a->mSpawnRadius * (s32) (func_020539c4_inline() >> 23) - (a->mSpawnRadius << 8)) >> 8;
                        v.y = (a->mSpawnRadiusY * (s32) (func_020539c4_inline() >> 23) - (a->mSpawnRadiusY << 8)) >> 8;
                        v.z = -a->mSpawnRadiusZ;
                        RotateVectorAroundYAxis(a->mSpawnAngleY, &p->mOffset, &v);
                        break;
                    }
                    case 4: {
                        Vec3 v;

                        v.x = (a->mSpawnRadius * (s32) (func_020539c4_inline() >> 23) - (a->mSpawnRadius << 8)) >> 8;
                        v.y = a->mSpawnRadiusY;
                        v.z = (a->mSpawnRadiusZ * (s32) (func_020539c4_inline() >> 23) - (a->mSpawnRadiusZ << 8)) >> 8;
                        RotateVectorAroundYAxis(a->mSpawnAngleY, &p->mOffset, &v);
                        break;
                    }
                    case 5: {
                        Vec3 v;

                        v.x = (a->mSpawnRadius * (s32) (func_020539c4_inline() >> 23) - (a->mSpawnRadius << 8)) >> 8;
                        v.y = -a->mSpawnRadiusY;
                        v.z = (a->mSpawnRadiusZ * (s32) (func_020539c4_inline() >> 23) - (a->mSpawnRadiusZ << 8)) >> 8;
                        RotateVectorAroundYAxis(a->mSpawnAngleY, &p->mOffset, &v);
                        break;
                    }
                }
                break;
            case 11: {
                Vec3 v;

                v.x = (a->mSpawnRadius * (s32) (func_020539c4_inline() >> 23) - (a->mSpawnRadius << 8)) >> 8;
                v.y = (a->mSpawnRadiusY * (s32) (func_020539c4_inline() >> 23) - (a->mSpawnRadiusY << 8)) >> 8;
                v.z = (a->mSpawnRadiusZ * (s32) (func_020539c4_inline() >> 23) - (a->mSpawnRadiusZ << 8)) >> 8;
                RotateVectorAroundYAxis(a->mSpawnAngleY, &p->mOffset, &v);
                break;
            }
        }
        {
            Vec3 u;

            s = (a->mRadialSpeed * (h->mUnk_46 + 255 - ((h->mUnk_46 * (s32) (func_020539c4_inline() >> 24)) >> 7))) >> 8;
            t = (a->mAxisSpeed * (h->mUnk_46 + 255 - ((h->mUnk_46 * (s32) (func_020539c4_inline() >> 24)) >> 7))) >> 8;
            if (h->mUnk_00.mUnk_0a == 6) {
                Vec3 w;

                w.x = MUL_FIXED12_ROUNDED(p->mVelocity.x, a->mOrthoAxisA.x) +
                      MUL_FIXED12_ROUNDED(p->mVelocity.y, a->mOrthoAxisB.x);
                w.y = MUL_FIXED12_ROUNDED(p->mVelocity.x, a->mOrthoAxisA.y) +
                      MUL_FIXED12_ROUNDED(p->mVelocity.y, a->mOrthoAxisB.y);
                w.z = MUL_FIXED12_ROUNDED(p->mVelocity.x, a->mOrthoAxisA.z) +
                      MUL_FIXED12_ROUNDED(p->mVelocity.y, a->mOrthoAxisB.z);
                VEC_Normalize(&w, &u);
            } else if (p->mOffset.x == 0 && p->mOffset.y == 0 && p->mOffset.z == 0) {
                SPLRandom_VecFx32(&u);
            } else {
                VEC_Normalize(&p->mOffset, &u);
            }
            p->mVelocity.x = a->mBaseVelocity.x + (MUL_FIXED12_ROUNDED(u.x, s) + MUL_FIXED12_ROUNDED(a->mAxis.x, t));
            p->mVelocity.y = a->mBaseVelocity.y + (MUL_FIXED12_ROUNDED(u.y, s) + MUL_FIXED12_ROUNDED(a->mAxis.y, t));
            p->mVelocity.z = a->mBaseVelocity.z + (MUL_FIXED12_ROUNDED(u.z, s) + MUL_FIXED12_ROUNDED(a->mAxis.z, t));
        }
        p->mEmitterPosition = a->mPosition;
        p->mSize = (a->mStartSize * (h->mUnk_44 + 255 - ((h->mUnk_44 * (s32) (func_020539c4_inline() >> 24)) >> 7))) >> 8;
        p->mScale = 0x1000;
        if (h->mUnk_00.mUnk_b9 && r->mUnk_08->mUnk_08_0) {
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
        p->mBaseAlpha = a->mStartAlpha;
        p->mAnimAlpha = 31;
        if (h->mUnk_00.mUnk_b13) {
            p->mAngle = func_020539c4_inline();
        } else {
            p->mAngle = a->mStartAngle;
        }
        if (h->mUnk_00.mUnk_b12 == 0) {
            p->mAngleSpeed = 0;
        } else {
            p->mAngleSpeed = ((h->mUnk_3a - h->mUnk_38) * (func_020539c4_inline() >> 20) + (h->mUnk_38 << 12)) >> 12;
        }
        p->mLife = ((a->mStartLife * (255 - ((h->mUnk_45 * (s32) (func_020539c4_inline() >> 24)) >> 8))) >> 8) + 1;
        p->mAge = 0;
        if (h->mUnk_00.mUnk_b11 && r->mUnk_10->mUnk_08_16) {
            u32 e;
            Unk02054fb4 *d;

            e = func_020539c4_inline();
            d = r->mUnk_10;
            p->mTextureIndex = d->mUnk_00[(e >> 20) % d->mUnk_08];
        } else if (h->mUnk_00.mUnk_b11 && r->mUnk_10->mUnk_08_16 == 0) {
            p->mTextureIndex = r->mUnk_10->mUnk_00[0];
        } else {
            p->mTextureIndex = h->mUnk_4b;
        }
        p->mSecondTimeScale = 0xffff / r->mUnk_00->mUnk_4c_byte;
        p->mFirstTimeScale = 0xffff / p->mLife;
        p->mSecondTimeOffset = 0;
        if (h->mUnk_00.mUnk_b20) {
            p->mSecondTimeOffset = func_020539c4_inline() >> 24;
        }
        i++;
    } while (i < j);
}

void SPLEmitter_EmitChildren(ParticleInstance *ptcl, ParticleEmitter *emtr, ParticleList *list) {
    ParticleInstance *e;
    Unk0204f4e0A *d;
    s32 f;
    s32 g;
    s32 h;
    s32 i;
    s32 scaled;

    d = emtr->mResource->mUnk_14;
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
        SPLList_PushFront(&emtr->mChildParticles, e);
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

void SPLUtil_RotateY(s32 sinValue, s32 cosValue, MtxFx43 *mtx) {
    mtx->mRows[0].x = cosValue;
    mtx->mRows[1].x = 0;
    mtx->mRows[2].x = sinValue;
    mtx->mRows[3].x = 0;
    mtx->mRows[0].y = 0;
    mtx->mRows[1].y = 0x1000;
    mtx->mRows[2].y = 0;
    mtx->mRows[3].y = 0;
    mtx->mRows[0].z = -sinValue;
    mtx->mRows[1].z = 0;
    mtx->mRows[2].z = cosValue;
    mtx->mRows[3].z = 0;
}

void SPLDraw_Billboard(SPLManager *mgr, ParticleInstance *ptcl) {
    Vec3 f;
    MtxFx43 e;
    s32 k;
    s32 j;
    s32 i;
    s32 g;
    s32 h;
    s32 m;
    u8 scaleMode;
    s16 scale;
    s32 t;
    s32 n;
    s32 l;
    MtxFx43 *w;
    t = mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_34;
    n = mgr->mRenderStateEmitter->mColorTint;
    scaleMode = mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_4c.mUnk_0f;
    scale = ptcl->mScale;
    g = (ptcl->mBaseAlpha * (ptcl->mAnimAlpha + 1)) >> 5;
    m = ptcl->mColor;
    w = mgr->mRenderStateViewMatrix;
    WriteG3PolygonAttr(mgr->mMiscPolygonAttr, 0, 3, ptcl->mPolygonId, g, 0);
    reg_G3_POLYGON_ATTR;
    if (g == 0) {
        return;
    }
    h = ptcl->mSize;
    i = MUL_FIXED12_ROUNDED(h, t);
    if (scaleMode == 0) {
        i = MUL_FIXED12_ROUNDED(i, scale);
        h = MUL_FIXED12_ROUNDED(h, scale);
    } else if (scaleMode == 1) {
        i = MUL_FIXED12_ROUNDED(i, scale);
    } else if (scaleMode == 2) {
        h = MUL_FIXED12_ROUNDED(h, scale);
    } else if (scaleMode == 3) {
        i = MUL_FIXED12_ROUNDED(i, scale);
        h = MUL_FIXED12_ROUNDED(h, 0x7fff - scale);
    }
    if (mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_00.mUnk_b23 == 0) {
        f.x = ptcl->mOffset.x + ptcl->mEmitterPosition.x;
        f.y = ptcl->mOffset.y + ptcl->mEmitterPosition.y;
        f.z = ptcl->mOffset.z + ptcl->mEmitterPosition.z;
        MTX_MultVec43(&f, w, &f);
        l = (ptcl->mAngle >> 4) * 2;
        j = FX_SinCosTable_[l];
        k = FX_SinCosTable_[l + 1];
        e.mRows[0].x = MUL_FIXED12_ROUNDED(k, i);
        e.mRows[0].y = MUL_FIXED12_ROUNDED(j, i);
        e.mRows[0].z = 0;
        e.mRows[1].x = MUL_FIXED12_ROUNDED(-j, h);
        e.mRows[1].y = MUL_FIXED12_ROUNDED(k, h);
        e.mRows[1].z = 0;
        e.mRows[2].x = 0;
        e.mRows[2].y = 0;
        e.mRows[2].z = 0x1000;
        e.mRows[3].x = f.x;
        e.mRows[3].y = f.y;
        e.mRows[3].z = f.z;
        reg_G3_MTX_IDENTITY = 0;
        G3_MultMtx43(&e);
    } else {
        f.x = ptcl->mOffset.x + ptcl->mEmitterPosition.x - mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_04.x;
        f.y = ptcl->mOffset.y + ptcl->mEmitterPosition.y - mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_04.y;
        f.z = ptcl->mOffset.z + ptcl->mEmitterPosition.z - mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_04.z;
        MTX_MultVec43(&f, w, &f);
        l = (ptcl->mAngle >> 4) * 2;
        j = FX_SinCosTable_[l];
        k = FX_SinCosTable_[l + 1];
        e.mRows[0].x = MUL_FIXED12_ROUNDED(k, i);
        e.mRows[0].y = MUL_FIXED12_ROUNDED(j, i);
        e.mRows[0].z = 0;
        e.mRows[1].x = MUL_FIXED12_ROUNDED(-j, h);
        e.mRows[1].y = MUL_FIXED12_ROUNDED(k, h);
        e.mRows[1].z = 0;
        e.mRows[2].x = 0;
        e.mRows[2].y = 0;
        e.mRows[2].z = 0x1000;
        e.mRows[3].x = f.x;
        e.mRows[3].y = f.y;
        e.mRows[3].z = f.z;
        reg_G3_MTX_IDENTITY = 0;
        WriteG3MtxTrans(mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_04.x, mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_04.y,
                        mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_04.z);
        G3_MultMtx43(&e);
    }
    reg_G3_COLOR = (u16) ((((m & 31) * (n & 31)) >> 5) | ((((m & 0x3e0) * (n & 0x3e0)) >> 15) << 5) |
                          ((((m & 0x7c00) * (n & 0x7c00)) >> 25) << 10));
    SPLUtil_DrawXYPlane(mgr->mRenderStateEmitter->mTexCoordU, mgr->mRenderStateEmitter->mTexCoordV, mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_54,
                        mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_56);
}

void SPLDraw_Child_Billboard(SPLManager *mgr, ParticleInstance *ptcl) {
    Vec3 f;
    MtxFx43 e;
    s32 t;
    s32 i;
    s32 k;
    s32 n;
    s32 g;
    s32 m;
    MtxFx43 *w;
    s32 j;
    s32 l;
    s32 h;

    g = (ptcl->mBaseAlpha * (ptcl->mAnimAlpha + 1));
    t = mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_34;
    w = mgr->mRenderStateViewMatrix;
    WriteG3PolygonAttr(mgr->mMiscPolygonAttr, 0, 3, ptcl->mPolygonId, g >> 5, 0);
    reg_G3_POLYGON_ATTR;
    if ((g >> 5) == 0) {
        return;
    }
    i = MUL_FIXED12_ROUNDED(ptcl->mSize, t);
    h = ptcl->mSize;
    switch (mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_4c.mUnk_0f) {
        case 0:
            i = MUL_FIXED12_ROUNDED(i, ptcl->mScale);
            h = MUL_FIXED12_ROUNDED(h, ptcl->mScale);
            break;
        case 1:
            i = MUL_FIXED12_ROUNDED(i, ptcl->mScale);
            break;
        case 2:
            h = MUL_FIXED12_ROUNDED(h, ptcl->mScale);
            break;
        case 3:
            i = MUL_FIXED12_ROUNDED(i, ptcl->mScale);
            h = 0x7fff - i;
            break;
    }
    if (mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_00.mUnk_b23 == 0) {
        f.x = ptcl->mOffset.x + ptcl->mEmitterPosition.x;
        f.y = ptcl->mOffset.y + ptcl->mEmitterPosition.y;
        f.z = ptcl->mOffset.z + ptcl->mEmitterPosition.z;
        MTX_MultVec43(&f, w, &f);
        l = (ptcl->mAngle >> 4) * 2;
        j = FX_SinCosTable_[l];
        k = FX_SinCosTable_[l + 1];
        e.mRows[0].x = MUL_FIXED12_ROUNDED(k, i);
        e.mRows[0].y = MUL_FIXED12_ROUNDED(j, i);
        e.mRows[0].z = 0;
        e.mRows[1].x = MUL_FIXED12_ROUNDED(-j, h);
        e.mRows[1].y = MUL_FIXED12_ROUNDED(k, h);
        e.mRows[1].z = 0;
        e.mRows[2].x = 0;
        e.mRows[2].y = 0;
        e.mRows[2].z = 0x1000;
        e.mRows[3].x = f.x;
        e.mRows[3].y = f.y;
        e.mRows[3].z = f.z;
        reg_G3_MTX_IDENTITY = 0;
        G3_MultMtx43(&e);
    } else {
        f.x = ptcl->mOffset.x + ptcl->mEmitterPosition.x - mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_04.x;
        f.y = ptcl->mOffset.y + ptcl->mEmitterPosition.y - mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_04.y;
        f.z = ptcl->mOffset.z + ptcl->mEmitterPosition.z - mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_04.z;
        MTX_MultVec43(&f, w, &f);
        l = (ptcl->mAngle >> 4) * 2;
        j = FX_SinCosTable_[l];
        k = FX_SinCosTable_[l + 1];
        e.mRows[0].x = MUL_FIXED12_ROUNDED(k, i);
        e.mRows[0].y = MUL_FIXED12_ROUNDED(j, i);
        e.mRows[0].z = 0;
        e.mRows[1].x = MUL_FIXED12_ROUNDED(-j, h);
        e.mRows[1].y = MUL_FIXED12_ROUNDED(k, h);
        e.mRows[1].z = 0;
        e.mRows[2].x = 0;
        e.mRows[2].y = 0;
        e.mRows[2].z = 0x1000;
        e.mRows[3].x = f.x;
        e.mRows[3].y = f.y;
        e.mRows[3].z = f.z;
        reg_G3_MTX_IDENTITY = 0;
        WriteG3MtxTrans(mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_04.x, mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_04.y,
                        mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_04.z);
        G3_MultMtx43(&e);
    }
    m = ptcl->mColor;
    n = mgr->mRenderStateEmitter->mColorTint;
    reg_G3_COLOR = (u16) ((((m & 31) * (n & 31)) >> 5) | ((((m & 0x3e0) * (n & 0x3e0)) >> 15) << 5) |
                          ((((m & 0x7c00) * (n & 0x7c00)) >> 25) << 10));
    SPLUtil_DrawXYPlane(mgr->mRenderStateEmitter->mChildTexCoordU, mgr->mRenderStateEmitter->mChildTexCoordV, 0, 0);
}

#define RES (mgr->mRenderStateEmitter->mResource->mUnk_00)

void SPLDraw_DirectionalBillboard(SPLManager *mgr, ParticleInstance *ptcl) {
    Vec3 u;
    Vec3 f;
    Vec3 g;
    Vec3 h;
    MtxFx33 k;
    MtxFx43 e;
    MtxFx43 *m;
    s32 i;
    s32 factor;
    s32 j;
    s32 l;
    s32 w;
    s32 y;
    s32 z;

    m = mgr->mRenderStateViewMatrix;
    j = ptcl->mBaseAlpha * (ptcl->mAnimAlpha + 1);
    factor = RES->mUnk_34;
    WriteG3PolygonAttr(mgr->mMiscPolygonAttr, 0, 3, ptcl->mPolygonId, j >> 5, 0);
    reg_G3_POLYGON_ATTR;
    if ((j >> 5) == 0) {
        return;
    }
    l = ptcl->mSize;
    i = MUL_FIXED12_ROUNDED(l, factor);
    switch (RES->mUnk_4c.mUnk_0f) {
    case 0:
        i = MUL_FIXED12_ROUNDED(i, ptcl->mScale);
        l = MUL_FIXED12_ROUNDED(l, ptcl->mScale);
        break;
    case 1:
        i = MUL_FIXED12_ROUNDED(i, ptcl->mScale);
        break;
    case 2:
        l = MUL_FIXED12_ROUNDED(l, ptcl->mScale);
        break;
    case 3:
        i = MUL_FIXED12_ROUNDED(i, ptcl->mScale);
        l = 0x7fff;
        l -= i;
        break;
    }
    if (RES->mUnk_00.mUnk_b23 == 0) {
        f.x = ptcl->mOffset.x + ptcl->mEmitterPosition.x;
        f.y = ptcl->mOffset.y + ptcl->mEmitterPosition.y;
        f.z = ptcl->mOffset.z + ptcl->mEmitterPosition.z;
        if (RES->mUnk_4c.mUnk_0c == 0) {
            VEC_Normalize(&ptcl->mVelocity, &g);
        } else {
            VEC_Normalize(&ptcl->mOffset, &g);
            g.x = -g.x;
            g.y = -g.y;
            g.z = -g.z;
        }
        h.x = m->mRows[0].z;
        h.y = m->mRows[1].z;
        h.z = m->mRows[2].z;
        VEC_CrossProduct(&g, &h, &g);
        if (g.x == 0 && g.y == 0 && g.z == 0) {
            return;
        }
        VEC_Normalize(&g, &g);
        MI_Copy36B(m, &k);
        MTX_MultVec33(&g, &k, &g);
        MTX_MultVec43(&f, m, &f);
        u = ptcl->mVelocity;
        VEC_Normalize(&u, &u);
        w = MUL_FIXED12_ROUNDED(u.z, -m->mRows[2].z)
            + (MUL_FIXED12_ROUNDED(u.x, -m->mRows[0].z) + MUL_FIXED12_ROUNDED(u.y, -m->mRows[1].z));
        if (w < 0) {
            w = -w;
        }
        w = MUL_FIXED12_ROUNDED(0x1000 - w, (s32) (RES->mUnk_4c.mUnk_0a >> 8));
        l = MUL_FIXED12_ROUNDED(l, 0x1000 + w);
        e.mRows[0].x = MUL_FIXED12_ROUNDED(g.x, i);
        e.mRows[1].x = MUL_FIXED12_ROUNDED(-g.y, l);
        e.mRows[2].x = 0;
        e.mRows[3].x = f.x;
        e.mRows[0].y = MUL_FIXED12_ROUNDED(g.y, i);
        e.mRows[1].y = MUL_FIXED12_ROUNDED(g.x, l);
        e.mRows[2].y = 0;
        e.mRows[3].y = f.y;
        e.mRows[0].z = 0;
        e.mRows[1].z = 0;
        e.mRows[2].z = 0x1000;
        e.mRows[3].z = f.z;
        reg_G3_MTX_IDENTITY = 0;
        G3_MultMtx43(&e);
    } else {
        f.x = ptcl->mOffset.x + ptcl->mEmitterPosition.x - RES->mUnk_04.x;
        f.y = ptcl->mOffset.y + ptcl->mEmitterPosition.y - RES->mUnk_04.y;
        f.z = ptcl->mOffset.z + ptcl->mEmitterPosition.z - RES->mUnk_04.z;
        g = ptcl->mVelocity;
        h.x = m->mRows[0].z;
        h.y = m->mRows[1].z;
        h.z = m->mRows[2].z;
        VEC_CrossProduct(&g, &h, &g);
        if (g.x == 0 && g.y == 0 && g.z == 0) {
            return;
        }
        VEC_Normalize(&g, &g);
        MI_Copy36B(m, &k);
        MTX_MultVec33(&g, &k, &g);
        MTX_MultVec43(&f, m, &f);
        u = ptcl->mVelocity;
        VEC_Normalize(&u, &u);
        w = MUL_FIXED12_ROUNDED(u.z, -m->mRows[2].z)
            + (MUL_FIXED12_ROUNDED(u.x, -m->mRows[0].z) + MUL_FIXED12_ROUNDED(u.y, -m->mRows[1].z));
        if (w < 0) {
            w = -w;
        }
        w = MUL_FIXED12_ROUNDED(0x1000 - w, (s32) (RES->mUnk_4c.mUnk_0a >> 8));
        l = MUL_FIXED12_ROUNDED(l, 0x1000 + w);
        e.mRows[0].x = MUL_FIXED12_ROUNDED(g.x, i);
        e.mRows[1].x = MUL_FIXED12_ROUNDED(-g.y, l);
        e.mRows[2].x = 0;
        e.mRows[3].x = f.x;
        e.mRows[0].y = MUL_FIXED12_ROUNDED(g.y, i);
        e.mRows[1].y = MUL_FIXED12_ROUNDED(g.x, l);
        e.mRows[2].y = 0;
        e.mRows[3].y = f.y;
        e.mRows[0].z = 0;
        e.mRows[1].z = 0;
        e.mRows[2].z = 0x1000;
        e.mRows[3].z = f.z;
        reg_G3_MTX_IDENTITY = 0;
        WriteG3MtxTrans(RES->mUnk_04.x, RES->mUnk_04.y, RES->mUnk_04.z);
        G3_MultMtx43(&e);
    }
    y = ptcl->mColor;
    z = mgr->mRenderStateEmitter->mColorTint;
    reg_G3_COLOR = (u16) ((((y & 31) * (z & 31)) >> 5) | ((((y & 0x3e0) * (z & 0x3e0)) >> 15) << 5)
                          | ((((y & 0x7c00) * (z & 0x7c00)) >> 25) << 10));
    SPLUtil_DrawXYPlane(mgr->mRenderStateEmitter->mTexCoordU, mgr->mRenderStateEmitter->mTexCoordV, RES->mUnk_54, RES->mUnk_56);
}

#define RES (mgr->mRenderStateEmitter->mResource->mUnk_00)

void SPLDraw_Child_DirectionalBillboard(SPLManager *mgr, ParticleInstance *ptcl) {
    Vec3 u;
    Vec3 f;
    Vec3 g;
    Vec3 h;
    MtxFx33 k;
    MtxFx43 e;
    MtxFx43 *m;
    s32 i;
    s32 factor;
    s32 j;
    s32 l;
    s32 w;
    s32 y;
    s32 z;

    m = mgr->mRenderStateViewMatrix;
    j = ptcl->mBaseAlpha * (ptcl->mAnimAlpha + 1);
    factor = RES->mUnk_34;
    WriteG3PolygonAttr(mgr->mMiscPolygonAttr, 0, 3, ptcl->mPolygonId, j >> 5, 0);
    reg_G3_POLYGON_ATTR;
    if ((j >> 5) == 0) {
        return;
    }
    l = ptcl->mSize;
    i = MUL_FIXED12_ROUNDED(l, factor);
    switch (RES->mUnk_4c.mUnk_0f) {
    case 0:
        i = MUL_FIXED12_ROUNDED(i, ptcl->mScale);
        l = MUL_FIXED12_ROUNDED(l, ptcl->mScale);
        break;
    case 1:
        i = MUL_FIXED12_ROUNDED(i, ptcl->mScale);
        break;
    case 2:
        l = MUL_FIXED12_ROUNDED(l, ptcl->mScale);
        break;
    case 3:
        i = MUL_FIXED12_ROUNDED(i, ptcl->mScale);
        l = 0x7fff;
        l -= i;
        break;
    }
    if (RES->mUnk_00.mUnk_b23 == 0) {
        f.x = ptcl->mOffset.x + ptcl->mEmitterPosition.x;
        f.y = ptcl->mOffset.y + ptcl->mEmitterPosition.y;
        f.z = ptcl->mOffset.z + ptcl->mEmitterPosition.z;
        if (mgr->mRenderStateEmitter->mResource->mUnk_14->mUnk_10_e == 0) {
            VEC_Normalize(&ptcl->mVelocity, &g);
        } else {
            VEC_Normalize(&ptcl->mOffset, &g);
            g.x = -g.x;
            g.y = -g.y;
            g.z = -g.z;
        }
        h.x = m->mRows[0].z;
        h.y = m->mRows[1].z;
        h.z = m->mRows[2].z;
        VEC_CrossProduct(&g, &h, &g);
        if (g.x == 0 && g.y == 0 && g.z == 0) {
            return;
        }
        VEC_Normalize(&g, &g);
        MI_Copy36B(m, &k);
        MTX_MultVec33(&g, &k, &g);
        MTX_MultVec43(&f, m, &f);
        u = ptcl->mVelocity;
        VEC_Normalize(&u, &u);
        w = MUL_FIXED12_ROUNDED(u.z, -m->mRows[2].z)
            + (MUL_FIXED12_ROUNDED(u.x, -m->mRows[0].z) + MUL_FIXED12_ROUNDED(u.y, -m->mRows[1].z));
        if (w < 0) {
            w = -w;
        }
        w = MUL_FIXED12_ROUNDED(0x1000 - w, (s32) (RES->mUnk_4c.mUnk_0a >> 8));
        l = MUL_FIXED12_ROUNDED(l, 0x1000 + w);
        e.mRows[0].x = MUL_FIXED12_ROUNDED(g.x, i);
        e.mRows[1].x = MUL_FIXED12_ROUNDED(-g.y, l);
        e.mRows[2].x = 0;
        e.mRows[3].x = f.x;
        e.mRows[0].y = MUL_FIXED12_ROUNDED(g.y, i);
        e.mRows[1].y = MUL_FIXED12_ROUNDED(g.x, l);
        e.mRows[2].y = 0;
        e.mRows[3].y = f.y;
        e.mRows[0].z = 0;
        e.mRows[1].z = 0;
        e.mRows[2].z = 0x1000;
        e.mRows[3].z = f.z;
        reg_G3_MTX_IDENTITY = 0;
        G3_MultMtx43(&e);
    } else {
        f.x = ptcl->mOffset.x + ptcl->mEmitterPosition.x - RES->mUnk_04.x;
        f.y = ptcl->mOffset.y + ptcl->mEmitterPosition.y - RES->mUnk_04.y;
        f.z = ptcl->mOffset.z + ptcl->mEmitterPosition.z - RES->mUnk_04.z;
        g = ptcl->mVelocity;
        h.x = m->mRows[0].z;
        h.y = m->mRows[1].z;
        h.z = m->mRows[2].z;
        VEC_CrossProduct(&g, &h, &g);
        if (g.x == 0 && g.y == 0 && g.z == 0) {
            return;
        }
        VEC_Normalize(&g, &g);
        MI_Copy36B(m, &k);
        MTX_MultVec33(&g, &k, &g);
        MTX_MultVec43(&f, m, &f);
        u = ptcl->mVelocity;
        VEC_Normalize(&u, &u);
        w = MUL_FIXED12_ROUNDED(u.z, -m->mRows[2].z)
            + (MUL_FIXED12_ROUNDED(u.x, -m->mRows[0].z) + MUL_FIXED12_ROUNDED(u.y, -m->mRows[1].z));
        if (w < 0) {
            w = -w;
        }
        w = MUL_FIXED12_ROUNDED(0x1000 - w, (s32) (RES->mUnk_4c.mUnk_0a >> 8));
        l = MUL_FIXED12_ROUNDED(l, 0x1000 + w);
        e.mRows[0].x = MUL_FIXED12_ROUNDED(g.x, i);
        e.mRows[1].x = MUL_FIXED12_ROUNDED(-g.y, l);
        e.mRows[2].x = 0;
        e.mRows[3].x = f.x;
        e.mRows[0].y = MUL_FIXED12_ROUNDED(g.y, i);
        e.mRows[1].y = MUL_FIXED12_ROUNDED(g.x, l);
        e.mRows[2].y = 0;
        e.mRows[3].y = f.y;
        e.mRows[0].z = 0;
        e.mRows[1].z = 0;
        e.mRows[2].z = 0x1000;
        e.mRows[3].z = f.z;
        reg_G3_MTX_IDENTITY = 0;
        WriteG3MtxTrans(RES->mUnk_04.x, RES->mUnk_04.y, RES->mUnk_04.z);
        G3_MultMtx43(&e);
    }
    y = ptcl->mColor;
    z = mgr->mRenderStateEmitter->mColorTint;
    reg_G3_COLOR = (u16) ((((y & 31) * (z & 31)) >> 5) | ((((y & 0x3e0) * (z & 0x3e0)) >> 15) << 5)
                          | ((((y & 0x7c00) * (z & 0x7c00)) >> 25) << 10));
    SPLUtil_DrawXYPlane(mgr->mRenderStateEmitter->mChildTexCoordU, mgr->mRenderStateEmitter->mChildTexCoordV, 0, 0);
}

void (*gSplPlaneDrawFunctions[2])(s32 a, s32 b, s32 c, s32 d) = {SPLUtil_DrawXYPlane, SPLUtil_DrawXZPlane};
void (*gSplRotateFunctions[3])(s32 a, s32 b, MtxFx43 *c) = {SPLUtil_RotateY, SPLUtil_RotateXYZ,
                                                      (void (*)(s32, s32, MtxFx43 *)) RotateAroundFlagSelectedAxis};

static inline void func_02050aa4_inline3(s32 x, s32 y, s32 z) {
    reg_G3_MTX_SCALE = x;
    reg_G3_MTX_SCALE = y;
    reg_G3_MTX_SCALE = z;
}

static inline void func_02050aa4_inline(Unk02050aa4A a, Unk02050aa4A b, Unk02050aa4A c, Unk02050aa4A d, Unk02050aa4A e,
                                        Unk02050aa4A f, Unk02050aa4A g, u32 h) {
    reg_G3_TEXIMAGE_PARAM =
        (h >> 3) | (a << 26) | (b << 30) | (c << 20) | (d << 23) | (e << 16) | (f << 18) | (g << 29);
}

static inline void func_02050aa4_inline2(u32 a, Unk02050aa4A b) {
    reg_G3_TEXPLTT_BASE = a >> (4 - (b == 2));
}

void SPLDraw_Polygon(SPLManager *mgr, ParticleInstance *ptcl) {
    s32 i;
    MtxFx43 m0;
    MtxFx43 m1;
    MtxFx43 m2;
    s32 x;
    s32 y;
    s32 s;
    s32 t;
    s32 c;
    s32 d;

    s = ptcl->mBaseAlpha * (ptcl->mAnimAlpha + 1);
    t = mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_34;
    WriteG3PolygonAttr(mgr->mMiscPolygonAttr, 0, 3, ptcl->mPolygonId, s >> 5, 0);
    reg_G3_POLYGON_ATTR;
    if ((s >> 5) == 0) {
        return;
    }
    i = (ptcl->mAngle >> 4) * 2;
    m1.mRows[0].x = ptcl->mAngleSpeed;
    gSplRotateFunctions[mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_00.mUnk_g](FX_SinCosTable_[i], FX_SinCosTable_[i + 1], &m1);
    x = ((s64) ptcl->mSize * t + 0x800) >> 12;
    y = ptcl->mSize;
    switch (mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_4c.mUnk_0f) {
        case 0:
            x = ((s64) x * ptcl->mScale + 0x800) >> 12;
            y = ((s64) y * ptcl->mScale + 0x800) >> 12;
            break;
        case 1:
            x = ((s64) x * ptcl->mScale + 0x800) >> 12;
            break;
        case 2:
            y = ((s64) y * ptcl->mScale + 0x800) >> 12;
            break;
        case 3:
            x = ((s64) x * ptcl->mScale + 0x800) >> 12;
            y = 0x7fff - x;
            break;
    }
    MTX_Scale43_(&m2, x, y, y);
    MTX_Concat43(&m2, &m1, &m0);
    if (mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_00.mUnk_b23 == 0) {
        m0.mRows[3].x = ptcl->mOffset.x + ptcl->mEmitterPosition.x;
        m0.mRows[3].y = ptcl->mOffset.y + ptcl->mEmitterPosition.y;
        m0.mRows[3].z = ptcl->mOffset.z + ptcl->mEmitterPosition.z;
        G3_LoadMtx43(mgr->mRenderStateViewMatrix);
        G3_MultMtx43(&m0);
    } else {
        m0.mRows[3].x = ptcl->mOffset.x + ptcl->mEmitterPosition.x - mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_04.x;
        m0.mRows[3].y = ptcl->mOffset.y + ptcl->mEmitterPosition.y - mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_04.y;
        m0.mRows[3].z = ptcl->mOffset.z + ptcl->mEmitterPosition.z - mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_04.z;
        reg_G3_MTX_IDENTITY = 0;
        WriteG3MtxTrans(mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_04.x, mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_04.y,
                        mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_04.z);
        G3_MultMtx43(mgr->mRenderStateViewMatrix);
        G3_MultMtx43(&m0);
    }
    c = ptcl->mColor;
    d = mgr->mRenderStateEmitter->mColorTint;
    reg_G3_COLOR = (u16) (((c & 0x1f) * (d & 0x1f) >> 5) | (((c & 0x3e0) * (d & 0x3e0) >> 15) << 5) |
                          (((c & 0x7c00) * (d & 0x7c00) >> 25) << 10));
    gSplPlaneDrawFunctions[mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_00.mUnk_b19](mgr->mRenderStateEmitter->mTexCoordU, mgr->mRenderStateEmitter->mTexCoordV,
                                                                    mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_54,
                                                                    mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_56);
}

void SPLDraw_Child_Polygon(SPLManager *mgr, ParticleInstance *ptcl) {
    MtxFx43 m0;
    MtxFx43 m1;
    MtxFx43 m2;
    s32 x;
    s32 y;
    s32 s;
    s32 t;
    s32 c;
    s32 d;
    s32 i;

    s = ptcl->mBaseAlpha * (ptcl->mAnimAlpha + 1);
    t = mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_34;
    WriteG3PolygonAttr(mgr->mMiscPolygonAttr, 0, 3, ptcl->mPolygonId, s >> 5, 0);
    reg_G3_POLYGON_ATTR;
    if ((s >> 5) == 0) {
        return;
    }
    i = (ptcl->mAngle >> 4) * 2;
    m1.mRows[0].x = ptcl->mAngleSpeed;
    gSplRotateFunctions[mgr->mRenderStateEmitter->mResource->mUnk_14->mUnk_00_9](FX_SinCosTable_[i], FX_SinCosTable_[i + 1], &m1);
    x = ((s64) ptcl->mSize * t + 0x800) >> 12;
    y = ptcl->mSize;
    switch (mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_4c.mUnk_0f) {
        case 0:
            x = ((s64) x * ptcl->mScale + 0x800) >> 12;
            y = ((s64) y * ptcl->mScale + 0x800) >> 12;
            break;
        case 1:
            x = ((s64) x * ptcl->mScale + 0x800) >> 12;
            break;
        case 2:
            y = ((s64) y * ptcl->mScale + 0x800) >> 12;
            break;
        case 3:
            x = ((s64) x * ptcl->mScale + 0x800) >> 12;
            y = 0x7fff - x;
            break;
    }
    MTX_Scale43_(&m2, x, y, y);
    MTX_Concat43(&m1, &m2, &m0);
    if (mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_00.mUnk_b23 == 0) {
        m0.mRows[3].x = ptcl->mOffset.x + ptcl->mEmitterPosition.x;
        m0.mRows[3].y = ptcl->mOffset.y + ptcl->mEmitterPosition.y;
        m0.mRows[3].z = ptcl->mOffset.z + ptcl->mEmitterPosition.z;
        G3_LoadMtx43(mgr->mRenderStateViewMatrix);
        G3_MultMtx43(&m0);
    } else {
        m0.mRows[3].x = ptcl->mOffset.x + ptcl->mEmitterPosition.x - mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_04.x;
        m0.mRows[3].y = ptcl->mOffset.y + ptcl->mEmitterPosition.y - mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_04.y;
        m0.mRows[3].z = ptcl->mOffset.z + ptcl->mEmitterPosition.z - mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_04.z;
        reg_G3_MTX_IDENTITY = 0;
        WriteG3MtxTrans(mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_04.x, mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_04.y,
                        mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_04.z);
        G3_MultMtx43(mgr->mRenderStateViewMatrix);
        G3_MultMtx43(&m0);
    }
    c = ptcl->mColor;
    d = mgr->mRenderStateEmitter->mColorTint;
    reg_G3_COLOR = (u16) (((c & 0x1f) * (d & 0x1f) >> 5) | (((c & 0x3e0) * (d & 0x3e0) >> 15) << 5) |
                          (((c & 0x7c00) * (d & 0x7c00) >> 25) << 10));
    gSplPlaneDrawFunctions[mgr->mRenderStateEmitter->mResource->mUnk_14->mUnk_00_11](mgr->mRenderStateEmitter->mChildTexCoordU, mgr->mRenderStateEmitter->mChildTexCoordV, 0, 0);
}

void SPLDraw_DirectionalPolygon(SPLManager *mgr, ParticleInstance *ptcl) {
    s32 i;
    MtxFx43 m0;
    MtxFx43 m1;
    MtxFx43 m2;
    s32 x;
    s32 y;
    s32 s;
    s32 t;
    s32 c;
    s32 d;
    Vec3 v0;
    Vec3 v1;
    Vec3 v2;
    Vec3 v3;
    MtxFx43 m3;

    s = ptcl->mBaseAlpha * (ptcl->mAnimAlpha + 1);
    t = mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_34;
    WriteG3PolygonAttr(mgr->mMiscPolygonAttr, 0, 3, ptcl->mPolygonId, s >> 5, 0);
    reg_G3_POLYGON_ATTR;
    if ((s >> 5) == 0) {
        return;
    }
    i = (ptcl->mAngle >> 4) * 2;
    gSplRotateFunctions[mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_00.mUnk_g](FX_SinCosTable_[i], FX_SinCosTable_[i + 1], &m1);
    MTX_Identity43_(&m3);
    if (mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_4c.mUnk_0c == 0) {
        VEC_Normalize(&ptcl->mVelocity, &v0);
    } else {
        VEC_Normalize(&ptcl->mOffset, &v0);
        v0.x = -v0.x;
        v0.y = -v0.y;
        v0.z = -v0.z;
    }
    v3.x = 0;
    v3.y = 0x1000;
    v3.z = 0;
    s = VEC_DotProduct(&v0, &v3);
    if (s > 0xccd || s < -0xccd) {
        v3.x = 0x1000;
        v3.y = 0;
        v3.z = 0;
    }
    VEC_CrossProduct(&v0, &v3, &v1);
    VEC_CrossProduct(&v0, &v1, &v2);
    m3.mRows[0].x = v1.x;
    m3.mRows[0].y = v1.y;
    m3.mRows[0].z = v1.z;
    m3.mRows[1].x = v0.x;
    m3.mRows[1].y = v0.y;
    m3.mRows[1].z = v0.z;
    m3.mRows[2].x = v2.x;
    m3.mRows[2].y = v2.y;
    m3.mRows[2].z = v2.z;
    MTX_Concat43(&m1, &m3, &m1);
    x = ((s64) ptcl->mSize * t + 0x800) >> 12;
    y = ptcl->mSize;
    switch (mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_4c.mUnk_0f) {
        case 0:
            x = ((s64) x * ptcl->mScale + 0x800) >> 12;
            y = ((s64) y * ptcl->mScale + 0x800) >> 12;
            break;
        case 1:
            x = ((s64) x * ptcl->mScale + 0x800) >> 12;
            break;
        case 2:
            y = ((s64) y * ptcl->mScale + 0x800) >> 12;
            break;
        case 3:
            x = ((s64) x * ptcl->mScale + 0x800) >> 12;
            y = 0x7fff - x;
            break;
    }
    MTX_Scale43_(&m2, x, y, y);
    MTX_Concat43(&m2, &m1, &m0);
    if (mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_00.mUnk_b23 == 0) {
        m0.mRows[3].x = ptcl->mOffset.x + ptcl->mEmitterPosition.x;
        m0.mRows[3].y = ptcl->mOffset.y + ptcl->mEmitterPosition.y;
        m0.mRows[3].z = ptcl->mOffset.z + ptcl->mEmitterPosition.z;
        G3_LoadMtx43(mgr->mRenderStateViewMatrix);
        G3_MultMtx43(&m0);
    } else {
        m0.mRows[3].x = ptcl->mOffset.x + ptcl->mEmitterPosition.x - mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_04.x;
        m0.mRows[3].y = ptcl->mOffset.y + ptcl->mEmitterPosition.y - mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_04.y;
        m0.mRows[3].z = ptcl->mOffset.z + ptcl->mEmitterPosition.z - mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_04.z;
        reg_G3_MTX_IDENTITY = 0;
        WriteG3MtxTrans(mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_04.x, mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_04.y,
                        mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_04.z);
        G3_MultMtx43(mgr->mRenderStateViewMatrix);
        G3_MultMtx43(&m0);
    }
    c = ptcl->mColor;
    d = mgr->mRenderStateEmitter->mColorTint;
    reg_G3_COLOR = (u16) (((c & 0x1f) * (d & 0x1f) >> 5) | (((c & 0x3e0) * (d & 0x3e0) >> 15) << 5) |
                          (((c & 0x7c00) * (d & 0x7c00) >> 25) << 10));
    gSplPlaneDrawFunctions[mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_00.mUnk_b19](mgr->mRenderStateEmitter->mTexCoordU, mgr->mRenderStateEmitter->mTexCoordV,
                                                                    mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_54,
                                                                    mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_56);
}

void SPLDraw_Child_DirectionalPolygon(SPLManager *mgr, ParticleInstance *ptcl) {
    s32 i;
    MtxFx43 m0;
    MtxFx43 m1;
    MtxFx43 m2;
    s32 x;
    s32 y;
    s32 s;
    s32 t;
    s32 c;
    s32 d;
    Vec3 v0;
    Vec3 v1;
    Vec3 v2;
    Vec3 v3;
    MtxFx43 m3;

    s = ptcl->mBaseAlpha * (ptcl->mAnimAlpha + 1);
    t = mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_34;
    WriteG3PolygonAttr(mgr->mMiscPolygonAttr, 0, 3, ptcl->mPolygonId, s >> 5, 0);
    reg_G3_POLYGON_ATTR;
    if ((s >> 5) == 0) {
        return;
    }
    i = (ptcl->mAngle >> 4) * 2;
    gSplRotateFunctions[mgr->mRenderStateEmitter->mResource->mUnk_14->mUnk_00_9](FX_SinCosTable_[i], FX_SinCosTable_[i + 1], &m1);
    MTX_Identity43_(&m3);
    if (mgr->mRenderStateEmitter->mResource->mUnk_14->mUnk_10_e == 0) {
        VEC_Normalize(&ptcl->mVelocity, &v0);
    } else {
        VEC_Normalize(&ptcl->mOffset, &v0);
        v0.x = -v0.x;
        v0.y = -v0.y;
        v0.z = -v0.z;
    }
    v3.x = 0;
    v3.y = 0x1000;
    v3.z = 0;
    s = VEC_DotProduct(&v0, &v3);
    if (s > 0xccd || s < -0xccd) {
        v3.x = 0x1000;
        v3.y = 0;
        v3.z = 0;
    }
    VEC_CrossProduct(&v0, &v3, &v1);
    VEC_CrossProduct(&v0, &v1, &v2);
    m3.mRows[0].x = v1.x;
    m3.mRows[0].y = v1.y;
    m3.mRows[0].z = v1.z;
    m3.mRows[1].x = v0.x;
    m3.mRows[1].y = v0.y;
    m3.mRows[1].z = v0.z;
    m3.mRows[2].x = v2.x;
    m3.mRows[2].y = v2.y;
    m3.mRows[2].z = v2.z;
    MTX_Concat43(&m1, &m3, &m1);
    x = ((s64) ptcl->mSize * t + 0x800) >> 12;
    y = ptcl->mSize;
    switch (mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_4c.mUnk_0f) {
        case 0:
            x = ((s64) x * ptcl->mScale + 0x800) >> 12;
            y = ((s64) y * ptcl->mScale + 0x800) >> 12;
            break;
        case 1:
            x = ((s64) x * ptcl->mScale + 0x800) >> 12;
            break;
        case 2:
            y = ((s64) y * ptcl->mScale + 0x800) >> 12;
            break;
        case 3:
            x = ((s64) x * ptcl->mScale + 0x800) >> 12;
            y = 0x7fff - x;
            break;
    }
    MTX_Scale43_(&m2, x, y, y);
    MTX_Concat43(&m1, &m2, &m0);
    if (mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_00.mUnk_b23 == 0) {
        m0.mRows[3].x = ptcl->mOffset.x + ptcl->mEmitterPosition.x;
        m0.mRows[3].y = ptcl->mOffset.y + ptcl->mEmitterPosition.y;
        m0.mRows[3].z = ptcl->mOffset.z + ptcl->mEmitterPosition.z;
        G3_LoadMtx43(mgr->mRenderStateViewMatrix);
        G3_MultMtx43(&m0);
    } else {
        m0.mRows[3].x = ptcl->mOffset.x + ptcl->mEmitterPosition.x - mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_04.x;
        m0.mRows[3].y = ptcl->mOffset.y + ptcl->mEmitterPosition.y - mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_04.y;
        m0.mRows[3].z = ptcl->mOffset.z + ptcl->mEmitterPosition.z - mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_04.z;
        reg_G3_MTX_IDENTITY = 0;
        WriteG3MtxTrans(mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_04.x, mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_04.y,
                        mgr->mRenderStateEmitter->mResource->mUnk_00->mUnk_04.z);
        G3_MultMtx43(mgr->mRenderStateViewMatrix);
        G3_MultMtx43(&m0);
    }
    c = ptcl->mColor;
    d = mgr->mRenderStateEmitter->mColorTint;
    reg_G3_COLOR = (u16) (((c & 0x1f) * (d & 0x1f) >> 5) | (((c & 0x3e0) * (d & 0x3e0) >> 15) << 5) |
                          (((c & 0x7c00) * (d & 0x7c00) >> 25) << 10));
    gSplPlaneDrawFunctions[mgr->mRenderStateEmitter->mResource->mUnk_14->mUnk_00_11](mgr->mRenderStateEmitter->mChildTexCoordU, mgr->mRenderStateEmitter->mChildTexCoordV, 0, 0);
}

void SPLUtil_SetTexture(ParticleTexture *tex) {
    ParticleTextureParam w;
    w = tex->mParam;
    func_02050aa4_inline(w.mFormat, 1, w.mSizeS, w.mSizeT, w.mWrapS, w.mWrapT, w.mColor0Transparent,
                         tex->mTextureVramAddr);
    func_02050aa4_inline2(tex->mPaletteVramAddr, w.mFormat);
    reg_G3_MTX_MODE = 3;
    reg_G3_MTX_IDENTITY = 0;
    func_02050aa4_inline3(tex->mWidth << 12, tex->mHeight << 12, 0);
    reg_G3_MTX_MODE = 1;
}

void SPLUtil_SetTextureNop(void) {}

void SPLEmitter_Init(ParticleEmitter *emtr, ParticleResource *res, Vec3 *pos) {
    Unk0204f4e0R *r;
    u16 d;
    u32 e;
    struct ParticleEmitter *f;
    u16 g;
    emtr->mResource = res;
    emtr->mUnk_24 = 0;
    emtr->mPosition.x = pos->x + emtr->mResource->mUnk_00->mUnk_04.x;
    emtr->mPosition.y = pos->y + emtr->mResource->mUnk_00->mUnk_04.y;
    emtr->mPosition.z = pos->z + emtr->mResource->mUnk_00->mUnk_04.z;
    emtr->mBaseVelocity.x = 0;
    emtr->mBaseVelocity.y = 0;
    emtr->mBaseVelocity.z = 0;
    emtr->mOffsetStep.z = 0;
    emtr->mOffsetStep.y = emtr->mOffsetStep.z;
    emtr->mOffsetStep.x = emtr->mOffsetStep.y;
    emtr->mAge = 0;
    emtr->mEmitRemainder = 0;
    r = emtr->mResource->mUnk_00;
    d = *((volatile u16 *) (&r->mUnk_20));
    g = r->mUnk_22;
    emtr->mAxis.x = d;
    d = g;
    emtr->mAxis.y = d;
    emtr->mAxis.z = r->mUnk_24;
    emtr->mStartAngle = emtr->mResource->mUnk_00->mUnk_3c;
    emtr->mEmitRate = emtr->mResource->mUnk_00->mUnk_10;
    emtr->mSpawnRadius = emtr->mResource->mUnk_00->mUnk_14;
    emtr->mSpawnRadiusY = emtr->mResource->mUnk_00->mUnk_18;
    emtr->mSpawnRadiusZ = emtr->mResource->mUnk_00->mUnk_1c;
    emtr->mRadialSpeed = emtr->mResource->mUnk_00->mUnk_28;
    emtr->mAxisSpeed = emtr->mResource->mUnk_00->mUnk_2c;
    emtr->mStartSize = emtr->mResource->mUnk_00->mUnk_30;
    emtr->mStartLife = emtr->mResource->mUnk_00->mUnk_42;
    emtr->mColorTint = 0x7fff;
    emtr->mEmitInterval = emtr->mResource->mUnk_00->mUnk_48;
    emtr->mStartAlpha = emtr->mResource->mUnk_00->mUnk_49;
    emtr->mUpdateCycle = 0;
    emtr->mUnk_84_c = 0;
    emtr->mPlaneYOverride = 0x80000000;
    emtr->mTexCoordU = 0x1000 << emtr->mResource->mUnk_00->mUnk_4c.mUnk_0d;
    emtr->mTexCoordV = 0x1000 << emtr->mResource->mUnk_00->mUnk_4c.mUnk_0e;
    if (emtr->mResource->mUnk_00->mUnk_50_a != 0) {
        emtr->mTexCoordU *= -1;
    }
    if (emtr->mResource->mUnk_00->mUnk_50_b != 0) {
        emtr->mTexCoordV *= -1;
    }
    e = emtr->mResource->mUnk_00->mUnk_00.mUnk_b16;
    if (e != 0) {
        emtr->mChildTexCoordU = 0x1000 << emtr->mResource->mUnk_14->mUnk_10_a;
        emtr->mChildTexCoordV = 0x1000 << emtr->mResource->mUnk_14->mUnk_10_b;
        if (emtr->mResource->mUnk_14->mUnk_10_c != 0) {
            emtr->mChildTexCoordU *= -1;
        }
        if (emtr->mResource->mUnk_14->mUnk_10_d != 0) {
            emtr->mChildTexCoordV *= -1;
        }
    }
    emtr->mPrev = 0;
    f = *((struct ParticleEmitter *volatile *) (&emtr->mPrev));
    emtr->mNext = f;
    emtr->mChildParticles.mFront = 0;
    emtr->mParticles.mFront = emtr->mChildParticles.mFront;
    emtr->mChildParticles.mCount = 0;
    emtr->mParticles.mCount = emtr->mChildParticles.mCount;
    emtr->mUpdateCallback = 0;
    emtr->mUnk_98 = 0;
    emtr->mUnk_9c = 0;
    emtr->mSpawnAngleY = emtr->mResource->mUnk_00->mUnk_5c;
    emtr->mUnk_a2 = 0;
}

typedef struct Unk0204ff64E {
    void (*mUnk_00)(ParticleInstance *a, ParticleResource *b, s32 c);
    s32 mUnk_04;
} Unk0204ff64E;

void SPLEmitter_Update(SPLManager *mgr, ParticleEmitter *emtr) {
    Unk0204ff64E d[4];
    Unk0204ff64E e[4];
    Vec3 v;
    u8 t[2];
    Unk0204f4e0R *r;
    ParticleInstance *p;
    ParticleResource *f;
    ParticleInstance *x;
    s32 i;
    Unk0204f4e0A *g;
    s32 k;
    s32 n;
    s32 c;
    s32 w;
    Unk0204f4e0H h;

    f = emtr->mResource;
    g = f->mUnk_14;
    r = f->mUnk_00;
    h = r->mUnk_00;
    n = 0;
    k = r->mUnk_4a + 384;
    c = f->mUnk_1c;
    if (emtr->mUpdateCallback != 0) {
        emtr->mUpdateCallback(emtr, n);
    }
    if (r->mUnk_40 == 0 || emtr->mAge < r->mUnk_40) {
        if (emtr->mAge % emtr->mEmitInterval == 0 && emtr->mIsEnded == 0 && emtr->mEmitBlocked == 0 &&
            emtr->mDelayElapsed != 0) {
            SPLEmitter_EmitParticles(emtr, &mgr->mUnk_1c, mgr->mRenderStateViewMatrix);
        }
    }
    if (h.mUnk_b8 != 0) {
        d[n].mUnk_00 = (void (*)(ParticleInstance *, ParticleResource *, s32)) SPLAnim_Scale;
        d[n].mUnk_04 = f->mUnk_04->mUnk_08_0;
        n++;
    }
    if (h.mUnk_b9 != 0 && f->mUnk_08->mUnk_08_0 == 0) {
        d[n].mUnk_00 = (void (*)(ParticleInstance *, ParticleResource *, s32)) SPLAnim_Color;
        d[n++].mUnk_04 = f->mUnk_08->mUnk_08_1;
    }
    if (h.mUnk_b10 != 0) {
        d[n].mUnk_00 = (void (*)(ParticleInstance *, ParticleResource *, s32)) SPLAnim_Alpha;
        d[n++].mUnk_04 = f->mUnk_0c->mUnk_02_8;
    }
    if (h.mUnk_b11 != 0 && f->mUnk_10->mUnk_08_16 == 0) {
        d[n].mUnk_00 = (void (*)(ParticleInstance *, ParticleResource *, s32)) SPLAnim_Texture;
        d[n].mUnk_04 = f->mUnk_10->mUnk_08_17;
        n++;
    }
    for (p = emtr->mParticles.mFront; p != 0; p = x) {
        x = p->mNext;
        t[0] = (p->mFirstTimeScale * p->mAge) >> 8;
        t[1] = p->mSecondTimeOffset + ((p->mSecondTimeScale * p->mAge) >> 8);
        for (i = 0; i < n; i++) {
            d[i].mUnk_00(p, f, t[d[i].mUnk_04]);
        }
        v.x = v.y = v.z = 0;
        if (h.mUnk_b15 != 0) {
            p->mEmitterPosition = emtr->mPosition;
        }
        for (i = 0; i < c; i++) {
            f->mUnk_18[i].mUnk_00(f->mUnk_18[i].mUnk_04, p, &v, emtr);
        }
        p->mAngle += p->mAngleSpeed;
        p->mVelocity.x = (p->mVelocity.x * k) >> 9;
        p->mVelocity.y = (p->mVelocity.y * k) >> 9;
        p->mVelocity.z = (p->mVelocity.z * k) >> 9;
        p->mVelocity.x += v.x;
        p->mVelocity.y += v.y;
        p->mVelocity.z += v.z;
        p->mOffset.x += p->mVelocity.x + emtr->mOffsetStep.x;
        p->mOffset.y += p->mVelocity.y + emtr->mOffsetStep.y;
        p->mOffset.z += p->mVelocity.z + emtr->mOffsetStep.z;
        if (h.mUnk_b16 != 0) {
            w = (p->mAge << 12) - (MUL_FIXED12_ROUNDED(p->mLife << 12, g->mUnk_0d << 12) >> 8);
            if (w >= 0 && (w >> 12) % g->mUnk_0e == 0) {
                SPLEmitter_EmitChildren(p, emtr, &mgr->mUnk_1c);
            }
        }
        if (emtr->mResource->mUnk_00->mUnk_00.mUnk_b30 != 0) {
            p->mPolygonId = mgr->mUnk_0d;
        } else {
            p->mPolygonId = mgr->mUnk_0c;
            mgr->mUnk_0c++;
            if (mgr->mUnk_0c > mgr->mUnk_0b) {
                mgr->mUnk_0c = mgr->mUnk_0a;
            }
        }
        p->mAge++;
        if (p->mAge > p->mLife) {
            SPLList_PushFront(&mgr->mUnk_1c, SPLList_Erase(&emtr->mParticles, p));
        }
    }
    if (h.mUnk_b16 != 0) {
        n = 0;
        if (g->mUnk_00_1 != 0) {
            e[n].mUnk_00 = (void (*)(ParticleInstance *, ParticleResource *, s32)) SPLAnim_ChildScale;
            e[n].mUnk_04 = n;
            n++;
        }
        if (g->mUnk_00_2 != 0) {
            e[n].mUnk_00 = (void (*)(ParticleInstance *, ParticleResource *, s32)) SPLAnim_ChildAlpha;
            e[n].mUnk_04 = 0;
            n++;
        }
        p = emtr->mChildParticles.mFront;
        if (g->mUnk_00_0 == 0) {
            c = 0;
        }
        for (; p != 0; p = x) {
            x = p->mNext;
            t[0] = (p->mAge << 8) / p->mLife;
            for (i = 0; i < n; i++) {
                e[i].mUnk_00(p, f, t[0]);
            }
            v.x = v.y = v.z = 0;
            if (g->mUnk_00_5 != 0) {
                p->mEmitterPosition = emtr->mPosition;
            }
            for (i = 0; i < c; i++) {
                f->mUnk_18[i].mUnk_00(f->mUnk_18[i].mUnk_04, p, &v, emtr);
            }
            p->mAngle += p->mAngleSpeed;
            p->mVelocity.x = (p->mVelocity.x * k) >> 9;
            p->mVelocity.y = (p->mVelocity.y * k) >> 9;
            p->mVelocity.z = (p->mVelocity.z * k) >> 9;
            p->mVelocity.x += v.x;
            p->mVelocity.y += v.y + g->mUnk_14;
            p->mVelocity.z += v.z;
            p->mOffset.x += p->mVelocity.x + emtr->mOffsetStep.x;
            p->mOffset.y += p->mVelocity.y + emtr->mOffsetStep.y;
            p->mOffset.z += p->mVelocity.z + emtr->mOffsetStep.z;
            if (emtr->mResource->mUnk_00->mUnk_00.mUnk_b31 != 0) {
                p->mPolygonId = mgr->mUnk_0d;
            } else {
                p->mPolygonId = mgr->mUnk_0c;
                mgr->mUnk_0c++;
                if (mgr->mUnk_0c > mgr->mUnk_0b) {
                    mgr->mUnk_0c = mgr->mUnk_0a;
                }
            }
            p->mAge++;
            if (p->mAge > p->mLife) {
                SPLList_PushFront(&mgr->mUnk_1c, SPLList_Erase(&emtr->mChildParticles, p));
            }
        }
    }
    emtr->mAge++;
    if (emtr->mUpdateCallback != 0) {
        emtr->mUpdateCallback(emtr, 1);
    }
}

extern u32 (*gAllocPaletteVramKeyFunc)(s32 a, s32 b, s32 c);
extern u32 (*gAllocTextureVramKeyFunc)(s32 a, s32 b, s32 c);

void SPLManager_DrawParticles(SPLManager *mgr) {
    ParticleEmitter *n;
    Unk0204f4e0R *r;
    ParticleInstance *p;
    void (*f)(SPLManager *, ParticleInstance *);
    void (*g)(ParticleTexture *);

    n = mgr->mRenderStateEmitter;
    r = n->mResource->mUnk_00;
    f = 0;
    SPLUtil_SetTexture(&mgr->mTextures[r->mUnk_4b]);
    switch (r->mUnk_00.mUnk_t) {
    case 0:
        f = SPLDraw_Billboard;
        break;
    case 1:
        f = SPLDraw_DirectionalBillboard;
        break;
    case 2:
        f = SPLDraw_Polygon;
        break;
    case 3:
        f = SPLDraw_DirectionalPolygon;
        break;
    case 4:
        f = SPLDraw_DirectionalPolygon;
        break;
    }
    if (r->mUnk_00.mUnk_b11 != 0) {
        g = SPLUtil_SetTexture;
    } else {
        g = (void (*)(ParticleTexture *)) SPLUtil_SetTextureNop;
    }
    p = n->mParticles.mFront;
    if (p == 0) {
        return;
    }
    do {
        g(&mgr->mTextures[p->mTextureIndex]);
        f(mgr, p);
        p = p->mNext;
    } while (p != 0);
}

void SPLManager_DrawChildParticles(SPLManager *mgr) {
    ParticleEmitter *n;
    ParticleResource *e;
    ParticleInstance *p;
    void (*f)(SPLManager *, ParticleInstance *);

    n = mgr->mRenderStateEmitter;
    f = 0;
    e = n->mResource;
    if (e->mUnk_00->mUnk_00.mUnk_b16 == 0) {
        return;
    }
    SPLUtil_SetTexture(&mgr->mTextures[e->mUnk_14->mUnk_0f]);
    switch (e->mUnk_14->mUnk_00_7) {
    case 0:
        f = SPLDraw_Child_Billboard;
        break;
    case 1:
        f = SPLDraw_Child_DirectionalBillboard;
        break;
    case 2:
        f = SPLDraw_Child_Polygon;
        break;
    case 3:
        f = SPLDraw_Child_DirectionalPolygon;
        break;
    case 4:
        f = SPLDraw_Child_DirectionalPolygon;
        break;
    }
    p = n->mChildParticles.mFront;
    if (p == 0) {
        return;
    }
    do {
        f(mgr, p);
        p = p->mNext;
    } while (p != 0);
}

void SPLManager_DoDraw(SPLManager *mgr) {
    Unk0204f4e0R *r;

    r = mgr->mRenderStateEmitter->mResource->mUnk_00;
    if (r->mUnk_00.mUnk_b21 != 0) {
        SPLManager_DrawChildParticles(mgr);
        if (r->mUnk_00.mUnk_b22 == 0) {
            SPLManager_DrawParticles(mgr);
        }
    } else {
        if (r->mUnk_00.mUnk_b22 == 0) {
            SPLManager_DrawParticles(mgr);
        }
        SPLManager_DrawChildParticles(mgr);
    }
}

void EmitParticlesWithManagerArg(SPLManager *a, ParticleEmitter *b, ParticleList *c) {
    SPLEmitter_EmitParticles(b, c, a->mRenderStateViewMatrix);
}

s32 SPLUtil_AllocTextureVRAM(s32 size, s32 is4x4) {
    return (gAllocTextureVramKeyFunc(size, is4x4, 0) & 0xffff) << 3;
}

s32 SPLUtil_AllocPaletteVRAM(s32 size, s32 is4Pltt) {
    return (gAllocPaletteVramKeyFunc(size, is4Pltt, 0) & 0xffff) << 3;
}

SPLManager *SPLManager_Create(void *(*alloc)(u32), s32 maxEmitters, s32 maxParticles, s32 fixPolyId, u16 minPolyId,
                              u16 maxPolyId) {
    SPLManager *m;
    s32 i;
    void *p;
    void *q;
    s32 j;

    m = alloc(76);
    MI_CpuFill8(m, 0, 76);
    m->mMaxEmitters = maxEmitters;
    m->mMaxParticles = maxParticles;
    m->mUnk_0a = minPolyId;
    m->mUnk_0b = maxPolyId;
    m->mUnk_0c = m->mUnk_0a;
    m->mUnk_0d = fixPolyId;
    m->mUnk_0e = 0;
    m->mUnk_0f = 0;
    m->mUnk_00 = alloc;
    m->mUnk_04.mCount = 0;
    m->mUnk_10.mCount = 0;
    m->mUnk_1c.mCount = 0;
    m->mUnk_04.mFront = 0;
    m->mUnk_10.mFront = 0;
    m->mUnk_1c.mFront = 0;
    m->mMiscPolygonAttr = 0;
    m->mCurrentCycle = 0;
    p = alloc(maxEmitters * 164);
    MI_CpuFill8(p, 0, maxEmitters * 164);
    for (i = 0; i < maxEmitters; i++) {
        SPLList_PushFront(&m->mUnk_10, p);
        p = p + 164;
    }
    q = alloc(maxParticles * 68);
    MI_CpuFill8(q, 0, maxParticles * 68);
    for (j = 0; j < maxParticles; j++) {
        SPLList_PushFront(&m->mUnk_1c, q);
        q = q + 68;
    }
    m->mResources = 0;
    m->mTextures = 0;
    m->mTexCount = 0;
    m->mResCount = m->mTexCount;
    return m;
}

void SPLManager_LoadResources(SPLManager *mgr, ParticleFileHeader *data) {
    s32 i;
    u32 o;
    ParticleResource *e;
    Unk0204f4e0H h;
    u32 *q;
    ParticleTexture *g;
    ParticleTextureHeader *x;

    mgr->mResCount = data->mResCount;
    mgr->mTexCount = data->mTexCount;
    o = 32;
    mgr->mResources = mgr->mUnk_00(mgr->mResCount << 5);
    MI_CpuFill8(mgr->mResources, 0, mgr->mResCount << 5);
    for (i = 0; i < mgr->mResCount; i++) {
        e = &mgr->mResources[i];
        e->mUnk_00 = (Unk0204f4e0R *) ((u8 *) data + o);
        h = e->mUnk_00->mUnk_00;
        o += 96;
        if (h.mUnk_b8 != 0) {
            e->mUnk_04 = (Unk02055298 *) ((u8 *) data + o);
            o += 12;
        } else {
            e->mUnk_04 = 0;
        }
        if (h.mUnk_b9 != 0) {
            e->mUnk_08 = (Unk020550e4 *) ((u8 *) data + o);
            o += 12;
        } else {
            e->mUnk_08 = 0;
        }
        if (h.mUnk_b10 != 0) {
            e->mUnk_0c = (Unk0205500c *) ((u8 *) data + o);
            o += 8;
        } else {
            e->mUnk_0c = 0;
        }
        if (h.mUnk_b11 != 0) {
            e->mUnk_10 = (Unk02054fb4 *) ((u8 *) data + o);
            o += 12;
        } else {
            e->mUnk_10 = 0;
        }
        if (h.mUnk_b16 != 0) {
            e->mUnk_14 = (Unk0204f4e0A *) ((u8 *) data + o);
            o += 24;
        } else {
            e->mUnk_14 = 0;
        }
        e->mUnk_1c = h.mUnk_b24 + h.mUnk_b25 + h.mUnk_b26 + h.mUnk_b27 + h.mUnk_b28 + h.mUnk_b29;
        if (e->mUnk_1c != 0) {
            e->mUnk_18 = mgr->mUnk_00(e->mUnk_1c << 3);
            q = (u32 *) e->mUnk_18;
            if (h.mUnk_b24 != 0) {
                q[1] = (u32) ((u8 *) data + o);
                q[0] = (u32) SPLBehavior_ApplyGravity;
                o += 8;
                q += 2;
            }
            if (h.mUnk_b25 != 0) {
                q[1] = (u32) ((u8 *) data + o);
                q[0] = (u32) SPLBehavior_ApplyRandom;
                o += 8;
                q += 2;
            }
            if (h.mUnk_b26 != 0) {
                q[1] = (u32) ((u8 *) data + o);
                q[0] = (u32) SPLBehavior_ApplyMagnet;
                o += 16;
                q += 2;
            }
            if (h.mUnk_b27 != 0) {
                q[1] = (u32) ((u8 *) data + o);
                q[0] = (u32) SPLBehavior_ApplySpin;
                o += 4;
                q += 2;
            }
            if (h.mUnk_b28 != 0) {
                q[1] = (u32) ((u8 *) data + o);
                q[0] = (u32) SPLBehavior_ApplyCollisionPlane;
                o += 8;
                q += 2;
            }
            if (h.mUnk_b29 != 0) {
                q[1] = (u32) ((u8 *) data + o);
                q[0] = (u32) SPLBehavior_ApplyConvergence;
                o += 16;
            }
        } else {
            e->mUnk_18 = 0;
        }
    }
    mgr->mTextures = mgr->mUnk_00(mgr->mTexCount * 20);
    MI_CpuFill8(mgr->mTextures, 0, mgr->mTexCount * 20);
    for (i = 0; i < mgr->mTexCount; i++) {
        g = &mgr->mTextures[i];
        x = (ParticleTextureHeader *) ((u8 *) data + o);
        g->mHeader = x;
        g->mWidth = 1 << (x->mImageParam.mSizeS + 3);
        g->mHeight = 1 << (x->mImageParam.mSizeT + 3);
        g->mParam = x->mImageParam;
        o += x->mBlockSize;
    }
}

s32 SPLManager_UploadTexturesEx(SPLManager *mgr, s32 (*vramAlloc)(s32, s32)) {
    s32 i;
    ParticleTexture *e;
    ParticleTextureHeader *p;
    s32 r;

    GX_BeginLoadTex();
    for (i = 0; i < mgr->mTexCount; i++) {
        e = &mgr->mTextures[i];
        p = e->mHeader;
        if (p->mImageParam.mSharesTexture != 0) {
            e->mTextureVramAddr = mgr->mTextures[p->mImageParam.mSharedTextureIndex].mTextureVramAddr;
        } else {
            r = vramAlloc(p->mTextureSize, p->mImageParam.mFormat == 5);
            GX_LoadTex(e->mHeader + 1, r, p->mTextureSize);
            e->mTextureVramAddr = r;
        }
    }
    GX_EndLoadTex();
    return 1;
}

s32 SPLManager_UploadPalettesEx(SPLManager *mgr, s32 (*vramAlloc)(s32, s32)) {
    s32 i;
    ParticleTexture *e;
    ParticleTextureHeader *p;
    s32 r;

    GX_BeginLoadTexPltt();
    for (i = 0; i < mgr->mTexCount; i++) {
        e = &mgr->mTextures[i];
        p = e->mHeader;
        r = 0;
        if (p->mPaletteSize != 0) {
            r = vramAlloc(p->mPaletteSize, p->mImageParam.mFormat == 2);
            GX_LoadTexPltt((u8 *) e->mHeader + p->mPaletteOffset, r, p->mPaletteSize);
        }
        e->mPaletteVramAddr = r;
    }
    GX_EndLoadTexPltt();
    return 1;
}

s32 SPLManager_UploadTextures(SPLManager *mgr) {
    return SPLManager_UploadTexturesEx(mgr, SPLUtil_AllocTextureVRAM);
}

s32 SPLManager_UploadPalettes(SPLManager *mgr) {
    return SPLManager_UploadPalettesEx(mgr, SPLUtil_AllocPaletteVRAM);
}

void SPLManager_Update(SPLManager *mgr) {
    ParticleEmitter *n;
    ParticleEmitter *m;
    Unk0204f4e0R *r;

    n = (ParticleEmitter *) mgr->mUnk_04.mFront;
    if (n != 0) {
        do {
            r = n->mResource->mUnk_00;
            m = n->mNext;
            if (n->mDelayElapsed == 0) {
                if (n->mAge >= r->mUnk_36) {
                    n->mDelayElapsed = 1;
                    n->mAge = 0;
                }
            }
            if (n->mSkipUpdate == 0) {
                if (n->mUpdateCycle == 0 || mgr->mCurrentCycle == n->mUpdateCycle - 1) {
                    SPLEmitter_Update(mgr, n);
                }
            }
            if ((r->mUnk_00.mUnk_b14 != 0 && r->mUnk_40 != 0 && n->mDelayElapsed != 0 && n->mAge > r->mUnk_40)
                || n->mIsEnded != 0) {
                if (n->mParticles.mCount == 0 && n->mChildParticles.mCount == 0) {
                    SPLList_PushFront(&mgr->mUnk_10,
                                      (SPLList_Erase(
                                          &mgr->mUnk_04, (ParticleInstance *) n)));
                }
            }
            n = m;
        } while (m != 0);
    }
    mgr->mCurrentCycle += 1;
    if (mgr->mCurrentCycle > 1) {
        mgr->mCurrentCycle = 0;
    }
}

void SPLManager_Draw(SPLManager *mgr, MtxFx43 *viewMatrix) {
    ParticleEmitter *n;

    reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 8;
    mgr->mRenderStateViewMatrix = viewMatrix;
    if (mgr->mUnk_0e == 0) {
        n = (ParticleEmitter *) mgr->mUnk_04.mFront;
        if (n == 0) {
            return;
        }
        do {
            mgr->mRenderStateEmitter = n;
            if (n->mSkipDraw == 0) {
                SPLManager_DoDraw(mgr);
            }
            n = n->mNext;
        } while (n != 0);
    } else {
        n = (ParticleEmitter *) mgr->mUnk_04.mBack;
        if (n == 0) {
            return;
        }
        do {
            mgr->mRenderStateEmitter = n;
            if (n->mSkipDraw == 0) {
                SPLManager_DoDraw(mgr);
            }
            n = n->mPrev;
        } while (n != 0);
    }
}

ParticleEmitter *SPLManager_CreateEmitter(SPLManager *mgr, s32 resourceId, Vec3 *pos) {
    ParticleEmitter *n = 0;

    if (mgr->mUnk_10.mFront != 0) {
        n = (ParticleEmitter *) SPLList_PopFront(&mgr->mUnk_10);
        SPLEmitter_Init(n, mgr->mResources + resourceId, pos);
        SPLList_PushFront(&mgr->mUnk_04, (ParticleInstance *) n);
        if (n->mResource->mUnk_00->mUnk_00.mUnk_b14 != 0) {
            n = 0;
        }
    }
    return n;
}

ParticleEmitter *SPLManager_CreateEmitterWithCallback(SPLManager *mgr, s32 resourceId, Vec3 *pos, void *param,
                                                      void (*initCallback)(ParticleEmitter *, void *)) {
    ParticleEmitter *n = 0;

    if (mgr->mUnk_10.mFront != 0) {
        n = (ParticleEmitter *) SPLList_PopFront(&mgr->mUnk_10);
        SPLEmitter_Init(n, mgr->mResources + resourceId, pos);
        if (initCallback != 0) {
            initCallback(n, param);
        }
        SPLList_PushFront(&mgr->mUnk_04, (ParticleInstance *) n);
        if (n->mResource->mUnk_00->mUnk_00.mUnk_b14 != 0) {
            n = 0;
        }
    }
    return n;
}

void EmitParticlesFromManagerList(SPLManager *a, ParticleEmitter *b) {
    EmitParticlesWithManagerArg(a, b, &a->mUnk_1c);
}

void InitSoundAndCreateHeap(void *a, s32 b) {
    NNS_SndInit();
    gSndHeap = NNS_SndHeapCreate(a, b);
    gSoundUpdateEnabled = 1;
}

void InitSoundFromFileArchive(void) {
    InitFileSoundState();
}

void InitSoundArcOnMemoryAndSlots(u8 *a) {
    s32 i;
    SeqArcSlot *p;

    if (gSoundSetupDone != 0) {
        return;
    }
    gLoadedSoundGroup = -1;
    gSeqArcSlotCursor = 0;
    gSeqArcStartVolume = 0x7f;
    NNS_SndInit();
    NNS_SndArcInitOnMemory(&gOnMemorySndArc, a);
    NNS_SndArcPlayerSetup(0);
    p = gSeqArcSlots;
    for (i = 0; i < 16; i++, p++) {
        MIi_CpuClear32(0, p, 20);
        NNS_SndHandleInit(&p->mUnk_00);
    }
    gSoundUpdateEnabled = 1;
    gSoundSetupDone = 1;
}

void CreateCaptureThreadAndStartEffect(void *a, s32 b) {
    NNS_SndCaptureCreateThread(3);
    NNS_SndCaptureStartOutputEffect(a, (void *) b, 1);
}

s32 LoadSeqAndSaveHeapState(s32 a) {
    s32 r;

    if (gSndHeap == 0) {
        return 0;
    }
    r = NNS_SndArcLoadSeq(a, gSndHeap);
    if (r != 0) {
        gCurrentSoundHeapState = NNS_SndHeapSaveState(gSndHeap);
    }
    return r;
}

void InitFileSoundState(void) {
    s32 i;
    u32 *handles;
    SeqArcSlot *p;

    if (gFileSoundInitDone != 0) {
        return;
    }
    gLoadedSoundGroup = -1;
    gSeqArcSlotCursor = 0;
    gCurrentSeqPlayerIndex = 0;
    gCurrentSeqNo = -1;
    gPlayerVolume = 0x7f;
    gUnreadSetByFileSoundInit = -1;
    gTempoRaised = 0;
    gCurrentSeqTempoRatio = 0x100;
    gSecondSeqTempoRatio = 0x100;
    gArc29Seq40StartedFlag = 0;
    gArc25Seq10StartedFlagStartAndUpdate = 0;
    gArc25Seq10StartedFlagUpdateOnly = 0;
    gArc25Seq11StartedFlag = 0;
    gPreviousPositionOffset = -0x100;
    gSeqArcStartVolume = 0x7f;
    gSeqStartDelayCount = -1;
    gSoundCharacterIndex = 0;
    gTrackMuteFlag = 0;
    OpenAndSetupSoundArchiveFile(&gFileSndArc, gSoundDataPathPtr, gSndHeap, 1);
    NNS_SndArcPlayerSetup(gSndHeap);
    if (gSoundSetupDone != 0) {
        gCurrentSoundArchive = NNS_SndArcSetCurrent(&gOnMemorySndArc);
    }
    if (gSndHeap != 0) {
        NNS_SndArcLoadGroup(4, gSndHeap);
    }
    gBaseSoundHeapState = NNS_SndHeapSaveState(gSndHeap);
    handles = (u32 *) gSeqPlayerSlots;
    MIi_CpuClear32(0, handles, 16);
    NNS_SndHandleInit((NNSSndHandle *) handles);
    MIi_CpuClear32(0, &data_0208fc18, 16);
    NNS_SndHandleInit(&data_0208fc18.mUnk_00);
    if (gSoundSetupDone == 0) {
        p = gSeqArcSlots;
        for (i = 0; i < 16; i++, p++) {
            MIi_CpuClear32(0, p, 20);
            NNS_SndHandleInit(&p->mUnk_00);
        }
    }
    gFileSoundInitDone = 1;
}

void RestoreSoundHeapBaseState(void) {
    if (gSndHeap != 0) {
        NNS_SndHeapLoadState(gSndHeap, gBaseSoundHeapState);
    }
    gCurrentSoundHeapState = gBaseSoundHeapState;
    gLoadedSoundGroup = -1;
}

void RestoreSoundHeapStateBy(s32 a) {
    void *h = gSndHeap;

    if (h != 0) {
        gCurrentSoundHeapState -= a;
        if (gCurrentSoundHeapState < 1) {
            NNS_SndHeapLoadState(h, gBaseSoundHeapState);
            gCurrentSoundHeapState = gBaseSoundHeapState;
        } else {
            NNS_SndHeapLoadState(h, gCurrentSoundHeapState);
        }
    }
    gLoadedSoundGroup = -1;
}

void RestoreSoundHeapState(void) {
    if (gSndHeap != 0) {
        if (gCurrentSoundHeapState < 1) {
            NNS_SndHeapLoadState(gSndHeap, gBaseSoundHeapState);
            gCurrentSoundHeapState = gBaseSoundHeapState;
        } else {
            NNS_SndHeapLoadState(gSndHeap, gCurrentSoundHeapState);
        }
    }
    gLoadedSoundGroup = -1;
}

s32 LoadSoundGroupUnlessCurrent(s32 a) {
    s32 r;

    if (gFileSoundInitDone == 0) {
        return 0;
    }
    if (a == gLoadedSoundGroup) {
        return 1;
    }
    r = 1;
    if (gSndHeap != 0) {
        r = LoadSoundGroupWithCharacterGroups(a);
    }
    if (r != 0) {
        gLoadedSoundGroup = a;
    }
    return r;
}

s32 LoadSoundGroupWithCharacterGroups(s32 a) {
    if (a != 0 && a != 6 && a != 36 && a != 46 && a != 5 && a != 47 && a != 48 && a != 51 && a != 52) {
        if (gSoundCharacterIndex != 0) {
            NNS_SndArcLoadGroup(52, gSndHeap);
            if (a != 53 && a != 33 && a != 18) {
                NNS_SndArcLoadGroup(48, gSndHeap);
            }
        } else {
            NNS_SndArcLoadGroup(51, gSndHeap);
            if (a != 53 && a != 33 && a != 18) {
                NNS_SndArcLoadGroup(47, gSndHeap);
            }
        }
    }
    return NNS_SndArcLoadGroup(a, gSndHeap);
}

void UpdateSoundPlayers(void) {
    s32 i;
    SeqArcSlot *p;
    s16 *h;
    u32 a;
    s32 b;
    if (gSoundUpdateEnabled == 0) {
        return;
    }
    if (gSeqStartDelayCount > 0) {
        gSeqStartDelayCount--;
    } else if (gSeqStartDelayCount == 0) {
        NNS_SndArcPlayerStartSeq(&gSeqPlayerSlots[gCurrentSeqPlayerIndex], gCurrentSeqNo);
        if (gTempoRaised != 0) {
            SetSeqTempoRatio(0x166);
        }
        gSeqStartDelayCount = -1;
    }
    if (IsCurrentSeqHandleSet() == 0) {
        gSeqStartDelayCount = -1;
        gCurrentSeqNo = -1;
        gTempoRaised = 0;
        gCurrentSeqTempoRatio = 0x100;
    } else if (gTempoRaised != 0 && gCurrentSeqTempoRatio != 0x166) {
        SetSeqTempoRatio(0x166);
    }
    p = gSeqArcSlots;
    for (i = 0; i < 16; i++, p++) {
        if (p->mUnk_00.mPlayer != 0) {
            if (p->mUnk_10 == 0) {
                if (p->mUnk_0c != 0) {
                    NNS_SndPlayerStopSeq(&p->mUnk_00, 0);
                    p->mUnk_04 = -1;
                    p->mUnk_08 = -1;
                    gPreviousPositionOffset = -0x100;
                }
            } else {
                p->mUnk_10 = 0;
            }
        }
    }

    if (gArc29Seq40StartedFlag != 0) {
        if (FindPlayingSeqArcSlot(29, 40) == 0) {
            SetAndMovePlayerVolume(0x7f, 30);
            gArc29Seq40StartedFlag = 0;
        }
    }
    if (gArc25Seq10StartedFlagUpdateOnly != 0) {
        if (FindPlayingSeqArcSlot(25, 11) == 0) {
            gArc25Seq10StartedFlagUpdateOnly = 0;
        }
    } else if (gArc25Seq11StartedFlag != 0) {
        if (FindPlayingSeqArcSlot(25, 11) == 0) {
            SetAndMovePlayerVolume(0x7f, 30);
            gArc25Seq10StartedFlagStartAndUpdate = 0;
            gArc25Seq11StartedFlag = 0;
        }
    }
    if (IsCurrentSeqHandleSet() != 0 && gCurrentSeqNo == 0x65 && gArc25Seq10StartedFlagStartAndUpdate == 0) {
        StartSeqArcWithPositionAndLevel(24, 1, 0, 1);
    }
    if (IsCurrentSeqHandleSet() != 0 && gCurrentSeqNo == 0x66 && gArc25Seq10StartedFlagStartAndUpdate == 0) {
        StartSeqArcWithPositionAndLevel(23, 1, 0, 1);
    }
    if (IsCurrentSeqHandleSet() != 0 && gCurrentSeqNo == 0x6b && gTrackMuteFlag != 0 && gArc25Seq10StartedFlagStartAndUpdate == 0) {
        StartSeqArcWithPositionAndLevel(25, 1, 0, 1);
    }
    if (IsCurrentSeqHandleSet() != 0) {
        s16 *q;
        h = gSeqVariableValues;
        q = h;
        for (b = 0; b < 4; b++, q++) {
            a = gSeqVariableValues[b];
            a = (s32) a;
            if ((u16) ((s16) (a + 1)) <= 1) {
                NNS_SndPlayerReadVariable(&gSeqPlayerSlots[gCurrentSeqPlayerIndex].mUnk_00, b, q);
            } else {
                h = gSeqVariableValues;
                h[b] = 0;
                NNS_SndPlayerWriteVariable(&gSeqPlayerSlots[gCurrentSeqPlayerIndex].mUnk_00, b, h[b]);
            }
        }
    }
    NNS_SndMain();
}
