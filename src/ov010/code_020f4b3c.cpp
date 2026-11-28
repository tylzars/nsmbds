#include "ov010/code_020f4b3c.h"
#include "ov010/code_020f51f0.h"

BOOL UnkStruct_021270c8::func_v0() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    mUnk_2c6 = 0x10;
    Unk020f4b3cA v1 = *(Unk020f4b3cA *) &mUnk_08;
    mUnk_698 = 0;
    mUnk_680 = v1.mUnk_00;
    mUnk_684 = v1.mUnk_08;
    mUnk_688 = v1.mUnk_16;
    mUnk_68c = v1.mUnk_10;
    mUnk_690 = v1.mUnk_1c;
    mUnk_694 = v1.mUnk_1f;
    mUnk_64c.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_64c.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_64c.mUnk_0c = mUnk_5c.mUnk_0c;
    s32 v2;
    if ((mUnk_680 & 1) == 0) {
        v2 = (mUnk_680 >> 1) << 16;
    } else {
        v2 = ((mUnk_680 >> 1) << 16) + 0x8000;
    }
    switch (mUnk_68c) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
            mUnk_5c.mUnk_04 += 0x10000;
            mUnk_5c.mUnk_08 -= v2;
            mUnk_5e0.func_ov000_020ab81c(this, -0x10000, v2, 0x10000, -v2, (void *) func_ov010_020f5838,
                                         (Unk020abcfcFn) func_ov010_020f5834, (Unk020abcfcFn) func_ov010_020f5830, 0, 0,
                                         0);
            v2 = (v2 >> 12) << 1;
            mUnk_36c.mUnk_04 = v2;
            mUnk_36c.mUnk_08 = v2;
            mUnk_378.mUnk_04 = v2;
            mUnk_378.mUnk_08 = v2;
            break;
        case 25:
        case 26:
        case 27:
        case 28:
        case 29:
        case 30:
        case 31:
        case 32:
        case 33:
        case 34:
        case 35:
        case 36:
        case 37:
        case 38:
        case 39:
        case 40:
        case 41:
            mUnk_5c.mUnk_04 += 0x8000;
            mUnk_5c.mUnk_08 -= v2;
            mUnk_5e0.func_ov000_020ab81c(this, -0x8000, v2, 0x8000, -v2, (void *) func_ov010_020f5838,
                                         (Unk020abcfcFn) func_ov010_020f5834, (Unk020abcfcFn) func_ov010_020f5830, 0, 0,
                                         0);
            mUnk_698 = 0x100;
            v2 = (v2 >> 12) << 1;
            mUnk_36c.mUnk_04 = v2;
            mUnk_36c.mUnk_08 = v2;
            mUnk_378.mUnk_04 = v2;
            mUnk_378.mUnk_08 = v2;
            break;
        case 17:
        case 18:
        case 19:
        case 20:
        case 21:
        case 22:
        case 23:
        case 24:
            mUnk_5c.mUnk_04 += v2;
            mUnk_5c.mUnk_08 -= 0x10000;
            mUnk_5e0.func_ov000_020ab81c(this, -v2, 0x10000, v2, -0x10000, (void *) func_ov010_020f5838,
                                         (Unk020abcfcFn) func_ov010_020f5834, (Unk020abcfcFn) func_ov010_020f5830, 0, 0,
                                         0);
            v2 = (v2 >> 12) << 1;
            mUnk_36c.mUnk_04 = v2;
            mUnk_36c.mUnk_08 = v2;
            mUnk_378.mUnk_04 = v2;
            mUnk_378.mUnk_08 = v2;
            break;
        case 42:
        case 43:
        case 44:
        case 45:
        case 46:
        case 47:
        case 48:
        case 49:
            mUnk_5c.mUnk_04 += v2;
            mUnk_5c.mUnk_08 -= 0x8000;
            mUnk_5e0.func_ov000_020ab81c(this, -v2, 0x8000, v2, -0x8000, (void *) func_ov010_020f5838,
                                         (Unk020abcfcFn) func_ov010_020f5834, (Unk020abcfcFn) func_ov010_020f5830, 0, 0,
                                         0);
            mUnk_698 = 0x100;
            v2 = (v2 >> 12) << 1;
            mUnk_36c.mUnk_04 = v2;
            mUnk_36c.mUnk_08 = v2;
            mUnk_378.mUnk_04 = v2;
            mUnk_378.mUnk_08 = v2;
            break;
    }
    mUnk_65c.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_65c.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_65c.mUnk_0c = mUnk_5c.mUnk_0c;
    mUnk_9c.mUnk_08 = 0;
    u16 v3 = mUnk_68c;
    s32 v4;
    if (v3 > 16) {
        if (v3 <= 24) {
            v4 = 1;
        } else if (v3 <= 41) {
            v4 = 2;
        } else {
            v4 = 3;
        }
    } else {
        v4 = 0;
    }
    if (v3 >= 25) {
        v3 -= 25;
    }
    mUnk_3f4.func_ov010_020f6528(mUnk_680 << 16, mUnk_688, v4, data_ov010_02127058[v3], data_ov010_0212708c[v3], 0);
    if (mUnk_68c == 21 || mUnk_68c == 46) {
        mUnk_3f4.mUnk_1eb = 1;
    }
    mUnk_66c = 0;
    switch (mUnk_68c) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 25:
        case 26:
        case 27:
        case 28:
            func_ov010_020f5738(data_ov010_02127044, 0);
            break;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 17:
        case 18:
        case 19:
        case 20:
        case 29:
        case 30:
        case 31:
        case 32:
        case 33:
        case 34:
        case 35:
        case 36:
        case 37:
        case 42:
        case 43:
        case 44:
        case 45:
            mUnk_5e0.func_ov000_020ab3b4();
            func_ov010_020f5738(data_ov010_0212702c, 0);
            break;
        case 21:
        case 22:
        case 23:
        case 24:
        case 46:
        case 47:
        case 48:
        case 49:
            mUnk_5e0.mUnk_60 = 0x1000000;
            mUnk_5e0.func_ov000_020ab3b4();
            mUnk_5e0.mUnk_6b = 4;
            func_ov010_020f5738(data_ov010_02127034, 0);
            break;
        case 13:
        case 14:
        case 15:
        case 16:
        case 38:
        case 39:
        case 40:
        case 41:
            mUnk_5e0.mUnk_60 = 0x1000000;
            mUnk_5e0.func_ov000_020ab3b4();
            func_ov010_020f5738(data_ov010_0212703c, 0);
            break;
    }
    return 1;
}
