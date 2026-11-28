#include "ov010/code_020dc99c.h"

static inline BOOL func_ov010_020dcb2c_inline(s32 a, s32 b) {
    return a == b;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_02125b80::~UnkStruct_02125b80() {}

inline UnkStruct_02125c9c::~UnkStruct_02125c9c() {}

inline UnkStruct_02125dec::UnkStruct_02125dec() {}

inline UnkStruct_02125f48::UnkStruct_02125f48() {}

BOOL UnkStruct_02125c9c::func_ov010_020dc99c() {
    if (UnkStruct_02125b80::func_ov010_020dc774() == 0) {
        return 0;
    }
    mUnk_528 = data_ov010_02125c8c;
    u32 v5 = mUnk_08;
    u32 v1 = (v5 & 7) + 1;
    if (v1 < 2) {
        v1 = 2;
    }
    s32 v2 = 1 << ((v5 & 0x3000) >> 12);
    func_ov010_020dc758(v1, v2);
    s32 v3 = v1 << 16;
    s32 v4 = v3 >> 1;
    mUnk_530 = v4;
    mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 - (v2 << 15);
    mUnk_8c.mUnk_04.x = v4;
    mUnk_8c.mUnk_04.y = 0;
    mUnk_8c.mUnk_04.z = 0;
    mUnk_4bc.func_ov000_020ab81c(this, 0x1000, v2 << 15, v3 - 0x2000, 0x1000 - (v2 << 15), (void *) func_ov010_020dcbec,
                                 (Unk020abcfcFn) func_ov010_020dcb88, (Unk020abcfcFn) func_ov010_020dcb2c, 0, 0xff, 0);
    mUnk_4bc.func_ov000_020ab3b4();
    return 1;
}

void UnkStruct_02125dec::func_ov010_020dcaa8() {
    UnkStruct_02039208 a;
    a.mUnk_04 = mUnk_5c.mUnk_04;
    a.mUnk_08 = mUnk_5c.mUnk_08;
    a.mUnk_0c = mUnk_5c.mUnk_0c;
    a.mUnk_04 = a.mUnk_04 + mUnk_530;
    a.mUnk_04 = a.mUnk_04 & -0x1000;
    a.mUnk_08 = a.mUnk_08 & -0x1000;
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    func_ov010_020f8e78(mUnk_3f4, &a);
}

void UnkStruct_02125dec::func_ov010_020dcb28() {}

// non-matching: a->mUnk_530 in r2, a->mUnk_5c.mUnk_04 in r0, b->mUnk_60 in r3 and the add in r0, not r3, r2, r0 and r2;
// cmp r3, r0, not cmp r0, r2; 5 words differ (first +0x28)
void func_ov010_020dcb2c(UnkStruct_02125dec *a, Unk020dcb2c *b) {
    if ((data_ov000_020ca8c0 & 3) != 0) {
        return;
    }
    if (func_ov010_020dcb2c_inline(b->mUnk_11c, 2) != 0) {
        if (b->mUnk_60 < a->mUnk_530 + a->mUnk_5c.mUnk_04) {
            b->mUnk_2bf = b->mUnk_2bf | 2;
        } else {
            b->mUnk_2bf = b->mUnk_2bf | 1;
        }
    }
}

void func_ov010_020dcb88(UnkStruct_02125dec *a, Unk020dcb2c *b) {
    if ((data_ov000_020ca8c0 & 3) != 0) {
        return;
    }
    s32 v1 = b->mUnk_11c;
    if (func_ov010_020dcb2c_inline(v1, 2) != 0) {
        b->mUnk_2bf = b->mUnk_2bf | 8;
        return;
    }
    if (func_ov010_020dcb2c_inline(v1, 1) == 0) {
        return;
    }
    if (a->mUnk_d4 < 0) {
        b->mUnk_9c4 = b->mUnk_9c4 | 2;
    }
}

void func_ov010_020dcbec(UnkStruct_02125dec *a, Unk020dcb2c *b) {
    if ((data_ov000_020ca8c0 & 3) != 0) {
        return;
    }
    s32 v1 = b->mUnk_11c;
    if (func_ov010_020dcb2c_inline(v1, 2) != 0) {
        b->mUnk_2bf = b->mUnk_2bf | 4;
        return;
    }
    s32 v2 = func_ov010_020dcb2c_inline(v1, 1);
    if (v2 == 0) {
        return;
    }
    if (v2 == 0) {
        return;
    }
    if (a->mUnk_d4 > 0) {
        b->mUnk_9c4 = b->mUnk_9c4 | 1;
    }
}

UnkStruct_02125dec::~UnkStruct_02125dec() {}

BOOL UnkStruct_02125dec::func_ov010_020dcda0() {
    func_ov010_020dd0f0(0);
    UnkStruct_02125c9c::func_ov010_020dc970();
    return 1;
}

BOOL UnkStruct_02125dec::func_ov010_020dcdc0() {
    if (UnkStruct_02125c9c::func_ov010_020dc99c() == 0) {
        return 0;
    }
    mUnk_544 = mUnk_5c.mUnk_08;
    u32 v1 = mUnk_08;
    s32 v2 = (v1 & 0xf00) >> 8;
    mUnk_384.mUnk_04 = 0x40;
    mUnk_384.mUnk_08 = 0;
    mUnk_36c.mUnk_04 = 0x80;
    mUnk_36c.mUnk_08 = (v2 << 5) + 0x80;
    mUnk_378.mUnk_04 = 0x80;
    mUnk_378.mUnk_08 = (v2 << 5) + 0x80;
    u32 v3 = (v1 & 0x10000) >> 16;
    mUnk_550 = v3;
    mUnk_54f = v3;
    if (v3 != 0) {
        mUnk_53c[0] = -v2 << 16;
        mUnk_53c[1] = 0;
    } else {
        mUnk_53c[0] = 0;
        mUnk_53c[1] = v2 << 16;
    }
    mUnk_53c[0] = mUnk_53c[0] + mUnk_5c.mUnk_08;
    mUnk_53c[1] = mUnk_53c[1] + mUnk_5c.mUnk_08;
    mUnk_54c = data_ov010_02121728[(v1 & 0x1000000) >> 24];
    mUnk_534 = *(Unk02125decFn *) &data_020848dc;
    u32 v4 = v1 & 0x10000000;
    mUnk_548 = v4;
    if (v4 != 0) {
        func_ov010_020dd12c(data_ov010_02125dc8, 0);
    } else {
        func_ov010_020dd12c(data_ov010_02125dd0, 0);
    }
    return 1;
}

// non-matching: v2 in r3, v3 in r2, v5 in r0, v6 in r5, not r2, r0, r5, ip; sub for v7 - v3 before sub for v3 - v6, not
// after it; 31 words differ (first +0x70)
BOOL UnkStruct_02125dec::func_ov010_020dcee8(s32 a) {
    s32 v1 = mUnk_54e;
    if (v1 == 0) {
        mUnk_54e = v1 + 1;
        mUnk_528 = data_ov010_02125db0;
        mUnk_4bc.func_ov000_020ab3b4();
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
    } else if (v1 == -1) {
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
    } else {
        s32 v2 = mUnk_54f & 1;
        s32 v3 = mUnk_5c.mUnk_08;
        s32 v4 = mUnk_54c;
        s32 v5 = (v2 + 1) & 1;
        s32 v6 = mUnk_53c[v2];
        s32 v7 = mUnk_53c[v5];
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
            mUnk_54f = v5;
        }
        if (v2 != 0) {
            v9 = -v9;
            v3 = -v3;
        }
        mUnk_d4 = v9;
        mUnk_5c.mUnk_08 = v3;
        if (mUnk_548 != 0) {
            if ((data_0208af3c & mUnk_334) == 0) {
                func_ov010_020dd12c(data_ov010_02125db8, 0);
            }
        }
    }
    return 1;
}

