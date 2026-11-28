#include "ov010/code_0210efdc.h"

static inline BOOL func_ov010_0210efdc_inline1(s32 a, s32 b) {
    return a == b;
}

static inline BOOL func_ov010_0210efdc_inline2(s32 a) {
    s32 b = a < 0 ? -a : a;
    return b < 0x800;
}

static inline BOOL func_ov010_0210efdc_inline3(Unk02020608 *a) {
    return (u8) (a->mUnk_27c & 1) != 0;
}

// non-matching: no r7 in the push and pop lists and sub sp, sp, #8, not #12; v13 is in r1 with add r2, r4, #2816 again
// at +0x470, not v13 in r5 and one add r2; ldr r0, [pc] is before ldr r1, [r4, #1300]; v9 is ldreq/ldrne r1, [pc], not
// bne over ldr r0, [pc] and b; v10 is ldr r5 before cmp r0, #0, not after that b; size 0x64c vs 0x650
BOOL func_ov010_0210efdc(Unk02020608 *a) {
    switch (a->mUnk_b9e) {
        case 0:
            a->mUnk_7af++;
            a->mUnk_b9e++;
            func_ov010_02120bb8(a, 20, 0, 0, 0x1000, 0);
            a->mUnk_b8 = ((s32(*)(Unk02020608 *, s32)) func_ov010_0210f858)(a, a->mUnk_2bd);
            a->mUnk_b50 = 8;
            func_ov010_02104c9c(a);
            a->mUnk_77c |= 0x10;
            a->mUnk_7ba = 0;
            func_ov010_021004fc(a, *(Unk02020608Fn0 *) &data_020848dc);
            break;
        case -1:
            a->mUnk_77c &= ~0x10;
            a->mUnk_77c &= ~0x20;
            a->mUnk_7ba = 0;
            a->mUnk_bc4 = 0;
            break;
        default: {
            BOOL v1 = func_ov010_02114dd8(a, 0);
            u32 v2 = a->mUnk_788;
            if ((v2 & 0x20) != 0) {
                if ((v2 & 1) != 0) {
                    func_ov010_021006ac(a, data_ov010_02127e90, 1);
                } else {
                    func_ov010_021006ac(a, data_ov010_02127e88, 0);
                }
                return 1;
            }
            if ((v2 & 0x100000) == 0) {
                if (func_ov010_02100f60(a) != 0) {
                    return 1;
                }
                if (v1 != 0) {
                    if (func_ov010_0210f77c(a) != 0) {
                        ((void (*)(Unk02020608 *, s32)) func_ov010_0210f688)(a, 0);
                        return 1;
                    }
                }
            }
            if (a->mUnk_b9e == 1) {
                if (!func_ov010_0210efdc_inline1(a->mUnk_7ac, 3) && a->mUnk_b4 <= 0 && (a->mUnk_790 & 0x2000) != 0) {
                    func_ov010_0210f62c(a);
                } else {
                    s32 v3 = a->mUnk_b4;
                    if (func_ov010_0210efdc_inline2(v3) && func_ov010_0210efdc_inline3(a)) {
                        func_ov010_0210f62c(a);
                    } else if ((a->mUnk_788 & 1) != 0) {
                        s32 v4 = a->mUnk_6bc->mUnk_04;
                        if (v3 < 0) {
                            v3 = -v3;
                        }
                        u8 v5;
                        if (v3 <= v4) {
                            v5 = 0;
                        } else {
                            v5 = MUL_FIXED12_ROUNDED(v3 - v4, 0x3000) >> 8;
                            if (v5 > 0x7f) {
                                v5 = 0x7f;
                            }
                        }
                        func_ov011_0212b84c(a, 0x11c, &a->mUnk_5c, v5);
                        if (a->mUnk_b4 != 0) {
                            if ((a->mUnk_788 & 0x4000) != 0) {
                                func_ov010_020feee4(a);
                            } else if (a->mUnk_7ac == 3) {
                                func_ov010_020fee44(a);
                            } else {
                                func_ov010_020ff0a0(a);
                            }
                        }
                        if (((UnkStruct_020a6c28 *) &a->mUnk_1d0)->func_ov000_020a805c() != 0) {
                            a->mUnk_77c |= 0x10;
                            a->mUnk_b50 = 8;
                            a->mUnk_b8 = ((s32(*)(Unk02020608 *, s32)) func_ov010_0210f858)(a, a->mUnk_2bd);
                        } else {
                            a->mUnk_b50 = 0;
                            a->mUnk_b8 = 0;
                            if (a->mUnk_b4 != 0) {
                                a->mUnk_77c |= 0x10;
                            } else {
                                a->mUnk_77c &= ~0x10;
                                if (func_ov010_0210efdc_inline1(a->mUnk_7ac, 3)) {
                                    func_ov010_0210f62c(a);
                                } else if (func_ov011_0212c610(a) == 0) {
                                    func_ov010_0210f62c(a);
                                }
                            }
                        }
                    } else {
                        if (func_ov011_0212c63c(a) != 0 || func_ov011_0212c8fc(a) != 0) {
                            func_ov010_021006ac(a, data_ov010_02127e80, 0);
                            return 1;
                        }
                        a->mUnk_77c |= 0x10;
                        if ((a->mUnk_78c & 1) != 0) {
                            s32 v6 = a->mUnk_b4;
                            if ((a->mUnk_788 & 0x80000) != 0) {
                                a->mUnk_b4 = v6;
                                a->mUnk_b8 = a->mUnk_b4;
                                s32 v7 = v6;
                                if (v7 < 0) {
                                    v7 = -v7;
                                }
                                a->mUnk_cc.mUnk_08 = func_ov000_020a6cbc(v7, a->mUnk_bb4);
                                if (a->mUnk_72c < 0) {
                                    a->mUnk_cc.mUnk_08 *= -1;
                                }
                            } else {
                                s16 *v13 = data_02080304;
                                a->mUnk_b4 = MUL_FIXED12_ROUNDED(v6, v13[((u16) a->mUnk_b7e >> 4) * 2 + 1]);
                                a->mUnk_b8 = a->mUnk_b4;
                                s32 v8 = v6;
                                if (v8 < 0) {
                                    v8 = -v8;
                                }
                                a->mUnk_cc.mUnk_08 = MUL_FIXED12_ROUNDED(v8, v13[((u16) a->mUnk_b7e >> 4) * 2]);
                            }
                        }
                        if (func_020433b0(&a->mUnk_b50) == 0) {
                            a->mUnk_77c &= ~0x20;
                        } else {
                            a->mUnk_bc = 0;
                            a->mUnk_77c |= 0x20;
                        }
                    }
                }
                Vec3 *p = &a->mUnk_514;
                a->mUnk_738 = *p;
                Unk0200ace4 *v9;
                if (a->mUnk_7ac == 0) {
                    v9 = &data_ov010_021228c4;
                } else {
                    v9 = &data_ov010_021228d4;
                }
                s32 v10 = a->mUnk_758;
                s32 v11 = MUL_FIXED12_ROUNDED(v9->mUnk_04, v10);
                s32 v12 = MUL_FIXED12_ROUNDED(v9->mUnk_00, v10);
                a->mUnk_828 = data_ov011_0212e230[a->mUnk_2bd] * v12;
                a->mUnk_82c = v11;
                a->mUnk_830 = MUL_FIXED12_ROUNDED(v9->mUnk_08, a->mUnk_758);
                a->mUnk_834 = MUL_FIXED12_ROUNDED(v9->mUnk_0c, a->mUnk_758);
                a->mUnk_839 = 5;
                func_ov010_020ff684(a);
                if (func_ov010_0210efdc_inline1(a->mUnk_7ac, 3)) {
                    func_ov000_020a70a0((Unk020a70a0 *) &a->mUnk_814, 0x6500000, a->mUnk_2bd, a->mUnk_11e, 0);
                }
            } else {
                if (func_ov010_02120a14(a) != 0) {
                    ((void (*)(Unk02020608 *, s32)) func_ov010_0210f688)(a, 1);
                    return 1;
                }
            }
            func_ov010_02120a24(a);
            break;
        }
    }
    return 1;
}
