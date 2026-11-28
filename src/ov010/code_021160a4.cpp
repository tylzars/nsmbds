#include "ov010/code_021160a4.h"

// non-matching: a in r8, not r5; b in r7, not r4; c in r6, not r8; v1 in r5, not r6; v5 in r4, not r7; ldr r1, [r8,
// #180] and ldrsb r0, not ldr r0 and ldrsb r1 (at +0x34 and +0x38); umull r6, r4 pairs, not umull r8, r7; 212 words
// differ (first +0x8)
void func_ov010_021160a4(Unk02020608 *a, s32 b, s32 c) {
    if (a->mUnk_76c == 0x37) {
        if (func_ov010_02120a14(a) == 0) {
            return;
        }
    }
    s32 v2;
    s32 v3;
    s32 v5;
    s32 v1 = a->mUnk_b4 < 0 ? -a->mUnk_b4 : a->mUnk_b4;
    if (a->mUnk_7ac == 3) {
        if ((a->mUnk_788 & 0x20) != 0) {
            if (v1 < 0x400) {
                v2 = 0x400;
            } else if (v1 > 0x800) {
                v2 = 0x800;
            } else {
                v2 = v1;
            }
        } else if (v1 < a->mUnk_6bc->mUnk_04) {
            v2 = 0x1000;
        } else {
            v3 = MUL_FIXED12_ROUNDED(v1, 0x1400);
            if (v3 < 0x800) {
                v3 = 0x800;
            }
            v3 >>= 2;
            if (v3 < 0x1000) {
                v2 = 0x1000;
            } else {
                v2 = MUL_FIXED12_ROUNDED(v3, 0x1800);
            }
        }
        if (v1 == 0) {
            func_ov010_02116ba0(a, b, v2);
        } else if ((a->mUnk_788 & 0x4000) != 0 && (a->mUnk_7a0 & 0x30) == 0) {
            func_ov010_02116ba0(a, b, v2);
            a->mUnk_780 |= 0x10000000;
        } else if (a->mUnk_76c != 0x41) {
            func_ov010_02116c44(a, v2);
        } else {
            func_ov010_021209e0(a, v2);
        }
        if (func_ov010_020fe5f0(a) != 0) {
            u32 v4 = a->mUnk_788;
            if ((v4 & 0x400000) != 0 && (v4 & 0x20) == 0) {
                func_ov011_0212b838(a, 0x164, &a->mUnk_5c);
            } else {
                func_ov011_0212b838(a, 0x15b, &a->mUnk_5c);
            }
        }
    } else {
        if (a->mUnk_7bf == 1) {
            v5 = MUL_FIXED12_ROUNDED(v1, 0x800);
            if (v5 > 0x1000) {
                v5 = 0x1000;
            }
        } else if ((a->mUnk_788 & 0x20) != 0) {
            if (a->mUnk_b8 != 0 && ((a->mUnk_b4 ^ a->mUnk_b8) & 0x80000000) != 0) {
                v5 = v1 + 0x700;
                if (v5 < 0x1000) {
                    v5 = 0x1000;
                } else if (v5 > 0x2000) {
                    v5 = 0x2000;
                }
            } else {
                v5 = 0x1000;
            }
        } else {
            u32 v6 = a->mUnk_790;
            if ((v6 & 8) != 0 && a->mUnk_b4 > 0) {
                v5 = MUL_FIXED12_ROUNDED(v1, 0x2800);
                if (v5 < 0x2000) {
                    v5 = 0x2000;
                } else if (v5 > 0x5000) {
                    v5 = 0x5000;
                }
            } else if ((v6 & 0x10) != 0 && a->mUnk_b4 < 0) {
                v5 = MUL_FIXED12_ROUNDED(v1, 0x2800);
                if (v5 < 0x2000) {
                    v5 = 0x2000;
                } else if (v5 > 0x5000) {
                    v5 = 0x5000;
                }
            } else if (v1 <= a->mUnk_6bc->mUnk_04) {
                v5 = MUL_FIXED12_ROUNDED(v1, 0x2800);
                if (v5 < 0x2000) {
                    v5 = 0x2000;
                }
            } else {
                v5 = MUL_FIXED12_ROUNDED(v1, 0x1800);
                if (v5 < 0x800) {
                    v5 = 0x800;
                }
            }
        }
        if (((UnkStruct_020a6c28 *) &a->mUnk_1d0)->func_ov000_020a6c34() != 0) {
            if (func_ov000_020a7fb4((UnkStruct_020a6c28 *) &a->mUnk_1d0, a->mUnk_2bd) != 0) {
                if (((a->mUnk_b4 ^ data_ov011_0212e230[a->mUnk_2bd]) & 0x80000000) == 0) {
                    v5 <<= 1;
                    if (v5 > 0x4000) {
                        v5 = 0x4000;
                    }
                }
            }
        }
        if ((a->mUnk_788 & 0x4000) != 0 && v1 < a->mUnk_6bc->mUnk_08) {
            v5 <<= 3;
            if (v5 > 0x4000) {
                v5 = 0x4000;
            }
        }
        if (c != 0 && v1 == 0) {
            func_ov010_0211688c(a, b, v5);
        } else if ((a->mUnk_788 & 0x4000) != 0 && (a->mUnk_7a0 & 0x30) == 0) {
            func_ov010_0211688c(a, b, v5);
            a->mUnk_780 |= 0x10000000;
        } else if ((a->mUnk_77c & 1) != 0) {
            a->mUnk_bae = 1;
            if (a->mUnk_76c != 30) {
                func_ov010_02120bb8(a, 30, 0, 0, v5, 0);
            } else {
                func_ov010_021209e0(a, v5);
            }
        } else if ((a->mUnk_788 & 0x800000) != 0) {
            if (a->mUnk_76c != 64) {
                func_ov010_02120bb8(a, 64, 0, 0, v5, 0);
            } else {
                func_ov010_021209e0(a, v5);
            }
        } else if (a->mUnk_7bf == 1) {
            if (a->mUnk_76c != 104) {
                func_ov010_02120bb8(a, 104, 0, 0, v5, 0);
            } else {
                func_ov010_021209e0(a, v5);
            }
        } else if ((a->mUnk_788 & 0x20) != 0) {
            if (a->mUnk_76c != 122) {
                func_ov010_02120bb8(a, 122, 1, 0, v5, 0);
            } else {
                func_ov010_021209e0(a, v5);
            }
        } else if (((a->mUnk_790 & 8) != 0 && a->mUnk_b4 > 0) || ((a->mUnk_790 & 0x10) != 0 && a->mUnk_b4 < 0)) {
            if (a->mUnk_76c != 2) {
                func_ov010_02120bb8(a, 2, b, 0, v5, 0);
            } else {
                func_ov010_021209e0(a, v5);
            }
        } else if (v1 <= a->mUnk_6bc->mUnk_04) {
            if (a->mUnk_76c != 2) {
                func_ov010_02120bb8(a, 2, b, 0, v5, 0);
            } else {
                func_ov010_021209e0(a, v5);
            }
        } else if (v1 < a->mUnk_6bc->mUnk_0c) {
            if (a->mUnk_76c != 3) {
                func_ov010_02120bb8(a, 3, b, 0, v5, 0);
            } else {
                func_ov010_021209e0(a, v5);
            }
        } else if (a->mUnk_76c != 4) {
            func_ov010_02120bb8(a, 4, b, 0, v5, 0);
        } else {
            func_ov010_021209e0(a, v5);
        }
        if (func_ov010_020fe5f0(a) != 0) {
            u8 v7;
            if (v1 <= a->mUnk_6bc->mUnk_04) {
                v7 = 0;
            } else {
                v7 = (MUL_FIXED12_ROUNDED(v1 - a->mUnk_6bc->mUnk_04, 0x3000) >> 8) & 0xff;
                if (v7 > 0x7f) {
                    v7 = 0x7f;
                }
            }
            u32 v8 = a->mUnk_788;
            if ((v8 & 0x400000) != 0 && (v8 & 0x20) == 0) {
                func_ov011_0212b838(a, 0x15c, &a->mUnk_5c);
            } else if ((a->mUnk_790 & 0x20) != 0) {
                func_ov011_0212b820(a, 0x157, &a->mUnk_5c, v7);
            } else if ((a->mUnk_790 & 0x40) != 0 || (a->mUnk_78c & 0x10000) != 0) {
                func_ov011_0212b820(a, 0x156, &a->mUnk_5c, v7);
            } else {
                func_ov011_0212b820(a, 0x155, &a->mUnk_5c, v7);
            }
            if ((a->mUnk_788 & 0x4000) != 0 && ((a->mUnk_b4 ^ a->mUnk_b8) & 0x80000000) != 0) {
                if (func_ov010_020fe5f0(a) != 0) {
                    func_ov011_0212b838(a, 0x161, &a->mUnk_5c);
                }
            }
        }
    }
    if (v1 > a->mUnk_6bc->mUnk_04) {
        a->mUnk_77c |= 0x800;
    }
}
