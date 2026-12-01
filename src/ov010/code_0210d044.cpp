#include "ov010/code_0210d044.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline BOOL func_ov010_0210d554_inline(UnkStruct_021284e8 *a) {
    if (a->mUnk_b50 != 0) {
        return (a->mUnk_788 & 0x3c0) == 0;
    }
    return (a->mUnk_790 & 0xc00) == 0;
}

static inline BOOL func_ov010_0210dab4_inline(s32 a, s32 b) {
    return a == b;
}

static inline BOOL func_ov010_0210dc3c_inline1(Unk02020608Fn1 *a, Unk02020608Fn1 *b) {
    return *a != *b;
}

static inline BOOL func_ov010_0210dc3c_inline2(Unk02020608Fn1 *a, Unk02020608Fn1 *b) {
    return !func_ov010_0210dc3c_inline1(a, b);
}

// non-matching: the first two ldr [pc] loads go to r1 (data_02039208) and r0 (used in add r3, r7, r0), not r0 and r1
// (add r3, r7, r1); ldr r0, [r7, #1204] comes after the add r3, not before it; 8 words differ (first +0x188)
BOOL UnkStruct_021284e8::func_ov010_0210d044() {
    switch (mUnk_b9e) {
        case 0:
            mUnk_b9e++;
            mUnk_b50 = 0;
            mUnk_778 |= 0x10000;
            func_ov010_02120bb8(0x74, 0, 0, 0x1000, 0);
            mUnk_bc = 0;
            mUnk_b4 = 0;
            mUnk_b8 = 0;
            mUnk_cc.x = 0;
            mUnk_cc.y = 0;
            mUnk_cc.z = 0;
            mUnk_5c.z = 0;
            mUnk_aec = mUnk_5c.x - mUnk_93c.x;
            mUnk_af0 = mUnk_5c.z - mUnk_93c.z;
            mUnk_77c |= 0x60000;
            func_ov010_0210d9e4();
            data_ov000_020caccc[mUnk_11e] = 1;
            break;
        case -1:
            mUnk_bc = *mUnk_7cc;
            mUnk_778 &= ~0x10000;
            mUnk_77c &= ~0x60000;
            mUnk_780 &= ~0x8000;
            data_ov000_020caccc[mUnk_11e] = 0;
            break;
        default:
            func_ov010_0210d9e4();
            u32 v1 = func_ov010_021209f4();
            s32 v2 = MUL_FIXED12_ROUNDED(data_ov010_021227ac[0], mUnk_758);
            s32 v3 = MUL_FIXED12_ROUNDED(data_ov010_021227ac[1], mUnk_758);
            if (func_ov011_0212c75c() != 0) {
                mUnk_b50 = 1;
            }
            if (func_ov010_021209c0(3) != 0) {
                UnkStruct_02039208 v4;
                Vec3 *v5 = &mUnk_2c4.mUnk_1cc[0].mRows[3];
                s32 v6 = v5->x;
                s32 v7 = v5->y;
                v4.x = v6;
                v4.y = v7;
                v4.z = v5->z;
                if (func_ov000_020a764c(v6, v7, 0x4000000) != 0) {
                    func_ov010_020fe004(&v4);
                    func_ov011_0212b838(0xf3, &mUnk_5c);
                }
            }
            if (v1 >= 11) {
                if ((mUnk_780 & 0x4000) != 0) {
                    func_ov010_021006ac(data_ov010_02127dc8, 1);
                    return 1;
                }
                if (func_ov011_0212c90c() != 0) {
                    func_ov010_021006ac(data_ov010_02127dc0, 0);
                    return 1;
                }
            }
            if (func_ov010_02120a14() != 0) {
                if ((mUnk_780 & 0x4000) != 0) {
                    func_ov010_021006ac(data_ov010_02127db8, 0);
                } else {
                    func_ov010_021006ac(data_ov010_02127db0, 0);
                }
                return 1;
            }
            if (v1 < 24) {
                mUnk_814.mUnk_14.mUnk_00 = v2;
                mUnk_814.mUnk_14.mUnk_04 = v3;
                s32 v8 = mUnk_758;
                mUnk_814.mUnk_14.mUnk_08 = MUL_FIXED12_ROUNDED(data_ov010_021227ac[2], v8);
                mUnk_814.mUnk_14.mUnk_0c = MUL_FIXED12_ROUNDED(data_ov010_021227ac[3], v8);
                mUnk_814.mUnk_14.mUnk_11 = 9;
                mUnk_7bc = 0;
                func_ov010_020ff638();
            }
            if ((mUnk_780 & 0x4000) == 0 && v1 >= 23 && mUnk_b50 != 0) {
                func_ov010_02120a04(0);
                mUnk_b50 = 0;
            }
            func_ov010_02120a24();
            break;
    }
    return 1;
}

