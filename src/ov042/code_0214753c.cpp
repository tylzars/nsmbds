#include "ov042/code_0214753c.h"
#include "ov000/code_0209ef98.h"
#include "ov000/code_020af0cc.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

s32 UnkStruct_02151d88::func_v9() {
    UnkStruct_020391f8 a = mUnk_9c;
    UnkStruct_02039208 b;
    b.x = mUnk_5c.x;
    b.y = mUnk_5c.y;
    b.z = mUnk_5c.z;
    UnkStruct_02039208 c;
    c.x = mUnk_ec.x;
    c.y = mUnk_ec.y;
    c.z = mUnk_ec.z;
    func_ov000_020a04c0(&b, &a, 1);
    if (mUnk_a24 == 0) {
        b.z = b.z - 0x1000;
        func_02044814(&data_0208b6e8, b.x, b.y, b.z);
        func_020448e0(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
        mUnk_514.mUnk_60 = data_0208b6e8;
        mUnk_514.func_v3((Vec3 *) &c.x);
        c.x = mUnk_a04;
        c.y = mUnk_a08;
        c.z = mUnk_a0c;
        func_02044814(&data_0208b6e8, b.x, b.y, b.z);
        func_020448e0(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
        mUnk_5a4.mUnk_60 = data_0208b6e8;
        mUnk_5a4.func_v3((Vec3 *) &c.x);
        return 1;
    } else if (mUnk_a39 != 0) {
        if (mUnk_a2c != 0) {
            for (u8 i = 0; i < mUnk_a2c; i++) {
                b.x = mUnk_704[i].x;
                b.y = mUnk_704[i].y;
                a.mUnk_04 = mUnk_940[i].mUnk_00;
                a.mUnk_06 = mUnk_940[i].mUnk_02;
                a.mUnk_08 = mUnk_940[i].mUnk_04;
                func_ov000_020a04c0(&b, &a, 1);
                func_02044814(&data_0208b6e8, b.x, b.y, b.z);
                func_020448e0(&data_0208b6e8, a.mUnk_04, a.mUnk_06, a.mUnk_08);
                mUnk_514.mUnk_60 = data_0208b6e8;
                mUnk_514.func_v3((Vec3 *) &c.x);
            }
        }
        b.x = mUnk_6f4.x;
        b.y = mUnk_6f4.y;
        a.mUnk_04 = mUnk_934;
        a.mUnk_06 = mUnk_936;
        a.mUnk_08 = mUnk_938;
        func_ov000_020a04c0(&b, &a, 1);
        func_02044814(&data_0208b6e8, b.x, b.y, b.z);
        func_020448e0(&data_0208b6e8, a.mUnk_04, a.mUnk_06, a.mUnk_08);
        mUnk_484.mUnk_60 = data_0208b6e8;
        mUnk_484.func_v3((Vec3 *) &c.x);
        b.x = mUnk_6e4.x;
        b.y = mUnk_6e4.y;
        a.mUnk_04 = mUnk_928;
        a.mUnk_06 = mUnk_92a;
        a.mUnk_08 = mUnk_92c;
        func_ov000_020a04c0(&b, &a, 1);
        func_02044814(&data_0208b6e8, b.x, b.y, b.z);
        func_020448e0(&data_0208b6e8, a.mUnk_04, a.mUnk_06, a.mUnk_08);
        mUnk_3f4.mUnk_60 = data_0208b6e8;
        mUnk_3f4.func_v3((Vec3 *) &c.x);
    } else {
        b.y = b.y + (c.y << 3);
        if (mUnk_a2c != 0) {
            for (u8 i = 0; i < mUnk_a2c; i++) {
                func_02044814(&data_0208b6e8, b.x, b.y, b.z);
                func_020448e0(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
                mUnk_514.mUnk_60 = data_0208b6e8;
                mUnk_514.func_v3((Vec3 *) &c.x);
                b.y = b.y + (c.y << 4);
            }
        }
        func_02044814(&data_0208b6e8, b.x, b.y, b.z);
        func_020448e0(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
        mUnk_484.mUnk_60 = data_0208b6e8;
        mUnk_484.func_v3((Vec3 *) &mUnk_ec.x);
        c.x = mUnk_a04;
        c.y = mUnk_a08;
        c.z = mUnk_a0c;
        b.z = b.z - 0x1000;
        b.y = b.y + (mUnk_ec.y << 4);
        func_02044814(&data_0208b6e8, b.x, b.y, b.z);
        func_020448e0(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
        mUnk_3f4.mUnk_60 = data_0208b6e8;
        mUnk_3f4.func_v3((Vec3 *) &c.x);
    }
    return 1;
}
