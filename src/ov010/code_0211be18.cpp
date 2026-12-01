#include "ov010/code_0211be18.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_021284e8::func_ov010_0211be18() {
    mUnk_bad = 0x12;
    func_ov010_02117b80();
    data_ov000_020ca8c0 |= 4 << mUnk_11e;
    mUnk_b6a = func_ov010_0211c0a8();
    mUnk_b68 = 0x168;
}

void UnkStruct_021284e8::func_ov010_0211be68() {
    Unk02122710 *v2;
    s8 v3 = mUnk_11e;
    switch (mUnk_b6c) {
        case 1:
            v2 = &data_ov010_02122710;
            break;
        case 2:
            v2 = &data_ov010_0212285c[1 - mUnk_b6a];
            break;
        case 3:
            v2 = &data_ov010_02122924[2 - mUnk_b6a];
            break;
        case 4:
            v2 = &data_ov010_021229cc[3 - mUnk_b6a];
            break;
        case 5:
            v2 = &data_ov010_02122a34[4 - mUnk_b6a];
            break;
        case 6:
            v2 = &data_ov010_02122b2c[5 - mUnk_b6a];
            break;
        case 7:
            v2 = &data_ov010_02122b74[6 - mUnk_b6a];
            break;
        case 8:
            v2 = &data_ov010_02122bc8[7 - mUnk_b6a];
            break;
        case 9:
            v2 = &data_ov010_02122c28[8 - mUnk_b6a];
            break;
    }
    s32 v6 = v2->mUnk_08;
    u32 v4 = (v6 * (func_0200e6f4() & 0x7fff)) >> 15;
    s32 v5 = (u16) (s16) func_0200e6f4() >> 4;
    s32 v7 = data_02080304[v5 * 2];
    s32 v9 = data_02080304[v5 * 2 + 1];
    s32 v8 = v4 << 12;
    UnkStruct_02039208 v1(v2->mUnk_00 + data_ov000_020cae1c[v3] + (s32) (((s64) v9 * v8 + 0x800) >> 12),
                          v2->mUnk_04 - data_ov000_020cad94[v3] + (s32) (((s64) v7 * v8 + 0x800) >> 12), 0);
    func_ov010_020fdbcc(&v1);
    func_ov011_0212b838(0x128, &mUnk_5c);
    func_02020300(v3, 4000);
}

s32 UnkStruct_021284e8::func_ov010_0211c0a8() {
    s32 v1 = (data_ov000_020ca8b4 + 0xfff) >> 12;
    s32 v2 = v1 % 100;
    s32 v3 = v1 % 10;
    switch (v2) {
        case 11:
        case 22:
        case 33:
        case 44:
        case 55:
        case 66:
        case 77:
        case 88:
        case 99:
            func_020210dc(0x1c);
            return v3;
        default:
            func_020210dc(4);
            return 0;
    }
}

BOOL UnkStruct_021284e8::func_ov010_0211c1b8() {
    switch (mUnk_bad) {
        case 0:
            mUnk_bad++;
            func_ov010_02120bb8(0x90, 0, 0, 0x1800, 0);
            mUnk_b60 = 0x3c;
            func_ov010_0211c2e8();
            func_ov010_020d0cec(&mUnk_5c);
            func_ov011_0212b908();
            break;
        case -1:
            ((Unk020bbbdcA *) data_ov000_020cad40)->func_ov000_020ae454(mUnk_11e);
            break;
        default:
            switch (mUnk_bad) {
                case 1:
                    if (func_ov010_02117ee4() != 0) {
                        mUnk_bad++;
                        mUnk_b60 = 0x5f;
                        mUnk_cc.y = 0x1000;
                    }
                    break;
                case 2:
                    func_ov010_0210da18(0);
                    mUnk_5c.y += mUnk_cc.y;
                    mUnk_1d0.func_ov000_020aa990(0);
                    if (func_ov010_02117ee4() != 0) {
                        func_ov010_0211ee7c();
                        return 1;
                    }
                    break;
            }
            func_ov010_02120a24();
            break;
    }
    return 1;
}

void UnkStruct_021284e8::func_ov010_0211c2e8() {
    mUnk_77c &= ~8;
    mUnk_780 |= 1;
    mUnk_2bd = 0;
    mUnk_9c.mUnk_06 = -0x8000;
}

