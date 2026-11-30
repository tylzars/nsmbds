#include "ov019/code_02135aa0_ov019.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

static inline BOOL func_ov019_02135ff4_inline(s32 a, s32 b) {
    if (a == b) {
        return TRUE;
    }
    return FALSE;
}

static inline s32 func_ov019_02135bf4_inline(s32 a) {
    if (a < 0) {
        a = -a;
    }
    return a;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

void UnkStruct_0213746c::func_ov019_02135aa0() {
    if (mUnk_8b0 == 0) {
        mUnk_3f4.func_ov019_02136f18();
        mUnk_e0 = 0;
        mUnk_8b8 = 0x40;
        mUnk_c4 = 0x20;
        mUnk_8b0++;
    } else if (mUnk_8b0 == -1) {
        mUnk_c4 = 0;
    } else {
        func_ov000_020a08c4();
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        mUnk_764.func_ov000_020ab2cc();
        for (s32 i = 0; i <= mUnk_8b2; i++) {
            mUnk_99c[i].func_ov000_020ab2cc();
            mUnk_ae0[i].func_ov000_020ab2cc();
        }
        func_01fff93c((Unk01fff93c *) &mUnk_1d0, 0);
        func_ov000_020998e4(0x300, 0x1000, 0x800);
        func_ov019_02133288();
        if (mUnk_8ba != data_ov019_0213703c[mUnk_8b2]) {
            return;
        }
        if (mUnk_8b8 != 0) {
            mUnk_8b8--;
            return;
        }
        func_ov019_021366b8(data_ov019_02137348);
    }
}

void UnkStruct_0213746c::func_ov019_02135bf4() {
    if (mUnk_8b0 == 0) {
        mUnk_8b7 = 0;
        mUnk_e0 = 0x400;
        mUnk_c4 = 0x20;
        mUnk_3f4.func_ov019_02136f2c(0x400, 0x10);
        mUnk_8b0++;
    } else if (mUnk_8b0 == -1) {
        mUnk_c4 = 0;
    } else {
        if (mUnk_2cc == 0 && mUnk_2cd == 0) {
            mUnk_2cc = 0x60;
            mUnk_3f4.func_ov019_02136f38(data_ov019_02137064[func_ov000_0209acd4(this, &mUnk_5c)]);
        }
        if (mUnk_8b4 != 0) {
            if (mUnk_8b6 < 0x5a) {
                mUnk_8b6++;
            } else {
                mUnk_8b7 = 1;
            }
        } else {
            mUnk_8b6 = 0;
        }
        func_ov000_020a08c4();
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        mUnk_764.func_ov000_020ab2cc();
        for (s32 i = 0; i <= mUnk_8b2; i++) {
            mUnk_99c[i].func_ov000_020ab2cc();
            mUnk_ae0[i].func_ov000_020ab2cc();
        }
        func_01fff93c((Unk01fff93c *) &mUnk_1d0, 0);
        func_ov000_020998e4(0x300, 0x1000, 0x800);
        func_ov019_02133288();
        if (mUnk_8b2 != 0) {
            if (mUnk_8ba == data_ov019_0213703c[mUnk_8b2]) {
                func_ov000_020a069c(&mUnk_874, 0);
                if (mUnk_2cd != 0 || func_ov019_02135bf4_inline(mUnk_874) < 0x48) {
                    mUnk_8a9 = 0;
                } else {
                    mUnk_8a9 = 1;
                }
                mUnk_8a8++;
                if (mUnk_8a8 > 0x40) {
                    mUnk_8a8 = 0;
                    if (mUnk_8a9 != 0 && mUnk_8aa != 0) {
                        mUnk_8aa = 0;
                        for (s32 i = 0; i <= mUnk_8b2; i++) {
                            mUnk_94d[i] = (func_0200e6f4() & 0x7fff) * 5 >> 15 << 5;
                            func_ov019_02136608(i, 3);
                        }
                    } else {
                        mUnk_8aa = 1;
                        for (s32 i = 0; i <= mUnk_8b2; i++) {
                            if ((i == 1 && mUnk_2cd == 0) || ((func_0200e6f4() & 0x7fff) * 2 >> 15) != 0) {
                                func_ov019_02136608(i, 2);
                            }
                        }
                    }
                }
            }
        } else {
            if (mUnk_950[0] == (u8) (((u32) mUnk_874 & 0x80000000) >> 31)) {
                mUnk_8a8 = 0x60;
            } else if (mUnk_8a8 != 0) {
                mUnk_8a8--;
            }
            if (mUnk_8ba == data_ov019_0213703c[mUnk_8b2]) {
                func_ov000_020a069c(&mUnk_874, 0);
                if (mUnk_2cd != 0 || func_ov019_02135bf4_inline(mUnk_874) < 0x48) {
                    mUnk_8a9 = 0;
                } else {
                    mUnk_8a9 = 1;
                }
                if (mUnk_8a8 != 0) {
                    if (mUnk_8a9 != 0) {
                        mUnk_94d[0] = 0x80;
                        func_ov019_02136608(0, 3);
                    }
                } else {
                    func_ov019_02136608(0, 2);
                }
            }
        }
        if (func_ov019_02135bf4_inline(mUnk_874) > 0x30) {
            mUnk_2cd = 0;
        }
        if (mUnk_8b5 != 0 || mUnk_8b7 != 0) {
            func_ov019_021366b8(data_ov019_021372f0);
        }
    }
}

// non-matching: sub r0, r2, r1 comes before the moveq r1/movne r1 pair, not between movne r0, #360448 and moveq r0,
// #294912; the selected constant and its cmp use r1, not r0; the sub result and its rsblt use r0, not r1; 9 words
// differ (first +0x36c)
void UnkStruct_0213746c::func_ov019_02135ff4() {
    Unk02020608 *p = func_02020608(0);
    if (mUnk_8b0 == 0) {
        mUnk_c4 = 0x10;
        mUnk_d0 = 0x2000;
        mUnk_e0 = 0x2000;
        s32 v;
        if (func_ov019_02135ff4_inline(p->mUnk_7ac, 0)) {
            v = -0x34000;
        } else if (func_ov019_02135ff4_inline(p->mUnk_7ac, 4)) {
            v = -0x36000;
        } else if (func_ov019_02135ff4_inline(p->mUnk_7ac, 3)) {
            v = -0x24000;
        } else {
            v = -0x34000;
        }
        mUnk_3f4.func_ov019_02136f58(this, v, -0x2000, 0x2000, 0x10, 0);
        mUnk_9c.mUnk_04 = 0;
        mUnk_8ac = 0x70;
        data_ov000_020ca86c = 1;
        mUnk_d74[0].mUnk_04 = 0;
        mUnk_8ad = 0;
        func_02012398(0x1be, (Unk02012038 *) &mUnk_5c);
        mUnk_8b0++;
    } else if (mUnk_8b0 == -1) {
        mUnk_c4 = 0;
    } else {
        func_ov000_020a08c4();
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        mUnk_764.func_ov000_020ab2cc();
        for (s32 i = 0; i <= mUnk_8b2; i++) {
            mUnk_99c[i].func_ov000_020ab2cc();
            mUnk_ae0[i].func_ov000_020ab2cc();
        }
        func_01fff93c((Unk01fff93c *) &mUnk_1d0, 0);
        func_ov000_020998e4(0x300, 0x1000, 0x800);
        if (mUnk_3f4.mUnk_1d != 0) {
            if (mUnk_8ad != 0) {
                func_ov019_021366b8(data_ov019_02137340);
            } else {
                UnkStruct_02039208 e;
                UnkStruct_020391e8 w(0);
                func_ov010_0211f2ec(p);
                data_ov000_020ca880 &= ~1;
                data_ov000_020ca898 &= ~0x10;
                mUnk_3f4.func_ov019_02136f58(this, data_ov019_02137064[0], 0, 0x400, 0x10, 0);
                w.mUnk_04 = 0x4800;
                w.mUnk_08 = 0;
                func_ov010_021045ec(p, &w);
                mUnk_d0 = 0;
                mUnk_e0 = 0x400;
                mUnk_d4 = 0x3800;
                func_02012398(0x151, (Unk02012038 *) &mUnk_5c);
                e.mUnk_04 = mUnk_5c.mUnk_04 + mUnk_d14[0].mUnk_04 + mUnk_978[0].mUnk_04;
                e.mUnk_08 = mUnk_5c.mUnk_08 + mUnk_d14[0].mUnk_08;
                e.mUnk_0c = 0x200000;
                func_02022134(0x13, e);
                func_02022134(0x14, e);
                func_02022134(0x15, e);
                if (func_ov019_02135ff4_inline(p->mUnk_7ac, 3)) {
                    func_ov010_020f982c(9, mUnk_2be);
                } else {
                    func_ov010_020f982c(2, mUnk_2be);
                }
                mUnk_8ad++;
            }
        }
        if (mUnk_8ad != 0) {
            func_020433f8(&mUnk_9c.mUnk_04, 0, 0xc0);
            mUnk_d74[0].mUnk_04 = mUnk_9c.mUnk_04;
        } else {
            s32 d = p->mUnk_5c.mUnk_04 - mUnk_5c.mUnk_04;
            s32 t = func_ov019_02135ff4_inline(p->mUnk_7ac, 3) ? 0x58000 : 0x48000;
            if (d < 0) {
                d = -d;
            }
            if (d >= t) {
                return;
            }
            func_020433f8(&mUnk_9c.mUnk_04, 0x1000, 0x100);
            mUnk_d74[0].mUnk_04 = mUnk_9c.mUnk_04;
        }
    }
}

void UnkStruct_0213746c::func_ov019_021363dc() {
    if (mUnk_8b0 == 0) {
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        if (func_020129b0() != 0) {
            mUnk_8ae = 0x1c;
        } else {
            mUnk_8ae = 0;
        }
        mUnk_8b0++;
        mUnk_11d = 0;
    } else if (mUnk_8b0 == -1) {
        mUnk_11d = 1;
    } else {
        if ((data_0208af3c & ((u64) 1 << (mUnk_33c - 1))) == 0) {
            return;
        }
        if (mUnk_8ae != 0) {
            if (mUnk_8ae == 0x1c && func_020129b0() != 0) {
                func_02011f04(7);
            }
            mUnk_8ae--;
        } else {
            func_ov019_021366b8(data_ov019_021373e0);
        }
    }
}

void UnkStruct_0213746c::func_ov019_021364e0() {
    (this->*mUnk_744)();
}

void UnkStruct_0213746c::func_ov019_0213651c(Unk0213746cFn a) {
    if (mUnk_74c == a) {
        return;
    }
    if (mUnk_74c != 0) {
        mUnk_8b1 = -1;
        (this->*mUnk_74c)();
    }
    mUnk_754 = mUnk_74c;
    mUnk_74c = a;
    mUnk_8b1 = 0;
    (this->*mUnk_74c)();
}

void UnkStruct_0213746c::func_ov019_02136608(s32 a, s32 b) {
    if (b == mUnk_93d[a]) {
        return;
    }
    mUnk_940[a] = -1;
    (this->*data_ov019_02137580[mUnk_93d[a]])(a);
    mUnk_93d[a] = b;
    mUnk_940[a] = 0;
    (this->*data_ov019_02137580[mUnk_93d[a]])(a);
}

void UnkStruct_0213746c::func_ov019_021366b8(Unk0213746cFn a) {
    if (mUnk_744 == a) {
        return;
    }
    if (mUnk_744 != 0) {
        mUnk_8b0 = -1;
        (this->*mUnk_744)();
    }
    mUnk_75c = mUnk_744;
    mUnk_744 = a;
    mUnk_8b0 = 0;
    (this->*mUnk_744)();
}

void Unk02136f18::func_ov019_02136e78() {
    if (mUnk_08 > mUnk_04) {
        if (mUnk_14 < 0) {
            mUnk_14 = -mUnk_14;
        }
    } else if (mUnk_08 < mUnk_04) {
        if (mUnk_14 > 0) {
            mUnk_14 = -mUnk_14;
        }
    }
    if (mUnk_10 < mUnk_14) {
        mUnk_10 += mUnk_18;
        if (mUnk_10 > mUnk_14) {
            mUnk_10 = mUnk_14;
        }
    } else if (mUnk_10 > mUnk_14) {
        mUnk_10 -= mUnk_18;
        if (mUnk_10 < mUnk_14) {
            mUnk_10 = mUnk_14;
        }
    }
}

BOOL Unk02136f18::func_ov019_02136d7c() {
    if (mUnk_00 == 0) {
        return 0;
    }
    if (mUnk_1e != 0) {
        return mUnk_1d;
    }
    mUnk_08 = mUnk_0c + mUnk_00->mUnk_5c.mUnk_04;
    if (mUnk_1d == 0) {
        s32 e = mUnk_10;
        s32 v = mUnk_08;
        s32 a = mUnk_04;
        s32 d = v - a;
        if (d < 0) {
            d = -d;
        }
        if (e < 0) {
            e = -e;
        }
        if (d < e) {
            mUnk_04 = v;
            mUnk_10 = 0;
            mUnk_1d = 1;
        } else {
            func_ov019_02136e78();
        }
    }
    mUnk_04 += mUnk_10 + mUnk_00->mUnk_d0;
    func_ov000_020acf50((Unk020bbbdcA *) data_ov000_020cad40, (s16) (mUnk_04 >> 12), 1);
    func_ov000_020acf50((Unk020bbbdcA *) data_ov000_020cad40, (s16) ((mUnk_04 + data_ov000_020cada4[mUnk_1c]) >> 12),
                        0);
    return mUnk_1d;
}

void Unk02136f18::func_ov019_02136f0c() {
    mUnk_1e = 0;
}

void Unk02136f18::func_ov019_02136f18() {
    mUnk_1e = 1;
    mUnk_10 = 0;
}

void Unk02136f18::func_ov019_02136f2c(s32 a, s32 b) {
    mUnk_14 = a;
    mUnk_18 = b;
}

void Unk02136f18::func_ov019_02136f38(s32 a) {
    mUnk_0c = a;
    mUnk_08 = a + mUnk_00->mUnk_5c.mUnk_04;
    mUnk_1d = 0;
}

void Unk02136f18::func_ov019_02136f58(UnkStruct_020986e0 *a, s32 b, s32 c, s32 d, s32 e, s8 f) {
    if (a == 0) {
        return;
    }
    mUnk_00 = a;
    mUnk_1c = f;
    mUnk_04 = data_ov000_020cae1c[f];
    mUnk_08 = b + a->mUnk_5c.mUnk_04;
    mUnk_0c = b;
    mUnk_10 = c;
    mUnk_14 = d;
    mUnk_18 = e;
    mUnk_1d = 0;
    func_ov000_020acf50((Unk020bbbdcA *) data_ov000_020cad40, (s16) (mUnk_04 >> 12), 1);
    func_ov000_020acf50((Unk020bbbdcA *) data_ov000_020cad40, (s16) ((mUnk_04 + data_ov000_020cada4[f]) >> 12), 0);
}

UnkStruct_0213746c::~UnkStruct_0213746c() {}

UnkStruct_0213746c::UnkStruct_0213746c() : mUnk_7f0(0) {}

Unk02136f18::Unk02136f18() {}
