#include "ov018/code_021303c4_ov018.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL UnkStruct_0213250c::func_ov018_021303c4(s32 a) {
    if (mUnk_538 == 0) {
        func_02020608(0)->mUnk_7b7 = 0;
        data_ov000_020ca298 = 0;
        data_ov000_020ca8c0 |= 1;
        func_02011e3c(60);
        mUnk_3e6 = 1;
        func_ov000_020a4658(&mUnk_120);
        mUnk_579 = 0;
        mUnk_53a = 0;
        mUnk_508 = 0;
        mUnk_50c = 0;
        mUnk_590 = 1;
        mUnk_594 = 0;
        mUnk_598 = data_ov018_02132438[(((mUnk_5c.mUnk_08 + 0x8000) & 0xf0000) >> 16) - 4];
        if (mUnk_598 < -20) {
            mUnk_598 = -20;
        }
        if (mUnk_598 > 20) {
            mUnk_598 = 20;
        }
        if ((u32) mUnk_5c.mUnk_08 < (u32) -0x1b0000) {
            mUnk_598 = -30;
        }
        mUnk_538++;
    } else if (mUnk_538 != -1) {
        mUnk_3f4.mUnk_90.func_0201feb8();
        mUnk_49c.func_02018c54();
        switch (mUnk_53a) {
            case 0:
                if (mUnk_3f4.mUnk_90.func_0201fe34() != 0 && mUnk_576 == 0) {
                    mUnk_3f4.func_02019440(1, 0x40000000, 0x800, 0);
                    mUnk_49c.func_02018c74(1, 0x40000000, 0x800, 0);
                    mUnk_540 = 1;
                    mUnk_542 = 6;
                    mUnk_543 = 0;
                    mUnk_544 = 0;
                    G3X_SetFog(1, 0, 2, 0x1800);
                    mUnk_545 = 0x80;
                    u32 b = mUnk_545;
                    for (s32 i = 0; i < 8; i++) {
                        mUnk_548[i] = b << 24 | b << 16 | b << 8 | b;
                    }
                    G3X_SetFogTable(mUnk_548);
                    reg_G3X_FOG_COLOR = 0x1f7fff;
                    mUnk_576 = 1;
                    func_02021f58(0x8000);
                    mUnk_53a = 1;
                }
                break;
            case 1:
                if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                    mUnk_3f4.func_02019440(2, 0, 0x800, 0);
                    mUnk_49c.func_02018c74(2, 0, 0x800, 0);
                    mUnk_c4 = 0;
                    mUnk_d0 = 0;
                    mUnk_d4 = 0;
                    mUnk_bc = -0x300;
                    mUnk_e4 = -0x4000;
                    mUnk_53a = 2;
                }
                break;
            case 2:
            case 3:
            case 4:
                ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
                ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
                if ((u16) mUnk_9c.mUnk_08 < 0x8000) {
                    mUnk_9c.mUnk_08 += 0x450;
                    if ((u16) mUnk_9c.mUnk_08 >= 0x8000) {
                        mUnk_9c.mUnk_08 = -0x8000;
                    }
                }
                if (mUnk_5c.mUnk_08 < data_ov000_020cae0c[data_02085a7c] && mUnk_53a == 2) {
                    UnkStruct_02039208 v;
                    v.mUnk_04 = mUnk_5c.mUnk_04;
                    v.mUnk_08 = mUnk_5c.mUnk_08;
                    v.mUnk_0c = mUnk_5c.mUnk_0c;
                    func_ov000_020a0b64(0x5d, 0, &v, 0, 0, 0);
                    mUnk_53a = 3;
                    mUnk_590 = 0;
                    func_02022134(0, v);
                    func_02022134(1, v);
                    func_02022134(2, v);
                    func_02022134(3, v);
                    func_02022134(4, v);
                    func_02022134(5, v);
                    func_02021f30();
                    ((UnkStruct_020986e0 *) this)->func_ov000_02099884(1);
                }
                if (mUnk_5c.mUnk_08 - 0x10000 < data_ov000_020cae0c[data_02085a7c] && mUnk_579 == 0) {
                    mUnk_579 = 1;
                    UnkStruct_02039208 x(mUnk_5c.mUnk_04, data_ov000_020cae0c[data_02085a7c], mUnk_5c.mUnk_0c);
                    s32 h = 0x1800;
                    func_02022b64(0x10e, &x);
                    func_02022b64(0x10f, &x);
                    func_02022b64(0x113, &x);
                    x.mUnk_08 = x.mUnk_08 - 0x8000;
                    func_ov000_020a0b64(0x12e, 0, &x, 0, &h, 0);
                    func_02012398(0x173, (Unk02012038 *) &mUnk_5c);
                    func_ov054_021646e0(mUnk_5c.mUnk_04, 3);
                    UnkStruct_02039208 y;
                    y.mUnk_04 = mUnk_5c.mUnk_04;
                    y.mUnk_08 = mUnk_5c.mUnk_08;
                    y.mUnk_0c = mUnk_5c.mUnk_0c;
                    func_ov000_020a0b64(0x5d, 0, &y, 0, 0, 0);
                    mUnk_53a = 3;
                    mUnk_590 = 0;
                    func_02022134(0, y);
                    func_02022134(1, y);
                    func_02022134(2, y);
                    func_02022134(3, y);
                    func_02022134(4, y);
                    func_02022134(5, y);
                    func_02021f30();
                    ((UnkStruct_020986e0 *) this)->func_ov000_02099884(1);
                }
                if (mUnk_5c.mUnk_08 + 0x10000 < data_ov000_020cae0c[data_02085a7c] && mUnk_579 == 1) {
                    mUnk_579 = 2;
                    mUnk_d4 = mUnk_d4 >> 10;
                    mUnk_e4 = mUnk_e4 >> 2;
                    mUnk_bc = -0x300;
                }
                if (mUnk_5c.mUnk_08 + 0x60000 < data_ov000_020cae0c[data_02085a7c]) {
                    ((UnkStruct_020986e0 *) this)->func_ov000_02099884(1);
                }
                break;
        }
        if (mUnk_590 != 0) {
            mUnk_594++;
            if (mUnk_594 >= mUnk_598 + 0x4e) {
                if (mUnk_540 == 1) {
                    mUnk_545 += 12;
                    mUnk_542--;
                    if (mUnk_542 == 0) {
                        mUnk_542 = 4;
                        mUnk_540 = 2;
                    }
                } else if (mUnk_540 == 2) {
                    mUnk_545 -= 12;
                    mUnk_542--;
                    if (mUnk_542 == 0) {
                        mUnk_542 = 6;
                        mUnk_540 = 1;
                        mUnk_544++;
                        if (mUnk_544 == 2) {
                            mUnk_540 = 3;
                        }
                    }
                } else if (mUnk_540 == 3) {
                    if (mUnk_545 < 0xff) {
                        if (mUnk_545 >= 0xf8) {
                            mUnk_545 = 0xff;
                        } else {
                            mUnk_545 += 8;
                        }
                    } else {
                        mUnk_540 = 4;
                    }
                }
                u32 c = mUnk_545;
                for (s32 i = 0; i < 8; i++) {
                    mUnk_548[i] = c << 24 | c << 16 | c << 8 | c;
                }
                G3X_SetFogTable(mUnk_548);
                if (mUnk_508 == 0) {
                    func_02012398(0x1b3, (Unk02012038 *) &mUnk_5c);
                }
                mUnk_508 = func_02022824(mUnk_508, 6, mUnk_5c, 0, 0, 0, (s32 *) func_02021cfc());
                mUnk_50c = func_02022824(mUnk_50c, 7, mUnk_5c, 0, 0, 0, (s32 *) func_02021cfc());
            }
        }
    }
    return 1;
}
