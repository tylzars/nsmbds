#include "ov010/code_021143ec.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline BOOL func_ov010_021143ec_inline(UnkStruct_021284e8 *a) {
    return a->mUnk_7ac == 3;
}

static inline BOOL func_ov010_02114620_inline(UnkStruct_021284e8 *a) {
    return a->mUnk_7ac == 4;
}

void UnkStruct_021284e8::func_ov010_021143ec(u8 b) {
    mUnk_b9e = 1;
    if (func_ov010_021143ec_inline(this) != 0) {
        func_ov010_02120bb8(0x42, 0, 0, 0x1000, 0);
    } else if ((mUnk_77c & 1) == 0 && (mUnk_778 & 2) != 0) {
        func_ov010_02120bb8(0x6f, 0, 0, 0x1000, 0);
    } else if (mUnk_7bf == 1) {
        func_ov010_02120bb8(0x69, 0, 0, 0x1000, 0);
    } else {
        s32 v2;
        s32 v3;
        switch (mUnk_ba0) {
            case 0: {
                u32 *v4 = data_ov010_021229fc[mUnk_ba1];
                v2 = v4[0];
                v3 = v4[1];
                break;
            }
            case 1:
                v2 = 0x56;
                v3 = 0x800;
                break;
            default:
                v2 = 0xb;
                v3 = 0x800;
                break;
        }
        func_ov010_02120bb8(v2, 0, 0, v3, 0);
    }
    if (b == 0) {
        return;
    }
    func_ov010_020fd0f0();
    switch (mUnk_ba0) {
        case 1: {
            u32 v1 = (func_0200e6f4() & 0x7fff) * 2 >> 15;
            func_ov011_0212b838(data_ov010_021227bc[mUnk_7aa][v1], &mUnk_5c);
            break;
        }
        case 2:
            func_ov011_0212b838(data_ov010_021226d8[mUnk_7aa], &mUnk_5c);
            break;
    }
}

void UnkStruct_021284e8::func_ov010_021145a8() {
    s32 v1 = func_ov010_02114620();
    if (func_ov010_021143ec_inline(this) != 0) {
        mUnk_77c |= 0x40000000;
    }
    if (mUnk_ba0 == 2) {
        v1 = MUL_FIXED12_ROUNDED(v1, 0x10d0);
    }
    mUnk_cc.y = v1;
}

s32 UnkStruct_021284e8::func_ov010_02114620() {
    s32 v1;
    if ((mUnk_790 & 1) != 0) {
        s32 v2 = mUnk_b4 < 0 ? -mUnk_b4 : mUnk_b4;
        s32 v3 = (v2 >> 11) & 15;
        if (func_ov010_021143ec_inline(this) != 0) {
            v1 = data_ov011_0212e278[v3] + 0x5000;
        } else {
            v1 = data_ov011_0212e278[v3] + 0x3000;
        }
    } else if ((mUnk_788 & 0x30000) != 0) {
        if ((mUnk_788 & 0x20000) != 0) {
            v1 = mUnk_6bc->mUnk_2c;
        } else {
            v1 = mUnk_6bc->mUnk_28;
        }
    } else {
        s32 v4 = mUnk_b4 < 0 ? -mUnk_b4 : mUnk_b4;
        if (v4 >= mUnk_6bc->mUnk_0c) {
            v1 = mUnk_6bc->mUnk_20 + 0x480;
        } else {
            s32 v5 = mUnk_b4 < 0 ? -mUnk_b4 : mUnk_b4;
            v1 = mUnk_6bc->mUnk_20 + data_ov011_0212e278[(v5 >> 11) & 15];
        }
    }
    if (func_ov010_02114620_inline(this) != 0) {
        v1 = MUL_FIXED12_ROUNDED(v1, 0xd00);
    } else if (mUnk_7bf == 1) {
        v1 = MUL_FIXED12_ROUNDED(v1, 0xd80);
    }
    return v1;
}

s32 UnkStruct_021284e8::func_ov010_02114770() {
    return func_ov011_0212b210(0x3800);
}

