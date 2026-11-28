#include "ov008/code_020ce674.h"

void UnkStruct_020e67ec::func_ov008_020ce674() {
    if (data_ov008_020ee37c != 0) {
        data_ov008_020ee37c = 0;
        mUnk_87c = 0;
        data_ov008_020ee374 = 0;
        mUnk_87f = 0;
        mUnk_880 = 0;
        func_ov008_020d0534(this);
    }
    switch (mUnk_880) {
        case 0:
            data_ov008_020ee3e0 = data_ov008_020ee3e0 + 0x200;
            if (data_ov008_020ee3e0 >= 0x1000) {
                data_ov008_020ee3e0 = 0x1000;
                mUnk_880 = 1;
            }
            break;
        case 1:
            if (data_ov008_020ee374 == 0) {
                if (func_ov008_020d04fc(this) != 0) {
                    if (func_0201ec88(data_ov008_020ee424[data_02088bdc.mUnk_28].mUnk_04) != 0) {
                        if (data_02085a10 != 0) {
                            data_ov008_020ee398 = 4;
                            func_ov008_020cdc30(0xf, 0, data_ov008_020ee3f4);
                            data_ov008_020ee374 = 4;
                        }
                    }
                }
            }
            break;
        case 2:
            func_02012398(0xeb, 0);
            mUnk_880 = 3;
        case 3:
            data_ov008_020ee3e0 = data_ov008_020ee3e0 - 0x200;
            if (data_ov008_020ee3e0 > 0) {
                break;
            }
            data_ov008_020ee3e0 = 0;
            data_ov008_020ee384 = 0;
            data_ov008_020ee3f0 = 1;
            data_ov008_020ee398 = 0;
            mUnk_87c = 0;
            data_ov008_020ee374 = 0;
            data_ov008_020ee3d0 = 1;
            func_0204e47c(0);
            break;
    }
    if (data_ov008_020ee3e0 != 0x1000) {
        return;
    }
    u8 a = data_ov008_020ee374;
    switch (a) {
        case 0: {
            u16 b = data_02087648[0];
            if ((b & 0x80) != 0) {
                if (mUnk_87c < mUnk_87d) {
                    func_02012398(0xe5, 0);
                    mUnk_87c = mUnk_87c + 1;
                }
            } else if ((b & 0x40) != 0 && mUnk_87c != 0) {
                func_02012398(0xe5, 0);
                mUnk_87c = mUnk_87c - 1;
            }
            u16 c = data_02087652[data_02087634].mUnk_00;
            if ((c & 8) != 0) {
                mUnk_864 = 1;
            } else if ((c & 1) != 0) {
                if (mUnk_87c == func_ov008_020cdcac(0)) {
                    mUnk_864 = 1;
                } else {
                    func_02012398(0xe9, 0);
                    if (mUnk_87c == func_ov008_020cdcac(1)) {
                        data_ov008_020ee374 = 1;
                        data_ov008_020ee3a4 = 1;
                        mUnk_87f = 0;
                        mUnk_874 = 1;
                    } else if (mUnk_87c == func_ov008_020cdcac(2)) {
                        data_ov008_020ee374 = 2;
                        data_ov008_020ee3a4 = 1;
                        func_ov000_020c1f14();
                    } else if (mUnk_87c == func_ov008_020cdcac(3)) {
                        data_ov008_020ee374 = 3;
                        data_ov008_020ee3a4 = 1;
                    }
                }
            } else if ((c & 2) != 0) {
                mUnk_864 = 1;
            }
            break;
        }
        case 1:
            switch (mUnk_87f) {
                case 0: {
                    u16 b = data_02087648[0];
                    if (((b & 0x10) != 0 && data_ov008_020ee3a4 == 0) ||
                        ((b & 0x20) != 0 && data_ov008_020ee3a4 == 1)) {
                        func_02012398(0xe5, 0);
                        data_ov008_020ee3a4 = data_ov008_020ee3a4 ^ 1;
                    }
                    u16 c = data_02087652[data_02087634].mUnk_00;
                    if ((c & 1) != 0) {
                        func_02012398(0xe9, 0);
                        if (data_ov008_020ee3a4 != 0) {
                            data_ov008_020ee374 = 0;
                        } else {
                            data_ov008_020ee398 = 3;
                            func_ov008_020cdc30(0xb, 0, data_ov008_020ee3f4);
                            data_02088f30 = 0;
                            mUnk_87f = 1;
                            mUnk_868 = 0x78;
                            data_02085974 |= 0x10;
                        }
                    } else if ((c & 2) != 0) {
                        func_02012398(0xea, 0);
                        data_ov008_020ee374 = 0;
                    }
                    break;
                }
                case 1:
                    mUnk_868 = mUnk_868 - 1;
                    if (mUnk_868 == 0) {
                        if (func_02012d98(data_02088bdc.mUnk_34c, &data_02088bdc) != 0) {
                            data_ov008_020ee398 = 4;
                            func_ov008_020cdc30(0xc, 0, data_ov008_020ee3f4);
                            data_02088f30 = 1;
                            mUnk_87f = 2;
                        } else {
                            func_020131d8(0xf);
                        }
                        data_02085974 &= ~0x10;
                    }
                    break;
                case 2:
                    if ((data_02087652[data_02087634].mUnk_00 & 1) != 0) {
                        func_02012398(0xe9, 0);
                        mUnk_880 = 3;
                    }
                    break;
            }
            break;
        case 3: {
            u16 b = data_02087648[0];
            if (((b & 0x10) != 0 && data_ov008_020ee3a4 == 0) || ((b & 0x20) != 0 && data_ov008_020ee3a4 == 1)) {
                func_02012398(0xe5, 0);
                data_ov008_020ee3a4 = data_ov008_020ee3a4 ^ 1;
            }
            u16 c = data_02087652[data_02087634].mUnk_00;
            if ((c & 1) != 0) {
                func_02012398(0xe9, 0);
                if (data_ov008_020ee3a4 == 0) {
                    func_ov008_020cdb44(4, 0);
                    return;
                }
                data_ov008_020ee374 = 0;
            } else if ((c & 2) != 0) {
                func_02012398(0xea, 0);
                data_ov008_020ee374 = 0;
            }
            break;
        }
        case 2:
            func_ov008_020d08dc(this);
            if (data_ov000_020cc2c0 == 0) {
                data_ov008_020ee374 = 0;
            }
            break;
        case 4:
            if ((data_02087652[data_02087634].mUnk_00 & 1) != 0) {
                func_02012398(0xe9, 0);
                data_ov008_020ee374 = 0;
                data_ov008_020ee398 = 1;
            }
            break;
    }
    if (a != data_ov008_020ee374) {
        func_ov008_020cdbd0();
    }
    if (mUnk_864 != 0) {
        mUnk_864 = 0;
        mUnk_880 = 2;
    }
}
