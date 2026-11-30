#include "ov001/code_020cc580_ov001.h"

static inline BOOL func_ov001_020cc580_inline(u8 i) {
    return data_0208b4c8[i].mUnk_00 != 0 && data_0208b4c8[i].mUnk_01 != 0;
}

s32 UnkStruct_020cd0f0::func_ov001_020cc580() {
    u32 b;
    s32 a;
    a = data_0203996c;
    b = data_02087652[data_02087634].mUnk_00;
    func_02043398(&mUnk_78);
    if (data_ov001_020cebc0 == 0) {
        data_ov001_020cebc0 = func_02004c30();
        if (data_ov001_020cebc0 == 0) {
            return 1;
        }
        func_02018ac0();
    }
    if (data_02088f48.func_02007cb0() != 0) {
        if (mUnk_7c != 0) {
            mUnk_7c -= a;
            if (mUnk_7c == 0) {
                func_ov001_020cc4b4();
            }
        }
        if (mUnk_7d != 0) {
            mUnk_7d -= a;
            return 1;
        }
        switch (mUnk_7a) {
            case 0:
            case 7:
                if (mUnk_78 == 0) {
                    func_ov001_020cc328();
                    if (mUnk_64[1] != 0) {
                        func_020131d8(6);
                    } else if (mUnk_64[3] != 0) {
                        func_020131d8(8);
                    } else if (mUnk_64[2] != 0) {
                        if (mUnk_64[2] & 0x1000) {
                            func_020131d8(mUnk_64[2] | 7);
                        } else {
                            func_020131d8(mUnk_64[2] | 5);
                        }
                    } else {
                        data_02085ad4[0] = data_02088bdc.mUnk_348;
                        func_02006444(data_02088bdc.mUnk_344);
                        if (data_02087650[data_02087634].mUnk_00 == 0xf03) {
                            func_020131d8(11);
                        } else {
                            func_020131fc(4, 0);
                        }
                    }
                    data_02088f48.mUnk_5c4 = 0;
                    data_02088f48.mUnk_5a4 = -16;
                }
                break;
            case 1:
            case 3: {
                s32 c = func_ov001_020cc580_inline(data_0208b4c4);
                if (c == 0 && (b & 0x39) == 0) {
                    break;
                }
                if ((func_ov001_020cc580_inline(data_0208b4c4) &&
                     (u8) (data_0208b4c8[data_0208b4c4].mUnk_02 - 0x28) < 0x50 &&
                     (u8) (data_0208b4c8[data_0208b4c4].mUnk_03 - 0x98) < 0x20) ||
                    (b & 0x20) != 0) {
                    if (mUnk_7b == 0) {
                        mUnk_7c = 16;
                    }
                    mUnk_7b = 0;
                    func_ov001_020cc4b4();
                    func_02012398(0xe5, 0);
                    if ((u8) (data_0208b4c8[data_0208b4c4].mUnk_02 - 0x28) < 0x50 &&
                        (u8) (data_0208b4c8[data_0208b4c4].mUnk_03 - 0x98) < 0x20) {
                        mUnk_7d = 32;
                        if (mUnk_7a == 1) {
                            mUnk_7a = 2;
                        } else {
                            mUnk_7a = 4;
                        }
                    }
                } else if ((func_ov001_020cc580_inline(data_0208b4c4) &&
                            (u8) (data_0208b4c8[data_0208b4c4].mUnk_02 - 0x88) < 0x50 &&
                            (u8) (data_0208b4c8[data_0208b4c4].mUnk_03 - 0x98) < 0x20) ||
                           (b & 0x10) != 0) {
                    if (mUnk_7b == 1) {
                        mUnk_7c = 16;
                    }
                    mUnk_7b = 1;
                    func_ov001_020cc4b4();
                    func_02012398(0xe5, 0);
                    if ((u8) (data_0208b4c8[data_0208b4c4].mUnk_02 - 0x88) < 0x50 &&
                        (u8) (data_0208b4c8[data_0208b4c4].mUnk_03 - 0x98) < 0x20) {
                        mUnk_7d = 32;
                        mUnk_7a = 6;
                    }
                } else if ((b & 9) != 0) {
                    mUnk_7c = 16;
                    mUnk_7d = 32;
                    func_ov001_020cc4b4();
                    func_02012398(0xe5, 0);
                    if (mUnk_7b == 0) {
                        if (mUnk_7a == 1) {
                            mUnk_7a = 2;
                        } else {
                            mUnk_7a = 4;
                        }
                    } else {
                        mUnk_7a = 6;
                    }
                }
                break;
            }
            case 2:
                mUnk_7b = 1;
                func_ov001_020cc4b4();
                mUnk_7a = 3;
                break;
            case 4: {
                u16 d = reg_G2S_DB_BG1CNT;
                reg_G2S_DB_BG1CNT = (d & 0x43) | 0x218;
                mUnk_7e = 120;
                mUnk_7a = 5;
                break;
            }
            case 5:
                if (mUnk_7e != 0) {
                    mUnk_7e -= a;
                    if (mUnk_7e != 60 && mUnk_7e == 0) {
                        u32 e = (reg_GXS_DB_DISPCNT & 0x1f00) >> 8;
                        e &= ~3;
                        e |= 4;
                        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | (e << 8);
                        mUnk_78 = 60;
                        mUnk_7a = 7;
                    }
                }
                break;
            case 6: {
                u32 e = (reg_GXS_DB_DISPCNT & 0x1f00) >> 8;
                e &= ~3;
                e |= 4;
                reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | (e << 8);
                mUnk_78 = 60;
                mUnk_7a = 0;
                break;
            }
            case 8:
                mUnk_78 -= a;
                if (mUnk_78 == 0) {
                    if (func_020130b4() == 0) {
                        mUnk_7a = 9;
                    } else {
                        data_02088f48.mUnk_5c4 = 0;
                        data_02088f48.mUnk_5a4 = -16;
                        func_020131fc(4, 0);
                    }
                }
                break;
            case 9:
                break;
        }
    }
    return 1;
}