BOOL UnkStruct_02125dec::func_ov010_020dd03c(s32 a) {
    s32 v1 = mUnk_54e;
    if (v1 == 0) {
        mUnk_54e = v1 + 1;
        mUnk_528 = data_ov010_02125da8;
        mUnk_5c.mUnk_08 = mUnk_544;
        mUnk_54f = mUnk_550;
        mUnk_4bc.func_ov000_020ab350();
    } else if (v1 != -1) {
        if ((data_0208af3c & mUnk_334) != 0) {
            func_ov010_020dd12c(data_ov010_02125dc0, 0);
        }
    }
    return 1;
}

void UnkStruct_02125dec::func_ov010_020dd0f0(s32 a) {
    (this->*mUnk_534)(a);
}

BOOL UnkStruct_02125dec::func_ov010_020dd12c(Unk02125decFn a, s32 b) {
    if (mUnk_534 != a) {
        if (mUnk_534 != 0) {
            mUnk_54e = -1;
            (this->*mUnk_534)(b);
        }
        mUnk_534 = a;
        mUnk_54e = 0;
        (this->*mUnk_534)(b);
    }
    return 1;
}

UnkStruct_02125dec *func_ov010_020dd210(void) {
    return new UnkStruct_02125dec();
}

UnkStruct_02125f48::~UnkStruct_02125f48() {}

