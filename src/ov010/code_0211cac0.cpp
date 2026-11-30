#include "ov010/code_0211cac0.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline BOOL func_ov010_0211cf44_inline(Unk02020608 *a) {
    return a->mUnk_7ac == 5;
}

void Unk02020608::func_ov010_0211cac0() {
    switch (mUnk_b68) {
        case 1:
            mUnk_bad++;
            break;
        case 2:
            if (mUnk_7c8 != 0) {
                if (func_ov054_02166b2c((Unk02166f24 *) mUnk_7c8) == 0) {
                    return;
                }
                mUnk_bad++;
                mUnk_780 &= ~0x4000000;
            } else {
                mUnk_bad++;
            }
            break;
        default:
            if (mUnk_7c4 != 0) {
                if (func_ov054_02166b2c((Unk02166f24 *) mUnk_7c4) == 0) {
                    return;
                }
                mUnk_bad++;
                mUnk_780 &= ~0x2000000;
            } else {
                mUnk_bad++;
            }
            break;
    }
}

void Unk02020608::func_ov010_0211cb84() {
    s32 v1 = mUnk_930.x;
    s32 v2 = mUnk_5c.mUnk_04;
    s32 v3 = v2 - v1;
    if (v3 < 0x4000 && v3 > -0x4000) {
        func_ov010_02105e7c(-0x8000, 2);
        if (mUnk_5c.mUnk_04 < mUnk_930.x) {
            mUnk_5c.mUnk_04 += 0x1000;
            if (mUnk_5c.mUnk_04 > mUnk_930.x) {
                mUnk_5c.mUnk_04 = mUnk_930.x;
            }
        } else if (mUnk_5c.mUnk_04 > mUnk_930.x) {
            mUnk_5c.mUnk_04 -= 0x1000;
            if (mUnk_5c.mUnk_04 < mUnk_930.x) {
                mUnk_5c.mUnk_04 = mUnk_930.x;
            }
        }
        if (mUnk_76c != 0x62) {
            func_ov010_02120bb8(0x62, 0, 0, 0x1000, 0);
        }
        BOOL v4 = ((UnkStruct_020e9170 *) ((u8 *) this + 0x6f4))->func_ov010_020e9018(0, 16);
        BOOL v5 = ((UnkStruct_020e9170 *) ((u8 *) this + 0x70c))->func_ov010_020e9018(0, 16);
        if (v4 == 1 && v5 == 1) {
            mUnk_bad++;
            mUnk_77c |= 8;
        }
    } else {
        if (v2 < v1) {
            func_ov010_02105e7c(func_ov011_0212c27c(0), 2);
            mUnk_5c.mUnk_04 += 0x1000;
            if (mUnk_5c.mUnk_04 > mUnk_930.x) {
                mUnk_5c.mUnk_04 = mUnk_930.x;
            }
        } else {
            func_ov010_02105e7c(func_ov011_0212c27c(1), 2);
            mUnk_5c.mUnk_04 -= 0x1000;
            if (mUnk_5c.mUnk_04 < mUnk_930.x) {
                mUnk_5c.mUnk_04 = mUnk_930.x;
            }
        }
        func_ov010_02120bb8(2, 0, 1, 0x2000, 0);
    }
}

void Unk02020608::func_ov010_0211cd50() {
    switch (mUnk_b68) {
        case 1:
            mUnk_bad++;
            break;
        case 2:
            if (mUnk_7c8 != 0) {
                if (func_ov054_02166bf0((Unk02166f24 *) mUnk_7c8) != 0) {
                    mUnk_bad++;
                }
            } else {
                mUnk_bad++;
            }
            break;
        default:
            if (mUnk_7c4 != 0) {
                if (func_ov054_02166bf0((Unk02166f24 *) mUnk_7c4) != 0) {
                    mUnk_bad++;
                }
            } else {
                mUnk_bad++;
            }
            break;
    }
}

