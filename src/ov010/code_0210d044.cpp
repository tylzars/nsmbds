#include "ov010/code_0210d044.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline BOOL func_ov010_0210d554_inline(Unk02020608 *a) {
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
BOOL func_ov010_0210d044(Unk02020608 *a) {
    switch (a->mUnk_b9e) {
        case 0:
            a->mUnk_b9e++;
            a->mUnk_b50 = 0;
            a->mUnk_778 |= 0x10000;
            func_ov010_02120bb8(a, 0x74, 0, 0, 0x1000, 0);
            a->mUnk_bc = 0;
            a->mUnk_b4 = 0;
            a->mUnk_b8 = 0;
            a->mUnk_cc.mUnk_04 = 0;
            a->mUnk_cc.mUnk_08 = 0;
            a->mUnk_d8 = 0;
            a->mUnk_5c.mUnk_0c = 0;
            a->mUnk_aec = a->mUnk_5c.mUnk_04 - a->mUnk_940.x;
            a->mUnk_af0 = a->mUnk_5c.mUnk_0c - a->mUnk_940.z;
            a->mUnk_77c |= 0x60000;
            func_ov010_0210d9e4(a);
            data_ov000_020caccc[a->mUnk_11e] = 1;
            break;
        case -1:
            a->mUnk_bc = *a->mUnk_7cc;
            a->mUnk_778 &= ~0x10000;
            a->mUnk_77c &= ~0x60000;
            a->mUnk_780 &= ~0x8000;
            data_ov000_020caccc[a->mUnk_11e] = 0;
            break;
        default:
            func_ov010_0210d9e4(a);
            u32 v1 = func_ov010_021209f4(a);
            s32 v2 = MUL_FIXED12_ROUNDED(data_ov010_021227ac[0], a->mUnk_758);
            s32 v3 = MUL_FIXED12_ROUNDED(data_ov010_021227ac[1], a->mUnk_758);
            if (func_ov011_0212c75c(a) != 0) {
                a->mUnk_b50 = 1;
            }
            if (func_ov010_021209c0(a, 3) != 0) {
                UnkStruct_02039208 v4;
                Vec3 *v5 = &a->mUnk_4b4;
                s32 v6 = v5->x;
                s32 v7 = v5->y;
                v4.mUnk_04 = v6;
                v4.mUnk_08 = v7;
                v4.mUnk_0c = v5->z;
                if (func_ov000_020a764c(v6, v7, 0x4000000) != 0) {
                    func_ov010_020fe004(a, &v4);
                    func_ov011_0212b838(a, 0xf3, &a->mUnk_5c);
                }
            }
            if (v1 >= 11) {
                if ((a->mUnk_780 & 0x4000) != 0) {
                    func_ov010_021006ac(a, data_ov010_02127dc8, 1);
                    return 1;
                }
                if (func_ov011_0212c90c(a) != 0) {
                    func_ov010_021006ac(a, data_ov010_02127dc0, 0);
                    return 1;
                }
            }
            if (func_ov010_02120a14(a) != 0) {
                if ((a->mUnk_780 & 0x4000) != 0) {
                    func_ov010_021006ac(a, data_ov010_02127db8, 0);
                } else {
                    func_ov010_021006ac(a, data_ov010_02127db0, 0);
                }
                return 1;
            }
            if (v1 < 24) {
                a->mUnk_828 = v2;
                a->mUnk_82c = v3;
                s32 v8 = a->mUnk_758;
                a->mUnk_830 = MUL_FIXED12_ROUNDED(data_ov010_021227ac[2], v8);
                a->mUnk_834 = MUL_FIXED12_ROUNDED(data_ov010_021227ac[3], v8);
                a->mUnk_839 = 9;
                a->mUnk_7bc = 0;
                func_ov010_020ff638(a);
            }
            if ((a->mUnk_780 & 0x4000) == 0 && v1 >= 23 && a->mUnk_b50 != 0) {
                func_ov010_02120a04(a, 0);
                a->mUnk_b50 = 0;
            }
            func_ov010_02120a24(a);
            break;
    }
    return 1;
}

