#include "ov010/code_0210c640.h"
#include "ov010/code_02108bec.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline BOOL func_ov010_0210c640_inline(UnkStruct_021284e8 *a) {
    return data_0208b350[a->mUnk_11e] != 0;
}

BOOL func_ov010_0210c640(UnkStruct_021284e8 *a, Unk0210c640A *b) {
    switch (a->mUnk_b9e) {
        case 0: {
            a->mUnk_b9e++;
            a->func_ov010_02120bb8(0x3d, 0, 0, 0x800, 0);
            a->mUnk_b9f = 0;
            a->mUnk_7c1 = 0x10;
            a->mUnk_7c2 = 0x10;
            a->mUnk_77c |= 0x22060402;
            a->mUnk_780 |= 0xc;
            a->mUnk_7b2 = 6;
            data_ov000_020caccc[a->mUnk_11e] = 1;
            a->mUnk_b58 = 0;
            s32 v1;
            s32 v2;
            if (b != 0) {
                s32 v3 = (b->mUnk_08 >> 4) * 2;
                v1 = MUL_FIXED12_ROUNDED(b->mUnk_00, data_02080304[v3 + 1]);
                v2 = MUL_FIXED12_ROUNDED(b->mUnk_00, data_02080304[v3]);
                if (b->mUnk_0a < 0) {
                    v1 *= -1;
                }
                a->mUnk_b56 = b->mUnk_04;
                if ((s16) b->mUnk_08 == 0x4000) {
                    a->mUnk_b58 = 1;
                }
                if (a->mUnk_b56 != 0) {
                    a->mUnk_b50 = b->mUnk_0c;
                } else {
                    a->mUnk_b50 = 0;
                }
            } else {
                v1 = MUL_FIXED12_ROUNDED(data_02080b04[1], 0x4000);
                v2 = MUL_FIXED12_ROUNDED(data_02080b04[0], 0x4000);
                a->mUnk_b56 = 1;
                a->mUnk_b50 = 0x3c;
            }
            a->mUnk_b4 = v1;
            a->mUnk_b8 = v1;
            a->mUnk_cc.y = v2;
            a->mUnk_bc = 0;
            a->mUnk_b52 = 4;
            a->mUnk_b54 = 8;
            if (a->mUnk_9c.mUnk_06 < 0) {
                a->mUnk_2bd = 1;
            } else {
                a->mUnk_2bd = 0;
            }
            if (a->mUnk_b58 != 0) {
                a->mUnk_9c.mUnk_06 = 0;
            } else {
                a->mUnk_9c.mUnk_06 = a->func_ov011_0212c27c(a->mUnk_2bd);
            }
            a->func_ov010_021004fc(*(Unk02020608Fn0 *) &data_020848dc);
            break;
        }
        case -1:
            a->mUnk_b9f = 1;
            a->mUnk_77c &= ~0x22060402;
            a->mUnk_780 &= ~0xc;
            data_ov000_020caccc[a->mUnk_11e] = 0;
            if (data_ov010_0212ae77[a->mUnk_11e][0] != 0) {
                data_ov010_0212ae77[a->mUnk_11e][0]--;
            }
            a->mUnk_9c.mUnk_04 = 0;
            break;
        default: {
            s32 v5;
            if (a->mUnk_cc.y <= 0) {
                a->mUnk_77c &= ~0x2000000;
            } else {
                UnkStruct_02039208 v4 = a->mUnk_5c;
                a->mUnk_a04[8] = func_02022890(a->mUnk_a04[8], 0x9a, v4, 0, 0, 0, 0);
            }
            if ((u16) (a->mUnk_120.mUnk_a0 & 1) != 0 && func_ov010_0210c640_inline(func_02020608((s8) (a->mUnk_11e ^ 1)))) {
                v5 = 0;
                a->func_ov010_021006ac(data_ov010_02127da0, (s32) &v5);
                return 1;
            }
            if (a->mUnk_b58 != 0 && a->mUnk_cc.y <= 0) {
                if ((a->mUnk_788 & 2) != 0) {
                    a->func_ov011_0212b810(data_ov010_021226a0[a->mUnk_7aa]);
                }
                a->func_ov010_021006ac(data_ov010_02127d98, 0);
                return 1;
            }
            if (func_020433b0(&a->mUnk_b54) == 0) {
                a->mUnk_b9f = 1;
                a->mUnk_77c &= ~0x40000;
            }
            func_020433b0(&a->mUnk_b52);
            switch (a->mUnk_b9e) {
                case 1:
                    if ((a->mUnk_788 & 1) != 0) {
                        a->mUnk_b9e++;
                        a->func_ov010_02120bb8(0x18, 0, 0, 0x800, 0);
                    }
                    break;
                case 2:
                    if ((a->mUnk_788 & 1) != 0) {
                        s32 v6 = a->mUnk_b4;
                        if (v6 < 0) {
                            v6 = -v6;
                        }
                        if (v6 < 0x1000) {
                            if (a->func_ov010_02100f60() != 0) {
                                return 1;
                            }
                        }
                    }
                    if (a->mUnk_b4 == 0) {
                        a->mUnk_b9e++;
                        a->func_ov010_02120bb8(0x19, 0, 0, 0x2000, 0);
                    } else {
                        a->func_ov010_020ff0a0();
                        a->func_ov011_0212b864(0x14b, &a->mUnk_5c);
                    }
                    break;
                default:
                    if (a->func_ov010_02120a14() != 0) {
                        v5 = 0;
                        a->func_ov010_021006ac(data_ov010_02127d90, (s32) &v5);
                        return 1;
                    }
                    break;
            }
            if ((a->mUnk_788 & 1) != 0) {
                a->mUnk_b8 = 0;
                a->mUnk_9c.mUnk_04 = 0;
                data_ov000_020caccc[a->mUnk_11e] = 0;
            } else {
                s32 v8 = a->mUnk_b4;
                if (v8 < 0) {
                    v8 = -v8;
                }
                a->mUnk_9c.mUnk_04 = func_02043b6c(a->mUnk_cc.y, v8);
                if (a->mUnk_b52 == 0 && (a->mUnk_788 & 4) != 0) {
                    a->func_ov010_021006ac(data_ov010_02127d88, 0);
                    return 1;
                }
            }
            if (a->mUnk_b56 != 0) {
                if (func_020433b0(&a->mUnk_b50) != 0) {
                    a->mUnk_bc = 0;
                } else {
                    a->mUnk_bc = a->mUnk_7cc[2];
                }
            } else {
                a->mUnk_bc = a->mUnk_7cc[2];
            }
            a->func_ov010_02120a24();
            break;
        }
    }
    return 1;
}