BOOL UnkStruct_02125f48::func_ov010_020dd3c4() {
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
    a.mUnk_04 = a.mUnk_04 + mUnk_54c;
    if (func_0200ae9c((Unk0200ace4 *) &a, &mUnk_538, (s8) data_02085a7c) != 0) {
        return 1;
    }
    return 0;
}

BOOL UnkStruct_02125f48::func_ov010_020dd474() {
    mUnk_4cc.func_ov000_020ab350();
    return 1;
}

BOOL UnkStruct_02125f48::func_ov010_020dd498() {
    (this->*mUnk_4c4)();
    return 1;
}

BOOL UnkStruct_02125f48::func_ov010_020dd4d8() {
    if (func_ov000_0209adb0(0) != 0) {
        return 1;
    }
    func_ov010_020ddba0(0);
    {
        UnkStruct_020391e8 *v1 = &mUnk_4cc.mUnk_3c;
        UnkStruct_020391e8 *v2 = &mUnk_4cc.mUnk_48;
        UnkStruct_020391e8 a = *v1;
        UnkStruct_020391e8 b = *v2;
        a.mUnk_04 = mUnk_54c + 0x1000;
        b.mUnk_04 = mUnk_54c + mUnk_548;
        UnkStruct_020391e8 c = a;
        UnkStruct_020391e8 d = b;
        mUnk_4cc.func_ov000_020ab560(&c, &d, 0);
    }
    mUnk_8c.mUnk_04.x = mUnk_558 + mUnk_54c;
    mUnk_8c.mUnk_04.y = 0;
    mUnk_8c.mUnk_04.z = 0;
    mUnk_4cc.func_ov000_020ab2cc();
    return 1;
}

