#include "ov010/code_020d2898.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL UnkStruct_020d0be4::func_ov010_020d2898() {
    if (mUnk_5cd == 0) {
        mUnk_5cd++;
        if (mUnk_5a0 == 16) {
            mUnk_2cc = 0x50;
        } else {
            mUnk_2cc = 0x10;
        }
        mUnk_5be = 0;
    } else if (mUnk_5be == 0) {
        if (mUnk_5a0 == 16) {
            if (mUnk_3f4->mUnk_515 != 0) {
                ((UnkStruct_0201325c *) this)->func_0204d08c();
            }
        } else if (mUnk_5a0 == 17) {
            if (mUnk_2cc == 0) {
                mUnk_5be = 1;
                mUnk_5a2 = 0x78;
                mUnk_5b9 = 0;
                func_02012398(0x18e, (Unk02012038 *) &mUnk_5c);
            }
        } else {
            if (mUnk_5bb == 0 && mUnk_3f4->mUnk_519 != 0) {
                mUnk_5bb = 1;
                mUnk_3f4->mUnk_514 &= (u8) ((1 << mUnk_5bd) ^ 0xff);
                func_ov010_020d2d54();
            }
            if (mUnk_3f4->mUnk_515 != 0) {
                if (mUnk_5a0 == 14) {
                    mUnk_2bd = ((func_0200e6f4() & 0x7fff) << 1) >> 15;
                    func_ov010_020d2bd4();
                }
                if (mUnk_5a0 == 15) {
                    mUnk_5ba = 0;
                    mUnk_2bd = (((func_0200e6f4() & 0x7fff) << 1) >> 15) << 4;
                    func_ov010_020d2cf8();
                    func_ov010_020d4eb8(data_ov010_021242e8);
                }
            }
        }
    } else if (mUnk_5be == 1) {
        if (mUnk_5a2 >= 60) {
            if (mUnk_5b9 == 0) {
                mUnk_f0 += 0x200;
                if (mUnk_f0 >= 0x1400) {
                    mUnk_f0 = 0x1400;
                    mUnk_5b9 = 1;
                }
            } else {
                mUnk_f0 -= 0x100;
                if (mUnk_f0 <= 0x1000) {
                    mUnk_f0 = 0x1000;
                    mUnk_5b9 = 0;
                }
            }
        } else {
            mUnk_f0 = 0x1000;
        }
        if (mUnk_5a2 != 0) {
            mUnk_5a2--;
        }
        if (mUnk_5a2 == 0) {
            mUnk_3f4->mUnk_515 = 1;
            ((UnkStruct_0201325c *) this)->func_0204d08c();
        }
        mUnk_f4 = mUnk_f0;
    }
    return 1;
}

BOOL UnkStruct_020d0be4::func_ov010_020d2aec() {
    if (mUnk_5cd == 0) {
        mUnk_5cd++;
        mUnk_e4 = 0x400;
        mUnk_bc = -0x100;
        mUnk_d4 = 0x2000;
        mUnk_5be = 0;
    } else if (mUnk_5be == 0) {
        Unk020d0be4A *v1 = (Unk020d0be4A *) func_0204d66c(0x86, 0);
        if (v1 != 0) {
            mUnk_3f4 = v1;
            mUnk_5be = 1;
            if (mUnk_5a0 != 16) {
                mUnk_5bb = mUnk_3f4->mUnk_519;
            } else {
                mUnk_3f4->mUnk_519 = 1;
            }
        }
    } else {
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        if (mUnk_5c.mUnk_08 >= mUnk_568) {
            mUnk_5c.mUnk_08 = mUnk_568;
            func_ov010_020d4eb8(data_ov010_021242c0);
            mUnk_3f4->mUnk_514 |= 1 << mUnk_5bd;
        }
    }
    return 1;
}

