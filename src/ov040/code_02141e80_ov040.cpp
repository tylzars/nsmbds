#include "ov040/code_02141e80_ov040.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

// non-matching: the bl at +0x20 in both structors targets _ZN18UnkStruct_02018f28D1Ev, not func_02018f58; 0 words
// differ
UnkStruct_02146734::~UnkStruct_02146734() {}

BOOL UnkStruct_02146734::func_v3() {
    return TRUE;
}

void UnkStruct_02146734::func_v12() {}

BOOL UnkStruct_02146734::func_ov040_02141f14() {
    mUnk_538 = 0;
    u32 v1 = *(u32 *) ((u8 *) this + 8);
    mUnk_524 = v1 & 0xf;
    mUnk_528 = (v1 >> 4) & 1;
    mUnk_520 = (v1 >> 20) & 0xff;
    if (func_v13(data_ov040_0214646c[mUnk_528], data_0208b720) == 0) {
        return FALSE;
    }
    if (mUnk_528 == 0) {
        if (func_020129b0() != 0) {
            mUnk_538 = 1;
            mUnk_11d = 0;
        }
    }
    mUnk_51c = mUnk_5c.mUnk_08;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    if (mUnk_528 == 0) {
        mUnk_a2 = data_ov000_020c4ec8[mUnk_2bd];
    } else {
        mUnk_a2 = 0;
    }
    mUnk_518 = 0;
    *mUnk_4bc.mUnk_14 = mUnk_518;
    ((UnkStruct_020abcfc *) &mUnk_1d0)->func_ov000_020ab010((s32) this, (Unk020abcfcB *) data_ov040_02146474, 0, 0, 0);
    mUnk_36c.mUnk_04 = 0x20;
    mUnk_36c.mUnk_08 = 0x20;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x20;
    mUnk_378.mUnk_04 = 0x40;
    mUnk_378.mUnk_08 = 0x40;
    mUnk_4a0.mUnk_04 = 0;
    mUnk_4a0.mUnk_08 = 0;
    mUnk_4ac.mUnk_04 = 0;
    mUnk_4ac.mUnk_08 = 0;
    mUnk_8c.mUnk_04.x = 0;
    mUnk_8c.mUnk_04.y = 0;
    mUnk_8c.mUnk_04.z = 0;
    mUnk_bc = -0x300;
    mUnk_e0 = 0x2000;
    mUnk_e4 = -0x4000;
    mUnk_e8 = 0;
    mUnk_4b9 = 0xff;
    mUnk_4b8 = 0;
    mUnk_49c = -1;
    mUnk_3e6 = 1;
    mUnk_3b4 = 1;
    mUnk_53d = 0;
    mUnk_534 = 0;
    if (mUnk_528 == 0) {
        func_ov040_021439ec(&data_ov040_02146c00);
    } else {
        func_ov040_021439ec(&data_ov040_02146c10);
        UnkStruct_02039208 v2;
        v2.mUnk_04 = mUnk_5c.mUnk_04;
        v2.mUnk_08 = mUnk_5c.mUnk_08;
        v2.mUnk_0c = mUnk_5c.mUnk_0c;
        v2.mUnk_04 += 0x20000;
        Unk0204ccec *v3 = func_ov000_020a0b64(0x73, 1, &v2, 0, 0, 0);
        if (v3 != 0) {
            mUnk_4e0 = *(s32 *) v3->mUnk_04;
            mUnk_4dc = func_0204d6a8(mUnk_4e0);
        }
    }
    if (mUnk_524 != 5) {
        s32 v4[4];
        func_0201eef8(mUnk_520 & 0xff, v4);
        func_ov000_020acf50((Unk020bbbdcA *) data_ov000_020cad40, (v4[0] + v4[2]) << 4 >> 16, 0);
    }
    return TRUE;
}

void UnkStruct_02146734::func_ov010_020cecc8() {}

BOOL UnkStruct_02146734::func_v20() {
    func_ov040_021439a4();
    return TRUE;
}

