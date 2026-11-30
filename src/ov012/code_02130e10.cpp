#include "ov012/code_02130e10.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

static inline BOOL func_ov012_02131100_inline(s32 a, s32 b) {
    return a == b;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

Unk02132200Fn data_ov012_02132520 = (Unk02132200Fn) &UnkStruct_02132200::func_ov012_02130d84;

BOOL UnkStruct_02132200::func_ov012_02130e10(Unk02132200Fn *a) {
    if (mUnk_4a0 != a) {
        if (mUnk_4a0 != 0) {
            mUnk_4a5 = -1;
            (this->*(*mUnk_4a0))();
        }
        mUnk_4a0 = a;
        mUnk_4a5 = 0;
        (this->*(*mUnk_4a0))();
    }
    return 1;
}

BOOL func_ov012_02130e9c(void) {
    func_02009c64(0x615, 0);
    func_02009c64(0x616, 0);
    return 1;
}

// non-matching: only ldr r0, [pc, #12] and str r0, [r4] follow the bl at +0x14,
// with no str r1, [r4] before add r0, r4, #1012 and the bl after it, and no str r1, [r4, #1156] and str r1, [r4,
// #1168]; size 0x30 vs 0x54
UnkStruct_02132200 *func_ov012_02130ed0(void) {
    return new UnkStruct_02132200();
}

// non-matching: size: mov r0, r4 and the return right after bl _ZN18UnkStruct_02018b68D1Ev, no str r0, [r4] before add
// r0, r4, #1012, no str r0, [r4] and str r1, [r4] pair, no five stores to [r4, #924] to [r4, #876], no three stores to
// [r4, #860], [r4, #796] and [r4, #780], no bl 0x20a11a8; size 0x88 vs 0xdc (D1) and 0x90 vs 0xe4 (D0)
UnkStruct_02132378::~UnkStruct_02132378() {}

BOOL UnkStruct_02132378::func_ov012_021310e4() {
    mUnk_430.func_0201c01c();
    return 1;
}

// non-matching: the pool word at +0x104 is _ZN18UnkStruct_02039208D1Ev, not _ZN18UnkStruct_02003080D1Ev; 1 word differs
BOOL UnkStruct_02132378::func_ov012_02131100() {
    if (func_ov012_02131100_inline(mUnk_3f4.mUnk_3a, 0)) {
        return 1;
    }
    UnkStruct_02039208 a;
    a.mUnk_04 = mUnk_60;
    a.mUnk_08 = mUnk_64;
    a.mUnk_0c = mUnk_68;
    a.mUnk_04 = a.mUnk_04 & -0x1000;
    a.mUnk_08 = a.mUnk_08 & -0x1000;
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    static UnkStruct_02039208 b(-0x20000, 0x8000, 0);
    mUnk_3f4.func_ov010_020daf10(&a, &b, 0x40000, 0);
    return 1;
}

s32 data_ov012_02132548;

BOOL UnkStruct_02132378::func_ov012_0213120c() {
    if (((UnkStruct_020986e0 *) this)->func_ov000_0209adb0(0) != 0) {
        return 1;
    }
    func_ov012_02131768(0);
    func_ov010_020db360(this);
    return 1;
}

BOOL UnkStruct_02132378::func_ov012_02131244() {
    if (func_ov010_020db45c(this) == 0) {
        return 0;
    }
    mUnk_3f4.func_ov010_020db118(0);
    func_ov010_020db43c(this);
    mUnk_430.func_0201bd60((Unk0201a834A *) this, 0, 0, 0x8000, 0x24000, -0x24000, 0, 0, 0);
    mUnk_430.mUnk_4e = 4;
    u32 f = mUnk_08;
    mUnk_514 = 0;
    u32 g = f & 0x10000000;
    mUnk_52c = g;
    if (g != 0) {
        mUnk_51c.mUnk_04 = mUnk_60;
        mUnk_51c.mUnk_08 = mUnk_64;
        mUnk_51c.mUnk_0c = mUnk_68;
        if ((data_ov000_020ca2cc.mUnk_00 & data_0208af3c) != 0) {
            mUnk_430.func_0201c080();
            func_ov010_020db2f0(this);
            if (((f & 0x100000) >> 20) != 0) {
                func_ov012_021317a4(data_ov012_02132344, 0);
            } else {
                func_ov012_021317a4(data_ov012_0213231c, 0);
            }
        } else {
            func_ov012_021317a4(data_ov012_02132334, 0);
        }
    } else {
        mUnk_430.func_0201c080();
        func_ov010_020db2f0(this);
        if (((f & 0x100000) >> 20) != 0) {
            func_ov012_021317a4(data_ov012_0213232c, 0);
        } else {
            func_ov012_021317a4(data_ov012_02132324, 0);
        }
    }
    return 1;
}

BOOL UnkStruct_02132378::func_ov012_021313fc(s32 a) {
    s32 s = mUnk_530;
    if (s == 0) {
        mUnk_530 = s + 1;
        func_ov012_02131660();
    } else if (s != -1) {
        if (mUnk_52c != 0 && (data_0208af3c & mUnk_334) == 0) {
            func_ov012_021317a4(data_ov012_0213234c, 0);
        } else {
            mUnk_4a0.func_ov010_020ea140();
            {
                UnkStruct_020030d8 t = mUnk_4a0.func_ov010_020ea120();
                mUnk_60 = t.mUnk_04;
                mUnk_64 = t.mUnk_08;
            }
            mUnk_430.func_v2();
        }
    }
    return 1;
}

BOOL UnkStruct_02132378::func_ov012_021314d0(s32 a) {
    s32 s = mUnk_530;
    if (s == 0) {
        mUnk_530 = s + 1;
    } else if (s != -1) {
        if (mUnk_52c != 0 && (data_0208af3c & mUnk_334) == 0) {
            func_ov012_021317a4(data_ov012_0213235c, 0);
        } else {
            if (func_ov012_02131734() != 0) {
                func_ov012_021317a4(data_ov012_02132354, 0);
            }
            mUnk_430.func_v2();
        }
    }
    return 1;
}

BOOL UnkStruct_02132378::func_ov012_0213158c(s32 a) {
    s32 s = mUnk_530;
    if (s == 0) {
        mUnk_530 = s + 1;
        func_ov010_020db318(this);
        mUnk_430.func_0201c01c();
    } else if (s == -1) {
        mUnk_60 = mUnk_51c.mUnk_04;
        mUnk_64 = mUnk_51c.mUnk_08;
        mUnk_68 = mUnk_51c.mUnk_0c;
        mUnk_430.func_0201c080();
        func_ov010_020db338(this);
    } else if ((data_0208af3c & mUnk_334) != 0) {
        if (((mUnk_08 & 0x100000) >> 20) != 0) {
            func_ov012_021317a4(data_ov012_0213233c, 0);
        } else {
            func_ov012_021317a4(data_ov012_02132314, 0);
        }
    }
    return 1;
}

void UnkStruct_02132378::func_ov012_02131660() {
    u32 f = mUnk_08;
    s32 t = data_ov012_02131f98[(f & 0x10000) >> 16][(f & 0x3000000) >> 24];
    s32 y = mUnk_64;
    s32 x = mUnk_60;
    {
        UnkStruct_020030d8 a;
        a.mUnk_04 = x;
        a.mUnk_08 = y;
        mUnk_4a0.func_ov010_020ea18c(&a, t, 0);
    }
    {
        UnkStruct_020030d8 b;
        b.mUnk_04 = 0x18000;
        b.mUnk_08 = 0;
        mUnk_4a0.func_ov010_020ea0bc(&b, 1);
    }
    {
        UnkStruct_020030d8 c;
        c.mUnk_04 = -0x18000;
        c.mUnk_08 = 0;
        mUnk_4a0.func_ov010_020ea0bc(&c, 2);
    }
    mUnk_4a0.func_ov010_020ea010();
}

struct Unk02131734 {
    /* 00 */ u8 pad_00[4];
    /* 04 */ UnkStruct_020a0edc *mUnk_04;
    /* 08 */ u8 pad_08[4];
    /* 0c */ Unk02131734 *mUnk_0c;
};

BOOL UnkStruct_02132378::func_ov012_02131734() {
    Unk02131734 *p = (Unk02131734 *) mUnk_430.mUnk_10;
    while (p != 0) {
        if (p->mUnk_04->mUnk_11c == 1) {
            return 1;
        }
        p = p->mUnk_0c;
    }
    return 0;
}

void UnkStruct_02132378::func_ov012_02131768(s32 a) {
    (this->*mUnk_514)(a);
}

BOOL UnkStruct_02132378::func_ov012_021317a4(Unk02132378Fn a, s32 b) {
    if (mUnk_514 != a) {
        if (mUnk_514 != 0) {
            mUnk_530 = -1;
            (this->*mUnk_514)(b);
        }
        mUnk_514 = a;
        mUnk_530 = 0;
        (this->*mUnk_514)(b);
    }
    return 1;
}

// non-matching: no bl at +0x18 after the beq, no ldr r0, [pc, #124] before add r5, r4, #1012,
// and no str r1, [r4] before the bl after add r0, r4, #1072; size 0xa0 vs 0xbc
UnkStruct_02132378 *func_ov012_02131888(void) {
    return new UnkStruct_02132378();
}

// non-matching: size: addeq r0, r1, #1, strbeq r0, [r4, #476] and beq at +0x20 to +0x28, not bne, add r0, r1, #1, strb
// r0, [r4, #476] and b; size 0x98 vs 0x9c
BOOL UnkStruct_02131d04::func_ov012_02131944(s32 a) {
    s32 s = mUnk_1dc;
    if (s != -1) {
        if (s == 0) {
            mUnk_1dc = s + 1;
        } else if (s == 1) {
            if (data_ov012_02132548 != 0) {
                mUnk_1dc = s + 1;
                func_02012398(0x12b, (Unk02012038 *) &mUnk_5c);
                mUnk_1d8 = mUnk_1d8 + 0x2000;
            }
        } else {
            mUnk_1d8 = mUnk_1d8 + 0x2000;
            if (mUnk_1d8 > -0x1000) {
                mUnk_1d8 = -0x1000;
            }
        }
    }
    return 1;
}

void UnkStruct_02131d04::func_ov012_021319e0(s32 a) {
    if (mUnk_1c8 == 0) {
        func_ov012_02131a40(data_ov012_0213248c, 0);
    }
    (this->*mUnk_1c8)(a);
}

BOOL UnkStruct_02131d04::func_ov012_02131a40(Unk02131d04Fn a, s32 b) {
    if (mUnk_1c8 != a) {
        if (mUnk_1c8 != 0) {
            mUnk_1dc = -1;
            (this->*mUnk_1c8)(b);
        }
        mUnk_1d0 = mUnk_1c8;
        mUnk_1c8 = a;
        mUnk_1dc = 0;
        (this->*mUnk_1c8)(b);
    }
    return 1;
}

BOOL UnkStruct_02131d04::func_ov012_02131b24() {
    s32 b = data_ov000_020cad2c;
    s32 a = data_ov000_020cad54;
    mUnk_5c.mUnk_04 = a;
    mUnk_5c.mUnk_08 = b;
    mUnk_5c.mUnk_0c = -0x80000;
    func_ov012_021319e0(0);
    mUnk_120.mUnk_90.func_0201feb8();
    return 1;
}

// non-matching: ldr r0, [pc, #164] before add r2, r3, r2 and str r0, [sp] before str r1, [sp, #4], not after them;
// ldrh temporaries in r3, r2, r3 (ldrh r3, [r4, #160]) and str r1, [sp, #16] before the three strh,
// not ldrh into r2, r1, ip and str r3, [sp, #16] after them; 14 words differ
BOOL UnkStruct_02131d04::func_ov012_02131b70() {
    UnkStruct_02039208 a(mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 + mUnk_1d8, mUnk_5c.mUnk_0c);
    u16 p = *(u16 *) &mUnk_9c.mUnk_04;
    u16 q = *(u16 *) &mUnk_9c.mUnk_06;
    UnkStruct_020391f8 b;
    b.mUnk_04 = p;
    b.mUnk_06 = q;
    b.mUnk_08 = *(u16 *) &mUnk_9c.mUnk_08;
    func_ov000_020a04c0(&a, &b, 1);
    func_02044814(&data_0208b6e8, a.mUnk_04, a.mUnk_08, a.mUnk_0c);
    *(MtxFx43 *) ((u8 *) this + 0x180) = data_0208b6e8;
    mUnk_120.func_v3((Vec3 *) &mUnk_ec.mUnk_04);
    return 1;
}

// non-matching: ldr r3, [r3, #60] at +0xc, not ldr r3, [r3, #52]; 1 word differs
BOOL UnkStruct_02131d04::func_ov012_02131c44() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return 0;
    }
    data_ov012_02132548 = 0;
    mUnk_1d8 = -0x30000;
    func_ov012_02131a40(data_ov012_02132484, 0);
    return 1;
}

BOOL UnkStruct_02131d04::func_ov012_02131cac() {
    void *a = func_02009cb4(0x5c5);
    void *b = func_02009cb4(0x5c4);
    return mUnk_120.func_02019530((NNSG3dResFileHeader *) a, b, 0, 0, 0) != 0;
}

UnkStruct_02131d04::~UnkStruct_02131d04() {}

UnkStruct_02131d04::UnkStruct_02131d04() {
    mUnk_1c8 = 0;
    mUnk_1d0 = 0;
}

BOOL func_ov012_02131dc4(void) {
    UnkStruct_02039208 c;
    c.mUnk_04 = data_ov000_020cad54;
    c.mUnk_08 = data_ov000_020cad2c;
    c.mUnk_0c = -0x80000;
    if (func_ov000_020a0b64(0xec, 0, &c, 0, 0, 0) == 0) {
        return 0;
    }
    return 1;
}

BOOL func_ov012_02131e44(void) {
    func_02009c64(0x5c5, 0);
    func_02009c64(0x5c4, 0);
    return 1;
}

UnkStruct_02131d04 *func_ov012_02131e78(void) {
    return new UnkStruct_02131d04();
}
