#include "ov042/code_0215042c.h"
#include "ov042/code_0214f074.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_020a6d3c.h"
#include "main/code_020119e8.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "ov010/code_02108bec.h"



void UnkStruct_021526e0::func_v37(UnkStruct_020986e0 *a) {
    Unk021526e0Fn f = data_ov042_02152618;
    BOOL e = mUnk_5bc == f;
    if (e != 0) {
        UnkStruct_020986e0::func_v37(a);
        return;
    }
    mUnk_3df = 1;
    mUnk_5c.y = mUnk_5c.y - 0x1000;
    mUnk_11e = a->mUnk_11e;
    mUnk_628 = 2;
    mUnk_626 = 1;
    mUnk_9c.mUnk_04 = -0x8000;
    if (a->mUnk_5c.x - mUnk_5c.x >= 0) {
        mUnk_2bd = 0;
    } else {
        mUnk_2bd = 1;
    }
    mUnk_bc = -0x300;
    mUnk_cc.x = 0;
    mUnk_cc.y = 0;
    mUnk_cc.z = 0;
    mUnk_dc.x = 0;
    mUnk_dc.y = -0x4800;
    mUnk_dc.z = 0;
    mUnk_120.mUnk_14.mUnk_12 = mUnk_120.mUnk_14.mUnk_12 | 0x140;
    mUnk_120.mUnk_14.mUnk_11 = 10;
    mUnk_120.mUnk_14.mUnk_18 = (Unk020a4820Fn) func_ov000_02099b6c;
    mUnk_5f0 = mUnk_5f0 | 0x2400000;
    mUnk_608 = mUnk_608 | 0x2400000;
    Unk021526e0Fn f1 = data_ov042_02152588;
    BOOL e1 = mUnk_5bc == f1;
    if (e1 != 0) {
        ((UnkStruct_020a6c28 *) &mUnk_1d0)
            ->func_ov000_020ab010((s32) this, &data_ov042_02151aec, (Unk020abcfcB *) &mUnk_5f0,
                                  (Unk020abcfcB *) &mUnk_608, 0);
    }
    mUnk_1d0.mUnk_8e = mUnk_11e;
    mUnk_340 = 9;
}

