#include "ov010/code_020f51f0.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

BOOL UnkStruct_021270c8::func_ov010_020f51f0(s32 a) {
    s32 v1;
    if (mUnk_67c == 0) {
        mUnk_670 = 1;
        mUnk_69c = 1;
        mUnk_67c = mUnk_67c + 1;
    } else if (mUnk_67c == -1) {
        mUnk_5e0.func_ov000_020ab350();
    } else {
        switch (mUnk_690) {
            case 0:
                v1 = mUnk_5c.mUnk_04 - mUnk_65c.mUnk_04;
                break;
            case 1:
                v1 = mUnk_65c.mUnk_04 - mUnk_5c.mUnk_04;
                break;
            case 2:
                v1 = mUnk_65c.mUnk_08 - mUnk_5c.mUnk_08;
                break;
            case 3:
                v1 = mUnk_5c.mUnk_08 - mUnk_65c.mUnk_08;
                break;
        }
        if (v1 >= (mUnk_670 << 15)) {
            if ((u8) (mUnk_5e0.mUnk_6a & 1) == 0) {
                u8 v2 = mUnk_680 - mUnk_670;
                switch (mUnk_690) {
                    case 0:
                        func_ov000_020a4970(mUnk_64c.mUnk_04 + (mUnk_670 << 16), mUnk_64c.mUnk_08, v2, mUnk_68c,
                                            mUnk_688);
                        break;
                    case 1:
                        func_ov000_020a4970(mUnk_64c.mUnk_04 - (mUnk_670 << 16), mUnk_64c.mUnk_08, v2, mUnk_68c,
                                            mUnk_688);
                        break;
                    case 2:
                        func_ov000_020a4970(mUnk_64c.mUnk_04, mUnk_64c.mUnk_08 - (mUnk_670 << 16), v2, mUnk_68c,
                                            mUnk_688);
                        break;
                    case 3:
                        func_ov000_020a4970(mUnk_64c.mUnk_04, mUnk_64c.mUnk_08 + (mUnk_670 << 16), v2, mUnk_68c,
                                            mUnk_688);
                        break;
                }
                func_ov000_02099884(1);
            } else {
                mUnk_670 = mUnk_670 + 1;
                if (mUnk_684 <= mUnk_670) {
                    func_ov000_020a4970(mUnk_64c.mUnk_04, mUnk_64c.mUnk_08 - (mUnk_684 << 16),
                                        (u8) (mUnk_680 - mUnk_684), mUnk_68c, mUnk_688);
                    func_ov000_02099884(1);
                }
            }
        } else {
            if ((u8) (mUnk_5e0.mUnk_6a & 1) == 0) {
                switch (mUnk_690) {
                    case 0:
                        mUnk_5c.mUnk_04 += 0x1000;
                        break;
                    case 1:
                        mUnk_5c.mUnk_04 -= 0x1000;
                        break;
                    case 2:
                        mUnk_5c.mUnk_08 -= 0x1000;
                        break;
                    case 3:
                        mUnk_5c.mUnk_08 += 0x1000;
                        break;
                }
                if (mUnk_690 < 2) {
                    mUnk_69c = mUnk_69c + 1;
                    mUnk_3f4.mUnk_1e4 = (mUnk_680 << 16) - (mUnk_69c << 12);
                } else {
                    mUnk_69c = mUnk_65c.mUnk_08 - mUnk_5c.mUnk_08;
                    mUnk_3f4.mUnk_1e4 = (mUnk_680 << 16) - mUnk_69c;
                }
            }
        }
        mUnk_5e0.func_ov000_020ab2cc();
    }
    return 1;
}