// non-matching: the vtable load before the blx r2 is ldr r2, [r4], not ldr r2, [r0]; 1 words differ (first +0xcc)
BOOL func_ov010_0210d3bc(Unk02020608 *a, s32 b) {
    switch (a->mUnk_b9e) {
        case 0:
            a->mUnk_b9e++;
            a->mUnk_778 |= 0x10000;
            if (b == 0) {
                a->mUnk_b9e++;
                func_ov010_0210d4f8(a);
            }
            a->mUnk_bc = 0;
            a->mUnk_b4 = 0;
            a->mUnk_b8 = 0;
            a->mUnk_cc.mUnk_04 = 0;
            a->mUnk_cc.mUnk_08 = 0;
            a->mUnk_d8 = 0;
            a->mUnk_b9f = 0;
            a->mUnk_77c |= 0x60000;
            a->mUnk_780 |= 0x8000;
            data_ov000_020caccc[a->mUnk_11e] = 1;
            break;
        case -1:
            a->mUnk_bc = *a->mUnk_7cc;
            a->mUnk_778 &= ~0x10000;
            a->mUnk_b9f = 1;
            ((void (**)(Unk02020608 *, s32)) a->mUnk_00)[42](a, 0);
            a->mUnk_77c &= ~0x60000;
            a->mUnk_780 &= ~0x8000;
            data_ov000_020caccc[a->mUnk_11e] = 0;
            break;
        default:
            if (a->mUnk_b9e == 1 && func_ov010_02120a14(a) != 0) {
                func_ov010_0210d4f8(a);
            }
            func_ov010_02120a24(a);
            break;
    }
    return 1;
}

void func_ov010_0210d4f8(Unk02020608 *a) {
    if (a->mUnk_27b == 1) {
        func_ov010_02120bb8(a, 0x71, 0, 0, 0x800, 0);
        return;
    }
    func_ov010_02120bb8(a, 0x92, 0, 0, 0x800, 0);
}

