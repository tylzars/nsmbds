#include "code_0204f4e0.h"
#include "code_02066e98.h"
#include "code_02055710.h"
#include "code_0204ff64.h"
#include "code_02054a64.h"
#include "code_02063b4c.h"
#include "code_020539c4.h"
#include "code_020507b4.h"
#include "code_02052a8c.h"

extern void GX_BeginLoadTexPltt(void);
extern void GX_EndLoadTexPltt(void);
extern void GX_BeginLoadTex(void);
extern void GX_EndLoadTex(void);
extern void SPLUtil_SetTexture(ParticleTexture *tex);
extern void SPLDraw_Child_DirectionalBillboard(Unk0204f4e0M *a, Unk0204f4e0P *b);
extern void SPLDraw_Child_Polygon(Unk0204f4e0M *a, Unk0204f4e0P *b);
extern void SPLDraw_Child_DirectionalPolygon(Unk0204f4e0M *a, Unk0204f4e0P *b);
extern void SPLDraw_DirectionalBillboard(Unk0204f4e0M *a, Unk0204f4e0P *b);
extern void SPLDraw_Polygon(Unk0204f4e0M *a, Unk0204f4e0P *b);
extern void SPLDraw_DirectionalPolygon(Unk0204f4e0M *a, Unk0204f4e0P *b);
extern u32 (*data_02085340)(s32 a, s32 b, s32 c);
extern u32 (*data_02085338)(s32 a, s32 b, s32 c);

void SPLManager_Update(Unk0204f4e0M *mgr) {
    Unk0204f4e0N *n;
    Unk0204f4e0N *m;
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
                if (n->mUnk_84_b == 0 || mgr->mUnk_48 == n->mUnk_84_b - 1) {
                    SPLEmitter_Update((Unk0204ff64M *) mgr, (Unk0204ff64N *) n);
                }
            }
            if ((r->mUnk_00.mUnk_b14 != 0 && r->mUnk_40 != 0 && n->mUnk_24_e != 0 && n->mUnk_4c > r->mUnk_40) ||
                n->mUnk_24_a != 0) {
                if (n->mUnk_0c == 0 && n->mUnk_18 == 0) {
                    SPLList_PushFront((ParticleList *) &mgr->mUnk_10,
                                      (ParticleInstance *) ((Unk0204f4e0N *) SPLList_Erase(
                                          (ParticleList *) &mgr->mUnk_04, (ParticleInstance *) n)));
                }
            }
            n = m;
        } while (m != 0);
    }
    mgr->mUnk_48 += 1;
    if (mgr->mUnk_48 > 1) {
        mgr->mUnk_48 = 0;
    }
}

s32 SPLManager_UploadPalettes(Unk0204f4e0M *a) {
    return SPLManager_UploadPalettesEx(a, SPLUtil_AllocPaletteVRAM);
}

s32 SPLManager_UploadTextures(Unk0204f4e0M *a) {
    return SPLManager_UploadTexturesEx(a, SPLUtil_AllocTextureVRAM);
}

