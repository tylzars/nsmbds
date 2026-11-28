#include "ov018/code_02130b64_ov018.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL UnkStruct_0213250c::func_ov018_02130b64(s32 a) {
    if (mUnk_538 == 0) {
        func_02020608(0)->mUnk_7b7 = 0;
        data_ov000_020ca298 = 0;
        data_ov000_020ca8c0 |= 1;
        func_02011e3c(60);
        mUnk_3e6 = 1;
        func_02022134(14, mUnk_5c);
        func_02022134(15, mUnk_5c);
        func_02022134(16, mUnk_5c);
        func_02022134(17, mUnk_5c);
        func_02022134(18, mUnk_5c);
        mUnk_57e = 1;
        mUnk_57f = 0;
        mUnk_538++;
    } else if (mUnk_538 != -1) {
        if (mUnk_57f < 8) {
            mUnk_580.mUnk_04 += 0x400;
            mUnk_580.mUnk_08 -= 0x200;
        } else {
            mUnk_580.mUnk_04 -= 0x400;
            mUnk_580.mUnk_08 += 0x200;
        }
        UnkStruct_02039208 v;
        v.mUnk_04 = mUnk_580.mUnk_04;
        v.mUnk_08 = mUnk_580.mUnk_08;
        v.mUnk_0c = mUnk_580.mUnk_0c;
        if (v.mUnk_08 <= 0) {
            v.mUnk_08 = 0x200;
        }
        mUnk_35c.mUnk_04 = MUL_FIXED12_ROUNDED(v.mUnk_04, mUnk_f0);
        mUnk_35c.mUnk_08 = MUL_FIXED12_ROUNDED(v.mUnk_08, mUnk_f4);
        mUnk_35c.mUnk_0c = MUL_FIXED12_ROUNDED(v.mUnk_0c, mUnk_f8);
        mUnk_57f++;
        if (mUnk_57f == 7) {
            ((UnkStruct_0209a0f4 *) func_02020608(0))->func_v20(0x6480, 0, 1, 1, 0);
        }
        if (mUnk_57f >= 16) {
            mUnk_35c.mUnk_04 = mUnk_f0;
            mUnk_35c.mUnk_08 = mUnk_f4;
            mUnk_35c.mUnk_0c = mUnk_f8;
            mUnk_57e = 0;
            func_ov018_021317f0(data_ov018_021324a0, 0);
        }
    }
    return 1;
}