BOOL func_ov010_0210d554(Unk02020608 *a, s32 b) {
    s32 v1 = func_ov011_0212c90c(a);
    s32 v2 = (a->mUnk_27b == 1) ? 0x71 : 0x92;
    switch (a->mUnk_b9e) {
        case 0:
            a->mUnk_b9e++;
            a->mUnk_778 |= 0x10000;
            a->mUnk_bc = 0;
            a->mUnk_b4 = 0;
            a->mUnk_b8 = 0;
            a->mUnk_cc.mUnk_04 = 0;
            a->mUnk_cc.mUnk_08 = 0;
            a->mUnk_d8 = 0;
            a->mUnk_a2 = a->mUnk_9b0;
            a->mUnk_5c.mUnk_0c = 0;
            if (a->mUnk_27b == 1) {
                a->mUnk_b50 = 1;
                func_ov010_02120bb8(a, v2, 0, 0, 0x800, 0);
                a->mUnk_b9e++;
            } else {
                a->mUnk_b50 = 0;
                if (b == 0) {
                    func_ov010_02120bb8(a, 0x91, 0, 0, 0x1000, 0);
                    func_ov010_0210da78(a);
                } else {
                    func_ov010_02120bb8(a, v2, 0, 0, 0x800, 0);
                    a->mUnk_b9e++;
                }
            }
            a->mUnk_77c |= 0x60000;
            func_ov010_0210d9e4(a);
            data_ov000_020caccc[a->mUnk_11e] = 1;
            break;
        case -1:
            a->mUnk_bc = *a->mUnk_7cc;
            a->mUnk_778 &= ~0x10000;
            a->mUnk_77c &= ~0x60000;
            a->mUnk_780 &= ~0x8000;
            data_ov000_020caccc[a->mUnk_11e] = 0;
            break;
        default:
            func_ov010_0210d9e4(a);
            if (func_ov010_0210d554_inline(a) != 0 || ((a->mUnk_788 & 1) != 0 && func_ov011_0212c8ec(a) == 0)) {
                a->mUnk_a2 = func_ov011_0212c27c(a, a->mUnk_2bd);
                s32 v3 = 0;
                func_ov010_021006ac(a, data_ov010_021282e8, (s32) &v3);
                return 1;
            }
            if (a->mUnk_27b == 1 && func_ov011_0212c75c(a) != 0) {
                func_ov010_021006ac(a, data_ov010_021282e0, 0);
                return 1;
            }
            s32 v4 = (func_ov011_0212c768(a) != 0) ? 0x1800 : 0x1000;
            a->mUnk_cc.mUnk_08 = 0;
            if ((v1 & 0x40) != 0) {
                a->mUnk_cc.mUnk_08 = v4;
            } else if ((v1 & 0x80) != 0) {
                a->mUnk_cc.mUnk_08 = -v4;
            }
            a->mUnk_b4 = 0;
            if (a->mUnk_27b == 1) {
                s32 v5 = (func_ov011_0212c768(a) != 0) ? 0x1400 : 0xe00;
                if ((a->mUnk_788 & 0x400) == 0 && (v1 & 0x20) != 0) {
                    a->mUnk_b4 = -v5;
                } else if ((a->mUnk_788 & 0x800) == 0 && (v1 & 0x10) != 0) {
                    a->mUnk_b4 = v5;
                }
            } else {
                s32 v5 = (func_ov011_0212c768(a) != 0) ? 0xb00 : 0x800;
                if ((v1 & 0xc0) == 0) {
                    if ((a->mUnk_788 & 0x400) == 0 && (v1 & 0x20) != 0) {
                        a->mUnk_b4 = -v5;
                    } else if ((a->mUnk_788 & 0x800) == 0 && (v1 & 0x10) != 0) {
                        a->mUnk_b4 = v5;
                    }
                }
            }
            if (a->mUnk_b9e == 1) {
                if (func_ov010_02120a14(a) != 0) {
                    a->mUnk_b9e++;
                    func_ov010_02120bb8(a, v2, 0, 0, 0x800, 0);
                }
            } else if (a->mUnk_cc.mUnk_04 != 0 || a->mUnk_cc.mUnk_08 != 0) {
                s32 v6;
                if (func_ov011_0212c768(a) != 0) {
                    if (a->mUnk_cc.mUnk_08 < 0) {
                        v6 = 0x1e00;
                    } else {
                        v6 = -0x1e00;
                    }
                } else {
                    if (a->mUnk_cc.mUnk_08 < 0) {
                        v6 = 0x1800;
                    } else {
                        v6 = -0x1800;
                    }
                }
                if (a->mUnk_728 != 0 || a->mUnk_72c != 0) {
                    func_ov010_0210da18(a, a->mUnk_b50);
                }
                s32 v7;
                if (a->mUnk_27b == 1) {
                    v7 = (a->mUnk_cc.mUnk_08 != 0) ? 0x70 : 0x75;
                } else {
                    v7 = 0x90;
                }
                func_ov010_02120bb8(a, v7, 0, 0, v6, 0);
            } else {
                func_ov010_02120bb8(a, v2, 0, 0, 0x800, 0);
            }
            func_ov010_02120a24(a);
            break;
    }
    return 1;
}

void func_ov010_0210d9e4(Unk02020608 *a) {
    BOOL v1 = a->mUnk_7ac == 4;
    if (v1 != 0) {
        a->mUnk_780 &= ~0x8000;
    } else {
        a->mUnk_780 |= 0x8000;
    }
}

void func_ov010_0210da18(Unk02020608 *a, s32 b) {
    if (func_ov010_021209c0(a, data_ov010_02122708[b][0]) != 0 ||
        func_ov010_021209c0(a, data_ov010_0212270a[b][0]) != 0) {
        func_ov010_0210da78(a);
    }
}

