#include "ov010/code_021071e0_ov010.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

static inline BOOL func_ov010_021071f4_inline1(Unk02020608Fn1 *a, Unk02020608Fn1 *b) {
    return *a != *b;
}

static inline BOOL func_ov010_021071f4_inline2(Unk02020608Fn1 *a, Unk02020608Fn1 *b) {
    return !func_ov010_021071f4_inline1(a, b);
}

static inline BOOL func_ov010_021071f4_inline3(s32 a, s32 b) {
    return a == b;
}

static inline s32 func_ov010_021071f4_inline4(s32 a) {
    if (a < 0) {
        a = -a;
    }
    return a;
}

void UnkStruct_021284e8::func_ov010_021071e0() {
    mUnk_c4 = data_ov011_0212e3b8.mUnk_48;
}

void UnkStruct_021284e8::func_ov010_021071f4() {
    func_ov011_0212c61c();
    s32 v1 = mUnk_b4;
    u32 v2 = mUnk_788;
    s32 v3;
    if (v1 < 0) {
        v3 = -v1;
    } else {
        v3 = v1;
    }
    if ((v2 & 0x20) != 0) {
        if (func_ov010_021071f4_inline3(mUnk_7ac, 5)) {
            s32 v4 = mUnk_b8;
            if (v4 != 0) {
                if (((v1 ^ v4) & 0x80000000) != 0) {
                    mUnk_c4 = 0x100;
                    return;
                }
                if (v4 < 0) {
                    v4 = -v4;
                }
                if (v3 > v4) {
                    mUnk_c4 = 0x100;
                } else {
                    mUnk_c4 = 0xe0;
                }
                return;
            }
            Unk02020608Fn1 v5 = data_ov010_02127cd8;
            if (func_ov010_021071f4_inline2(&mUnk_980, &v5)) {
                if ((mUnk_788 & 1) != 0) {
                    mUnk_c4 = 0xe0;
                    return;
                }
            }
            mUnk_c4 = 0x40;
            return;
        }
        s32 v6 = mUnk_b8;
        if (v6 != 0) {
            if (((v1 ^ v6) & 0x80000000) != 0) {
                mUnk_c4 = data_ov011_0212e3b8.mUnk_3c;
                return;
            }
            if (v6 < 0) {
                v6 = -v6;
            }
            if (v3 > v6) {
                mUnk_c4 = data_ov011_0212e3b8.mUnk_3c;
            } else {
                mUnk_c4 = data_ov011_0212e3b8.mUnk_38;
            }
            return;
        }
        Unk02020608Fn1 v7 = data_ov010_02128178;
        if (func_ov010_021071f4_inline2(&mUnk_980, &v7)) {
            if ((mUnk_788 & 1) != 0) {
                mUnk_c4 = data_ov011_0212e3b8.mUnk_38;
                return;
            }
        }
        mUnk_c4 = data_ov011_0212e3b8.mUnk_34;
        return;
    }
    if ((v2 & 1) != 0) {
        Unk02020608Fn1 v8 = data_ov010_02128168;
        if (func_ov010_021071f4_inline2(&mUnk_980, &v8)) {
            mUnk_c4 = data_ov011_0212e3b8.mUnk_40;
            return;
        }
        if (func_ov010_021071f4_inline3(mUnk_7a9, 4)) {
            mUnk_c4 = data_ov011_0212e3b8.mUnk_40;
            return;
        }
        func_ov010_02107804();
        return;
    }
    func_ov010_021074b4();
}

void UnkStruct_021284e8::func_ov010_021074b4() {
    if ((mUnk_77c & 2) != 0 || mUnk_bbe != 0) {
        mUnk_c4 = 0;
        return;
    }
    s32 v1 = func_ov011_0212c61c();
    s32 v2 = mUnk_b4 * data_ov011_0212e258[v1];
    s32 v3 = mUnk_b4;
    if (func_ov010_021071f4_inline3(mUnk_7a9, 4)) {
        mUnk_c4 = 0;
        return;
    }
    if (v1 != 0) {
        if (v2 < 0) {
            mUnk_c4 = data_ov011_0212e3b8.mUnk_30;
            return;
        }
        if (v3 < 0) {
            v3 = -v3;
        }
        if (v3 < 0x800) {
            mUnk_c4 = 0x120;
            return;
        }
        Unk0209a6d4 *v4 = mUnk_6bc;
        if (v3 < v4->mUnk_04) {
            if (func_ov011_0212c768() != 0) {
                mUnk_c4 = data_ov011_0212e3b8.mUnk_04;
            } else {
                mUnk_c4 = data_ov011_0212e3b8.mUnk_00;
            }
            return;
        }
        if (v3 < v4->mUnk_08) {
            mUnk_c4 = data_ov011_0212e3b8.mUnk_08;
        } else {
            mUnk_c4 = data_ov011_0212e3b8.mUnk_0c;
        }
        return;
    }
    mUnk_c4 = 0;
}