void UnkStruct_021284e8::func_ov010_02114780() {
    mUnk_ba0 = mUnk_ba0 + 1;
    if (mUnk_ba0 > 2) {
        mUnk_ba0 = 0;
    }
}

void UnkStruct_021284e8::func_ov010_021147a4(u8 b, s8 c) {
    if (func_ov010_021143ec_inline(this) != 0) {
        mUnk_ba0 = 0;
        mUnk_ba1 = 0;
        return;
    }
    s32 v1 = mUnk_b4 < 0 ? -mUnk_b4 : mUnk_b4;
    if (b != 0) {
        if ((mUnk_790 & 1) != 0 || (mUnk_788 & 0x30000) != 0 || mUnk_ba3 == 0 || (mUnk_77c & 1) != 0 ||
            v1 < 0x3000) {
            mUnk_ba0 = 0;
        }
        if ((mUnk_790 & 1) != 0 || (mUnk_788 & 0x30000) != 0 || mUnk_ba3 == 0 || (mUnk_77c & 1) != 0) {
            mUnk_ba1 = 0;
        }
    }
    if (c >= 0) {
        mUnk_ba1 = c;
    }
}

BOOL UnkStruct_021284e8::func_ov010_02114864() {
    if ((mUnk_788 & 1) != 0) {
        if (func_ov010_021007b4() != 0) {
            return 1;
        }
        if (func_ov011_0212c63c() != 0) {
            if ((mUnk_788 & 0x1000000) != 0) {
                UnkStruct_020fc9f8 v1(0x3008, 1, 1, 0, 6);
                mUnk_bc3 = 1;
                func_ov010_02114274(this, &v1);
                mUnk_778 &= ~0x80000;
                mUnk_780 &= ~0x40000;
                return 1;
            }
            if ((mUnk_788 & 0x100000) == 0) {
                if (func_ov010_02104ea0() == 0) {
                    func_ov010_02114780();
                    mUnk_ba3 = 8;
                    func_ov010_02114274(this, 0);
                    mUnk_778 &= ~0x80000;
                    mUnk_780 &= ~0x40000;
                }
                return 1;
            }
        }
    }
    return 0;
}

