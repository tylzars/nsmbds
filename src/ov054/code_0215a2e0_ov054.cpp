#include "ov054/code_0215a2e0_ov054.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_0216ded8::UnkStruct_0216ded8() : mUnk_5dc(0) {}

static inline void func_ov054_0215acd0_inline(UnkStruct_02039208 &a, s32 b, s32 c, s32 d) {
    a.mUnk_04 = b;
    a.mUnk_08 = c;
    a.mUnk_0c = d;
}

static inline BOOL func_ov054_0215a6f4_inline(s8 a) {
    return a == 3;
}

BOOL UnkStruct_0216ded8::func_v20() {
    func_ov054_0215b500(0);
    if (mUnk_5bc == 0) {
        func_ov054_0215a29c();
    }
    if (mUnk_5c9 <= 0) {
        if ((mUnk_6c0.mUnk_64 & 0x20000000) != 0) {
            u8 v8 = data_ov000_020ca850 & 0x24;
            s32 v7 = data_02085a7c;
            if (v8 != 0) {
                return 1;
            }
            u32 v1 = func_ov000_0209acd4(this, &mUnk_5c) ^ 1;
            Unk0216ded8Fn v2 = data_ov054_0216dea4;
            s32 v3;
            BOOL v4 = mUnk_5c0 == v2;
            if (v4) {
                v3 = 0x600;
            } else {
                v3 = 0x300;
            }
            func_020200d4((s8) v7, 10);
            func_ov010_020e653c(0x16, &mUnk_5c, 0, 0, mUnk_11e, v3 | v1);
            func_02012398(0x177, (Unk02012038 *) &mUnk_5c);
            if (mUnk_5f0 >= 4) {
                func_ov054_0215acd0(0xc0000);
            }
            mUnk_5f3 = 1;
            mUnk_6c0.func_ov000_020ab350();
            if (((mUnk_08 >> 28) & 0xf) != 0) {
                data_ov000_020ca874 = 0;
                if (mUnk_5f0 >= 4) {
                    func_ov000_02099884(0);
                } else {
                    u16 v5 = 0;
                    u32 v6 = (mUnk_08 >> 16) & 0xf;
                    if (v6 != 0) {
                        v5 = 1 << v6;
                    }
                    data_ov000_020ca8b0 = v5;
                    func_ov000_02099884(1);
                }
            } else {
                func_ov000_02099884(1);
            }
            return 1;
        } else {
            mUnk_6c0.func_ov000_020ab2cc();
        }
    } else {
        mUnk_5c9 = mUnk_5c9 - 1;
        if (mUnk_5f4 == 0) {
            mUnk_6c0.func_ov000_020ab2cc();
            if (mUnk_5c9 == 0) {
                mUnk_d0 = mUnk_5ec;
            }
        } else {
            mUnk_6c0.func_ov000_020ab350();
            if (mUnk_5c9 == 0) {
                func_ov054_0215a9ec();
            }
        }
    }
    func_ov000_0209adb0(0);
    return 1;
}

void func_ov054_0215a540(UnkStruct_0216ded8 *a, Unk02020608 *b) {
    if (a->mUnk_5c9 > 0) {
        return;
    }
    switch (b->mUnk_0c) {
        case 21: {
            if (func_ov011_0212bba4((UnkStruct_020986e0 *) b) == 2) {
                a->func_ov054_0215b024(0x80000);
            }
            a->func_ov054_0215a964();
            s32 v1 = a->mUnk_5ec;
            s32 v2 = a->mUnk_5c.mUnk_04;
            s32 v3 = b->mUnk_5c.mUnk_04;
            if (v1 < 0) {
                if (v3 + 0x4000 >= v2 + 0x8000) {
                    return;
                }
                if ((b->mUnk_78c & 0x400) == 0) {
                    return;
                }
                if (a->mUnk_5f4 == 0) {
                    a->mUnk_d0 = 0xa00;
                    a->mUnk_5c9 = 1;
                } else {
                    a->mUnk_5c9 = 0x20;
                }
            } else if (v1 > 0) {
                if (v3 - 0x4000 <= v2 - 0x8000) {
                    return;
                }
                if ((b->mUnk_78c & 0x800) == 0) {
                    return;
                }
                if (a->mUnk_5f4 != 0) {
                    a->mUnk_5c9 = 0x20;
                } else {
                    a->mUnk_d0 = -0xa00;
                    a->mUnk_5c9 = 1;
                }
            }
            break;
        }
        case 40:
        case 54:
        case 94:
        case 95:
        case 123:
            if (b->mUnk_11e >= 0) {
                a->func_ov054_0215b024(0x80000);
            }
            break;
    }
}

