#include "ov040/code_02143634.h"
#include "ov010/code_020d775c.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

BOOL UnkStruct_02146884::func_ov040_02144170() {
    s32 s = mUnk_560;
    if (s == 0) {
        mUnk_3f4.func_02019440(2, 0, 0x1000, 0);
        mUnk_562 = 0;
        mUnk_560 = mUnk_560 + 1;
    } else if (s != -1) {
        switch (mUnk_562) {
            case 0:
                if (mUnk_568 != 0) {
                    mUnk_3f4.func_02019440(3, 0x40000000, 0x1000, 0);
                    func_02012398(0x19a, (Unk02012038 *) &mUnk_5c);
                    mUnk_568 = 0;
                    mUnk_562 = 40;
                }
                break;
            case 40:
                if (mUnk_568 != 0) {
                    func_02012398(0x199, (Unk02012038 *) &mUnk_5c);
                    mUnk_3f4.func_02019440(1, 0x40000000, 0x1000, 0);
                    mUnk_9c.mUnk_06 = -0x4000;
                    mUnk_568 = 0;
                    mUnk_562 = 1;
                }
                break;
            case 1:
                if (mUnk_568 != 0) {
                    mUnk_3f4.func_02019440(0, 0, 0x1000, 0);
                    mUnk_568 = 0;
                    mUnk_562 = 42;
                }
                break;
            case 42:
                mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 - 0x80;
                if (mUnk_9c.mUnk_06 == -0x4980) {
                    mUnk_562 = 44;
                }
                break;
            case 44:
                if (mUnk_568 != 0) {
                    mUnk_3f4.func_02019440(6, 0, 0x1000, 0);
                    mUnk_9c.mUnk_06 = 0x2000;
                    mUnk_568 = 0;
                    mUnk_562 = 2;
                } else {
                    UnkStruct_02039208 *q = &func_02020608(0)->mUnk_5c;
                    UnkStruct_02039208 a;
                    a.mUnk_04 = q->mUnk_04;
                    a.mUnk_08 = q->mUnk_08;
                    a.mUnk_0c = q->mUnk_0c;
                    s32 v = func_02043b6c(a.mUnk_04 - mUnk_5c.mUnk_04, -(a.mUnk_08 - mUnk_5c.mUnk_08));
                    if (v >= 0) {
                        v = 0;
                    }
                    if (v <= -0x4000) {
                        v = -0x4000;
                    }
                    mUnk_9c.mUnk_06 = v - 0x2000;
                }
                break;
            case 2:
                if (mUnk_568 != 0) {
                    mUnk_3f4.func_02019440(6, 0x40000000, 0x1000, 0);
                    func_02011e7c(0x6f, 0);
                    data_ov000_020ca8c0 |= 0x1000000;
                    mUnk_562 = 3;
                } else if (mUnk_9c.mUnk_06 != 0) {
                    mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 - 0x40;
                }
                break;
            case 3:
                if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                    mUnk_3f4.func_02019440(7, 0, 0x1000, 0);
                    UnkStruct_02039208 *q = &func_02020608(0)->mUnk_5c;
                    UnkStruct_02039208 a;
                    a.mUnk_04 = q->mUnk_04;
                    a.mUnk_08 = q->mUnk_08;
                    a.mUnk_0c = q->mUnk_0c;
                    data_ov000_020cad14 = a.mUnk_04;
                    a.mUnk_08 = a.mUnk_08 + 0x28000;
                    data_ov000_020cacf8 = -a.mUnk_08;
                    data_ov000_020cac80 = 2;
                    func_ov010_020facfc(0x800, 0xa0, 0, 0);
                    mUnk_d4 = -0xc00;
                    mUnk_568 = 0;
                    mUnk_548 = 0;
                    mUnk_54c = 0;
                    mUnk_550 = 0;
                    mUnk_562 = 4;
                }
                break;
            case 4:
                mUnk_548 = func_02022824(mUnk_548, 32, mUnk_5c, 0, 0, 0, 0);
                mUnk_54c = func_02022824(mUnk_54c, 33, mUnk_5c, 0, 0, 0, 0);
                func_ov000_0209c85c();
                if (mUnk_1d0.func_ov000_020a917c() != 0) {
                    mUnk_3f4.func_02019440(8, 0x40000000, 0x1000, 0);
                    mUnk_d4 = 0;
                    mUnk_562 = 5;
                }
                break;
            case 5:
                if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                    mUnk_3f4.func_02019440(9, 0, 0x1000, 0);
                    mUnk_564 = 10;
                    mUnk_562 = 6;
                }
                break;
            case 6:
                mUnk_564 = mUnk_564 - 1;
                if (mUnk_564 == 0) {
                    data_ov000_020ca8c0 &= ~0x1000000;
                    mUnk_564 = 50;
                    mUnk_562 = 10;
                }
                break;
            case 10:
                if (mUnk_564 == 0) {
                    mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + 0x200;
                    mUnk_5c.mUnk_04 = mUnk_5c.mUnk_04 + 0x200;
                    if (mUnk_9c.mUnk_06 == 0x4000) {
                        mUnk_564 = 24;
                        mUnk_562 = 11;
                    }
                } else {
                    mUnk_564 = mUnk_564 - 1;
                }
                break;
            case 11:
                mUnk_564 = mUnk_564 - 1;
                if (mUnk_564 == 0) {
                    func_02012398(0x1ad, (Unk02012038 *) &mUnk_5c);
                    mUnk_564 = 70;
                    mUnk_562 = 20;
                }
                break;
            case 20:
                mUnk_564 = mUnk_564 - 1;
                if (mUnk_564 == 0) {
                    data_02088f48.mUnk_5c0[0] = 0;
                    data_02088f48.mUnk_5a8 = 0;
                    data_02085c28 = 100;
                    data_02088f48.func_02007b90();
                    mUnk_564 = 75;
                    mUnk_566 = 5;
                    mUnk_562 = 21;
                    func_02012398(0x19b, (Unk02012038 *) &mUnk_5c);
                } else if (mUnk_564 == 30) {
                    data_ov000_020ca8c0 |= 0x8000000;
                }
                break;
            case 21:
                mUnk_564 = mUnk_564 - 1;
                if (mUnk_564 == 0) {
                    data_02088f48.mUnk_5c5 = 1;
                    if (func_02020608(0)->mUnk_7ac == 0) {
                        mUnk_3f4.func_02019440(11, 0x40000000, 0x1000, 0);
                    } else {
                        mUnk_3f4.func_02019440(10, 0x40000000, 0x1000, 0);
                    }
                    mUnk_566 = 0;
                    mUnk_562 = 22;
                }
                break;
            case 22:
                mUnk_566 = mUnk_566 + 1;
                if (mUnk_566 == 91) {
                    func_02012398(0x1ab, (Unk02012038 *) &mUnk_5c);
                    mUnk_564 = 0;
                    mUnk_562 = 25;
                } else if (mUnk_566 == 71) {
                    data_ov000_020ca8c0 |= 0x2000000;
                    func_02012398(0x1a5, (Unk02012038 *) &mUnk_5c);
                }
                break;
            case 25:
                mUnk_564 = mUnk_564 + 1;
                if (mUnk_564 == 41) {
                    data_02088f48.mUnk_5c5 = 0;
                    mUnk_564 = 88;
                    func_02012398(0x19c, (Unk02012038 *) &mUnk_5c);
                    mUnk_562 = 26;
                }
                break;
            case 26:
                mUnk_564 = mUnk_564 - 1;
                if (mUnk_564 == 0) {
                    data_ov000_020ca8c0 |= 0x10;
                    mUnk_562 = 27;
                }
                break;
            case 27:
                break;
        }
        if (mUnk_562 != 2) {
            mUnk_3f4.mUnk_90.func_0201feb8();
        }
    }
    return 1;
}