void Unk02020608::func_ov010_0211cdf4(s32 b) {
    mUnk_bad++;
    mUnk_b4 = 0;
    mUnk_b8 = 0;
    mUnk_cc.mUnk_04 = 0;
    mUnk_cc.mUnk_08 = 0;
    mUnk_d8 = 0;
    mUnk_5c.mUnk_0c = 0x100000;
    func_ov010_02120bb8(0x62, 0, 0, 0x1000, 0);
    mUnk_ae4 = 0x1000;
    mUnk_a0 = 0;
    func_ov011_0212b908();
    func_ov011_0212c130();
    mUnk_b68 = b;
    mUnk_b6a = 0;
    UnkStruct_02039208 v1(mUnk_930.x, mUnk_930.y, 0);
    if (mUnk_b68 != 1) {
        if (mUnk_b68 == 2) {
            Unk02166f24 *v2 = (Unk02166f24 *) mUnk_7c8;
            if (v2 != 0) {
                v2->mUnk_b4 = v1.mUnk_04;
                v2->mUnk_b8 = v1.mUnk_08;
                v2->mUnk_bc = v1.mUnk_0c;
                func_ov054_02166bf0((Unk02166f24 *) mUnk_7c8);
                mUnk_780 |= 0x4000000;
            }
        } else {
            Unk02166f24 *v3 = (Unk02166f24 *) mUnk_7c4;
            if (v3 != 0) {
                v3->mUnk_b4 = v1.mUnk_04;
                v3->mUnk_b8 = v1.mUnk_08;
                v3->mUnk_bc = v1.mUnk_0c;
                func_ov054_02166bf0((Unk02166f24 *) mUnk_7c4);
                mUnk_780 |= 0x2000000;
            }
        }
    }
    data_ov000_020cacc0[mUnk_11e] = 1;
}

BOOL Unk02020608::func_ov010_0211cf44(s32 b) {
    switch (mUnk_bad) {
        case 0:
            mUnk_bad++;
            if (func_ov010_0211cf44_inline(this)) {
                func_ov010_02120bb8(0x6e, 0, 0, 0x1000, 0);
                mUnk_b0c = 0x1000;
            } else {
                func_ov010_02120bb8(0x5d, 0, 0, 0x1000, 0);
            }
            switch (b) {
                case 3: {
                    s32 v1 = mUnk_5c.mUnk_04 + 0xc000;
                    s32 v2 = mUnk_5c.mUnk_0c;
                    s32 v3 = mUnk_5c.mUnk_08;
                    mUnk_930.x = v1;
                    mUnk_930.y = v3;
                    mUnk_930.z = v2;
                    mUnk_b68 = 0;
                    mUnk_79c = 0x23;
                    break;
                }
                case 2: {
                    s32 v1 = mUnk_5c.mUnk_04 + 0xc000;
                    s32 v2 = mUnk_5c.mUnk_0c;
                    s32 v3 = mUnk_5c.mUnk_08;
                    mUnk_930.x = v1;
                    mUnk_930.y = v3;
                    mUnk_930.z = v2;
                    mUnk_b68 = 0;
                    mUnk_79c = 0x23;
                    break;
                }
                case 1: {
                    s32 v1 = mUnk_5c.mUnk_04 + 0x18000;
                    s32 v2 = mUnk_5c.mUnk_0c;
                    s32 v3 = mUnk_5c.mUnk_08;
                    mUnk_930.x = v1;
                    mUnk_930.y = v3;
                    mUnk_930.z = v2;
                    mUnk_b68 = 0;
                    mUnk_79c = 0;
                    break;
                }
                default: {
                    s32 v1 = mUnk_5c.mUnk_04 + 0x18000;
                    s32 v2 = mUnk_5c.mUnk_0c;
                    s32 v3 = mUnk_5c.mUnk_08;
                    mUnk_930.x = v1;
                    mUnk_930.y = v3;
                    mUnk_930.z = v2;
                    mUnk_b68 = 0;
                    mUnk_79c = 0x23;
                    break;
                }
            }
            func_ov010_0211d1ac();
            func_ov011_0212b908();
            break;
        case -1:
            ((Unk020bbbdcA *) data_ov000_020cad40)->func_ov000_020ae454(mUnk_11e);
            mUnk_780 &= ~0x400000;
            mUnk_784 |= 2;
            func_ov010_0211f020();
            if ((mUnk_788 & 0x20) != 0) {
                mUnk_780 &= ~0x80000;
            }
            mUnk_b0c = 0;
            break;
        default:
            if (mUnk_bad == 1) {
                func_ov011_0212b838(0x16a, &mUnk_5c);
                mUnk_bad++;
            }
            if (func_020433b0(&mUnk_b68) == 0) {
                func_ov010_02120a24();
                if (func_ov010_0211761c(0xc00) != 0) {
                    func_ov010_0211efb0();
                }
            }
            break;
    }
    return 1;
}

