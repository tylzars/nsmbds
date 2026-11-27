#include "code_02057a8c.h"

extern void func_02063e34(void);
extern void func_02063c60(void);
extern void func_02063cd0(void *a, u32 b, u32 c);

void func_02057a8c(NNSG3dResTex *a, BOOL b) {
    u32 c;
    u32 d;
    u32 e;
    u32 f;
    void *g;

    if (b) {
        func_02063e34();
    }
    c = a->mTexInfo.mSizeTex << 3;
    if (c != 0) {
        func_02063cd0((u8 *) a + a->mTexInfo.mOfsTex, (a->mTexInfo.mVramKey & 0xffff) << 3, c);
        a->mTexInfo.mFlag |= 1;
    }
    d = a->mTex4x4Info.mSizeTex << 3;
    if (d != 0) {
        e = a->mTex4x4Info.mVramKey & 0xffff;
        f = e << 3;
        g = (u8 *) a + a->mTex4x4Info.mOfsTexPlttIdx;
        func_02063cd0((u8 *) a + a->mTex4x4Info.mOfsTex, f, d);
        func_02063cd0(g, ((0x1ffff & (e << 3)) >> 1) + 0x20000 + ((f & 0x40000) >> 2), d >> 1);
        a->mTex4x4Info.mFlag |= 1;
    }
    if (b) {
        func_02063c60();
    }
}