BOOL UnkStruct_021284e8::func_ov010_02114978() {
    u32 v0;
    switch (mUnk_b9e) {
        case 0:
            mUnk_b9e++;
            mUnk_af4 = -mUnk_b4;
            if (func_ov010_021143ec_inline(this) == 0 && (mUnk_77c & 1) == 0 && ((v0 = mUnk_788) & 0x800020) == 0) {
                s32 v1 = mUnk_b4;
                s32 v2 = v1 < 0 ? -v1 : v1;
                if ((v0 & 0x4000) != 0) {
                    if ((v1 <= -0x2800 && ((UnkStruct_020986e0 *) this)->func_ov011_0212c8bc() != 0 && mUnk_2bd == 0) ||
                        (mUnk_b4 >= 0x2800 && ((UnkStruct_020986e0 *) this)->func_ov011_0212c8cc() != 0 &&
                         mUnk_2bd == 1)) {
                        mUnk_7b1 = 1;
                        func_ov010_02120bb8(0xc, 0, 0, 0x1000, 0);
                        mUnk_b9e++;
                    }
                } else if (v2 >= 0x2800) {
                    mUnk_7b1 = 1;
                    func_ov010_02120bb8(0xc, 0, 0, 0x1000, 0);
                    mUnk_b9e++;
                }
            }
            mUnk_ba5 = ((mUnk_b4 < 0 ? -mUnk_b4 : mUnk_b4) >> 11) & 15;
            mUnk_b50 = 0;
            mUnk_b52 = mUnk_2bd;
            mUnk_2bd ^= 1;
            mUnk_b8 = 0;
            func_ov010_021004fc(*(Unk02020608Fn0 *) &data_020848dc);
            break;
        case -1:
            mUnk_7b1 = 0;
            break;
        default: {
            s32 v4;
            if ((mUnk_77c & 1) != 0) {
                mUnk_bae = 1;
            }
            if (func_ov010_02100814() != 0) {
                return 1;
            }
            s16 v3 = func_ov011_0212c27c(mUnk_2bd);
            if (mUnk_b9e == 1) {
                func_ov010_02114dd8(0);
                if (mUnk_9c.mUnk_06 == v3) {
                    mUnk_9c.mUnk_06 = v3;
                    v4 = 1;
                    func_ov010_021006ac(data_ov010_021280f8, (s32) &v4);
                    return 1;
                }
            } else {
                if (mUnk_b9e == 2) {
                    if (mUnk_b4 == 0) {
                        mUnk_b50 = 8;
                        mUnk_b9e++;
                    }
                    if (func_ov011_0212c61c() == 0) {
                        v4 = 0;
                        if (mUnk_b4 != 0) {
                            mUnk_2bd = mUnk_b4 < 0 ? 1 : 0;
                        }
                        mUnk_9c.mUnk_06 = func_ov011_0212c27c(mUnk_2bd);
                        func_ov010_021006ac(data_ov010_021280f0, (s32) &v4);
                        return 1;
                    }
                } else if (mUnk_b9e == 3) {
                    if (func_020433b0(&mUnk_b50) == 0) {
                        mUnk_b9e++;
                        func_ov010_02120bb8(0xd, 0, 0, 0x4000, 0);
                        func_ov010_021004fc(data_ov010_021280e8);
                    }
                } else if (func_ov010_02120a14() != 0) {
                    func_ov010_02114d9c();
                    v4 = 0;
                    func_ov010_021006ac(data_ov010_021280e0, (s32) &v4);
                    return 1;
                }
                s32 v7 = mUnk_b4;
                if (v7 != 0) {
                    if (mUnk_7ac == 4 && (mUnk_788 & 0x400000) != 0) {
                        if (v7 < 0) {
                            func_ov010_020fe084();
                        } else if (v7 > 0) {
                            func_ov010_020fe028();
                        }
                        func_ov011_0212b864(0x14c, &mUnk_5c);
                    } else {
                        if ((mUnk_788 & 0x4000) != 0) {
                            func_ov010_020fef6c();
                        } else {
                            func_ov010_020ff0a0();
                        }
                        func_ov011_0212b864(0x14b, &mUnk_5c);
                    }
                }
            }
            func_ov010_02120a24();
            break;
        }
    }
    return 1;
}

void UnkStruct_021284e8::func_ov010_02114d9c() {
    if ((mUnk_b52 ^ 1) == mUnk_2bd) {
        mUnk_9c.mUnk_06 = ((s16 *) data_ov010_0212267c)[mUnk_b52];
    } else {
        mUnk_9c.mUnk_06 = ((s16 *) data_ov010_0212267c)[mUnk_2bd];
    }
}

BOOL UnkStruct_021284e8::func_ov010_02114dd8(s32 b) {
    s32 v1;
    s32 v2;
    s32 v3;
    switch (mUnk_7ac) {
        case 3:
            v1 = 0x1600;
            break;
        default:
            v1 = 0x2000;
            break;
    }
    if (b != 0) {
        v2 = data_ov011_0212e21c[mUnk_2bd];
    } else {
        v2 = func_ov011_0212c27c(mUnk_2bd);
    }
    v3 = mUnk_9c.mUnk_06;
    if (v3 == v2) {
        return 1;
    }
    if (v3 < v2) {
        mUnk_9c.mUnk_06 = v3 + v1;
        if (mUnk_9c.mUnk_06 >= v2) {
            mUnk_9c.mUnk_06 = v2;
            return 1;
        }
    } else if (v3 > v2) {
        mUnk_9c.mUnk_06 = v3 - v1;
        if (mUnk_9c.mUnk_06 <= v2) {
            mUnk_9c.mUnk_06 = v2;
            return 1;
        }
    }
    return 0;
}