BOOL UnkStruct_021284e8::func_ov010_0211c318() {
    switch (mUnk_bad) {
        case 0:
            mUnk_bad++;
            func_ov010_0211810c();
            mUnk_79c = 0x23;
            func_ov010_0211c398();
            func_ov011_0212b908();
            break;
        case -1:
            break;
        default:
            if (func_ov010_021180c0(0) != 0) {
                func_ov010_0211eedc();
                return 1;
            }
            func_ov010_02120a24();
            break;
    }
    return 1;
}

void UnkStruct_021284e8::func_ov010_0211c398() {
    mUnk_77c &= ~8;
    mUnk_780 |= 1;
    mUnk_2bd = 0;
    mUnk_9c.mUnk_06 = func_ov011_0212c27c(mUnk_2bd);
}

BOOL UnkStruct_021284e8::func_ov010_0211c3d0() {
    switch (mUnk_bad) {
        case 0:
            mUnk_bad++;
            mUnk_b4 = 0;
            mUnk_b8 = 0;
            mUnk_cc.x = 0;
            mUnk_cc.y = 0;
            mUnk_cc.z = 0;
            func_ov011_0212b908();
            func_ov011_0212c130();
            break;
        case -1:
            break;
        default:
            func_ov010_021195e8(0);
            break;
    }
    return 1;
}

// non-matching: v1 in r2, not ip (ldrsb at +0x10, strb [sp, #8] at +0x1c); [r4, #100] in r1 and [r4, #96] in r2, not r2
// and r1 (add at +0x50, str at +0x54); ldrsb r0, [sp, #8] before the func_020200b4 call, not mov r0, ip; 8 words differ
// (first +0x10)
BOOL UnkStruct_021284e8::func_ov010_0211c434() {
    s8 v1 = mUnk_11e;
    UnkStruct_02039208 v2;
    switch (mUnk_bad) {
        case 0:
            mUnk_bad++;
            s32 v3 = mUnk_5c.y;
            s32 v4 = mUnk_5c.z;
            s32 v7 = mUnk_5c.x;
            mUnk_92c.x = v7;
            mUnk_92c.y = v3 + 0x30000;
            mUnk_92c.z = v4;
            func_ov010_0211c5d4();
            func_ov011_0212b908();
            s32 v5 = mUnk_5c.y;
            s32 v6 = mUnk_5c.x;
            v2.x = v6;
            v2.y = v5;
            v2.z = 0;
            func_ov000_020a0b64(0x10b, 0, &v2, 0, 0, &v1);
            mUnk_5c.y += 0x8000;
            func_020200c4(v1, 1);
            break;
        case -1:
            mUnk_77c &= ~8;
            break;
        default:
            if ((mUnk_784 & 4) != 0) {
                return 1;
            }
            switch (mUnk_bad) {
                case 1:
                    if (func_020200b4(v1) == 2) {
                        mUnk_77c &= ~8;
                        func_ov011_0212b838(0x16a, &mUnk_5c);
                        mUnk_bad++;
                    }
                    break;
                case 2:
                    if (func_ov010_0211753c(0xc00, 0) != 0) {
                        func_ov010_0211efb0();
                        func_020200c4(v1, 3);
                        if (v1 == data_02085a7c) {
                            func_02011f04(func_0201e020(v1));
                        }
                    }
                    break;
            }
            break;
    }
    return 1;
}

void UnkStruct_021284e8::func_ov010_0211c5d4() {
    mUnk_77c |= 8;
    mUnk_7b5 = 0;
    mUnk_780 |= 1;
    mUnk_ae4 = 0x1000;
    mUnk_cc.x = 0;
    mUnk_cc.y = 0;
    mUnk_cc.z = 0;
    mUnk_b4 = 0;
    mUnk_5c.z = -0x80000;
}

