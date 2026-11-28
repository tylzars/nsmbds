#include "ov010/code_020df9f8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

// non-matching: ldrb of [r4, #701] goes to r2, not r0, and ldr of [r4, #588] to r0, not r2, with lsl r1, r1, r2 and
// ands r0, r1, r0, not lsl r1, r1, r0 and ands r1, r2, r1; eor r0, r2, #1, not eor r0, r0, #1; 5 words differ (first
// +0x118)
BOOL UnkStruct_021261d4::func_ov010_020df9f8() {
    if (mUnk_473 == 0) {
        mUnk_471 = 1;
        mUnk_3f4.func_0200b510(data_ov011_0212f018, 1, 1, 0x1000, 3);
        mUnk_2c6 = mUnk_2c6 & 0xfffe;
        mUnk_468 = 0x1ff;
        mUnk_bc = -0x300;
        mUnk_e4 = -0x4000;
        mUnk_3dd = 0;
        func_ov010_020de1c8();
        mUnk_473 = mUnk_473 + 1;
    } else if (mUnk_473 == -1) {
        mUnk_2c6 = mUnk_2c6 | 1;
    } else {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020990d4();
        mUnk_1d0.func_ov000_020aa990(mUnk_24c);
        func_ov000_02099040();
        if ((mUnk_24c & 0x1f40) != 0) {
            func_ov000_020998e4(0x300, 0x800, 0x800);
        }
        if ((mUnk_24c & 0xe000) != 0) {
            mUnk_d4 = 0;
        }
        if (((0x15 << mUnk_2bd) & mUnk_24c) != 0) {
            mUnk_2bd = mUnk_2bd ^ 1;
            mUnk_d0 = -mUnk_d0;
            mUnk_e0 = -mUnk_e0;
        }
        if (func_ov010_020dfb94() != 0) {
            func_ov010_020e0558(data_ov010_02126174);
            return 1;
        }
        func_ov010_020de11c();
    }
    return 1;
}

BOOL UnkStruct_021261d4::func_ov010_020dfb94() {
    if (mUnk_0c == 0x5e) {
        if ((mUnk_08 & 0x10) != 0) {
            return 0;
        }
    }
    if (mUnk_466 != 0) {
        mUnk_466 = mUnk_466 - 1;
        return 0;
    }
    mUnk_468 = mUnk_468 - 1;
    if (mUnk_468 < 0x60) {
        mUnk_2c6 = mUnk_2c6 | 1;
        if (mUnk_470 != 0) {
            mUnk_a0 = data_ov010_02121738[(mUnk_468 & 2) >> 1] + 0x8000;
        } else {
            mUnk_a0 = data_ov010_02121738[(mUnk_468 & 2) >> 1];
        }
        if (mUnk_468 == 0) {
            return 1;
        }
    }
    return 0;
}

BOOL UnkStruct_021261d4::func_ov010_020dfc58() {
    if (mUnk_473 == 0) {
        mUnk_471 = 0;
        mUnk_3f4.func_0200b510(data_ov011_0212f018, 0, 1, 0x1000, 0);
        mUnk_bc = -0x300;
        mUnk_d0 = data_ov010_0212173c[mUnk_2bd];
        mUnk_e0 = 0;
        mUnk_e4 = -0x4000;
        mUnk_e8 = 0;
        mUnk_473 = mUnk_473 + 1;
    } else if (mUnk_473 != -1) {
        if ((s32) data_02088b94[2] > 0) {
            func_ov010_020e0558(data_ov010_021260dc);
            return 1;
        }
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020990d4();
        mUnk_1d0.func_ov000_020aa990(mUnk_24c);
        func_ov000_02099040();
        if ((mUnk_24c & 0x1f40) != 0) {
            mUnk_46d = 1;
            mUnk_d4 = 0;
        } else if ((mUnk_08 & 1) != 0) {
            if (mUnk_46d != 0) {
                mUnk_5c.mUnk_04 = mUnk_6c.mUnk_04;
                mUnk_5c.mUnk_08 = mUnk_6c.mUnk_08;
                mUnk_5c.mUnk_0c = mUnk_6c.mUnk_0c;
                mUnk_1d0.func_ov000_020a917c();
                func_ov010_020e0558(data_ov010_02126194);
                return 1;
            }
            mUnk_46d = 0;
        }
        if ((mUnk_24c & (0x15 << mUnk_2bd)) != 0) {
            func_ov010_020e0558(data_ov010_0212618c);
            return 1;
        }
        if ((mUnk_08 & 1) != 0 && (mUnk_24c & 0x1f40) != 0 &&
            ((UnkStruct_0201c1e4 *) &mUnk_288)->func_0201c204(0x1000, mUnk_2bd) != 0) {
            func_ov010_020e0558(data_ov010_02126184);
            return 1;
        }
        mUnk_3f4.func_0200b44c();
    }
    return 1;
}