// non-matching: the vtable load before the blx r2 is ldr r2, [r4], not ldr r2, [r0]; 1 words differ (first +0xcc)
BOOL UnkStruct_021284e8::func_ov010_0210d3bc(s32 b) {
    switch (mUnk_b9e) {
        case 0:
            mUnk_b9e++;
            mUnk_778 |= 0x10000;
            if (b == 0) {
                mUnk_b9e++;
                func_ov010_0210d4f8();
            }
            mUnk_bc = 0;
            mUnk_b4 = 0;
            mUnk_b8 = 0;
            mUnk_cc.x = 0;
            mUnk_cc.y = 0;
            mUnk_cc.z = 0;
            mUnk_b9f = 0;
            mUnk_77c |= 0x60000;
            mUnk_780 |= 0x8000;
            data_ov000_020caccc[mUnk_11e] = 1;
            break;
        case -1:
            mUnk_bc = *mUnk_7cc;
            mUnk_778 &= ~0x10000;
            mUnk_b9f = 1;
            func_v42(0);
            mUnk_77c &= ~0x60000;
            mUnk_780 &= ~0x8000;
            data_ov000_020caccc[mUnk_11e] = 0;
            break;
        default:
            if (mUnk_b9e == 1 && func_ov010_02120a14() != 0) {
                func_ov010_0210d4f8();
            }
            func_ov010_02120a24();
            break;
    }
    return 1;
}

void UnkStruct_021284e8::func_ov010_0210d4f8() {
    if (mUnk_1d0.mUnk_ab == 1) {
        func_ov010_02120bb8(0x71, 0, 0, 0x800, 0);
        return;
    }
    func_ov010_02120bb8(0x92, 0, 0, 0x800, 0);
}