void Unk02020608::func_ov010_0211d1ac() {
    mUnk_77c &= ~8;
    mUnk_780 |= 1;
    mUnk_2bd = 0;
    mUnk_a2 = func_ov011_0212c27c(mUnk_2bd);
    mUnk_5c.mUnk_0c = -0x80000;
}

BOOL Unk02020608::func_ov010_0211d1f0() {
    func_ov010_021207d8();
    switch (mUnk_bad) {
        case 0:
            mUnk_bad++;
            if (func_ov010_0211cf44_inline(this)) {
                func_ov010_02120bb8(0x6e, 0, 0, 0x1000, 0);
                mUnk_b0c = 0x1000;
            } else {
                func_ov010_02120bb8(0x5d, 0, 0, 0x1000, 0);
            }
            func_ov010_02120a04(0);
            mUnk_b4 = 0;
            mUnk_b8 = 0;
            mUnk_cc.mUnk_04 = 0;
            mUnk_cc.mUnk_08 = 0;
            mUnk_d8 = 0;
            mUnk_5c.mUnk_0c = -0x80000;
            mUnk_a0 = 0;
            func_ov011_0212b838(0x16a, &mUnk_5c);
            func_ov011_0212b908();
            func_ov011_0212c130();
            data_ov000_020ca8d0 |= 0x2000;
            break;
        case -1:
            mUnk_b0c = 0;
            break;
        default:
            switch (mUnk_bad) {
                case 1:
                    if (func_ov010_02105e7c(func_ov011_0212c27c(mUnk_2bd), 10) == 0) {
                        func_ov010_02120a24();
                        if (func_ov010_0211761c(0xc00) != 0) {
                            func_ov010_0211743c();
                            mUnk_77c |= 8;
                            mUnk_bad++;
                        }
                    }
                    break;
                case 2: {
                    u16 v1;
                    if (func_ov010_0211727c(&v1) != 0) {
                        mUnk_77c &= ~8;
                        func_ov010_0211e5a8(v1);
                        return 1;
                    }
                    break;
                }
            }
            break;
    }
    return 1;
}

BOOL Unk02020608::func_ov010_0211d3c8() {
    func_ov010_021207d8();
    switch (mUnk_bad) {
        case 0:
            mUnk_bad++;
            if (func_ov010_0211cf44_inline(this)) {
                func_ov010_02120bb8(0x6e, 0, 0, 0x1000, 0);
                mUnk_b0c = 0x1000;
            } else {
                func_ov010_02120bb8(0x5d, 0, 0, 0x1000, 0);
            }
            func_ov010_02120a04(0);
            mUnk_b4 = 0;
            mUnk_b8 = 0;
            mUnk_cc.mUnk_04 = 0;
            mUnk_cc.mUnk_08 = 0;
            mUnk_d8 = 0;
            mUnk_5c.mUnk_0c = -0x80000;
            mUnk_a0 = 0;
            func_ov011_0212b838(0x16a, &mUnk_5c);
            func_ov011_0212b908();
            func_ov011_0212c130();
            data_ov000_020cacc0[mUnk_11e] = 1;
            break;
        case -1:
            mUnk_b0c = 0;
            break;
        default:
            if (func_ov010_02105e7c(func_ov011_0212c27c(mUnk_2bd), 10) == 0) {
                func_ov010_02120a24();
                if (func_ov010_0211761c(0xc00) != 0) {
                    func_ov010_021195e8(6);
                }
            }
            break;
    }
    return 1;
}

