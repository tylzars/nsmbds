#include "main/code_02018b1c.h"
#include "ov052/code_021535a0.h"

UnkStruct_02018f28::UnkStruct_02018f28() {
    mUnk_04 = 0;
    mUnk_08 = 0;
    mUnk_0c = 0;
    mUnk_10 = 0;
    mUnk_14 = 0;
}

UnkStruct_02018f28::~UnkStruct_02018f28() {
}

BOOL UnkStruct_02018c3c::func_02018e74(Unk02018e74B *a, void *b, s32 c, u32 d) {
    Unk02018e74A *p;

    mUnk_10 = b;
    if (mUnk_10 == 0) {
        return 0;
    }
    p = (Unk02018e74A *) func_0205a70c((struct Unk0205a70c *) mUnk_10, c);
    if (p == 0) {
        return 0;
    }
    mUnk_04 = a;
    mUnk_08 = a->mUnk_04;
    mUnk_0c = d;
    mUnk_14 = (u32 *) func_0204c0c4(NNS_G3dAnmObjCalcSizeRequired(p, mUnk_08));
    if (mUnk_14 == 0) {
        return 0;
    }
    mUnk_18 = c;
    func_02057e20((NNSG3dAnmObj *) mUnk_14, (const NNSG3dResAnmHeader *) p, mUnk_08, (const NNSG3dResTex *) mUnk_0c);
    mUnk_1c = p->mUnk_04;
    func_02057c7c((NNSG3dRenderObj *) mUnk_04, (NNSG3dAnmObj *) mUnk_14);
    return 1;
}

void UnkStruct_02018c3c::func_02018e28(s32 a, s32 b) {
    if (a != mUnk_18) {
        func_02018da8();
        if (func_02018dd8(a)) {
            func_02018dc0();
        }
    }
    *mUnk_14 = b << 12;
}

BOOL UnkStruct_02018c3c::func_02018dd8(s32 a) {
    Unk02018e74A *p;

    mUnk_18 = a;
    p = (Unk02018e74A *) func_0205a70c((struct Unk0205a70c *) mUnk_10, a);
    if (p == 0) {
        return 0;
    }
    func_02057e20((NNSG3dAnmObj *) mUnk_14, (const NNSG3dResAnmHeader *) p, mUnk_08, (const NNSG3dResTex *) mUnk_0c);
    mUnk_1c = p->mUnk_04;
    return 1;
}

void UnkStruct_02018c3c::func_02018dc0() {
    func_02057c7c((NNSG3dRenderObj *) mUnk_04, (NNSG3dAnmObj *) mUnk_14);
}

void UnkStruct_02018c3c::func_02018da8() {
    func_02057ba8((NNSG3dRenderObj *) mUnk_04, (NNSG3dAnmObj *) mUnk_14);
}

UnkStruct_02018c3c::UnkStruct_02018c3c() {
}

UnkStruct_02018c3c::~UnkStruct_02018c3c() {
}

BOOL UnkStruct_02018c3c::func_02018cf4(Unk02018e74B *a, void *b, s32 c, u32 d) {
    if (!func_02018e74(a, b, c, d)) {
        return 0;
    }
    mUnk_20.func_0201fe9c(mUnk_1c, 0, 0x1000, 0);
    return 1;
}

void UnkStruct_02018c3c::func_02018c74(s32 a, u32 b, s32 c, u16 d) {
    if (a == mUnk_18) {
        mUnk_20.func_0201fe74(b);
        mUnk_20.mUnk_08 = c;
        return;
    }
    func_02018da8();
    if (func_02018dd8(a)) {
        func_02018dc0();
    }
    mUnk_20.func_0201fe9c(mUnk_1c, b, c, d);
}

void UnkStruct_02018c3c::func_02018c54() {
    mUnk_20.func_0201feb8();
    *mUnk_14 = mUnk_20.mUnk_04;
}

void UnkStruct_02018c3c::func_02018c3c(s32 a) {
    mUnk_20.mUnk_04 = a << 12;
    *mUnk_14 = mUnk_20.mUnk_04;
}

UnkStruct_02018b68::UnkStruct_02018b68() {
}

UnkStruct_02018b68::~UnkStruct_02018b68() {
}

BOOL UnkStruct_02018b68::func_02018bc8(NNSG3dResFileHeader *a) {
    if (a == 0) {
        return 0;
    }
    mUnk_04 = NNS_G3dGetTex(a);
    return mUnk_04 != 0;
}

BOOL UnkStruct_02018b68::func_02018b98(u32 *a, u32 b) {
    return func_02019afc(mUnk_04, b, a) != 0;
}

BOOL UnkStruct_02018b68::func_02018b68(u32 *a, u32 b) {
    return func_02019a88(mUnk_04, b, a) != 0;
}

void func_02018b40(void) {
    func_02009190(data_02026ae4[func_ov052_02153a80()], 0);
}

void func_02018b1c(void) {
    func_020090f8(data_02026ae4[func_ov052_02153a80()]);
}
