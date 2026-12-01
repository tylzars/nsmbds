#include "ov010/code_021160a4.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

// non-matching: a in r8, not r5; b in r7, not r4; c in r6, not r8; v1 in r5, not r6; v5 in r4, not r7; ldr r1, [r8,
// #180] and ldrsb r0, not ldr r0 and ldrsb r1 (at +0x34 and +0x38); umull r6, r4 pairs, not umull r8, r7; 212 words
// differ (first +0x8)
void UnkStruct_021284e8::func_ov010_021160a4(s32 b, s32 c) {
    if (mUnk_76c == 0x37) {
        if (func_ov010_02120a14() == 0) {
            return;
        }
    }
    s32 v2;
    s32 v3;
    s32 v5;
    s32 v1 = mUnk_b4 < 0 ? -mUnk_b4 : mUnk_b4;
    if (mUnk_7ac == 3) {
        if ((mUnk_788 & 0x20) != 0) {
            if (v1 < 0x400) {
                v2 = 0x400;
            } else if (v1 > 0x800) {
                v2 = 0x800;
            } else {
                v2 = v1;
            }
        } else if (v1 < mUnk_6bc->mUnk_04) {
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
            func_ov010_02116ba0(b, v2);
        } else if ((mUnk_788 & 0x4000) != 0 && (mUnk_7a0 & 0x30) == 0) {
            func_ov010_02116ba0(b, v2);
            mUnk_780 |= 0x10000000;
        } else if (mUnk_76c != 0x41) {
            func_ov010_02116c44(v2);
        } else {
            func_ov010_021209e0(v2);
        }
        if (func_ov010_020fe5f0() != 0) {
            u32 v4 = mUnk_788;
            if ((v4 & 0x400000) != 0 && (v4 & 0x20) == 0) {
                func_ov011_0212b838(0x164, &mUnk_5c);
            } else {
                func_ov011_0212b838(0x15b, &mUnk_5c);
            }
        }
    } else {
        if (mUnk_7bf == 1) {
            v5 = MUL_FIXED12_ROUNDED(v1, 0x800);
            if (v5 > 0x1000) {
                v5 = 0x1000;
            }
        } else if ((mUnk_788 & 0x20) != 0) {
            if (mUnk_b8 != 0 && ((mUnk_b4 ^ mUnk_b8) & 0x80000000) != 0) {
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
            u32 v6 = mUnk_790;
            if ((v6 & 8) != 0 && mUnk_b4 > 0) {
                v5 = MUL_FIXED12_ROUNDED(v1, 0x2800);
                if (v5 < 0x2000) {
                    v5 = 0x2000;
                } else if (v5 > 0x5000) {
                    v5 = 0x5000;
                }
            } else if ((v6 & 0x10) != 0 && mUnk_b4 < 0) {
                v5 = MUL_FIXED12_ROUNDED(v1, 0x2800);
                if (v5 < 0x2000) {
                    v5 = 0x2000;
                } else if (v5 > 0x5000) {
                    v5 = 0x5000;
                }
            } else if (v1 <= mUnk_6bc->mUnk_04) {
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
        if (((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a6c34() != 0) {
            if (((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a7fb4(mUnk_2bd) != 0) {
                if (((mUnk_b4 ^ data_ov011_0212e230[mUnk_2bd]) & 0x80000000) == 0) {
                    v5 <<= 1;
                    if (v5 > 0x4000) {
                        v5 = 0x4000;
                    }
                }
            }
        }
        if ((mUnk_788 & 0x4000) != 0 && v1 < mUnk_6bc->mUnk_08) {
            v5 <<= 3;
            if (v5 > 0x4000) {
                v5 = 0x4000;
            }
        }
        if (c != 0 && v1 == 0) {
            func_ov010_0211688c(b, v5);
        } else if ((mUnk_788 & 0x4000) != 0 && (mUnk_7a0 & 0x30) == 0) {
            func_ov010_0211688c(b, v5);
            mUnk_780 |= 0x10000000;
        } else if ((mUnk_77c & 1) != 0) {
            mUnk_bae = 1;
            if (mUnk_76c != 30) {
                func_ov010_02120bb8(30, 0, 0, v5, 0);
            } else {
                func_ov010_021209e0(v5);
            }
        } else if ((mUnk_788 & 0x800000) != 0) {
            if (mUnk_76c != 64) {
                func_ov010_02120bb8(64, 0, 0, v5, 0);
            } else {
                func_ov010_021209e0(v5);
            }
        } else if (mUnk_7bf == 1) {
            if (mUnk_76c != 104) {
                func_ov010_02120bb8(104, 0, 0, v5, 0);
            } else {
                func_ov010_021209e0(v5);
            }
        } else if ((mUnk_788 & 0x20) != 0) {
            if (mUnk_76c != 122) {
                func_ov010_02120bb8(122, 1, 0, v5, 0);
            } else {
                func_ov010_021209e0(v5);
            }
        } else if (((mUnk_790 & 8) != 0 && mUnk_b4 > 0) || ((mUnk_790 & 0x10) != 0 && mUnk_b4 < 0)) {
            if (mUnk_76c != 2) {
                func_ov010_02120bb8(2, b, 0, v5, 0);
            } else {
                func_ov010_021209e0(v5);
            }
        } else if (v1 <= mUnk_6bc->mUnk_04) {
            if (mUnk_76c != 2) {
                func_ov010_02120bb8(2, b, 0, v5, 0);
            } else {
                func_ov010_021209e0(v5);
            }
        } else if (v1 < mUnk_6bc->mUnk_0c) {
            if (mUnk_76c != 3) {
                func_ov010_02120bb8(3, b, 0, v5, 0);
            } else {
                func_ov010_021209e0(v5);
            }
        } else if (mUnk_76c != 4) {
            func_ov010_02120bb8(4, b, 0, v5, 0);
        } else {
            func_ov010_021209e0(v5);
        }
        if (func_ov010_020fe5f0() != 0) {
            u8 v7;
            if (v1 <= mUnk_6bc->mUnk_04) {
                v7 = 0;
            } else {
                v7 = (MUL_FIXED12_ROUNDED(v1 - mUnk_6bc->mUnk_04, 0x3000) >> 8) & 0xff;
                if (v7 > 0x7f) {
                    v7 = 0x7f;
                }
            }
            u32 v8 = mUnk_788;
            if ((v8 & 0x400000) != 0 && (v8 & 0x20) == 0) {
                func_ov011_0212b838(0x15c, &mUnk_5c);
            } else if ((mUnk_790 & 0x20) != 0) {
                func_ov011_0212b820(0x157, &mUnk_5c, v7);
            } else if ((mUnk_790 & 0x40) != 0 || (mUnk_78c & 0x10000) != 0) {
                func_ov011_0212b820(0x156, &mUnk_5c, v7);
            } else {
                func_ov011_0212b820(0x155, &mUnk_5c, v7);
            }
            if ((mUnk_788 & 0x4000) != 0 && ((mUnk_b4 ^ mUnk_b8) & 0x80000000) != 0) {
                if (func_ov010_020fe5f0() != 0) {
                    func_ov011_0212b838(0x161, &mUnk_5c);
                }
            }
        }
    }
    if (v1 > mUnk_6bc->mUnk_04) {
        mUnk_77c |= 0x800;
    }
}
