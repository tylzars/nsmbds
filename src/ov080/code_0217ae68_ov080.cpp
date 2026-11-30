#include "ov080/code_0217ae68_ov080.h"
#include "ov080/code_021799c0_ov080.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_0209c590.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_020a0500.h"
#include "main/code_02009560.h"
#include "main/code_0200ce10.h"
#include "main/code_02013c00.h"
#include "main/unk_types.h"
#include "code_01ffef50.h"
#include "code_02043380.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

static inline BOOL func_ov080_0217b068_inline(Unk021799c0Fn *a, Unk021799c0Fn *b) {
    if (a == b) {
        return TRUE;
    }
    return FALSE;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

BOOL UnkStruct_ov080_021799c0::func_ov080_0217ae68(s32 a) {
    if (mUnk_605 == 0) {
        mUnk_5cc = mUnk_5cc - mUnk_5d8;
        if (mUnk_5cc <= mUnk_5d0 - 0x38000) {
            mUnk_5d8 = mUnk_5d8 - 0x180;
            if (mUnk_5d8 <= 0x180) {
                mUnk_5d8 = 0x180;
            }
        } else {
            mUnk_5d8 = mUnk_5d8 + 0x180;
            if (mUnk_5d8 >= 0x1800) {
                mUnk_5d8 = 0x1800;
            }
        }
        s32 v1 = mUnk_5d0 - 0x40000;
        if (mUnk_5cc <= v1) {
            mUnk_5cc = v1;
            mUnk_5f2 = 0x10;
            mUnk_605 = 1;
            mUnk_5d8 = 0;
            return TRUE;
        }
    } else {
        mUnk_5cc = mUnk_5cc + mUnk_5d8;
        if (mUnk_5cc >= mUnk_5d0 - 0x8000) {
            s32 v2 = data_ov080_0217d294[a];
            mUnk_5d8 = mUnk_5d8 - v2;
            if (mUnk_5d8 <= v2) {
                mUnk_5d8 = v2;
            }
        } else {
            mUnk_5d8 = mUnk_5d8 + data_ov080_0217d294[a];
            if (mUnk_5d8 >= data_ov080_0217d274[a]) {
                mUnk_5d8 = data_ov080_0217d274[a];
            }
        }
        if (mUnk_5cc >= mUnk_5d0) {
            mUnk_5cc = mUnk_5d0;
            mUnk_5f2 = 0x10;
            mUnk_605 = 0;
            mUnk_5d8 = 0;
            return TRUE;
        }
    }
    return FALSE;
}

BOOL UnkStruct_ov080_021799c0::func_ov080_0217afc4() {
    s8 v1 = mUnk_607;
    if (v1 == 0) {
        mUnk_607 = v1 + 1;
        mUnk_2cc = 0x30;
    } else if (v1 != -1) {
        if (mUnk_2cc == 0) {
            mUnk_4bc.mUnk_bc = data_ov080_0217d668;
            mUnk_5cc = mUnk_4bc.mUnk_d0;
            if (mUnk_5ec == 0) {
                func_ov080_0217b7c0(&data_ov080_0217daf0);
            } else {
                func_ov080_0217b7c0(&data_ov080_0217dae0);
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_ov080_021799c0::func_ov080_0217b068() {
    s8 v1 = mUnk_607;
    if (v1 == 0) {
        mUnk_607 = v1 + 1;
        mUnk_604 = 1;
    } else if (v1 != -1) {
        if (func_ov080_0217b224() == 0) {
            if (func_ov080_0217b068_inline(mUnk_5c0, &data_ov080_0217db00)) {
                func_ov080_0217b7c0(&data_ov080_0217dae8);
            }
        } else {
            func_ov080_0217b7c0(&data_ov080_0217daf8);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_ov080_021799c0::func_ov080_0217b104() {
    s8 v1 = mUnk_607;
    if (v1 == 0) {
        mUnk_607 = v1 + 1;
    } else if (v1 != -1) {
        if (func_ov080_0217b224() != 0) {
            func_02012398(0xa0, (Unk02012038 *) &mUnk_5c);
            if (mUnk_604 != 0) {
                func_ov080_0217b7c0(&data_ov080_0217daf0);
            } else {
                func_ov080_0217b7c0(&data_ov080_0217db00);
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_ov080_021799c0::func_ov080_0217b190() {
    s8 v1 = mUnk_607;
    if (v1 == 0) {
        mUnk_607 = v1 + 1;
    } else if (v1 != -1) {
        s32 v2;
        s32 v3;
        func_ov000_020a069c(&v2, &v3);
        s32 v4 = v2;
        if (v4 < 0) {
            v4 = -v4;
        }
        if (v4 <= 0x60) {
            func_02012398(0xa0, (Unk02012038 *) &mUnk_5c);
            func_ov080_0217b7c0(&data_ov080_0217db00);
            mUnk_5fe = 0;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_ov080_021799c0::func_ov080_0217b224() {
    s32 v1;
    s32 v2;
    func_ov000_020a069c(&v1, &v2);
    s32 v3 = v1;
    if (v3 < 0) {
        v3 = -v3;
    }
    if (v3 <= data_ov080_0217d26c[mUnk_5c4]) {
        return TRUE;
    }
    return FALSE;
}

void UnkStruct_ov080_021799c0::func_ov080_0217b26c() {
    mUnk_5cc = mUnk_5cc - data_ov080_0217d28c[mUnk_5e8];
    if (mUnk_5cc <= 0) {
        mUnk_5cc = 0;
        mUnk_5ee = 2;
    }
}

BOOL UnkStruct_ov080_021799c0::func_ov080_0217b2a8() {
    if (mUnk_606 == 0xf) {
        return TRUE;
    }
    if ((mUnk_606 & 1) == 0) {
        if (func_020433f8(&mUnk_9c.mUnk_04, mUnk_5f4, 0x400) != 0) {
            mUnk_606 = mUnk_606 | 1;
        }
    }
    if ((mUnk_606 & 2) == 0) {
        if (func_020433f8(&mUnk_9c.mUnk_06, mUnk_5f6, 0x400) != 0) {
            mUnk_606 = mUnk_606 | 2;
        }
    }
    u8 v1 = mUnk_606;
    if ((v1 & 4) == 0) {
        s32 v2 = mUnk_4ac.mUnk_08 + 0x2000;
        if (v2 >= 0) {
            mUnk_606 = v1 | 4;
            v2 = 0;
        }
        mUnk_4ac.mUnk_08 = v2;
    }
    if ((mUnk_606 & 8) == 0) {
        mUnk_5e0 = mUnk_5e0 + 0x800;
        if (mUnk_5e0 >= 0) {
            mUnk_5e0 = 0;
            func_ov080_02179fe0(0);
            mUnk_606 = mUnk_606 | 8;
        }
    }
    return FALSE;
}

BOOL UnkStruct_ov080_021799c0::func_ov080_0217b38c() {
    if (mUnk_5ee != 0) {
        return FALSE;
    }
    ((UnkStruct_020ccb50 *) &mUnk_4bc)->func_ov010_020ccb50();
    mUnk_5ee = 1;
    mUnk_5e8 = 1;
    return TRUE;
}

void UnkStruct_ov080_021799c0::func_ov080_0217b3cc() {
    if (-data_020cad94[data_02085a7c] < mUnk_5c.mUnk_08) {
        if (mUnk_602 != 0) {
            func_ov000_020a4658(&mUnk_120);
            mUnk_602 = 0;
        }
    } else {
        if (mUnk_602 == 0) {
            func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
            mUnk_602 = 1;
        }
    }
}

void UnkStruct_ov080_021799c0::func_ov000_0209d988() {
    UnkStruct_020986e0::func_ov000_0209d988();
    func_ov080_0217b38c();
}

void UnkStruct_ov080_021799c0::func_ov000_0209cbf8() {
    UnkStruct_020986e0::func_ov000_0209cbf8();
    func_ov080_0217b38c();
}

void UnkStruct_ov080_021799c0::func_ov000_0209d2a0() {
    UnkStruct_020986e0::func_ov000_0209d2a0();
    func_ov080_0217b38c();
}

void UnkStruct_ov080_021799c0::func_ov000_0209d568() {
    UnkStruct_020986e0::func_ov000_0209d568();
    func_ov080_0217b38c();
}

void UnkStruct_ov080_021799c0::func_ov000_0209d84c() {
    UnkStruct_020986e0::func_ov000_0209d84c();
    func_ov080_0217b38c();
}

void UnkStruct_ov080_021799c0::func_ov000_0209d920() {
    UnkStruct_020986e0::func_ov000_0209d920();
    func_ov080_0217b38c();
}

void UnkStruct_ov080_021799c0::func_ov000_0209cfc0() {
    func_ov000_020a4658(&mUnk_120);
    if (mUnk_5ec == 1 && mUnk_5ee != 0 && mUnk_606 != 0) {
        func_ov080_0217b7c0(&data_ov080_0217daa8);
        return;
    }
    mUnk_e4 = -0x4000;
    func_ov000_0209c9d0(0, -0x800, -0x300, 0);
    func_ov080_0217b38c();
}

void UnkStruct_ov080_021799c0::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    if (mUnk_340 == 2) {
        return;
    }
    s32 v1 = ((UnkStruct_0209a0f4 *) this)->func_ov000_0209a80c((Unk02099b6c *) a, 0x480, 1, 0);
    if (v1 != 0) {
        if (v1 == 2) {
            return;
        }
        func_ov000_0209cfc4(b);
        return;
    }
    mUnk_5f8 = 0x40;
    mUnk_5fa = 0x1000;
    if (mUnk_600 != 0) {
        u8 v2 = ((u32) a->mUnk_30.mUnk_04.z & 0x80000000) >> 31;
        if (func_ov011_0212bba4(b) == 1) {
            if (mUnk_2bd == v2) {
                return;
            }
            if (func_ov080_0217b068_inline(mUnk_5c0, &data_ov080_0217dab0)) {
                return;
            }
            func_ov080_0217b7c0(&data_ov080_0217dab0);
            return;
        }
        if (b->func_v25(this, 0, 0x4000, 0) == 0) {
            return;
        }
        if (func_ov080_0217b068_inline(mUnk_5c0, &data_ov080_0217dad0)) {
            func_ov080_0217b7c0(&data_ov080_0217dac8);
            mUnk_d0 = 0;
        } else if (func_ov080_0217b068_inline(mUnk_5c0, &data_ov080_0217dab0)) {
            func_ov080_0217b7c0(&data_ov080_0217dad8);
            mUnk_d0 = 0;
        }
        mUnk_2bd = func_ov000_020a0444(b);
        mUnk_5f6 = data_ov000_020c4ec8[mUnk_2bd];
        mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
        return;
    }
    if (func_ov011_0212bba4(b) == 1) {
        return;
    }
    b->func_v25(this, 0, 0x4000, 0);
}

void UnkStruct_ov080_021799c0::func_ov080_0217b778() {
    if (mUnk_5c0 == 0) {
        func_ov080_0217b7c0(&data_ov080_0217db08);
    }
    (this->*(*mUnk_5c0))();
}

BOOL UnkStruct_ov080_021799c0::func_ov080_0217b7c0(Unk021799c0Fn *a) {
    if (mUnk_5c0 != a) {
        if (mUnk_5c0 != 0) {
            mUnk_607 = -1;
            (this->*(*mUnk_5c0))();
        }
        mUnk_5c0 = a;
        mUnk_607 = 0;
        (this->*(*mUnk_5c0))();
    }
    return TRUE;
}

BOOL func_ov080_0217b84c() {
    func_02009c64(0x50a, 0);
    func_02009c64(0x509, 0);
    return TRUE;
}

UnkStruct_ov080_021799c0 *func_ov080_0217b880() {
    return new UnkStruct_ov080_021799c0();
}

UnkStruct_0217b918::~UnkStruct_0217b918() {}

BOOL UnkStruct_0217b918::func_v6() {
    func_ov080_0217bec8();
    func_ov080_0217b9fc();
    return TRUE;
}

void UnkStruct_0217b918::func_ov080_0217b9fc() {
    if (func_020202a0() == 1) {
        u8 v1 = func_02020608(data_020887f0)->mUnk_2be;
        if (v1 == mUnk_2be) {
            return;
        }
        func_ov000_02099884(1);
    } else {
        u8 v1 = func_02020608(0)->mUnk_2be;
        u8 v2 = func_02020608(1)->mUnk_2be;
        if (v1 == mUnk_2be) {
            return;
        }
        if (v2 == mUnk_2be) {
            return;
        }
        func_ov000_02099884(1);
    }
}

BOOL UnkStruct_0217b918::func_ov080_0217ba94() {
    mUnk_410 = (u32) mUnk_08 >> 8;
    mUnk_11d = 0;
    mUnk_3b4 = 1;
    func_ov080_0217bf10(&data_ov080_0217db10);
    return TRUE;
}

// non-matching: size: movne r7, #1 vs orrne r0, r7, #1 and andne r7, r0, #255 at the first conditional after the
// func_ov080_0217be58 call; size 0x1b0 vs 0x1b4
BOOL UnkStruct_0217b918::func_ov080_0217bad0() {
    s8 v1 = mUnk_413;
    if (v1 == 0) {
        mUnk_413 = v1 + 1;
        mUnk_408 = 0;
        mUnk_40a = 0;
        mUnk_40c = 0;
    } else if (v1 != -1) {
        Unk02020608 *v2;
        Unk02020608 *v3;
        if (func_020202a0() == 1) {
            v2 = (Unk02020608 *) func_020205ec();
            if (func_ov080_0217be58(v2) != 0) {
                func_ov080_0217bc84(v2, 0);
            }
        } else {
            v2 = func_02020608(0);
            v3 = func_02020608(1);
            if (mUnk_40f == 0) {
                u8 v4 = 0;
                if (v2 != 0 && func_ov080_0217be58(v2) != 0) {
                    v4 = v4 | 1;
                }
                if (v3 != 0 && func_ov080_0217be58(v3) != 0) {
                    v4 = v4 | 2;
                }
                if (v4 == 3) {
                    if (v2->mUnk_5c.mUnk_04 > v3->mUnk_5c.mUnk_04) {
                        func_ov080_0217bc84(v2, 0);
                    } else {
                        func_ov080_0217bc84(v3, 0);
                    }
                } else if ((v4 & 1) != 0) {
                    func_ov080_0217bc84(v2, 0);
                } else if ((v4 & 2) != 0) {
                    func_ov080_0217bc84(v3, 0);
                }
            } else {
                if (func_ov080_0217be58(v2) != 0) {
                    func_ov080_0217bc84(v2, 0);
                }
                if (func_ov080_0217be58(v3) != 0) {
                    func_ov080_0217bc84(v3, 1);
                }
            }
        }
    }
    return TRUE;
}

void UnkStruct_0217b918::func_ov080_0217bc84(Unk02020608 *a, s32 b) {
    if (b == 0) {
        if (mUnk_408 != 0) {
            mUnk_408 = mUnk_408 - 1;
            return;
        }
        func_ov080_0217bd28(a);
        mUnk_408 = data_ov080_0217d2f0[mUnk_40c & 7];
        mUnk_40c = mUnk_40c + 1;
    } else {
        if (mUnk_40a != 0) {
            mUnk_40a = mUnk_40a - 1;
            return;
        }
        func_ov080_0217bd28(a);
        mUnk_40a = data_ov080_0217d2f0[mUnk_40c & 7];
        mUnk_40c = mUnk_40c + 1;
    }
}

Unk0204ccec *UnkStruct_0217b918::func_ov080_0217bd28(Unk02020608 *a) {
    if (func_ov000_020a0bf8((s32) this, 0x75) >= 6) {
        return 0;
    }
    UnkStruct_02039208 v1;
    s8 v7 = a->mUnk_11e;
    UnkStruct_02039208 *v8 = &a->mUnk_5c;
    UnkStruct_02039208 v2(*v8);
    v1.mUnk_04 = a->mUnk_5c.mUnk_04 + 0x80000;
    v1.mUnk_08 = data_ov080_0217d2e0[mUnk_40c & 3] - data_020cad94[v7];
    v1.mUnk_0c = 0x80000;
    s32 v4;
    if (v2.mUnk_08 >= -0x268000) {
        v4 = a->mUnk_5c.mUnk_04 - 0x40000;
    } else {
        v4 = a->mUnk_5c.mUnk_04;
    }
    s32 v5 = data_ov080_0217d2d0[mUnk_40c & 3] - data_020cad94[v7];
    Unk0204ccec *v6 = func_ov000_020a0b64(0x75, 0x10000041, &v1, 0, 0, 0);
    v1.mUnk_04 = v4;
    v1.mUnk_08 = v5;
    func_ov000_020a0b64(0x75, 0x10000041, &v1, 0, 0, 0);
    return v6;
}

// non-matching: frame, regs, order: v2 in lr vs r1, v3 in r3 vs lr, v4 in ip vs r3, v5 in r2 vs ip, v6 in r1 vs r2; ldr
// ip, [sp, #4] and ldr r1, [sp, #12] before ldr r3, [sp] vs after ldr lr, [sp]; add r2, r3, r2 before the first cmp vs
// add ip, lr, ip after it; 13 words differ (first +0x18)
BOOL UnkStruct_0217b918::func_ov080_0217be58(Unk02020608 *a) {
    s32 v1[4];
    func_0201eef8(mUnk_410, v1);
    UnkStruct_02039208 *v2 = &a->mUnk_5c;
    s32 v3 = v1[0];
    s32 v4 = v1[1];
    s32 v5 = v3 + v1[2];
    s32 v6 = v4 - v1[3];
    if (v3 <= v2->mUnk_04 && v2->mUnk_04 <= v5 && v4 >= v2->mUnk_08 && v2->mUnk_08 >= v6) {
        return TRUE;
    }
    return FALSE;
}

void UnkStruct_0217b918::func_ov080_0217bec8() {
    if (mUnk_404 == 0) {
        func_ov080_0217bf10(&data_ov080_0217db10);
    }
    (this->*(*mUnk_404))();
}

BOOL UnkStruct_0217b918::func_ov080_0217bf10(Unk0217b918Fn *a) {
    if (mUnk_404 != a) {
        if (mUnk_404 != 0) {
            mUnk_413 = -1;
            (this->*(*mUnk_404))();
        }
        mUnk_404 = a;
        mUnk_413 = 0;
        (this->*(*mUnk_404))();
    }
    return TRUE;
}

BOOL func_ov080_0217bf9c() {
    func_ov080_0217b84c();
    return TRUE;
}

UnkStruct_0217b918 *func_ov080_0217bfb4() {
    return new UnkStruct_0217b918();
}

UnkStruct_0217bff0::~UnkStruct_0217bff0() {}

BOOL UnkStruct_0217bff0::func_v9() {
    if (mUnk_4bc == &data_ov080_0217db28) {
        u8 v1 = data_ov010_02129438;
        u8 v2 = func_ov000_02098798(0);
        func_0200d578(((Unk0200bed4A **) &data_ov011_0212f180)[v1 + 15], mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 + 0x8000, v2,
                      0, 3, 0, 0, 0, 0);
    } else {
        UnkStruct_020cee34::func_ov010_020ceae0();
    }
    return TRUE;
}

BOOL UnkStruct_0217bff0::func_v20() {
    if (mUnk_4ca != 0) {
        mUnk_4ca = mUnk_4ca - 1;
        if (mUnk_4ca == 1) {
            mUnk_4b8 = 0;
        }
    }
    func_ov080_0217d134();
    func_ov000_0209adb0(0);
    if (mUnk_3d2 != 0) {
        mUnk_3d2 = mUnk_3d2 - 1;
    }
    return TRUE;
}

BOOL UnkStruct_0217bff0::func_ov080_0217c120() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_f0 = 0x1800;
    mUnk_f4 = 0x1800;
    mUnk_f8 = 0x1800;
    ((UnkStruct_020abcfc *) &mUnk_1d0)
        ->func_ov000_020ab010((s32) this, &data_ov080_0217d328, &data_ov080_0217d310, &data_ov080_0217d31c, 0);
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov080_0217d344, 0);
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    mUnk_4a0.mUnk_04 = 0;
    mUnk_4a0.mUnk_08 = 0x10000;
    mUnk_4ac.mUnk_04 = 0;
    mUnk_4ac.mUnk_08 = 0;
    mUnk_8c.mUnk_04.x = 0;
    mUnk_8c.mUnk_04.y = 0x10000;
    mUnk_8c.mUnk_04.z = 0;
    mUnk_4b9 = 0xff;
    mUnk_4b8 = 0;
    mUnk_49c = -1;
    mUnk_36c.mUnk_04 = 0x100;
    mUnk_36c.mUnk_08 = 0x80;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x40;
    mUnk_378.mUnk_04 = 0;
    mUnk_378.mUnk_08 = 0;
    mUnk_e0 = 0x4000;
    mUnk_e4 = -0x4000;
    mUnk_e8 = 0;
    mUnk_bc = -0x300;
    mUnk_4c8 = 0;
    mUnk_4ca = 0;
    mUnk_4d4 = 0;
    mUnk_4d6 = 0;
    func_ov080_0217d17c(&data_ov080_0217db28);
    return TRUE;
}

BOOL UnkStruct_0217bff0::func_v15() {
    void *v1 = func_02009cb4(0x508);
    void *v2 = func_02009cb4(0x507);
    if (mUnk_3f4.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) != 0) {
        return TRUE;
    }
    return FALSE;
}

BOOL UnkStruct_0217bff0::func_ov080_0217c2bc() {
    s8 v1 = mUnk_4d9;
    if (v1 == 0) {
        mUnk_4d9 = v1 + 1;
        mUnk_11d = 0;
        mUnk_4c6 = 0;
    } else if (v1 != -1) {
        mUnk_4c6 = mUnk_4c6 + 1;
        if (mUnk_4c6 >= 5) {
            func_ov000_02099884(1);
        } else {
            func_ov080_0217d0dc();
        }
    }
    return TRUE;
}

Unk0217b918Fn data_ov080_0217db10 = &UnkStruct_0217b918::func_ov080_0217bad0;