void func_ov010_0210da78(Unk02020608 *a) {
    if (a->mUnk_27b == 1) {
        func_ov011_0212b838(a, 0xf2, &a->mUnk_5c);
    } else {
        func_ov011_0212b838(a, 0, &a->mUnk_5c);
    }
}

void func_ov010_0210dab4(Unk02020608 *a, s32 b) {
    s32 v1 = 0;
    a->mUnk_9b0 = (u16) (a->mUnk_9b0 + b);
    a->mUnk_a2 = a->mUnk_9b0;
    a->mUnk_ae4 = 0x1000;
    a->mUnk_b0c = 0;
    if (func_ov010_0210dab4_inline(a->mUnk_9b0, 0x8000)) {
        a->mUnk_1c4 = 0;
        a->mUnk_287 = 0;
        a->mUnk_2b8 = 0;
    } else if (func_ov010_0210dab4_inline(a->mUnk_9b0, 0)) {
        a->mUnk_1c4 = 1;
        a->mUnk_287 = 1;
        a->mUnk_2b8 = 1;
    }
    func_ov010_021006ac(a, data_ov010_02128300, (s32) &v1);
}

void func_ov010_0210db4c(Unk02020608 *a, s32 b, s32 c, UnkStruct_02039208 *d) {
    a->mUnk_a2 = a->mUnk_9b0 + b;
    a->mUnk_5c.mUnk_04 = d->mUnk_04;
    a->mUnk_5c.mUnk_08 = d->mUnk_08;
    a->mUnk_5c.mUnk_0c = d->mUnk_0c;
    a->mUnk_ae4 = c;
}

// non-matching: ip loaded from [r0, #2796] and r8 from [r0, #2800], not [r0, #2800] and [r0, #2796]; the str to [r0,
// #96] comes after the sub r4, r7, r5, not before the adc r1, r8, #0; 15 words differ (first +0x34)
void func_ov010_0210db78(Unk02020608 *a, s32 b, s32 c, s32 d) {
    s32 v1 = data_02080304[((u16) b >> 4) * 2];
    s32 v2 = data_02080304[((u16) b >> 4) * 2 + 1];
    a->mUnk_a2 = a->mUnk_9b0 + b;
    s32 v4 = a->mUnk_940.z + (MUL_FIXED12_ROUNDED(v2, a->mUnk_af0) - MUL_FIXED12_ROUNDED(v1, a->mUnk_aec));
    s32 v3 = a->mUnk_940.x + (MUL_FIXED12_ROUNDED(v2, a->mUnk_aec) + MUL_FIXED12_ROUNDED(v1, a->mUnk_af0));
    a->mUnk_5c.mUnk_04 = v3;
    a->mUnk_5c.mUnk_0c = v4;
    a->mUnk_ae4 = c;
    a->mUnk_b0c = d;
}

BOOL func_ov010_0210dc3c(Unk02020608 *a, UnkStruct_02039208 *b) {
    Unk02020608Fn1 v1 = data_ov010_02127e00;
    if (!func_ov010_0210dc3c_inline2(&a->mUnk_980, &v1)) {
        func_ov010_021006ac(a, data_ov010_02128310, 0);
    }
    a->mUnk_5c.mUnk_0c = 0;
    a->mUnk_940.x = b->mUnk_04;
    a->mUnk_940.y = b->mUnk_08;
    a->mUnk_940.z = b->mUnk_0c;
    a->mUnk_9b0 = (u16) a->mUnk_a2;
    a->mUnk_aec = a->mUnk_5c.mUnk_04 - a->mUnk_940.x;
    a->mUnk_af0 = a->mUnk_5c.mUnk_0c - a->mUnk_940.z;
    return 1;
}

BOOL func_ov010_0210dd18(Unk02020608 *a) {
    Unk02020608Fn1 v1 = data_ov010_02127e08;
    if (func_ov010_0210dc3c_inline2(&a->mUnk_980, &v1)) {
        return 1;
    }
    a->mUnk_780 |= 0x4000;
    return 0;
}
