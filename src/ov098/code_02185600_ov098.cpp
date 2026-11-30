#include "ov098/code_02185600_ov098.h"
#include "ov000/code_0209dab8.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_0209b040.h"
#include "ov000/code_0209c590.h"
#include "ov000/code_020af0cc.h"
#include "ov000/code_020b16a0.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_2/code_0204d23c.h"
#include "code_0204430c.h"
#include "code_0205a094.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_02123dc4C::UnkStruct_02123dc4C() : mUnk_484(0), mUnk_490(0) {}

inline UnkStruct_02123dc4C::~UnkStruct_02123dc4C() {}

inline UnkStruct_021894a8::UnkStruct_021894a8() {}

UnkStruct_021894a8::~UnkStruct_021894a8() {}

BOOL UnkStruct_021894a8::func_v3() {
    mUnk_61c.func_ov000_020ab350();
    return TRUE;
}

BOOL UnkStruct_021894a8::func_v9() {
    mUnk_4a0.func_ov010_020cd690();
    if (mUnk_6ec == 0) {
        UnkStruct_02039208 v1 = mUnk_5c;
        UnkStruct_020391f8 v2 = mUnk_9c;
        if (mUnk_6e8 == 0) {
            v1.mUnk_08 += 0x8000 - (data_02080304[(((u16) mUnk_9c.mUnk_04 >> 4) << 1) + 1] << 3);
            func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
            func_020448e0(&data_0208b6e8, v2.mUnk_04, v2.mUnk_06, v2.mUnk_08);
            mUnk_3f4.mUnk_60 = data_0208b6e8;
            mUnk_3f4.func_v3((Vec3 *) &mUnk_f0);
        } else {
            func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
            func_020448e0(&data_0208b6e8, v2.mUnk_04, v2.mUnk_06, v2.mUnk_08);
            mUnk_58c.mUnk_60 = data_0208b6e8;
            mUnk_58c.func_v3((Vec3 *) &mUnk_f0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_021894a8::func_v20() {
    if (mUnk_6e0 != 0) {
        mUnk_6e0 = mUnk_6e0 - 1;
    }
    mUnk_4a0.func_ov010_020cd6c4();
    UnkStruct_020391e8 v1;
    mUnk_4a0.func_ov010_020cd668(&v1);
    mUnk_5c.mUnk_04 = v1.mUnk_04 + mUnk_698.mUnk_04;
    mUnk_5c.mUnk_08 = v1.mUnk_08 + mUnk_698.mUnk_08 - 0x7000;
    func_ov098_02186340();
    func_ov098_021861a0();
    mUnk_61c.func_ov000_020ab2cc();
    mUnk_6fa = 0;
    mUnk_6fc = 0;
    mUnk_6fb = 0;
    mUnk_6f0[0] = -1;
    mUnk_6f0[1] = -1;
    mUnk_6f2[0] = -1;
    mUnk_6f2[1] = -1;
    mUnk_6f5[0] = -1;
    mUnk_6f5[1] = -1;
    mUnk_6f9 = 0;
    func_ov000_0209adb0(0);
    return TRUE;
}

BOOL UnkStruct_021894a8::func_ov098_02185a70() {
    mUnk_6a8.mUnk_04 = mUnk_5c.mUnk_04 >> 12;
    mUnk_6a8.mUnk_08 = -(mUnk_5c.mUnk_08 >> 12);
    if (func_ov000_020af790((Unk020af0cc *) data_ov000_020cad40, (u16) mUnk_6a8.mUnk_04, (u16) mUnk_6a8.mUnk_08) != 0) {
        return FALSE;
    }
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    func_0205a2d8((Unk0205a094 *) mUnk_3f4.mUnk_58, 1, 0x80);
    func_0205a2d8((Unk0205a094 *) mUnk_3f4.mUnk_58, 1, 0x400);
    func_0205a2d8((Unk0205a094 *) mUnk_58c.mUnk_58, 1, 0x80);
    func_0205a2d8((Unk0205a094 *) mUnk_58c.mUnk_58, 1, 0x400);
    u32 v1 = mUnk_08;
    mUnk_6dc = v1 & 0xf;
    mUnk_6cc = (v1 >> 4) & 1;
    mUnk_6d0 = (v1 >> 8) & 1;
    mUnk_6c4 = ((v1 >> 12) & 0xff) << 16;
    mUnk_6c8 = ((v1 >> 20) & 0xff) << 16;
    mUnk_5c.mUnk_08 += 0x50000;
    mUnk_698.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_698.mUnk_08 = mUnk_5c.mUnk_08 + 0x8000;
    mUnk_698.mUnk_0c = mUnk_5c.mUnk_0c - 0x20000;
    mUnk_4a0.func_ov010_020cd724(&mUnk_698, mUnk_6c4, mUnk_6c8);
    u16 v2 = 0;
    if (data_ov000_020ca2a4.mUnk_00 == 0 || (data_ov000_020ca2cc.mUnk_00 & data_0208af3c) != 0) {
        mUnk_4a0.func_ov010_020cd644(0, 0);
        v2++;
    }
    UnkStruct_020391e8 v3;
    mUnk_4a0.func_ov010_020cd668(&v3);
    mUnk_5c.mUnk_04 = v3.mUnk_04 + mUnk_698.mUnk_04;
    mUnk_5c.mUnk_08 = v3.mUnk_08 + mUnk_698.mUnk_08 - 0x7000;
    mUnk_6b8 = 0;
    mUnk_6bc = 0;
    mUnk_6e4 = 0;
    mUnk_6d8 = 0;
    mUnk_6e6 = 0;
    mUnk_6e8 = 0;
    mUnk_6e2 = 0;
    mUnk_6c0 = 0;
    mUnk_6ec = 0;
    mUnk_6ea = 0;
    mUnk_6fa = 0;
    mUnk_6fb = 0;
    mUnk_6f0[0] = -1;
    mUnk_6f0[1] = -1;
    mUnk_6f2[0] = -1;
    mUnk_6f2[1] = -1;
    mUnk_6f5[0] = -1;
    mUnk_6f5[1] = -1;
    mUnk_6f9 = 0;
    if ((*data_ov000_020ca2ac & 2) != 0) {
        mUnk_4a0.func_ov010_020cd5e4();
        mUnk_6e8 = 1;
    }
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_36c.mUnk_04 = 0xc0;
    mUnk_36c.mUnk_08 = 0x200;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0;
    mUnk_378.mUnk_04 = 0;
    mUnk_378.mUnk_08 = 0;
    mUnk_688.mUnk_04 = mUnk_f0;
    mUnk_688.mUnk_08 = mUnk_f4;
    mUnk_688.mUnk_0c = mUnk_f8;
    mUnk_61c.func_ov000_020ab7b8(this, &data_ov098_02189484, 0, 0, (UnkStruct_020391e8 *) &mUnk_688);
    mUnk_61c.mUnk_60 = 0x80000;
    mUnk_61c.mUnk_6b = 0x10;
    mUnk_61c.func_ov000_020ab3b4();
    if (v2 == 0) {
        func_ov098_02186388(&data_ov098_021899b0);
    } else {
        func_ov098_02186388(&data_ov098_021899a8);
    }
    return TRUE;
}

BOOL UnkStruct_021894a8::func_v15() {
    if (mUnk_3f4.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x529), 0, 0) == 0) {
        return FALSE;
    }
    return mUnk_58c.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0xc50b0528), 0, 0) != 0;
}