BOOL UnkStruct_021284e8::func_ov010_0210d554(s32 b) {
    s32 v1 = func_ov011_0212c90c();
    s32 v2 = (mUnk_1d0.mUnk_ab == 1) ? 0x71 : 0x92;
    switch (mUnk_b9e) {
        case 0:
            mUnk_b9e++;
            mUnk_778 |= 0x10000;
            mUnk_bc = 0;
            mUnk_b4 = 0;
            mUnk_b8 = 0;
            mUnk_cc.x = 0;
            mUnk_cc.y = 0;
            mUnk_cc.z = 0;
            mUnk_9c.mUnk_06 = mUnk_9b0;
            mUnk_5c.z = 0;
            if (mUnk_1d0.mUnk_ab == 1) {
                mUnk_b50 = 1;
                func_ov010_02120bb8(v2, 0, 0, 0x800, 0);
                mUnk_b9e++;
            } else {
                mUnk_b50 = 0;
                if (b == 0) {
                    func_ov010_02120bb8(0x91, 0, 0, 0x1000, 0);
                    func_ov010_0210da78();
                } else {
                    func_ov010_02120bb8(v2, 0, 0, 0x800, 0);
                    mUnk_b9e++;
                }
            }
            mUnk_77c |= 0x60000;
            func_ov010_0210d9e4();
            data_ov000_020caccc[mUnk_11e] = 1;
            break;
        case -1:
            mUnk_bc = *mUnk_7cc;
            mUnk_778 &= ~0x10000;
            mUnk_77c &= ~0x60000;
            mUnk_780 &= ~0x8000;
            data_ov000_020caccc[mUnk_11e] = 0;
            break;
        default:
            func_ov010_0210d9e4();
            if (func_ov010_0210d554_inline(this) != 0 || ((mUnk_788 & 1) != 0 && func_ov011_0212c8ec() == 0)) {
                mUnk_9c.mUnk_06 = func_ov011_0212c27c(mUnk_2bd);
                s32 v3 = 0;
                func_ov010_021006ac(data_ov010_021282e8, (s32) &v3);
                return 1;
            }
            if (mUnk_1d0.mUnk_ab == 1 && func_ov011_0212c75c() != 0) {
                func_ov010_021006ac(data_ov010_021282e0, 0);
                return 1;
            }
            s32 v4 = (func_ov011_0212c768() != 0) ? 0x1800 : 0x1000;
            mUnk_cc.y = 0;
            if ((v1 & 0x40) != 0) {
                mUnk_cc.y = v4;
            } else if ((v1 & 0x80) != 0) {
                mUnk_cc.y = -v4;
            }
            mUnk_b4 = 0;
            if (mUnk_1d0.mUnk_ab == 1) {
                s32 v5 = (func_ov011_0212c768() != 0) ? 0x1400 : 0xe00;
                if ((mUnk_788 & 0x400) == 0 && (v1 & 0x20) != 0) {
                    mUnk_b4 = -v5;
                } else if ((mUnk_788 & 0x800) == 0 && (v1 & 0x10) != 0) {
                    mUnk_b4 = v5;
                }
            } else {
                s32 v5 = (func_ov011_0212c768() != 0) ? 0xb00 : 0x800;
                if ((v1 & 0xc0) == 0) {
                    if ((mUnk_788 & 0x400) == 0 && (v1 & 0x20) != 0) {
                        mUnk_b4 = -v5;
                    } else if ((mUnk_788 & 0x800) == 0 && (v1 & 0x10) != 0) {
                        mUnk_b4 = v5;
                    }
                }
            }
            if (mUnk_b9e == 1) {
                if (func_ov010_02120a14() != 0) {
                    mUnk_b9e++;
                    func_ov010_02120bb8(v2, 0, 0, 0x800, 0);
                }
            } else if (mUnk_cc.x != 0 || mUnk_cc.y != 0) {
                s32 v6;
                if (func_ov011_0212c768() != 0) {
                    if (mUnk_cc.y < 0) {
                        v6 = 0x1e00;
                    } else {
                        v6 = -0x1e00;
                    }
                } else {
                    if (mUnk_cc.y < 0) {
                        v6 = 0x1800;
                    } else {
                        v6 = -0x1800;
                    }
                }
                if (mUnk_724.x != 0 || mUnk_724.y != 0) {
                    func_ov010_0210da18(mUnk_b50);
                }
                s32 v7;
                if (mUnk_1d0.mUnk_ab == 1) {
                    v7 = (mUnk_cc.y != 0) ? 0x70 : 0x75;
                } else {
                    v7 = 0x90;
                }
                func_ov010_02120bb8(v7, 0, 0, v6, 0);
            } else {
                func_ov010_02120bb8(v2, 0, 0, 0x800, 0);
            }
            func_ov010_02120a24();
            break;
    }
    return 1;
}

void UnkStruct_021284e8::func_ov010_0210d9e4() {
    BOOL v1 = mUnk_7ac == 4;
    if (v1 != 0) {
        mUnk_780 &= ~0x8000;
    } else {
        mUnk_780 |= 0x8000;
    }
}