BOOL UnkStruct_021284e8::func_ov010_0211c61c(s32 b) {
    switch (mUnk_bad) {
        case 0:
            mUnk_bad++;
            func_ov010_02120bb8(0x62, 0, 0, 0x1000, 0);
            switch (b) {
                case 1:
                    func_ov010_0211c8dc();
                    break;
                case 2:
                    func_ov010_0211c8b8();
                    break;
                default:
                    func_ov010_0211c8f4();
                    break;
            }
            func_ov011_0212b908();
            break;
        case -1:
            mUnk_780 &= ~0x2000000;
            ((Unk020bbbdcA *) data_ov000_020cad40)->func_ov000_020ae454(mUnk_11e);
            mUnk_784 |= 2;
            func_ov010_0211f020();
            if ((mUnk_788 & 0x20) != 0) {
                mUnk_780 &= ~0x80000;
            }
            break;
        default:
            func_ov010_02120a24();
            switch (mUnk_bad) {
                case 1:
                    switch (mUnk_b68) {
                        case 1:
                            mUnk_bad++;
                            mUnk_77c &= ~8;
                            break;
                        case 2:
                        default:
                            if (mUnk_7c4 != 0) {
                                if (func_ov054_02166bf0((Unk02166f24 *) mUnk_7c4) != 0) {
                                    mUnk_bad++;
                                    mUnk_77c &= ~8;
                                }
                            } else {
                                mUnk_bad++;
                                mUnk_77c &= ~8;
                            }
                            break;
                    }
                    break;
                case 2: {
                    BOOL v1 = ((UnkStruct_020e9170 *) ((u8 *) this + 0x6f4))->func_ov010_020e9018(data_ov000_020caa30, 16);
                    BOOL v2 = ((UnkStruct_020e9170 *) ((u8 *) this + 0x70c))->func_ov010_020e9018(data_ov000_020caa2c, 16);
                    if (v1 == 1) {
                        if (v2 == 1) {
                            mUnk_bad++;
                        }
                    }
                    break;
                }
                case 3:
                    switch (mUnk_b68) {
                        case 1:
                            mUnk_bad++;
                            break;
                        case 2:
                        default:
                            if (mUnk_7c4 != 0) {
                                if (func_ov054_02166b2c((Unk02166f24 *) mUnk_7c4) != 0) {
                                    mUnk_bad++;
                                    mUnk_780 &= ~0x2000000;
                                }
                            } else {
                                mUnk_bad++;
                            }
                            break;
                    }
                    break;
                default: {
                    s16 v3 = func_ov011_0212c27c(mUnk_2bd);
                    if (func_ov010_02105e7c(v3, 10) == 0) {
                        mUnk_9c.mUnk_06 = v3;
                        func_ov010_0211efb0();
                    }
                    break;
                }
            }
            break;
    }
    return 1;
}

void UnkStruct_021284e8::func_ov010_0211c8b8() {
    mUnk_b68 = 2;
    mUnk_780 |= 0x4000000;
    func_ov010_0211c918();
}

void UnkStruct_021284e8::func_ov010_0211c8dc() {
    mUnk_b68 = 1;
    func_ov010_0211c918();
}

void UnkStruct_021284e8::func_ov010_0211c8f4() {
    mUnk_b68 = 0;
    mUnk_780 |= 0x2000000;
    func_ov010_0211c918();
}

void UnkStruct_021284e8::func_ov010_0211c918() {
    mUnk_77c |= 8;
    mUnk_780 |= 1;
    if (mUnk_7c4 != 0) {
        UnkStruct_02039208 v1(mUnk_5c.x, mUnk_5c.y, 0);
        Unk02166f24 *v2 = (Unk02166f24 *) mUnk_7c4;
        v2->mUnk_b4 = v1.x;
        v2->mUnk_b8 = v1.y;
        v2->mUnk_bc = v1.z;
        func_ov054_02166bf0((Unk02166f24 *) mUnk_7c4);
    }
    mUnk_9c.mUnk_06 = 0;
    mUnk_ae4 = 0x1000;
    mUnk_6f4.mUnk_04[0] = 0;
    mUnk_6f4.mUnk_04[1] = 0;
    mUnk_6f4.mUnk_04[2] = 0;
    mUnk_6f4.mUnk_0a[0] = -1;
    mUnk_6f4.mUnk_0a[1] = -1;
    mUnk_6f4.mUnk_0a[2] = -1;
    mUnk_70c.mUnk_04[0] = 0;
    mUnk_70c.mUnk_04[1] = 0;
    mUnk_70c.mUnk_04[2] = 0;
    mUnk_70c.mUnk_0a[0] = -1;
    mUnk_70c.mUnk_0a[1] = -1;
    mUnk_70c.mUnk_0a[2] = -1;
    mUnk_79c = 0x23;
}

BOOL UnkStruct_021284e8::func_ov010_0211c9f0(s32 b) {
    func_ov010_021207d8();
    switch (mUnk_bad) {
        case 0:
            func_ov010_0211cdf4(b);
            break;
        case -1:
            break;
        default:
            func_ov010_02120a24();
            switch (mUnk_bad) {
                case 1:
                    func_ov010_02105e7c(-0x8000, 2);
                    func_ov010_0211cd50();
                    break;
                case 2:
                    func_ov010_0211cb84();
                    break;
                case 3:
                    func_ov010_02105e7c(-0x8000, 2);
                    func_ov010_0211cac0();
                    break;
                default:
                    func_ov010_021195e8(2);
                    break;
            }
            break;
    }
    return 1;
}
