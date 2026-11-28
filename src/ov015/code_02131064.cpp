#include "ov015/code_02131064.h"

BOOL UnkStruct_0213473c::func_ov015_02131064(s32 a) {
    if (mUnk_6d8 == 0) {
        mUnk_698 = 4;
        mUnk_3f4.func_02018fb8(4, 10, 0, 0x800, 0);
        mUnk_d0 = 0;
        mUnk_6e5 = 0;
        mUnk_6ea = 0;
        mUnk_6e8 = 1;
        if (a == 2) {
            mUnk_6e3 = 1;
        }
        mUnk_6da = 0;
        mUnk_6d8++;
    } else if (mUnk_6d8 != -1) {
        switch (mUnk_6da) {
        case 0:
            mUnk_5c.mUnk_08 -= 0x1000;
            mUnk_6ac.mUnk_06 -= 0x800;
            mUnk_6b8.mUnk_06 += 0x800;
            if (mUnk_6ac.mUnk_06 == -0x3000) {
                mUnk_6da = 10;
                mUnk_69c = 5;
            }
            break;
        case 10:
            mUnk_69c--;
            if (mUnk_69c == 0) {
                func_02012398(0xbd, (Unk02012038 *) &mUnk_5c);
                mUnk_6da = 1;
            }
            break;
        case 1:
            if (mUnk_6e3 != 0) {
                mUnk_9c.mUnk_06 += data_ov015_021344f0[mUnk_2bd];
                if (mUnk_9c.mUnk_06 == data_ov015_021344e8[mUnk_2bd]) {
                    mUnk_2bd ^= 1;
                    mUnk_6e3 = 0;
                }
            }
            mUnk_5c.mUnk_08 += 0x2000;
            mUnk_6ac.mUnk_06 += 0x1000;
            mUnk_6b8.mUnk_06 -= 0x1000;
            if (mUnk_6ac.mUnk_06 == 0) {
                mUnk_6e8 = 0;
                mUnk_6e5 = 0;
                mUnk_d4 = 0x4800;
                mUnk_bc = -0x200;
                mUnk_6da = 2;
                func_02022134(0x11, mUnk_5c);
            }
            break;
        case 2: {
            if (mUnk_6e3 != 0) {
                mUnk_9c.mUnk_06 += data_ov015_021344f0[mUnk_2bd];
                if (mUnk_9c.mUnk_06 == data_ov015_021344e8[mUnk_2bd]) {
                    mUnk_2bd ^= 1;
                    mUnk_6e3 = 0;
                }
            }
            ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
            ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
            BOOL f = 0;
            if (mUnk_d4 < 0) {
                if (mUnk_5c.mUnk_08 <= mUnk_618.mUnk_08) {
                    mUnk_5c.mUnk_08 = mUnk_618.mUnk_08;
                    f = 1;
                }
            }
            if (f) {
                func_02022134(0x11, mUnk_5c);
                if (mUnk_2bd == 0) {
                    mUnk_d0 = 0x1800;
                } else {
                    mUnk_d0 = -0x1800;
                }
                mUnk_d4 = 0x4800;
                mUnk_69c = (u8) (((func_0200e6f4() & 0x1000) >> 12) + 1);
                mUnk_6ea = 0;
                mUnk_6e5 = 0;
                func_02012398(0xbd, (Unk02012038 *) &mUnk_5c);
                mUnk_6da = 3;
            }
            if (mUnk_d4 <= 0 || mUnk_d4 >= 0x3000 || ((((u32) mUnk_3f4.mUnk_90.mUnk_04) << 4) >> 16) != 12) {
                mUnk_3f4.func_02019138();
            }
            break;
        }
        case 3: {
            ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
            ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
            BOOL f = 0;
            if (mUnk_d4 < 0) {
                if (mUnk_5c.mUnk_08 <= mUnk_618.mUnk_08) {
                    mUnk_5c.mUnk_08 = mUnk_618.mUnk_08;
                    f = 1;
                }
            }
            if (f) {
                func_02022134(0x11, mUnk_5c);
                if (mUnk_6e5 != 0 || mUnk_69c == 0) {
                    mUnk_6da = 4;
                    mUnk_6ea = 0;
                } else {
                    mUnk_69c--;
                    mUnk_d4 = 0x4800;
                    func_02012398(0xbd, (Unk02012038 *) &mUnk_5c);
                }
            } else if (mUnk_2bd == 0) {
                if (mUnk_5c.mUnk_04 >= data_ov000_020cadec[0] - 0x10000) {
                    mUnk_d0 = -mUnk_d0;
                    mUnk_6e3 = 1;
                    mUnk_68c = 0x80;
                    mUnk_2bd ^= 1;
                }
            } else {
                if (mUnk_5c.mUnk_04 <= data_ov000_020cad6c[0] + 0x10000) {
                    mUnk_d0 = -mUnk_d0;
                    mUnk_6e3 = 1;
                    mUnk_68c = 0x80;
                    mUnk_2bd ^= 1;
                }
            }
            if (mUnk_d4 <= 0 || mUnk_d4 >= 0x3000 || ((((u32) mUnk_3f4.mUnk_90.mUnk_04) << 4) >> 16) != 12) {
                mUnk_3f4.func_02019138();
            }
            break;
        }
        case 4:
            mUnk_3f4.func_02019138();
            if (mUnk_6e3 == 0 && ((((u32) mUnk_3f4.mUnk_90.mUnk_04) << 4) >> 16) == 25) {
                if (mUnk_2bd != func_ov000_0209acd4(this, &mUnk_5c)) {
                    mUnk_6da = 5;
                } else {
                    func_ov015_02132e98(data_ov015_02134598, 0);
                }
            }
            break;
        case 5:
            mUnk_3f4.func_02019138();
            mUnk_9c.mUnk_06 += data_ov015_021344f0[mUnk_2bd];
            if (data_ov015_021344e8[mUnk_2bd] == mUnk_9c.mUnk_06) {
                mUnk_2bd ^= 1;
                mUnk_69c = 20;
                mUnk_6da = 6;
            }
            break;
        case 6:
            if (mUnk_69c == 0 && ((((u32) mUnk_3f4.mUnk_90.mUnk_04) << 4) >> 16) == 25) {
                func_ov015_02132e98(data_ov015_02134590, 0);
            } else {
                mUnk_3f4.func_02019138();
                if (mUnk_69c != 0) {
                    mUnk_69c--;
                }
            }
            break;
        }
        if (mUnk_6da >= 3 && mUnk_6da <= 4 && mUnk_6e3 != 0) {
            if (mUnk_68c < 0x400) {
                mUnk_68c += 0x80;
            }
            if (mUnk_2bd == 0) {
                mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + mUnk_68c;
                if (mUnk_9c.mUnk_06 >= 0x2800) {
                    mUnk_9c.mUnk_06 = 0x2800;
                    mUnk_6e3 = 0;
                }
            } else {
                mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 - mUnk_68c;
                if (mUnk_9c.mUnk_06 <= -0x2800) {
                    mUnk_9c.mUnk_06 = -0x2800;
                    mUnk_6e3 = 0;
                }
            }
        }
    }
    return 1;
}