void UnkStruct_020d0be4::func_ov010_020d2bd4() {
    UnkStruct_02039208 a;
    a.mUnk_04 = mUnk_5c.mUnk_04;
    a.mUnk_08 = mUnk_5c.mUnk_08;
    a.mUnk_0c = mUnk_5c.mUnk_0c;
    a.mUnk_08 += 0x8000;
    func_02022b64(0x76, &a);
    func_02022b64(0x77, &a);
    func_02022b64(0x78, &a);
    ((UnkStruct_020abcfc *) &mUnk_1d0)
        ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) data_ov010_021214fc, (Unk020abcfcB *) data_ov010_02121514,
                              (Unk020abcfcB *) data_ov010_0212152c, 0);
    mUnk_238 = mUnk_5c.mUnk_04;
    mUnk_5a0 = 6;
    mUnk_574 = 7;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_57c = 4;
    mUnk_5c3 = 0;
    func_ov010_020d43f4();
    ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a46bc();
    mUnk_d4 = 0x3a00;
    u8 v1 = ((func_0200e6f4() & 0x7fff) * 3) >> 15;
    mUnk_d0 = data_ov010_0212154c[mUnk_2bd + v1 * 2];
}

void UnkStruct_020d0be4::func_ov010_020d2cf8() {
    UnkStruct_02039208 a;
    a.mUnk_04 = mUnk_5c.mUnk_04;
    a.mUnk_08 = mUnk_5c.mUnk_08;
    a.mUnk_0c = mUnk_5c.mUnk_0c;
    func_ov000_020a0b64(0x20, mUnk_2bd, &a, 0, 0, 0);
}

void UnkStruct_020d0be4::func_ov010_020d2d54() {
    UnkStruct_02039208 a;
    a.mUnk_04 = mUnk_5c.mUnk_04;
    a.mUnk_08 = mUnk_5c.mUnk_08;
    a.mUnk_0c = mUnk_5c.mUnk_0c;
    a.mUnk_08 -= 0x10000;
    func_ov000_020a0b64(0x20, (mUnk_574 | 0x10) | (mUnk_5bd << 8), &a, 0, 0, 0);
}

BOOL UnkStruct_020d0be4::func_ov010_020d2dc0() {
    if (mUnk_5cd == 0) {
        mUnk_5cd++;
    } else if (mUnk_5ca != 0) {
        func_ov010_020d43f4();
        ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a46bc();
    }
    return 1;
}

