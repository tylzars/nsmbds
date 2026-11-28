#include "ov010/code_020db4c0.h"

static inline BOOL func_ov010_020db664_inline(s32 a, s32 b) {
    return a == b;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030d8::UnkStruct_020030d8() {}

inline UnkStruct_020030d8::~UnkStruct_020030d8() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_021256bc::~UnkStruct_021256bc() {}

inline UnkStruct_021257d0::~UnkStruct_021257d0() {}

inline UnkStruct_02125918::UnkStruct_02125918() {}

inline UnkStruct_02125a6c::UnkStruct_02125a6c() {}

BOOL func_ov010_020db4c0(void) {
    func_ov010_020db1e0(0xc70b0596);
    return func_ov010_020daecc();
}

UnkStruct_02125918::~UnkStruct_02125918() {}

BOOL UnkStruct_02125918::func_ov010_020db648() {
    mUnk_430.func_0201c01c();
    return 1;
}

BOOL UnkStruct_02125918::func_ov010_020db664() {
    if (func_ov010_020db664_inline(mUnk_3f4.mUnk_3a, 0)) {
        return 1;
    }
    UnkStruct_02039208 a;
    a.mUnk_04 = mUnk_5c.mUnk_04;
    a.mUnk_08 = mUnk_5c.mUnk_08;
    a.mUnk_0c = mUnk_5c.mUnk_0c;
    a.mUnk_04 = a.mUnk_04 - mUnk_4b8.mUnk_04;
    a.mUnk_04 = a.mUnk_04 & -0x1000;
    a.mUnk_08 = a.mUnk_08 & -0x1000;
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    mUnk_3f4.func_ov010_020daf10(&a, &mUnk_4b8, mUnk_4d0, 0);
    return 1;
}

BOOL UnkStruct_02125918::func_ov010_020db720() {
    if (func_ov000_0209adb0(0) != 0) {
        return 1;
    }
    func_ov010_020dbb64(0);
    func_ov010_020db360((UnkStruct_02132378 *) this);
    mUnk_430.func_v2();
    return 1;
}

BOOL UnkStruct_02125918::func_ov010_020db768() {
    if (func_ov010_020db45c((UnkStruct_02132378 *) this) == 0) {
        return 0;
    }
    s32 v1 = (mUnk_08 & 7) + 1;
    if (v1 < 2) {
        v1 = 2;
    }
    mUnk_4d0 = v1 << 16;
    mUnk_4b8.mUnk_04 = -v1 << 15;
    mUnk_4b8.mUnk_08 = 0x8000;
    mUnk_4b8.mUnk_0c = 0;
    mUnk_3f4.func_ov010_020db118(0);
    func_ov010_020db43c((UnkStruct_02132378 *) this);
    s32 v2 = v1 << 15;
    mUnk_8c.mUnk_04.x = v2;
    mUnk_8c.mUnk_04.y = 0;
    mUnk_8c.mUnk_04.z = 0;
    s32 v7 = v2 + 0x4000;
    mUnk_430.func_0201bd60((Unk0201a834A *) this, v2, 0, 0x8000, v7, -v7, 0, 0, 0);
    mUnk_430.func_0201c080();
    mUnk_4a8.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_4a8.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_4a8.mUnk_0c = mUnk_5c.mUnk_0c;
    u32 v6 = mUnk_08;
    s32 v3 = (v6 & 0xf00) >> 8;
    mUnk_384.mUnk_04 = 0x40;
    mUnk_384.mUnk_08 = 0;
    mUnk_36c.mUnk_04 = 0x80;
    mUnk_36c.mUnk_08 = (v3 << 5) + 0x10;
    mUnk_378.mUnk_04 = 0x80;
    mUnk_378.mUnk_08 = (v3 << 5) + 0x10;
    u32 v4 = (v6 & 0x10000) >> 16;
    mUnk_4dc = v4;
    mUnk_4db = v4;
    if (v4 != 0) {
        mUnk_4a0[0] = -v3 << 16;
        mUnk_4a0[1] = 0;
    } else {
        mUnk_4a0[0] = 0;
        mUnk_4a0[1] = v3 << 16;
    }
    mUnk_4a0[0] = mUnk_4a0[0] + mUnk_5c.mUnk_08;
    mUnk_4a0[1] = mUnk_4a0[1] + mUnk_5c.mUnk_08;
    mUnk_4d8 = data_ov010_02121720[(v6 & 0x1000000) >> 24];
    mUnk_4c8 = *(Unk02125918Fn *) &data_020848dc;
    u32 v5 = v6 & 0x10000000;
    mUnk_4d4 = v5;
    if (v5 != 0) {
        if ((data_ov000_020ca2cc.mUnk_00 & data_0208af3c) != 0) {
            func_ov010_020db2f0((UnkStruct_02132378 *) this);
            func_ov010_020dbba0(data_ov010_021258ec, 0);
        } else {
            func_ov010_020dbba0(data_ov010_021258dc, 0);
        }
    } else {
        func_ov010_020db2f0((UnkStruct_02132378 *) this);
        func_ov010_020dbba0(data_ov010_021258e4, 0);
    }
    return 1;
}

// non-matching: v2 in r3, not r2; v3 in r2, not r0; v5 in r0, not r5; v6 in r5, not ip; v9 in r5, not r3;
// ldrb of mUnk_4db goes to r0 and ldr of mUnk_5c.mUnk_08 to r2, not r2 and r0; 28 words differ (first +0x48)
BOOL UnkStruct_02125918::func_ov010_020db9a0(s32 a) {
    s32 v1 = mUnk_4da;
    if (v1 == 0) {
        mUnk_4da = v1 + 1;
        mUnk_430.func_0201c080();
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
    } else if (v1 != -1) {
        s32 v2 = mUnk_4db & 1;
        s32 v3 = mUnk_5c.mUnk_08;
        s32 v4 = mUnk_4d8;
        s32 v5 = (v2 + 1) & 1;
        s32 v6 = mUnk_4a0[v2];
        s32 v7 = mUnk_4a0[v5];
        if (v2 != 0) {
            v3 = -v3;
            v6 = -v6;
            v7 = -v7;
        }
        s32 v8 = (v7 - v3) >> 4;
        s32 v9 = ((v3 - v6) >> 4) + 0x200;
        v8 = v8 + 0x200;
        if (v9 >= v8) {
            v9 = v8;
        }
        if (v9 > v4) {
            v9 = v4;
        }
        v3 = v3 + v9;
        if (v3 >= v7) {
            v3 = v7;
            mUnk_4db = v5;
        }
        if (v2 != 0) {
            v3 = -v3;
        }
        mUnk_5c.mUnk_08 = v3;
        if (mUnk_4d4 != 0) {
            if ((data_0208af3c & mUnk_334) == 0) {
                func_ov010_020dbba0(data_ov010_021258f4, 0);
            }
        }
    }
    return 1;
}

BOOL UnkStruct_02125918::func_ov010_020dbab8(s32 a) {
    s32 v1 = mUnk_4da;
    if (v1 == 0) {
        mUnk_4da = v1 + 1;
        func_ov010_020db318((UnkStruct_02132378 *) this);
        mUnk_430.func_0201c01c();
    } else if (v1 == -1) {
        mUnk_5c.mUnk_04 = mUnk_4a8.mUnk_04;
        mUnk_5c.mUnk_08 = mUnk_4a8.mUnk_08;
        mUnk_5c.mUnk_0c = mUnk_4a8.mUnk_0c;
        mUnk_4db = mUnk_4dc;
        func_ov010_020db338((UnkStruct_02132378 *) this);
    } else if ((data_0208af3c & mUnk_334) != 0) {
        func_ov010_020dbba0(data_ov010_021258fc, 0);
    }
    return 1;
}

void UnkStruct_02125918::func_ov010_020dbb64(s32 a) {
    (this->*mUnk_4c8)(a);
}

BOOL UnkStruct_02125918::func_ov010_020dbba0(Unk02125918Fn a, s32 b) {
    if (mUnk_4c8 != a) {
        if (mUnk_4c8 != 0) {
            mUnk_4da = -1;
            (this->*mUnk_4c8)(b);
        }
        mUnk_4c8 = a;
        mUnk_4da = 0;
        (this->*mUnk_4c8)(b);
    }
    return 1;
}

UnkStruct_02125918 *func_ov010_020dbc84(void) {
    return new UnkStruct_02125918();
}

UnkStruct_02125a6c::~UnkStruct_02125a6c() {}

BOOL UnkStruct_02125a6c::func_ov010_020dbe6c() {
    if (mUnk_3e9 != 0) {
        return 0;
    }
    if (mUnk_340 == 5) {
        return 0;
    }
    UnkStruct_02039208 a;
    a.mUnk_04 = mUnk_5c.mUnk_04;
    a.mUnk_08 = mUnk_5c.mUnk_08;
    a.mUnk_0c = mUnk_5c.mUnk_0c;
    a.mUnk_04 = a.mUnk_04 + mUnk_4c8;
    if (func_0200ae9c((Unk0200ace4 *) &a, &mUnk_4a8, (s8) data_02085a7c) != 0) {
        return 1;
    }
    return 0;
}

BOOL UnkStruct_02125a6c::func_ov010_020dbf1c() {
    mUnk_438.func_0201c01c();
    return 1;
}

BOOL UnkStruct_02125a6c::func_ov010_020dbf40() {
    if (func_ov010_020db664_inline(mUnk_3f4.mUnk_3a, 0)) {
        return 1;
    }
    UnkStruct_02039208 a;
    a.mUnk_04 = mUnk_5c.mUnk_04;
    a.mUnk_08 = mUnk_5c.mUnk_08;
    a.mUnk_0c = mUnk_5c.mUnk_0c;
    a.mUnk_04 = a.mUnk_04 + mUnk_4d8;
    a.mUnk_04 = a.mUnk_04 + mUnk_4c8;
    a.mUnk_04 = a.mUnk_04 & -0x1000;
    a.mUnk_08 = a.mUnk_08 & -0x1000;
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    mUnk_3f4.func_ov010_020daf10(&a, &mUnk_4b8, mUnk_4d4, 0);
    return 1;
}

// non-matching: no sub sp, sp, #16 after the push and no add sp, sp, #16 before either return; size 0x80 vs 0x8c
BOOL UnkStruct_02125a6c::func_ov010_020dc008() {
    if (func_ov000_0209adb0(0) != 0) {
        return 1;
    }
    func_ov010_020dc458(0);
    func_ov010_020db360((UnkStruct_02132378 *) this);
    mUnk_438.mUnk_58.mUnk_04 = mUnk_4d8 + mUnk_4c8;
    mUnk_438.mUnk_58.mUnk_08 = 0;
    mUnk_8c.mUnk_04.x = mUnk_4d8 + mUnk_4c8;
    mUnk_8c.mUnk_04.y = 0;
    mUnk_8c.mUnk_04.z = 0;
    mUnk_438.func_v2();
    return 1;
}

// non-matching: the else branch of v4 == 0 is rsbne, lslne, strne, movne, strne after the streq at +0xfc, not a beq at
// +0x100 before an unconditional rsb, lsl, str, mov, str; size 0x200 vs 0x204
BOOL UnkStruct_02125a6c::func_ov010_020dc094() {
    if (func_ov010_020db45c((UnkStruct_02132378 *) this) == 0) {
        return 0;
    }
    u32 v1 = mUnk_08;
    s32 v2 = (v1 & 0xf) + 1;
    if (v2 < 2) {
        v2 = 2;
    }
    mUnk_4d4 = v2 << 16;
    mUnk_4b8.mUnk_04 = -v2 << 15;
    mUnk_4b8.mUnk_08 = 0x8000;
    mUnk_4b8.mUnk_0c = 0;
    mUnk_3f4.func_ov010_020db118(0);
    func_ov010_020db43c((UnkStruct_02132378 *) this);
    s32 v3 = v2 << 15;
    mUnk_4d8 = v3;
    mUnk_4a8.mUnk_00 = v3;
    mUnk_4a8.mUnk_04 = 0;
    mUnk_4a8.mUnk_08 = v3;
    mUnk_4a8.mUnk_0c = 0x8000;
    mUnk_4c8 = 0;
    mUnk_8c.mUnk_04.x = v3;
    mUnk_8c.mUnk_04.y = 0;
    mUnk_8c.mUnk_04.z = 0;
    mUnk_438.func_0201bd60((Unk0201a834A *) this, v3, 0, 0x8000, v3 + 0x4000, -(v3 + 0x4000), 0, 0, 0);
    mUnk_438.func_0201c080();
    s32 v5 = (v1 & 0xf00) >> 8;
    u32 v4 = (v1 & 0x10000) >> 16;
    mUnk_4e5 = v4;
    mUnk_2bd = v4;
    if (v4 == 0) {
        mUnk_4cc[0] = 0;
        mUnk_4cc[1] = v5 << 16;
    } else {
        mUnk_4cc[0] = -v5 << 16;
        mUnk_4cc[1] = 0;
    }
    mUnk_4e0 = data_ov010_02121724[(v1 & 0x1000000) >> 24];
    mUnk_4e2 = 0;
    mUnk_430 = *(Unk02125a6cFn *) &data_020848dc;
    u32 v6 = v1 & 0x10000000;
    mUnk_4dc = v6;
    if (v6 != 0) {
        if ((data_ov000_020ca2cc.mUnk_00 & data_0208af3c) != 0) {
            func_ov010_020db2f0((UnkStruct_02132378 *) this);
            func_ov010_020dc48c(data_ov010_02125a34, 0);
        } else {
            func_ov010_020dc48c(data_ov010_02125a24, 0);
        }
    } else {
        func_ov010_020db2f0((UnkStruct_02132378 *) this);
        func_ov010_020dc48c(data_ov010_02125a2c, 0);
    }
    return 1;
}

// non-matching: v2 in ip, not r3; v3 in r3, not r1; v5 in r1, not r5; v6 in r5, not ip; v9 in r5, not r4; add r1, r0,
// #1024, not add r2, r0, #1024; strbge of v5 before movge r5, #0 and movge r3, r6, not after both; 31 words differ
// (first +0x38)
BOOL UnkStruct_02125a6c::func_ov010_020dc298(s32 a) {
    s32 v1 = mUnk_4e4;
    if (v1 == 0) {
        mUnk_4e4 = v1 + 1;
        mUnk_438.func_0201c080();
    } else if (v1 != -1) {
        s32 v2 = mUnk_2bd & 1;
        s32 v3 = mUnk_4c8;
        s32 v4 = mUnk_4e0;
        s32 v5 = (v2 + 1) & 1;
        s32 v6 = mUnk_4cc[v2];
        s32 v7 = mUnk_4cc[v5];
        if (v2 != 0) {
            v3 = -v3;
            v6 = -v6;
            v7 = -v7;
        }
        s32 v8 = (v7 - v3) >> 4;
        s32 v9 = ((v3 - v6) >> 4) + 0x200;
        v8 = v8 + 0x200;
        if (v9 >= v8) {
            v9 = v8;
        }
        if (v9 > v4) {
            v9 = v4;
        }
        v3 = v3 + v9;
        if (v3 >= v7) {
            v9 = 0;
            v3 = v7;
            mUnk_2bd = v5;
        }
        if (v2 != 0) {
            v9 = -v9;
            v3 = -v3;
        }
        mUnk_4e2 = v9;
        mUnk_4c8 = v3;
        if (mUnk_4dc != 0) {
            if ((data_0208af3c & mUnk_334) == 0) {
                func_ov010_020dc48c(data_ov010_02125a3c, 0);
            }
        }
    }
    return 1;
}

BOOL UnkStruct_02125a6c::func_ov010_020dc3b0(s32 a) {
    s32 v1 = mUnk_4e4;
    if (v1 == 0) {
        mUnk_4e4 = v1 + 1;
        func_ov010_020db318((UnkStruct_02132378 *) this);
        mUnk_438.func_0201c01c();
    } else if (v1 == -1) {
        mUnk_4c8 = 0;
        mUnk_4e2 = 0;
        mUnk_2bd = mUnk_4e5;
        func_ov010_020db338((UnkStruct_02132378 *) this);
    } else if ((data_0208af3c & mUnk_334) != 0) {
        func_ov010_020dc48c(data_ov010_02125a44, 0);
    }
    return 1;
}

void UnkStruct_02125a6c::func_ov010_020dc458(s32 a) {
    (this->*mUnk_430)(a);
}

BOOL UnkStruct_02125a6c::func_ov010_020dc48c(Unk02125a6cFn a, s32 b) {
    if (mUnk_430 != a) {
        if (mUnk_430 != 0) {
            mUnk_4e4 = -1;
            (this->*mUnk_430)(b);
        }
        mUnk_430 = a;
        mUnk_4e4 = 0;
        (this->*mUnk_430)(b);
    }
    return 1;
}

UnkStruct_02125a6c *func_ov010_020dc560(void) {
    return new UnkStruct_02125a6c();
}

UnkStruct_02125a6c *func_ov010_020dc5e0(void) {
    return new UnkStruct_02125a6c();
}

inline UnkStruct_02125b80::~UnkStruct_02125b80() {}

void UnkStruct_02125b80::func_ov010_020dc758(s32 a, s32 b) {
    func_ov010_020f8f70(mUnk_3f4, a - 2, b - 1, 0);
}

BOOL UnkStruct_02125b80::func_ov010_020dc774() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    mUnk_3b4 = 1;
    mUnk_5c.mUnk_0c = 0;
    return 1;
}

void UnkStruct_02125b80::func_ov010_020dc7b4() {
    func_ov010_020f9620(mUnk_3f4);
}

BOOL func_ov010_020dc7c4(void) {
    func_ov010_020f966c();
    return 1;
}

UnkStruct_02125c9c::~UnkStruct_02125c9c() {}

BOOL UnkStruct_02125c9c::func_ov010_020dc90c() {
    mUnk_4bc.func_ov000_020ab350();
    return 1;
}

BOOL UnkStruct_02125c9c::func_ov010_020dc930() {
    (this->*mUnk_528)();
    return 1;
}

BOOL UnkStruct_02125c9c::func_ov010_020dc970() {
    mUnk_4bc.func_ov000_020ab2cc();
    func_ov000_0209adb0(0);
    return 1;
}
