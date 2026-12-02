#include "ov010/code_02113074.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline BOOL func_ov010_02113150_inline(UnkStruct_021284e8 *a) {
    return a->mUnk_7ac == 4;
}

static inline BOOL func_ov010_02113814_inline1(UnkStruct_021284e8 *a) {
    return a->mUnk_7ac == 3;
}

static inline BOOL func_ov010_02113814_inline2(UnkStruct_020986e0 *a) {
    return a != 0;
}

void func_ov010_02113074(UnkStruct_021284e8 *a, UnkStruct_020fc988 *b) {
    a->mUnk_b9e = 1;
    a->func_ov010_02120bb8(0x6d, 0, 0, 0x800, 0);
    a->mUnk_ba0 = 0;
    if (b != 0) {
        a->mUnk_cc.y = b->mUnk_04;
        if (b->mUnk_0a != 0) {
            a->func_ov010_020fd0f0();
        }
        a->mUnk_b8e = b->mUnk_08;
        a->mUnk_b50 = b->mUnk_08;
    } else {
        a->func_ov010_021145a8();
        a->func_ov010_020fd0f0();
        a->mUnk_b8e = 0x1000;
        a->mUnk_b50 = 0x1000;
    }
    a->mUnk_b52 = 5;
    a->mUnk_b54 = 1;
    data_ov000_020caccc[a->mUnk_11e] = 1;
    a->mUnk_788 &= ~1;
    a->func_ov010_021041b4();
}