BOOL UnkStruct_020d0be4::func_ov010_020d2e00() {
    if (mUnk_5cd == 0) {
        mUnk_5cd++;
        mUnk_e0 = 0;
        mUnk_e4 = 0x8000;
        mUnk_e8 = 0;
        mUnk_bc = -0x300;
        if (mUnk_580 == 3) {
            mUnk_d4 = -0x1000;
            mUnk_568 = mUnk_5c.mUnk_08 - 0x10000;
        } else {
            mUnk_d4 = 0x1000;
            mUnk_568 = mUnk_5c.mUnk_08 + 0x10000;
        }
        func_02012398(0x131, (Unk02012038 *) &mUnk_5c);
    } else if (mUnk_5cd == 2) {
        mUnk_568 = mUnk_5c.mUnk_08;
    } else if (mUnk_5cd == 3) {
        if (mUnk_5c7 == 0) {
            mUnk_5c6 = (mUnk_5c6 + 1) & 3;
            mUnk_5c7 = 6;
        }
    } else {
        ((UnkStruct_020986e0 *) this)->func_ov000_020a0a70();
        if (mUnk_5c7 == 0) {
            mUnk_5c6 = (mUnk_5c6 + 1) & 3;
            mUnk_5c7 = 6;
        }
        s32 v1 = mUnk_5c.mUnk_08 + data_ov010_021214e4[mUnk_580];
        s32 v2 =
            func_ov000_020af8f0(data_ov000_020cad40, (u16) (mUnk_5c.mUnk_04 >> 12), (u16) (-v1 >> 12), data_02085a7c);
        if (mUnk_580 == 3) {
            if (mUnk_5c.mUnk_08 <= (s32) 0xff000000 || v2 == 0x23) {
                ((UnkStruct_0201325c *) this)->func_0204d08c();
                func_ov010_020d3144(1);
                return 1;
            }
            if (mUnk_568 >= mUnk_5c.mUnk_08) {
                s32 v3 = mUnk_5c.mUnk_08 & 0xffff0000;
                u16 v4 = (v3 >> 16) & 1;
                func_ov000_020af30c(data_ov000_020cad40, (u16) (mUnk_5c.mUnk_04 >> 12), (u16) (-((v3 + 0x10000) >> 12)),
                                    data_ov010_021214b0[v4], 0);
                mUnk_568 = v3 - 0x10000;
                mUnk_5c8 = 0;
                mUnk_5c9 = 0x10;
                if (mUnk_1d0.func_ov000_020a917c() != 0) {
                    func_ov010_020d3144(1);
                    ((UnkStruct_0201325c *) this)->func_0204d08c();
                }
            }
        } else {
            if (mUnk_5b8 != 0) {
                if (mUnk_5c.mUnk_08 >= mUnk_558.mUnk_08) {
                    mUnk_5c.mUnk_08 = mUnk_558.mUnk_08;
                    mUnk_5cd = 3;
                    return 1;
                }
            } else {
                if (mUnk_5c.mUnk_08 >= 0 || v2 == 0x23) {
                    func_ov010_020d3144(0);
                    ((UnkStruct_0201325c *) this)->func_0204d08c();
                    return 1;
                }
            }
            if (mUnk_568 <= mUnk_5c.mUnk_08) {
                s32 v3 = mUnk_5c.mUnk_08 & 0xffff0000;
                u16 v4 = (v3 >> 16) & 1;
                func_ov000_020af30c(data_ov000_020cad40, (u16) (mUnk_5c.mUnk_04 >> 12), (u16) (-((v3 + 0x10000) >> 12)),
                                    data_ov010_021214b0[v4], 0);
                mUnk_568 = v3 + 0x10000;
                mUnk_5c8 = 0;
                mUnk_5c9 = 0x10;
            }
            if (mUnk_1d0.func_ov000_020aa990(0) != 0) {
                func_ov010_020d3144(0);
                ((UnkStruct_0201325c *) this)->func_0204d08c();
            }
        }
    }
    return 1;
}

void UnkStruct_020d0be4::func_ov010_020d3144(s32 a) {
    UnkStruct_02039208 b;
    b.mUnk_04 = mUnk_5c.mUnk_04;
    b.mUnk_08 = mUnk_5c.mUnk_08;
    b.mUnk_0c = mUnk_5c.mUnk_0c;
    b.mUnk_08 += data_ov010_021214e4[a];
    func_02022b64(0x79, &b);
    func_02022b64(0x7a, &b);
}

BOOL UnkStruct_020d0be4::func_ov010_020d31ac() {
    if (mUnk_5cd == 0) {
        mUnk_5cd++;
        if (mUnk_580 == 3) {
            mUnk_d4 = 0;
            mUnk_5c.mUnk_08 -= 0x20000;
            mUnk_36c.mUnk_04 = 0x10;
            mUnk_36c.mUnk_08 = 0x10;
            mUnk_384.mUnk_04 = 0;
            mUnk_384.mUnk_08 = 0x10;
            mUnk_378.mUnk_04 = 0;
            mUnk_378.mUnk_08 = 0x20;
        } else {
            mUnk_d4 = 0x3000;
            mUnk_5a2 = 28;
            mUnk_bc = -0x300;
            mUnk_e0 = 0x1000;
            mUnk_e4 = -0x8000;
            mUnk_e8 = 0;
        }
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c820(-0x300);
        mUnk_5c9 = func_ov010_020d4504();
        mUnk_3be = 0;
        if (mUnk_580 == 3) {
            mUnk_bc = -0x100;
            mUnk_e0 = 0x1000;
            mUnk_e4 = -0x2000;
            mUnk_e8 = 0;
            mUnk_5a2 = 28;
        }
    } else {
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        if (mUnk_5c7 == 0) {
            mUnk_5c6 = (mUnk_5c6 + 1) & 3;
            mUnk_5c7 = 3;
        }
        BOOL v1 = 0;
        if (mUnk_580 == 3) {
            if (mUnk_5a2 != 0) {
                mUnk_5a2--;
            } else {
                mUnk_5c.mUnk_08 += 0xc000;
                v1 = 1;
            }
        } else {
            if (mUnk_5a2 != 0) {
                mUnk_5a2--;
            } else {
                v1 = 1;
            }
        }
        if (v1 != 0) {
            func_02020354((s8) mUnk_578);
            if (func_020202a0() == 1) {
                ((UnkStruct_020986e0 *) this)->func_ov000_0209ab90(0, 0, 0, mUnk_578);
            } else {
                s32 v2 = func_0202040c((s8) mUnk_578) - 1;
                if (v2 < 0) {
                    v2 = 7;
                }
                func_ov010_020e653c(0x18, &mUnk_5c, 0, 0, (s8) mUnk_578, v2);
            }
            ((UnkStruct_0201325c *) this)->func_0204d08c();
        }
    }
    return 1;
}