BOOL UnkStruct_02125f48::func_ov010_020dd5e8() {
    if (UnkStruct_02125b80::func_ov010_020dc774() == 0) {
        return 0;
    }
    u32 v1 = mUnk_08;
    u32 v2 = (v1 & 0xf) + 1;
    if (v2 < 2) {
        v2 = 2;
    }
    s32 v3 = 1 << ((v1 & 0x3000) >> 12);
    func_ov010_020dc758(v2, v3);
    s32 v7 = v2 << 16;
    s32 v8 = v7 >> 1;
    mUnk_558 = v8;
    mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 - (v3 << 15);
    mUnk_538.mUnk_00 = v8;
    mUnk_538.mUnk_04 = 0;
    mUnk_538.mUnk_08 = v8;
    mUnk_538.mUnk_0c = v3 << 15;
    mUnk_54c = 0;
    mUnk_8c.mUnk_04.x = v8;
    mUnk_8c.mUnk_04.y = 0;
    mUnk_8c.mUnk_04.z = 0;
    mUnk_548 = v7 - 0x2000;
    mUnk_4cc.func_ov000_020ab81c(this, 0x1000, v3 << 15, v7 - 0x2000, 0x1000 - (v3 << 15), (void *) func_ov010_020ddb68,
                                 (Unk020abcfcFn) func_ov010_020ddb30, (Unk020abcfcFn) func_ov010_020dda58, 0, 0xff, 0);
    mUnk_4cc.mUnk_6b = 2;
    if ((v1 & 0x100000) != 0) {
        mUnk_4cc.mUnk_6b = mUnk_4cc.mUnk_6b | 0x80;
    }
    mUnk_4cc.func_ov000_020ab3b4();
    s32 v5 = (v1 & 0xf00) >> 8;
    u32 v4 = (v1 & 0x10000) >> 16;
    mUnk_565 = v4;
    mUnk_2bd = v4;
    if (v4 != 0) {
        mUnk_550[0] = -v5 << 16;
        mUnk_550[1] = 0;
    } else {
        mUnk_550[0] = 0;
        mUnk_550[1] = v5 << 16;
    }
    mUnk_560 = data_ov010_0212172c[(v1 & 0x1000000) >> 24];
    mUnk_562 = 0;
    mUnk_4c4 = *(Unk02125f48FnB *) &data_ov010_02125ef8;
    mUnk_4bc = *(Unk02125f48Fn *) &data_020848dc;
    u32 v6 = v1 & 0x10000000;
    mUnk_55c = v6;
    if (v6 != 0) {
        func_ov010_020ddbdc(data_ov010_02125f18, 0);
    } else {
        func_ov010_020ddbdc(data_ov010_02125f00, 0);
    }
    return 1;
}

// non-matching: v2 in ip, v3 in r3, v5 in r1, v6 in r5, not r3, r1, r5, ip; sub for v7 - v3 before sub for v3 - v6, not
// after it; strbge of mUnk_2bd before the two movge, not after them; 31 words differ (first +0x4c)
BOOL UnkStruct_02125f48::func_ov010_020dd7e0(s32 a) {
    s32 v1 = mUnk_564;
    if (v1 == 0) {
        mUnk_564 = v1 + 1;
        mUnk_4c4 = *(Unk02125f48FnB *) &data_ov010_02125ef8;
        mUnk_4cc.func_ov000_020ab3b4();
    } else if (v1 != -1) {
        s32 v2 = mUnk_2bd & 1;
        s32 v3 = mUnk_54c;
        s32 v4 = mUnk_560;
        s32 v5 = (v2 + 1) & 1;
        s32 v6 = mUnk_550[v2];
        s32 v7 = mUnk_550[v5];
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
        mUnk_562 = v9;
        mUnk_54c = v3;
        if (mUnk_55c != 0) {
            if ((data_0208af3c & mUnk_334) == 0) {
                func_ov010_020ddbdc(data_ov010_02125f08, 0);
            }
        }
    }
    return 1;
}

BOOL UnkStruct_02125f48::func_ov010_020dd910(s32 a) {
    s32 v1 = mUnk_564;
    if (v1 == 0) {
        mUnk_564 = v1 + 1;
        mUnk_4c4 = data_ov010_02125f20;
        mUnk_54c = 0;
        mUnk_562 = 0;
        mUnk_2bd = mUnk_565;
        mUnk_4cc.func_ov000_020ab350();
    } else if (v1 != -1) {
        if ((data_0208af3c & mUnk_334) != 0) {
            func_ov010_020ddbdc(data_ov010_02125f10, 0);
        }
    }
    return 1;
}

void UnkStruct_02125f48::func_ov010_020dd9c8() {
    UnkStruct_02039208 a;
    a.mUnk_04 = mUnk_5c.mUnk_04;
    a.mUnk_08 = mUnk_5c.mUnk_08;
    a.mUnk_0c = mUnk_5c.mUnk_0c;
    a.mUnk_04 = a.mUnk_04 + mUnk_54c;
    a.mUnk_04 = a.mUnk_04 + mUnk_558;
    a.mUnk_04 = a.mUnk_04 & -0x1000;
    a.mUnk_08 = a.mUnk_08 & -0x1000;
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    func_ov010_020f8e78(mUnk_3f4, &a);
}