void UnkStruct_021284e8::func_ov010_021075b8() {
    if ((mUnk_788 & 0x4000) == 0) {
        return;
    }
    s32 v1 = mUnk_b4;
    s32 v2 = mUnk_b8;
    s32 v3;
    if (v1 < 0) {
        v3 = -v1;
    } else {
        v3 = v1;
    }
    if (v2 != 0) {
        if (v1 != 0 && ((v1 ^ v2) & 0x80000000) != 0) {
            if (v3 < mUnk_6bc->mUnk_04) {
                mUnk_c4 = MUL_FIXED12_ROUNDED(mUnk_c4, 0x200);
                return;
            }
            mUnk_c4 = MUL_FIXED12_ROUNDED(mUnk_c4, 0x600);
            return;
        }
        if ((mUnk_77c & 0x10) != 0) {
            return;
        }
        if (v3 >= 0x800) {
            return;
        }
        mUnk_c4 = MUL_FIXED12_ROUNDED(mUnk_c4, 0x400);
        return;
    }
    Unk02020608Fn1 v4 = data_ov010_02127ce0;
    if (func_ov010_021071f4_inline2(&mUnk_980, &v4)) {
        if (mUnk_76c == 12) {
            mUnk_c4 = MUL_FIXED12_ROUNDED(mUnk_c4, 0x600);
            return;
        }
        mUnk_c4 = MUL_FIXED12_ROUNDED(mUnk_c4, 0x300);
        return;
    }
    if (v3 < 0x800) {
        mUnk_c4 = 0x10;
        return;
    }
    mUnk_c4 = MUL_FIXED12_ROUNDED(mUnk_c4, 0x600);
}

