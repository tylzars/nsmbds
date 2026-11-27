#include "ov011/code_0212e180.h"

UnkStruct_0212e130::UnkStruct_0212e130() {
}

BOOL func_ov011_0212e1a4() {
    NNSG3dResMdlSet *s;
    NNSG3dResMdl *m;
    Unk020207f4A *t;
    Unk020207f4B *x;

    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) func_02009c64(0xc52d06dd, 1));
    m = OFFSET_PTR(NNSG3dResMdl, s, *(u32 *) ((u8 *) s + s->mDict.mOfsEntry + 12));
    t = OFFSET_PTR(Unk020207f4A, m, m->mOfsMat);
    x = OFFSET_PTR(Unk020207f4B, t, *(u32 *) ((u8 *) t + t->mUnk_04.mOfsEntry + 8));
    data_ov011_0212f8ec = x->mUnk_1c;
    data_ov011_0212f8f0 = x->mUnk_14;
    return 1;
}