BOOL UnkStruct_021261d4::func_ov010_020dfe60() {
    if (mUnk_473 == 0) {
        mUnk_3f4.func_0200b510(data_ov011_0212f018, 5, 2, 0x1000, 0);
        mUnk_2bd = mUnk_2bd ^ 1;
        mUnk_d0 = -mUnk_d0;
        mUnk_138 = 0x5000;
        mUnk_13c = 0x6000;
        mUnk_473 = mUnk_473 + 1;
    } else if (mUnk_473 == -1) {
        mUnk_138 = 0x8000;
        mUnk_13c = 0x8000;
    } else {
        func_ov000_0209c85c();
        func_ov000_020a08c4();
        func_ov000_020a08a4();
        func_ov000_020990d4();
        mUnk_1d0.func_ov000_020aa990(mUnk_24c);
        func_ov000_02099040();
        if ((mUnk_24c & 0x1f40) != 0) {
            mUnk_d4 = 0x3900;
        }
        if ((mUnk_24c & 0xe000) != 0) {
            mUnk_d4 = 0;
        }
        if ((mUnk_24c & (0x15 << mUnk_2bd)) != 0) {
            mUnk_473 = 0;
            return 1;
        }
        if (mUnk_3f4.func_0200b44c() != 0) {
            func_ov010_020e0558(mUnk_414);
            return 1;
        }
    }
    return 1;
}

BOOL UnkStruct_021261d4::func_ov010_020dffb0() {
    if (mUnk_473 == 0) {
        mUnk_471 = 2;
        mUnk_3f4.func_0200b510(data_ov011_0212f018, 4, 1, 0x1000, 0);
        mUnk_bc = -0x240;
        mUnk_d0 = data_ov010_02121748[mUnk_2bd];
        mUnk_e4 = -0x4000;
        mUnk_138 = 0x5000;
        mUnk_13c = 0x6000;
        mUnk_473 = mUnk_473 + 1;
    } else if (mUnk_473 == -1) {
        mUnk_138 = 0x8000;
        mUnk_13c = 0x8000;
    } else {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020990d4();
        mUnk_1d0.func_ov000_020aa990(mUnk_24c);
        func_ov000_02099040();
        if ((mUnk_24c & 0x1f40) != 0) {
            mUnk_d4 = 0x3900;
        }
        if ((mUnk_24c & 0xe000) != 0) {
            mUnk_d4 = 0;
        }
        if ((mUnk_24c & (0x15 << mUnk_2bd)) != 0) {
            func_ov010_020e0558(data_ov010_021261a4);
            return 1;
        }
        mUnk_3f4.func_0200b44c();
    }
    return 1;
}

BOOL UnkStruct_021261d4::func_ov010_020e00f8() {
    if (mUnk_473 == 0) {
        mUnk_471 = 3;
        mUnk_468 = 0;
        mUnk_46f = mUnk_2bd;
        if ((mUnk_08 & 0x100) != 0) {
            mUnk_3f4.func_0200b510(data_ov011_0212f018, 5, 2, 0x1000, 2);
            mUnk_46f = mUnk_46f ^ 1;
            mUnk_46a = 0;
            mUnk_d0 = 0;
            mUnk_c4 = 0x40;
            mUnk_e0 = data_ov010_02121734[mUnk_2bd];
        } else {
            mUnk_3f4.func_0200b510(data_ov011_0212f018, 4, 1, 0x1000, 0);
            mUnk_46a = 0x18;
            mUnk_c4 = 0;
            mUnk_d0 = data_ov010_02121734[mUnk_2bd];
            mUnk_e0 = 0;
        }
        mUnk_473 = mUnk_473 + 1;
    } else if (mUnk_473 != -1) {
        func_ov000_020a0a70();
        func_ov000_020a08c4();
        if (mUnk_46a != 0) {
            mUnk_46a = mUnk_46a - 1;
            if (mUnk_46a == 0) {
                mUnk_c4 = 0x40;
                mUnk_e0 = data_ov010_02121734[mUnk_2bd ^ 1];
            }
        } else {
            s32 v1 = mUnk_d0;
            if (v1 < 0) {
                v1 = -v1;
            }
            if (v1 == 0x1000) {
                mUnk_46a = 0x30;
                mUnk_c4 = 0;
                mUnk_e0 = 0;
            }
        }
        mUnk_2bd = (mUnk_d0 & 0x80000000) >> 31;
        mUnk_468 = mUnk_468 + 1;
        if ((mUnk_468 & 0x20) != 0) {
            mUnk_d4 = 0x200;
        } else {
            mUnk_d4 = -0x200;
        }
        if (mUnk_3f4.func_0200b44c() != 0) {
            mUnk_3f4.func_0200b510(data_ov011_0212f018, 4, 1, 0x1000, 0);
            mUnk_46f = mUnk_2bd;
        } else if (mUnk_3f4.mUnk_04 == 4) {
            s32 v2 = mUnk_e0;
            if ((v2 > 0 && mUnk_d0 == -0x200) || (v2 < 0 && mUnk_d0 == 0x200)) {
                mUnk_3f4.func_0200b510(data_ov011_0212f018, 5, 2, 0x1000, 0);
                mUnk_46f = mUnk_2bd ^ 1;
            }
        }
    }
    return 1;
}