// non-matching: size, frame: sub sp, sp, #16 at entry and each add sp, sp, #16 vs #64; moveq r0, #0 before moveq r1, #2048 and movne
// r0, #2048 with rsbne r1, r0, #0 vs moveq r1, #2048 before moveq r0, #0 and beq over an unconditional mov r0, #2048;
// size 0x1e0 vs 0x1e4
void func_ov054_0215a6f4(UnkStruct_0216ded8 *a, Unk02020608 *b) {
    if (a->mUnk_5c9 > 0) {
        return;
    }
    switch (b->mUnk_0c) {
        case 21: {
            a->mUnk_5f2 = b->mUnk_11e;
            if ((b->mUnk_778 & 0x800000) != 0 && !func_ov054_0215a6f4_inline(b->mUnk_7ac)) {
                a->func_ov054_0215b024(0xc0000);
                return;
            }
            if ((b->mUnk_78c & 2) == 0) {
                return;
            }
            if (func_ov054_0215a6f4_inline(b->mUnk_7ac)) {
                func_ov010_02102108(b);
                return;
            }
            a->mUnk_5c9 = 0x18;
            a->mUnk_5f4 = 1;
            UnkStruct_020391e8 v1(0);
            s32 v2 = a->mUnk_5ec;
            if (v2 > 0) {
                v1.mUnk_04 = -0x800;
                v1.mUnk_08 = 0;
            } else if (v2 < 0) {
                v1.mUnk_04 = 0x800;
                v1.mUnk_08 = 0;
            } else if (func_ov000_0209acd4(a, &a->mUnk_5c) == 0) {
                v1.mUnk_04 = 0x800;
                v1.mUnk_08 = 0;
            } else {
                v1.mUnk_04 = -0x800;
                v1.mUnk_08 = 0;
            }
            b->mUnk_b4 = v1.mUnk_04;
            b->mUnk_b8 = v1.mUnk_04;
            break;
        }
        case 54:
        case 123:
            if (b->mUnk_11e >= 0) {
                a->func_ov054_0215b024(0xc0000);
            }
            break;
        case 31: {
            UnkStruct_02039208 *v3 = &b->mUnk_5c;
            func_ov054_0215acd0_inline(b->mUnk_5c, v3->mUnk_04, a->mUnk_5c.mUnk_08 + 0x8000, v3->mUnk_0c);
            break;
        }
    }
}

void func_ov054_0215a8d8(UnkStruct_0216ded8 *a, Unk02020608 *b) {
    if (a->mUnk_5c9 > 0) {
        return;
    }
    if (b->mUnk_0c != 21) {
        return;
    }
    a->mUnk_5f2 = b->mUnk_11e;
    if (!func_ov054_0215a6f4_inline(b->mUnk_7ac) && b->mUnk_cc.mUnk_08 >= 0) {
        a->func_ov054_0215b024(0x80000);
        return;
    }
    if ((b->mUnk_78c & 2) != 0) {
        a->mUnk_5f4 = 1;
        a->mUnk_5c9 = 1;
    }
}

u32 UnkStruct_0216ded8::func_ov054_0215a964() {
    u32 v1 = 0;
    if (((UnkStruct_020a8140 *) &mUnk_608)->func_ov000_020aa990(0) != 0) {
        v1 |= 1;
    }
    if (func_01fff93c((Unk01fff93c *) &mUnk_608, 0) != 0) {
        v1 |= 2;
    }
    u32 *v2;
    if (mUnk_5ec != 0) {
        v2 = (u32 *) &mUnk_5ec;
    } else {
        v2 = 0;
    }
    u32 v3 = func_01ffe778((Unk01ffe778 *) &mUnk_608, v2, 0);
    if ((v3 & 0x15) != 0) {
        v1 |= 4;
    }
    if ((v3 & 0x2a) != 0) {
        v1 |= 8;
    }
    return v1;
}