void UnkStruct_021284e8::func_ov010_0210da18(s32 b) {
    if (func_ov010_021209c0(data_ov010_02122708[b][0]) != 0 ||
        func_ov010_021209c0(data_ov010_0212270a[b][0]) != 0) {
        func_ov010_0210da78();
    }
}

void UnkStruct_021284e8::func_ov010_0210da78() {
    if (mUnk_1d0.mUnk_ab == 1) {
        func_ov011_0212b838(0xf2, &mUnk_5c);
    } else {
        func_ov011_0212b838(0, &mUnk_5c);
    }
}

void UnkStruct_021284e8::func_ov010_0210dab4(s32 b) {
    s32 v1 = 0;
    mUnk_9b0 = (u16) (mUnk_9b0 + b);
    mUnk_9c.mUnk_06 = mUnk_9b0;
    mUnk_ae4 = 0x1000;
    mUnk_b0c = 0;
    if (func_ov010_0210dab4_inline(mUnk_9b0, 0x8000)) {
        mUnk_120.mUnk_a4 = 0;
        mUnk_1d0.mUnk_b7 = 0;
        mUnk_288.mUnk_30 = 0;
    } else if (func_ov010_0210dab4_inline(mUnk_9b0, 0)) {
        mUnk_120.mUnk_a4 = 1;
        mUnk_1d0.mUnk_b7 = 1;
        mUnk_288.mUnk_30 = 1;
    }
    func_ov010_021006ac(data_ov010_02128300, (s32) &v1);
}

void UnkStruct_021284e8::func_ov010_0210db4c(s32 b, s32 c, UnkStruct_02039208 *d) {
    mUnk_9c.mUnk_06 = mUnk_9b0 + b;
    mUnk_5c.x = d->x;
    mUnk_5c.y = d->y;
    mUnk_5c.z = d->z;
    mUnk_ae4 = c;
}

// non-matching: ip loaded from [r0, #2796] and r8 from [r0, #2800], not [r0, #2800] and [r0, #2796]; the str to [r0,
// #96] comes after the sub r4, r7, r5, not before the adc r1, r8, #0; 15 words differ (first +0x34)
void UnkStruct_021284e8::func_ov010_0210db78(s32 b, s32 c, s32 d) {
    s32 v1 = data_02080304[((u16) b >> 4) * 2];
    s32 v2 = data_02080304[((u16) b >> 4) * 2 + 1];
    mUnk_9c.mUnk_06 = mUnk_9b0 + b;
    s32 v4 = mUnk_93c.z + (MUL_FIXED12_ROUNDED(v2, mUnk_af0) - MUL_FIXED12_ROUNDED(v1, mUnk_aec));
    s32 v3 = mUnk_93c.x + (MUL_FIXED12_ROUNDED(v2, mUnk_aec) + MUL_FIXED12_ROUNDED(v1, mUnk_af0));
    mUnk_5c.x = v3;
    mUnk_5c.z = v4;
    mUnk_ae4 = c;
    mUnk_b0c = d;
}

BOOL UnkStruct_021284e8::func_ov010_0210dc3c(UnkStruct_02039208 *b) {
    Unk02020608Fn1 v1 = data_ov010_02127e00;
    if (!func_ov010_0210dc3c_inline2(&mUnk_980, &v1)) {
        func_ov010_021006ac(data_ov010_02128310, 0);
    }
    mUnk_5c.z = 0;
    mUnk_93c.x = b->x;
    mUnk_93c.y = b->y;
    mUnk_93c.z = b->z;
    mUnk_9b0 = (u16) mUnk_9c.mUnk_06;
    mUnk_aec = mUnk_5c.x - mUnk_93c.x;
    mUnk_af0 = mUnk_5c.z - mUnk_93c.z;
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_0210dd18() {
    Unk02020608Fn1 v1 = data_ov010_02127e08;
    if (func_ov010_0210dc3c_inline2(&mUnk_980, &v1)) {
        return 1;
    }
    mUnk_780 |= 0x4000;
    return 0;
}