BOOL UnkStruct_021270c8::func_ov010_020f548c(s32 a) {
    if (mUnk_67c == 0) {
        func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov010_02122568, 0);
        mUnk_6a0 = 0xb4;
        func_02012398(0x89, (Unk02012038 *) &mUnk_5c);
        mUnk_67c = mUnk_67c + 1;
    } else if (mUnk_67c == -1) {
        func_ov000_020a4658(&mUnk_120);
    } else {
        mUnk_6a0 = mUnk_6a0 - 1;
        if (mUnk_6a0 == 0) {
            func_ov000_020a4970(mUnk_64c.mUnk_04, mUnk_64c.mUnk_08, (u8) mUnk_680, mUnk_68c, mUnk_688);
            mUnk_5c.mUnk_04 = mUnk_65c.mUnk_04;
            func_ov000_02099884(1);
        } else if ((mUnk_6a0 & 2) != 0) {
            mUnk_66c = 0x2000;
        } else {
            mUnk_66c = -0x2000;
        }
    }
    return 1;
}

BOOL UnkStruct_021270c8::func_ov010_020f5574(s32 a) {
    if (mUnk_67c == 0) {
        mUnk_d4 = 0x6000;
        mUnk_6a4.mUnk_08 = 0x400;
        if (mUnk_690 == 0) {
            mUnk_d0 = 0x7000;
            mUnk_6a4.mUnk_04 = -0x100;
        } else {
            mUnk_d0 = -0x7000;
            mUnk_6a4.mUnk_04 = 0x100;
        }
        if (mUnk_694 <= 1) {
            func_02020300(mUnk_694, 100);
        }
        UnkStruct_02039208 v1;
        v1.mUnk_04 = mUnk_64c.mUnk_04;
        v1.mUnk_08 = mUnk_64c.mUnk_08;
        v1.mUnk_0c = mUnk_64c.mUnk_0c;
        v1.mUnk_04 += 0x10000;
        s32 v2 = mUnk_680;
        if ((v2 & 1) == 0) {
            v2 = v2 << 16;
        } else {
            v2 = (v2 << 16) + 0x8000;
        }
        if (mUnk_68c != 1 && mUnk_68c != 26) {
            v1.mUnk_08 -= v2;
        }
        func_ov010_020e653c(21, &v1, 0, mUnk_690, mUnk_694, mUnk_698 | mUnk_688);
        mUnk_67c = mUnk_67c + 1;
    } else if (mUnk_67c != -1) {
        if (mUnk_68c == 1 || mUnk_68c == 26) {
            if (mUnk_690 == 0) {
                mUnk_9c.mUnk_08 += 0x800;
            } else {
                mUnk_9c.mUnk_08 -= 0x800;
            }
        } else {
            if (mUnk_690 == 0) {
                mUnk_9c.mUnk_08 -= 0x800;
            } else {
                mUnk_9c.mUnk_08 += 0x800;
            }
        }
        mUnk_d0 += mUnk_6a4.mUnk_04;
        mUnk_d4 -= mUnk_6a4.mUnk_08;
        func_ov000_0209c85c();
    }
    func_ov000_0209adb0(0);
    return 1;
}

BOOL UnkStruct_021270c8::func_ov010_020f5738(Unk021270c8Fn a, s32 b) {
    if (mUnk_674 != a) {
        if (mUnk_674 != 0) {
            mUnk_67c = -1;
            (this->*mUnk_674)(b);
        }
        mUnk_674 = a;
        if (mUnk_674 != 0) {
            mUnk_67c = 0;
            (this->*mUnk_674)(b);
        }
    }
    return 1;
}

void func_ov010_020f5830(void) {}

void func_ov010_020f5834(void) {}

void func_ov010_020f5838(void) {}

BOOL UnkStruct_021270c8::func_v15() {
    return func_ov010_020f6640(mUnk_3f4.mUnk_00);
}

UnkStruct_021270c8 *func_ov010_020f584c(void) {
    return new UnkStruct_021270c8;
}

UnkStruct_021271f0::~UnkStruct_021271f0() {}

BOOL UnkStruct_021271f0::func_ov010_020f5958() {
    func_ov010_020f5bb4();
    func_ov000_0209adb0(0);
    mUnk_40c = 0;
    return 1;
}