s32 SPLManager_UploadPalettesEx(Unk0204f4e0M *mgr, s32 (*vramAlloc)(s32, s32)) {
    s32 i;
    ParticleTexture *e;
    ParticleTextureHeader *p;
    s32 r;

    GX_BeginLoadTexPltt();
    for (i = 0; i < mgr->mUnk_32; i++) {
        e = &mgr->mUnk_2c[i];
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

s32 SPLManager_UploadTexturesEx(Unk0204f4e0M *mgr, s32 (*vramAlloc)(s32, s32)) {
    s32 i;
    ParticleTexture *e;
    ParticleTextureHeader *p;
    s32 r;

    GX_BeginLoadTex();
    for (i = 0; i < mgr->mUnk_32; i++) {
        e = &mgr->mUnk_2c[i];
        p = e->mHeader;
        if (p->mImageParam.mSharesTexture != 0) {
            e->mTextureVramAddr = mgr->mUnk_2c[p->mImageParam.mSharedTextureIndex].mTextureVramAddr;
        } else {
            r = vramAlloc(p->mTextureSize, p->mImageParam.mFormat == 5);
            GX_LoadTex((u8 *) e->mHeader + 32, r, p->mTextureSize);
            e->mTextureVramAddr = r;
        }
    }
    GX_EndLoadTex();
    return 1;
}

void SPLManager_LoadResources(Unk0204f4e0M *mgr, ParticleFileHeader *data) {
    s32 i;
    u32 o;
    Unk0204f4e0F *e;
    Unk0204f4e0H h;
    u32 *q;
    ParticleTexture *g;
    ParticleTextureHeader *x;

    mgr->mUnk_30 = data->mResCount;
    mgr->mUnk_32 = data->mTexCount;
    o = 32;
    mgr->mUnk_28 = mgr->mUnk_00(mgr->mUnk_30 << 5);
    MI_CpuFill8(mgr->mUnk_28, 0, mgr->mUnk_30 << 5);
    for (i = 0; i < mgr->mUnk_30; i++) {
        e = &mgr->mUnk_28[i];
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
    mgr->mUnk_2c = mgr->mUnk_00(mgr->mUnk_32 * 20);
    MI_CpuFill8(mgr->mUnk_2c, 0, mgr->mUnk_32 * 20);
    for (i = 0; i < mgr->mUnk_32; i++) {
        g = &mgr->mUnk_2c[i];
        x = (ParticleTextureHeader *) ((u8 *) data + o);
        g->mHeader = x;
        g->mWidth = 1 << (x->mImageParam.mSizeS + 3);
        g->mHeight = 1 << (x->mImageParam.mSizeT + 3);
        g->mParam = x->mImageParam;
        o += x->mBlockSize;
    }
}

Unk0204f4e0M *SPLManager_Create(void *(*alloc)(u32), s32 maxEmitters, s32 maxParticles, s32 fixPolyId, u16 minPolyId,
                                u16 maxPolyId) {
    Unk0204f4e0M *m;
    s32 i;
    void *p;
    void *q;
    s32 j;

    m = alloc(76);
    MI_CpuFill8(m, 0, 76);
    m->mUnk_34 = maxEmitters;
    m->mUnk_36 = maxParticles;
    m->mUnk_0a = minPolyId;
    m->mUnk_0b = maxPolyId;
    m->mUnk_0c = m->mUnk_0a;
    m->mUnk_0d = fixPolyId;
    m->mUnk_0e = 0;
    m->mUnk_0f = 0;
    m->mUnk_00 = alloc;
    m->mUnk_04.mUnk_04 = 0;
    m->mUnk_10.mUnk_04 = 0;
    m->mUnk_1c.mUnk_04 = 0;
    m->mUnk_04.mUnk_00 = 0;
    m->mUnk_10.mUnk_00 = 0;
    m->mUnk_1c.mUnk_00 = 0;
    m->mUnk_3c = 0;
    m->mUnk_48 = 0;
    p = alloc(maxEmitters * 164);
    MI_CpuFill8(p, 0, maxEmitters * 164);
    for (i = 0; i < maxEmitters; i++) {
        SPLList_PushFront((ParticleList *) &m->mUnk_10, p);
        p = (u8 *) p + 164;
    }
    q = alloc(maxParticles * 68);
    MI_CpuFill8(q, 0, maxParticles * 68);
    for (j = 0; j < maxParticles; j++) {
        SPLList_PushFront((ParticleList *) &m->mUnk_1c, q);
        q = (u8 *) q + 68;
    }
    m->mUnk_28 = 0;
    m->mUnk_2c = 0;
    m->mUnk_32 = 0;
    m->mUnk_30 = m->mUnk_32;
    return m;
}

s32 SPLUtil_AllocPaletteVRAM(s32 a, s32 b) {
    return (data_02085340(a, b, 0) & 0xffff) << 3;
}

s32 SPLUtil_AllocTextureVRAM(s32 a, s32 b) {
    return (data_02085338(a, b, 0) & 0xffff) << 3;
}

void func_0204fd18(Unk0204f4e0M *a, s32 b, u8 *c) {
    SPLEmitter_EmitParticles((Unk020539c4 *) b, (ParticleList *) c, a->mUnk_44);
}

void SPLManager_DoDraw(Unk0204f4e0M *a) {
    Unk0204f4e0R *r;

    r = a->mUnk_40->mUnk_20->mUnk_00;
    if (r->mUnk_00.mUnk_b21 != 0) {
        SPLManager_DrawChildParticles(a);
        if (r->mUnk_00.mUnk_b22 == 0) {
            SPLManager_DrawParticles(a);
        }
    } else {
        if (r->mUnk_00.mUnk_b22 == 0) {
            SPLManager_DrawParticles(a);
        }
        SPLManager_DrawChildParticles(a);
    }
}

void SPLManager_DrawChildParticles(Unk0204f4e0M *mgr) {
    Unk0204f4e0N *n;
    Unk0204f4e0F *e;
    Unk0204f4e0P *p;
    void (*f)(Unk0204f4e0M *, Unk0204f4e0P *);

    n = mgr->mUnk_40;
    f = 0;
    e = n->mUnk_20;
    if (e->mUnk_00->mUnk_00.mUnk_b16 == 0) {
        return;
    }
    SPLUtil_SetTexture(&mgr->mUnk_2c[e->mUnk_14->mUnk_0f]);
    switch (e->mUnk_14->mUnk_0b) {
        case 0:
            f = (void (*)(Unk0204f4e0M *, Unk0204f4e0P *)) SPLDraw_Child_Billboard;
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
        p = p->mUnk_00;
    } while (p != 0);
}

void SPLManager_DrawParticles(Unk0204f4e0M *mgr) {
    Unk0204f4e0N *n;
    Unk0204f4e0R *r;
    Unk0204f4e0P *p;
    void (*f)(Unk0204f4e0M *, Unk0204f4e0P *);
    void (*g)(ParticleTexture *);

    n = mgr->mUnk_40;
    r = n->mUnk_20->mUnk_00;
    f = 0;
    SPLUtil_SetTexture(&mgr->mUnk_2c[r->mUnk_4b]);
    switch (r->mUnk_00.mUnk_t) {
        case 0:
            f = (void (*)(Unk0204f4e0M *, Unk0204f4e0P *)) SPLDraw_Billboard;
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
        g(&mgr->mUnk_2c[p->mUnk_2c]);
        f(mgr, p);
        p = p->mUnk_00;
    } while (p != 0);
}