// non-matching: v3 / v5 copy loads ldr r2, [r5, #1252], #1256, #1260, not ldr r1, [r5, #1252], add r2, r5, r0, ldr r0,
// [r2, #4], ldr r2, [r2, #8]; mUnk_788 test: table base r0, mUnk_788 r2, byte r1, not base r1, mUnk_788 r0, byte r2;
// size 0x40c vs 0x434
BOOL UnkStruct_021284e8::func_ov010_02114e9c(s32 b) {
    s8 v1 = mUnk_b9e;
    switch (v1) {
        case 0:
            mUnk_b9e++;
            func_ov010_02104c9c();
            mUnk_b50 = 0;
            if (b != 0) {
                func_ov010_02120bb8(0x79, 0, 0, 0x1000, 0);
            } else {
                func_ov010_02120bb8(0x4a, 0, 0, 0x1000, 0);
            }
            mUnk_9c.mUnk_06 = -0x8000;
            mUnk_780 |= 8;
            func_ov010_021004fc(data_ov010_02128118);
            break;
        case -1:
            mUnk_780 &= ~8;
            break;
        default:
            if ((mUnk_788 & 1) == 0 && mUnk_9cc - 0x9406 <= 1) {
                mUnk_9c.mUnk_06 = func_ov011_0212c27c(mUnk_2bd);
                func_ov010_021006ac(data_ov010_02128110, 0);
                return 1;
            }
            switch (mUnk_b9e) {
                case 1: {
                    s32 v2;
                    if (mUnk_76c == 0x79) {
                        if (func_ov010_02120a14() != 0 || (u32) func_ov010_021209f4() > 9) {
                            v2 = 1;
                        } else {
                            v2 = 0;
                        }
                        if (func_ov010_021209c0(3) != 0) {
                            func_ov010_020fdb44();
                        }
                    } else {
                        v2 = func_ov010_02120a14();
                        if (v2 != 0) {
                            switch (mUnk_7ac) {
                                case 3: {
                                    UnkStruct_02039208 v3;
                                    v3.x = mUnk_2c4.mUnk_1cc[1].mRows[3].x;
                                    v3.y = mUnk_2c4.mUnk_1cc[1].mRows[3].y;
                                    v3.z = mUnk_2c4.mUnk_1cc[1].mRows[3].z;
                                    func_02022b64(0x91, &v3);
                                    v3.x = mUnk_2c4.mUnk_1cc[0].mRows[3].x;
                                    v3.y = mUnk_2c4.mUnk_1cc[0].mRows[3].y;
                                    v3.z = mUnk_2c4.mUnk_1cc[0].mRows[3].z;
                                    func_02022b64(0x91, &v3);
                                    break;
                                }
                                case 4:
                                    break;
                                default:
                                    func_02022b64(0x10c, &mUnk_5c);
                                    break;
                            }
                        }
                    }
                    if (v2 != 0) {
                        mUnk_b9e++;
                        func_ov010_02120bb8(0x4c, 0, 0, 0x800, 0);
                    }
                    break;
                }
                case 2: {
                    s32 v4 = func_ov011_0212c61c();
                    if (func_ov011_0212c8ec() != 0 ||
                        (v4 != 0 && ((mUnk_788 & 0xc00) & data_ov011_0212e250[data_ov011_0212e224[v4]]) != 0)) {
                        mUnk_b9e++;
                        func_ov011_0212b838(data_ov010_021226e0[mUnk_7aa], &mUnk_5c);
                        func_ov010_02120bb8(0x4b, 0, 0, func_ov010_021143ec_inline(this) != 0 ? 0x1000 : 0x3000, 0);
                        switch (mUnk_7ac) {
                            case 3: {
                                UnkStruct_02039208 v5;
                                v5.x = mUnk_2c4.mUnk_1cc[1].mRows[3].x;
                                v5.y = mUnk_2c4.mUnk_1cc[1].mRows[3].y;
                                v5.z = mUnk_2c4.mUnk_1cc[1].mRows[3].z;
                                func_02022b64(0x91, &v5);
                                v5.x = mUnk_2c4.mUnk_1cc[0].mRows[3].x;
                                v5.y = mUnk_2c4.mUnk_1cc[0].mRows[3].y;
                                v5.z = mUnk_2c4.mUnk_1cc[0].mRows[3].z;
                                func_02022b64(0x91, &v5);
                                break;
                            }
                            case 4:
                                break;
                            default:
                                func_02022b64(0x10c, &mUnk_5c);
                                break;
                        }
                    } else {
                        func_ov010_021152d0();
                    }
                    break;
                }
                default:
                    if (func_ov010_02120a14() != 0) {
                        func_ov010_02120bb8(0x47, 0, 0, 0x800, 0);
                        func_ov010_021006ac(data_ov010_02128108, 0);
                        return 1;
                    }
                    break;
            }
            func_ov010_02120a24();
            break;
    }
    return 1;
}