BOOL Unk02020608::func_ov010_0211d53c(s32 b) {
    switch (mUnk_bad) {
        case 0:
            mUnk_bad++;
            if (func_ov010_0211cf44_inline(this)) {
                func_ov010_02120bb8(0x6e, 0, 0, 0x1000, 0);
                mUnk_b0c = 0x1000;
            } else {
                func_ov010_02120bb8(0x5d, 0, 0, 0x1000, 0);
            }
            switch (b) {
                case 3: {
                    s32 v1 = mUnk_5c.mUnk_04 - 0xc000;
                    s32 v2 = mUnk_5c.mUnk_0c;
                    s32 v3 = mUnk_5c.mUnk_08;
                    mUnk_930.x = v1;
                    mUnk_930.y = v3;
                    mUnk_930.z = v2;
                    mUnk_b68 = 0;
                    mUnk_79c = 0x23;
                    break;
                }
                case 2: {
                    s32 v1 = mUnk_5c.mUnk_04 - 0xc000;
                    s32 v2 = mUnk_5c.mUnk_0c;
                    s32 v3 = mUnk_5c.mUnk_08;
                    mUnk_930.x = v1;
                    mUnk_930.y = v3;
                    mUnk_930.z = v2;
                    mUnk_b68 = 0;
                    mUnk_79c = 0x23;
                    break;
                }
                case 1: {
                    s32 v1 = mUnk_5c.mUnk_04 - 0x18000;
                    s32 v2 = mUnk_5c.mUnk_0c;
                    s32 v3 = mUnk_5c.mUnk_08;
                    mUnk_930.x = v1;
                    mUnk_930.y = v3;
                    mUnk_930.z = v2;
                    mUnk_b68 = 0;
                    mUnk_79c = 0;
                    break;
                }
                default: {
                    s32 v1 = mUnk_5c.mUnk_04 - 0x18000;
                    s32 v2 = mUnk_5c.mUnk_0c;
                    s32 v3 = mUnk_5c.mUnk_08;
                    mUnk_930.x = v1;
                    mUnk_930.y = v3;
                    mUnk_930.z = v2;
                    mUnk_b68 = 0;
                    mUnk_79c = 0x23;
                    break;
                }
            }
            func_ov010_0211d7a4();
            func_ov011_0212b908();
            break;
        case -1:
            ((Unk020bbbdcA *) data_ov000_020cad40)->func_ov000_020ae454(mUnk_11e);
            mUnk_780 &= ~0x400000;
            mUnk_784 |= 2;
            func_ov010_0211f020();
            if ((mUnk_788 & 0x20) != 0) {
                mUnk_780 &= ~0x80000;
            }
            mUnk_b0c = 0;
            break;
        default:
            if (mUnk_bad == 1) {
                func_ov011_0212b838(0x16a, &mUnk_5c);
                mUnk_bad++;
            }
            if (func_020433b0(&mUnk_b68) == 0) {
                func_ov010_02120a24();
                if (func_ov010_0211761c(0xc00) != 0) {
                    func_ov010_0211efb0();
                }
            }
            break;
    }
    return 1;
}

void Unk02020608::func_ov010_0211d7a4() {
    mUnk_77c &= ~8;
    mUnk_780 |= 1;
    mUnk_2bd = 1;
    mUnk_a2 = func_ov011_0212c27c(mUnk_2bd);
    mUnk_5c.mUnk_0c = -0x80000;
}

