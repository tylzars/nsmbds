#include "ov034/code_02143070_ov034.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

UnkStruct_0214539c::~UnkStruct_0214539c() {}

// non-matching: str r1, [sp, #16] at +0x40 before ldrh r1, [r4, #164] and strh r1, [sp, #24], not after them with ldrh
// r2 and strh r2; 3 words differ (first +0x40)
BOOL UnkStruct_0214539c::func_v9() {
    UnkStruct_02039208 a = mUnk_5c;
    u16 v1 = *(u16 *) &mUnk_9c.mUnk_04;
    u16 v2 = *(u16 *) &mUnk_9c.mUnk_06;
    UnkStruct_020391f8 b;
    b.mUnk_04 = v1;
    b.mUnk_06 = v2;
    b.mUnk_08 = *(u16 *) &mUnk_9c.mUnk_08;
    a.mUnk_04 = a.mUnk_04 + mUnk_4ac.mUnk_04;
    a.mUnk_08 = a.mUnk_08 + mUnk_4ac.mUnk_08;
    func_ov000_02099440();
    func_ov000_020a04c0(&a, (s32) &b, 1);
    func_02044814(&data_0208b6e8, a.mUnk_04, a.mUnk_08, a.mUnk_0c);
    if (mUnk_500 != 0) {
        func_020448b4(&data_0208b6e8, b.mUnk_04);
        func_02044888(&data_0208b6e8, b.mUnk_06);
        func_0204485c(&data_0208b6e8, b.mUnk_08);
    } else {
        s32 v3 = mUnk_4a0.mUnk_08;
        func_02044888(&data_0208b6e8, b.mUnk_06);
        func_02044a24(&data_0208b6e8, 0, v3, 0);
        func_020448b4(&data_0208b6e8, b.mUnk_04);
        func_02044a24(&data_0208b6e8, 0, -v3, 0);
        func_02044888(&data_0208b6e8, mUnk_504);
        func_0204485c(&data_0208b6e8, b.mUnk_08);
    }
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.func_v3((Vec3 *) &mUnk_35c.mUnk_04);
    return TRUE;
}

BOOL UnkStruct_0214539c::func_v20() {
    func_ov034_02144e14();
    func_ov000_0209adb0(0);
    mUnk_3c6[2] = 0;
    return TRUE;
}
