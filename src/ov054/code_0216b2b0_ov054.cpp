#include "ov054/code_0216b2b0_ov054.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_02169a28::UnkStruct_02169a28() : mUnk_56c(0), mUnk_5c4(0) {}

inline UnkStruct_02169a28::~UnkStruct_02169a28() {}

inline UnkStruct_0217118c::UnkStruct_0217118c() {}

inline UnkStruct_021712a8::UnkStruct_021712a8() {}

inline UnkStruct_021713c4::UnkStruct_021713c4() {}

inline UnkStruct_021714e0::UnkStruct_021714e0() {}

inline UnkStruct_021715fc::UnkStruct_021715fc() {}

Unk02169a28Fn data_ov054_0217266c = &UnkStruct_02169a28::func_ov054_0216b058;
Unk02169a28Fn data_ov054_0217267c = &UnkStruct_02169a28::func_ov054_0216ad58;
Unk02169a28Fn data_ov054_02172664 = &UnkStruct_02169a28::func_ov054_0216ace0;
Unk02169a28Fn data_ov054_02172684 = &UnkStruct_02169a28::func_ov054_0216aad8;
Unk02169a28Fn data_ov054_02172674 = &UnkStruct_02169a28::func_ov054_0216a980;
Unk02169a28Fn data_ov054_021726ac = &UnkStruct_02169a28::func_ov054_0216ac50;
Unk02169a28Fn data_ov054_021726a4 = &UnkStruct_02169a28::func_ov054_0216a944;
Unk02169a28Fn data_ov054_0217269c = &UnkStruct_02169a28::func_ov054_0216a6c0;
Unk02169a28Fn data_ov054_02172694 = &UnkStruct_02169a28::func_ov054_0216a5d4;
Unk02169a28Fn data_ov054_0217268c = &UnkStruct_02169a28::func_ov054_0216a510;

BOOL UnkStruct_02169a28::func_ov054_0216b2b0(Unk02169a28Fn *a) {
    if (mUnk_564 != a) {
        if (mUnk_564 != 0) {
            mUnk_5c3 = -1;
            (this->*(*mUnk_564))();
        }
        mUnk_564 = a;
        mUnk_5c3 = 0;
        (this->*(*mUnk_564))();
    }
    return 1;
}

void UnkStruct_02169a28::func_ov000_0209d988() {
    if (mUnk_59c != 0) {
        mUnk_d4 = 0x2000;
    }
}

void UnkStruct_02169a28::func_ov054_0216b350() {
    s32 v1 = 0;
    s8 v2 = -1;
    mUnk_5c2 = 0;
    if (mUnk_5da != -1) {
        v2 = mUnk_5da;
        v1 = 1;
    }
    if (mUnk_5db != -1) {
        v2 = mUnk_5db;
        v1 = 1;
    }
    if (mUnk_5d8 != -1) {
        v2 = mUnk_5d8;
        v1 = 2;
    }
    if (mUnk_5d9 != -1) {
        v2 = mUnk_5d9;
        v1 = 2;
    }
    if (mUnk_5e2 != -1) {
        v2 = mUnk_5e2;
        v1 = 1;
    }
    if (mUnk_5e3 != -1) {
        v2 = mUnk_5e3;
        v1 = 1;
    }
    if ((mUnk_4e8.mUnk_64 & 0x1000000) != 0) {
        if (v1 == 1) {
            if (mUnk_5d0 != 0) {
                mUnk_5c2 = 1;
            }
            func_ov054_0216b2b0(&data_ov054_0217269c);
        } else if (v1 == 2) {
            if (mUnk_5d0 != 0) {
                mUnk_5c2 = 1;
            }
            func_ov054_0216b2b0(&data_ov054_02172694);
        }
        return;
    }
    if ((mUnk_4e8.mUnk_64 & 0x10000000) == 0 && (mUnk_4e8.mUnk_64 & 0x20000000) == 0) {
        return;
    }
    if (mUnk_5d0 != 0) {
        if (v1 == 1) {
            mUnk_580 = 1;
            mUnk_9c.mUnk_08 = -0x8000;
            mUnk_5b8 = 4;
            func_ov054_0216a890(0x8000);
            func_ov054_0216b2b0(&data_ov054_0217266c);
            UnkStruct_02039208 v3 = mUnk_5c;
            v3.mUnk_08 += 0x4000;
            if ((mUnk_4e8.mUnk_64 & 0x20000000) != 0) {
                mUnk_4e8.func_ov000_020ab350();
            } else {
                func_ov010_020e653c(22, &v3, 0, 0, v2, 2);
            }
        } else if (v1 == 2) {
            mUnk_580 = 0;
            mUnk_9c.mUnk_08 = 0;
            mUnk_5b8 = 4;
            func_ov054_0216a890(0);
            func_ov054_0216b2b0(&data_ov054_0217266c);
            if ((mUnk_4e8.mUnk_64 & 0x20000000) != 0) {
                mUnk_4e8.func_ov000_020ab350();
            } else {
                func_ov010_020e653c(22, &mUnk_5c, 0, 0, v2, 3);
            }
        }
    } else if (v1 == 1) {
        func_ov054_0216b2b0(&data_ov054_0217269c);
        if ((mUnk_4e8.mUnk_64 & 0x20000000) != 0) {
            mUnk_4e8.func_ov000_020ab350();
        }
    } else if (v1 == 2) {
        func_ov054_0216b2b0(&data_ov054_02172694);
        if ((mUnk_4e8.mUnk_64 & 0x20000000) != 0) {
            mUnk_4e8.func_ov000_020ab350();
        }
    }
}