BOOL UnkStruct_021526e0::func_ov042_0215061c() {
    s32 s = mUnk_629;
    if (s == 0) {
        mUnk_ec.x = 0x1b00;
        mUnk_ec.y = 0x1b00;
        mUnk_ec.z = 0x1b00;
        mUnk_3f4.func_02019440(0, 0, 0x1800, 0);
        Unk02151a74 v1 = data_ov042_02151a74;
        mUnk_9c.mUnk_06 = v1.mUnk_00[mUnk_2bd];
        mUnk_9c.mUnk_04 = -0x8000;
        if (mUnk_62b == 0) {
            UnkStruct_020391e8 v2;
            UnkStruct_021284e8 *r = func_ov000_020a069c(&v2.mUnk_04, &v2.mUnk_08);
            if (mUnk_1d0.func_ov000_020aa990(0) == 0) {
                func_v37((UnkStruct_020986e0 *) r);
                return 1;
            }
        }
        mUnk_cc.x = data_ov042_02151a9c[(mUnk_08 & 0x100) >> 8][mUnk_2bd];
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mUnk_bc = 0x300;
        mUnk_62b = 1;
        mUnk_629 = mUnk_629 + 1;
    } else if (s == -1) {
        if (mUnk_622 == 0) {
            mUnk_5f0 = mUnk_5f0 | 0x2400000;
            mUnk_608 = mUnk_608 | 0x2400000;
            ((UnkStruct_020a6c28 *) &mUnk_1d0)
                ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) &mUnk_5fc, (Unk020abcfcB *) &mUnk_5f0,
                                      (Unk020abcfcB *) &mUnk_608, 0);
        }
    } else {
        u32 t = data_ov000_020ca2c0;
        if (((t & 10) != 0 && ((1 << mUnk_2be) & data_ov000_020ca2c4[0]) != 0) ||
            ((t & 20) != 0 && ((1 << mUnk_2be) & data_ov000_020ca2c4[1]) != 0)) {
            func_v53();
            return 1;
        }
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        u32 v = mUnk_1d0.func_ov000_020aa990(0);
        if (v != 0) {
            mUnk_cc.y = 0;
        }
        if (func_ov000_020a6e70(mUnk_5c.x, mUnk_5c.y + 0x6000, 0, -1) != 0) {
            func_ov042_02151548(data_ov042_02152650);
            return 1;
        }
        mUnk_622 = 0;
        if (func_ov000_02099040() != 0) {
            mUnk_bc = 0;
            mUnk_622 = 1;
            func_ov042_02151548(data_ov042_02152658);
            return 1;
        }
        if (v == 0) {
            mUnk_cc.y = 0;
            mUnk_bc = 0;
            mUnk_622 = 1;
            func_ov042_02151548(data_ov042_02152638);
            return 1;
        }
        UnkStruct_020391e8 v3;
        UnkStruct_021284e8 *r = func_ov000_020a069c(&v3.mUnk_04, &v3.mUnk_08);
        if (v3.mUnk_04 > -0x40 && v3.mUnk_04 < 0x40) {
            func_v37((UnkStruct_020986e0 *) r);
            return 1;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

// non-matching: regs, sched: mov r0, #21 after the strne and v5 in r2, mUnk_1d0.mUnk_7c in r1 vs mov r1, #21 before the ands
// r0, r0, #57344 and v5 in r0, mUnk_1d0.mUnk_7c in r2; 9 words differ (first +0xf8)
BOOL UnkStruct_021526e0::func_ov042_021509a4() {
    s32 s = mUnk_629;
    if (s == 0) {
        mUnk_628 = 2;
        mUnk_ec.x = 0x1c59;
        mUnk_ec.y = 0x1c59;
        mUnk_ec.z = 0x1c59;
        mUnk_3dd = 0;
        mUnk_61c = 0x1ff;
        mUnk_2c6 = mUnk_2c6 & 0xfffe;
        mUnk_bc = -0x300;
        mUnk_dc.y = -0x4000;
        mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
        mUnk_629 = mUnk_629 + 1;
    } else if (s == -1) {
        mUnk_2c6 = mUnk_2c6 | 1;
    } else {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020990d4();
        mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mUnk_7c);
        func_ov000_02099040();
        if ((mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
            func_ov000_020998e4(0x300, 0x800, 0x800);
        }
        if ((mUnk_1d0.mUnk_7c & 0xe000) != 0) {
            mUnk_cc.y = 0;
        }
        u8 v5 = mUnk_2bd;
        if ((mUnk_1d0.mUnk_7c & (0x15 << v5)) != 0) {
            mUnk_2bd = v5 ^ 1;
            mUnk_cc.x = -mUnk_cc.x;
            mUnk_dc.x = -mUnk_dc.x;
        }
        if (func_ov000_020a6e70(mUnk_5c.x, mUnk_5c.y + 0x6000, 0, -1) != 0) {
            func_ov042_02151548(data_ov042_02152660);
            return 1;
        }
        if (func_ov042_02150ba4() != 0) {
            mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
            mUnk_626 = 0;
            mUnk_9c.mUnk_04 = 0;
            mUnk_cc.x = data_ov042_02151a9c[(mUnk_08 & 0x100) >> 8][mUnk_2bd];
            func_ov042_02151548(data_ov042_02152640);
            return 1;
        }
    }
    return 1;
}

BOOL UnkStruct_021526e0::func_ov042_02150ba4() {
    if (mUnk_618 != 0) {
        mUnk_618 = mUnk_618 - 1;
        return 0;
    }
    mUnk_61c = mUnk_61c - 1;
    if ((u32) mUnk_61c < 0x60) {
        mUnk_2c6 = mUnk_2c6 | 1;
        if (mUnk_626 != 0) {
            mUnk_9c.mUnk_04 = *(u16 *) ((u8 *) data_ov042_02151a70 + (mUnk_61c & 2)) + 0x8000;
        } else {
            mUnk_9c.mUnk_04 = *(u16 *) ((u8 *) data_ov042_02151a70 + (mUnk_61c & 2));
        }
        if (mUnk_61c == 0) {
            return 1;
        }
    }
    return 0;
}

BOOL UnkStruct_021526e0::func_ov042_02150c3c() {
    s32 s = mUnk_629;
    if (s == 0) {
        mUnk_628 = 0;
        mUnk_ec.x = 0x1b00;
        mUnk_ec.y = 0x1b00;
        mUnk_ec.z = 0x1b00;
        mUnk_3f4.func_02019440(0, 0, 0x1800, 0);
        mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
        mUnk_cc.z = 0;
        mUnk_dc.y = -0x4000;
        mUnk_620 = 2;
        mUnk_629 = mUnk_629 + 1;
    } else if (s != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020990d4();
        mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mUnk_7c);
        func_ov000_02099040();
        if ((mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
            mUnk_cc.y = 0;
            if (mUnk_62c != 0) {
                mUnk_62c = mUnk_62c - 1;
                if (mUnk_62c != 0) {
                    mUnk_cc.x = 0;
                } else {
                    mUnk_cc.x = data_ov042_02151a9c[(mUnk_08 & 0x100) >> 8][mUnk_2bd];
                }
            }
            if ((s32) data_02088b94[2] > 0) {
                mUnk_cc.y = 0x2000;
                mUnk_62c = 10;
                func_ov042_02151548(data_ov042_02152690);
                return 1;
            }
            Unk021526e0Fn f = data_ov042_02152688;
            BOOL e = mUnk_5c4 == f;
            if (e != 0) {
                if (mUnk_2bd == mUnk_625) {
                    mUnk_cc.x = data_ov042_02151a9c[(mUnk_08 & 0x100) >> 8][mUnk_2bd];
                } else {
                    func_ov042_02151548(data_ov042_02152680);
                    return 1;
                }
            }
        }
        if (func_ov000_020a6e70(mUnk_5c.x, mUnk_5c.y + 0x6000, 0, -1) != 0) {
            func_ov042_02151548(data_ov042_02152678);
            return 1;
        }
        if ((mUnk_1d0.mUnk_7c & (0x15 << mUnk_2bd)) != 0) {
            func_ov042_02151548(data_ov042_02152670);
            return 1;
        }
        if (mUnk_62c != 0) {
            if ((mUnk_1d0.mUnk_7c & 0x1f40) == 0) {
                mUnk_3f4.mUnk_90.func_0201feb8();
            }
        } else {
            mUnk_3f4.mUnk_90.func_0201feb8();
        }
    }
    return 1;
}

// non-matching: size: ldr r1, [r5, #1532] with bic r1 and add r0, r5, r0 vs ldr r0, [r5, #1532] with bic r0 and add r2,
// r5, r1; add r0, r5, #464 before add r3, r5, #1520 vs after it; mov r0, #21 after the strne with v5 in r2 vs mov r1,
// #21 before the ands with v5 in r0; movne r0, #2048 vs lslne r0, r0, #17 and asrne r0, r0, #16; size 0x43c vs 0x440
BOOL UnkStruct_021526e0::func_ov042_02150f18() {
    u32 v1 = (mUnk_08 & 0x1000) >> 12;
    s32 s = mUnk_629;
    if (s == 0) {
        mUnk_ec.x = 0x2100;
        mUnk_ec.y = 0x2100;
        mUnk_ec.z = 0x2100;
        mUnk_61c = 0;
        func_02012398(0x7e, &mUnk_5c);
        mUnk_dc.x = 0;
        mUnk_621 = 0;
        mUnk_629 = mUnk_629 + 1;
    } else if (s == -1) {
        mUnk_c4 = 0;
        mUnk_bc = -0x300;
    } else {
        func_ov000_020a08c4();
        func_ov000_020a085c();
        func_ov000_0209c85c();
        func_ov000_020990d4();
        mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mUnk_7c);
        func_ov000_02099040();
        if ((mUnk_5f0 & 0xc0000000) != 0) {
            if (mUnk_1d0.mUnk_7c != 0) {
                mUnk_1d0.mUnk_7c = 0;
            } else {
                mUnk_5f0 = mUnk_5f0 & ~0xc0000000;
                mUnk_5fc = mUnk_5fc & ~0xc0000000;
                mUnk_608 = mUnk_608 & ~0xc0000000;
                ((UnkStruct_020a6c28 *) &mUnk_1d0)
                    ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) &mUnk_5fc, (Unk020abcfcB *) &mUnk_5f0,
                                          (Unk020abcfcB *) &mUnk_608, 0);
            }
        }
        mUnk_623 = func_ov000_020a6e70(mUnk_5c.x, mUnk_5c.y + 0x6000, 0, -1);
        if (mUnk_623 != 0) {
            if (mUnk_624 == 0) {
                if (mUnk_620 != 0) {
                    mUnk_620 = mUnk_620 - 1;
                }
                if ((mUnk_1d0.mUnk_7c & 0x1f40) == 0) {
                    mUnk_5c.y = data_ov000_020cae0c[data_02085a7c] - 0x6000;
                }
            }
            mUnk_c4 = 0x80;
            mUnk_c0 = 0x1800;
        } else {
            if (mUnk_620 == 0 && (mUnk_1d0.mUnk_7c & 0x1f40) == 0) {
                mUnk_5c.y = data_ov000_020cae0c[data_02085a7c] - 0x6000;
            }
            mUnk_c4 = 0;
            mUnk_c0 = -0x3000;
        }
        if ((mUnk_1d0.mUnk_7c & 0xe000) != 0) {
            mUnk_cc.y = 0;
        }
        u8 v6 = mUnk_2bd;
        if ((mUnk_1d0.mUnk_7c & (0x15 << v6)) != 0) {
            mUnk_2bd = v6 ^ 1;
            mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
            mUnk_cc.x = -mUnk_cc.x;
            if ((mUnk_1d0.mUnk_7c & 0x1f40) == 0) {
                mUnk_cc.x = mUnk_cc.x >> 1;
            }
            mUnk_dc.x = -mUnk_dc.x;
        }
        if ((mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
            if (mUnk_621 != 0) {
                func_ov000_020998e4(data_ov042_02151a8c[v1], 0x1000, data_ov042_02151a94[v1]);
            } else {
                func_ov000_020998e4(data_ov042_02151a8c[v1], 0xe00, data_ov042_02151a94[v1]);
            }
            if (mUnk_61c == 0) {
                mUnk_61c = mUnk_61c + 1;
                if (v1 != 0) {
                    mUnk_cc.y = 0x4000;
                }
                mUnk_625 = func_ov000_0209acd4(this, &mUnk_5c);
                if (mUnk_623 == 0 && mUnk_620 == 0 && (mUnk_08 & 0x10) == 0) {
                    mUnk_cc.y = 0x2000;
                    func_ov042_02151548(data_ov042_021525f0);
                    return 1;
                }
            } else if (mUnk_621 == 0 && mUnk_cc.y == 0 && mUnk_2cc == 0) {
                if ((mUnk_08 & 0x10) != 0) {
                    mUnk_2bd = mUnk_625;
                    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
                    mUnk_cc.x = data_ov042_02151a80[mUnk_2bd];
                } else {
                    mUnk_cc.y = 0x2000;
                    func_ov042_02151548(data_ov042_02152698);
                    return 1;
                }
                mUnk_621 = mUnk_621 + 1;
            }
            mUnk_620 = 2;
        } else {
            mUnk_2cc = 12;
        }
        s32 v2 = mUnk_cc.x;
        if (v2 < 0) {
            v2 = -v2;
        }
        s16 v3 = v2 >> 1;
        s16 v4 = 0x400;
        if ((mUnk_08 & 0x1000) != 0) {
            v4 = v4 << 1;
        }
        if (v3 > v4) {
            v3 = v4;
        }
        mUnk_9c.mUnk_04 = mUnk_9c.mUnk_04 + v3;
    }
    return 1;
}