BOOL UnkStruct_021284e8::func_ov010_02113150() {
    switch (mUnk_b9e) {
        case 0:
            mUnk_b9e++;
            mUnk_77c |= 0x400;
            mUnk_77c |= 0x20000;
            mUnk_778 |= 4;
            func_ov010_021041b4();
            func_ov010_02120bb8(0x21, 0, 0x40000000, 0x1000, 0);
            mUnk_b50 = 3;
            mUnk_bc = 0;
            mUnk_cc.y = 0;
            mUnk_2bd ^= 1;
            mUnk_9c.mUnk_06 = func_ov011_0212c27c(mUnk_2bd);
            mUnk_b8 = 0;
            mUnk_b4 = 0;
            {
                UnkStruct_02039208 v1(mUnk_5c.x - mUnk_800 * data_ov011_0212e230[mUnk_2bd],
                                      mUnk_5c.y, mUnk_5c.z + 0x40000);
                func_ov010_020fdf9c(&v1, mUnk_2bd);
            }
            mUnk_7b7 = 0;
            mUnk_778 &= ~0x80000;
            mUnk_780 &= ~0x40000;
            mUnk_77c &= ~0xc0000000;
            break;
        case -1:
            mUnk_778 &= ~4;
            mUnk_77c &= ~0x400;
            mUnk_77c &= ~0x20000;
            mUnk_bc = *mUnk_7cc;
            break;
        default:
            mUnk_b4 = 0;
            mUnk_b4 = mUnk_6bc->mUnk_30 * data_ov011_0212e230[mUnk_2bd];
            mUnk_b8 = mUnk_b4;
            mUnk_778 &= ~4;
            mUnk_778 |= 0x20;
            UnkStruct_020fc9f8 v2(func_ov010_02113150_inline(this) != 0 ? 0x2d80 : 0x3800, 0, 1, 0, 0);
            func_ov010_021006ac(data_ov010_02128040, (s32) &v2);
            u32 v3 = (func_0200e6f4() & 0x7fff) * 3 >> 15;
            func_ov011_0212b838(data_ov010_02122874[mUnk_7aa][v3], &mUnk_5c);
            mUnk_bbb = 0;
            mUnk_bbc = 0;
            mUnk_bbf = 16;
            return 1;
    }
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_021133cc() {
    UnkStruct_02039208 v1;
    switch (mUnk_b9e) {
        case 0:
            mUnk_b9e++;
            func_ov010_02120bb8(0x22, 0, 0, 0x1000, 0);
            mUnk_77c |= 0x400;
            mUnk_77c |= 0x20000;
            mUnk_778 |= 4;
            mUnk_b50 = 20;
            mUnk_bc = *mUnk_7cc;
            mUnk_9c.mUnk_06 = func_ov011_0212c27c(mUnk_2bd);
            break;
        case -1:
            mUnk_778 &= ~4;
            mUnk_77c &= ~0x400;
            mUnk_77c &= ~0x20000;
            mUnk_bc = *mUnk_7cc;
            break;
        default:
            if ((mUnk_788 & 1) != 0) {
                func_ov010_0210ef80();
                return 1;
            }
            if ((mUnk_2bd == 0 ? mUnk_bbc : mUnk_bbb) == 0 || (mUnk_788 & 0x8000000) != 0) {
                func_ov010_021006ac(data_ov010_02128058, 0);
                return 1;
            }
            if (func_ov011_0212c63c() != 0) {
                func_ov010_021006ac(data_ov010_02128050, 0);
                return 1;
            }
            v1.x = mUnk_5c.x;
            v1.y = mUnk_5c.y + mUnk_8c.y;
            v1.z = mUnk_5c.z + 0x40000;
            func_ov010_020fdf24(&v1, mUnk_2bd);
            func_ov011_0212b864(0x14b, &mUnk_5c);
            func_ov010_02120a24();
            break;
    }
    return 1;
}

BOOL func_ov010_021135b8(UnkStruct_021284e8 *a, UnkStruct_020fc9f8 *b) {
    switch (a->mUnk_b9e) {
        case 0:
            a->mUnk_780 |= 2;
            a->mUnk_dc.x = 0;
            a->mUnk_b52 = 0;
            a->mUnk_b54 = 0;
            if ((a->mUnk_77c & 1) != 0) {
                a->mUnk_bae = 1;
            }
            if (b == 0) {
                a->func_ov010_02114034();
            } else {
                func_ov010_02114150(a, b);
            }
            break;
        case -1:
            a->mUnk_9c.mUnk_04 = 0;
            a->mUnk_bc3 = 0;
            if (a->mUnk_b50 != 0) {
                a->mUnk_ba3 = 8;
                a->func_ov010_02114780();
            }
            a->mUnk_778 &= ~0x80020;
            a->mUnk_77c &= ~0x40000040;
            a->mUnk_780 &= ~0x40802;
            break;
        default:
            if (func_ov010_02113814_inline1(a) != 0) {
                a->mUnk_77c |= 0x40000000;
            }
            if (a->func_ov010_0210ec8c() != 0) {
                return 1;
            }
            if (a->func_ov010_02114864() != 0) {
                return 1;
            }
            if ((a->mUnk_77c & 1) != 0) {
                a->mUnk_bae = 1;
            }
            if (a->func_ov010_02113e2c() != 0) {
                return 1;
            }
            switch (a->mUnk_b9e) {
                case 1:
                case 2:
                    if (a->func_ov010_02113814() != 0) {
                        return 1;
                    }
                    break;
                case 3:
                    if (a->func_ov010_0211375c() != 0) {
                        return 1;
                    }
                    break;
            }
            a->func_ov010_02120a24();
            break;
    }
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_0211375c() {
    BOOL v1;
    func_ov010_02114248();
    if (func_ov010_02100b60(0) != 0) {
        return 1;
    }
    if (mUnk_b52 != 0) {
        mUnk_b4 = 0;
        if (func_ov011_0212c61c() != 0) {
            v1 = (u32) func_ov010_021209f4() >= 10;
        } else {
            v1 = func_ov010_02120a14();
        }
    } else {
        if (mUnk_b4 != 0) {
            func_ov010_02113f14(0);
            return 1;
        }
        v1 = func_ov010_02120a14();
    }
    if (v1 == 0) {
        return 0;
    }
    func_ov010_02113f14(0);
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_02113814() {
    func_ov010_02114248();
    if ((mUnk_788 & 1) != 0) {
        if ((mUnk_788 & 0x1000000) != 0) {
            switch (mUnk_7ac) {
                case 3: {
                    UnkStruct_02039208 v1;
                    Vec3 *v2 = &mUnk_2c4.mUnk_1cc[3].mRows[3];
                    v1.x = v2->x;
                    v1.y = v2->y;
                    v1.z = v2->z;
                    func_02022b64(0x92, &v1);
                    Vec3 *v3 = &mUnk_2c4.mUnk_1cc[2].mRows[3];
                    v1.x = v3->x;
                    v1.y = v3->y;
                    v1.z = v3->z;
                    func_02022b64(0x92, &v1);
                    break;
                }
                case 4:
                    break;
                default:
                    func_02022b64(0x10c, &mUnk_5c);
                    break;
            }
            if (mUnk_bc3 == 0) {
                func_ov011_0212b838(data_ov010_021226d0[mUnk_7aa], &mUnk_5c);
                func_ov010_021006ac(data_ov010_02128068, 1);
                return 1;
            }
            func_ov010_021006ac(data_ov010_02128060, 0);
            return 1;
        }
        if (func_ov010_02100b60(0) != 0) {
            return 1;
        }
        switch (mUnk_7ac) {
            case 4:
                if ((mUnk_788 & 0x20) != 0 && (mUnk_788 & 0x400000) != 0) {
                    func_ov010_020fec84();
                }
                break;
            case 3:
                if ((mUnk_788 & 0x400000) != 0) {
                    func_ov010_020febfc();
                }
                break;
            default:
                if ((mUnk_788 & 0x400000) != 0) {
                    func_ov010_020fec84();
                }
                break;
        }
        mUnk_77c &= ~0x40;
        mUnk_9c.mUnk_04 = 0;
        if (func_ov010_02113150_inline(this) == 0 && func_ov010_02113814_inline2(mUnk_688) == 0 && mUnk_b50 != 0 &&
            (mUnk_788 & 0x1000) != 0) {
            mUnk_b52 = 1;
            mUnk_b4 = 0;
            mUnk_b9e = 3;
            func_ov010_02120bb8(10, 0, 0, 0x2000, 0);
        } else {
            if (mUnk_ba0 == 2) {
                if (func_ov011_0212c61c() == 0) {
                    mUnk_b4 = 0;
                }
            }
            if (mUnk_b4 != 0) {
                if (func_ov010_02113814_inline1(this) != 0) {
                    func_ov010_020f97dc(1, mUnk_2be, mUnk_11e);
                    func_ov010_020fede8();
                }
                func_ov010_02113f14(0);
                return 1;
            }
            if (func_ov010_02113814_inline1(this) != 0) {
                func_ov010_02120bb8(0x43, 0, 0, 0x1000, 0);
                func_ov010_02108dc8(0);
                func_ov010_020f97dc(1, mUnk_2be, mUnk_11e);
                func_ov010_020fede8();
            } else if ((mUnk_788 & 0x800000) != 0) {
                func_ov010_02120bb8(0x67, 0, 0, 0x1000, 0);
            } else if (mUnk_7bf == 1) {
                func_ov010_02120bb8(0x6b, 0, 0, 0x1000, 0);
            } else {
                s32 v3 = mUnk_ba0;
                s32 v4;
                switch (v3) {
                    case 0:
                        v4 = mUnk_ba1;
                        break;
                    case 1:
                        v4 = mUnk_ba2;
                        break;
                    default:
                        v4 = 0;
                        break;
                }
                func_ov010_02120bb8(data_ov010_02128484[v3][v4], 0, 0, 0x1000, 0);
                if (mUnk_ba0 == 2) {
                    func_ov010_020fed8c();
                }
            }
            mUnk_b9e = 3;
        }
    } else {
        if (mUnk_b80 == 0) {
            mUnk_77c |= 0x40;
        }
        if (mUnk_7bf == 1) {
            if (func_ov011_0212c768() != 0) {
                func_ov010_021209e0(0x2000);
            } else {
                func_ov010_021209e0(0x1000);
            }
        }
    }
    func_ov010_02113c90();
    return 0;
}

void UnkStruct_021284e8::func_ov010_02113c90() {
    func_ov010_02105f48();
    if (mUnk_b9e != 1) {
        return;
    }
    s32 v1 = mUnk_ba0;
    if (v1 == 1) {
        if (func_ov010_02120a14() == 0 && (mUnk_788 & 2) == 0) {
            return;
        }
        func_ov010_02120bb8(0x57, 0, 0, 0x800, 0);
        mUnk_b9e++;
        return;
    }
    if (mUnk_cc.y >= 0) {
        return;
    }
    if ((mUnk_778 & 2) == 0 && v1 == 0) {
        if (func_ov010_02113814_inline1(this) != 0) {
            func_ov010_02120bb8(0x65, 0, 0, 0x1000, 0);
        } else if (mUnk_7bf == 1 || func_ov010_02113150_inline(this) != 0) {
            func_ov010_02120bb8(0x6a, 1, 0, 0x1000, 0);
        } else {
            s32 v2;
            switch (v1) {
                case 0:
                    v2 = data_ov010_021284a8[mUnk_ba1];
                    break;
                case 1:
                    v2 = 0x57;
                    break;
                default:
                    v2 = 9;
                    break;
            }
            func_ov010_02120bb8(v2, 1, 0, 0x800, 0);
        }
    }
    mUnk_b9e++;
}

BOOL UnkStruct_021284e8::func_ov010_02113e2c() {
    if (func_ov010_02113814_inline2(mUnk_688) != 0) {
        return 0;
    }
    if (func_ov010_02113814_inline1(this) == 0 && mUnk_cc.y >= 0 && (mUnk_788 & 0x40000) != 0) {
        func_ov010_021006ac(data_ov010_02128078, 0);
        return 1;
    }
    if ((mUnk_77c & 0x80000000) == 0 && (mUnk_788 & 0x8000001) == 0) {
        if (func_ov011_0212c5ec() != 0) {
            mUnk_bc9 = 1;
        }
        if (mUnk_bc8 >= 4 && mUnk_b80 == 0) {
            func_ov010_021006ac(data_ov010_02128070, 0);
            return 1;
        }
    }
    return 0;
}

void UnkStruct_021284e8::func_ov010_02113f14(s32 b) {
    s32 v1 = mUnk_b4;
    if (v1 != 0 && mUnk_b8 != 0 && ((v1 ^ mUnk_b8) & 0x80000000) != 0) {
        u8 v2 = (v1 < 0) & 0xff;
        mUnk_9c.mUnk_06 = func_ov011_0212c27c(v2);
        func_ov010_021006ac(data_ov010_02128098, 0);
        return;
    }
    if (mUnk_2bd != 0 && mUnk_2bd == 1) {
        if (v1 > 0) {
            mUnk_9c.mUnk_06 = func_ov011_0212c27c(0);
            func_ov010_021006ac(data_ov010_02128090, 0);
            return;
        }
    } else if (v1 < 0) {
        mUnk_9c.mUnk_06 = func_ov011_0212c27c(1);
        func_ov010_021006ac(data_ov010_02127c60, 0);
        return;
    }
    func_ov010_021006ac(data_ov010_02128080, (s32) &b);
}

void UnkStruct_021284e8::func_ov010_02114034() {
    mUnk_b50 = 0;
    mUnk_ba0 = 0;
    mUnk_b9e = 2;
    if (func_ov010_02113814_inline1(this) != 0) {
        func_ov010_02120bb8(0x65, 0, 0, 0x1000, 0);
    } else if (mUnk_7bf == 1 || func_ov010_02113150_inline(this) != 0) {
        func_ov010_02120bb8(0x6a, 1, 0, 0x1000, 0);
    } else {
        BOOL v1;
        switch (mUnk_76c) {
            case 0x12:
            case 0x4c:
            case 0x4d:
            case 0x4e:
                v1 = 1;
                break;
            default:
                v1 = 0;
                break;
        }
        func_ov010_02120bb8(6, v1, 0, 0x1000, 0);
    }
    func_ov010_0211436c();
}

void func_ov010_02114150(UnkStruct_021284e8 *a, UnkStruct_020fc9f8 *b) {
    u8 v1;
    u8 v2;
    s8 v3;
    a->func_ov010_021041b4();
    a->mUnk_9c.mUnk_04 = 0;
    a->mUnk_b50 = 1;
    BOOL v4 = data_0208b350[a->mUnk_11e] != 0;
    if (v4 != 0) {
        a->mUnk_778 |= 2;
    } else {
        a->mUnk_778 &= ~2;
    }
    if (b != 0) {
        v1 = b->mUnk_08;
        v3 = b->mUnk_0b;
        v2 = b->mUnk_09;
    } else {
        v1 = 1;
        v3 = -1;
        v2 = v1;
    }
    a->func_ov010_021147a4(v2, v3);
    if (b != 0) {
        if (b->mUnk_0a != 0) {
            a->mUnk_cc.y = b->mUnk_04;
        } else if (b->mUnk_04 != 0) {
            a->mUnk_cc.y = b->mUnk_04;
        } else {
            a->func_ov010_021145a8();
        }
    } else {
        a->func_ov010_021145a8();
    }
    a->func_ov010_021143ec(v1);
    a->mUnk_788 &= ~1;
    a->func_ov010_021143b8();
    a->func_ov010_0211436c();
    a->func_ov010_02104e20();
}

void UnkStruct_021284e8::func_ov010_02114248() {
    if (mUnk_bc3 == 1) {
        return;
    }
    func_ov010_02114dd8(0);
}

void func_ov010_02114274(UnkStruct_021284e8 *a, UnkStruct_020fc9f8 *b) {
    u8 v1;
    u8 v2;
    s8 v3;
    a->func_ov010_021041b4();
    a->mUnk_9c.mUnk_04 = 0;
    BOOL v4 = data_0208b350[a->mUnk_11e] != 0;
    if (v4 != 0) {
        a->mUnk_778 |= 2;
    } else {
        a->mUnk_778 &= ~2;
    }
    if (b != 0) {
        v1 = b->mUnk_08;
        v3 = b->mUnk_0b;
        v2 = b->mUnk_09;
    } else {
        v1 = 1;
        v3 = 0;
        v2 = v1;
    }
    a->func_ov010_021147a4(v2, v3);
    if (b != 0) {
        if (b->mUnk_0a != 0) {
            a->mUnk_cc.y = b->mUnk_04;
        } else if (b->mUnk_04 != 0) {
            a->mUnk_cc.y = b->mUnk_04;
        } else {
            a->func_ov010_021145a8();
        }
    } else {
        a->func_ov010_021145a8();
    }
    a->func_ov010_021143ec(v1);
    a->mUnk_b72 = 0;
    a->mUnk_788 &= ~1;
    a->func_ov010_021143b8();
    a->func_ov010_0211436c();
    a->func_ov010_02104e20();
}

void UnkStruct_021284e8::func_ov010_0211436c() {
    mUnk_b4 = mUnk_b4 + mUnk_b10;
    s32 v1 = mUnk_b4;
    if (v1 < 0 && (mUnk_788 & 0x400) != 0) {
        mUnk_b4 = 0;
        return;
    }
    if (v1 > 0 && (mUnk_788 & 0x800) != 0) {
        mUnk_b4 = 0;
    }
}

void UnkStruct_021284e8::func_ov010_021143b8() {
    s32 b;
    b = mUnk_bc3;
    switch (b) {
        case 1:
            mUnk_9c.mUnk_06 = 0;
            break;

        default:
            mUnk_9c.mUnk_06 = func_ov011_0212c27c(mUnk_2bd);
            break;
    }
}