BOOL Unk02020608::func_ov010_0211d7e8() {
    func_ov010_021207d8();
    switch (mUnk_bad) {
        case 0:
            mUnk_bad++;
            if (func_ov010_0211cf44_inline(this)) {
                func_ov010_02120bb8(0x6e, 0, 0, 0x1000, 0);
                mUnk_b0c = 0x1000;
            } else {
                func_ov010_02120bb8(0x5d, 0, 0, 0x1000, 0);
            }
            func_ov010_02120a04(0);
            mUnk_b4 = 0;
            mUnk_b8 = 0;
            mUnk_cc.mUnk_04 = 0;
            mUnk_cc.mUnk_08 = 0;
            mUnk_d8 = 0;
            mUnk_5c.mUnk_0c = -0x80000;
            mUnk_a0 = 0;
            func_ov011_0212b838(0x16a, &mUnk_5c);
            func_ov011_0212b908();
            func_ov011_0212c130();
            data_ov000_020ca8d0 |= 0x2000;
            break;
        case -1:
            mUnk_b0c = 0;
            break;
        default:
            switch (mUnk_bad) {
                case 1:
                    if (func_ov010_02105e7c(func_ov011_0212c27c(mUnk_2bd), 10) == 0) {
                        func_ov010_02120a24();
                        if (func_ov010_0211761c(0xc00) != 0) {
                            func_ov010_0211743c();
                            mUnk_77c |= 8;
                            mUnk_bad++;
                        }
                    }
                    break;
                case 2: {
                    u16 v1;
                    if (func_ov010_0211727c(&v1) != 0) {
                        mUnk_77c &= ~8;
                        func_ov010_0211e5a8(v1);
                        return 1;
                    }
                    break;
                }
            }
            break;
    }
    return 1;
}

BOOL Unk02020608::func_ov010_0211d9c0() {
    func_ov010_021207d8();
    switch (mUnk_bad) {
        case 0:
            mUnk_bad++;
            if (func_ov010_0211cf44_inline(this)) {
                func_ov010_02120bb8(0x6e, 0, 0, 0x1000, 0);
                mUnk_b0c = 0x1000;
            } else {
                func_ov010_02120bb8(0x5d, 0, 0, 0x1000, 0);
            }
            func_ov010_02120a04(0);
            mUnk_b4 = 0;
            mUnk_b8 = 0;
            mUnk_cc.mUnk_04 = 0;
            mUnk_cc.mUnk_08 = 0;
            mUnk_d8 = 0;
            mUnk_5c.mUnk_0c = -0x80000;
            mUnk_a0 = 0;
            func_ov011_0212b838(0x16a, &mUnk_5c);
            func_ov011_0212b908();
            func_ov011_0212c130();
            data_ov000_020cacc0[mUnk_11e] = 1;
            break;
        case -1:
            mUnk_b0c = 0;
            break;
        default:
            if (func_ov010_02105e7c(func_ov011_0212c27c(mUnk_2bd), 10) == 0) {
                func_ov010_02120a24();
                if (func_ov010_0211761c(0xc00) != 0) {
                    func_ov010_021195e8(5);
                }
            }
            break;
    }
    return 1;
}

BOOL Unk02020608::func_ov010_0211db34(s32 b) {
    switch (mUnk_bad) {
        case 0: {
            mUnk_bad++;
            func_ov010_02120bb8(0, 0, 0, 0x1000, 0);
            if (b == 1) {
                mUnk_b68 = 0;
                mUnk_79c = 0;
            } else {
                mUnk_b68 = 0;
                mUnk_79c = 0x23;
            }
            s32 v1;
            switch (mUnk_7ac) {
                case 0:
                    v1 = 0x14000;
                    break;

                case 4:
                    v1 = 0xc000;
                    break;

                default:
                    v1 = mUnk_6bc->mUnk_34;
                    break;
            }

            s32 v4 = mUnk_5c.mUnk_04;
            s32 v3 = mUnk_5c.mUnk_0c;
            s32 v2 = mUnk_5c.mUnk_08 - v1;
            mUnk_930.x = v4;
            mUnk_930.y = v2;
            mUnk_930.z = v3;
            func_ov010_0211dcdc();
            func_ov011_0212b908();
            break;
        }

        case -1:
            ((Unk020bbbdcA *) data_ov000_020cad40)->func_ov000_020ae454(mUnk_11e);
            mUnk_780 &= ~0x400000;
            mUnk_784 |= 2;
            func_ov010_0211f020();
            if ((mUnk_788 & 0x20) != 0) {
                mUnk_780 &= ~0x80000;
            }
            break;

        default:
            if (mUnk_bad == 1) {
                func_ov011_0212b838(0x16a, &mUnk_5c);
                mUnk_bad++;
            }
            if (func_020433b0(&mUnk_b68) == 0) {
                if (func_ov010_0211753c(0xc00, 0) != 0) {
                    func_ov010_0211efb0();
                }
            }
            break;
    }

    return 1;
}