BOOL UnkStruct_021271f0::func_v0() {
    u32 v1 = mUnk_08;
    mUnk_3f8 = v1 & 0xf;
    mUnk_404 = (v1 >> 4) & 0xf;
    mUnk_408 = (v1 >> 8) & 0xf;
    mUnk_3fc = (v1 >> 12) & 0xf;
    mUnk_400 = (v1 >> 16) & 0xf;
    mUnk_40c = 0;
    mUnk_410 = 0;
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov010_02122584, 0);
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    func_ov010_020f5bfc(&data_ov010_0212acdc);
    mUnk_3b4 = 1;
    return 1;
}

BOOL UnkStruct_021271f0::func_ov010_020f5a10() {
    s8 v1 = mUnk_411;
    if (v1 == 0) {
        mUnk_411 = v1 + 1;
    } else if (v1 != -1) {
        if (mUnk_40e != 0) {
            mUnk_40e = mUnk_40e - 1;
        }
        mUnk_410 = 0;
        if (func_ov010_020f5af8() == 0) {
            mUnk_410 = 1;
        }
        if (func_ov000_020a6d18(mUnk_5c.mUnk_04, mUnk_5c.mUnk_08) == 0) {
            if (mUnk_40e == 0 && mUnk_40c != 0 && mUnk_410 == 0) {
                func_ov000_0209e7d0(mUnk_5c.mUnk_04 - 0x8000, mUnk_5c.mUnk_08 + 0x8000, 0x20040033, 0, 2, 0, 0, 1);
                mUnk_40e = 16;
            }
        }
    }
    return 1;
}

BOOL UnkStruct_021271f0::func_ov010_020f5af8() {
    if ((mUnk_3fc | mUnk_404) == 0) {
        return 1;
    }
    UnkStruct_02039208 v1;
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    if (mUnk_3fc != 0) {
        if (mUnk_400 == 0) {
            v1.mUnk_04 = v1.mUnk_04 - (mUnk_3fc << 16);
        } else {
            v1.mUnk_04 = v1.mUnk_04 + (mUnk_3fc << 16);
        }
    }
    if (mUnk_404 != 0) {
        if (mUnk_408 == 0) {
            v1.mUnk_08 = v1.mUnk_08 + (mUnk_404 << 16);
        } else {
            v1.mUnk_08 = v1.mUnk_08 - (mUnk_404 << 16);
        }
    }
    if (func_ov000_020a6d18(v1.mUnk_04, v1.mUnk_08) == 0) {
        return 1;
    }
    return 0;
}

void UnkStruct_021271f0::func_ov010_020f5bb4() {
    if (mUnk_3f4 == 0) {
        func_ov010_020f5bfc(&data_ov010_0212acdc);
    }
    (this->**mUnk_3f4)();
}

BOOL UnkStruct_021271f0::func_ov010_020f5bfc(Unk021271f0Fn *a) {
    if (mUnk_3f4 != a) {
        if (mUnk_3f4 != 0) {
            mUnk_411 = -1;
            (this->**mUnk_3f4)();
        }
        mUnk_3f4 = a;
        mUnk_411 = 0;
        (this->**mUnk_3f4)();
    }
    return 1;
}

void func_ov010_020f5c88(UnkStruct_02098c78 *a, UnkStruct_02098c78 *b) {
    UnkStruct_020986e0 *v1 = b->mUnk_04;
    UnkStruct_021271f0 *v2 = (UnkStruct_021271f0 *) a->mUnk_04;
    if (v1->mUnk_11c != 1) {
        return;
    }
    s32 v3 = *OFFSET_PTR(s32, a, 0x64);
    if (v1->mUnk_d4 <= 0) {
        return;
    }
    if (v3 <= 0) {
        return;
    }
    if (((Unk02020608 *) v1)->mUnk_7ac == 3) {
        return;
    }
    if (v2->mUnk_410 != 0) {
        return;
    }
    v2->mUnk_40c = 1;
    UnkStruct_02039208 *v5 = &v1->mUnk_5c;
    UnkStruct_02039208 v4 = *v5;
    v4.mUnk_08 -= v3 << 1;
    v1->mUnk_5c.mUnk_04 = v4.mUnk_04;
    v1->mUnk_5c.mUnk_08 = v4.mUnk_08;
    v1->mUnk_5c.mUnk_0c = v4.mUnk_0c;
}

