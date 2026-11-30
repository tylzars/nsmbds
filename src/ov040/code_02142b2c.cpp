#include "ov040/code_02142b2c.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_02146734::func_ov040_02142b2c() {
    UnkStruct_02039208 v1;
    v1.mUnk_04 = mUnk_4f8.mUnk_04;
    v1.mUnk_08 = mUnk_4f8.mUnk_08;
    v1.mUnk_0c = mUnk_4f8.mUnk_0c;
    v1.mUnk_08 += 0xe0000;
    v1.mUnk_04 -= 0x190000;
    for (s32 i = 0; i < 9; i++) {
        func_ov000_020af30c(data_ov000_020cad40, v1.mUnk_04 >> 12, -v1.mUnk_08 >> 12, 0x88, 0);
        v1.mUnk_08 -= 0x10000;
    }
}

void UnkStruct_02146734::func_ov040_02142bd0(u32 a) {
    func_ov000_020af30c(data_ov000_020cad40, mUnk_4f8.mUnk_04 >> 12, -mUnk_4f8.mUnk_08 >> 12, 0x88, 0);
    UnkStruct_02039208 v1;
    v1.mUnk_04 = mUnk_4f8.mUnk_04;
    v1.mUnk_08 = mUnk_4f8.mUnk_08;
    v1.mUnk_0c = mUnk_4f8.mUnk_0c;
    v1.mUnk_04 += 0x8000;
    v1.mUnk_08 -= 0x8000;
    func_02022220(v1);
    func_02012398(0x177, (Unk02012038 *) &v1);
    mUnk_4f8.mUnk_08 += 0x10000;
    mUnk_52e = mUnk_52e + 1;
    mUnk_52c = 8;
    if (mUnk_52e >= a) {
        mUnk_532 = 2;
        mUnk_52c = 60;
    }
}

void UnkStruct_02146734::func_ov040_02142cb0(u32 a, UnkStruct_02039208 *b, BOOL c) {
    func_ov000_020af30c(data_ov000_020cad40, (b->mUnk_04 + 0x10000) >> 12, -b->mUnk_08 >> 12, 0x88, 0);
    UnkStruct_02039208 v1;
    v1.mUnk_04 = b->mUnk_04;
    v1.mUnk_08 = b->mUnk_08;
    v1.mUnk_0c = b->mUnk_0c;
    if (c != 0) {
        v1.mUnk_04 += 0x18000;
        v1.mUnk_08 -= 0x8000;
        func_02022220(v1);
        func_02012398(0x177, (Unk02012038 *) &v1);
    }
    if (mUnk_524 == 0 || mUnk_524 == 4) {
        if (mUnk_52e >= a) {
            func_ov000_020af30c(data_ov000_020cad40, (b->mUnk_04 + 0x10000) >> 12, -mUnk_4f8.mUnk_08 >> 12, 0x88, 0);
            if (c != 0) {
                v1.mUnk_08 += 0x18000;
                func_02022220(v1);
            }
            if (mUnk_524 == 4) {
                func_ov000_020af30c(data_ov000_020cad40, (b->mUnk_04 + 0x10000) >> 12, -(mUnk_4f8.mUnk_08 + 0x10000) >> 12, 0x88, 0);
            }
        }
    }
}

void UnkStruct_02146734::func_ov040_02142e28(u32 a, BOOL b) {
    func_ov000_020af30c(data_ov000_020cad40, mUnk_4f8.mUnk_04 >> 12, -mUnk_4f8.mUnk_08 >> 12, 0x88, 0);
    if (b != 0) {
        UnkStruct_02039208 v1;
        v1.mUnk_04 = mUnk_4f8.mUnk_04;
        v1.mUnk_08 = mUnk_4f8.mUnk_08;
        v1.mUnk_0c = mUnk_4f8.mUnk_0c;
        v1.mUnk_04 += 0x8000;
        v1.mUnk_08 -= 0x8000;
        func_02022220(v1);
        func_02012398(0x177, (Unk02012038 *) &v1);
    }
    mUnk_4f8.mUnk_08 += 0x10000;
    mUnk_52e = mUnk_52e + 1;
    mUnk_52c = 8;
    if (mUnk_52e >= a) {
        mUnk_532 = 2;
        mUnk_52c = 60;
    }
}

