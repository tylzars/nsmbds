#include "ov010/code_020d84ec.h"
#include "main/code_020119e8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL UnkStruct_ov010_02125228::func_v70() {
    mUnk_444.func_ov000_020ab350();
    func_ov010_020d9d84();
    if (mUnk_4c0 - 1 <= 1u) {
        if (func_v21() == 0) {
            mUnk_3e4 = 1;
        }
    }
    func_ov010_020d9b40();
    func_ov010_020d99a8();
    ((UnkStruct_020986e0 *) this)->func_ov000_0209adb0(0);
    mUnk_444.func_ov000_020ab2cc();
    return 1;
}

void UnkStruct_ov010_02125228::func_v72(UnkStruct_020986e0 *a) {
    UnkStruct_02039208 *v2 = &mUnk_8c;
    UnkStruct_02039208 v1(mUnk_5c);
    ((UnkStruct_020986e0 *) this)->func_ov000_0209ab90(0, 0, 0x18000, a->mUnk_11e);
    func_02020354(a->mUnk_11e);
    UnkStruct_02039208 *v3 = &v1;
    VEC_Add(v3, (Vec3 *) ((u8 *) v2 + 4), (Vec3 *) ((u8 *) v3 + 4));
    func_02012398(0x70, &v1);
    ((UnkStruct_020986e0 *) this)->func_ov000_02099884(1);
}

BOOL UnkStruct_ov010_02125228::func_v69() {
    mUnk_444.func_ov000_020ab350();
    return 1;
}
