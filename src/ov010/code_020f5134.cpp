#include "ov010/code_020f5134.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL UnkStruct_021270c8::func_ov010_020f5134() {
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    UnkStruct_02039208 v1;
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
    v1.mUnk_04 += mUnk_66c;
    v1.mUnk_0c += 0x1000;
    func_ov010_020f64ac(&mUnk_3f4, &v1, mUnk_9c.mUnk_08);
    return 1;
}

BOOL UnkStruct_021270c8::func_ov010_020f51ac() {
    (this->*mUnk_674)(0);
    return 1;
}