BOOL UnkStruct_02146734::func_ov040_021421cc() {
    if (mUnk_53a == 0) {
        mUnk_53a = mUnk_53a + 1;
        mUnk_3f4.func_02019440(0, 0, 0x1000, 0);
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        mUnk_5c.mUnk_0c = 0x40000;
        mUnk_53c = 0;
        mUnk_532 = 0;
        if (func_020129b0() != 0) {
            mUnk_52c = 0x50;
            mUnk_532 = 0x28;
        }
    } else if (mUnk_53a != -1) {
        switch (mUnk_532) {
        case 0:
            if (data_ov000_020ca8c0 & 0x40000) {
                mUnk_532 = 1;
            }
            break;
        case 1:
            if (data_ov000_020ca8c0 & 0x200000) {
                mUnk_d0 = 0;
                mUnk_d4 = 0;
                mUnk_d8 = 0;
                mUnk_3f4.func_02019440(7, 0x40000000, 0x1000, 0);
                func_02012398(400, (Unk02012038 *) &mUnk_5c);
                mUnk_532 = 20;
            }
            break;
        case 20:
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                mUnk_532 = 21;
            }
            break;
        case 21:
            if (data_ov000_020cadb4[0] == 0xc00) {
                mUnk_52c = 10;
                mUnk_532 = 22;
            }
            break;
        case 22:
            mUnk_52c = mUnk_52c - 1;
            if (mUnk_52c == 0) {
                mUnk_3f4.func_02019440(8, 0, 0x1000, 0);
                func_02012398(0x192, (Unk02012038 *) &mUnk_5c);
                mUnk_52c = 0;
                mUnk_532 = 2;
            }
            break;
        case 2:
            if ((u16) (mUnk_3f4.mUnk_90.mUnk_04 >> 12) == 0) {
                mUnk_52c = mUnk_52c + 1;
                if (mUnk_52c >= 2) {
                    mUnk_3f4.func_02019440(10, 0, 0x1000, 0);
                    data_ov000_020ca8c0 &= ~0x200000;
                    mUnk_532 = 4;
                } else {
                    func_02012398(0x192, (Unk02012038 *) &mUnk_5c);
                }
            }
            break;
        case 4:
            mUnk_a2 = mUnk_a2 + data_ov000_020c4ed0[0];
            if (mUnk_a2 == data_ov000_020c4ec8[0]) {
                mUnk_d0 = 0x2000;
                mUnk_52c = 18;
                mUnk_532 = 5;
            }
            break;
        case 5:
            mUnk_52c = mUnk_52c - 1;
            if (mUnk_52c == 0) {
                data_ov000_020ca8c0 |= 0x800000;
                mUnk_52c = 60;
                if (data_02088bdc.mUnk_20 == 1 || data_02088bdc.mUnk_20 == 4) {
                    if (func_02020608(0)->mUnk_7ac == 4) {
                        mUnk_52c = 90;
                    }
                }
                mUnk_532 = 6;
            }
            func_ov000_020a08c4();
            func_ov000_0209c85c();
            if ((u32) (mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16 == 3 || (u32) (mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16 == 13) {
                func_02012398(404, (Unk02012038 *) &mUnk_5c);
            }
            break;
        case 6:
            if ((u32) (mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16 == 3 || (u32) (mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16 == 13) {
                func_02012398(404, (Unk02012038 *) &mUnk_5c);
            }
            mUnk_52c = mUnk_52c - 1;
            if (mUnk_52c == 0) {
                data_ov000_020ca8c0 |= 0x100000;
                mUnk_532 = 7;
            }
            func_ov000_020a08c4();
            func_ov000_0209c85c();
            break;
        case 7:
            func_ov000_020a08c4();
            func_ov000_0209c85c();
            break;
        case 40:
            mUnk_52c = mUnk_52c - 1;
            if (mUnk_52c == 0) {
                data_ov000_020ca8c0 |= 0x100000;
                mUnk_532 = 41;
            }
            break;
        case 41:
            break;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}
