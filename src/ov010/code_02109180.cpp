#include "ov010/code_02109180.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

static inline BOOL func_ov010_02109180_inline(s32 a, s32 b) {
    return a == b;
}

void UnkStruct_021284e8::func_ov010_02109180() {
    if (mUnk_1d0.mUnk_af != 0) {
        s32 v1 = mUnk_b4;
        if (v1 < 0) {
            s32 v2 = mUnk_b8;
            if (v1 < v2) {
                s32 v3 = v1 + mUnk_c4;
                if (v3 <= v2) {
                    v2 = v3;
                }
                mUnk_b4 = v2;
            } else if (v1 > v2) {
                s32 v3 = v1 - mUnk_c4;
                if (v3 >= v2) {
                    v2 = v3;
                }
                mUnk_b4 = v2;
            }
        } else {
            s32 v2 = mUnk_b8;
            if (v1 < v2) {
                s32 v3 = v1 + mUnk_c4;
                if (v3 <= v2) {
                    v2 = v3;
                }
                mUnk_b4 = v2;
            } else if (v1 > v2) {
                s32 v3 = v1 - mUnk_c4;
                if (v3 >= v2) {
                    v2 = v3;
                }
                mUnk_b4 = v2;
            }
        }
        mUnk_cc.x = mUnk_b4;
        s32 v4 = (u16) mUnk_1d0.mUnk_8c >> 4;
        s32 v5 = mUnk_cc.x;
        s32 v6 = MUL_FIXED12_ROUNDED(v5, data_02080304[v4 * 2 + 1]);
        s32 v7 = MUL_FIXED12_ROUNDED(v5, data_02080304[v4 * 2]);
        UnkStruct_02039208 v8(v6, v7, mUnk_cc.z);
        ((UnkStruct_020986e0 *) this)->func_ov000_020a0aac(&v8);
        return;
    }
    if ((mUnk_77c & 0x10) != 0) {
        s32 v1 = mUnk_b4;
        if (v1 < 0) {
            s32 v2 = mUnk_b8;
            if (v1 < v2) {
                s32 v3 = v1 + mUnk_c4;
                if (v3 <= v2) {
                    v2 = v3;
                }
                mUnk_b4 = v2;
            } else if (v1 > v2) {
                s32 v3 = v1 - mUnk_c4;
                if (v3 >= v2) {
                    v2 = v3;
                }
                mUnk_b4 = v2;
            }
        } else {
            s32 v2 = mUnk_b8;
            if (v1 < v2) {
                s32 v3 = v1 + mUnk_c4;
                if (v3 <= v2) {
                    v2 = v3;
                }
                mUnk_b4 = v2;
            } else if (v1 > v2) {
                s32 v3 = v1 - mUnk_c4;
                if (v3 >= v2) {
                    v2 = v3;
                }
                mUnk_b4 = v2;
            }
        }
    } else {
        s32 v1 = mUnk_b4;
        if (v1 < 0) {
            if (v1 < mUnk_b8) {
                s32 v2;
                if ((mUnk_790 & 1) != 0) {
                    v2 = 0x1000;
                } else {
                    v2 = ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a7e68(1);
                }
                if (((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a6c68() != 0 &&
                    ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a7fb4(1) == 0) {
                    v2 = MUL_FIXED12_ROUNDED(v2, ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a7f5c());
                }
                s32 v3 = MUL_FIXED12_ROUNDED(mUnk_c4, v2);
                s32 v4 = mUnk_b4 + v3;
                s32 v5 = mUnk_b8;
                if (v4 <= v5) {
                    v5 = v4;
                }
                mUnk_b4 = v5;
            } else if (v1 > mUnk_b8) {
                s32 v2 = ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a7e88(1);
                s32 v3 = MUL_FIXED12_ROUNDED(mUnk_c4, v2);
                s32 v4 = mUnk_b4 - v3;
                s32 v5 = mUnk_b8;
                if (v4 >= v5) {
                    v5 = v4;
                }
                mUnk_b4 = v5;
            }
        } else {
            if (v1 < mUnk_b8) {
                s32 v2 = ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a7e88(0);
                s32 v3 = MUL_FIXED12_ROUNDED(mUnk_c4, v2);
                s32 v4 = mUnk_b4 + v3;
                s32 v5 = mUnk_b8;
                if (v4 <= v5) {
                    v5 = v4;
                }
                mUnk_b4 = v5;
            } else if (v1 > mUnk_b8) {
                s32 v2;
                if ((mUnk_790 & 1) != 0) {
                    v2 = 0x1000;
                } else {
                    v2 = ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a7e68(0);
                }
                if (((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a6c68() != 0 &&
                    ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a7fb4(0) == 0) {
                    v2 = MUL_FIXED12_ROUNDED(v2, ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a7f5c());
                }
                s32 v3 = MUL_FIXED12_ROUNDED(mUnk_c4, v2);
                s32 v4 = mUnk_b4 - v3;
                s32 v5 = mUnk_b8;
                if (v4 >= v5) {
                    v5 = v4;
                }
                mUnk_b4 = v5;
            }
        }
    }
    mUnk_cc.x = mUnk_b4;
    if (!(func_ov010_02109180_inline(mUnk_b9f, 1) && (mUnk_1d0.mUnk_7c & 0x1f40) != 0 &&
          ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a8140() == 0x3000)) {
        s32 v1 = mUnk_c0;
        s32 v2 = mUnk_cc.y;
        if (v2 < v1) {
            s32 v3 = v2 - mUnk_bc;
            if (v3 <= v1) {
                v1 = v3;
            }
            mUnk_cc.y = v1;
        } else if (v2 > v1) {
            s32 v3 = v2 + mUnk_bc;
            if (v3 >= v1) {
                v1 = v3;
            }
            mUnk_cc.y = v1;
        }
    }
    u8 v9 = 0;
    if (mUnk_cc.x < 0) {
        v9 = 1;
    }
    u32 v10 = ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a7ea8(v9);
    ((UnkStruct_020986e0 *) this)->func_ov000_020a09ac(v10);
}

void UnkStruct_021284e8::func_ov010_02109600() {
    mUnk_814.mUnk_14.mUnk_18 = func_ov010_02109610;
}

void func_ov010_02109610(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {}
