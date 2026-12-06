#include "code_0205a094.h"
#include "code_02057b94.h"

void func_0205a2d8(NNSG3dResMdl *a, s32 b, u16 c) {
    u32 n = a->mInfo.mNumMat;
    u32 i;
    Unk0205a094B *p = (Unk0205a094B *) ((u8 *) a + a->mOfsMat);

    for (i = 0; i < n; i++) {
        Unk0205a094D *d = (Unk0205a094D *)((u8 *) &p->mUnk_04 + p->mUnk_04.mOfsEntry);
        Unk0205a094E *e = (Unk0205a094E *)((u8 *)d + d->mUnk_00 * i);
        Unk0205a094M *m = (Unk0205a094M *)((u8 *)p + e->mUnk_04);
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
    Unk0205a094B *p = (Unk0205a094B *) ((u8 *) a + a->mOfsMat);

    for (i = 0; i < n; i++) {
        Unk0205a094D *d = (Unk0205a094D *)((u8 *) &p->mUnk_04 + p->mUnk_04.mOfsEntry);
        Unk0205a094E *e = (Unk0205a094E *)((u8 *)d + d->mUnk_00 * i);
        Unk0205a094M *m = (Unk0205a094M *)((u8 *)p + e->mUnk_04);
        if (b != 0) {
            m->mUnk_10 |= c;
        } else {
            m->mUnk_10 &= ~c;
        }
    }
}

void NNS_G3dMdlSetMdlDiff(NNSG3dResMdl *a, s32 b, u32 c) {
    Unk0205a094B *p = (Unk0205a094B *) ((u8 *) a + a->mOfsMat);
    Unk0205a094D *d = (Unk0205a094D *) ((u8 *) &p->mUnk_04 + p->mUnk_04.mOfsEntry);
    Unk0205a094E *e = (Unk0205a094E *) ((u8 *) d + d->mUnk_00 * b);
    Unk0205a094M *m = (Unk0205a094M *) ((u8 *) p + e->mUnk_04);
    m->mUnk_04 = (m->mUnk_04 & -0x8000) | c;
}

void NNS_G3dMdlSetMdlAmb(NNSG3dResMdl *a, s32 b, u32 c) {
    Unk0205a094B *p = (Unk0205a094B *) ((u8 *) a + a->mOfsMat);
    Unk0205a094D *d = (Unk0205a094D *) ((u8 *) &p->mUnk_04 + p->mUnk_04.mOfsEntry);
    Unk0205a094E *e = (Unk0205a094E *) ((u8 *) d + d->mUnk_00 * b);
    Unk0205a094M *m = (Unk0205a094M *) ((u8 *) p + e->mUnk_04);
    m->mUnk_04 = (m->mUnk_04 & 0x8000ffff) | (c << 16);
}

void NNS_G3dMdlSetMdlEmi(NNSG3dResMdl *a, s32 b, u32 c) {
    Unk0205a094B *p = (Unk0205a094B *) ((u8 *) a + a->mOfsMat);
    Unk0205a094D *d = (Unk0205a094D *) ((u8 *) &p->mUnk_04 + p->mUnk_04.mOfsEntry);
    Unk0205a094E *e = (Unk0205a094E *) ((u8 *) d + d->mUnk_00 * b);
    Unk0205a094M *m = (Unk0205a094M *) ((u8 *) p + e->mUnk_04);
    m->mUnk_08 = (m->mUnk_08 & 0x8000ffff) | (c << 16);
}

void NNS_G3dMdlSetMdlLightEnableFlag(NNSG3dResMdl *a, s32 b, u32 c) {
    Unk0205a094B *p = (Unk0205a094B *) ((u8 *) a + a->mOfsMat);
    Unk0205a094D *d = (Unk0205a094D *) ((u8 *) &p->mUnk_04 + p->mUnk_04.mOfsEntry);
    Unk0205a094E *e = (Unk0205a094E *) ((u8 *) d + d->mUnk_00 * b);
    Unk0205a094M *m = (Unk0205a094M *) ((u8 *) p + e->mUnk_04);
    m->mUnk_0c = (m->mUnk_0c & ~0xf) | c;
}

void NNS_G3dMdlSetMdlPolygonMode(NNSG3dResMdl *a, s32 b, u32 c) {
    Unk0205a094B *p = (Unk0205a094B *) ((u8 *) a + a->mOfsMat);
    Unk0205a094D *d = (Unk0205a094D *) ((u8 *) &p->mUnk_04 + p->mUnk_04.mOfsEntry);
    Unk0205a094E *e = (Unk0205a094E *) ((u8 *) d + d->mUnk_00 * b);
    Unk0205a094M *m = (Unk0205a094M *) ((u8 *) p + e->mUnk_04);
    m->mUnk_0c = (m->mUnk_0c & ~0x30) | (c << 4);
}

void NNS_G3dMdlSetMdlPolygonID(NNSG3dResMdl *a, s32 b, u32 c) {
    Unk0205a094B *p = (Unk0205a094B *) ((u8 *) a + a->mOfsMat);
    Unk0205a094D *d = (Unk0205a094D *) ((u8 *) &p->mUnk_04 + p->mUnk_04.mOfsEntry);
    Unk0205a094E *e = (Unk0205a094E *) ((u8 *) d + d->mUnk_00 * b);
    Unk0205a094M *m = (Unk0205a094M *) ((u8 *) p + e->mUnk_04);
    m->mUnk_0c = (m->mUnk_0c & ~0x3f000000) | (c << 24);
}

void NNS_G3dMdlSetMdlAlpha(NNSG3dResMdl *a, s32 b, u32 c) {
    Unk0205a094B *p = (Unk0205a094B *) ((u8 *) a + a->mOfsMat);
    Unk0205a094D *d = (Unk0205a094D *) ((u8 *) &p->mUnk_04 + p->mUnk_04.mOfsEntry);
    Unk0205a094E *e = (Unk0205a094E *) ((u8 *) d + d->mUnk_00 * b);
    Unk0205a094M *m = (Unk0205a094M *) ((u8 *) p + e->mUnk_04);
    m->mUnk_0c = (m->mUnk_0c & ~0x1f0000) | (c << 16);
}
