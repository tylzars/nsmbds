#include "ov010/code_0210efdc.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

static inline BOOL func_ov010_0210efdc_inline1(s32 a, s32 b) {
    return a == b;
}

static inline BOOL func_ov010_0210efdc_inline2(s32 a) {
    s32 b = a < 0 ? -a : a;
    return b < 0x800;
}

static inline BOOL func_ov010_0210efdc_inline3(UnkStruct_021284e8 *a) {
    return (u8) (a->mUnk_1d0.mUnk_ac & 1) != 0;
}

// non-matching: no r7 in the push and pop lists and sub sp, sp, #8, not #12; v13 is in r1 with add r2, r4, #2816 again
// at +0x470, not v13 in r5 and one add r2; ldr r0, [pc] is before ldr r1, [r4, #1300]; v9 is ldreq/ldrne r1, [pc], not
// bne over ldr r0, [pc] and b; v10 is ldr r5 before cmp r0, #0, not after that b; size 0x64c vs 0x650
BOOL UnkStruct_021284e8::func_ov010_0210efdc() {
    switch (mUnk_b9e) {
        case 0:
            mUnk_7af++;
            mUnk_b9e++;
            func_ov010_02120bb8(20, 0, 0, 0x1000, 0);
            mUnk_b8 = func_ov010_0210f858(mUnk_2bd);
            mUnk_b50 = 8;
            func_ov010_02104c9c();
            mUnk_77c |= 0x10;
            mUnk_7ba = 0;
            func_ov010_021004fc(*(Unk02020608Fn0 *) &data_020848dc);
            break;
        case -1:
            mUnk_77c &= ~0x10;
            mUnk_77c &= ~0x20;
            mUnk_7ba = 0;
            mUnk_bc4 = 0;
            break;
        default: {
            BOOL v1 = func_ov010_02114dd8(0);
            u32 v2 = mUnk_788;
            if ((v2 & 0x20) != 0) {
                if ((v2 & 1) != 0) {
                    func_ov010_021006ac(data_ov010_02127e90, 1);
                } else {
                    func_ov010_021006ac(data_ov010_02127e88, 0);
                }
                return 1;
            }
            if ((v2 & 0x100000) == 0) {
                if (func_ov010_02100f60() != 0) {
                    return 1;
                }
                if (v1 != 0) {
                    if (func_ov010_0210f77c() != 0) {
                        ((void (*)(UnkStruct_021284e8 *, s32)) func_ov010_0210f688)(this, 0);
                        return 1;
                    }
                }
            }
            if (mUnk_b9e == 1) {
                if (!func_ov010_0210efdc_inline1(mUnk_7ac, 3) && mUnk_b4 <= 0 && (mUnk_790 & 0x2000) != 0) {
                    func_ov010_0210f62c();
                } else {
                    s32 v3 = mUnk_b4;
                    if (func_ov010_0210efdc_inline2(v3) && func_ov010_0210efdc_inline3(this)) {
                        func_ov010_0210f62c();
                    } else if ((mUnk_788 & 1) != 0) {
                        s32 v4 = mUnk_6bc->mUnk_04;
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
                        func_ov011_0212b84c(0x11c, &mUnk_5c, v5);
                        if (mUnk_b4 != 0) {
                            if ((mUnk_788 & 0x4000) != 0) {
                                func_ov010_020feee4();
                            } else if (mUnk_7ac == 3) {
                                func_ov010_020fee44();
                            } else {
                                func_ov010_020ff0a0();
                            }
                        }
                        if (((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a805c() != 0) {
                            mUnk_77c |= 0x10;
                            mUnk_b50 = 8;
                            mUnk_b8 = func_ov010_0210f858(mUnk_2bd);
                        } else {
                            mUnk_b50 = 0;
                            mUnk_b8 = 0;
                            if (mUnk_b4 != 0) {
                                mUnk_77c |= 0x10;
                            } else {
                                mUnk_77c &= ~0x10;
                                if (func_ov010_0210efdc_inline1(mUnk_7ac, 3)) {
                                    func_ov010_0210f62c();
                                } else if (func_ov011_0212c610() == 0) {
                                    func_ov010_0210f62c();
                                }
                            }
                        }
                    } else {
                        if (func_ov011_0212c63c() != 0 || func_ov011_0212c8fc() != 0) {
                            func_ov010_021006ac(data_ov010_02127e80, 0);
                            return 1;
                        }
                        mUnk_77c |= 0x10;
                        if ((mUnk_78c & 1) != 0) {
                            s32 v6 = mUnk_b4;
                            if ((mUnk_788 & 0x80000) != 0) {
                                mUnk_b4 = v6;
                                mUnk_b8 = mUnk_b4;
                                s32 v7 = v6;
                                if (v7 < 0) {
                                    v7 = -v7;
                                }
                                mUnk_cc.y = func_ov000_020a6cbc(v7, mUnk_bb4);
                                if (mUnk_724.y < 0) {
                                    mUnk_cc.y *= -1;
                                }
                            } else {
                                s16 *v13 = data_02080304;
                                mUnk_b4 = MUL_FIXED12_ROUNDED(v6, v13[((u16) mUnk_b7e >> 4) * 2 + 1]);
                                mUnk_b8 = mUnk_b4;
                                s32 v8 = v6;
                                if (v8 < 0) {
                                    v8 = -v8;
                                }
                                mUnk_cc.y = MUL_FIXED12_ROUNDED(v8, v13[((u16) mUnk_b7e >> 4) * 2]);
                            }
                        }
                        if (func_020433b0(&mUnk_b50) == 0) {
                            mUnk_77c &= ~0x20;
                        } else {
                            mUnk_bc = 0;
                            mUnk_77c |= 0x20;
                        }
                    }
                }
                Vec3 *p = &mUnk_2c4.mUnk_1cc[2].mRows[3];
                (Vec3 &) mUnk_734 = *p;
                Unk0200ace4 *v9;
                if (mUnk_7ac == 0) {
                    v9 = &data_ov010_021228c4;
                } else {
                    v9 = &data_ov010_021228d4;
                }
                s32 v10 = mUnk_758;
                s32 v11 = MUL_FIXED12_ROUNDED(v9->mUnk_04, v10);
                s32 v12 = MUL_FIXED12_ROUNDED(v9->mUnk_00, v10);
                mUnk_814.mUnk_14.mUnk_00 = data_ov011_0212e230[mUnk_2bd] * v12;
                mUnk_814.mUnk_14.mUnk_04 = v11;
                mUnk_814.mUnk_14.mUnk_08 = MUL_FIXED12_ROUNDED(v9->mUnk_08, mUnk_758);
                mUnk_814.mUnk_14.mUnk_0c = MUL_FIXED12_ROUNDED(v9->mUnk_0c, mUnk_758);
                mUnk_814.mUnk_14.mUnk_11 = 5;
                func_ov010_020ff684();
                if (func_ov010_0210efdc_inline1(mUnk_7ac, 3)) {
                    ((Unk020a70a0 *) &mUnk_814)->func_ov000_020a70a0(0x6500000, mUnk_2bd, mUnk_11e, 0);
                }
            } else {
                if (func_ov010_02120a14() != 0) {
                    ((void (*)(UnkStruct_021284e8 *, s32)) func_ov010_0210f688)(this, 1);
                    return 1;
                }
            }
            func_ov010_02120a24();
            break;
        }
    }
    return 1;
}