void UnkStruct_0216ded8::func_ov054_0215a9ec() {
    Unk020ab18cA v1;
    v1.mUnk_00 = -0x8000;
    v1.mUnk_04 = 0xf000;
    v1.mUnk_08 = 0x6000;
    v1.mUnk_0c = 0;
    v1.mUnk_10 = (void *) func_ov054_0215a6f4;
    v1.mUnk_14 = (Unk020abcfcFn) func_ov054_0215a8d8;
    v1.mUnk_18 = (Unk020abcfcFn) func_ov054_0215a540;
    mUnk_6c0.func_ov000_020ab7b8(this, &v1, 0, 0, (UnkStruct_020391e8 *) ((u8 *) this + 0xec));
    mUnk_6c0.mUnk_60 = 0x40000;
    mUnk_6c0.mUnk_6b = 0x10;
    mUnk_6c0.func_ov000_020ab3b4();
}

BOOL UnkStruct_0216ded8::func_ov054_0215aa7c() {
    mUnk_5dc.mUnk_04 = mUnk_5c.mUnk_04 >> 12;
    mUnk_5dc.mUnk_08 = -(mUnk_5c.mUnk_08 >> 12);
    if (func_ov000_020af790((Unk020af0cc *) data_ov000_020cad40, (u16) mUnk_5dc.mUnk_04, (u16) mUnk_5dc.mUnk_08) != 0) {
        return 0;
    }
    if (func_v13(0x60, data_0208b720) == 0) {
        return 0;
    }
    u32 v1 = mUnk_08;
    if (((v1 >> 12) & 0xf) == 2) {
        mUnk_5ec = 0;
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
    } else if (((v1 >> 8) & 1) != 0) {
        mUnk_5ec = 0xa00;
        mUnk_d0 = 0xa00;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
    } else {
        mUnk_5ec = -0xa00;
        mUnk_d0 = -0xa00;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
    }
    mUnk_5f0 = v1 & 7;
    mUnk_5e8 = 0;
    mUnk_5cc.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_5cc.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_5cc.mUnk_0c = mUnk_5c.mUnk_0c;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    func_ov054_0215a9ec();
    mUnk_608.func_ov000_020ab010((s32) this, &data_ov054_0216c160, &data_ov054_0216c13c, &data_ov054_0216c148, 0);
    mUnk_5f4 = 0;
    mUnk_5f5 = 0;
    mUnk_600 = 0;
    u32 v2 = (mUnk_08 >> 20) & 0xf;
    if (v2 == 1) {
        mUnk_604 = 0xc0;
    } else if (v2 == 2) {
        mUnk_604 = 0x199;
    }
    mUnk_36c.mUnk_04 = 0x100;
    mUnk_36c.mUnk_08 = 0x60;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x10;
    mUnk_378.mUnk_04 = 0;
    mUnk_378.mUnk_08 = 0;
    mUnk_5f3 = 0;
    if (((mUnk_08 >> 28) & 0xf) != 0) {
        mUnk_5bc = 0;
        func_ov054_0215a29c();
        if (mUnk_5f0 >= 4) {
            Unk0204d2ac *v3 = func_0204d66c(0xf2, 0);
            if (v3 != 0) {
                func_0204d08c((Unk0204ccec *) v3);
            }
        }
    } else {
        mUnk_5bc = 1;
    }
    func_ov054_0215b534(this, data_ov054_0216deac, 1);
    return 1;
}