void UnkStruct_02146734::func_ov040_02142f14() {
    s32 v1[4];
    func_0201eef8(mUnk_520 & 0xff, v1);
    s32 v2 = v1[0] + v1[2];
    ((Unk020bbbdcA *) data_ov000_020cad40)->func_ov000_020acf50((v1[0] << 4) >> 16, 1);
    ((Unk020bbbdcA *) data_ov000_020cad40)->func_ov000_020acf50((v2 << 4) >> 16, 0);
}

BOOL UnkStruct_02146734::func_ov040_02142f74() {
    if (mUnk_53a == 0) {
        mUnk_53a = mUnk_53a + 1;
        mUnk_532 = 0;
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_53b = 0;
        if (mUnk_524 == 2) {
            mUnk_3f4.func_02019440(4, 0x40000000, 0x800, 0);
            mUnk_d0 = 0x3000;
            mUnk_d4 = 0x6000;
            mUnk_53b = 2;
        } else {
            mUnk_3f4.func_02019440(3, 0x40000000, 0x800, 0);
        }
    } else if (mUnk_53a != -1) {
        switch (mUnk_53b) {
        case 0:
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                func_02012398(0x195, (Unk02012038 *) &mUnk_5c);
                mUnk_3f4.func_02019440(4, 0x40000000, 0x800, 0);
                mUnk_53b = 1;
                mUnk_d0 = 0x3000;
                mUnk_d4 = 0x4c00;
            }
            break;
        case 1:
            func_ov000_020a08a4();
            func_ov000_0209c85c();
            if (mUnk_d4 < 0) {
                mUnk_3f4.func_02019440(5, 0x40000000, 0x800, 0);
                mUnk_53b = 2;
            }
            break;
        case 2:
            func_ov000_020a08c4();
            func_ov000_020a08a4();
            func_ov000_0209c85c();
            break;
        }
        Unk0200ace4 v1;
        v1.mUnk_00 = 0;
        v1.mUnk_04 = mUnk_384.mUnk_08 << 12;
        v1.mUnk_08 = 0x10000;
        v1.mUnk_0c = mUnk_378.mUnk_08 << 11;
        if (func_0200ae9c((Unk0200ace4 *) &mUnk_5c, &v1, (s8) data_02085a7c) != 0) {
            func_ov040_021439ec(&data_ov040_02146c18);
            if (mUnk_524 == 1) {
                func_ov000_020995a4((u8) (mUnk_33c - 1), 0, 1, 0, 0);
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02146734::func_ov040_02143190() {
    if (mUnk_53a == 0) {
        mUnk_53a = mUnk_53a + 1;
        mUnk_532 = 0;
        mUnk_3f4.func_02019440(3, 0x40000000, 0x800, 0);
        mUnk_53b = 0;
        mUnk_d0 = 0;
        mUnk_d4 = 0;
    } else if (mUnk_53a != -1) {
        switch (mUnk_53b) {
        case 0:
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                mUnk_d0 = 0x1c00;
                mUnk_d4 = 0x6000;
                mUnk_532 = mUnk_532 + 1;
                func_02012398(0x195, (Unk02012038 *) &mUnk_5c);
                mUnk_3f4.func_02019440(4, 0x40000000, 0x800, 0);
                mUnk_53b = 1;
            }
            break;
        case 1:
            func_ov000_020a08a4();
            func_ov000_0209c85c();
            if (mUnk_d4 < 0) {
                mUnk_3f4.func_02019440(5, 0x40000000, 0x800, 0);
                mUnk_53b = 2;
            }
            break;
        case 2:
            func_ov000_020a08a4();
            func_ov000_0209c85c();
            if (mUnk_1d0.func_ov000_020a917c() != 0) {
                mUnk_d0 = 0;
                mUnk_d4 = 0;
                func_02012398(55, (Unk02012038 *) &mUnk_5c);
            }
            switch (mUnk_532) {
            case 0:
                break;
            case 1:
                if (mUnk_d4 < 0) {
                    if (mUnk_51c + 0x40000 > mUnk_5c.mUnk_08) {
                        func_ov000_020995a4((u8) (mUnk_33c - 1), 0, 1, 0, 0);
                        mUnk_d0 = 0;
                        mUnk_d4 = 0;
                        mUnk_3f4.func_02019440(6, 0x40000000, 0x800, 0);
                        mUnk_53b = 3;
                        mUnk_d0 = 0;
                        mUnk_d4 = 0;
                    }
                }
                break;
            }
            break;
        case 3:
            if ((u32) (mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16 == 6) {
                func_ov040_021439ec(&data_ov040_02146c20);
            }
            break;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02146734::func_ov040_021433c8() {
    if (mUnk_53a == 0) {
        mUnk_53a = mUnk_53a + 1;
        mUnk_2bd = mUnk_2bd ^ 1;
        mUnk_3f4.func_02019440(2, 0, 0x800, 0);
    } else if (mUnk_53a != -1) {
        if (func_ov000_020993ec(data_ov000_020c4ec8, data_ov000_020c4ed0) != 0) {
            if (mUnk_524 == 2) {
                func_ov040_021439ec(&data_ov040_02146c28);
            } else {
                func_ov040_021439ec(&data_ov040_02146c20);
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02146734::func_ov040_02143488() {
    if (mUnk_53a == 0) {
        mUnk_53a = mUnk_53a + 1;
        mUnk_3f4.func_02019440(1, 0x40000000, 0x800, 0);
        mUnk_536 = 20;
    } else if (mUnk_53a != -1) {
        mUnk_3f4.mUnk_90.func_0201feb8();
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            func_ov040_021439ec(&data_ov040_02146c30);
        }
        mUnk_536 = mUnk_536 - 1;
        if (mUnk_536 == 0) {
            func_02012398(0x193, (Unk02012038 *) &mUnk_5c);
        }
    }
    return TRUE;
}

BOOL UnkStruct_02146734::func_ov040_02143550() {
    if (mUnk_53a == 0) {
        mUnk_53a = mUnk_53a + 1;
    } else if (mUnk_53a != -1) {
        if (mUnk_538 == 0) {
            mUnk_3f4.mUnk_90.func_0201feb8();
            func_ov000_020a08a4();
            func_ov000_0209c85c();
            if (mUnk_1d0.func_ov000_020a917c() != 0) {
                if (mUnk_524 == 1) {
                    func_ov040_02142b2c();
                }
                func_ov040_021439ec(&data_ov040_02146c38);
            }
        } else {
            if (mUnk_524 == 1) {
                func_ov040_02142b2c();
                func_ov000_020995a4((u8) (mUnk_33c - 1), 0, 1, 0, 0);
            }
            func_ov040_021439ec(&data_ov040_02146c18);
        }
    }
    return TRUE;
}

Unk02146734Fn data_ov040_02146c00 = &UnkStruct_02146734::func_ov040_02143634;
Unk02146734Fn data_ov040_02146c08 = &UnkStruct_02146734::func_ov040_02143550;
Unk02146734Fn data_ov040_02146c38 = &UnkStruct_02146734::func_ov040_02143488;
Unk02146734Fn data_ov040_02146c30 = &UnkStruct_02146734::func_ov040_021433c8;
Unk02146734Fn data_ov040_02146c28 = &UnkStruct_02146734::func_ov040_02143190;
Unk02146734Fn data_ov040_02146c20 = &UnkStruct_02146734::func_ov040_02142f74;
Unk02146734Fn data_ov040_02146c18 = &UnkStruct_02146734::func_ov040_02142620;
Unk02146734Fn data_ov040_02146c10 = &UnkStruct_02146734::func_ov040_021421cc;