BOOL UnkStruct_020d0be4::func_ov010_020d33c8() {
    if (mUnk_5cd == 0) {
        mUnk_5cd++;
        mUnk_e0 = 0;
        mUnk_e4 = -0x8000;
        mUnk_e8 = 0;
        mUnk_bc = -0x300;
        mUnk_59e = 0;
        mUnk_5ae = 0;
        mUnk_5c1 = 1;
        mUnk_530[0] = 0xc0000400;
        mUnk_530[1] = 0;
        mUnk_530[2] = 0;
        ((UnkStruct_020abcfc *) &mUnk_1d0)
            ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) mUnk_530, (Unk020abcfcB *) data_ov010_02121508,
                                  (Unk020abcfcB *) data_ov010_0212152c, 0);
        mUnk_238 = mUnk_5c.mUnk_04;
    } else {
        if (mUnk_5ae == 0) {
            func_ov010_020d475c();
        }
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        if (mUnk_d4 <= 0) {
            if (mUnk_5ae == 0) {
                ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a46bc();
                mUnk_5ae = 1;
            }
            func_ov010_020d410c();
        }
    }
    return 1;
}

BOOL UnkStruct_020d0be4::func_ov010_020d34cc() {
    if (mUnk_5cd == 0) {
        mUnk_5cd++;
        mUnk_5ae = 8;
    } else {
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c820(-0x300);
        func_ov010_020d4b3c();
        if (mUnk_5ae != 0) {
            mUnk_5ae--;
        }
        if (mUnk_5ae == 0) {
            func_ov010_020d43f4();
            ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a46bc();
        }
        if (mUnk_5a0 == 4) {
            mUnk_3f8.mUnk_90.func_0201feb8();
        }
    }
    return 1;
}

BOOL UnkStruct_020d0be4::func_ov010_020d3574() {
    if (mUnk_5cd == 0) {
        mUnk_5cd++;
        mUnk_5ae = 8;
    } else {
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c820(-0x300);
        func_ov010_020d4b3c();
        if (mUnk_5ae != 0) {
            mUnk_5ae--;
        }
        if (mUnk_5ae == 0) {
            func_ov010_020d43f4();
            ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a46bc();
        }
        if (mUnk_5a0 == 4) {
            mUnk_3f8.mUnk_90.func_0201feb8();
        }
    }
    return 1;
}

