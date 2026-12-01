#include "ov009/code_020d3eac_ov009.h"
#include "ov011/code_0212d6a0.h"
#include "ov011/code_0212e180.h"

BOOL func_ov009_020d3eac(void) {
    Unk020207f4A *c;
    Unk020207f4A *c2;
    NNSG3dResMdlSet *a;
    NNSG3dResMdlSet *a2;
    NNSG3dResMdlSet *a4;
    NNSG3dResMdl *b;
    Unk020207f4B *d;
    u8 *p;
    u32 i;
    NNSG3dResMdlSet *a3;
    a2 = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52c06dc, 1));
    b = (NNSG3dResMdl *) ((u8 *) a2 + *((u32 *) ((u8 *) a2 + a2->mDict.mOfsEntry + 12)));
    c = (Unk020207f4A *) ((u8 *) b + b->mOfsMat);
    d = (Unk020207f4B *) ((u8 *) c + *((u32 *) ((u8 *) c + c->mUnk_04.mOfsEntry + 8)));
    func_0202020c(0, d->mUnk_1c);
    func_020201e8(0, d->mUnk_14);
    p = (u8 *) (&a2->mDict) + a2->mDict.mOfsEntry;
    b = (NNSG3dResMdl *) ((u8 *) a2 + *((u32 *) (p + *((u16 *) p) + 4)));
    c = (Unk020207f4A *) ((u8 *) b + b->mOfsMat);
    d = (Unk020207f4B *) ((u8 *) c + *((u32 *) ((u8 *) c + c->mUnk_04.mOfsEntry + 8)));
    func_0202020c(1, d->mUnk_1c);
    func_020201e8(1, d->mUnk_14);
    a3 = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52a06d9, 1));
    b = (NNSG3dResMdl *) ((u8 *) a3 + *((u32 *) ((u8 *) a3 + a3->mDict.mOfsEntry + 12)));
    c2 = (Unk020207f4A *) ((u8 *) b + b->mOfsMat);
    p = (u8 *) (&c2->mUnk_04) + c2->mUnk_04.mOfsEntry;
    d = (Unk020207f4B *) ((u8 *) c2 + *((u32 *) (p + *((u16 *) p) + 4)));
    func_0202020c(2, d->mUnk_1c);
    for (i = 0; i < c2->mUnk_04.mNumEntry; i++) {
        p = (u8 *) (&c2->mUnk_04) + c2->mUnk_04.mOfsEntry;
        d = (Unk020207f4B *) ((u8 *) c2 + *((u32 *) (p + *((u16 *) p) * i + 4)));
        func_020201e8(i + 2, d->mUnk_14);
    }

    p = (u8 *) (&a3->mDict) + a3->mDict.mOfsEntry;
    b = (NNSG3dResMdl *) ((u8 *) a3 + *((u32 *) (p + *((u16 *) p) + 4)));
    c = (Unk020207f4A *) ((u8 *) b + b->mOfsMat);
    p = (u8 *) (&c->mUnk_04) + c->mUnk_04.mOfsEntry;
    d = (Unk020207f4B *) ((u8 *) c + *((u32 *) (p + *((u16 *) p) + 4)));
    func_0202020c(3, d->mUnk_1c);
    for (i = 0; i < c->mUnk_04.mNumEntry; i++) {
        p = (u8 *) (&c->mUnk_04) + c->mUnk_04.mOfsEntry;
        d = (Unk020207f4B *) ((u8 *) c + *((u32 *) (p + *((u16 *) p) * i + 4)));
        func_020201e8(i + 4, d->mUnk_14);
    }

    a4 = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52b06da, 1));
    b = (NNSG3dResMdl *) ((u8 *) a4 + *((u32 *) ((u8 *) a4 + a4->mDict.mOfsEntry + 12)));
    c = (Unk020207f4A *) ((u8 *) b + b->mOfsMat);
    for (i = 0; i < c->mUnk_04.mNumEntry; i++) {
        p = (u8 *) (&c->mUnk_04) + c->mUnk_04.mOfsEntry;
        d = (Unk020207f4B *) ((u8 *) c + *((u32 *) (p + *((u16 *) p) * i + 4)));
        func_020201e8(i + 6, d->mUnk_14);
    }

    p = (u8 *) (&a4->mDict) + a4->mDict.mOfsEntry;
    b = (NNSG3dResMdl *) ((u8 *) a4 + *((u32 *) (p + *((u16 *) p) + 4)));
    c = (Unk020207f4A *) ((u8 *) b + b->mOfsMat);
    for (i = 0; i < c->mUnk_04.mNumEntry; i++) {
        p = (u8 *) (&c->mUnk_04) + c->mUnk_04.mOfsEntry;
        d = (Unk020207f4B *) ((u8 *) c + *((u32 *) (p + *((u16 *) p) * i + 4)));
        func_020201e8(i + 8, d->mUnk_14);
    }

    a = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52806d7, 1));
    b = (NNSG3dResMdl *) ((u8 *) a + *((u32 *) ((u8 *) a + a->mDict.mOfsEntry + 12)));
    c = (Unk020207f4A *) ((u8 *) b + b->mOfsMat);
    p = (u8 *) (&c->mUnk_04) + c->mUnk_04.mOfsEntry;
    d = (Unk020207f4B *) ((u8 *) c + *((u32 *) (p + *((u16 *) p) + 4)));
    func_0202020c(4, d->mUnk_1c);
    for (i = 0; i < c->mUnk_04.mNumEntry; i++) {
        p = (u8 *) (&c->mUnk_04) + c->mUnk_04.mOfsEntry;
        d = (Unk020207f4B *) ((u8 *) c + *((u32 *) (p + *((u16 *) p) * i + 4)));
        func_020201e8(i + 10, d->mUnk_14);
    }

    a = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52906d8, 1));
    b = (NNSG3dResMdl *) ((u8 *) a + *((u32 *) ((u8 *) a + a->mDict.mOfsEntry + 12)));
    c = (Unk020207f4A *) ((u8 *) b + b->mOfsMat);
    for (i = 0; i < c->mUnk_04.mNumEntry; i++) {
        p = (u8 *) (&c->mUnk_04) + c->mUnk_04.mOfsEntry;
        d = (Unk020207f4B *) ((u8 *) c + *((u32 *) (p + *((u16 *) p) * i + 4)));
        func_020201e8(i + 14, d->mUnk_14);
    }

    a2 = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52606d6, 1));
    b = (NNSG3dResMdl *) ((u8 *) a2 + *((u32 *) ((u8 *) a2 + a2->mDict.mOfsEntry + 12)));
    c = (Unk020207f4A *) ((u8 *) b + b->mOfsMat);
    d = (Unk020207f4B *) ((u8 *) c + *((u32 *) ((u8 *) c + c->mUnk_04.mOfsEntry + 8)));
    func_0202020c(6, d->mUnk_1c);
    func_020201e8(16, d->mUnk_14);
    p = (u8 *) (&a2->mDict) + a2->mDict.mOfsEntry;
    b = (NNSG3dResMdl *) ((u8 *) a2 + *((u32 *) (p + *((u16 *) p) + 4)));
    c = (Unk020207f4A *) ((u8 *) b + b->mOfsMat);
    d = (Unk020207f4B *) ((u8 *) c + *((u32 *) ((u8 *) c + c->mUnk_04.mOfsEntry + 8)));
    func_0202020c(7, d->mUnk_1c);
    func_020201e8(17, d->mUnk_14);
    a2 = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52406d3, 1));
    b = (NNSG3dResMdl *) ((u8 *) a2 + *((u32 *) ((u8 *) a2 + a2->mDict.mOfsEntry + 12)));
    c = (Unk020207f4A *) ((u8 *) b + b->mOfsMat);
    p = (u8 *) (&c->mUnk_04) + c->mUnk_04.mOfsEntry;
    d = (Unk020207f4B *) ((u8 *) c + *((u32 *) (p + *((u16 *) p) + 4)));
    func_0202020c(8, d->mUnk_1c);
    for (i = 0; i < c->mUnk_04.mNumEntry; i++) {
        p = (u8 *) (&c->mUnk_04) + c->mUnk_04.mOfsEntry;
        d = (Unk020207f4B *) ((u8 *) c + *((u32 *) (p + *((u16 *) p) * i + 4)));
        func_020201e8(i + 18, d->mUnk_14);
    }

    p = (u8 *) (&a2->mDict) + a2->mDict.mOfsEntry;
    b = (NNSG3dResMdl *) ((u8 *) a2 + *((u32 *) (p + *((u16 *) p) + 4)));
    c = (Unk020207f4A *) ((u8 *) b + b->mOfsMat);
    p = (u8 *) (&c->mUnk_04) + c->mUnk_04.mOfsEntry;
    d = (Unk020207f4B *) ((u8 *) c + *((u32 *) (p + *((u16 *) p) + 4)));
    func_0202020c(9, d->mUnk_1c);
    for (i = 0; i < c->mUnk_04.mNumEntry; i++) {
        p = (u8 *) (&c->mUnk_04) + c->mUnk_04.mOfsEntry;
        d = (Unk020207f4B *) ((u8 *) c + *((u32 *) (p + *((u16 *) p) * i + 4)));
        func_020201e8(i + 20, d->mUnk_14);
    }

    func_02009c64(0xc52506d4, 1);
    b = (NNSG3dResMdl *) ((u8 *) a2 + *((u32 *) ((u8 *) a2 + a2->mDict.mOfsEntry + 12)));
    c = (Unk020207f4A *) ((u8 *) b + b->mOfsMat);
    for (i = 0; i < c->mUnk_04.mNumEntry; i++) {
        p = (u8 *) (&c->mUnk_04) + c->mUnk_04.mOfsEntry;
        d = (Unk020207f4B *) ((u8 *) c + *((u32 *) (p + *((u16 *) p) * i + 4)));
        func_020201e8(i + 22, d->mUnk_14);
    }

    p = (u8 *) (&a2->mDict) + a2->mDict.mOfsEntry;
    b = (NNSG3dResMdl *) ((u8 *) a2 + *((u32 *) (p + *((u16 *) p) + 4)));
    c = (Unk020207f4A *) ((u8 *) b + b->mOfsMat);
    for (i = 0; i < c->mUnk_04.mNumEntry; i++) {
        p = (u8 *) (&c->mUnk_04) + c->mUnk_04.mOfsEntry;
        d = (Unk020207f4B *) ((u8 *) c + *((u32 *) (p + *((u16 *) p) * i + 4)));
        func_020201e8(i + 24, d->mUnk_14);
    }

    a = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52206d1, 1));
    b = (NNSG3dResMdl *) ((u8 *) a + *((u32 *) ((u8 *) a + a->mDict.mOfsEntry + 12)));
    c = (Unk020207f4A *) ((u8 *) b + b->mOfsMat);
    p = (u8 *) (&c->mUnk_04) + c->mUnk_04.mOfsEntry;
    d = (Unk020207f4B *) ((u8 *) c + *((u32 *) (p + *((u16 *) p) + 4)));
    func_0202020c(10, d->mUnk_1c);
    for (i = 0; i < c->mUnk_04.mNumEntry; i++) {
        p = (u8 *) (&c->mUnk_04) + c->mUnk_04.mOfsEntry;
        d = (Unk020207f4B *) ((u8 *) c + *((u32 *) (p + *((u16 *) p) * i + 4)));
        func_020201e8(i + 26, d->mUnk_14);
    }

    a = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52306d2, 1));
    b = (NNSG3dResMdl *) ((u8 *) a + *((u32 *) ((u8 *) a + a->mDict.mOfsEntry + 12)));
    c = (Unk020207f4A *) ((u8 *) b + b->mOfsMat);
    for (i = 0; i < c->mUnk_04.mNumEntry; i++) {
        p = (u8 *) (&c->mUnk_04) + c->mUnk_04.mOfsEntry;
        d = (Unk020207f4B *) ((u8 *) c + *((u32 *) (p + *((u16 *) p) * i + 4)));
        func_020201e8(i + 30, d->mUnk_14);
    }

    func_02009c64(0x6e5, 1);
    func_02009c64(0xc52706db, 1);
    func_02009c64(0xc52006d5, 1);
    func_ov011_0212df4c();
    func_ov011_0212e1a4();
    return 1;
}
