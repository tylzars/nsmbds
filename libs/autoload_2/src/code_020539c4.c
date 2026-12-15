#include "code_020539c4.h"
#include "code_01ffc968.h"
#include "code_02054a64.h"
#include "code_0204f4e0.h"
#include "code_0205582c.h"
#include "autoload_3/root_list_and_random_state.h"
#include "code_0205339c.h"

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