BOOL UnkStruct_021261d4::func_ov010_020e036c() {
    if (mUnk_473 == 0) {
        mUnk_471 = 4;
        mUnk_3f4.func_0200b510(data_ov011_0212f018, 4, 1, 0x1000, 0);
        if ((mUnk_08 & 0x100) != 0) {
            mUnk_46a = 0;
            mUnk_d4 = 0;
            mUnk_bc = -0x40;
            mUnk_c0 = data_ov010_02121734[mUnk_46c];
        } else {
            mUnk_46a = 0x18;
            mUnk_bc = 0;
            mUnk_d4 = data_ov010_02121734[mUnk_46c];
            mUnk_c0 = 0;
        }
        mUnk_473 = mUnk_473 + 1;
    } else if (mUnk_473 != -1) {
        func_ov000_020a0a70();
        func_ov000_020a085c();
        if (mUnk_46a != 0) {
            mUnk_46a = mUnk_46a - 1;
            if (mUnk_46a == 0) {
                mUnk_bc = -0x40;
                mUnk_c0 = data_ov010_02121734[mUnk_46c ^ 1];
            }
        } else {
            s32 v1 = mUnk_d4;
            if (v1 < 0) {
                v1 = -v1;
            }
            if (v1 == 0x1000) {
                mUnk_46a = 0x30;
                mUnk_bc = 0;
                mUnk_c0 = 0;
            }
        }
        mUnk_46c = (mUnk_d4 & 0x80000000) >> 31;
        mUnk_3f4.func_0200b44c();
    }
    return 1;
}

void UnkStruct_021261d4::func_ov010_020e04d0() {
    if (mUnk_470 != 0) {
        u16 v1 = mUnk_a0;
        if (mUnk_2bd != 0) {
            v1 = v1 - 0x800;
            if (v1 < 0x8000) {
                v1 = 0x8000;
            }
        } else {
            v1 = v1 + 0x800;
            if (v1 > 0x8000) {
                v1 = 0x8000;
            }
        }
        mUnk_a0 = v1;
    }
    (this->*mUnk_40c)();
}

BOOL UnkStruct_021261d4::func_ov010_020e0558(Unk021261d4Fn a) {
    if (mUnk_40c != a) {
        if (mUnk_40c != 0) {
            mUnk_473 = -1;
            (this->*mUnk_40c)();
        }
        mUnk_414 = mUnk_40c;
        mUnk_40c = a;
        mUnk_473 = 0;
        (this->*mUnk_40c)();
    }
    return 1;
}

UnkStruct_021261d4 *func_ov010_020e0638(void) {
    return new UnkStruct_021261d4();
}

UnkStruct_021261d4 *func_ov010_020e0668(void) {
    return new UnkStruct_021261d4();
}

UnkStruct_02126428::~UnkStruct_02126428() {}

BOOL UnkStruct_02126428::func_ov010_020e0758() {
    return 1;
}

void UnkStruct_02126428::func_ov010_020e0760() {}