void Unk02020608::func_ov010_0211dcdc() {
    mUnk_77c &= ~8;
    mUnk_780 |= 1;
    mUnk_5c.mUnk_08 += 0x2000;
    mUnk_5c.mUnk_0c = -0x80000;
}

BOOL Unk02020608::func_ov010_0211dd10() {
    func_ov010_021207d8();
    switch (mUnk_bad) {
        case 0:
            mUnk_bad++;
            if ((mUnk_9bc & 0x10) != 0) {
                mUnk_b28 = 0;
            } else {
                mUnk_b28 = 0x4000;
            }
            func_ov010_02120bb8(0, 0, 0, 0x1000, 0);
            mUnk_670 = 0x1000;
            func_ov010_02120a04(0);
            mUnk_5c.mUnk_0c = -0x80000;
            mUnk_b4 = 0;
            mUnk_b8 = 0;
            mUnk_cc.mUnk_04 = 0;
            mUnk_cc.mUnk_08 = 0;
            mUnk_d8 = 0;
            mUnk_a0 = 0;
            mUnk_a2 = func_ov011_0212c27c(mUnk_2bd);
            func_ov011_0212b838(0x16a, &mUnk_5c);
            func_ov011_0212b908();
            func_ov011_0212c130();
            data_ov000_020ca8d0 |= 0x2000;
            break;
        case -1:
            break;
        default:
            switch (mUnk_bad) {
                case 1:
                    if (func_ov010_021175a0(0x1000, mUnk_b28) != 0) {
                        mUnk_bad++;
                    }
                    break;
                case 2:
                    if (func_ov010_0211753c(0xc00, 0) != 0) {
                        mUnk_bad++;
                        func_ov010_0211743c();
                        mUnk_77c |= 8;
                    }
                    break;
                case 3: {
                    u16 v1;
                    if (func_ov010_0211727c(&v1) != 0) {
                        mUnk_77c &= ~8;
                        func_ov010_0211e5a8(v1);
                        return 1;
                    }
                    break;
                }
            }
            break;
    }
    return 1;
}

BOOL Unk02020608::func_ov010_0211decc() {
    func_ov010_021207d8();
    switch (mUnk_bad) {
        case 0:
            mUnk_bad++;
            if ((mUnk_9bc & 0x10) != 0) {
                mUnk_b28 = 0;
            } else {
                mUnk_b28 = 0x4000;
            }
            func_ov010_02120bb8(0, 0, 0, 0x1000, 0);
            mUnk_670 = 0x1000;
            func_ov010_02120a04(0);
            mUnk_5c.mUnk_0c = -0x80000;
            mUnk_b4 = 0;
            mUnk_b8 = 0;
            mUnk_cc.mUnk_04 = 0;
            mUnk_cc.mUnk_08 = 0;
            mUnk_d8 = 0;
            mUnk_a0 = 0;
            mUnk_a2 = func_ov011_0212c27c(mUnk_2bd);
            func_ov011_0212b838(0x16a, &mUnk_5c);
            func_ov011_0212b908();
            func_ov011_0212c130();
            data_ov000_020cacc0[mUnk_11e] = 1;
            break;
        case -1:
            break;
        default:
            switch (mUnk_bad) {
                case 1:
                    if (func_ov010_021175a0(0x1000, mUnk_b28) != 0) {
                        mUnk_bad++;
                    }
                    break;
                default:
                    if (func_ov010_0211753c(0xc00, 0x2000) != 0) {
                        func_ov010_021195e8(4);
                    }
                    break;
            }
            break;
    }
    return 1;
}
