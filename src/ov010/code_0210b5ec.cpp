#include "ov010/code_0210b5ec.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

// non-matching: ldr r1, [r6, #128] with no add r0, r6, #124 before it, then ldr r1, [r0, #4] in the target; size 0x4c4
// vs 0x4c8
BOOL UnkStruct_021284e8::func_ov010_0210b5ec(s32 b) {
    UnkStruct_0201a524 *v1 = ((UnkStruct_0201a544 *) &mUnk_8c4)->mUnk_08;
    mUnk_b52 = 0;
    mUnk_b54 = 0;
    mUnk_b56 = 0;
    if (v1 != 0) {
        mUnk_b52 = v1->mUnk_23;
        mUnk_b54 = v1->mUnk_25;
        if (mUnk_2bd == 1) {
            mUnk_9c.mUnk_04 = -((UnkStruct_0201a544 *) &mUnk_8c4)->func_0201a544();
            mUnk_b56 = -v1->mUnk_1e;
        } else {
            mUnk_9c.mUnk_04 = ((UnkStruct_0201a544 *) &mUnk_8c4)->func_0201a544();
            mUnk_b56 = v1->mUnk_1e;
        }
    }
    switch (mUnk_b9e) {
        case 0:
            if (b != 0) {
                func_ov010_0210bdd4();
            } else {
                func_ov010_0210be6c();
            }
            mUnk_77c |= 2;
            mUnk_77c |= 0x20000;
            mUnk_cc.y = 0;
            mUnk_bc = 0;
            mUnk_b4 = 0;
            mUnk_b8 = 0;
            mUnk_b14 = 0;
            mUnk_b50 = 1;
            mUnk_b48 = 0;
            if (mUnk_b54 != 1) {
                mUnk_2bd ^= 1;
            } else {
                mUnk_9c.mUnk_06 = data_ov011_0212e214[mUnk_2bd];
                mUnk_77c |= 0x400;
            }
            mUnk_7b2 = 5;
            break;
        case -1:
            mUnk_77c &= ~2;
            mUnk_77c &= ~0x400;
            mUnk_77c &= ~0x20000;
            if (mUnk_b50 != 0) {
                ((UnkStruct_0201a544 *) &mUnk_8c4)->func_0201a5d4();
                mUnk_b80 = 0;
            }
            if (mUnk_b54 != 1) {
                mUnk_2bd ^= 1;
            }
            mUnk_9c.mUnk_04 = 0;
            break;
        default:
            if ((mUnk_b48 & 2) != 0) {
                func_ov010_021006ac(data_ov010_021282b8, 0);
                return 1;
            }
            if (mUnk_b9e != 1 && mUnk_b54 == 0) {
                func_ov010_0210bab4();
            }
            if (func_ov011_0212c63c() != 0) {
                if ((mUnk_788 & 2) != 0) {
                    func_ov010_021006ac(data_ov010_02127d68, 0);
                    return 1;
                }
                UnkStruct_020fc9f8 v2;
                v2.mUnk_04 = 0;
                if (mUnk_b54 == 1) {
                    s32 v3 = (s32) (((s64) mUnk_7c.x * 0x1800 + 0x800) >> 12);
                    if (((UnkStruct_020986e0 *) this)->func_ov011_0212c8cc() != 0) {
                        v3 -= 0x1800;
                    } else if (((UnkStruct_020986e0 *) this)->func_ov011_0212c8bc() != 0) {
                        v3 += 0x1800;
                    }
                    if (v3 < 0) {
                        if (v3 < -0x4000) {
                            v3 = -0x4000;
                        } else if (v3 > -0x800) {
                            v3 = -0x800;
                        }
                    } else if (v3 > 0) {
                        if (v3 > 0x4000) {
                            v3 = 0x4000;
                        } else if (v3 < 0x800) {
                            v3 = 0x800;
                        }
                    } else {
                        v3 = mUnk_6bc->mUnk_04 * data_ov011_0212e230[mUnk_2bd];
                    }
                    mUnk_b4 = v3;
                    v2.mUnk_04 = 0x2000;
                    mUnk_b82 = 10;
                    if (v3 * data_ov011_0212e230[mUnk_2bd] < 0) {
                        mUnk_2bd ^= 1;
                    }
                } else {
                    v2.mUnk_04 = 0x3800;
                    s32 v4 = func_ov011_0212c61c();
                    if (v4 != 0) {
                        mUnk_2bd = data_ov011_0212e224[v4];
                        mUnk_b4 = mUnk_6bc->mUnk_04 * data_ov011_0212e230[mUnk_2bd];
                    } else {
                        mUnk_b4 = mUnk_6bc->mUnk_04 * data_ov011_0212e230[mUnk_2bd];
                    }
                    mUnk_2bd ^= 1;
                    mUnk_9c.mUnk_06 = data_ov011_0212e214[mUnk_2bd];
                }
                v2.mUnk_08 = 1;
                v2.mUnk_09 = 1;
                v2.mUnk_0a = 1;
                func_ov010_021006ac(data_ov010_02127d60, (s32) &v2);
                return 1;
            }
            switch (mUnk_b9e) {
                case 1:
                    func_ov010_0210be4c();
                    break;
                case 2:
                    if (func_ov010_0210bd04() != 0) {
                        return 1;
                    }
                    break;
                case 3:
                    func_ov010_0210bc20();
                    break;
                case 4:
                    if (func_ov010_0210bb20() != 0) {
                        return 1;
                    }
                    break;
            }
            mUnk_b48 = ((UnkStruct_0201a544 *) &mUnk_8c4)->func_0201a784(mUnk_b14);
            func_ov010_02120a24();
            break;
    }
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_0210bab4() {
    if (mUnk_2bd == 1) {
        mUnk_9c.mUnk_06 += 0x800;
        s16 v1 = data_ov011_0212e214[0];
        if (mUnk_9c.mUnk_06 >= v1) {
            mUnk_9c.mUnk_06 = v1;
            return 1;
        }
    } else {
        mUnk_9c.mUnk_06 -= 0x800;
        s16 v1 = data_ov011_0212e214[1];
        if (mUnk_9c.mUnk_06 <= v1) {
            mUnk_9c.mUnk_06 = v1;
            return 1;
        }
    }
    return 0;
}

BOOL UnkStruct_021284e8::func_ov010_0210bb20() {
    if ((mUnk_b52 & 4) != 0) {
        func_ov010_0210bdd4();
    } else {
        func_ov010_0210beb0();
        if (func_ov011_0212c768() != 0) {
            mUnk_b14 = -0x1800;
            func_ov010_021209e0(-0x1e00);
        } else {
            mUnk_b14 = -0x1000;
            func_ov010_021209e0(-0x1800);
        }
        if (func_ov011_0212c78c() != 0) {
            func_ov010_0210bcc4();
        } else if ((mUnk_b48 & 8) != 0 || func_ov011_0212c774() == 0) {
            func_ov010_0210bdd4();
        }
    }
    return 0;
}

void UnkStruct_021284e8::func_ov010_0210bbd8() {
    mUnk_b9e = 4;
    func_ov010_02120bb8(0x2b, 0, 0, -0x1800, 0);
    mUnk_b14 = -0x1000;
}

void UnkStruct_021284e8::func_ov010_0210bc20() {
    if ((mUnk_b52 & 4) != 0) {
        func_ov010_0210bdd4();
        return;
    }
    func_ov010_0210beb0();
    if (func_ov011_0212c768() != 0) {
        mUnk_b14 = 0x1800;
        func_ov010_021209e0(0x1e00);
    } else {
        mUnk_b14 = 0x1000;
        func_ov010_021209e0(0x1800);
    }
    if (func_ov011_0212c774() != 0) {
        func_ov010_0210bbd8();
        return;
    }
    if ((mUnk_b48 & 5) != 0 || func_ov011_0212c78c() == 0) {
        func_ov010_0210bdd4();
    }
}

void UnkStruct_021284e8::func_ov010_0210bcc4() {
    mUnk_b9e = 3;
    func_ov010_02120bb8(0x2b, 0, 0, 0x1800, 0);
    mUnk_b14 = 0x1000;
}

BOOL UnkStruct_021284e8::func_ov010_0210bd04() {
    if ((mUnk_b52 & 4) == 0) {
        if (func_ov011_0212c78c() != 0) {
            if ((mUnk_b48 & 5) == 0) {
                func_ov010_0210bcc4();
            }
        } else if (func_ov011_0212c774() != 0) {
            if ((mUnk_b48 & 8) == 0) {
                func_ov010_0210bbd8();
            }
        }
        if ((mUnk_788 & 1) != 0 && func_ov011_0212c61c() != 0) {
            func_ov010_021006ac(data_ov010_02127d78, 0);
            return 1;
        }
    }
    if (mUnk_b54 == 1) {
        func_ov010_02120a04((mUnk_b56 >> 9) & 0x7f);
    }
    return 0;
}

void UnkStruct_021284e8::func_ov010_0210bdd4() {
    mUnk_b9e = 2;
    if (mUnk_b54 == 1) {
        func_ov010_02120bb8(0x4f, 1, 0, 0, 0);
    } else {
        func_ov010_02120bb8(0x2a, 1, 0, 0x800, 0);
        mUnk_77c &= ~0x400;
    }
    mUnk_b14 = 0;
}

void UnkStruct_021284e8::func_ov010_0210be4c() {
    if (func_ov010_02120a14() == 0) {
        return;
    }
    func_ov010_0210bdd4();
}

void UnkStruct_021284e8::func_ov010_0210be6c() {
    mUnk_b9e = 1;
    func_ov010_02120bb8(0x29, 0, 0, 0x800, 0);
    mUnk_77c |= 0x400;
}

void UnkStruct_021284e8::func_ov010_0210beb0() {
    if (func_ov010_021209c0(0) != 0 || func_ov010_021209c0(10) != 0) {
        func_ov011_0212b838(0, &mUnk_5c);
    }
}

BOOL UnkStruct_021284e8::func_ov010_0210bef0() {
    switch (mUnk_b9e) {
        case 0:
            mUnk_77c |= 0x420002;
            mUnk_780 |= 0x8000;
            mUnk_cc.y = 0;
            mUnk_bc = 0;
            mUnk_b4 = 0;
            mUnk_b8 = 0;
            func_ov010_0210c31c();
            break;
        case -1:
            mUnk_77c &= 0xffbdfffd;
            mUnk_780 &= ~0x8000;
            break;
        default:
            if ((mUnk_788 & 0x40000) == 0 || func_ov011_0212c8dc() != 0) {
                func_ov010_021006ac(data_ov010_02127d80, 0);
                return 1;
            }
            func_ov010_02114dd8(0);
            s32 v1 = mUnk_7a0 & 0x30;
            if (v1 == 0) {
                mUnk_b4 = 0;
                mUnk_b8 = 0;
            }
            switch (mUnk_b9e) {
                case 1:
                    func_ov010_0210c2b4(v1);
                    break;
                case 2:
                    func_ov010_0210c258(v1);
                    break;
                case 3:
                    func_ov010_0210c1fc(v1);
                    break;
                case 4:
                    func_ov010_0210c0e4(v1);
                    break;
                case 5:
                    func_ov010_0210c044(v1);
                    break;
            }
            func_ov010_02120a24();
            break;
    }
    return 1;
}

void UnkStruct_021284e8::func_ov010_0210c044(s32 b) {
    func_ov010_0210c184();
    if (func_ov010_02120a14() == 0) {
        return;
    }
    if (b != 0) {
        func_ov010_0210c134();
    } else {
        func_ov010_0210c280();
    }
}

void UnkStruct_021284e8::func_ov010_0210c094() {
    mUnk_b9e = 5;
    func_ov010_02120bb8(0x35, 0, 0, 0x1000, 0);
    func_ov010_0210c184();
    func_ov011_0212b838(2, &mUnk_5c);
}

void UnkStruct_021284e8::func_ov010_0210c0e4(s32 b) {
    func_ov010_0210c184();
    if (func_ov010_02120a14() == 0) {
        return;
    }
    if (b != 0) {
        func_ov010_0210c094();
    } else {
        func_ov010_0210c224();
    }
}

void UnkStruct_021284e8::func_ov010_0210c134() {
    mUnk_b9e = 4;
    func_ov010_02120bb8(0x34, 0, 0, 0x1000, 0);
    func_ov010_0210c184();
    func_ov011_0212b838(2, &mUnk_5c);
}

void UnkStruct_021284e8::func_ov010_0210c184() {
    if (func_ov011_0212c768() != 0) {
        mUnk_b4 = data_ov011_0212e230[mUnk_2bd] * 0x1200;
        mUnk_b8 = mUnk_b4;
        func_ov010_021209e0(0x1800);
    } else {
        mUnk_b4 = data_ov011_0212e230[mUnk_2bd] * 0xe00;
        mUnk_b8 = mUnk_b4;
        func_ov010_021209e0(0x1000);
    }
}

void UnkStruct_021284e8::func_ov010_0210c1fc(s32 b) {
    mUnk_b4 = 0;
    if (b == 0) {
        return;
    }
    func_ov010_0210c094();
}

void UnkStruct_021284e8::func_ov010_0210c224() {
    mUnk_b9e = 3;
    func_ov010_02120bb8(0x33, 0, 0, 0x800, 0);
}

void UnkStruct_021284e8::func_ov010_0210c258(s32 b) {
    mUnk_b4 = 0;
    if (b == 0) {
        return;
    }
    func_ov010_0210c134();
}

void UnkStruct_021284e8::func_ov010_0210c280() {
    mUnk_b9e = 2;
    func_ov010_02120bb8(0x32, 0, 0, 0x800, 0);
}

void UnkStruct_021284e8::func_ov010_0210c2b4(s32 b) {
    mUnk_b4 = 0;
    if (func_ov010_02120a14() != 0) {
        if (b != 0) {
            func_ov010_0210c134();
        } else {
            func_ov010_0210c280();
        }
    } else if (b != 0) {
        func_ov010_0210c134();
    }
}

void UnkStruct_021284e8::func_ov010_0210c31c() {
    mUnk_b9e = 1;
    func_ov010_02120bb8(0x31, 0, 0, 0x800, 0);
    func_ov011_0212b838(data_ov010_021226b8[mUnk_7aa], &mUnk_5c);
    func_ov011_0212b838(2, &mUnk_5c);
}

BOOL UnkStruct_021284e8::func_ov010_0210c380() {
    switch (mUnk_b9e) {
        case 0:
            mUnk_b9e++;
            func_ov010_02120bb8(0, 0, 0, 0, 0);
            mUnk_77c |= 2;
            mUnk_77c |= 0x400;
            mUnk_77c |= 0x20000;
            mUnk_77c |= 0x200000;
            mUnk_77c |= 0x40000;
            mUnk_b9f = 0;
            mUnk_7a9 = 7;
            mUnk_7b2 = 2;
            mUnk_b4 = 0;
            mUnk_b8 = 0;
            mUnk_cc.y = 0;
            mUnk_bc = 0;
            mUnk_5c.z = mUnk_92c.z;
            func_ov011_0212b838(0x16a, &mUnk_5c);
            func_ov010_021004fc(*(Unk02020608Fn0 *) &data_020848dc);
            break;
        case -1:
            mUnk_77c &= ~2;
            mUnk_77c &= ~0x400;
            mUnk_77c &= ~0x20000;
            mUnk_77c &= ~0x80000;
            mUnk_77c &= ~0x200000;
            mUnk_77c &= ~0x40000;
            mUnk_b9f = 1;
            mUnk_7a9 = 0;
            mUnk_7b2 = 6;
            break;
        default:
            if (func_ov010_0211753c(0x800, 0) != 0) {
                func_ov010_02113f14(0);
                return 1;
            }
            func_ov010_02120a24();
            break;
    }
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_0210c504() {
    switch (mUnk_b9e) {
        case 0:
            mUnk_b9e++;
            func_ov010_02120bb8(0, 0, 0, 0, 0);
            mUnk_77c |= 0x260402;
            mUnk_b9f = 0;
            mUnk_7a9 = 7;
            mUnk_7b2 = 2;
            mUnk_b4 = 0;
            mUnk_b8 = 0;
            mUnk_cc.y = 0;
            mUnk_bc = 0;
            mUnk_5c.z = mUnk_92c.z;
            func_ov011_0212b838(0x16a, &mUnk_5c);
            func_ov010_021004fc(*(Unk02020608Fn0 *) &data_020848dc);
            break;
        case -1:
            mUnk_77c &= 0xffd1fbfd;
            mUnk_b9f = 1;
            mUnk_7a9 = 0;
            break;
        default:
            if (mUnk_b9e == 1) {
                if (func_ov010_0211761c(0x800) != 0) {
                    mUnk_b9e++;
                }
            } else if (func_ov010_0211753c(0x800, -0x20000) != 0) {
                mUnk_77c |= 0x80000;
            }
            func_ov010_02120a24();
            break;
    }
    return 1;
}
