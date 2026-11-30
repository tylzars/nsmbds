#include "ov015/code_021327a0.h"

void UnkStruct_0213473c::func_ov015_021327a0() {
    mUnk_cc.x = 0;
    if (mUnk_6de < 30) {
        mUnk_678 = 0x1000;
        mUnk_67c = 0x200;
        mUnk_688 = 0xa00;
        mUnk_c0 = -0x800;
        mUnk_bc = -0x5c;
        mUnk_cc.y = 0xa00;
        mUnk_680 = 0x200;
        mUnk_694 = 0x50;
        mUnk_690 = 0x80;
        mUnk_684 = 0x100;
        mUnk_69c = 0x5a;
    } else if (mUnk_6de < 60) {
        mUnk_678 = 0x1400;
        mUnk_67c = 0x400;
        mUnk_688 = 0xa00;
        mUnk_c0 = -0x800;
        mUnk_bc = -0x3c;
        mUnk_cc.y = 0xc00;
        mUnk_680 = 0x400;
        s32 r = 0x50;
        mUnk_694 = r;
        mUnk_690 = 0x80;
        mUnk_684 = 0x180;
        mUnk_69c = r;
    } else {
        mUnk_678 = 0x1800;
        mUnk_67c = 0x600;
        mUnk_688 = 0xa00;
        mUnk_c0 = -0x800;
        mUnk_bc = -0x2c;
        mUnk_cc.y = 0xe00;
        mUnk_680 = 0x600;
        mUnk_694 = 0x50;
        mUnk_690 = 0x80;
        mUnk_684 = 0x200;
        mUnk_69c = 0x46;
    }
    mUnk_698 = 4;
    mUnk_3f4.func_02018fb8(4, 10, 0, mUnk_688, 0);
    mUnk_3f4.mUnk_90.mUnk_04 = 0x17000;
    mUnk_6e3 = 0;
    mUnk_6e5 = 0;
}

BOOL UnkStruct_0213473c::func_ov015_02132914() {
    if (mUnk_6d8 == 0) {
        s32 v[4];
        mUnk_698 = 9;
        mUnk_3f4.func_02018fb8(9, 10, 0x40000000, 0x800, 0);
        func_0201eef8(0, v);
        mUnk_670 = v[0];
        mUnk_674 = v[0] + v[2];
        data_ov000_020ca880 |= 1;
        *(u32 *) ((u8 *) func_02020608(0) + 0x77c) |= 0x80;
        mUnk_6e8 = 0;
        mUnk_6e3 = 0;
        mUnk_6da = 5;
        mUnk_6d8++;
    } else if (mUnk_6d8 != -1) {
        switch (mUnk_6da) {
        case 5:
            mUnk_3f4.func_02019138();
            if (((u32) mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16 == 22) {
                mUnk_69c = 0;
                mUnk_6da = 10;
            }
            break;
        case 10:
            mUnk_3f4.func_02019138();
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                func_ov015_02132e98(data_ov015_02134630, 0);
                func_ov010_0211f2ec(func_02020608(0));
                data_ov000_020ca880 &= ~1;
                data_ov000_020ca898 &= ~0x10;
            } else if (mUnk_69c == 0 && ((u32) mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16 == 90) {
                mUnk_69c = 1;
                func_0202000c(1);
            } else if (mUnk_69c == 1 && ((u32) mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16 == 121) {
                func_02011f04(7);
                mUnk_69c = 2;
            }
            break;
        }
    }
    return 1;
}

BOOL UnkStruct_0213473c::func_ov015_02132af8() {
    if (mUnk_6d8 == 0) {
        s32 v[4];
        mUnk_698 = 8;
        mUnk_3f4.func_02018fb8(8, 10, 0x40000000, 0x800, 0);
        func_0201eef8(0, v);
        mUnk_670 = v[0];
        mUnk_674 = v[0] + v[2];
        data_ov000_020ca880 |= 1;
        *(u32 *) ((u8 *) func_02020608(0) + 0x77c) |= 0x80;
        mUnk_69c = 0;
        mUnk_6d8++;
    } else if (mUnk_6d8 != -1) {
        mUnk_3f4.func_02019138();
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            mUnk_69c = 0;
            func_ov015_02132e98(data_ov015_02134638, 0);
            func_ov010_0211f2ec(func_02020608(0));
            data_ov000_020ca880 &= ~1;
            data_ov000_020ca898 &= ~0x10;
        } else if (mUnk_69c == 0 && ((u32) mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16 == 35) {
            mUnk_69c = 1;
            func_0202000c(1);
        } else if (mUnk_69c == 1 && ((u32) mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16 == 61) {
            func_02011f04(7);
            mUnk_69c = 2;
        }
    }
    return 1;
}

BOOL UnkStruct_0213473c::func_ov015_02132c88() {
    if (mUnk_6d8 == 0) {
        mUnk_698 = 7;
        mUnk_3f4.func_02018fb8(7, 0, 0, 0x800, 0);
        mUnk_6ea = 0;
        mUnk_69c = 0;
        mUnk_6d8++;
    } else if (mUnk_6d8 != -1) {
        mUnk_3f4.func_02019138();
        if (func_020129b0() != 0) {
            s32 t = mUnk_3f4.mUnk_90.mUnk_04 >> 12;
            if ((u16) t == 0 && mUnk_69c == 0) {
                func_02012398(0xbb, (Unk02012038 *) &mUnk_5c);
                mUnk_69c = 1;
            } else if ((u16) t == 0x42 && mUnk_69c == 1) {
                func_02012398(0xbc, (Unk02012038 *) &mUnk_5c);
                mUnk_69c = 0;
            }
            if ((mUnk_334 & data_0208af3c) != 0) {
                ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a46bc();
                func_ov015_02132e98(data_ov015_02134658, 0);
            }
        } else {
            s32 t = mUnk_3f4.mUnk_90.mUnk_04 >> 12;
            if ((u16) t == 0 && mUnk_69c == 0) {
                func_02012398(0xbb, (Unk02012038 *) &mUnk_5c);
                mUnk_69c = 1;
            } else if ((u16) t == 0x42 && mUnk_69c == 1) {
                func_02012398(0xbc, (Unk02012038 *) &mUnk_5c);
                mUnk_69c = 0;
            }
            if ((mUnk_334 & data_0208af3c) != 0) {
                func_ov015_02134200(0);
                mUnk_6dc = 0x5a;
                ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a46bc();
                func_ov015_02132e98(data_ov015_02134650, 0);
            }
        }
    }
    return 1;
}

BOOL UnkStruct_0213473c::func_ov015_02132e98(Unk0213473cFn a, s32 b) {
    if (mUnk_6d0 != a) {
        if (mUnk_6d0 != 0) {
            mUnk_6d8 = -1;
            (this->*mUnk_6d0)(b);
        }
        mUnk_6d0 = a;
        if (mUnk_6d0 != 0) {
            mUnk_6d8 = 0;
            (this->*mUnk_6d0)(b);
        }
    }
    return 1;
}