// non-matching: mov r7, #1 for v3 is before cmp r2, #3 and mov r6, #0 for v4 after it, with moveq r0, r7, not moveq r0,
// #1 before both movs; v5 copy loads ldr r0, [r8, #1252], #1256, #1260, not ldr r1, [r8, #1252], add r2, r8, r0, ldr
// r0, [r2, #4], ldr r0, [r2, #8]; size 0x244 vs 0x25c
void UnkStruct_021284e8::func_ov010_021152d0() {
    s32 v3;
    s32 v4;
    s32 v2;
    s32 v1 = mUnk_b4;
    v2 = data_ov010_02122d84[((v1 < 0 ? -v1 : v1) >> 8) & 0x1f];
    v3 = 1;
    v4 = 0;
    if (func_ov010_021143ec_inline(this) != 0) {
        v2 >>= 1;
        if (v2 < 0x1000) {
            v2 = 0x1000;
        }
    }
    if (v1 != 0) {
        switch (mUnk_7ac) {
            case 3: {
                UnkStruct_02039208 v5;
                v5.x = mUnk_2c4.mUnk_1cc[1].mRows[3].x;
                v5.y = mUnk_2c4.mUnk_1cc[1].mRows[3].y;
                v5.z = mUnk_2c4.mUnk_1cc[1].mRows[3].z;
                mUnk_ab0 = func_02022890(mUnk_ab0, 0x93, v5, 0, 0, 0, 0);
                v5.x = mUnk_2c4.mUnk_1cc[0].mRows[3].x;
                v5.y = mUnk_2c4.mUnk_1cc[0].mRows[3].y;
                v5.z = mUnk_2c4.mUnk_1cc[0].mRows[3].z;
                mUnk_aac = func_02022890(mUnk_aac, 0x93, v5, 0, 0, 0, 0);
                break;
            }
            case 4:
                break;
            default:
                mUnk_abc = func_02022890(mUnk_abc, 0x10d, mUnk_5c, 0, 0, 0, 0);
                break;
        }
    }
    if (v1 < 0) {
        v1 = 0;
        if (mUnk_76c != 0x4d) {
            v3 = 0;
            v4 = 1;
        }
        func_ov010_02120bb8(0x4d, v4, v3, v2, v1);
        if (func_ov010_021209c0(1) != 0) {
            func_ov011_0212b838(0x11b, &mUnk_5c);
        }
    } else if (v1 > 0) {
        v1 = 0;
        if (mUnk_76c != 0x4e) {
            v3 = 0;
            v4 = 1;
        }
        func_ov010_02120bb8(0x4e, v4, v3, v2, v1);
        if (func_ov010_021209c0(1) != 0) {
            func_ov011_0212b838(0x11b, &mUnk_5c);
        }
    } else {
        if (mUnk_76c != 0x4c) {
            v3 = 0;
            v4 = 1;
        }
        v1 = 0;
        func_ov010_02120bb8(0x4c, v4, v3, 0x800, v1);
    }
}

