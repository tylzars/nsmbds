#include "ov015/code_021316b4.h"

inline UnkStruct_02039208::UnkStruct_02039208() {
}

BOOL UnkStruct_0213473c::func_ov015_021316b4() {
    if (mUnk_6d8 == 0) {
        mUnk_698 = 11;
        mUnk_3f4.func_02018fb8(11, 10, 0x40000000, 0x800, 0);
        mUnk_6ea = 0;
        mUnk_6d8++;
    } else if (mUnk_6d8 != -1) {
        mUnk_3f4.func_02019138();
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            if (mUnk_2bd != func_ov000_0209acd4(this, &mUnk_5c)) {
                if (mUnk_6de >= 0x3c) {
                    func_ov015_02132e98(data_ov015_021345c8, 2);
                } else {
                    func_ov015_02132e98(data_ov015_021345b0, 2);
                }
            } else if (mUnk_6de >= 0x3c) {
                func_ov015_02132e98(data_ov015_021346f0, 0);
            } else {
                func_ov015_02132e98(data_ov015_02134700, 1);
            }
        }
    }
    return 1;
}

BOOL UnkStruct_0213473c::func_ov015_021317f0() {
    if (mUnk_6d8 == 0) {
        mUnk_698 = 2;
        mUnk_3f4.func_02018fb8(2, 0, 0x40000000, 0x800, 0);
        mUnk_6ea = 0;
        mUnk_6d8++;
    } else if (mUnk_6d8 != -1) {
        mUnk_3f4.func_02019138();
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            if (mUnk_6de < 0x5a) {
                func_ov015_02132e98(data_ov015_021345e0, 0);
            } else {
                func_ov015_02132e98(data_ov015_021345d8, 0);
            }
        } else if (mUnk_6de >= 0x5a) {
            func_ov015_02132e98(data_ov015_021345d0, 0);
        }
    }
    return 1;
}

BOOL UnkStruct_0213473c::func_ov015_021318f4() {
    if (mUnk_6d8 == 0) {
        mUnk_c4 = 0;
        mUnk_d0 = 0;
        mUnk_6da = 0;
        mUnk_6d8++;
    } else if (mUnk_6d8 != -1) {
        BOOL v = 1;
        if (mUnk_6de < 0x5a) {
            if (func_ov015_02132f80() == -1) {
                return v;
            }
            if (mUnk_6ee == 1) {
                v = 0;
            }
        } else {
            v = 0;
        }
        mUnk_3f4.func_02019138();
        switch (mUnk_6da) {
        case 0:
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                if (mUnk_6de < 0x5a) {
                    if (mUnk_6ee == 0) {
                        mUnk_698 = 12;
                        mUnk_3f4.func_02018fb8(12, 10, 0, 0x800, 0);
                        mUnk_69c = (3 - mUnk_6de / 30) * 180;
                        mUnk_6da = 1;
                    } else {
                        func_ov015_02132e98(data_ov015_02134608, 0);
                    }
                } else {
                    func_ov015_02132e98(data_ov015_02134600, 0);
                }
            }
            break;
        case 1:
            if (mUnk_6ee == 0) {
                if (mUnk_69c != 0) {
                    mUnk_69c--;
                } else {
                    mUnk_698 = 3;
                    mUnk_3f4.func_02018fb8(3, 10, 0x40000000, 0x800, 0);
                    mUnk_6da = 2;
                }
            } else {
                func_ov015_02132e98(data_ov015_021345f8, 0);
            }
            break;
        case 2:
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                if (mUnk_6de < 0x5a) {
                    func_ov015_02132e98(data_ov015_021345f0, 0);
                } else {
                    func_ov015_02132e98(data_ov015_021345e8, 0);
                }
            } else if ((((u32) mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16) >= 10) {
                v = 0;
            }
            break;
        }
        if (v != 0) {
            UnkStruct_02039208 w;
            w.mUnk_04 = mUnk_628.mUnk_04;
            w.mUnk_08 = mUnk_628.mUnk_08;
            w.mUnk_0c = mUnk_628.mUnk_0c;
            w.mUnk_08 = w.mUnk_08 - 0x8000;
            mUnk_664 = func_02022824(mUnk_664, 0x18, w, 0, 0, 0, 0);
            func_02012314(0xbf, &mUnk_5c);
        }
    }
    return 1;
}

BOOL UnkStruct_0213473c::func_ov015_02131bd0() {
    if (mUnk_6d8 == 0) {
        mUnk_698 = 10;
        mUnk_3f4.func_02018fb8(10, 10, 0x40000000, 0x800, 0);
        func_ov010_020f982c(3, mUnk_2be);
        func_02012398(0xbe, (Unk02012038 *) &mUnk_5c);
        mUnk_d0 >>= 10;
        mUnk_d4 = 0;
        mUnk_69c = 40;
        mUnk_6da = 0;
        mUnk_6ed = 0;
        mUnk_6ee = 0;
        mUnk_6d8++;
    } else if (mUnk_6d8 != -1) {
        mUnk_3f4.func_02019138();
        s32 t = mUnk_3f4.mUnk_90.mUnk_04 >> 12;
        if ((u16) t == 22 && mUnk_6ed == 0) {
            mUnk_6ed = 1;
            if (mUnk_2bd != 0) {
                func_02022134(20, mUnk_5c);
                func_02022134(21, mUnk_5c);
            } else {
                func_02022134(22, mUnk_5c);
                func_02022134(23, mUnk_5c);
            }
        } else if (mUnk_6ea != 1 && (u16) t == 31) {
            mUnk_6ea = 1;
            func_02012398(0xba, (Unk02012038 *) &mUnk_5c);
            func_ov010_020f982c(6, mUnk_2be);
            if (mUnk_2bd != 0) {
                func_020220d8(8, mUnk_5c, &mUnk_5c.mUnk_08);
                func_020220d8(9, mUnk_5c, &mUnk_5c.mUnk_08);
                func_020220d8(10, mUnk_5c, &mUnk_5c.mUnk_08);
            } else {
                func_020220d8(11, mUnk_5c, &mUnk_5c.mUnk_08);
                func_020220d8(12, mUnk_5c, &mUnk_5c.mUnk_08);
                func_020220d8(13, mUnk_5c, &mUnk_5c.mUnk_08);
            }
            func_ov015_02132e98(data_ov015_021345a0, 0);
        }
    }
    return 1;
}