UnkStruct_021271f0 *func_ov010_020f5d1c(void) {
    return new UnkStruct_021271f0;
}

void func_ov010_020f5d4c(Unk020daf10A *a) {
    reg_G3_TEXIMAGE_PARAM = a->mUnk_00;
    reg_G3_TEXPLTT_BASE = a->mUnk_04;
}

void func_ov010_020f5d70(UnkStruct_02039208 *a, UnkStruct_02039208 *b) {
    s32 v1 = a->mUnk_0c;
    s32 v2 = a->mUnk_08;
    s32 v3 = a->mUnk_04;
    reg_G3_MTX_TRANS = v3;
    reg_G3_MTX_TRANS = v2;
    reg_G3_MTX_TRANS = v1;
    s32 v4 = b->mUnk_0c;
    s32 v5 = b->mUnk_08;
    s32 v6 = b->mUnk_04;
    reg_G3_MTX_SCALE = v6;
    reg_G3_MTX_SCALE = v5;
    reg_G3_MTX_SCALE = v4;
    func_ov010_020f5ee0();
    reg_G3_POLYGON_ATTR = 0x1f0080;
    func_ov010_020f5eb4();
}

void func_ov010_020f5ddc(UnkStruct_02039208 *a, UnkStruct_02039208 *b, u16 c) {
    s32 v1 = a->mUnk_0c;
    s32 v2 = a->mUnk_08;
    s32 v3 = a->mUnk_04;
    reg_G3_MTX_TRANS = v3;
    reg_G3_MTX_TRANS = v2;
    reg_G3_MTX_TRANS = v1;
    s32 v4 = b->mUnk_0c;
    s32 v5 = b->mUnk_08;
    s32 v6 = b->mUnk_04;
    reg_G3_MTX_SCALE = v6;
    reg_G3_MTX_SCALE = v5;
    reg_G3_MTX_SCALE = v4;
    func_ov010_020f5f08(c);
    func_ov010_020f5ee0();
    reg_G3_POLYGON_ATTR = 0x1f0080;
    func_ov010_020f5eb4();
}

void func_ov010_020f5e48(UnkStruct_02039208 *a, UnkStruct_02039208 *b, u16 c) {
    s32 v1 = a->mUnk_0c;
    s32 v2 = a->mUnk_08;
    s32 v3 = a->mUnk_04;
    reg_G3_MTX_TRANS = v3;
    reg_G3_MTX_TRANS = v2;
    reg_G3_MTX_TRANS = v1;
    s32 v4 = b->mUnk_0c;
    s32 v5 = b->mUnk_08;
    s32 v6 = b->mUnk_04;
    reg_G3_MTX_SCALE = v6;
    reg_G3_MTX_SCALE = v5;
    reg_G3_MTX_SCALE = v4;
    func_ov010_020f5f08(c);
    func_ov010_020f5ee0();
    reg_G3_POLYGON_ATTR = 0x1f00c0;
    func_ov010_020f5eb4();
}

void func_ov010_020f5eb4(void) {
    reg_G3_MTX_MODE = 3;
    reg_G3_MTX_IDENTITY = 0;
    reg_G3_MTX_MODE = 2;
}

void func_ov010_020f5ee0(void) {
    reg_G3_DIF_AMB = 0xffff;
    reg_G3_SPE_EMI = 0;
}

void func_ov010_020f5f08(s32 a) {
    s32 v1 = (a >> 4) * 2;
    func_02062a8c(data_02080304[v1], data_02080304[v1 + 1]);
}