BOOL UnkStruct_0216ded8::func_ov054_0215acd0(s32 a) {
    Unk0216ded8Fn v1 = data_ov054_0216deb4;
    BOOL v2 = mUnk_5c0 == v1;
    if (v2 == 0) {
        return 0;
    }
    UnkStruct_02039208 v3;
    UnkStruct_02039208 v4;
    if (mUnk_5f0 >= 4) {
        if (a == 0x80000) {
            func_ov054_0215acd0_inline(v3, mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 + 0x10000, mUnk_5c.mUnk_0c + 0x10000);
            func_ov054_0215acd0_inline(v4, mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 + 0x18000, 0x200000);
        } else if (a == 0xc0000) {
            func_ov054_0215acd0_inline(v3, mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 - 0x10000, mUnk_5c.mUnk_0c + 0x10000);
            func_ov054_0215acd0_inline(v4, mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 - 0x18000, 0x200000);
        }
        u32 v5 = (((mUnk_08 >> 24) & 0xf) << 16) & 0xf0000;
        data_ov000_020ca2a4.mUnk_00 = ((Unk0209bf10B *) this)->mUnk_33c;
        data_ov000_020ca2cc.mUnk_00 = 0;
        if (data_ov000_020ca2a4.mUnk_00b[0] != 0) {
            data_ov000_020ca2cc.mUnk_00 |= (u64) 1 << (data_ov000_020ca2a4.mUnk_00b[0] - 1);
        }
        if (data_ov000_020ca2a4.mUnk_00b[1] != 0) {
            data_ov000_020ca2cc.mUnk_00 |= (u64) 1 << (data_ov000_020ca2a4.mUnk_00b[1] - 1);
        }
        Unk0209bf10B *v6 = func_ov000_0209c178(data_ov054_0216c134[mUnk_5f0 - 4], v5 | 0x10000100, &v3);
        if (v6 == 0) {
            return 0;
        }
        func_02022244(v4);
        func_02012398(7, (Unk02012038 *) &v3);
        v6->mUnk_33c = data_ov000_020ca2a4.mUnk_00;
        ((UnkStruct_020986e0 *) v6)->mUnk_334 = data_ov000_020ca2cc.mUnk_00;
        mUnk_600 = v6->mUnk_04;
    } else {
        if (a == 0x80000) {
            func_ov054_0215acd0_inline(v3, mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 + 0x3000, mUnk_5c.mUnk_0c + 0x10000);
            func_ov054_0215acd0_inline(v4, mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 + 0x18000, 0x200000);
        } else if (a == 0xc0000) {
            func_ov054_0215acd0_inline(v3, mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, mUnk_5c.mUnk_0c + 0x10000);
            func_ov054_0215acd0_inline(v4, mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 - 0x18000, 0x200000);
        }
        if (mUnk_5bc == 0) {
            func_02022244(v4);
        }
        func_ov000_0209e49c(&v3, mUnk_5f0, mUnk_5f2, a, 0, 1);
    }
    return 1;
}

BOOL UnkStruct_0216ded8::func_ov054_0215b024(s32 a) {
    if (mUnk_5f0 == 3) {
        func_ov000_020af844((Unk020af0cc *) data_ov000_020cad40, (u16) mUnk_5dc.mUnk_04, (u16) mUnk_5dc.mUnk_08);
    }
    if (func_ov054_0215acd0(a) == 0) {
        return 0;
    }
    if (mUnk_5f0 < 4) {
        mUnk_3e4 = 1;
        if (((mUnk_08 >> 28) & 0xf) != 0) {
            data_ov000_020ca874 = 0;
            u16 v1 = 0;
            u32 v2 = (mUnk_08 >> 16) & 0xf;
            if (v2 != 0) {
                v1 = 1 << v2;
            }
            data_ov000_020ca8b0 = v1;
        }
    } else if (((mUnk_08 >> 28) & 0xf) != 0) {
        data_ov000_020ca874 = 0;
    }
    if (mUnk_5bc == 0) {
        func_ov054_0215b534(this, data_ov054_0216debc, a);
    } else if (a == 0x80000) {
        func_ov054_0215b534(this, data_ov054_0216de7c, a);
    } else {
        func_ov054_0215b534(this, data_ov054_0216de8c, a);
    }
    return 1;
}

BOOL UnkStruct_0216ded8::func_ov054_0215b174() {
    s32 v1;
    if (((mUnk_08 >> 28) & 0xf) != 0) {
        v1 = 0;
    } else {
        v1 = MUL_FIXED12_ROUNDED(data_02080304[(mUnk_5e8 >> 4) * 2], 0x10000);
    }
    mUnk_5cc.func_ov000_020a0aac_inline(*(Unk02039208A *) &mUnk_d0);
    mUnk_5c.mUnk_04 = mUnk_5cc.mUnk_04;
    mUnk_5c.mUnk_08 = mUnk_5cc.mUnk_08 + v1;
    mUnk_5c.mUnk_0c = mUnk_5cc.mUnk_0c;
    mUnk_5e8 = (mUnk_5e8 + 0x200) & 0xffff;
    if (((mUnk_08 >> 12) & 0xf) == 1) {
        s32 v2 = mUnk_5e8 - 0x200;
        if (mUnk_5e8 >= 0x8000) {
            if (v2 < 0x8000) {
                mUnk_d0 = -mUnk_d0;
                mUnk_5ec = mUnk_d0;
            }
        }
    }
    return 1;
}

