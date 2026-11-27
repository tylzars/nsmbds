#include "code_0204ff64.h"

#define MUL_FIXED12_ROUNDED(a, b) ((s32) (((s64) (a) * (b) + 0x800) >> 12))

typedef struct Unk0204ff64E {
    void (*mUnk_00)(ParticleInstance *a, Unk0204ff64F *b, s32 c);
    s32 mUnk_04;
} Unk0204ff64E;

extern void func_02055298(ParticleInstance *a, Unk0204ff64F *b, s32 c);
extern void func_020550e4(ParticleInstance *a, Unk0204ff64F *b, s32 c);
extern void func_0205500c(ParticleInstance *a, Unk0204ff64F *b, s32 c);
extern void func_02054fb4(ParticleInstance *a, Unk0204ff64F *b, s32 c);
extern void func_02054f6c(ParticleInstance *a, Unk0204ff64F *b, s32 c);
extern void func_02054f18(ParticleInstance *a, Unk0204ff64F *b, s32 c);
extern void func_020539c4(Unk0204ff64N *a, ParticleList *b, MtxFx43 *c);
extern void func_020536b0(ParticleInstance *a, Unk0204ff64N *b, ParticleList *c);

// non-matching: n in r4 (mov r4, #0), the ldr r5, [r8] pointer in r5, the ldrh r6, [r8, #28] value in r6 and the loop index in r7,
// not n in r6, the pointer in r4, the ldrh value in r7 and the loop index in r5;
// str r0, [sp] and str r0, [sp, #4] are swapped with each other, as are str r0, [sp, #104] and str r0, [sp, #112]; 146 words differ
void func_0204ff64(Unk0204ff64M *a, Unk0204ff64N *b) {
    Unk0204ff64E d[4];
    Unk0204ff64E e[4];
    Vec3 v;
    u8 t[2];
    Unk0204ff64F *f;
    Unk0204ff64H *r;
    Unk0204ff64A *g;
    Unk0204ff64Flags h;
    ParticleInstance *p;
    ParticleInstance *q;
    ParticleInstance *x;
    s32 k;
    s32 n;
    s32 c;
    s32 i;
    s32 w;

    f = b->mUnk_20;
    g = f->mUnk_14;
    r = f->mUnk_00;
    h = r->mUnk_00;
    n = 0;
    k = r->mUnk_4a + 384;
    c = f->mUnk_1c;
    if (b->mUnk_94 != 0) {
        b->mUnk_94(b, n);
    }
    if (r->mUnk_40 == 0 || b->mUnk_4c < r->mUnk_40) {
        if (b->mUnk_4c % b->mUnk_84 == 0 && b->mUnk_24_0 == 0 && b->mUnk_24_1 == 0 && b->mUnk_24_4 != 0) {
            func_020539c4(b, &a->mUnk_1c, a->mUnk_44);
        }
    }
    if (h.mUnk_b8 != 0) {
        d[n].mUnk_00 = func_02055298;
        d[n].mUnk_04 = f->mUnk_04->mUnk_08_0;
        n++;
    }
    if (h.mUnk_b9 != 0 && f->mUnk_08->mUnk_08_0 == 0) {
        d[n].mUnk_00 = func_020550e4;
        d[n++].mUnk_04 = f->mUnk_08->mUnk_08_1;
    }
    if (h.mUnk_b10 != 0) {
        d[n].mUnk_00 = func_0205500c;
        d[n++].mUnk_04 = f->mUnk_0c->mUnk_02_8;
    }
    if (h.mUnk_b11 != 0 && f->mUnk_10->mUnk_08_16 == 0) {
        d[n].mUnk_00 = func_02054fb4;
        d[n].mUnk_04 = f->mUnk_10->mUnk_08_17;
        n++;
    }
    for (p = b->mUnk_08.mFront; p != 0; p = x) {
        x = p->mNext;
        t[0] = (p->mFirstTimeScale * p->mAge) >> 8;
        t[1] = p->mSecondTimeOffset + ((p->mSecondTimeScale * p->mAge) >> 8);
        for (i = 0; i < n; i++) {
            d[i].mUnk_00(p, f, t[d[i].mUnk_04]);
        }
        v.x = 0;
        v.y = 0;
        v.z = 0;
        if (h.mUnk_b15 != 0) {
            p->mEmitterPosition = b->mUnk_28;
        }
        for (i = 0; i < c; i++) {
            f->mUnk_18[i].mUnk_00(f->mUnk_18[i].mUnk_04, p, &v, b);
        }
        p->mAngle += p->mAngleSpeed;
        p->mVelocity.x = (p->mVelocity.x * k) >> 9;
        p->mVelocity.y = (p->mVelocity.y * k) >> 9;
        p->mVelocity.z = (p->mVelocity.z * k) >> 9;
        p->mVelocity.x += v.x;
        p->mVelocity.y += v.y;
        p->mVelocity.z += v.z;
        p->mOffset.x += p->mVelocity.x + b->mUnk_34.x;
        p->mOffset.y += p->mVelocity.y + b->mUnk_34.y;
        p->mOffset.z += p->mVelocity.z + b->mUnk_34.z;
        if (h.mUnk_b16 != 0) {
            w = (p->mAge << 12) - (MUL_FIXED12_ROUNDED(p->mLife << 12, g->mUnk_0d << 12) >> 8);
            if (w >= 0 && (w >> 12) % g->mUnk_0e == 0) {
                func_020536b0(p, b, &a->mUnk_1c);
            }
        }
        if (b->mUnk_20->mUnk_00->mUnk_00.mUnk_b30 != 0) {
            p->mPolygonId = a->mUnk_38_d;
        } else {
            p->mPolygonId = a->mUnk_38_c;
            a->mUnk_38_c++;
            if (a->mUnk_38_c > a->mUnk_38_b) {
                a->mUnk_38_c = a->mUnk_38_a;
            }
        }
        p->mAge++;
        if (p->mAge > p->mLife) {
            SPLList_PushFront(&a->mUnk_1c, SPLList_Erase(&b->mUnk_08, p));
        }
    }
    if (h.mUnk_b16 != 0) {
        n = 0;
        if (g->mUnk_00_1 != 0) {
            e[n].mUnk_00 = func_02054f6c;
            e[n].mUnk_04 = n;
            n++;
        }
        if (g->mUnk_00_2 != 0) {
            e[n].mUnk_00 = func_02054f18;
            e[n].mUnk_04 = 0;
            n++;
        }
        q = b->mUnk_14.mFront;
        if (g->mUnk_00_0 == 0) {
            c = 0;
        }
        for (; q != 0; q = x) {
            x = q->mNext;
            t[0] = (q->mAge << 8) / q->mLife;
            for (i = 0; i < n; i++) {
                e[i].mUnk_00(q, f, t[0]);
            }
            v.x = 0;
            v.y = 0;
            v.z = 0;
            if (g->mUnk_00_5 != 0) {
                q->mEmitterPosition = b->mUnk_28;
            }
            for (i = 0; i < c; i++) {
                f->mUnk_18[i].mUnk_00(f->mUnk_18[i].mUnk_04, q, &v, b);
            }
            q->mAngle += q->mAngleSpeed;
            q->mVelocity.x = (q->mVelocity.x * k) >> 9;
            q->mVelocity.y = (q->mVelocity.y * k) >> 9;
            q->mVelocity.z = (q->mVelocity.z * k) >> 9;
            q->mVelocity.x += v.x;
            q->mVelocity.y += v.y + g->mUnk_14;
            q->mVelocity.z += v.z;
            q->mOffset.x += q->mVelocity.x + b->mUnk_34.x;
            q->mOffset.y += q->mVelocity.y + b->mUnk_34.y;
            q->mOffset.z += q->mVelocity.z + b->mUnk_34.z;
            if (b->mUnk_20->mUnk_00->mUnk_00.mUnk_b31 != 0) {
                q->mPolygonId = a->mUnk_38_d;
            } else {
                q->mPolygonId = a->mUnk_38_c;
                a->mUnk_38_c++;
                if (a->mUnk_38_c > a->mUnk_38_b) {
                    a->mUnk_38_c = a->mUnk_38_a;
                }
            }
            q->mAge++;
            if (q->mAge > q->mLife) {
                SPLList_PushFront(&a->mUnk_1c, SPLList_Erase(&b->mUnk_14, q));
            }
        }
    }
    b->mUnk_4c++;
    if (b->mUnk_94 != 0) {
        b->mUnk_94(b, 1);
    }
}