Unk020daf10A *func_ov010_020f5f38(UnkStruct_020daf10 *a, Unk020daf10A *b, u32 c, u32 d, u32 e) {
    if (d < e) {
        do {
            func_ov010_020f5f90(a, b, c, d, d);
            d++;
            b++;
        } while (d < e);
    }
    return b;
}

void func_ov010_020f5f90(UnkStruct_020daf10 *a, Unk020daf10A *b, u32 c, u32 d, u32 e) {
    u32 v1 = func_ov010_020f5ff0(&a->mUnk_00, d);
    b->mUnk_00 = v1 | c;
    b->mUnk_04 = func_ov010_020f5fc4(&a->mUnk_00, e);
}

u32 func_ov010_020f5fc4(UnkStruct_02018b68 *a, u32 b) {
    u32 v1;
    a->func_02018b68(&v1, b);
    return v1 & 0x1fff;
}

u32 func_ov010_020f5ff0(UnkStruct_02018b68 *a, u32 b) {
    u32 v1;
    a->func_02018b98(&v1, b);
    return v1 & 0x3ff0ffff;
}

// non-matching: v4 is loaded into r8 before v3 into r3, so the first smull is `smull r6, ip, r8, r1`, not `smull r1,
// r6, r3, r8`; v1 is in r1 and v2 in r7, not r8 and r9; the table base is in r3, not r1; b in r7, not r6; 31 words
// differ (first +0x10)
void UnkStruct_020f601c::func_ov010_020f601c(UnkStruct_02039208 *a, UnkStruct_02039208 *b) {
    s32 v1 = data_02080304[(mUnk_34 >> 4) * 2 + 1];
    s32 v2 = data_02080304[(mUnk_34 >> 4) * 2];
    s32 v3 = a->mUnk_04;
    s32 v4 = a->mUnk_0c;
    s32 v5 = MUL_FIXED12_ROUNDED(v3, v1);
    s32 v6 = MUL_FIXED12_ROUNDED(v4, v2);
    s32 v7 = MUL_FIXED12_ROUNDED(v3, v2) - MUL_FIXED12_ROUNDED(v4, v1);
    s32 v10 = v7 + 0x100000;
    b->mUnk_0c = -v7;
    b->mUnk_04 = func_01ffc9c0((v5 + v6) << 8, v10);
    b->mUnk_08 = func_01ffc9c0(a->mUnk_08 << 8, v10);
}

static inline void func_ov010_020f5d4c_inline(Unk020daf10A *a) {
    reg_G3_TEXIMAGE_PARAM = a->mUnk_00;
    reg_G3_TEXPLTT_BASE = a->mUnk_04;
}

static inline void func_ov010_020f5eb4_inline() {
    reg_G3_MTX_MODE = 3;
    reg_G3_MTX_IDENTITY = 0;
    reg_G3_MTX_MODE = 2;
}

static inline void func_ov010_020f5ee0_inline() {
    reg_G3_DIF_AMB = 0xffff;
    reg_G3_SPE_EMI = 0;
}

