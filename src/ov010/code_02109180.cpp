#include "ov010/code_02109180.h"

static inline BOOL func_ov010_02109180_inline(s32 a, s32 b) {
    return a == b;
}

void func_ov010_02109180(Unk02020608 *a) {
    if (a->mUnk_27f != 0) {
        s32 v1 = a->mUnk_b4;
        if (v1 < 0) {
            s32 v2 = a->mUnk_b8;
            if (v1 < v2) {
                s32 v3 = v1 + a->mUnk_c4;
                if (v3 <= v2) {
                    v2 = v3;
                }
                a->mUnk_b4 = v2;
            } else if (v1 > v2) {
                s32 v3 = v1 - a->mUnk_c4;
                if (v3 >= v2) {
                    v2 = v3;
                }
                a->mUnk_b4 = v2;
            }
        } else {
            s32 v2 = a->mUnk_b8;
            if (v1 < v2) {
                s32 v3 = v1 + a->mUnk_c4;
                if (v3 <= v2) {
                    v2 = v3;
                }
                a->mUnk_b4 = v2;
            } else if (v1 > v2) {
                s32 v3 = v1 - a->mUnk_c4;
                if (v3 >= v2) {
                    v2 = v3;
                }
                a->mUnk_b4 = v2;
            }
        }
        a->mUnk_cc.mUnk_04 = a->mUnk_b4;
        s32 v4 = a->mUnk_25c >> 4;
        s32 v5 = a->mUnk_cc.mUnk_04;
        s32 v6 = MUL_FIXED12_ROUNDED(v5, data_02080304[v4 * 2 + 1]);
        s32 v7 = MUL_FIXED12_ROUNDED(v5, data_02080304[v4 * 2]);
        UnkStruct_02039208 v8(v6, v7, a->mUnk_d8);
        ((UnkStruct_020986e0 *) a)->func_ov000_020a0aac(&v8);
        return;
    }
    if ((a->mUnk_77c & 0x10) != 0) {
        s32 v1 = a->mUnk_b4;
        if (v1 < 0) {
            s32 v2 = a->mUnk_b8;
            if (v1 < v2) {
                s32 v3 = v1 + a->mUnk_c4;
                if (v3 <= v2) {
                    v2 = v3;
                }
                a->mUnk_b4 = v2;
            } else if (v1 > v2) {
                s32 v3 = v1 - a->mUnk_c4;
                if (v3 >= v2) {
                    v2 = v3;
                }
                a->mUnk_b4 = v2;
            }
        } else {
            s32 v2 = a->mUnk_b8;
            if (v1 < v2) {
                s32 v3 = v1 + a->mUnk_c4;
                if (v3 <= v2) {
                    v2 = v3;
                }
                a->mUnk_b4 = v2;
            } else if (v1 > v2) {
                s32 v3 = v1 - a->mUnk_c4;
                if (v3 >= v2) {
                    v2 = v3;
                }
                a->mUnk_b4 = v2;
            }
        }
    } else {
        s32 v1 = a->mUnk_b4;
        if (v1 < 0) {
            if (v1 < a->mUnk_b8) {
                s32 v2;
                if ((a->mUnk_790 & 1) != 0) {
                    v2 = 0x1000;
                } else {
                    v2 = func_ov000_020a7e68((UnkStruct_020a6c28 *) &a->mUnk_1d0, 1);
                }
                if (((UnkStruct_020a6c28 *) &a->mUnk_1d0)->func_ov000_020a6c68() != 0 &&
                    func_ov000_020a7fb4((UnkStruct_020a6c28 *) &a->mUnk_1d0, 1) == 0) {
                    v2 = MUL_FIXED12_ROUNDED(v2, func_ov000_020a7f5c((UnkStruct_020a6c28 *) &a->mUnk_1d0));
                }
                s32 v3 = MUL_FIXED12_ROUNDED(a->mUnk_c4, v2);
                s32 v4 = a->mUnk_b4 + v3;
                s32 v5 = a->mUnk_b8;
                if (v4 <= v5) {
                    v5 = v4;
                }
                a->mUnk_b4 = v5;
            } else if (v1 > a->mUnk_b8) {
                s32 v2 = func_ov000_020a7e88((UnkStruct_020a6c28 *) &a->mUnk_1d0, 1);
                s32 v3 = MUL_FIXED12_ROUNDED(a->mUnk_c4, v2);
                s32 v4 = a->mUnk_b4 - v3;
                s32 v5 = a->mUnk_b8;
                if (v4 >= v5) {
                    v5 = v4;
                }
                a->mUnk_b4 = v5;
            }
        } else {
            if (v1 < a->mUnk_b8) {
                s32 v2 = func_ov000_020a7e88((UnkStruct_020a6c28 *) &a->mUnk_1d0, 0);
                s32 v3 = MUL_FIXED12_ROUNDED(a->mUnk_c4, v2);
                s32 v4 = a->mUnk_b4 + v3;
                s32 v5 = a->mUnk_b8;
                if (v4 <= v5) {
                    v5 = v4;
                }
                a->mUnk_b4 = v5;
            } else if (v1 > a->mUnk_b8) {
                s32 v2;
                if ((a->mUnk_790 & 1) != 0) {
                    v2 = 0x1000;
                } else {
                    v2 = func_ov000_020a7e68((UnkStruct_020a6c28 *) &a->mUnk_1d0, 0);
                }
                if (((UnkStruct_020a6c28 *) &a->mUnk_1d0)->func_ov000_020a6c68() != 0 &&
                    func_ov000_020a7fb4((UnkStruct_020a6c28 *) &a->mUnk_1d0, 0) == 0) {
                    v2 = MUL_FIXED12_ROUNDED(v2, func_ov000_020a7f5c((UnkStruct_020a6c28 *) &a->mUnk_1d0));
                }
                s32 v3 = MUL_FIXED12_ROUNDED(a->mUnk_c4, v2);
                s32 v4 = a->mUnk_b4 - v3;
                s32 v5 = a->mUnk_b8;
                if (v4 >= v5) {
                    v5 = v4;
                }
                a->mUnk_b4 = v5;
            }
        }
    }
    a->mUnk_cc.mUnk_04 = a->mUnk_b4;
    if (!(func_ov010_02109180_inline(a->mUnk_b9f, 1) && (a->mUnk_24c & 0x1f40) != 0 &&
          ((UnkStruct_020a8140 *) &a->mUnk_1d0)->func_ov000_020a8140() == 0x3000)) {
        s32 v1 = a->mUnk_c0;
        s32 v2 = a->mUnk_cc.mUnk_08;
        if (v2 < v1) {
            s32 v3 = v2 - a->mUnk_bc;
            if (v3 <= v1) {
                v1 = v3;
            }
            a->mUnk_cc.mUnk_08 = v1;
        } else if (v2 > v1) {
            s32 v3 = v2 + a->mUnk_bc;
            if (v3 >= v1) {
                v1 = v3;
            }
            a->mUnk_cc.mUnk_08 = v1;
        }
    }
    u8 v9 = 0;
    if (a->mUnk_cc.mUnk_04 < 0) {
        v9 = 1;
    }
    u32 v10 = func_ov000_020a7ea8((UnkStruct_020a8140 *) &a->mUnk_1d0, v9);
    ((UnkStruct_020986e0 *) a)->func_ov000_020a09ac(v10);
}

void func_ov010_02109600(Unk02020608 *a) {
    a->mUnk_840 = func_ov010_02109610;
}

void func_ov010_02109610(Unk02020608 *a) {}
