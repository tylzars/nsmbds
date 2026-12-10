#include "code_0205a094.h"
#include "code_02057b94.h"
#include "code_02055adc.h"

void CombineOrClearAllMaterialFlags(NNSG3dResMdl *a, s32 b, u16 c) {
    u32 n = a->mInfo.mNumMat;
    u32 i;
    Unk0205a094B *p = PTR_AT(Unk0205a094B, a, a->mOfsMat);

    for (i = 0; i < n; i++) {
        Unk0205a094D *d = PTR_AT(Unk0205a094D, &p->mUnk_04, p->mUnk_04.mOfsEntry);
        Unk0205a094E *e = PTR_AT(Unk0205a094E, d, d->mUnk_00 * i);
        Unk0205a094M *m = PTR_AT(Unk0205a094M, p, e->mUnk_04);
        if (b != 0) {
            m->mUnk_1e |= c;
        } else {
            m->mUnk_1e &= ~c;
        }
    }
}

void func_0205a270(NNSG3dResMdl *a, s32 b, u32 c) {
    u32 n = a->mInfo.mNumMat;
    u32 i;
    Unk0205a094B *p = PTR_AT(Unk0205a094B, a, a->mOfsMat);

    for (i = 0; i < n; i++) {
        Unk0205a094D *d = PTR_AT(Unk0205a094D, &p->mUnk_04, p->mUnk_04.mOfsEntry);
        Unk0205a094E *e = PTR_AT(Unk0205a094E, d, d->mUnk_00 * i);
        Unk0205a094M *m = PTR_AT(Unk0205a094M, p, e->mUnk_04);
        if (b != 0) {
            m->mUnk_10 |= c;
        } else {
            m->mUnk_10 &= ~c;
        }
    }
}

void NNS_G3dMdlSetMdlDiff(NNSG3dResMdl *mdl, s32 matId, u32 color) {
    Unk0205a094B *p = PTR_AT(Unk0205a094B, mdl, mdl->mOfsMat);
    Unk0205a094D *d = PTR_AT(Unk0205a094D, &p->mUnk_04, p->mUnk_04.mOfsEntry);
    Unk0205a094E *e = PTR_AT(Unk0205a094E, d, d->mUnk_00 * matId);
    Unk0205a094M *m = PTR_AT(Unk0205a094M, p, e->mUnk_04);
    m->mUnk_04 = (m->mUnk_04 & -0x8000) | color;
}

void NNS_G3dMdlSetMdlAmb(NNSG3dResMdl *mdl, s32 matId, u32 color) {
    Unk0205a094B *p = PTR_AT(Unk0205a094B, mdl, mdl->mOfsMat);
    Unk0205a094D *d = PTR_AT(Unk0205a094D, &p->mUnk_04, p->mUnk_04.mOfsEntry);
    Unk0205a094E *e = PTR_AT(Unk0205a094E, d, d->mUnk_00 * matId);
    Unk0205a094M *m = PTR_AT(Unk0205a094M, p, e->mUnk_04);
    m->mUnk_04 = (m->mUnk_04 & 0x8000ffff) | (color << 16);
}

void NNS_G3dMdlSetMdlEmi(NNSG3dResMdl *mdl, s32 matId, u32 color) {
    Unk0205a094B *p = PTR_AT(Unk0205a094B, mdl, mdl->mOfsMat);
    Unk0205a094D *d = PTR_AT(Unk0205a094D, &p->mUnk_04, p->mUnk_04.mOfsEntry);
    Unk0205a094E *e = PTR_AT(Unk0205a094E, d, d->mUnk_00 * matId);
    Unk0205a094M *m = PTR_AT(Unk0205a094M, p, e->mUnk_04);
    m->mUnk_08 = (m->mUnk_08 & 0x8000ffff) | (color << 16);
}

void NNS_G3dMdlSetMdlLightEnableFlag(NNSG3dResMdl *mdl, s32 matId, u32 light) {
    Unk0205a094B *p = PTR_AT(Unk0205a094B, mdl, mdl->mOfsMat);
    Unk0205a094D *d = PTR_AT(Unk0205a094D, &p->mUnk_04, p->mUnk_04.mOfsEntry);
    Unk0205a094E *e = PTR_AT(Unk0205a094E, d, d->mUnk_00 * matId);
    Unk0205a094M *m = PTR_AT(Unk0205a094M, p, e->mUnk_04);
    m->mUnk_0c = (m->mUnk_0c & ~0xf) | light;
}

void NNS_G3dMdlSetMdlPolygonMode(NNSG3dResMdl *mdl, s32 matId, u32 polyMode) {
    Unk0205a094B *p = PTR_AT(Unk0205a094B, mdl, mdl->mOfsMat);
    Unk0205a094D *d = PTR_AT(Unk0205a094D, &p->mUnk_04, p->mUnk_04.mOfsEntry);
    Unk0205a094E *e = PTR_AT(Unk0205a094E, d, d->mUnk_00 * matId);
    Unk0205a094M *m = PTR_AT(Unk0205a094M, p, e->mUnk_04);
    m->mUnk_0c = (m->mUnk_0c & ~0x30) | (polyMode << 4);
}

void NNS_G3dMdlSetMdlPolygonID(NNSG3dResMdl *mdl, s32 matId, u32 polygonId) {
    Unk0205a094B *p = PTR_AT(Unk0205a094B, mdl, mdl->mOfsMat);
    Unk0205a094D *d = PTR_AT(Unk0205a094D, &p->mUnk_04, p->mUnk_04.mOfsEntry);
    Unk0205a094E *e = PTR_AT(Unk0205a094E, d, d->mUnk_00 * matId);
    Unk0205a094M *m = PTR_AT(Unk0205a094M, p, e->mUnk_04);
    m->mUnk_0c = (m->mUnk_0c & ~0x3f000000) | (polygonId << 24);
}

void NNS_G3dMdlSetMdlAlpha(NNSG3dResMdl *mdl, s32 matId, u32 alpha) {
    Unk0205a094B *p = PTR_AT(Unk0205a094B, mdl, mdl->mOfsMat);
    Unk0205a094D *d = PTR_AT(Unk0205a094D, &p->mUnk_04, p->mUnk_04.mOfsEntry);
    Unk0205a094E *e = PTR_AT(Unk0205a094E, d, d->mUnk_00 * matId);
    Unk0205a094M *m = PTR_AT(Unk0205a094M, p, e->mUnk_04);
    m->mUnk_0c = (m->mUnk_0c & ~0x1f0000) | (alpha << 16);
}
