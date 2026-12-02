#include "ov034/code_02143070_ov034.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_0214539c::~UnkStruct_0214539c() {}

s32 UnkStruct_0214539c::func_v9() {
    UnkStruct_02039208 a = mUnk_5c;
    UnkStruct_020391f8 b = mUnk_9c;
    a.x = a.x + mUnk_4ac.mUnk_04;
    a.y = a.y + mUnk_4ac.mUnk_08;
    func_ov000_02099440();
    func_ov000_020a04c0(&a, &b, 1);
    func_02044814(&data_0208b6e8, a.x, a.y, a.z);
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
    mUnk_3f4.func_v3((Vec3 *) &mUnk_35c.x);
    return TRUE;
}

BOOL UnkStruct_0214539c::func_v20() {
    func_ov034_02144e14();
    func_ov000_0209adb0(0);
    mUnk_3c6[2] = 0;
    return TRUE;
}