// non-matching: the loads from a are +4 into ip, +12 into r3, +8 into r1, not +4 into r6, +8 into r2, +12 into r1; mov
// of 0x20000 is into r3, not r4; v4 is in r2 with the end pointer in r4, not v4 in r3 and the end in r2; push {r4, r5,
// lr} with sub sp, sp, #20, not {r4, r5, r6, lr} and #16; 51 words differ (first +0x0)
void UnkStruct_020f601c::func_ov010_020f60f0(UnkStruct_02039208 *a) {
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    UnkStruct_02039208 v6;
    v6.mUnk_04 = a->mUnk_04;
    v6.mUnk_08 = a->mUnk_08;
    v6.mUnk_0c = a->mUnk_0c;
    s32 v1 = v6.mUnk_04;
    s32 v2 = v6.mUnk_08;
    s32 v3 = v6.mUnk_0c;
    if (data_ov000_020cadb4[data_02085a7c] != 0x1000) {
        v1 += 0x1000;
        v2 -= 0x1000;
    }
    reg_G3_MTX_TRANS = v1;
    reg_G3_MTX_TRANS = v2;
    reg_G3_MTX_TRANS = v3;
    reg_G3_MTX_SCALE = 0x20000;
    reg_G3_MTX_SCALE = 0x20000;
    reg_G3_MTX_SCALE = 0x20000;
    func_ov010_020f5ee0_inline();
    reg_G3_POLYGON_ATTR = 0x1f00c0;
    func_ov010_020f5eb4_inline();
    func_ov010_020f5d4c_inline(&mUnk_2c);
    reg_G3_BEGIN_VTXS = 3;
    s16 *v4 = mUnk_08;
    s32 v5 = 0;
    do {
        reg_G3_TEXCOORD = (u16) (s16) v5;
        reg_G3_VTX_16 = (u16) v4[0] | ((u16) v4[1] << 16);
        reg_G3_VTX_16 = (u16) v4[2];
        reg_G3_TEXCOORD = (u16) (s16) v5 | 0x4000000;
        reg_G3_VTX_16 = (u16) v4[3] | ((u16) v4[4] << 16);
        reg_G3_VTX_16 = (u16) v4[5];
        v4 += 6;
        v5 += 0x600;
    } while (v4 < &mUnk_08[18]);
    reg_G3_END_VTXS = 0;
}

void UnkStruct_020f601c::func_ov010_020f6280(u16 a) {
    u32 v1;
    u32 v2;
    mUnk_34 = a;
    func_ov010_020f631c();
    mUnk_00.func_02018b98(&v1, 0);
    v1 &= ~0xf0000;
    mUnk_2c.mUnk_00 = v1;
    mUnk_00.func_02018b68(&v2, 0);
    mUnk_2c.mUnk_04 = v2;
}

BOOL func_ov010_020f62d4(UnkStruct_02018b68 *a) {
    return a->func_02018bc8((NNSG3dResFileHeader *) func_02009cb4(0x52d)) != 0;
}

void func_ov010_020f6304(void) {
    func_02009c64(0x52d, 0);
}

// non-matching: `lsl r6, r4, #8` and `lsl r5, r3, #8` before the loop with `add r6, r6, r5` in it, not `lsl r0, r5, #8`
// inside the loop with `add r5, r5, r4`; `asr r0, r0, #16` after each `lsl r0, r0, #11` is followed by `lsl r0, r0,
// #16` and `asr r2, r0, #16` (+0x64, +0x8c); v8 in r8 and the end pointer in r4, not sl and r9; size 0xdc vs 0xc4
void UnkStruct_020f601c::func_ov010_020f631c() {
    s32 v1 = (mUnk_34 >> 4) * 2;
    s32 v2 = data_02080304[v1 + 1];
    s32 v3 = data_02080304[v1];
    s32 v4 = v2 * -96;
    s32 v5 = v3 * -96;
    s32 v6 = v3 * 96;
    s32 v7 = v2 * 96;
    s16 *v8 = mUnk_08;
    do {
        s32 v9 = v5 + 0x100000;
        v8[2] = (-v5 << 11) >> 16;
        v8[5] = (-v5 << 11) >> 16;
        s32 v11 = func_01ffc9c0(v4 << 8, v9);
        v8[0] = (v11 << 11) >> 16;
        v8[3] = (v11 << 11) >> 16;
        s32 v12 = func_01ffc9c0(0x2000000, v9);
        v8[1] = v12 >> 5;
        v8[4] = -v12 >> 5;
        v8 += 6;
        v5 += v6;
        v4 += v7;
    } while (v8 < &mUnk_08[18]);
}

