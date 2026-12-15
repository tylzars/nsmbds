#include "code_0204f4e0.h"
#include "code_02066e98.h"
#include "code_02055710.h"
#include "code_0204ff64.h"
#include "code_02054a64.h"
#include "code_02063b4c.h"
#include "code_020539c4.h"
#include "code_020507b4.h"
#include "code_02052a8c.h"
#include "code_02051bf8.h"
#include "code_02052340.h"

extern u32 (*gAllocPaletteVramKeyFunc)(s32 a, s32 b, s32 c);
extern u32 (*gAllocTextureVramKeyFunc)(s32 a, s32 b, s32 c);

void SPLManager_DrawParticles(SPLManager *mgr) {
    ParticleEmitter *n;
    Unk0204f4e0R *r;
    ParticleInstance *p;
    void (*f)(SPLManager *, ParticleInstance *);
    void (*g)(ParticleTexture *);

    n = mgr->mRenderStateEmitter;
    r = n->mUnk_20->mUnk_00;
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
    p = n->mUnk_08;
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
    e = n->mUnk_20;
    if (e->mUnk_00->mUnk_00.mUnk_b16 == 0) {
        return;
    }
    SPLUtil_SetTexture(&mgr->mTextures[e->mUnk_14->mUnk_0f]);
    switch (e->mUnk_14->mUnk_0b) {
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
    p = n->mUnk_14;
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

    r = mgr->mRenderStateEmitter->mUnk_20->mUnk_00;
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
    SPLEmitter_EmitParticles((Unk020539c4 *) b, c, a->mRenderStateViewMatrix);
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
    m->mUnk_04.mUnk_04 = 0;
    m->mUnk_10.mUnk_04 = 0;
    m->mUnk_1c.mCount = 0;
    m->mUnk_04.mUnk_00 = 0;
    m->mUnk_10.mUnk_00 = 0;
    m->mUnk_1c.mFront = 0;
    m->mMiscPolygonAttr = 0;
    m->mCurrentCycle = 0;
    p = alloc(maxEmitters * 164);
    MI_CpuFill8(p, 0, maxEmitters * 164);
    for (i = 0; i < maxEmitters; i++) {
        SPLList_PushFront((ParticleList *)&m->mUnk_10, p);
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
            e->mUnk_04 = (u8 *) data + o;
            o += 12;
        } else {
            e->mUnk_04 = 0;
        }
        if (h.mUnk_b9 != 0) {
            e->mUnk_08 = (u8 *) data + o;
            o += 12;
        } else {
            e->mUnk_08 = 0;
        }
        if (h.mUnk_b10 != 0) {
            e->mUnk_0c = (u8 *) data + o;
            o += 8;
        } else {
            e->mUnk_0c = 0;
        }
        if (h.mUnk_b11 != 0) {
            e->mUnk_10 = (u8 *) data + o;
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
            q = e->mUnk_18;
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

    n = mgr->mUnk_04.mUnk_00;
    if (n != 0) {
        do {
            r = n->mUnk_20->mUnk_00;
            m = n->mUnk_00;
            if (n->mUnk_24_e == 0) {
                if (n->mUnk_4c >= r->mUnk_36) {
                    n->mUnk_24_e = 1;
                    n->mUnk_4c = 0;
                }
            }
            if (n->mUnk_24_c == 0) {
                if (n->mUnk_84_b == 0 || mgr->mCurrentCycle == n->mUnk_84_b - 1) {
                    SPLEmitter_Update(mgr, (Unk0204ff64N *) n);
                }
            }
            if ((r->mUnk_00.mUnk_b14 != 0 && r->mUnk_40 != 0 && n->mUnk_24_e != 0 && n->mUnk_4c > r->mUnk_40)
                || n->mUnk_24_a != 0) {
                if (n->mUnk_0c == 0 && n->mUnk_18 == 0) {
                    SPLList_PushFront((ParticleList *) &mgr->mUnk_10,
                                      (SPLList_Erase(
                                          (ParticleList *) &mgr->mUnk_04, (ParticleInstance *) n)));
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