void UnkStruct_02169a28::func_ov054_0216b634() {
    if (mUnk_5d8 != -1 && mUnk_5aa != 0) {
        func_ov011_0212beb8((UnkStruct_0209a0f4 *) func_02020608(mUnk_5d8), 0x6000, 0, 1, 1, 0);
    }
    if (mUnk_5d9 != -1 && mUnk_5ac != 0) {
        func_ov011_0212beb8((UnkStruct_0209a0f4 *) func_02020608(mUnk_5d9), 0x6000, 0, 1, 1, 0);
    }
}

void func_ov054_0216b6c8(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    UnkStruct_020986e0 *v1 = (UnkStruct_020986e0 *) b->mUnk_04;
    UnkStruct_02169a28 *v2 = (UnkStruct_02169a28 *) a->mUnk_04;
    if (v1->mUnk_11c == 1) {
        u16 *v3 = (u16 *) ((u8 *) v2 + v1->mUnk_11e * 2);
        if (v3[0x2d5] != 0) {
            return;
        }
        if (v2->mUnk_580 != 1) {
            v3[0x2d5] = 1;
            v2->mUnk_5ae = 1;
            return;
        }
        v3[0x2d5] = 1;
        v1->mUnk_d4 = -0x3000;
    } else if (v1->mUnk_11c == 2) {
        u16 v4 = v1->mUnk_0c;
        if (v4 == 0x4c) {
            return;
        }
        if (v4 == 0x4b) {
            return;
        }
        if (v4 == 0x1c) {
            return;
        }
        if (v4 == 0x1d) {
            return;
        }
        if (v4 == 0x1e) {
            return;
        }
        if (v2->mUnk_580 == 1) {
            v1->mUnk_d4 = -0x2000;
        } else {
            v1->mUnk_d4 = 0x2000;
        }
    }
}

void func_ov054_0216b780(UnkStruct_02169a28 *a, UnkStruct_020986e0 *b) {
    BOOL v1 = b->mUnk_11c == 1;
    if (v1) {
        s8 v2 = b->mUnk_11e;
        (&a->mUnk_5da)[v2] = v2;
        a->mUnk_5e0 = 1;
        a->mUnk_5e1 = 1;
    }
}

void func_ov054_0216b7b8(UnkStruct_02169a28 *a, UnkStruct_0209a0f4 *b) {
    BOOL v1 = b->mUnk_11c == 1;
    if (v1) {
        s8 v2 = b->mUnk_11e;
        (&a->mUnk_5d8)[v2] = v2;
        if ((b->mUnk_778 & 0x800000) != 0) {
            a->mUnk_5e1 = 2;
        }
    }
    BOOL v3 = b->mUnk_11c == 2;
    if (!v3) {
        return;
    }
    if (b->mUnk_340 == 5) {
        return;
    }
    if (a->mUnk_5e0 == 0) {
        return;
    }
    u16 v4 = b->mUnk_2c6;
    if ((v4 & 1) != 0) {
        b->mUnk_2c6 = v4 & ~1;
        u8 v5 = b->mUnk_3de;
        u8 v6 = a->mUnk_3dd;
        if (v5 != 2) {
            if (v5 == 0) {
                a->func_ov000_0209ab90(v6, 0, 0x18000, 0);
            } else {
                a->func_ov000_0209aa04(v6, 0, 0x18000, 0);
            }
        }
        if (v6 < 8) {
            v6 = v6 + 1;
        }
        a->mUnk_3dd = v6;
    }
    b->mUnk_3b4 |= 0x80;
    b->mUnk_3e2 = (u32) ((b->mUnk_5c.mUnk_04 - a->mUnk_5c.mUnk_04) & 0x80000000) >> 31;
}

void func_ov054_0216b8dc(UnkStruct_02169a28 *a, UnkStruct_020986e0 *b) {
    s8 v1 = b->mUnk_11e;
    BOOL v2 = b->mUnk_11c == 1;
    if (v2) {
        (&a->mUnk_5e2)[v1] = v1;
    }
    BOOL v3 = b->mUnk_11c == 2;
    if (v3) {
        (&a->mUnk_5e2)[v1] = v1;
    }
}

void func_ov054_0216b920(UnkStruct_02169a28 *a, UnkStruct_020986e0 *b) {
    BOOL v1 = b->mUnk_11c == 1;
    if (!v1) {
        return;
    }
    if (a->mUnk_5b8 != 0) {
        return;
    }
    s8 v2 = b->mUnk_11e;
    (&a->mUnk_5d8)[v2] = v2;
    a->mUnk_5b2 = 1;
    if (a->mUnk_580 == 1) {
        b->mUnk_d4 = -0x2000;
    }
}

UnkStruct_0217118c *func_ov054_0216b98c(void) {
    return new UnkStruct_0217118c;
}

UnkStruct_021712a8 *func_ov054_0216b9f4(void) {
    return new UnkStruct_021712a8;
}

UnkStruct_021713c4 *func_ov054_0216ba5c(void) {
    return new UnkStruct_021713c4;
}

UnkStruct_021714e0 *func_ov054_0216bac4(void) {
    return new UnkStruct_021714e0;
}

UnkStruct_021715fc *func_ov054_0216bb2c(void) {
    return new UnkStruct_021715fc;
}

UnkStruct_02169a28 *func_ov054_0216bb94(void) {
    return new UnkStruct_02169a28;
}

UnkStruct_021715fc::~UnkStruct_021715fc() {}

UnkStruct_021714e0::~UnkStruct_021714e0() {}

UnkStruct_021713c4::~UnkStruct_021713c4() {}

UnkStruct_021712a8::~UnkStruct_021712a8() {}

UnkStruct_0217118c::~UnkStruct_0217118c() {}
