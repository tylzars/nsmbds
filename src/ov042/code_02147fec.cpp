#include "ov042/code_02147fec.h"
#include "ov000/code_0209dab8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

// non-matching: 7 words smaller; each of the four VEC_Add argument pairs is a plain add and mov, not adds + addne #4 on
// the pointer; in the first loop the `and r1, r0, #255` is before the ldr r2, [sp, #8] / str run, not after the stores; mov r3, #0
// and str r3, [sp] sit after the str to +0x6fc, not before it
BOOL UnkStruct_02151d88::func_v23() {
    if (mUnk_a41 == 0) {
        mUnk_a41 = mUnk_a41 + 1;
        UnkStruct_02039208 a;
        a.mUnk_04 = mUnk_5c.mUnk_04;
        a.mUnk_08 = mUnk_5c.mUnk_08;
        a.mUnk_0c = mUnk_5c.mUnk_0c;
        mUnk_6f4.mUnk_04 = a.mUnk_04;
        mUnk_6e4.mUnk_04 = a.mUnk_04;
        u16 v = (mUnk_5c.mUnk_04 - 0x8000) >> 12 & 0xfff0;
        a.mUnk_08 = a.mUnk_08 + (mUnk_f4 << 3);
        if (mUnk_a2c != 0) {
            for (u8 i = 0; i < mUnk_a2c; i++) {
                u8 t = (((func_0200e6f4() & 0x7fff) * 4) >> 15) * 2;
                mUnk_704[i].mUnk_04 = a.mUnk_04;
                mUnk_704[i].mUnk_08 = a.mUnk_08;
                mUnk_824[i].mUnk_04 = data_ov042_02151854[mUnk_a3e + t];
                mUnk_824[i].mUnk_08 = data_ov042_02151844[((func_0200e6f4() & 0x7fff) * 4) >> 15];
                func_ov000_020af30c(data_ov000_020cad40, v, -((a.mUnk_08 + 0x10000) >> 12 & 0xfff0), 0, 0);
                a.mUnk_08 = a.mUnk_08 + (mUnk_f4 << 4);
            }
        }
        mUnk_6f4.mUnk_08 = a.mUnk_08;
        func_ov000_020af30c(data_ov000_020cad40, v, -((a.mUnk_08 + 0x10000) >> 12 & 0xfff0), 0, 0);
        a.mUnk_08 = a.mUnk_08 + (mUnk_f4 << 4);
        func_ov000_020af30c(data_ov000_020cad40, v, -((a.mUnk_08 + 0x10000) >> 12 & 0xfff0), 0, 0);
        mUnk_6e4.mUnk_08 = a.mUnk_08;
        u8 t0 = (((func_0200e6f4() & 0x7fff) * 4) >> 15) * 2;
        mUnk_804.mUnk_04 = data_ov042_02151854[mUnk_a3e + t0];
        u8 t1 = (((func_0200e6f4() & 0x7fff) * 4) >> 15) * 2;
        mUnk_814.mUnk_04 = data_ov042_02151854[mUnk_a3e + t1];
        mUnk_804.mUnk_08 = data_ov042_02151844[((func_0200e6f4() & 0x7fff) * 4) >> 15];
        mUnk_814.mUnk_08 = data_ov042_02151844[((func_0200e6f4() & 0x7fff) * 4) >> 15];
        mUnk_a1c = data_ov042_0215183c[mUnk_a3e];
        func_02012398(0x171, (Unk02012038 *) &a);
        mUnk_a39 = 1;
        mUnk_a36 = 600;
        mUnk_668.func_ov000_020ab350();
        mUnk_3e4 = 1;
    } else if (mUnk_a41 != -1) {
        mUnk_92c = mUnk_92c + 0x1000;
        mUnk_938 = mUnk_938 + 0x1000;
        mUnk_804.mUnk_04 = mUnk_804.mUnk_04 + mUnk_a1c;
        if (mUnk_a3e != 0) {
            if (mUnk_804.mUnk_04 <= 0) {
                mUnk_804.mUnk_04 = 0;
            }
        } else {
            if (mUnk_804.mUnk_04 >= 0) {
                mUnk_804.mUnk_04 = 0;
            }
        }
        mUnk_814.mUnk_04 = mUnk_814.mUnk_04 + mUnk_a1c;
        if (mUnk_a3e != 0) {
            if (mUnk_814.mUnk_04 <= 0) {
                mUnk_814.mUnk_04 = 0;
            }
        } else {
            if (mUnk_814.mUnk_04 >= 0) {
                mUnk_814.mUnk_04 = 0;
            }
        }
        mUnk_804.mUnk_08 = mUnk_804.mUnk_08 - 0x380;
        mUnk_814.mUnk_08 = mUnk_814.mUnk_08 - 0x380;
        if (mUnk_804.mUnk_08 <= -0x4000) {
            mUnk_804.mUnk_08 = -0x4000;
        }
        if (mUnk_814.mUnk_08 <= -0x4000) {
            mUnk_814.mUnk_08 = -0x4000;
        }
        VEC_Add((Vec3 *) ((u8 *) &mUnk_6e4 + 4), (Vec3 *) &mUnk_804.mUnk_04, (Vec3 *) ((u8 *) &mUnk_6e4 + 4));
        VEC_Add((Vec3 *) ((u8 *) &mUnk_6f4 + 4), (Vec3 *) &mUnk_814.mUnk_04, (Vec3 *) ((u8 *) &mUnk_6f4 + 4));
        mUnk_5c.mUnk_04 = mUnk_6e4.mUnk_04;
        mUnk_5c.mUnk_08 = mUnk_6e4.mUnk_08;
        if (mUnk_a2c != 0) {
            for (u8 i = 0; i < mUnk_a2c; i++) {
                mUnk_940[i].mUnk_04 = mUnk_940[i].mUnk_04 + 0x1000;
                mUnk_824[i].mUnk_04 = mUnk_824[i].mUnk_04 + mUnk_a1c;
                if (mUnk_a3e != 0) {
                    if (mUnk_824[i].mUnk_04 <= 0) {
                        mUnk_824[i].mUnk_04 = 0;
                    }
                } else {
                    if (mUnk_824[i].mUnk_04 >= 0) {
                        mUnk_824[i].mUnk_04 = 0;
                    }
                }
                mUnk_824[i].mUnk_08 = mUnk_824[i].mUnk_08 - 0x380;
                if (mUnk_824[i].mUnk_08 <= -0x4000) {
                    mUnk_824[i].mUnk_08 = -0x4000;
                }
                VEC_Add((Vec3 *) ((u8 *) &mUnk_704[i] + 4), (Vec3 *) &mUnk_824[i].mUnk_04, (Vec3 *) ((u8 *) &mUnk_704[i] + 4));
            }
        }
        if (mUnk_a36 != 0) {
            mUnk_a36 = mUnk_a36 - 1;
        }
        if (mUnk_a36 == 0) {
            func_ov000_02099884(mUnk_3e4);
        }
    }
    return 1;
}