BOOL UnkStruct_021284e8::func_ov010_0211552c() {
    switch (mUnk_b9e) {
        case 0: {
            mUnk_b9e++;
            func_ov010_02104c9c();
            func_ov010_02120a04(0);
            mUnk_b50 = 0;
            func_ov010_02115720();
            mUnk_9c.mUnk_06 = 0;
            func_ov010_02106b54();
            s32 v2;
            s32 v1 = mUnk_b8;
            v2 = mUnk_b4;
            if (((v2 ^ v1) & 0x80000000) != 0) {
                if (v2 < 0 && v2 < -0x1400) {
                    mUnk_b4 = -0x1400;
                } else if (v2 > 0 && v2 > 0x1400) {
                    mUnk_b4 = 0x1400;
                }
            } else if (v1 == 0) {
                mUnk_b4 = v1;
            } else if (v1 < 0 && v2 < v1) {
                mUnk_b4 = v1;
            } else if (v1 > 0 && v2 > v1) {
                mUnk_b4 = v1;
            }
            func_ov010_021004fc(data_ov010_02128140);
            break;
        }
        case -1:
            break;
        default:
            if ((mUnk_788 & 0x1000000) == 0) {
                func_ov010_021006ac(data_ov010_02127cb0, 0);
                return 1;
            }
            if (func_ov011_0212c8dc() != 0) {
                func_ov011_0212b838(data_ov010_021226e8[mUnk_7aa], &mUnk_5c);
                func_ov010_021006ac(data_ov010_02128130, 0);
                return 1;
            }
            if (func_ov011_0212c63c() != 0) {
                UnkStruct_020fc9f8 v3(0x3008, 1, 1, 0, 6);
                mUnk_bc3 = 1;
                func_ov010_021006ac(data_ov010_02128128, (s32) &v3);
                return 1;
            }
            func_ov010_02115720();
            func_ov010_02120a24();
            break;
    }
    return 1;
}

// non-matching: each v5 copy of mUnk_544 / mUnk_514 loads ldr r0, [r8, #1348], #1352, #1356, not ldr r1, [r8, #1348]
// then add r2, r8, r0 and ldr r0, [r2, #4], ldr r0, [r2, #8]; size 0x1e0 vs 0x1f8
void UnkStruct_021284e8::func_ov010_02115720() {
    s32 v2;
    s32 v4;
    s32 v3;
    s32 v1 = mUnk_b4;
    v2 = 1;
    v4 = 0;
    v3 = data_ov010_02122d04[((v1 < 0 ? -v1 : v1) >> 8) & 0x1f];
    if (v1 != 0) {
        switch (mUnk_7ac) {
            case 3: {
                UnkStruct_02039208 v5;
                v5.x = mUnk_2c4.mUnk_1cc[3].mRows[3].x;
                v5.y = mUnk_2c4.mUnk_1cc[3].mRows[3].y;
                v5.z = mUnk_2c4.mUnk_1cc[3].mRows[3].z;
                mUnk_ab8 = func_02022890(mUnk_ab8, 0x94, v5, 0, 0, 0, 0);
                v5.x = mUnk_2c4.mUnk_1cc[2].mRows[3].x;
                v5.y = mUnk_2c4.mUnk_1cc[2].mRows[3].y;
                v5.z = mUnk_2c4.mUnk_1cc[2].mRows[3].z;
                mUnk_ab4 = func_02022890(mUnk_ab4, 0x94, v5, 0, 0, 0, 0);
                break;
            }
            case 4:
                break;
            default:
                mUnk_abc = func_02022890(mUnk_abc, 0x10d, mUnk_5c, 0, 0, 0, 0);
                break;
        }
    }
    if (v1 > 0) {
        v1 = 0;
        if (mUnk_76c != 0x48) {
            v2 = 0;
            v4 = 1;
        }
        func_ov010_02120bb8(0x48, v4, v2, v3, v1);
        func_ov010_02115918();
    } else if (v1 < 0) {
        v1 = 0;
        if (mUnk_76c != 0x49) {
            v2 = 0;
            v4 = 1;
        }
        func_ov010_02120bb8(0x49, v4, v2, v3, v1);
        func_ov010_02115918();
    } else {
        if (mUnk_76c != 0x47) {
            v2 = 0;
            v4 = 1;
        }
        v1 = 0;
        func_ov010_02120bb8(0x47, v4, v2, 0x800, v1);
    }
}

void UnkStruct_021284e8::func_ov010_02115918() {
    if (func_ov010_021209c0(1) != 0) {
        func_ov011_0212b838(0x11b, &mUnk_5c);
    }
}
