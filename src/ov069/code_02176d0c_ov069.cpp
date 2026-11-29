#include "ov069/code_02176d0c_ov069.h"
#include "ov000/code_0209c590.h"
#include "ov000/code_0209dab8.h"
#include "ov000/code_0209ef98.h"
#include "ov000/code_02099b6c.h"
#include "main/code_0201a834.h"
#include "main/code_0201fb30.h"
#include "main/code_02009560.h"
#include "main/code_020119e8.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "code_01ffe660.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL UnkStruct_02178464::func_ov069_02176d0c() {
    s8 v1 = mUnk_704;
    if (v1 == 0) {
        mUnk_704 = v1 + 1;
        mUnk_3f4.func_02019440(3, 0x40000000, 0x800, 0);
        mUnk_702 = 0;
        if (mUnk_6fe == 0) {
            mUnk_3f4.mUnk_90.mUnk_04 = mUnk_3f4.mUnk_90.func_0201fe88() << 12;
            mUnk_702 = 1;
        }
        func_ov069_021774ec();
    } else if (v1 == -1) {
        mUnk_702 = 0;
    } else {
        func_ov000_020a08c4();
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        u8 v2 = 0;
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_d4 = 0;
            v2 = mUnk_700;
            func_ov069_02177320();
        }
        if (func_01ffe778((Unk01ffe778 *) &mUnk_1d0, 0, 0) != 0) {
            mUnk_d0 = 0;
        }
        if ((mUnk_24c & 0x1f40) != 0) {
            func_ov069_02177370(1);
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                mUnk_6a4.mUnk_00 = 0;
                mUnk_6a4.mUnk_04 = (s32) (((s64) mUnk_f4 * 0xc000 + 0x800) >> 12);
                mUnk_6a4.mUnk_08 = (s32) (((s64) mUnk_f0 * 0x8000 + 0x800) >> 12);
                mUnk_6a4.mUnk_0c = (s32) (((s64) mUnk_f4 * 0xc000 + 0x800) >> 12);
                mUnk_134 = mUnk_6a4.mUnk_00;
                mUnk_138 = mUnk_6a4.mUnk_04;
                mUnk_13c = mUnk_6a4.mUnk_08;
                mUnk_140 = mUnk_6a4.mUnk_0c;
                if (mUnk_702 != 0) {
                    func_ov069_02178058(&data_ov069_02178580);
                } else if (mUnk_6fe != 0 || v2 != 0 || mUnk_700 == 0) {
                    func_ov069_02178058(&data_ov069_021785c8);
                    mUnk_6f2 = 4;
                } else {
                    func_ov069_02178058(&data_ov069_02178580);
                }
            } else {
                func_02012314(0xb2, &mUnk_5c);
            }
        }
        func_ov069_021774ec();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02178464::func_ov069_02176f84() {
    s8 v1 = mUnk_704;
    if (v1 == 0) {
        mUnk_704 = v1 + 1;
        mUnk_3f4.func_02019440(2, 0, 0x800, 0);
    } else if (v1 != -1) {
        func_ov000_020a08c4();
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_d4 = 0;
            func_ov069_02177320();
        }
        if ((mUnk_24c & 0x1f40) != 0 && mUnk_6fe == 0) {
            if (func_ov069_02177370(0) != 0) {
                func_ov069_02178058(&data_ov069_02178588);
            }
        }
        if (func_01ffe778((Unk01ffe778 *) &mUnk_1d0, 0, 0) != 0) {
            mUnk_d0 = 0;
        }
        if (func_ov069_0217743c(0x50000, 0x60000) == 0) {
            Unk02178464Fn *v2 = mUnk_6d4;
            BOOL e1 = v2 == &data_ov069_02178590;
            if (e1) {
                func_ov069_02178058(&data_ov069_02178598);
            }
        }
        if (mUnk_6fe != 0) {
            Unk02178464Fn *v3 = mUnk_6d4;
            BOOL e2 = v3 == &data_ov069_02178590;
            if (e2) {
                func_ov069_02178058(&data_ov069_02178588);
            }
        }
        func_ov069_0217723c();
        func_02012314(0xb2, &mUnk_5c);
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02178464::func_ov069_02177110() {
    s8 v1 = mUnk_704;
    if (v1 == 0) {
        mUnk_704 = v1 + 1;
        mUnk_3f4.func_02019440(0, 0, 0x800, 0);
        mUnk_d0 = 0;
    } else if (v1 != -1) {
        if (mUnk_6f4 != 0) {
            mUnk_6f4--;
        }
        func_ov000_020a08c4();
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_d4 = 0;
            func_ov069_02177320();
        }
        if ((mUnk_24c & 0x1f40) != 0 && mUnk_6f4 == 0) {
            if (func_ov069_0217743c(0x50000, 0x60000) != 0) {
                func_ov069_02178058(&data_ov069_02178590);
            }
        }
        if (func_01ffe778((Unk01ffe778 *) &mUnk_1d0, 0, 0) != 0) {
            mUnk_d0 = 0;
        }
        func_ov069_0217723c();
        func_ov069_02177600();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

// non-matching: regs: v6 in lr vs r3 (add lr, r0, #92 at +0x2c), v4 in r3 vs r2 (mov r3, #0 at +0x44), v5 in r2 vs r3
// (subs r2, ip, r1 at +0x70); 9 words differ (first +0x2c)
void UnkStruct_02178464::func_ov069_0217723c() {
    if (mUnk_6f8 == 0) {
        return;
    }
    if (mUnk_6e8 == 0) {
        return;
    }
    Unk02020608 *v1 = (Unk02020608 *) func_020205ec();
    UnkStruct_02039208 *v6 = &v1->mUnk_5c;
    s32 v2 = v6->mUnk_04 + v1->mUnk_134;
    s8 v3 = v1->mUnk_7ac;
    s32 v4 = 0;
    if (v3 == 3) {
        return;
    }
    if (v3 != 4) {
        v4 = 1;
    }
    if (mUnk_5c.mUnk_08 - 0x4000 >= v6->mUnk_08) {
        return;
    }
    s32 v5 = v2 - mUnk_5c.mUnk_04;
    if (v5 < 0) {
        v5 = -v5;
    }
    if (v5 > data_ov069_021781e4[v4]) {
        return;
    }
    if (v2 > mUnk_5c.mUnk_04) {
        mUnk_d0 = -0x4000;
    } else {
        mUnk_d0 = 0x4000;
    }
    mUnk_c4 = 0x200;
    mUnk_e0 = 0;
}

void UnkStruct_02178464::func_ov069_021772f0() {
    if (mUnk_6fe == 0) {
        return;
    }
    func_ov069_02178058(&data_ov069_02178588);
    mUnk_3f4.mUnk_90.mUnk_04 = 0;
}

void UnkStruct_02178464::func_ov069_02177320() {
    if (mUnk_700 == 0) {
        return;
    }
    func_02022b64(0xa0, &mUnk_5c);
    mUnk_700 = 0;
    if (mUnk_6f8 == 0) {
        mUnk_5a4.mUnk_4e &= ~0x2000;
    }
}

BOOL UnkStruct_02178464::func_ov069_02177370(s32 a) {
    if ((mUnk_24c & 0x1f40) != 0) {
        if ((s32) data_02088b94[2] > 0) {
            if (a != 0) {
                Unk02178464Fn *v1 = mUnk_6d4;
                BOOL e = v1 == &data_ov069_02178598;
                if (e && mUnk_6fe == 0) {
                    mUnk_d4 = 0x4000;
                } else {
                    mUnk_d4 = 0x6000;
                }
                if (mUnk_6f8 == 0) {
                    mUnk_5a4.mUnk_4e |= 0x2000;
                }
                func_02022b64(0xa0, &mUnk_5c);
                mUnk_700 = 1;
            }
            return TRUE;
        }
    }
    return FALSE;
}

BOOL UnkStruct_02178464::func_ov069_02177424() {
    return mUnk_6fe != 0;
}

// non-matching: regs, sched: v4 in r0 vs r2 (add r0, r0, #92 at +0x18), v2 in r2 vs r1 (subs r2, r3, r2 at +0x2c), sub
// r0, r1, r0 before cmp r2, r5 vs after it; 9 words differ (first +0x18)
BOOL UnkStruct_02178464::func_ov069_0217743c(s32 a, s32 b) {
    Unk02020608 *v1 = (Unk02020608 *) func_020205ec();
    UnkStruct_02039208 *v4 = &v1->mUnk_5c;
    s32 v2 = v4->mUnk_04 - mUnk_5c.mUnk_04;
    s32 v3 = v4->mUnk_08 - mUnk_5c.mUnk_08;
    UnkStruct_02039208 v5 = mUnk_5c;
    if (v2 < 0) {
        v2 = -v2;
    }
    if (v2 < a) {
        if (v3 < 0) {
            v3 = -v3;
        }
        if (v3 < b) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL UnkStruct_02178464::func_ov069_021774a0() {
    if (mUnk_6fa != 0) {
        if (func_ov000_020993ec(data_ov000_020c4ec8, data_ov000_020c4ed0) != 0) {
            mUnk_6fa = 0;
            return TRUE;
        }
    }
    return FALSE;
}

void UnkStruct_02178464::func_ov069_021774ec() {
    u16 v1 = mUnk_6f8;
    if (v1 != 0) {
        s32 v2 = v1 << 12;
        s32 v3 = mUnk_6d8 + (mUnk_6c4.mUnk_08 - mUnk_5c.mUnk_08);
        mUnk_688.mUnk_04 = v3 + (s32) (((s64) v2 * 0x10000 + 0x800) >> 12);
        mUnk_688.mUnk_0c = v3;
        mUnk_61c.func_ov000_020ab7b8(this, &mUnk_688, 0, 0, (UnkStruct_020391e8 *) ((u8 *) this + 0xec));
        s32 v4 = mUnk_6f8 << 12;
        mUnk_6b4.mUnk_08 = (s32) (((s64) v4 * 0x10000 + 0x800) >> 12) + 0xc000;
    } else {
        mUnk_5a4.func_0201bc30(mUnk_6c4.mUnk_08 - mUnk_5c.mUnk_08 + data_ov069_02178208[v1], mUnk_f4);
        mUnk_6b4.mUnk_08 = 0x10000;
    }
}

void UnkStruct_02178464::func_ov069_02177600() {
    u16 v1 = mUnk_6f8;
    if (v1 != 0) {
        mUnk_688.mUnk_00 = -0x8000;
        s32 v2 = mUnk_6f8 << 12;
        mUnk_688.mUnk_04 = (s32) (((s64) v2 * 0x10000 + 0x800) >> 12) + 0x10000;
        mUnk_688.mUnk_08 = 0x8000;
        mUnk_688.mUnk_0c = 0x10000;
        mUnk_61c.func_ov000_020ab7b8(this, &mUnk_688, 0, 0, (UnkStruct_020391e8 *) ((u8 *) this + 0xec));
        s32 v3 = mUnk_6f8 << 12;
        mUnk_6b4.mUnk_08 = (s32) (((s64) v3 * 0x10000 + 0x800) >> 12) + 0xc000;
    } else {
        mUnk_5a4.func_0201bc30(mUnk_6c4.mUnk_08 - mUnk_5c.mUnk_08 + data_ov069_0217821c[v1], mUnk_f4);
        mUnk_6b4.mUnk_08 = 0x10000;
    }
}

void UnkStruct_02178464::func_ov069_02177718() {
    u8 v2 = 0;
    Unk0201b0e8B *v1 = mUnk_5a4.mUnk_10;
    while (v1 != 0) {
        Unk02020608 *v3 = (Unk02020608 *) v1->mUnk_04;
        if (v3->mUnk_11c == 1) {
            mUnk_6fe = 8;
            s8 v4 = v3->mUnk_7ac;
            if (v4 != 4) {
                if ((v3->mUnk_778 & 0x800000) != 0) {
                    if (mUnk_6ee == 0) {
                        v2++;
                        mUnk_11e = v3->mUnk_11e;
                    }
                } else if (v4 == 3) {
                    v2++;
                    mUnk_11e = v3->mUnk_11e;
                }
            }
        }
        v1 = v1->mUnk_0c;
    }
    if (v2 == 0) {
        return;
    }
    if (mUnk_6f8 != 0) {
        return;
    }
    func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
    UnkStruct_02039208 v5;
    v5.mUnk_04 = mUnk_5c.mUnk_04;
    v5.mUnk_08 = mUnk_5c.mUnk_08;
    v5.mUnk_0c = mUnk_5c.mUnk_0c;
    v5.mUnk_08 += 0x10000;
    func_02022244(v5);
    func_ov069_02177b84();
    mUnk_5a4.func_0201c01c();
    func_ov000_020a4658(&mUnk_120);
    func_ov000_02099884(1);
}

// non-matching: regs, sched: sub r1, r0, #32768 at +0xfc vs sub r0, r0, #32768; add r1, r2, r1 after ldr ip, [r4, #96]
// vs add r1, r2, r0 before it; 5 words differ (first +0xfc)
void UnkStruct_02178464::func_ov069_02177864() {
    if (mUnk_6ea != 0) {
        func_ov069_02177c08();
    }
    if (mUnk_6ee != 0) {
        return;
    }
    if (mUnk_6fe != 0) {
        Unk02020608 *v1 = func_02020608(data_02085a7c);
        if ((v1->mUnk_24c & 0xe000) != 0) {
            if (mUnk_d4 > 0) {
                mUnk_d4 = -0x2000;
            }
        }
    }
    if (mUnk_6ec == 0) {
        return;
    }
    if (mUnk_6f8 == 0) {
        return;
    }
    mUnk_6f8--;
    mUnk_6ee = mUnk_6ec;
    s32 v2 = (s32) mUnk_6f8 << 12;
    s32 v3 = mUnk_6d8 + (mUnk_6c4.mUnk_08 - mUnk_5c.mUnk_08);
    v3 += (s32) (((s64) v2 * 0x10000 + 0x800) >> 12);
    v3 -= 0x8000;
    func_ov000_0209ee64(mUnk_5c.mUnk_04 - 0x8000, mUnk_5c.mUnk_08 + v3, 2, 1, 0, mUnk_11e, 0);
    Unk02178464Fn *v5 = mUnk_6d4;
    BOOL e1 = v5 == &data_ov069_02178590;
    if (!e1) {
        BOOL e2 = v5 == &data_ov069_02178588;
        if (!e2) {
            BOOL e3 = v5 == &data_ov069_02178580;
            if (!e3) {
                func_ov069_02178058(&data_ov069_021785a0);
            }
        }
    }
    if (mUnk_6f8 == 0) {
        mUnk_61c.func_ov000_020ab350();
        mUnk_5a4.func_0201bc50((Unk0201a834A *) this, &data_ov069_02178444,
                               (UnkStruct_020030d8 *) ((u8 *) this + 0xec));
        mUnk_5a4.mUnk_51 = 1;
        mUnk_5a4.func_0201c080();
    }
    Unk02178464Fn *v6 = mUnk_6d4;
    BOOL e4 = v6 == &data_ov069_02178598;
    if (e4) {
        func_ov069_02177600();
    } else {
        func_ov069_021774ec();
    }
}

void func_ov069_02177a7c(UnkStruct_02178464 *a, Unk02020608 *b) {
    BOOL v1 = b->mUnk_11c == 1;
    if (v1 == 0) {
        return;
    }
    s8 v2 = b->mUnk_7ac;
    if (v2 == 3) {
        a->mUnk_6ea = 1;
    } else if (v2 == 5) {
        if (func_ov011_0212bba4((UnkStruct_020986e0 *) b) != 0) {
            a->mUnk_6ea = 2;
        }
    }
}

void func_ov069_02177adc(UnkStruct_02178464 *a, Unk02020608 *b) {
    BOOL v1 = b->mUnk_11c == 1;
    if (v1 == 0) {
        return;
    }
    a->mUnk_6fe = 8;
    s8 v2 = b->mUnk_7ac;
    if (v2 == 4) {
        return;
    }
    if ((b->mUnk_778 & 0x800000) != 0) {
        if (v2 == 0) {
            a->mUnk_6ec = 0x10;
        } else {
            a->mUnk_6ec = 1;
        }
        a->mUnk_11e = b->mUnk_11e;
        Unk02178464Fn *v3 = a->mUnk_6d4;
        BOOL e = v3 == &data_ov069_02178580;
        if (e) {
            a->mUnk_d4 = -0x2000;
        }
    } else if (v2 == 3) {
        a->mUnk_6ec = 1;
        a->mUnk_11e = b->mUnk_11e;
    }
}

void UnkStruct_02178464::func_ov069_02177b84() {
    if (mUnk_6e0 == 0) {
        return;
    }
    UnkStruct_02039208 v1(mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 + 0x10000, 0);
    func_ov000_0209e49c(&v1, data_ov069_021781f4[mUnk_6e0], mUnk_11e, 0x30000000, 1, 0);
}

void UnkStruct_02178464::func_ov069_02177c08() {
    u16 v1 = mUnk_6f8;
    if (v1 == 0) {
        return;
    }
    s32 v2 = mUnk_6c4.mUnk_08 - 0x8000 + mUnk_6d8;
    while (v1 != 0) {
        s32 v3 = v1 << 12;
        func_ov000_0209ee64(mUnk_5c.mUnk_04 - 0x8000, v2 + (s32) (((s64) v3 * 0x10000 + 0x800) >> 12), 2, 1, 0,
                            mUnk_11e, 0);
        v1--;
    }
    mUnk_6f8 = 0;
    mUnk_61c.func_ov000_020ab350();
    mUnk_5a4.func_0201bc50((Unk0201a834A *) this, &data_ov069_02178444, (UnkStruct_020030d8 *) ((u8 *) this + 0xec));
    mUnk_5a4.mUnk_51 = 1;
    mUnk_5a4.func_0201c080();
    mUnk_61c.func_ov000_020ab350();
}

void UnkStruct_02178464::func_ov000_0209c9d0(s32 a, s32 b, s32 c, u8 d) {
    mUnk_5a4.func_0201c01c();
    mUnk_61c.func_ov000_020ab350();
    UnkStruct_020986e0::func_ov000_0209c9d0(a, b, c, d);
}

void UnkStruct_02178464::func_ov000_0209cbf8() {
    if (mUnk_6f8 == 0) {
        mUnk_5a4.func_0201c01c();
    } else {
        mUnk_61c.func_ov000_020ab350();
    }
    UnkStruct_020986e0::func_ov000_0209cbf8();
}

void UnkStruct_02178464::func_ov000_0209d84c() {}

void UnkStruct_02178464::func_ov000_0209ce08() {}

void UnkStruct_02178464::func_ov000_0209d2a0() {
    func_ov069_02177c08();
    if (mUnk_6f8 == 0) {
        mUnk_5a4.func_0201c01c();
    } else {
        mUnk_61c.func_ov000_020ab350();
    }
    func_020200d4(mUnk_11e, 10);
    UnkStruct_020986e0::func_ov000_0209cbf8();
}

void UnkStruct_02178464::func_ov000_0209cfc0() {
    UnkStruct_02039208 v1;
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
    v1.mUnk_08 += 0x10000;
    func_02022244(v1);
    func_ov069_02177b84();
    mUnk_5a4.func_0201c01c();
    func_ov000_020a4658(&mUnk_120);
    func_ov000_02099884(1);
}

void UnkStruct_02178464::func_ov000_02098a90(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    s32 v2 = mUnk_16c;
    u8 v1 = mUnk_2bd;
    if ((v1 == 1 && v2 > 0) || (v1 == 0 && v2 < 0)) {
        Unk02178464Fn *v3 = mUnk_6d4;
        BOOL e = v3 == &data_ov069_021785c0;
        if (e) {
            func_ov069_02178058(&data_ov069_021785b0);
        }
    }
}

void UnkStruct_02178464::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    Unk02099b6c *v1 = (Unk02099b6c *) a;
    UnkStruct_02178464 *v2 = (UnkStruct_02178464 *) v1->mUnk_04;
    u8 v5;
    s32 v3 = v1->mUnk_64[0];
    s32 v4 = v1->mUnk_3c[0];
    s32 v6;
    if (v2->mUnk_6f8 == 0 && v3 < 0) {
        v6 = v3 * 2;
        if (v6 < 0) {
            v6 = -v6;
        }
        if (v6 < 0x8000) {
            if (((Unk02020608 *) b)->mUnk_778 & 0x800000) {
                func_ov000_0209cfc4(b);
            }
            return;
        }
    }
    v5 = 0;
    v6 = v3 * 2;
    if (v6 < 0) {
        v6 = -v6;
    }
    if (v6 < 0x8000) {
        if (v2->mUnk_d4 < 0) {
            if (func_ov011_0212bba4(b) != 1) {
                b->func_v25(this, 0, 0x4000, 0);
            }
        } else {
            v5++;
        }
    } else {
        v5++;
    }
    v2->mUnk_6e8 = 1;
    if (v5 == 0) {
        return;
    }
    ((Unk02020608 *) b)->mUnk_b4 = 0;
    func_ov011_0212bdb8((UnkStruct_0209a0f4 *) b, -v4 * 2);
}

void UnkStruct_02178464::func_ov069_02178010() {
    if (mUnk_6d4 == 0) {
        func_ov069_02178058(&data_ov069_02178598);
    }
    (this->*(*mUnk_6d4))();
}

BOOL UnkStruct_02178464::func_ov069_02178058(Unk02178464Fn *a) {
    if (mUnk_6d4 != a) {
        if (mUnk_6d4 != 0) {
            mUnk_704 = -1;
            (this->*(*mUnk_6d4))();
        }
        mUnk_6d4 = a;
        mUnk_704 = 0;
        (this->*(*mUnk_6d4))();
    }
    return TRUE;
}

BOOL func_ov069_021780e4() {
    func_02009c64(0x50f, 0);
    func_02009c64(0x512, 0);
    func_02009c64(0x50d, 0);
    func_02009c64(0x50e, 0);
    func_02009c64(0x511, 0);
    return TRUE;
}

UnkStruct_02178464 *func_ov069_02178148() {
    return new UnkStruct_02178464;
}

Unk02178464Fn data_ov069_02178598 = &UnkStruct_02178464::func_ov069_02177110;
Unk02178464Fn data_ov069_02178590 = &UnkStruct_02178464::func_ov069_02176f84;
Unk02178464Fn data_ov069_02178588 = &UnkStruct_02178464::func_ov069_02176d0c;
Unk02178464Fn data_ov069_02178580 = &UnkStruct_02178464::func_ov069_02176bd0;
Unk02178464Fn data_ov069_021785d0 = &UnkStruct_02178464::func_ov069_02176ad4;
Unk02178464Fn data_ov069_021785c8 = &UnkStruct_02178464::func_ov069_021769ac;
Unk02178464Fn data_ov069_021785c0 = &UnkStruct_02178464::func_ov069_021767b0;
Unk02178464Fn data_ov069_021785b8 = &UnkStruct_02178464::func_ov069_021766cc;
Unk02178464Fn data_ov069_021785b0 = &UnkStruct_02178464::func_ov069_02176618;
Unk02178464Fn data_ov069_021785a8 = &UnkStruct_02178464::func_ov069_02176424;
Unk02178464Fn data_ov069_021785a0 = &UnkStruct_02178464::func_ov069_021762c8;