// non-matching: str r3, [sp, #52] before ldrh r3, [r6, #164], not ldrh r4 before the strh to [sp, #60] and str r3 after
// it; orr r5, r5, r0 before mov r4, #0, not after; mov r0, #0 and strh r0, [sp, #24], not strh r4, [sp, #24]; size
// 0x28c vs 0x288
BOOL UnkStruct_02126428::func_ov010_020e0764() {
    UnkStruct_02039208 v1;
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
    u16 v9 = *(u16 *) &mUnk_a0;
    u16 v10 = *(u16 *) &mUnk_a2;
    UnkStruct_020391f8 v2;
    v2.mUnk_04 = v9;
    v2.mUnk_06 = v10;
    u16 v11 = mUnk_a4;
    v2.mUnk_08 = v11;
    func_ov000_020a04c0(&v1, (s32) &v2, 1);
    s32 v3 = 0;
    if (mUnk_2bd != 0) {
        v3 = 1;
    }
    u8 v4;
    if (func_ov010_020e0764_inline(&mUnk_3f4, data_ov010_02126344) != 0 && mUnk_3e4 == 0) {
        v4 = 0x20;
    } else {
        v4 = func_ov000_02098798(0);
    }
    s32 v6 = 0;
    UnkStruct_020391e8 v5(0x1000, 0x1000);
    v3 = v3 | v4;
    if (mUnk_452 != 0) {
        v5.mUnk_04 = 0x880;
        v5.mUnk_08 = 0x880;
    }
    Unk0200c600 v7;
    v7.mUnk_02 = -8;
    v7.mUnk_00 = v6;
    if (mUnk_434 == 1) {
        v6 = 14;
    }
    if (mUnk_459 != 0) {
        return 1;
    }
    func_0200d578(data_ov011_0212f2bc[mUnk_444 + v6], v1.mUnk_04, v1.mUnk_08, v3, 0, 3, (s32 *) &v5, (u16) v2.mUnk_04,
                  &v7, 0);
    if (data_02085a98 == 1) {
        BOOL v8 = 0;
        if (v1.mUnk_04 < 0x10000) {
            v1.mUnk_04 = v1.mUnk_04 + 0x100000;
            v8 = 1;
        } else if (v1.mUnk_04 > 0xf0000) {
            v1.mUnk_04 = v1.mUnk_04 - 0x100000;
            v8 = 1;
        }
        if (v8 != 0) {
            func_0200d578(data_ov011_0212f2bc[mUnk_444 + v6], v1.mUnk_04, v1.mUnk_08, v3, 0, 3, (s32 *) &v5,
                          (u16) v2.mUnk_04, &v7, 2);
        }
    }
    return 1;
}

BOOL UnkStruct_02126428::func_ov010_020e09ec() {
    if (mUnk_43c != 0) {
        mUnk_43c = mUnk_43c - 1;
    }
    func_ov010_020e2448(0);
    BOOL v1 = data_02085a84 != 0;
    if (v1) {
        UnkStruct_02039208 v2 =
            ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(&mUnk_5c, &mUnk_8c.mUnk_04);
        if (func_ov000_020a76d4(v2.mUnk_04, v2.mUnk_08)) {
            func_ov000_0209cd3c();
            return 1;
        }
    }
    func_ov000_0209adb0(0);
    if (mUnk_3d2 != 0) {
        mUnk_3d2 = mUnk_3d2 - 1;
    }
    return 1;
}