BOOL UnkStruct_021894a8::func_ov098_02185e38() {
    s8 v1 = mUnk_6fd;
    if (v1 == 0) {
        mUnk_6fd = v1 + 1;
    } else if (v1 != -1) {
        if (mUnk_4a0.mUnk_ea != 0) {
            func_0204d08c((Unk0204ccec *) this);
        }
    }
    return TRUE;
}

BOOL UnkStruct_021894a8::func_ov098_02185e80() {
    s8 v1 = mUnk_6fd;
    if (v1 == 0) {
        mUnk_6fd = v1 + 1;
    } else if (v1 != -1) {
        if ((mUnk_334 & data_0208af3c) != 0) {
            func_ov098_02186388(&data_ov098_021899a8);
            mUnk_4a0.func_ov010_020cd644(0, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_021894a8::func_ov098_02185f00() {
    s8 v1 = mUnk_6fd;
    if (v1 == 0) {
        mUnk_6fd = v1 + 1;
    } else if (v1 != -1) {
        func_ov098_02185f3c();
    }
    return TRUE;
}

BOOL UnkStruct_021894a8::func_ov098_02185f3c() {
    s8 v4;
    if (mUnk_6f9 != 0) {
        s8 v1 = mUnk_6f5[0];
        if (v1 != -1) {
            mUnk_6f4 = v1;
            v4 = mUnk_6f7[0];
        }
        s8 v2 = mUnk_6f5[1];
        if (v2 != -1) {
            mUnk_6f4 = v2;
            v4 = mUnk_6f7[1];
        }
        mUnk_4a0.func_ov010_020cd5c8();
        mUnk_6ec = 1;
        mUnk_61c.func_ov000_020ab350();
        func_ov098_02186388(&data_ov098_021899a0);
        func_ov000_0209eefc(mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, (u8) v4, 0, 1, mUnk_6f4, data_ov098_02189344[mUnk_6e8]);
        func_020200d4(mUnk_6f4, 10);
        return FALSE;
    }
    if (mUnk_6fb != 0) {
        if (mUnk_6e8 == 0) {
            mUnk_6f4 = 0;
            s8 v5 = mUnk_6f2[0];
            if (v5 != -1) {
                mUnk_6f4 = v5;
            }
            s8 v6 = mUnk_6f2[1];
            if (v6 != -1) {
                mUnk_6f4 = v6;
            }
            mUnk_6ea = mUnk_6fb;
            mUnk_6c0 = 0;
            func_ov098_0218627c();
            mUnk_6e8 = 1;
            *mUnk_3d8 |= 2;
            if (mUnk_6dc == 0) {
                mUnk_6ea = 0;
            }
        }
        mUnk_4a0.func_ov010_020cd5e4();
        if (mUnk_6fb == 1) {
            func_ov098_021860e4();
            mUnk_6e2 = 0;
            return TRUE;
        }
    }
    return FALSE;
}

void UnkStruct_021894a8::func_ov098_021860e4() {
    if (mUnk_6f0[0] != -1) {
        func_ov098_02186124(mUnk_6f0[0]);
    }
    if (mUnk_6f0[1] != -1) {
        func_ov098_02186124(mUnk_6f0[1]);
    }
}

// non-matching: regs, sched: ldrsb r3, [r1, r2] vs ldrsb r2, [r1, r2]; ldr r2, [pc, #56] vs ldr ip, [pc, #56]; mul ip,
// r3, r1 vs mul r3, r2, r1; str r2, [sp] before str r1, [sp, #8] vs after it; 6 words differ (first +0x30)
void UnkStruct_021894a8::func_ov098_02186124(s32 a) {
    Unk02020608 *v1 = func_02020608(a);
    UnkStruct_020391e8 v2(
        data_ov000_020c4ec4[(u8) (((v1->mUnk_5c.mUnk_04 - mUnk_5c.mUnk_04) & 0x80000000) >> 31)] * 0xc00, 0x3000);
    ((UnkStruct_0209a0f4 *) v1)->func_v29(&v2, 0);
}

void UnkStruct_021894a8::func_ov098_021861a0() {
    if (mUnk_6ea == 0) {
        return;
    }
    mUnk_6b8 = (Unk021894a8B *) func_0204d6a8(mUnk_6bc);
    Unk021894a8B *v1 = mUnk_6b8;
    if (v1 == 0) {
        mUnk_6ea = 0;
        return;
    }
    if (mUnk_6ea == 1) {
        mUnk_6c0 = mUnk_6c0 + 0x500;
        if (mUnk_6c0 >= 0x10000) {
            mUnk_6c0 = 0x10000;
            mUnk_6ea = 0;
            v1->mUnk_5ca = 1;
        }
    } else {
        mUnk_6c0 = mUnk_6c0 - 0x500;
        if (mUnk_6c0 <= -0x10000) {
            mUnk_6c0 = -0x10000;
            mUnk_6ea = 0;
            v1->mUnk_5ca = 1;
        }
    }
    s32 v2 = mUnk_5c.mUnk_08 - 0x8000 + mUnk_6c0;
    Unk021894a8B *v3 = mUnk_6b8;
    v3->mUnk_60 = mUnk_5c.mUnk_04;
    v3->mUnk_64 = v2;
    v3->mUnk_68 = 0;
}

void UnkStruct_021894a8::func_ov098_0218627c() {
    UnkStruct_02039208 v1(mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, 0);
    s32 v2 = mUnk_6fb == 1 ? 2 : 3;
    u32 v3 = 0x20000000;
    if (mUnk_6dc == 0) {
        v3 = 0;
    }
    mUnk_6bc = func_ov000_0209e49c(&v1, mUnk_6dc, mUnk_6f4, v3 | (v2 << 18), 0, 0)->mUnk_004;
    if (mUnk_6dc == 3) {
        func_ov000_020af844((Unk020af0cc *) data_ov000_020cad40, (u16) mUnk_6a8.mUnk_04, (u16) mUnk_6a8.mUnk_08);
    }
}

void UnkStruct_021894a8::func_ov098_02186340() {
    if (mUnk_6b4 == 0) {
        func_ov098_02186388(&data_ov098_021899a8);
    }
    (this->*(*mUnk_6b4))();
}

BOOL UnkStruct_021894a8::func_ov098_02186388(Unk021894a8Fn *a) {
    if (mUnk_6b4 != a) {
        if (mUnk_6b4 != 0) {
            mUnk_6fd = -1;
            (this->*(*mUnk_6b4))();
        }
        mUnk_6b4 = a;
        mUnk_6fd = 0;
        (this->*(*mUnk_6b4))();
    }
    return TRUE;
}

BOOL func_ov098_02186414(void) {
    func_02009c64(0x529, 0);
    func_02009c64(0xc50b0528, 0);
    return TRUE;
}

void UnkStruct_021894a8::func_ov098_02186448(Unk021894a8A *a) {
    BOOL v1 = a->mUnk_11c == 1;
    if (!v1) {
        return;
    }
    s8 v2 = a->mUnk_11e;
    u32 v3 = ((a->mUnk_60 - mUnk_5c.mUnk_04) & 0x80000000) >> 31;
    mUnk_6fc = v3 + 1;
    if (a->mUnk_7ac == 3) {
        mUnk_6f5[v2] = v2;
        mUnk_6f7[v2] = v3 ^ 1;
        mUnk_6f9 = 1;
    }
}

void UnkStruct_021894a8::func_ov098_021864b0(Unk021894a8A *a) {
    BOOL v1 = a->mUnk_11c == 1;
    if (!v1) {
        return;
    }
    s8 v2 = a->mUnk_11e;
    if (a->mUnk_7ac == 3) {
        mUnk_6f5[v2] = v2;
        mUnk_6f7[v2] = 2;
        mUnk_6f9 = 1;
    }
    mUnk_6f2[v2] = v2;
    mUnk_6fa = 1;
    mUnk_6fb = 1;
}

void UnkStruct_021894a8::func_ov098_02186510(Unk021894a8A *a) {
    BOOL v1 = a->mUnk_11c == 1;
    if (v1) {
        s8 v2 = a->mUnk_11e;
        mUnk_6f0[v2] = v2;
        if (a->mUnk_7ac == 3) {
            mUnk_6f5[v2] = v2;
            mUnk_6f7[v2] = 3;
            mUnk_6f9 = 1;
        }
        if ((a->mUnk_778 & 0x800000) != 0) {
            mUnk_6fb = 2;
        }
    }
    BOOL v3 = a->mUnk_11c == 2;
    if (!v3) {
        return;
    }
    if (a->mUnk_340 == 5) {
        return;
    }
    if (a->mUnk_0c == 250) {
        return;
    }
    if (mUnk_6fa == 0) {
        return;
    }
    if ((a->mUnk_2c6 & 1) != 0) {
        a->mUnk_2c6 = a->mUnk_2c6 & ~1;
        u8 v4 = a->mUnk_3de;
        u8 v5 = mUnk_3dd;
        if (v4 != 2) {
            if (v4 == 0) {
                func_ov000_0209ab90(v5, 0, 0x18000, 0);
            } else {
                func_ov000_0209aa04(v5, 0, 0x18000, 0);
            }
        }
        if (v5 < 8) {
            v5 = v5 + 1;
        }
        mUnk_3dd = v5;
    }
    a->mUnk_3b4 |= 0x80;
    a->mUnk_3e2 = ((a->mUnk_60 - mUnk_5c.mUnk_04) & 0x80000000) >> 31;
}

UnkStruct_021894a8 *func_ov098_02186664(void) {
    return new UnkStruct_021894a8();
}

UnkStruct_02189604::~UnkStruct_02189604() {}

BOOL UnkStruct_02189604::func_v3() {
    mUnk_9c4.func_ov000_020ab350();
    return TRUE;
}

BOOL UnkStruct_02189604::func_v9() {
    ((UnkStruct_020cc2e0D *) &mUnk_4a0)->func_ov010_020cc2f8();
    if (mUnk_a8c == 0) {
        UnkStruct_02039208 v1 = mUnk_5c;
        UnkStruct_020391f8 v2 = mUnk_9c;
        if (mUnk_a84 == 0) {
            v1.mUnk_08 += 0x8000 - (data_02080304[(((u16) mUnk_9c.mUnk_04 >> 4) << 1) + 1] << 3);
            func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
            func_020448e0(&data_0208b6e8, v2.mUnk_04, v2.mUnk_06, v2.mUnk_08);
            mUnk_3f4.mUnk_60 = data_0208b6e8;
            mUnk_3f4.func_v3((Vec3 *) &mUnk_f0);
        } else {
            func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
            func_020448e0(&data_0208b6e8, v2.mUnk_04, v2.mUnk_06, v2.mUnk_08);
            mUnk_92c.mUnk_60 = data_0208b6e8;
            mUnk_92c.func_v3((Vec3 *) &mUnk_f0);
        }
    }
    return TRUE;
}

Unk021894a8Fn data_ov098_021899a8 = &UnkStruct_021894a8::func_ov098_02185f00;
Unk021894a8Fn data_ov098_021899b0 = &UnkStruct_021894a8::func_ov098_02185e80;
Unk021894a8Fn data_ov098_021899a0 = &UnkStruct_021894a8::func_ov098_02185e38;
