#include "ov026/code_0213d2b4_ov026.h"
#include "ov000/code_020986e0.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL UnkStruct_0213d88c::func_ov026_0213d2b4() {
    if (mUnk_4f3 == 0) {
        if (func_ov026_0213c1d4_inline(&mUnk_4c4, data_ov026_0213d850)) {
            mUnk_3f4.func_02019440(0, 0, 0x800, 0);
        } else {
            mUnk_3f4.func_02019440(1, 0, 0x800, 0);
        }
        mUnk_2bd = mUnk_2bd ^ 1;
        mUnk_cc.x = 0;
        mUnk_4f3 = mUnk_4f3 + 1;
    } else if (mUnk_4f3 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_cc.y = 0;
        }
        s32 v2 = data_ov000_020c4ed0[mUnk_2bd];
        if (mUnk_4f0 != 0) {
            mUnk_4e0 = func_02022890(mUnk_4e0, 0xb0, mUnk_4cc, 0, 0, 0, 0);
            mUnk_4e4 = func_02022890(mUnk_4e4, 0xb1, mUnk_4cc, 0, 0, 0, 0);
            if (mUnk_4ec < 0x30) {
                func_ov026_0213d684(data_ov026_0213d848);
                return TRUE;
            }
            v2 = v2 << 2;
            func_02012314(0x3e, &mUnk_5c);
        }
        mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + v2;
        if (mUnk_9c.mUnk_06 == data_ov000_020c4ec8[mUnk_2bd]) {
            if (mUnk_4f0 != 0) {
                func_ov026_0213d684(data_ov026_0213d840);
            } else {
                func_ov026_0213d684(data_ov026_0213d838);
            }
            return TRUE;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0213d88c::func_ov026_0213d500() {
    if (mUnk_4f3 == 0) {
        mUnk_3f4.func_02019440(0, 0, 0x1200, 0);
        mUnk_cc.x = data_ov026_0213d784[mUnk_2bd];
        mUnk_4f1 = 0;
        mUnk_4f3 = mUnk_4f3 + 1;
    } else if (mUnk_4f3 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_4f1 = 1;
            mUnk_cc.y = 0;
        } else if (mUnk_4f1 != 0) {
            mUnk_4f1 = 0;
            mUnk_5c.x = mUnk_6c.x;
            mUnk_5c.y = mUnk_6c.y;
            mUnk_5c.z = mUnk_6c.z;
            mUnk_1d0.func_ov000_020a917c();
            func_ov026_0213d684(data_ov026_0213d860);
            return TRUE;
        }
        if (func_01ffe778((Unk01ffe778 *) &mUnk_1d0, 0, 0) != 0) {
            func_ov026_0213d684(data_ov026_0213d858);
            return TRUE;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

void UnkStruct_0213d88c::func_ov026_0213d648() {
    (this->*mUnk_4bc)();
}

void UnkStruct_0213d88c::func_ov026_0213d684(Unk0213d88cFn a) {
    if (mUnk_4bc != 0) {
        mUnk_4f3 = -1;
        (this->*mUnk_4bc)();
    }
    mUnk_4c4 = mUnk_4bc;
    mUnk_4bc = a;
    mUnk_4f3 = 0;
    (this->*mUnk_4bc)();
}

UnkStruct_0213d88c *func_ov026_0213d72c(void) {
    return new UnkStruct_0213d88c;
}