BOOL UnkStruct_02126428::func_ov010_020e0ab4() {
    u32 v2 = mUnk_08;
    u16 v1 = mUnk_0c;
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov010_02121854, 0);
    mUnk_452 = 0;
    mUnk_428 = 0;
    if (v1 == 0x55) {
        if ((v2 & 1) != 0) {
            mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 - 0x8000;
        }
        if ((v2 & 0x10) != 0) {
            mUnk_5c.mUnk_04 = mUnk_5c.mUnk_04 + 0x8000;
        }
        mUnk_452 = 1;
        mUnk_3ec = 1;
        mUnk_3fc = 0;
        mUnk_400 = 0x4000;
        mUnk_404 = 0x5000;
        mUnk_408 = 0x4000;
        mUnk_134 = mUnk_3fc;
        mUnk_138 = mUnk_400;
        mUnk_13c = mUnk_404;
        mUnk_140 = mUnk_408;
        mUnk_8c.mUnk_04.x = 0;
        mUnk_8c.mUnk_04.y = 0x4000;
        mUnk_8c.mUnk_04.z = 0;
    } else {
        mUnk_8c.mUnk_04.x = 0;
        mUnk_8c.mUnk_04.y = 0x8000;
        mUnk_8c.mUnk_04.z = 0;
    }
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_a2 = data_ov000_020c4ec8[mUnk_2bd];
    mUnk_442 = 0;
    mUnk_444 = 0;
    mUnk_459 = 0;
    mUnk_446 = 0;
    mUnk_448 = 0;
    mUnk_454 = 0;
    mUnk_434 = 0;
    mUnk_3e8 = 1;
    mUnk_428 = 1;
    if (v1 == 0x54) {
        ((UnkStruct_020abcfc *) &mUnk_1d0)
            ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) &data_ov010_021217ec,
                                  (Unk020abcfcB *) &data_ov010_021217c8, (Unk020abcfcB *) &data_ov010_021217d4, 0);
        mUnk_44e = 0;
        mUnk_450 = 0;
        func_ov010_020e24a8(data_ov010_021262e4, 0);
        mUnk_434 = 1;
    } else {
        if (mUnk_452 != 0) {
            ((UnkStruct_020abcfc *) &mUnk_1d0)
                ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) &data_ov010_021217e0, 0,
                                      (Unk020abcfcB *) &data_ov010_021217f8, 0);
        } else {
            ((UnkStruct_020abcfc *) &mUnk_1d0)
                ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) &data_ov010_021217ec, 0,
                                      (Unk020abcfcB *) &data_ov010_021217d4, 0);
        }
        if (mUnk_452 != 0) {
            func_ov010_020e24a8(data_ov010_02126304, 0);
        } else if ((v2 & 0xf) == 1) {
            if (func_020202a0() == 1) {
                mUnk_40c.mUnk_00 = 0xc0000000;
                mUnk_40c.mUnk_04 = 0;
                mUnk_40c.mUnk_08 = 0;
                ((UnkStruct_020abcfc *) &mUnk_1d0)
                    ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) &mUnk_40c, 0,
                                          (Unk020abcfcB *) &data_ov010_021217d4, 0);
            }
            func_ov010_020e24a8(data_ov010_0212637c, 0);
        } else if ((v2 & 0xf) == 2) {
            mUnk_456 = (v2 >> 4) & 0xf;
            mUnk_146 = mUnk_146 & ~0x10;
            func_ov010_020e24a8(data_ov010_021263a4, 0);
        } else {
            func_ov010_020e24a8(data_ov010_0212635c, 0);
        }
    }
    return 1;
}

BOOL UnkStruct_02126428::func_ov010_020e0d98(s32 a) {
    if (mUnk_45a == 0) {
        mUnk_45a = mUnk_45a + 1;
        u16 v2 = mUnk_456;
        mUnk_d0 = data_ov010_02121804[v2];
        mUnk_d4 = data_ov010_02121814[v2];
        mUnk_d8 = 0;
        mUnk_41c = mUnk_5c.mUnk_04 + data_ov010_02121824[mUnk_456];
        mUnk_420 = mUnk_5c.mUnk_08 + data_ov010_02121844[mUnk_456];
        if (mUnk_456 == 2) {
            mUnk_2bd = 1;
        } else if (mUnk_456 == 3) {
            mUnk_2bd = 0;
        } else {
            mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
        }
    } else if (mUnk_45a != -1) {
        func_ov000_0209c85c();
        u8 v1 = 0;
        if (mUnk_456 == 0) {
            if (mUnk_5c.mUnk_08 >= mUnk_420) {
                mUnk_5c.mUnk_08 = mUnk_420;
                v1++;
            }
        } else if (mUnk_456 == 1) {
            if (mUnk_5c.mUnk_08 <= mUnk_420) {
                mUnk_5c.mUnk_08 = mUnk_420;
                v1++;
            }
        } else if (mUnk_456 == 2) {
            if (mUnk_5c.mUnk_04 <= mUnk_41c) {
                mUnk_5c.mUnk_04 = mUnk_41c;
                v1++;
            }
        } else {
            if (mUnk_5c.mUnk_04 >= mUnk_41c) {
                mUnk_5c.mUnk_04 = mUnk_41c;
                v1++;
            }
        }
        func_ov010_020e1694();
        if (v1 != 0) {
            if (mUnk_456 == 1) {
                func_ov010_020e24a8(data_ov010_0212632c, 0);
            } else {
                func_ov010_020e24a8(data_ov010_02126384, 0);
            }
            mUnk_146 = mUnk_146 | 0x10;
        }
    }
    return 1;
}