void UnkStruct_02125f48::func_ov010_020dda54() {}

// non-matching: v2 in r2, v4 in r0 and b->mUnk_60 in r3, not ip, r2 and r0; ldr of mUnk_54c after the add with asr #1,
// not before it; cmp r3, r0, not cmp r0, r2; second use: v2 in r3, v4 in r2, b->mUnk_60 in ip, not ip, r3, r2;
// 14 words differ (first +0x30)
void func_ov010_020dda58(UnkStruct_02125f48 *a, Unk020dcb2c *b) {
    if ((data_ov000_020ca8c0 & 3) != 0) {
        return;
    }
    s32 v1 = b->mUnk_11c;
    if (func_ov010_020dcb2c_inline(v1, 2) != 0) {
        s32 v2 = a->mUnk_548 + 0x1000;
        s32 v3 = a->mUnk_5c.mUnk_04 + (v2 >> 1);
        s32 v4 = v3 + a->mUnk_54c;
        if (b->mUnk_60 < v4) {
            b->mUnk_2bf = b->mUnk_2bf | 2;
        } else {
            b->mUnk_2bf = b->mUnk_2bf | 1;
        }
        return;
    }
    if (func_ov010_020dcb2c_inline(v1, 1) == 0) {
        return;
    }
    s32 v2 = a->mUnk_548 + 0x1000;
    s32 v3 = a->mUnk_5c.mUnk_04 + (v2 >> 1);
    s32 v4 = v3 + a->mUnk_54c;
    if (b->mUnk_60 < v4) {
        if (a->mUnk_562 < 0) {
            b->mUnk_9c4 = b->mUnk_9c4 | 4;
        }
    } else {
        if (a->mUnk_562 > 0) {
            b->mUnk_9c4 = b->mUnk_9c4 | 8;
        }
    }
}

void func_ov010_020ddb30(UnkStruct_02125f48 *a, Unk020dcb2c *b) {
    if ((data_ov000_020ca8c0 & 3) != 0) {
        return;
    }
    if (func_ov010_020dcb2c_inline(b->mUnk_11c, 2) != 0) {
        b->mUnk_2bf = b->mUnk_2bf | 8;
    }
}

void func_ov010_020ddb68(UnkStruct_02125f48 *a, Unk020dcb2c *b) {
    if ((data_ov000_020ca8c0 & 3) != 0) {
        return;
    }
    if (func_ov010_020dcb2c_inline(b->mUnk_11c, 2) != 0) {
        b->mUnk_2bf = b->mUnk_2bf | 4;
    }
}

void UnkStruct_02125f48::func_ov010_020ddba0(s32 a) {
    (this->*mUnk_4bc)(a);
}

BOOL UnkStruct_02125f48::func_ov010_020ddbdc(Unk02125f48Fn a, s32 b) {
    if (mUnk_4bc != a) {
        if (mUnk_4bc != 0) {
            mUnk_564 = -1;
            (this->*mUnk_4bc)(b);
        }
        mUnk_4bc = a;
        mUnk_564 = 0;
        (this->*mUnk_4bc)(b);
    }
    return 1;
}

UnkStruct_02125f48 *func_ov010_020ddcc0(void) {
    return new UnkStruct_02125f48();
}

UnkStruct_02125f48 *func_ov010_020ddd38(void) {
    return new UnkStruct_02125f48();
}

UnkStruct_021261d4::~UnkStruct_021261d4() {}

void UnkStruct_021261d4::func_ov010_020dde70() {
    UnkStruct_02039208 a(mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 + 0x10000, 0);
    func_ov000_0209e49c(&a, 6, mUnk_11e, 0x30000200, 1, 0);
    func_ov000_02099884(1);
}
