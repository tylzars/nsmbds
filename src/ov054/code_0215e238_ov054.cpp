#include "ov054/code_0215e238_ov054.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_0215d25c::UnkStruct_0215d25c() {}

BOOL UnkStruct_0215d25c::func_ov054_0215e238(Unk0215d25cFn *a) {
    if (mUnk_54c != a) {
        if (mUnk_54c != 0) {
            mUnk_5bd = -1;
            (this->*(*mUnk_54c))();
        }
        mUnk_54c = a;
        mUnk_5bd = 0;
        (this->*(*mUnk_54c))();
    }
    return TRUE;
}

BOOL func_ov054_0215e2c4(void) {
    NNSG3dResMdlSet *v1;
    NNSG3dResMdl *v2;
    Unk020207f4A *v3;
    Unk020207f4B *v4;

    Unk02022cb4 *v5 = func_02009c64(0x514, 0);
    if (v5 != 0) {
        v1 = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) v5);
        v2 = OFFSET_PTR(NNSG3dResMdl, v1, *(u32 *) ((u8 *) v1 + v1->mDict.mOfsEntry + 12));
        v3 = OFFSET_PTR(Unk020207f4A, v2, v2->mOfsMat);
        v4 = OFFSET_PTR(Unk020207f4B, v3, *(u32 *) ((u8 *) v3 + v3->mUnk_04.mOfsEntry + 8));
        data_ov054_02171898 = v4->mUnk_1c;
    }
    func_02009c64(0x513, 0);
    func_02009c64(0x527, 0);
    return TRUE;
}

UnkStruct_0215d25c *func_ov054_0215e34c(void) {
    return new UnkStruct_0215d25c;
}

void func_ov054_0215e3a4(void) {
    func_ov000_020a2eec();
    func_0200dee0((u8 *) data_0208b168[13], 0);
    func_02009d30(data_02085e30, 0x80);
    if ((u8) (data_02085a20 & 2) != 0) {
        func_02009d30(data_02086a30, 0x80);
    }
    func_02005a88();
    if ((data_02085acc & 4) == 0) {
        return;
    }
    func_02012a98(data_02088bdc.mUnk_20, (u8) data_02088bdc.mUnk_28, data_02085a2c);
}

void func_ov054_0215e444(void) {
    func_0200dee0((u8 *) data_0208b168[13], 0);
    func_02009b64();
}
