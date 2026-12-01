#include "ov025/code_0213e970_ov025.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

s32 UnkStruct_0213cf84::func_v41() {
    if (mUnk_d14 == 2) {
        UnkStruct_020986e0::func_v41();
        return;
    }
    mUnk_120.func_ov000_020a4658();
    mUnk_dc.y = -0x1000;
    func_v62(data_ov025_02141440[mUnk_3e2], 0x1800, -0x100, 0);
    func_02012398(0x70, &mUnk_5c);
}

void UnkStruct_0213cf84::func_v49() {
    mUnk_120.func_ov000_020a4658();
}

static inline BOOL func_02098a10_inline(UnkStruct_020986e0 *a) {
    return ((UnkStruct_021284e8 *) a)->mUnk_79c != 0 || ((UnkStruct_021284e8 *) a)->mUnk_7c1 != 0;
}

void UnkStruct_0213cf84::func_v61(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    BOOL v1 = mUnk_4d0 == &data_ov025_02141e34;
    if (v1) {
        if (mUnk_340 == 2) {
            return;
        }
        s32 v3 = ((UnkStruct_020986e0 *) this)->func_ov000_0209a80c(a, 0x480, 1, 0);
        if (v3 != 0) {
            if (v3 == 2) {
                return;
            }
            func_v62(0, 0, -0x300, 1);
            func_ov000_0209cfc4(b);
            return;
        }
        if (b->func_v25(this, 0, 0x4000, 0) == 0) {
            return;
        }
        u8 v2 = func_ov000_020a0444(b);
        mUnk_3d2 = 2;
        mUnk_49e = data_ov025_021413f4[v2];
    } else {
        if (func_02098a10_inline(b)) {
            return;
        }
        if (func_ov011_0212bba4(b) == 1) {
            return;
        }
        if (b->func_v25(this, 0, 0x4000, 0) == 0) {
            return;
        }
        u8 v2 = func_ov000_020a0444(b);
        mUnk_3d2 = 2;
        mUnk_49e = data_ov025_021413f4[v2];
    }
}

void UnkStruct_0213cf84::func_v60(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    UnkStruct_020986e0 *v1 = (UnkStruct_020986e0 *) a->mUnk_04;
    if (b->mUnk_0c == 0xe2) {
        ((UnkStruct_0213cf84 *) v1)->mUnk_d3e = 1;
    }
}

void UnkStruct_0213cf84::func_ov025_0213ebc4() {
    if (mUnk_d14 - 4 > 1) {
        return;
    }
    for (s32 i = 0; i < 5; i++) {
        if (mUnk_4bc[i] != 0) {
            UnkStruct_0201325c *v1 = func_0204d6a8(mUnk_4bc[i]);
            if (v1 != 0) {
                ((UnkStruct_ov025_02125228 *) v1)->func_ov010_020d81dc(mUnk_2bd, i);
            }
        }
    }
}

BOOL UnkStruct_0213cf84::func_ov025_0213ec24() {
    s32 v1 = data_ov000_020cae0c[data_02085a7c] - data_ov025_02141464[mUnk_d18];
    if (mUnk_5c.y >= v1) {
        mUnk_5c.y = v1;
        return TRUE;
    }
    return FALSE;
}

void UnkStruct_0213cf84::func_ov025_0213ec68() {
    if (mUnk_4d0 == 0) {
        func_ov025_0213ecb0(&data_ov025_02141e54);
    }
    (this->*(*mUnk_4d0))();
}

BOOL UnkStruct_0213cf84::func_ov025_0213ecb0(Unk0213cf84Fn *a) {
    if (mUnk_4d0 != a) {
        if (mUnk_4d0 != 0) {
            mUnk_d49 = -1;
            (this->*(*mUnk_4d0))();
        }
        mUnk_4d0 = a;
        mUnk_d49 = 0;
        (this->*(*mUnk_4d0))();
    }
    return TRUE;
}

BOOL func_ov025_0213ed3c(void) {
    void *v1 = func_02009c64(0x5bc, 0);
    if (v1 != 0) {
        NNSG3dResMdlSet *v2 = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) v1);
        NNSG3dResMdl *v3 = OFFSET_PTR(NNSG3dResMdl, v2, *(u32 *) ((u8 *) v2 + v2->mDict.mOfsEntry + 12));
        Unk020207f4A *v4 = OFFSET_PTR(Unk020207f4A, v3, v3->mOfsMat);
        Unk020207f4B *v5 = OFFSET_PTR(Unk020207f4B, v4, *(u32 *) ((u8 *) v4 + v4->mUnk_04.mOfsEntry + 8));
        data_ov025_02141e30 = v5->mUnk_1c;
    }
    func_02009c64(0x5bb, 0);
    return TRUE;
}

UnkStruct_0213ee30 *func_ov025_0213edb4(void) {
    return new UnkStruct_0213ee30;
}

UnkStruct_0213cf84 *func_ov025_0213edf8(void) {
    return new UnkStruct_0213cf84;
}

UnkStruct_0213ee30::~UnkStruct_0213ee30() {}