// non-matching: regs, sched: ldr r1, [r4, #1520] with orr r1 and add r0, r4, r0 before str r0, [sp] vs ldr r0, [r4,
// #1520] with orr r0 and add r3, r4, r1; mov r1, r4, add r0, r4, #464, add r2, r4, r2, add r3, r4, #1520 vs add r2, r4,
// r0, mov r1, r4, add r3, r4, #1520, add r0, r4, #464; 16 words differ (first +0xf4)
BOOL UnkStruct_021526e0::func_ov042_02151358() {
    s32 s = mUnk_629;
    if (s == 0) {
        mUnk_ec.x = 0x2100;
        mUnk_ec.y = 0x2100;
        mUnk_ec.z = 0x2100;
        mUnk_628 = 1;
        mUnk_629 = mUnk_629 + 1;
    } else if (s == -1) {
        mUnk_5cc.mUnk_00 = data_ov042_02151afc.mUnk_00;
        mUnk_5cc.mUnk_04 = data_ov042_02151afc.mUnk_04;
        mUnk_5cc.mUnk_08 = data_ov042_02151afc.mUnk_08;
        mUnk_5cc.mUnk_0c = data_ov042_02151afc.mUnk_0c;
        mUnk_5cc.mUnk_10 = data_ov042_02151afc.mUnk_10;
        mUnk_5cc.mUnk_11 = data_ov042_02151afc.mUnk_11;
        mUnk_5cc.mUnk_12 = data_ov042_02151afc.mUnk_12;
        mUnk_5cc.mUnk_14 = data_ov042_02151afc.mUnk_14;
        mUnk_5cc.mUnk_16 = data_ov042_02151afc.mUnk_16;
        mUnk_5cc.mUnk_18 = data_ov042_02151afc.mUnk_18;
        mUnk_120.func_ov000_020a47a0(this, &mUnk_5cc, 0);
        mUnk_120.func_ov000_020a46bc();
        mUnk_120.mUnk_14.mUnk_08 = 0x6000;
        mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    } else if (mUnk_627 == 0) {
        mUnk_5f0 = mUnk_5f0 | 0xc0000000;
        mUnk_5fc = mUnk_5fc | 0xc0000000;
        mUnk_608 = mUnk_608 | 0xc0000000;
        ((UnkStruct_020a6c28 *) &mUnk_1d0)
            ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) &mUnk_5fc, (Unk020abcfcB *) &mUnk_5f0,
                                  (Unk020abcfcB *) &mUnk_608, 0);
        mUnk_5c.z = 0x80000;
        func_ov042_02151548(data_ov042_021526a8);
        return 1;
    }
    return 1;
}