BOOL UnkStruct_0213250c::func_ov018_02130d98(s32 a) {
    ((UnkStruct_020986e0 *) this)->func_ov000_020a069c(0, 0);
    if (mUnk_538 == 0) {
        u8 r = func_0200e6f4() & 3;
        s32 u = data_ov018_021323a8[r];
        mUnk_d4 = u;
        mUnk_c0 = -u;
        mUnk_510 = mUnk_d0;
        s32 t = mUnk_d0;
        if (t < 0) {
            t = -t;
        }
        if (t < 0x1c00) {
            mUnk_d0 = data_ov000_020c4ec4[mUnk_2bd] * 0x1c00;
        }
        mUnk_bc = -0x300;
        mUnk_538++;
    } else if (mUnk_538 == -1) {
        mUnk_c0 = 0;
        mUnk_bc = 0;
    } else {
        ((UnkStruct_020986e0 *) this)->func_ov000_020a0a70();
        ((UnkStruct_020986e0 *) this)->func_ov000_020a085c();
        if (mUnk_9c.mUnk_04 != 0) {
            func_02043b6c(-mUnk_d4, mUnk_d0 * data_ov000_020c4ec4[mUnk_2bd]);
            func_02043604(&mUnk_9c.mUnk_04, 0, 8, 0x2000);
        }
        u32 v = 0;
        if (mUnk_57d == 0 && mUnk_5c.mUnk_04 > mUnk_4e8 + 0x20000 && mUnk_5c.mUnk_04 < mUnk_4ec - 0x20000 &&
            mUnk_5c.mUnk_08 + 0x5000 >= data_ov000_020cae0c[data_02085a7c]) {
            v = mUnk_1d0.func_ov000_020a917c();
        } else {
            mUnk_24c = 0;
        }
        if (v != 0) {
            func_02012398(0x1b1, (Unk02012038 *) &mUnk_5c);
            func_ov010_020f982c(4, mUnk_2be);
            UnkStruct_02039208 w;
            w.mUnk_04 = mUnk_4d8.mUnk_04;
            w.mUnk_08 = mUnk_4d8.mUnk_08;
            w.mUnk_0c = mUnk_4d8.mUnk_0c;
            w.mUnk_08 = w.mUnk_08 - 0x18000;
            func_02022134(11, w);
            func_02022134(12, w);
            func_02022134(13, w);
            mUnk_d4 = 0x3000;
        }
        if (mUnk_d4 < 0) {
            if (mUnk_579 != 0 && mUnk_5c.mUnk_08 - 0x20000 < data_ov000_020cae0c[data_02085a7c]) {
                func_ov018_021300dc(3);
                mUnk_579 = 0;
            }
            s32 g = data_ov000_020cae0c[data_02085a7c];
            if (mUnk_5c.mUnk_08 + 0xc000 < g) {
                UnkStruct_02039208 x(mUnk_5c.mUnk_04, g, mUnk_5c.mUnk_0c);
                s32 h = 0x1800;
                func_02022b64(0x10e, &x);
                func_02022b64(0x10f, &x);
                func_02022b64(0x113, &x);
                x.mUnk_08 = x.mUnk_08 - 0x8000;
                func_ov000_020a0b64(0x12e, 0, &x, 0, &h, 0);
                func_02012398(0x173, (Unk02012038 *) &mUnk_5c);
                func_ov054_021646e0(mUnk_5c.mUnk_04, 3);
                mUnk_d0 = data_ov018_021323e4[mUnk_53e / 30][mUnk_2bd];
                mUnk_d4 = -0x1800;
                mUnk_57d = 0;
                func_ov018_021317f0(data_ov018_021324a8, 0);
                return 1;
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
        if (mUnk_57b == 2) {
            mUnk_49c.func_02018c54();
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0 && mUnk_57c == 1) {
                mUnk_3f4.func_02019440(4, 0, 0x800, 0);
                mUnk_57c = mUnk_57b;
                mUnk_57b = 1;
            }
        }
    }
    return 1;
}

BOOL UnkStruct_0213250c::func_ov018_021311a0(s32 a) {
    Unk02020608 *p = ((UnkStruct_020986e0 *) this)->func_ov000_020a069c(0, 0);
    if (mUnk_538 == 0) {
        mUnk_3f4.func_02019440(4, 0, 0x800, 0);
        mUnk_57b = 1;
        mUnk_bc = -0x600;
        mUnk_c0 = -0x3000;
        mUnk_538++;
    } else if (mUnk_538 != -1) {
        s8 r = p->mUnk_11e;
        ((UnkStruct_020986e0 *) this)->func_ov000_020a0a70();
        ((UnkStruct_020986e0 *) this)->func_ov000_020a085c();
        UnkStruct_02039208 *e = &data_ov000_020caed8[r];
        mUnk_5c.mUnk_04 += e->mUnk_04;
        s32 g = data_ov000_020cae0c[data_02085a7c];
        if (mUnk_5c.mUnk_08 + 0xc000 > g) {
            UnkStruct_02039208 x(mUnk_5c.mUnk_04, g, mUnk_5c.mUnk_0c);
            s32 h = 0x1800;
            func_02022b64(0x10e, &x);
            func_02022b64(0x10f, &x);
            func_02022b64(0x113, &x);
            x.mUnk_08 = x.mUnk_08 - 0x8000;
            func_ov000_020a0b64(0x12e, 0, &x, 0, &h, 0);
            func_02012398(0x173, (Unk02012038 *) &mUnk_5c);
            func_ov054_021646e0(mUnk_5c.mUnk_04, 3);
            func_ov018_021317f0(data_ov018_02132480, 0);
            return 1;
        }
        if (mUnk_d4 == mUnk_c0) {
            mUnk_c0 = 0x4e00;
        }
        s16 t = func_02043b6c(-mUnk_d4, mUnk_d0 * data_ov000_020c4ec4[mUnk_2bd]);
        mUnk_9c.mUnk_04 = t;
        func_02043604(&mUnk_9c.mUnk_04, t, 8, 0x1000);
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}