BOOL UnkStruct_020d0be4::func_ov010_020d361c() {
    if (mUnk_5cd == 0) {
        ((UnkStruct_020abcfc *) &mUnk_1d0)
            ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) data_ov010_021214fc,
                                  (Unk020abcfcB *) data_ov010_02121520, (Unk020abcfcB *) data_ov010_0212153c, 0);
        mUnk_238 = mUnk_5c.mUnk_04;
        if (mUnk_5c2 != 0) {
            mUnk_d0 = 0;
            mUnk_d4 = 0;
        } else {
            mUnk_d0 = data_ov010_021214c4[mUnk_2bd];
            mUnk_d4 = 0x2000;
        }
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c820(-0x300);
        mUnk_59e = 0;
        mUnk_5cd++;
        mUnk_3f8.func_02019440(0, 0x40000000, 0x1000, 0);
    } else {
        if (mUnk_59e == 0) {
            if (((mUnk_3f8.mUnk_90.mUnk_04 + 0x1000) & -0x1000) == 0x46000) {
                ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a46bc();
            }
            if (mUnk_3f8.mUnk_90.func_0201fe34() != 0) {
                mUnk_5c.mUnk_0c = 0xc0000;
                mUnk_5c8 = 0;
                mUnk_59e = 1;
                mUnk_5c7 = 20;
                mUnk_3f8.func_02019440(1, 0, 0x1000, 0);
                ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a46bc();
            }
        } else if (mUnk_59e == 1) {
            if (mUnk_5c7 == 0) {
                mUnk_59e = 2;
            }
        } else {
            ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
            ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
            if (mUnk_57c == 3 && mUnk_d4 <= 0) {
                ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a46bc();
                mUnk_57c = 1;
            }
            u32 v1 = ((UnkStruct_020986e0 *) this)->func_ov000_020991f8();
            if (((UnkStruct_020986e0 *) this)->func_ov000_02098fbc() != 0) {
                func_ov010_020d3e00();
                return 1;
            }
            if (v1 & 1) {
                if (mUnk_3ea == 0) {
                    mUnk_d4 = 0x2000;
                    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c) ^ 1;
                    mUnk_d0 = data_ov010_021214c4[mUnk_2bd];
                }
                if (mUnk_5c2 == 1) {
                    mUnk_d0 = data_ov010_021214c4[mUnk_2bd];
                    mUnk_5c2 = 2;
                }
            }
            if (v1 & 2) {
                mUnk_d4 = -0x1000;
            }
            if (v1 & 4) {
                mUnk_2bd ^= 1;
                mUnk_d0 = -mUnk_d0;
            }
            ((UnkStruct_020986e0 *) this)->func_ov000_0209c820(-0x300);
            if (func_ov010_020d475c() == 0) {
                func_ov010_020d4664();
            }
        }
        mUnk_3f8.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_020d0be4::func_ov010_020d38c0() {
    if (mUnk_5cd == 0) {
        if (mUnk_5c2 != 0) {
            mUnk_d0 = 0;
            mUnk_d4 = 0;
        } else {
            mUnk_d0 = data_ov010_021214c4[mUnk_2bd];
            mUnk_d4 = 0x4000;
        }
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c820(-0x300);
        mUnk_5cd++;
    } else {
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        u32 v1 = ((UnkStruct_020986e0 *) this)->func_ov000_020991f8();
        if (v1 & 1) {
            if (mUnk_3ea == 0) {
                mUnk_d4 = 0x4000;
            }
            if (mUnk_5c2 == 1) {
                mUnk_d0 = data_ov010_021214c4[mUnk_2bd];
                mUnk_5c2 = 2;
            }
        }
        if (v1 & 2) {
            mUnk_d4 = -0x2000;
        }
        if (v1 & 4) {
            mUnk_2bd ^= 1;
            mUnk_d0 = -mUnk_d0;
        }
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c820(-0x300);
        if (((UnkStruct_020986e0 *) this)->func_ov000_02098fbc() != 0) {
            func_ov010_020d3e00();
            return 1;
        }
        mUnk_5c9 = func_ov010_020d4504();
        if (func_ov010_020d475c() == 0) {
            func_ov010_020d4664();
        }
        if (mUnk_5c5 == 0) {
            mUnk_5c4 = (mUnk_5c4 + 1) & 1;
            mUnk_5c5 = 8;
        }
    }
    return 1;
}

