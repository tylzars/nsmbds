#include "ov012/code_0212f900.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "ov012/code_02130e10.h"
#include "ov010/unk_types.h"
#include "autoload_2/code_0204c568.h"
#include "ov010/code_020db4c0.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline BOOL func_ov012_02131100_inline(s32 a, s32 b) {
    return a == b;
}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

struct Unk02131734 {
    /* 00 */ u8 pad_00[4];
    /* 04 */ UnkStruct_020a0edc *mUnk_04;
    /* 08 */ u8 pad_08[4];
    /* 0c */ Unk02131734 *mUnk_0c;
};

UnkStruct_0201325c *func_ov012_02131888(void) {
    return new UnkStruct_02132378();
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

void UnkStruct_02132378::func_ov012_02131768(s32 a) {
    (this->*mUnk_514)(a);
}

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

void UnkStruct_02132378::func_ov012_02131660() {
    u32 f = mUnk_08;
    s32 t = data_ov012_02131f98[(f & 0x10000) >> 16][(f & 0x3000000) >> 24];
    s32 y = mUnk_5c.y;
    s32 x = mUnk_5c.x;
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

BOOL UnkStruct_02132378::func_ov012_0213158c(s32 a) {
    s32 s = mUnk_530;
    if (s == 0) {
        mUnk_530 = s + 1;
        func_ov010_020db318();
        mUnk_430.func_0201c01c();
    } else if (s == -1) {
        mUnk_5c.x = mUnk_51c.x;
        mUnk_5c.y = mUnk_51c.y;
        mUnk_5c.z = mUnk_51c.z;
        mUnk_430.func_0201c080();
        func_ov010_020db338();
    } else if ((data_0208af3c & mUnk_334) != 0) {
        if (((mUnk_08 & 0x100000) >> 20) != 0) {
            func_ov012_021317a4((Unk02132378Fn) &UnkStruct_02132378::func_ov012_021314d0, 0);
        } else {
            func_ov012_021317a4((Unk02132378Fn) &UnkStruct_02132378::func_ov012_021313fc, 0);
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
            func_ov012_021317a4((Unk02132378Fn) &UnkStruct_02132378::func_ov012_0213158c, 0);
        } else {
            if (func_ov012_02131734() != 0) {
                func_ov012_021317a4((Unk02132378Fn) &UnkStruct_02132378::func_ov012_021313fc, 0);
            }
            mUnk_430.func_v2();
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
            func_ov012_021317a4((Unk02132378Fn) &UnkStruct_02132378::func_ov012_0213158c, 0);
        } else {
            mUnk_4a0.func_ov010_020ea140();
            {
                UnkStruct_020030d8 t = mUnk_4a0.func_ov010_020ea120();
                mUnk_5c.x = t.mUnk_04;
                mUnk_5c.y = t.mUnk_08;
            }
            mUnk_430.func_v2();
        }
    }
    return 1;
}

s32 UnkStruct_02132378::func_v0() {
    if (((UnkStruct_021257d0 *) this)->UnkStruct_021257d0::func_v0() == 0) {
        return 0;
    }
    mUnk_3f4.func_ov010_020db118(0);
    func_ov010_020db43c();
    mUnk_430.func_0201bd60(this, 0, 0, 0x8000, 0x24000, -0x24000, 0, 0, 0);
    mUnk_430.mUnk_4e = 4;
    u32 f = mUnk_08;
    mUnk_514 = 0;
    u32 g = f & 0x10000000;
    mUnk_52c = g;
    if (g != 0) {
        mUnk_51c.x = mUnk_5c.x;
        mUnk_51c.y = mUnk_5c.y;
        mUnk_51c.z = mUnk_5c.z;
        if ((data_ov000_020ca2cc.mUnk_00 & data_0208af3c) != 0) {
            mUnk_430.func_0201c080();
            func_ov010_020db2f0();
            if (((f & 0x100000) >> 20) != 0) {
                func_ov012_021317a4((Unk02132378Fn) &UnkStruct_02132378::func_ov012_021314d0, 0);
            } else {
                func_ov012_021317a4((Unk02132378Fn) &UnkStruct_02132378::func_ov012_021313fc, 0);
            }
        } else {
            func_ov012_021317a4((Unk02132378Fn) &UnkStruct_02132378::func_ov012_0213158c, 0);
        }
    } else {
        mUnk_430.func_0201c080();
        func_ov010_020db2f0();
        if (((f & 0x100000) >> 20) != 0) {
            func_ov012_021317a4((Unk02132378Fn) &UnkStruct_02132378::func_ov012_021314d0, 0);
        } else {
            func_ov012_021317a4((Unk02132378Fn) &UnkStruct_02132378::func_ov012_021313fc, 0);
        }
    }
    return 1;
}

BOOL UnkStruct_02132378::func_v20() {
    if (((UnkStruct_020986e0 *) this)->func_ov000_0209adb0(0) != 0) {
        return 1;
    }
    func_ov012_02131768(0);
    func_ov010_020db360();
    return 1;
}

s32 UnkStruct_02132378::func_v9() {
    if (func_ov012_02131100_inline(mUnk_42e, 0)) {
        return 1;
    }
    UnkStruct_02039208 a(mUnk_5c);
    a.x = a.x & -0x1000;
    a.y = a.y & -0x1000;
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    static UnkStruct_02039208 b(-0x20000, 0x8000, 0);
    mUnk_3f4.func_ov010_020daf10(&a, &b, 0x40000, 0);
    return 1;
}

s32 UnkStruct_02132378::func_v3() {
    mUnk_430.func_0201c01c();
    return 1;
}

UnkStruct_02132378::~UnkStruct_02132378() {}

const s16 data_ov012_02131f98[2][4] = {{0x1000, 0x1800, 0x2000, 0x3000}, {-0x1000, -0x1800, -0x2000, -0x3000}};
Unk0204c9a4W data_ov012_02132364 = {{func_ov012_02131888, 0xb6, 0xdd}, func_ov010_020db4c0};
