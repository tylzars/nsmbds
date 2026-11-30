#include "ov020/code_0212f900_ov020.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_021330a4::~UnkStruct_021330a4() {}

s32 UnkStruct_021330a4::func_ov020_0212fb10() {
    s32 v1 = mUnk_5c.mUnk_04 + mUnk_870[1].mUnk_04;
    if (mUnk_8b8 != 0) {
        v1 += mUnk_8a0;
    }
    return v1;
}

s32 UnkStruct_021330a4::func_ov020_0212fb34() {
    s32 v1 = mUnk_5c.mUnk_04 + mUnk_870[0].mUnk_04;
    if (mUnk_8b8 != 0) {
        v1 += mUnk_8a0;
    }
    return v1;
}

BOOL UnkStruct_021330a4::func_v21() {
    if (mUnk_3e9 != 0) {
        return FALSE;
    }
    if (mUnk_340 == 5) {
        return FALSE;
    }
    UnkStruct_02039208 v1;
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
    if (mUnk_8b8 != 0) {
        v1.mUnk_04 = v1.mUnk_04 + mUnk_8a0;
    } else {
        v1.mUnk_08 = v1.mUnk_08 + mUnk_8a0;
    }
    if (func_0200ae9c((Unk0200ace4 *) &v1, &mUnk_528, (s8) data_02085a7c)) {
        return TRUE;
    }
    return FALSE;
}

BOOL UnkStruct_021330a4::func_v3() {
    mUnk_4bc.func_ov000_020ab350();
    func_ov020_02130ee0();
    func_ov020_02130fc4();
    return TRUE;
}

BOOL UnkStruct_021330a4::func_v9() {
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    UnkStruct_02039208 v1;
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
    func_ov000_020a04c0(&v1, 0, 1);
    if (mUnk_8b8 != 0) {
        v1.mUnk_04 = v1.mUnk_04 + mUnk_8a0;
    } else {
        v1.mUnk_08 = v1.mUnk_08 + mUnk_8a0;
    }
    v1.mUnk_04 = v1.mUnk_04 + mUnk_828.mUnk_04;
    v1.mUnk_08 = v1.mUnk_08 + mUnk_828.mUnk_08;
    v1.mUnk_04 = v1.mUnk_04 + 0x800;
    v1.mUnk_08 = v1.mUnk_08 + 0x800;
    v1.mUnk_0c = v1.mUnk_0c + 0x800;
    v1.mUnk_04 = v1.mUnk_04 & ~0xfff;
    v1.mUnk_08 = v1.mUnk_08 & ~0xfff;
    func_ov010_020f8e78(mUnk_3f4, &v1);
    return TRUE;
}

BOOL UnkStruct_021330a4::func_v20() {
    if (!(u8) (data_0208b168[0]->mUnk_02 & 0x20)) {
        if (func_ov000_0209adb0(0)) {
            return TRUE;
        }
    }
    func_ov020_02131358(0);
    if (mUnk_8a0 < mUnk_8a8) {
        mUnk_8a0 = mUnk_8a8;
    } else if (mUnk_8a0 > mUnk_8ac) {
        mUnk_8a0 = mUnk_8ac;
    }
    func_ov020_02130f1c();
    func_ov020_02131044();
    func_ov020_02131000();
    {
        UnkStruct_020391e8 *a = &mUnk_4bc.mUnk_3c;
        UnkStruct_020391e8 *b = &mUnk_4bc.mUnk_48;
        UnkStruct_020391e8 v1(0);
        v1.mUnk_04 = a->mUnk_04;
        v1.mUnk_08 = a->mUnk_08;
        UnkStruct_020391e8 v2(0);
        v2.mUnk_04 = b->mUnk_04;
        v2.mUnk_08 = b->mUnk_08;
        if (mUnk_8b8 != 0) {
            v1.mUnk_04 = mUnk_8a0 + mUnk_870[0].mUnk_04;
            v2.mUnk_04 = mUnk_8a0 + mUnk_870[1].mUnk_04;
        } else {
            v1.mUnk_08 = mUnk_8a0 + mUnk_870[0].mUnk_08;
            v2.mUnk_08 = mUnk_8a0 + mUnk_870[1].mUnk_08;
        }
        UnkStruct_020391e8 v3(v1);
        UnkStruct_020391e8 v4(v2);
        mUnk_4bc.func_ov000_020ab560(&v3, &v4, 0);
    }
    mUnk_4bc.func_ov000_020ab2cc();
    return TRUE;
}
