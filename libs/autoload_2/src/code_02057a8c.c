#include "code_02057a8c.h"
#include "code_02063b4c.h"

extern void GX_BeginLoadTex(void);
extern void GX_EndLoadTex(void);

void func_02057a8c(NNSG3dResTex *a, BOOL b) {
    u32 c;
    u32 d;
    u32 e;
    u32 f;
    void *g;

    if (b) {
        GX_BeginLoadTex();
    }
    c = a->mTexInfo.mSizeTex << 3;
    if (c != 0) {
        GX_LoadTex((u8 *) a + a->mTexInfo.mOfsTex, (a->mTexInfo.mVramKey & 0xffff) << 3, c);
        a->mTexInfo.mFlag |= 1;
    }
    d = a->mTex4x4Info.mSizeTex << 3;
    if (d != 0) {
        e = a->mTex4x4Info.mVramKey & 0xffff;
        f = e << 3;
        g = (u8 *) a + a->mTex4x4Info.mOfsTexPlttIdx;
        GX_LoadTex((u8 *) a + a->mTex4x4Info.mOfsTex, f, d);
        GX_LoadTex(g, ((0x1ffff & (e << 3)) >> 1) + 0x20000 + ((f & 0x40000) >> 2), d >> 1);
        a->mTex4x4Info.mFlag |= 1;
    }
    if (b) {
        GX_EndLoadTex();
    }
}
