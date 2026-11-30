#include "ov040/code_02143634.h"
#include "ov040/code_02144954.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

BOOL UnkStruct_02146734::func_ov040_02143634() {
    s32 s = mUnk_53a;
    if (s == 0) {
        mUnk_53a = s + 1;
        mUnk_3f4.func_02019440(2, 0, 0x800, 0);
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
    } else if (s != -1) {
        if (mUnk_53d == 0) {
            mUnk_53d = 1;
            if (mUnk_524 != 5 && mUnk_524 != 8) {
                UnkStruct_02039208 a;
                if ((u32) (mUnk_524 - 6) <= 1) {
                    Unk02143634A *p = (Unk02143634A *) func_0204d66c(0x109, 0);
                    UnkStruct_02039208 *w = &p->mUnk_5c;
                    mUnk_4f8.mUnk_04 = w->mUnk_04;
                    mUnk_4f8.mUnk_08 = w->mUnk_08;
                    mUnk_4f8.mUnk_0c = w->mUnk_0c;
                    mUnk_4f8.mUnk_08 = mUnk_4f8.mUnk_08 + 0x10000;
                    a.mUnk_04 = mUnk_4f8.mUnk_04;
                    a.mUnk_08 = mUnk_4f8.mUnk_08;
                    a.mUnk_0c = mUnk_4f8.mUnk_0c;
                    a.mUnk_04 = a.mUnk_04 + 0xd0000;
                    a.mUnk_08 = a.mUnk_08 - 0x30000;
                } else {
                    Unk02143634A *p = (Unk02143634A *) func_0204d66c(0x10a, 0);
                    UnkStruct_02039208 *w = &p->mUnk_5c;
                    mUnk_4f8.mUnk_04 = w->mUnk_04;
                    mUnk_4f8.mUnk_08 = w->mUnk_08;
                    mUnk_4f8.mUnk_0c = w->mUnk_0c;
                    a.mUnk_04 = mUnk_4f8.mUnk_04;
                    a.mUnk_08 = mUnk_4f8.mUnk_08;
                    a.mUnk_0c = mUnk_4f8.mUnk_0c;
                    switch (mUnk_524) {
                        case 0:
                            a.mUnk_04 = a.mUnk_04 + 0xc0000;
                            a.mUnk_08 = a.mUnk_08 - 0x10000;
                            break;
                        case 1:
                            a.mUnk_04 = a.mUnk_04 + 0xd0000;
                            a.mUnk_08 = a.mUnk_08 - 0x10000;
                            break;
                        case 2:
                            a.mUnk_04 = a.mUnk_04 + 0xc0000;
                            a.mUnk_08 = a.mUnk_08 - 0x10000;
                            break;
                        case 3:
                            a.mUnk_04 = a.mUnk_04 + 0xd0000;
                            a.mUnk_08 = a.mUnk_08 - 0x20000;
                            break;
                        case 4:
                            a.mUnk_04 = a.mUnk_04 + 0xc0000;
                            a.mUnk_08 = a.mUnk_08 - 0x30000;
                            break;
                    }
                }
                Unk0204ccec *q = func_ov000_020a0b64(115, 1, &a, 0, 0, 0);
                if (q != 0) {
                    mUnk_4e0 = *(s32 *) q->mUnk_04;
                    mUnk_4dc = func_0204d6a8(mUnk_4e0);
                }
            }
        }
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_d4 = 0;
        }
        s32 b;
        s32 c;
        Unk02020608 *r = func_ov000_020a069c(&b, &c);
        s32 d = b;
        if (d < 0) {
            d = -d;
        }
        if (d < data_ov040_02146480[mUnk_524]) {
            r->mUnk_77c |= 0x80;
            r->mUnk_b4 = 0;
            if ((r->mUnk_24c & 8000) != 0) {
                func_ov010_0211f34c(r, 1);
                data_ov000_020ca880 |= 1;
                func_02011e3c(30);
                data_ov000_020ca898 |= 0x10;
                if (mUnk_524 == 5) {
                    Unk02143634A *t = (Unk02143634A *) func_0204d66c(43, 0);
                    UnkStruct_02039208 *w = &t->mUnk_5c;
                    s32 x = w->mUnk_04;
                    s32 y = w->mUnk_08;
                    s32 z = w->mUnk_0c;
                    t->mUnk_5c.mUnk_04 = x - 0x160000;
                    t->mUnk_5c.mUnk_08 = y;
                    t->mUnk_5c.mUnk_0c = z;
                } else {
                    s32 e[8];
                    func_0201eef8(mUnk_520 & 0xff, &e[4]);
                    func_ov000_020acf50((Unk020bbbdcA *) data_ov000_020cad40, (e[4] << 4) >> 16, 1);
                    mUnk_514 = e[4];
                }
                func_ov040_021439ec(&data_ov040_02146c08);
                data_ov000_020ca288 = 1;
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

void UnkStruct_02146734::func_ov040_021439a0() {}

void UnkStruct_02146734::func_ov040_021439a4() {
    if (mUnk_4f4 == 0) {
        func_ov040_021439ec(&data_ov040_02146c00);
    }
    (this->*(*mUnk_4f4))();
}

BOOL UnkStruct_02146734::func_ov040_021439ec(Unk02146734Fn *a) {
    if (mUnk_4f4 != 0) {
        mUnk_53a = -1;
        (this->*(*mUnk_4f4))();
    }
    mUnk_4f4 = a;
    mUnk_53a = 0;
    (this->*(*mUnk_4f4))();
    return 1;
}

BOOL UnkStruct_02146734::func_ov040_02143a70() {
    void *a = func_02009cb4(0x57e);
    void *b = func_02009cb4(0x57d);
    if (mUnk_3f4.func_02019530((NNSG3dResFileHeader *) a, b, 0, 0, 0) == 0) {
        return 0;
    }
    void *c = func_02009cb4(0x57f);
    return ((UnkStruct_02018c3c *) &mUnk_4bc)->func_02018e74((Unk02018e74B *) &mUnk_3f4.mUnk_04, c, 0, 0) != 0;
}

BOOL func_ov040_02143b04(void) {
    func_02009c64(0x57e, 0);
    func_02009c64(0x57f, 0);
    func_02009c64(0x57d, 0);
    func_ov040_02144dac();
    return 1;
}

UnkStruct_02146734 *func_ov040_02143b4c(void) {
    return new UnkStruct_02146734();
}

UnkStruct_02146884::~UnkStruct_02146884() {}

// non-matching: `str r3, [sp, #16]` at +0x48 before the three ldrh/strh pairs, not after them, with the pairs using r3
// where ip, r5 and r5 are used; 7 words differ
BOOL UnkStruct_02146884::func_ov040_02143cb4() {
    if (mUnk_569 != 0) {
        UnkStruct_02039208 a;
        a.mUnk_04 = mUnk_5c.mUnk_04;
        a.mUnk_08 = mUnk_5c.mUnk_08;
        a.mUnk_0c = mUnk_5c.mUnk_0c;
        UnkStruct_020391f8 b;
        b.mUnk_04 = *(u16 *) &mUnk_9c.mUnk_04;
        b.mUnk_06 = *(u16 *) &mUnk_9c.mUnk_06;
        b.mUnk_08 = *(u16 *) &mUnk_9c.mUnk_08;
        func_ov000_020a04c0(&a, &b, 1);
        func_02044814(&data_0208b6e8, a.mUnk_04, a.mUnk_08, a.mUnk_0c);
        func_020448e0(&data_0208b6e8, b.mUnk_04, b.mUnk_06, b.mUnk_08);
        mUnk_3f4.mUnk_60 = data_0208b6e8;
        mUnk_3f4.func_v3((Vec3 *) &mUnk_f0);
    }
    if (data_02088bdc.mUnk_20 == 1 || data_02088bdc.mUnk_20 == 4) {
        func_02044814(&data_0208b6e8, mUnk_52c.mUnk_04, mUnk_52c.mUnk_08, mUnk_52c.mUnk_0c);
        func_020448e0(&data_0208b6e8, mUnk_53c.mUnk_04, mUnk_53c.mUnk_06, mUnk_53c.mUnk_08);
        mUnk_49c.mUnk_60 = data_0208b6e8;
        mUnk_49c.func_v3((Vec3 *) &mUnk_f0);
    }
    return 1;
}

BOOL UnkStruct_02146884::func_ov040_02143e34() {
    if (func_v13(160, data_0208b720) == 0) {
        return 0;
    }
    mUnk_36c.mUnk_04 = 32;
    mUnk_36c.mUnk_08 = 32;
    mUnk_384.mUnk_04 = -128;
    mUnk_384.mUnk_08 = 0;
    mUnk_378.mUnk_04 = 192;
    mUnk_378.mUnk_08 = 64;
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_9c.mUnk_06 = 0;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_5c.mUnk_0c = 0xc0000;
    mUnk_52c.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_52c.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_52c.mUnk_0c = mUnk_5c.mUnk_0c;
    mUnk_52c.mUnk_04 = mUnk_52c.mUnk_04 + 0x20000;
    mUnk_52c.mUnk_0c = 0;
    mUnk_568 = 0;
    mUnk_3e6 = 1;
    mUnk_3b4 = 1;
    ((UnkStruct_020abcfc *) &mUnk_1d0)->func_ov000_020ab010((s32) this, data_ov040_021464a4, 0, 0, 0);
    if (data_02088bdc.mUnk_20 == 1 || data_02088bdc.mUnk_20 == 4) {
        if (func_020129b0() == 0) {
            if ((*(u32 *) ((u8 *) this + 8) & 1) != 0) {
                func_ov040_02144bc8(data_ov040_02146860, 0);
            } else {
                func_ov040_02144bc8(data_ov040_02146858, 0);
            }
            mUnk_569 = 1;
        } else {
            func_ov040_02144bc8(data_ov040_02146848, 0);
            mUnk_569 = 0;
        }
    } else {
        if ((*(u32 *) ((u8 *) this + 8) & 1) != 0) {
            func_ov040_02144bc8(data_ov040_02146868, 0);
        } else {
            func_ov040_02144bc8(data_ov040_02146850, 0);
        }
        mUnk_569 = 1;
    }
    return 1;
}

BOOL UnkStruct_02146884::func_ov040_02144008() {
    func_ov040_02144024(0);
    return 1;
}

void UnkStruct_02146884::func_ov040_02144024(s32 a) {
    (this->*mUnk_558)(a);
}

BOOL UnkStruct_02146884::func_ov040_02144060() {
    s32 s = mUnk_560;
    if (s == 0) {
        mUnk_562 = 0;
        mUnk_560 = mUnk_560 + 1;
    } else if (s != -1) {
        switch (mUnk_562) {
            case 0:
                if (mUnk_568 != 0) {
                    mUnk_564 = 125;
                    mUnk_562 = 1;
                }
                break;
            case 1:
                if (data_02088bdc.mUnk_20 == 1 || data_02088bdc.mUnk_20 == 4) {
                    if (func_02020608(0)->mUnk_7ac == 4) {
                        if (mUnk_564 == 0) {
                            if (*(u16 *) &mUnk_53c.mUnk_06 != 0x8000) {
                                mUnk_53c.mUnk_06 = mUnk_53c.mUnk_06 + 0x800;
                            }
                        } else {
                            mUnk_564 = mUnk_564 - 1;
                            if (mUnk_564 == 0) {
                                func_02022b64(225, &mUnk_52c);
                                func_02012398(0x16e, (Unk02012038 *) &mUnk_52c);
                            }
                        }
                    }
                }
                break;
        }
    }
    return 1;
}