BOOL UnkStruct_021526e0::func_ov042_021514e4() {
    if (mUnk_626 != 0) {
        u16 v1 = mUnk_9c.mUnk_04;
        v1 = v1 + 0x800;
        if (v1 > 0x8000) {
            v1 = 0x8000;
        }
        mUnk_9c.mUnk_04 = v1;
    }
    return (this->*mUnk_5bc)();
}

BOOL UnkStruct_021526e0::func_ov042_02151548(Unk021526e0Fn a) {
    if (mUnk_5bc != a) {
        if (mUnk_5bc != 0) {
            mUnk_629 = -1;
            (this->*mUnk_5bc)();
        }
        mUnk_5c4 = mUnk_5bc;
        mUnk_5bc = a;
        mUnk_629 = 0;
        (this->*mUnk_5bc)();
    }
    return 1;
}

s32 UnkStruct_021526e0::func_v15() {
    if (mUnk_49c.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0xc70c05b0), 0, 0) == 0) {
        return 0;
    }
    NNSG3dResFileHeader *v1 = (NNSG3dResFileHeader *) func_02009cb4(0xc70f05eb);
    void *v2 = func_02009cb4(0xc70e05ea);
    if (mUnk_3f4.func_02019530(v1, v2, 0, 0, 0) == 0) {
        return 0;
    }
    return mUnk_52c.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0xc71005ec), 0, 0) != 0;
}

BOOL func_ov042_021516f0(void) {
    func_02009c64(0xc70f05eb, 0);
    func_02009c64(0xc71005ec, 0);
    func_02009c64(0xc70c05b0, 0);
    func_02009c64(0xc70e05ea, 0);
    return 1;
}

UnkStruct_021526e0 *func_ov042_02151744(void) {
    return new UnkStruct_021526e0();
}

UnkStruct_021526e0 *func_ov042_02151798(void) {
    return new UnkStruct_021526e0();
}
