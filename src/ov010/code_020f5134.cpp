#include "ov010/code_020f5134.h"
#include "autoload_3/data_02085b10.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

s32 UnkStruct_021270c8::func_v9() {
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    UnkStruct_02039208 v1(mUnk_5c);
    v1.x += mUnk_66c;
    v1.z += 0x1000;
    func_ov010_020f64ac(&mUnk_3f4, &v1, mUnk_9c.mUnk_08);
    return 1;
}

BOOL UnkStruct_021270c8::func_v20() {
    (this->*mCurrentFunc)(0);
    return 1;
}
