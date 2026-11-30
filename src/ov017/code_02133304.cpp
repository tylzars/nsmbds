#include "ov017/code_02133304.h"

inline UnkStruct_02039208::UnkStruct_02039208() {
}

BOOL UnkStruct_02133d1c::func_ov017_02133304(s32 a) {
    if (mUnk_45d == 0) {
        mUnk_3e9 = 1;
        ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov017_02133964, 0);
        mUnk_420 = 0;
        mUnk_424 = -0x8000;
        mUnk_428 = 0x4000;
        mUnk_42c = 0x8000;
        mUnk_430 = 0x8000;
        mUnk_434 = 0x8000;
        mUnk_134 = mUnk_420;
        mUnk_138 = mUnk_424;
        mUnk_13c = mUnk_428;
        mUnk_140 = mUnk_42c;
        ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a46bc();
        mUnk_45c = 16;
        mUnk_45b = 0;
        mUnk_452 = 7;
        mUnk_454 = 9;
        mUnk_456 = 3;
        mUnk_458 = 0;
        func_02012398(0x5d, (Unk02012038 *) &mUnk_5c);
        mUnk_45d = mUnk_45d + 1;
    } else if (mUnk_45d == -1) {
        mUnk_3e9 = 0;
    } else {
        u8 b = mUnk_45a;
        mUnk_45a = 0;
        mUnk_5c.mUnk_04 = mUnk_3fc->mUnk_5c.mUnk_04;
        if (mUnk_45b == 0) {
            mUnk_45c--;
            if (mUnk_45c == 0) {
                mUnk_3fc->mUnk_574 = 0;
                func_02022020(mUnk_438);
                func_02022020(mUnk_43c);
                func_02022020(mUnk_440);
                mUnk_45b = 1;
                mUnk_450 = 11;
            }
        } else {
            if (mUnk_450 != 0) {
                mUnk_450--;
            }
            if (mUnk_450 == 4) {
                func_ov000_020a4658(&mUnk_120);
            }
            if (mUnk_450 == 0) {
                ((UnkStruct_0201325c *) this)->func_0204d08c();
                return 1;
            }
        }
        if (mUnk_454 != 0) {
            mUnk_454--;
        }
        if (mUnk_454 == 0) {
            mUnk_45a = 1;
        }
        if (mUnk_452 != 0) {
            mUnk_452--;
        }
        if (mUnk_452 == 0 && mUnk_45b == 0) {
            s32 q;
            UnkStruct_02039208 v;
            v.mUnk_04 = mUnk_5c.mUnk_04;
            v.mUnk_08 = mUnk_5c.mUnk_08;
            v.mUnk_0c = mUnk_5c.mUnk_0c;
            q = -0xe0000;
            v.mUnk_08 = -0xe0000;
            mUnk_444 = func_02022824(mUnk_444, 0x14, v, 0, &q, 0, 0);
            mUnk_448 = func_02022824(mUnk_448, 0x15, v, 0, &q, 0, 0);
            mUnk_44c = func_02022824(mUnk_44c, 0x16, v, 0, &q, 0, 0);
        }
        mUnk_438 = func_02022824(mUnk_438, 0x11, mUnk_5c, 0, 0, 0, 0);
        mUnk_43c = func_02022824(mUnk_43c, 0x12, mUnk_5c, 0, 0, 0, 0);
        mUnk_440 = func_02022824(mUnk_440, 0x13, mUnk_5c, 0, 0, 0, 0);
        if (b != mUnk_45a && mUnk_45a != 0) {
            func_ov010_020f982c(6, mUnk_2be);
        }
        if (mUnk_456 != 0) {
            mUnk_456--;
        }
        if (mUnk_458 == 0) {
            if (mUnk_456 == 0) {
                mUnk_430 += 0x8000;
                if (mUnk_430 >= 0x30000) {
                    mUnk_430 = 0x40000;
                }
            }
            mUnk_434 = mUnk_430;
            if (mUnk_45b != 0) {
                mUnk_458 = 1;
            }
        } else {
            mUnk_430 -= 0x8000;
            if (mUnk_430 <= 0x8000) {
                mUnk_430 = 0x8000;
            }
            mUnk_434 += 0x8000;
            if (mUnk_434 >= 0x70000) {
                mUnk_434 = 0x70000;
            }
        }
        mUnk_424 = -mUnk_434;
        mUnk_42c = mUnk_430;
        mUnk_134 = mUnk_420;
        mUnk_138 = mUnk_424;
        mUnk_13c = mUnk_428;
        mUnk_140 = mUnk_42c;
    }
    return 1;
}

void UnkStruct_02133d1c::func_ov017_02133734(s32 a) {
    (this->*mUnk_3f4)(a);
}

BOOL UnkStruct_02133d1c::func_ov017_02133768(Unk02133d1cFn a, s32 b) {
    if (mUnk_3f4 != a) {
        if (mUnk_3f4 != 0) {
            mUnk_45d = -1;
            (this->*mUnk_3f4)(b);
        }
        mUnk_3f4 = a;
        mUnk_45d = 0;
        (this->*mUnk_3f4)(b);
    }
    return 1;
}

// non-matching: the pool words at +0x50 and +0x54 point to _ZN18UnkStruct_02039208D1Ev (0x0200ac80) and _ZN18UnkStruct_02039208C1Ev (0x0200ac90),
// not to 0x02003080 and 0x02003180; the instructions are identical; 2 pool words differ
UnkStruct_02133d1c *func_ov017_0213383c(void) {
    return new UnkStruct_02133d1c();
}

Unk0212f900Fn data_ov017_02133e40 = &UnkStruct_ov017_0212f900::func_ov017_021319b0;
Unk0212f900Fn data_ov017_02133e50 = &UnkStruct_ov017_0212f900::func_ov017_021317dc;
Unk0212f900Fn data_ov017_02133e48 = &UnkStruct_ov017_0212f900::func_ov017_021315c0;
Unk0212f900Fn data_ov017_02133e68 = &UnkStruct_ov017_0212f900::func_ov017_021314dc;
Unk0212f900Fn data_ov017_02133e60 = &UnkStruct_ov017_0212f900::func_ov017_021311e4;
Unk0212f900Fn data_ov017_02133ea8 = &UnkStruct_ov017_0212f900::func_ov017_02131124;
Unk0212f900Fn data_ov017_02133ea0 = &UnkStruct_ov017_0212f900::func_ov017_02131008;
Unk0212f900Fn data_ov017_02133e98 = &UnkStruct_ov017_0212f900::func_ov017_02130de0;
Unk0212f900Fn data_ov017_02133e90 = &UnkStruct_ov017_0212f900::func_ov017_0213093c;
Unk0212f900Fn data_ov017_02133e88 = &UnkStruct_ov017_0212f900::func_ov017_0213087c;
Unk0212f900Fn data_ov017_02133e58 = &UnkStruct_ov017_0212f900::func_ov017_021306b4;
Unk0212f900Fn data_ov017_02133e80 = &UnkStruct_ov017_0212f900::func_ov017_0213040c;
Unk0212f900Fn data_ov017_02133e78 = &UnkStruct_ov017_0212f900::func_ov017_0213027c;
Unk0212f900Fn data_ov017_02133e70 = &UnkStruct_ov017_0212f900::func_ov017_0212fd14;