void UnkStruct_021284e8::func_ov010_02107804() {
    if ((mUnk_788 & 0x800000) != 0) {
        mUnk_c4 = data_ov011_0212e3b8.mUnk_14;
    } else {
        if (((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a6c68() == 0 &&
            func_ov010_021071f4_inline4(mUnk_b4) > mUnk_6bc->mUnk_0c) {
            if ((mUnk_77c & 0x10) == 0) {
                mUnk_c4 = data_ov011_0212e3b8.mUnk_10 << 2;
            } else {
                func_ov010_02107ac0(0);
            }
        } else if ((mUnk_77c & 0x10) != 0) {
            func_ov010_02107ac0(0);
        } else {
            Unk02020608Fn1 v2 = data_ov010_02127cf0;
            if (func_ov010_021071f4_inline2(&mUnk_980, &v2)) {
                func_ov010_021079e4();
            } else {
                func_ov010_02107ac0(1);
            }
        }
    }
    if (func_ov010_021071f4_inline3(mUnk_7a9, 1)) {
        s32 v3 = mUnk_b8;
        if (v3 > 0) {
            if (mUnk_b4 < v3) {
                mUnk_c4 = mUnk_c4 >> 2;
            }
        } else if (v3 < 0) {
            if (mUnk_b4 > v3) {
                mUnk_c4 = mUnk_c4 >> 2;
            }
        }
    }
    Unk02020608Fn1 v4 = data_ov010_02127ce8;
    if (func_ov010_021071f4_inline2(&mUnk_980, &v4)) {
        return;
    }
    func_ov010_021075b8();
}

void UnkStruct_021284e8::func_ov010_021079e4() {
    s32 v1 = mUnk_b4;
    s32 v2;
    if (v1 < 0) {
        v2 = 1;
    } else if (v1 > 0) {
        v2 = 0;
    } else {
        v2 = mUnk_2bd;
    }
    if (mUnk_76c == 12) {
        if (((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a6c34() != 0) {
            if (((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a7fb4(v2) == 0) {
                mUnk_c4 = data_ov011_0212e3b8.mUnk_1c;
                func_ov010_021075b8();
                return;
            }
            if ((mUnk_788 & 0x4000) != 0) {
                mUnk_c4 = 0x160;
            } else {
                mUnk_c4 = 0x180;
            }
            return;
        }
        mUnk_c4 = data_ov011_0212e3b8.mUnk_1c;
        func_ov010_021075b8();
        return;
    }
    if (mUnk_76c == 13) {
        mUnk_c4 = 0x400;
    } else {
        func_ov010_02107c18();
    }
    func_ov010_021075b8();
}

void UnkStruct_021284e8::func_ov010_02107ac0(s32 b) {
    u8 v1 = mUnk_2bd;
    if (((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a6c34() != 0) {
        if (((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a7fb4(v1) == 0) {
            if ((mUnk_77c & 0x10) != 0) {
                if ((mUnk_788 & 0x200000) != 0) {
                    mUnk_c4 = 0;
                    return;
                }
            }
            if (func_ov011_0212c61c() != 0) {
                mUnk_c4 = data_ov010_02122818[((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a805c()];
                return;
            }
            mUnk_c4 = data_ov010_02122804[((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a805c()];
            return;
        }
        if (func_ov011_0212c61c() != 0) {
            mUnk_c4 = data_ov010_021227f0[((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a805c()];
        } else {
            mUnk_c4 = data_ov010_021227dc[((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a805c()];
        }
        if ((mUnk_778 & 0x400000) != 0) {
            mUnk_c4 = mUnk_c4 << 1;
        }
        return;
    }
    if ((mUnk_77c & 0x10) != 0) {
        if ((mUnk_788 & 0x200000) != 0) {
            mUnk_c4 = 0;
            return;
        }
    }
    if (b != 0 || (mUnk_788 & 0x4000) != 0) {
        func_ov010_02107c18();
        if ((mUnk_778 & 0x400000) != 0) {
            mUnk_c4 = mUnk_c4 << 1;
        }
        return;
    }
    mUnk_c4 = 0x120;
}

void UnkStruct_021284e8::func_ov010_02107c18() {
    s32 v1 = mUnk_b8;
    s32 v2 = mUnk_b4;
    s32 v3 = MUL_FIXED12_ROUNDED(v2, v1);
    if (v1 == 0) {
        if (v2 * data_ov011_0212e230[mUnk_2bd] < 0) {
            mUnk_c4 = data_ov011_0212e3b8.mUnk_18;
        } else {
            mUnk_c4 = data_ov011_0212e3b8.mUnk_00;
        }
        return;
    }
    if (v3 < 0) {
        mUnk_c4 = data_ov011_0212e3b8.mUnk_10;
        return;
    }
    if (v2 < 0) {
        v2 = -v2;
    }
    if (v2 < 0x800) {
        if (func_ov010_021071f4_inline3(mUnk_7ac, 3)) {
            mUnk_c4 = 0x400;
        } else {
            mUnk_c4 = 0x120;
        }
        return;
    }
    Unk0209a6d4 *v4 = mUnk_6bc;
    if (v2 < v4->mUnk_04) {
        if (func_ov011_0212c768() != 0) {
            mUnk_c4 = data_ov011_0212e3b8.mUnk_04;
        } else {
            mUnk_c4 = data_ov011_0212e3b8.mUnk_00;
        }
        return;
    }
    if (v2 < v4->mUnk_08) {
        mUnk_c4 = data_ov011_0212e3b8.mUnk_08;
    } else {
        mUnk_c4 = data_ov011_0212e3b8.mUnk_0c;
    }
}

void UnkStruct_021284e8::func_ov010_02107d28() {
    s32 v1 = mUnk_b8;
    s32 v2 = mUnk_b4;
    if (v2 < v1) {
        s32 v3 = v2 + mUnk_c4;
        if (v3 <= v1) {
            v1 = v3;
        }
        mUnk_b4 = v1;
    } else if (v2 > v1) {
        s32 v3 = v2 - mUnk_c4;
        if (v3 >= v1) {
            v1 = v3;
        }
        mUnk_b4 = v1;
    }
    s32 v4 = func_ov010_02107e28();
    if ((mUnk_778 & 0x1000) == 0) {
        if (v4 > 0x1800) {
            v4 = 0x1800;
        }
    }
    u16 v5 = v4;
    s32 v6 = (v5 >> 4) * 2;
    u16 v7 = mUnk_a8.mUnk_06;
    mUnk_cc.x =
        MUL_FIXED12_ROUNDED(MUL_FIXED12_ROUNDED(mUnk_b4, data_02080304[v6 + 1]), data_02080304[(v7 >> 4) * 2]);
    mUnk_cc.y = MUL_FIXED12_ROUNDED(mUnk_b4, data_02080304[v6]);
}

s32 UnkStruct_021284e8::func_ov010_02107e28() {
    s32 v1 = mUnk_a8.mUnk_04;
    if ((mUnk_778 & 0x1000) == 0) {
        if (v1 > 0x1800) {
            v1 = 0x1800;
        }
    }
    return v1;
}
