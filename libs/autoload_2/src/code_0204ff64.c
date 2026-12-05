#include "code_0204ff64.h"
#include "code_020533dc.h"
#include "code_020539c4.h"
#include "code_02054a64.h"

#define MUL_FIXED12_ROUNDED(a, b) ((s32) (((s64) (a) * (b) + 0x800) >> 12))

typedef struct Unk0204ff64E {
    void (*mUnk_00)(ParticleInstance *a, Unk0204ff64F *b, s32 c);
    s32 mUnk_04;
} Unk0204ff64E;

void SPLEmitter_Update(Unk0204ff64M *mgr, Unk0204ff64N *emtr) {
    Unk0204ff64E d[4];
    Unk0204ff64E e[4];
    Vec3 v;
    u8 t[2];
    Unk0204ff64H *r;
    ParticleInstance *p;
    Unk0204ff64F *f;
    ParticleInstance *x;
    s32 i;
    Unk0204ff64A *g;
    s32 k;
    s32 n;
    s32 c;
    s32 w;
    Unk0204ff64Flags h;

    f = emtr->mUnk_20;
    g = f->mUnk_14;
    r = f->mUnk_00;
    h = r->mUnk_00;
    n = 0;
    k = r->mUnk_4a + 384;
    c = f->mUnk_1c;
    if (emtr->mUnk_94 != 0) {
        emtr->mUnk_94(emtr, n);
    }
    if (r->mUnk_40 == 0 || emtr->mUnk_4c < r->mUnk_40) {
        if (emtr->mUnk_4c % emtr->mUnk_84 == 0 && emtr->mUnk_24_0 == 0 && emtr->mUnk_24_1 == 0 &&
            emtr->mUnk_24_4 != 0) {
            SPLEmitter_EmitParticles((Unk020539c4 *) emtr, &mgr->mUnk_1c, mgr->mUnk_44);
        }
    }
    if (h.mUnk_b8 != 0) {
        d[n].mUnk_00 = (void (*)(ParticleInstance *, Unk0204ff64F *, s32)) SPLAnim_Scale;
        d[n].mUnk_04 = f->mUnk_04->mUnk_08_0;
        n++;
    }
    if (h.mUnk_b9 != 0 && f->mUnk_08->mUnk_08_0 == 0) {
        d[n].mUnk_00 = (void (*)(ParticleInstance *, Unk0204ff64F *, s32)) SPLAnim_Color;
        d[n++].mUnk_04 = f->mUnk_08->mUnk_08_1;
    }
    if (h.mUnk_b10 != 0) {
        d[n].mUnk_00 = (void (*)(ParticleInstance *, Unk0204ff64F *, s32)) SPLAnim_Alpha;
        d[n++].mUnk_04 = f->mUnk_0c->mUnk_02_8;
    }
    if (h.mUnk_b11 != 0 && f->mUnk_10->mUnk_08_16 == 0) {
        d[n].mUnk_00 = (void (*)(ParticleInstance *, Unk0204ff64F *, s32)) SPLAnim_Texture;
        d[n].mUnk_04 = f->mUnk_10->mUnk_08_17;
        n++;
    }
    for (p = emtr->mUnk_08.mFront; p != 0; p = x) {
        x = p->mNext;
        t[0] = (p->mFirstTimeScale * p->mAge) >> 8;
        t[1] = p->mSecondTimeOffset + ((p->mSecondTimeScale * p->mAge) >> 8);
        for (i = 0; i < n; i++) {
            d[i].mUnk_00(p, f, t[d[i].mUnk_04]);
        }
        v.x = v.y = v.z = 0;
        if (h.mUnk_b15 != 0) {
            p->mEmitterPosition = emtr->mUnk_28;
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
        p->mOffset.x += p->mVelocity.x + emtr->mUnk_34.x;
        p->mOffset.y += p->mVelocity.y + emtr->mUnk_34.y;
        p->mOffset.z += p->mVelocity.z + emtr->mUnk_34.z;
        if (h.mUnk_b16 != 0) {
            w = (p->mAge << 12) - (MUL_FIXED12_ROUNDED(p->mLife << 12, g->mUnk_0d << 12) >> 8);
            if (w >= 0 && (w >> 12) % g->mUnk_0e == 0) {
                SPLEmitter_EmitChildren(p, (Unk020536b0Owner *) emtr, &mgr->mUnk_1c);
            }
        }
        if (emtr->mUnk_20->mUnk_00->mUnk_00.mUnk_b30 != 0) {
            p->mPolygonId = mgr->mUnk_38_d;
        } else {
            p->mPolygonId = mgr->mUnk_38_c;
            mgr->mUnk_38_c++;
            if (mgr->mUnk_38_c > mgr->mUnk_38_b) {
                mgr->mUnk_38_c = mgr->mUnk_38_a;
            }
        }
        p->mAge++;
        if (p->mAge > p->mLife) {
            SPLList_PushFront(&mgr->mUnk_1c, SPLList_Erase(&emtr->mUnk_08, p));
        }
    }
    if (h.mUnk_b16 != 0) {
        n = 0;
        if (g->mUnk_00_1 != 0) {
            e[n].mUnk_00 = (void (*)(ParticleInstance *, Unk0204ff64F *, s32)) SPLAnim_ChildScale;
            e[n].mUnk_04 = n;
            n++;
        }
        if (g->mUnk_00_2 != 0) {
            e[n].mUnk_00 = (void (*)(ParticleInstance *, Unk0204ff64F *, s32)) SPLAnim_ChildAlpha;
            e[n].mUnk_04 = 0;
            n++;
        }
        p = emtr->mUnk_14.mFront;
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
                p->mEmitterPosition = emtr->mUnk_28;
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
            p->mOffset.x += p->mVelocity.x + emtr->mUnk_34.x;
            p->mOffset.y += p->mVelocity.y + emtr->mUnk_34.y;
            p->mOffset.z += p->mVelocity.z + emtr->mUnk_34.z;
            if (emtr->mUnk_20->mUnk_00->mUnk_00.mUnk_b31 != 0) {
                p->mPolygonId = mgr->mUnk_38_d;
            } else {
                p->mPolygonId = mgr->mUnk_38_c;
                mgr->mUnk_38_c++;
                if (mgr->mUnk_38_c > mgr->mUnk_38_b) {
                    mgr->mUnk_38_c = mgr->mUnk_38_a;
                }
            }
            p->mAge++;
            if (p->mAge > p->mLife) {
                SPLList_PushFront(&mgr->mUnk_1c, SPLList_Erase(&emtr->mUnk_14, p));
            }
        }
    }
    emtr->mUnk_4c++;
    if (emtr->mUnk_94 != 0) {
        emtr->mUnk_94(emtr, 1);
    }
}