BOOL UnkStruct_0216ded8::func_ov054_0215b270(s32 a) {
    if (mUnk_5c8 == 0) {
        mUnk_6c0.mUnk_6b = 0;
        mUnk_6c0.mUnk_6b = 0x10;
        mUnk_5f5 = 1;
        mUnk_5f8 = 0;
        mUnk_5fc = a;
        mUnk_5bc = 1;
        mUnk_5f4 = 1;
        mUnk_5c8 = mUnk_5c8 + 1;
    } else if (mUnk_5c8 != -1) {
        if (mUnk_5f5 != 0) {
            mUnk_5f8 = mUnk_5f8 + 1;
            mUnk_5f8 = mUnk_5f8 & 0x1f;
            if (mUnk_5f8 == 0) {
                mUnk_5f5 = 0;
            }
        }
        mUnk_5f4 = 2;
    }
    return 1;
}

BOOL UnkStruct_0216ded8::func_ov054_0215b308(s32 a) {
    if (mUnk_5c8 == 0) {
        mUnk_6c0.mUnk_6b = 0;
        mUnk_6c0.mUnk_6b = 0x10;
        mUnk_5f4 = 1;
        mUnk_5c8 = mUnk_5c8 + 1;
    } else if (mUnk_5c8 != -1) {
        mUnk_5f4 = 2;
    }
    return 1;
}

BOOL UnkStruct_0216ded8::func_ov054_0215b358(s32 a) {
    UnkStruct_02039208 *v1 = &mUnk_5cc;
    if (mUnk_5c8 == 0) {
        mUnk_d0 = 0;
        mUnk_d4 = 0x2000;
        mUnk_d8 = 0;
        v1->mUnk_04 = mUnk_5c.mUnk_04;
        v1->mUnk_08 = mUnk_5c.mUnk_08;
        v1->mUnk_0c = mUnk_5c.mUnk_0c;
        mUnk_5c8 = mUnk_5c8 + 1;
    } else if (mUnk_5c8 != -1) {
        mUnk_d4 = mUnk_d4 - 0x480;
        if (mUnk_d4 <= -0x2000) {
            mUnk_d4 = -0x2000;
        }
        mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 + mUnk_d4;
        if (mUnk_5c.mUnk_08 <= v1->mUnk_08) {
            mUnk_5c.mUnk_04 = v1->mUnk_04;
            mUnk_5c.mUnk_08 = v1->mUnk_08;
            mUnk_5c.mUnk_0c = v1->mUnk_0c;
            func_ov054_0215b534(this, data_ov054_0216de84, 1);
        }
    }
    return 1;
}

BOOL UnkStruct_0216ded8::func_ov054_0215b43c(s32 a) {
    if (mUnk_5c8 == 0) {
        mUnk_3f4.func_02019440(0, 0, 0x800, 0);
        mUnk_5c8 = mUnk_5c8 + 1;
    } else if (mUnk_5c8 != -1) {
        u32 v1 = (mUnk_08 >> 20) & 0xf;
        if (v1 != 0) {
            mUnk_604 = mUnk_604 - 1;
            if (mUnk_604 <= 0) {
                mUnk_d0 = -mUnk_d0;
                mUnk_5ec = mUnk_d0;
                mUnk_604 = data_ov054_0216c154[v1];
            }
        }
        func_ov054_0215b174();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

void UnkStruct_0216ded8::func_ov054_0215b500(s32 a) {
    (this->*mUnk_5c0)(a);
}

void func_ov054_0215b534(UnkStruct_0216ded8 *a, Unk0216ded8Fn b, s32 c) {
    if (a->mUnk_5c0 != 0) {
        a->mUnk_5c8 = -1;
        (a->*(a->mUnk_5c0))(c);
    }
    a->mUnk_5c0 = b;
    a->mUnk_5c8 = 0;
    (a->*(a->mUnk_5c0))(c);
}

BOOL UnkStruct_0216ded8::func_v15() {
    NNSG3dResFileHeader *v1 = (NNSG3dResFileHeader *) func_02009cb4(0x5b4);
    void *v2 = func_02009cb4(0x5b3);
    if (mUnk_3f4.func_02019530(v1, v2, 0, 0, 0) == 0) {
        return 0;
    }
    if (mUnk_49c.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x529), 0, 0) == 0) {
        return 0;
    }
    return mUnk_52c.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0xc50b0528), 0, 0) != 0;
}

BOOL func_ov054_0215b69c(void) {
    func_02009c64(0x5b4, 0);
    func_02009c64(0x5b3, 0);
    func_02009c64(0xc50b0528, 0);
    func_02009c64(0x529, 0);
    return 1;
}

UnkStruct_0216ded8 *func_ov054_0215b6f0(void) {
    return new UnkStruct_0216ded8();
}