BOOL UnkStruct_020d0be4::func_ov010_020d3a30() {
    if (mUnk_5cd == 0) {
        mUnk_5cd++;
        if (mUnk_5c2 == 0) {
            mUnk_d0 = data_ov010_021214dc[mUnk_2bd];
        } else {
            mUnk_d0 = 0;
        }
    } else {
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        func_ov010_020d462c();
        if (mUnk_5ac == 0) {
            u32 v1 = ((UnkStruct_020986e0 *) this)->func_ov000_020991f8();
            if (v1 & 1) {
                if (mUnk_57c == 4 || mUnk_594 == 1) {
                    mUnk_d0 = data_ov010_021214c4[mUnk_2bd];
                }
                if (mUnk_5c2 == 1) {
                    mUnk_d0 = data_ov010_021214dc[mUnk_2bd];
                    mUnk_5c2 = 2;
                }
            }
            if (v1 & 4) {
                mUnk_2bd ^= 1;
                mUnk_d0 = -mUnk_d0;
            }
            if (v1 & 2) {
                mUnk_d4 = -0x1000;
            }
            ((UnkStruct_020986e0 *) this)->func_ov000_0209c820(-0x300);
            if (((UnkStruct_020986e0 *) this)->func_ov000_02098fbc() != 0) {
                func_ov010_020d3e00();
                return 1;
            }
        }
        mUnk_5c9 = func_ov010_020d4504();
        if (mUnk_57c == 3 && mUnk_d4 <= 0) {
            ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a46bc();
            mUnk_57c = 1;
        }
        if (func_ov010_020d475c() == 0) {
            func_ov010_020d4664();
        }
        func_ov010_020d4cf4();
        if (mUnk_5a0 == 0 || mUnk_5a0 == 6 || mUnk_5a0 == 13) {
            switch (mUnk_5c3) {
                case 0:
                    mUnk_f4 += 0x80;
                    if (mUnk_f4 >= 0x1400) {
                        mUnk_f4 = 0x1400;
                        mUnk_5c3++;
                    }
                    break;
                case 1:
                    mUnk_f4 -= 0x80;
                    if (mUnk_f4 <= 0x1000) {
                        mUnk_f4 = 0x1000;
                        mUnk_5c3++;
                    }
                    break;
                case 2:
                    mUnk_f0 += 0xc0;
                    if (mUnk_f0 >= 0x1300) {
                        mUnk_f0 = 0x1300;
                        mUnk_5c3++;
                    }
                    break;
                default:
                    mUnk_f0 -= 0xc0;
                    if (mUnk_f0 <= 0x1000) {
                        mUnk_f0 = 0x1000;
                        mUnk_5c3++;
                    }
                    break;
            }
            mUnk_5c3 &= 3;
        }
    }
    return 1;
}

BOOL UnkStruct_020d0be4::func_ov010_020d3cbc() {
    if (mUnk_5cd == 0) {
        mUnk_5cd++;
    } else {
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        func_ov010_020d462c();
        if (mUnk_5ac == 0) {
            u32 v1 = ((UnkStruct_020986e0 *) this)->func_ov000_020991f8();
            if (v1 & 1) {
                mUnk_d4 = 0;
                mUnk_d0 = 0;
            }
            if (v1 & 2) {
                mUnk_d4 = -0x1000;
            }
            ((UnkStruct_020986e0 *) this)->func_ov000_0209c820(-0x300);
            if (((UnkStruct_020986e0 *) this)->func_ov000_02098fbc() != 0) {
                func_ov010_020d3e00();
                return 1;
            }
        }
        mUnk_5c9 = func_ov010_020d4504();
        if (mUnk_57c == 3) {
            if (mUnk_584 == 0) {
                if (mUnk_d4 <= 0) {
                    ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a46bc();
                    mUnk_57c = 1;
                }
            } else {
                if (mUnk_5a2 != 0) {
                    mUnk_5a2--;
                }
                if (mUnk_5a2 == 1) {
                    ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a46bc();
                    mUnk_57c = 1;
                }
            }
        }
        func_ov010_020d4b3c();
        func_ov010_020d4cf4();
        if (func_ov010_020d475c() == 0) {
            func_ov010_020d4664();
        }
    }
    return 1;
}