BOOL func_ov010_020f63e0(Unk0212a86c *a) {
    u32 *v2 = data_ov010_021225a0;
    NNSG3dResTex *v1 = NNS_G3dGetTex((NNSG3dResFileHeader *) func_02009cb4(0xc70406f9));
    s32 v3;
    u32 v4;
    u32 v5;
    for (v3 = 0; v3 < 6; v3++) {
        if (func_02019afc(v1, *v2, &v4) == 0) {
            return 0;
        }
        if (func_02019a88(v1, 0, &v5) == 0) {
            return 0;
        }
        func_ov010_020f64a0(a, v4, v5);
        v2++;
        a++;
    }
    return 1;
}

void func_ov010_020f6488(void) {
    func_02009c64(0xc70406f9, 0);
}

void func_ov010_020f64a0(Unk0212a86c *a, u32 b, u32 c) {
    a->mUnk_00 = b;
    a->mUnk_04 = c;
}

// non-matching: stmfd sp!, {lr} with sub sp, sp, #20, not push {r4, lr} with #16; the pool word stored at [sp] is in
// r3, not r4; the 4096 mask is in r2, not r3; the +4 load is into r3, not ip; the +476 address is in r3, not ip; 24
// words differ (first +0x0)
void func_ov010_020f64ac(void *a, UnkStruct_02039208 *b, u16 c) {
    UnkStruct_020f6528 *v2 = (UnkStruct_020f6528 *) a;
    UnkStruct_02039208 v1;
    v1.mUnk_04 = b->mUnk_04;
    v1.mUnk_08 = b->mUnk_08;
    v1.mUnk_04 &= -0x1000;
    v1.mUnk_0c = b->mUnk_0c;
    v1.mUnk_08 &= -0x1000;
    (v2->*v2->mUnk_1dc)(&v1, c);
}

// non-matching: `and r0, r3, #3` is in r0 and stored before the `ldr r0, [sp, #32]`, not `and r1, r3, #3` stored after
// it; `and r6, r3, #1` and `and r5, r3, #2` are at +0x20 and +0x24, not +0x38 and +0x44; d is in r3, not lr;
// 19 words differ (first +0x10)
void UnkStruct_020f6528::func_ov010_020f6528(s32 a, u32 b, u32 c, u32 d, u32 e, u32 f) {
    u32 v1 = c & 1;
    u32 v2 = c & 2;
    mUnk_1e4 = a;
    mUnk_1e8 = c & 3;
    if (b >= 3) {
        b = 0;
    }
    if (d >= 3) {
        d = 1;
    }
    if (e >= 3) {
        e = 1;
    }
    mUnk_1eb = f;
    if (v1 != 0) {
        if (d == 2) {
            d = 1;
        }
        if (e == 2) {
            e = 1;
        }
    }
    mUnk_1e9 = d;
    mUnk_1ea = e;
    func_ov010_020f7158(b, v2, v1, d, e);
    if (v2 != 0) {
        if (v1 != 0) {
            mUnk_1dc = data_ov010_02127304;
        } else {
            mUnk_1dc = data_ov010_02127314;
        }
    } else if (v1 != 0) {
        mUnk_1dc = data_ov010_0212730c;
    } else {
        mUnk_1dc = data_ov010_021272fc;
    }
}

static inline BOOL func_ov010_020f6640_inline() {
    return data_02085a84 != 0;
}

BOOL func_ov010_020f6640(Unk0212a86c *a) {
    u8 *v3 = data_ov010_021225f8;
    NNSG3dResTex *v1;
    Unk02121ec0 *v2;
    u32 v4 = func_ov010_020f6640_inline() ? 0x44 : 0x8e;
    do {
        if (*v3 < v4) {
            v2 = &data_ov010_02121ec0[*v3];
            v1 = NNS_G3dGetTex((NNSG3dResFileHeader *) func_02009cb4(v2->mUnk_00));
            if (func_02019afc(v1, v2->mUnk_04, &a->mUnk_00) == 0) {
                return 0;
            }
            if (func_02019a88(v1, 0, &a->mUnk_04) == 0) {
                return 0;
            }
            a->mUnk_04 = a->mUnk_04 + v2->mUnk_08;
        }
        v3++;
        a++;
    } while (v3 < data_ov010_02122630);
    return 1;
}
