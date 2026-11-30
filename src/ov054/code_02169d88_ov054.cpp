#include "ov054/code_02169d88_ov054.h"
#include "ov054/unk_types.h"

// non-matching: size: movne r4, #1 after the func_ov010_020cdc4c call and movne r4, ip after the cmpeq r1, r3 vs addne
// r0, r4, #1 followed by andne r4, r0, #255 at each; size 0x48c vs 0x494
s32 UnkStruct_02169a28::func_v0() {
    mUnk_5a0 = 0;
    mUnk_598 = 0;
    mUnk_5c0 = 2;
    u16 v1 = mUnk_0c;
    if (v1 == 0xf4) {
        mUnk_5a0 = 1;
        mUnk_598 = 1;
        mUnk_5c0 = 0;
    } else if (v1 == 0xf6) {
        mUnk_5a0 = 2;
        mUnk_598 = 2;
        mUnk_5c0 = 1;
    } else if (v1 == 0xf3) {
        mUnk_5a0 = 3;
    } else if (v1 == 0xf5) {
        mUnk_5a0 = 4;
        mUnk_598 = 1;
        mUnk_5c0 = 0;
    } else if (v1 == 0xf7) {
        mUnk_5a0 = 5;
        mUnk_598 = 2;
        mUnk_5c0 = 1;
    }
    mUnk_57c = 0;
    mUnk_5b6 = 0;
    if (mUnk_5a0 >= 3) {
        mUnk_57c = 1;
        mUnk_5b6 = 1;
        mUnk_5c4.mUnk_04 = 0x1000;
        mUnk_5c4.mUnk_08 = 0x1000;
        mUnk_5e0 = 0;
        mUnk_5d8 = -1;
        mUnk_5d9 = -1;
        mUnk_5da = -1;
        mUnk_5db = -1;
        mUnk_5e2 = -1;
        mUnk_5e3 = -1;
        mUnk_580 = 0;
    }
    mUnk_56c.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_56c.mUnk_08 = mUnk_5c.mUnk_08;
    u32 v2 = mUnk_08;
    mUnk_580 = v2 & 0xf;
    if (mUnk_580 >= 2) {
        mUnk_580 = 1;
    }
    mUnk_5d0 = v2 & 0xf;
    mUnk_584 = 0;
    u32 v3 = (v2 >> 4) & 0xf;
    mUnk_5a4 = 0;
    mUnk_588 = (v2 >> 8) & 0xf;
    mUnk_590 = (v2 >> 12) & 0xf;
    mUnk_59c = (v2 >> 28) & 0xf;
    mUnk_58c = 0x36;
    mUnk_594 = (v2 >> 20) & 0xf;
    if (mUnk_598 == 0) {
        mUnk_5a4 = (v2 >> 24) & 7;
    } else if (mUnk_598 == 2) {
        if (((v2 >> 24) & 0xf) != 0) {
            mUnk_598 = 4;
        }
    }
    if (mUnk_594 != 0) {
        mUnk_58c = 0;
    }
    if (mUnk_5a0 < 3) {
        if (v3 != 0) {
            mUnk_5c.mUnk_04 += 0x8000;
        }
    }
    u8 v4 = 0;
    mUnk_5b4 = 0;
    mUnk_5b2 = 0;
    mUnk_5aa = 0;
    mUnk_5ac = 0;
    mUnk_5b8 = 0;
    mUnk_3b4 = 1;
    mUnk_5e1 = 0;
    mUnk_5ba = 0;
    mUnk_5bc = 0;
    mUnk_5ae = 0;
    if (mUnk_588 == 0) {
        if (mUnk_57c != 0) {
            if (func_ov010_020cdc4c(mUnk_56c.mUnk_04, mUnk_56c.mUnk_08) != 0) {
                v4 = v4 + 1;
            } else if (data_ov000_020ca2a4.mUnk_00b[0] != 0) {
                if ((data_0208af3c & ((u64) 1 << (data_ov000_020ca2a4.mUnk_00b[0] - 1))) != 0) {
                    v4 = v4 + 1;
                }
            }
            if (v4 != 0) {
                func_ov000_020af30c(data_ov000_020cad40, (mUnk_5c.mUnk_04 - 0x8000) >> 12,
                                    -((mUnk_5c.mUnk_08 + 0x10000) >> 12), 1, 0);
                return 0;
            }
        } else if (mUnk_5a0 == 1) {
            if (func_ov010_020cdc4c(mUnk_56c.mUnk_04, mUnk_56c.mUnk_08) != 0) {
                *data_ov000_020ca2ac |= 1;
                return v4;
            }
        }
    }
    if (mUnk_598 == 0) {
        if (mUnk_594 != 0) {
            mUnk_568 = 0;
        } else {
            mUnk_568 = 1;
        }
    } else {
        mUnk_568 = 0;
    }
    if (mUnk_57c == 0) {
        if (mUnk_580 != 1) {
            mUnk_5c.mUnk_08 -= 0x1000;
        } else {
            mUnk_9c.mUnk_08 = -0x8000;
            mUnk_5c.mUnk_04 -= 0x1000;
            mUnk_5c.mUnk_08 += 0x1000;
        }
    }
    if (data_ov000_020ca2a4.mUnk_00b[0] != 0) {
        mUnk_5b0 = data_ov000_020ca2a4.mUnk_00b[0] - 1;
    } else {
        mUnk_5b0 = 0;
    }
    if (data_ov000_020ca2a4.mUnk_00b[1] != 0) {
        data_ov000_020ca2cc.mUnk_00 &= ~((u64) 1 << (data_ov000_020ca2a4.mUnk_00b[1] - 1));
    }
    if (mUnk_57c == 0) {
        mUnk_5e6 = func_ov000_02098798(0);
        func_ov054_0216a44c();
        mUnk_4e8.func_ov000_020ab3b4();
        return func_ov054_0216a284();
    }
    mUnk_5e6 = 0x20;
    mUnk_5d4 = mUnk_5c.mUnk_08;
    func_ov054_0216a390();
    func_ov054_0216a21c();
    return 1;
}

BOOL UnkStruct_02169a28::func_ov054_0216a21c() {
    func_ov000_020af30c(data_ov000_020cad40, (mUnk_5c.mUnk_04 - 0x8000) >> 12, -((mUnk_5c.mUnk_08 + 0x10000) >> 12), 0,
                        0);
    func_ov054_0216b2b0(&data_ov054_021726a4);
    return 1;
}

BOOL UnkStruct_02169a28::func_ov054_0216a284() {
    if (mUnk_590 == 0) {
        if ((data_ov000_020ca2cc.mUnk_00 & data_0208af3c) != 0) {
            if (mUnk_58c == 0) {
                return 0;
            }
            mUnk_5ba = 2;
            func_ov054_0216b2b0(&data_ov054_02172684);
        } else {
            func_ov054_0216b2b0(&data_ov054_0217266c);
        }
    } else {
        s32 v1 = 0;
        if (data_0208af3c == 0) {
            v1 = 1;
        }
        if ((data_ov000_020ca2cc.mUnk_00 & v1) != 0) {
            if (mUnk_58c == 0) {
                return 0;
            }
            mUnk_5ba = 2;
            func_ov054_0216b2b0(&data_ov054_02172684);
        } else {
            func_ov054_0216b2b0(&data_ov054_0217266c);
        }
    }
    return 1;
}

void UnkStruct_02169a28::func_ov054_0216a390() {
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_554.mUnk_04 = 0x1000;
    mUnk_554.mUnk_08 = 0x1000;
    mUnk_554.mUnk_0c = 0x1000;
    mUnk_4bc.mUnk_00 = -0x8000;
    mUnk_4bc.mUnk_04 = 0x10000;
    mUnk_4bc.mUnk_08 = 0x8000;
    mUnk_4bc.mUnk_0c = 0;
    mUnk_4bc.mUnk_10 = (void *) func_ov054_0216b7b8;
    mUnk_4bc.mUnk_14 = (Unk020abcfcFn) func_ov054_0216b780;
    mUnk_4bc.mUnk_18 = (Unk020abcfcFn) func_ov054_0216b8dc;
    mUnk_4e8.func_ov000_020ab7b8(this, &mUnk_4bc, 0, 0, (UnkStruct_020391e8 *) &mUnk_554);
    mUnk_4e8.mUnk_60 = 0x100000;
    mUnk_4e8.func_ov000_020ab3b4();
}

void UnkStruct_02169a28::func_ov054_0216a44c() {
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_8c.mUnk_04.x = 0;
    mUnk_8c.mUnk_04.y = 0x8000;
    mUnk_8c.mUnk_04.z = 0;
    mUnk_578 = 0x8000;
    ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov054_0216c498, 0);
    mUnk_4d8 = 0;
    mUnk_4dc = 0x8000;
    mUnk_4e0 = 0x8000;
    mUnk_4e4 = 0x8000;
    mUnk_134 = mUnk_4d8;
    mUnk_138 = mUnk_4dc;
    mUnk_13c = mUnk_4e0;
    mUnk_140 = mUnk_4e4;
    mUnk_554.mUnk_04 = 0x1000;
    mUnk_554.mUnk_08 = 0x1000;
    mUnk_554.mUnk_0c = 0x1000;
    mUnk_4bc.mUnk_10 = (void *) data_ov054_0216c450[mUnk_580];
    mUnk_4bc.mUnk_14 = data_ov054_0216c448[mUnk_580];
    mUnk_4bc.mUnk_18 = 0;
    func_ov054_0216b1f4();
}

BOOL UnkStruct_02169a28::func_ov054_0216a510() {
    s8 v1 = mUnk_5c3;
    if (v1 == 0) {
        mUnk_5c3 = v1 + 1;
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        ((UnkStruct_020abcfc *) &mUnk_1d0)->func_ov000_020ab010((s32) this, &data_ov054_0216c460, 0, 0, 0);
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_580 == 0) {
            func_ov054_0216b19c();
        } else if (mUnk_580 == 1) {
            func_ov054_0216b16c();
        }
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_d4 = 0;
            func_ov054_0216b2b0(&data_ov054_0217266c);
        }
    }
    return 1;
}

BOOL UnkStruct_02169a28::func_ov054_0216a5d4() {
    s8 v1 = mUnk_5c3;
    if (v1 == 0) {
        mUnk_d4 = -0x2000;
        mUnk_5c3 = mUnk_5c3 + 1;
        mUnk_5dd = 1;
    } else if (v1 != -1) {
        mUnk_d4 += 0x480;
        if (mUnk_d4 >= 0x2000) {
            mUnk_d4 = 0x2000;
        }
        if (mUnk_d4 < 0) {
            mUnk_5c4.mUnk_04 += 0xe0;
            if (mUnk_5c4.mUnk_04 >= 0x1480) {
                mUnk_5c4.mUnk_04 = 0x1480;
            }
        } else {
            mUnk_5c4.mUnk_04 -= 0xe0;
            if (mUnk_5c4.mUnk_04 <= 0x1000) {
                mUnk_5c4.mUnk_04 = 0x1000;
            }
        }
        mUnk_5c4.mUnk_08 = mUnk_5c4.mUnk_04;
        func_ov000_020a0a70();
        if (mUnk_5d4 <= mUnk_5c.mUnk_08) {
            mUnk_5c.mUnk_08 = mUnk_5d4;
            mUnk_5c4.mUnk_04 = 0x1000;
            mUnk_5c4.mUnk_08 = 0x1000;
            func_ov054_0216a7ac();
        }
    }
    return 1;
}

BOOL UnkStruct_02169a28::func_ov054_0216a6c0() {
    s8 v1 = mUnk_5c3;
    if (v1 == 0) {
        mUnk_d4 = 0x2000;
        mUnk_5c3 = mUnk_5c3 + 1;
        mUnk_5dd = 0;
    } else if (v1 != -1) {
        mUnk_d4 -= 0x480;
        if (mUnk_d4 <= -0x2000) {
            mUnk_d4 = -0x2000;
        }
        if (mUnk_d4 > 0) {
            mUnk_5c4.mUnk_04 += 0xe0;
            if (mUnk_5c4.mUnk_04 >= 0x1480) {
                mUnk_5c4.mUnk_04 = 0x1480;
            }
        } else {
            mUnk_5c4.mUnk_04 -= 0xe0;
            if (mUnk_5c4.mUnk_04 <= 0x1000) {
                mUnk_5c4.mUnk_04 = 0x1000;
            }
        }
        mUnk_5c4.mUnk_08 = mUnk_5c4.mUnk_04;
        func_ov000_020a0a70();
        if (mUnk_5d4 >= mUnk_5c.mUnk_08) {
            mUnk_5c.mUnk_08 = mUnk_5d4;
            mUnk_5c4.mUnk_04 = 0x1000;
            mUnk_5c4.mUnk_08 = 0x1000;
            func_ov054_0216a7ac();
        }
    }
    return 1;
}

BOOL UnkStruct_02169a28::func_ov054_0216a7ac() {
    if (mUnk_5c2 != 0) {
        return func_ov054_0216b2b0(&data_ov054_021726a4);
    }
    func_ov000_020af30c(data_ov000_020cad40, (mUnk_5c.mUnk_04 - 0x8000) >> 12, -((mUnk_5c.mUnk_08 + 0x10000) >> 12), 1,
                        0);
    if (mUnk_5dd != 0) {
        mUnk_5c.mUnk_08 -= 0x10000;
    } else {
        mUnk_5c.mUnk_08 += 0x10000;
    }
    mUnk_6c.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_6c.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_6c.mUnk_0c = mUnk_5c.mUnk_0c;
    mUnk_5e6 = func_ov000_02098798(0);
    func_ov054_0216a890(0);
    mUnk_580 = 0;
    return func_ov054_0216b2b0(&data_ov054_0217268c);
}

void UnkStruct_02169a28::func_ov054_0216a890(s32 a) {
    mUnk_5b6 = 0;
    if (mUnk_5dd != 0) {
        mUnk_5c.mUnk_04 -= 0x1000;
    }
    func_ov054_0216a44c();
    mUnk_4e8.func_ov000_020ab3b4();
    UnkStruct_02039208 v1(mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 + 0x8000 + a, 0x200000);
    func_02022b64(0x76, &v1);
    func_02022b64(0x77, &v1);
    func_02022b64(0x78, &v1);
    func_02012398(7, (Unk02012038 *) &mUnk_5c);
}

BOOL UnkStruct_02169a28::func_ov054_0216a944() {
    s8 v1 = mUnk_5c3;
    if (v1 == 0) {
        mUnk_5c3 = v1 + 1;
    } else if (v1 != -1) {
        func_ov054_0216b350();
    }
    return 1;
}

BOOL UnkStruct_02169a28::func_ov054_0216a980() {
    s8 v1 = mUnk_5c3;
    if (v1 == 0) {
        mUnk_5c3 = v1 + 1;
        s32 v2 = mUnk_5a4;
        if (v2 != 0) {
            mUnk_5be = data_ov054_0216c46c[v2];
        } else {
            ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a46bc();
            mUnk_5ba = 1;
            mUnk_5bc = 2;
            mUnk_5aa = 0;
            mUnk_5ac = 0;
            mUnk_5be = 0;
        }
    } else if (v1 == -1) {
        func_ov000_020a4658((u8 *) &mUnk_120);
        func_ov054_0216b1f4();
    } else {
        func_ov054_0216b128();
        if (mUnk_5be != 0) {
            mUnk_5be -= 1;
        }
        if (mUnk_5be == 1) {
            ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a46bc();
            mUnk_5ba = 1;
            mUnk_5bc = 2;
            mUnk_5aa = 0;
            mUnk_5ac = 0;
            mUnk_5be = 0;
        }
        if (mUnk_5be == 0) {
            func_ov054_0216b634();
            if (mUnk_5ae == 0) {
                if (mUnk_5bc != 0) {
                    mUnk_5bc -= 1;
                }
                if (mUnk_5bc == 0) {
                    mUnk_5ba = 0;
                }
                if (mUnk_5ba == 0) {
                    func_ov054_0216b2b0(&data_ov054_0217266c);
                }
            }
        }
    }
    return 1;
}

BOOL UnkStruct_02169a28::func_ov054_0216aad8() {
    s8 v1 = mUnk_5c3;
    if (v1 == 0) {
        mUnk_5c3 = v1 + 1;
        if (mUnk_59c != 0) {
            ((UnkStruct_020abcfc *) &mUnk_1d0)->func_ov000_020ab010((s32) this, &data_ov054_0216c460, 0, 0, 0);
        }
    } else if (v1 != -1) {
        func_ov054_0216b128();
        u8 v2 = mUnk_33c;
        if (v2 != 0) {
            if (mUnk_590 == 0) {
                if ((mUnk_334 & data_0208af3c) == 0) {
                    if (v2 != 0) {
                        func_ov000_020995a4((u8) mUnk_5b0, 0, 0, 0, 0);
                    }
                    func_ov054_0216b2b0(&data_ov054_02172674);
                }
            } else {
                if ((mUnk_334 & data_0208af3c) != 0) {
                    if (v2 != 0) {
                        func_ov000_020995a4((u8) mUnk_5b0, 0, 1, 0, 0);
                    }
                    func_ov054_0216b2b0(&data_ov054_02172674);
                }
            }
        } else {
            if (data_ov000_020cac8c == 0) {
                func_ov054_0216b2b0(&data_ov054_02172674);
            }
        }
    }
    return 1;
}

BOOL UnkStruct_02169a28::func_ov054_0216ac50() {
    s8 v1 = mUnk_5c3;
    if (v1 == 0) {
        mUnk_5c3 = v1 + 1;
        mUnk_11d = 0;
        func_ov000_020a4658((u8 *) &mUnk_120);
        mUnk_4e8.func_ov000_020ab350();
    } else if (v1 != -1) {
        if ((mUnk_334 & data_0208af3c) == 0) {
            func_ov000_02099884(1);
        }
    }
    return 1;
}

BOOL UnkStruct_02169a28::func_ov054_0216ace0() {
    s8 v1 = mUnk_5c3;
    if (v1 == 0) {
        mUnk_5c3 = v1 + 1;
        mUnk_2cc = 8;
    } else if (v1 != -1) {
        func_ov054_0216b128();
        if (mUnk_2cc == 0) {
            if (mUnk_588 != 0) {
                func_ov054_0216b2b0(&data_ov054_021726ac);
            } else {
                func_ov000_02099884(1);
            }
        }
    }
    return 1;
}

BOOL UnkStruct_02169a28::func_ov054_0216ad58() {
    s8 v1 = mUnk_5c3;
    if (v1 == 0) {
        mUnk_5c3 = v1 + 1;
        mUnk_5ba = 1;
        mUnk_5bc = 2;
        func_02012398(8, (Unk02012038 *) &mUnk_5c);
        if (mUnk_580 == 0) {
            mUnk_4bc.mUnk_04 = 0x4000;
        } else if (mUnk_580 == 1) {
            mUnk_4bc.mUnk_0c = 0xc000;
        }
        mUnk_4e8.func_ov000_020ab7b8(this, &mUnk_4bc, 0, 0, (UnkStruct_020391e8 *) &mUnk_554);
        mUnk_5b4 = 0;
    } else if (v1 != -1) {
        func_ov054_0216b128();
        if (mUnk_5bc != 0) {
            mUnk_5bc -= 1;
        }
        if (mUnk_5bc == 0) {
            mUnk_5ba += 1;
            if (mUnk_5ba >= 2) {
                mUnk_5ba = 2;
            }
        }
        if (mUnk_5ba == 2) {
            u8 v2 = 0;
            if (mUnk_588 == 0) {
                func_ov010_020cdb80(mUnk_56c.mUnk_04, mUnk_56c.mUnk_08, 1);
            }
            UnkStruct_02039208 v3 = mUnk_5c;
            if (mUnk_580 == 1) {
                v3.mUnk_08 += 0x8000;
                func_02022b64(0xfe, &v3);
                func_02022b64(0x100, &v3);
            } else {
                v3.mUnk_08 += 0x8000;
                func_02022b64(0xfd, &v3);
                func_02022b64(0xff, &v3);
            }
            if (mUnk_598 != 0) {
                data_ov000_020cac8c = mUnk_598;
                data_ov000_020cacec = mUnk_58c * 10;
                if (mUnk_58c == 0) {
                    data_ov000_020cace4 = 0xffff;
                } else {
                    v2 = 1;
                    data_ov000_020cace4 = 0;
                }
            }
            if (mUnk_33c != 0) {
                if (mUnk_590 != 0) {
                    func_ov000_020995a4((u8) mUnk_5b0, (u8) mUnk_58c, 0, 0, mUnk_568);
                } else {
                    func_ov000_020995a4((u8) mUnk_5b0, (u8) mUnk_58c, 1, 0, mUnk_568);
                }
                if (mUnk_58c != 0) {
                    v2 = 1;
                }
            }
            if ((data_02085abc & 0x40) != 0) {
                v2 = 0;
            }
            if (v2 != 0) {
                func_02011dc4(0x12);
            }
            if (mUnk_58c == 0) {
                func_ov054_0216b2b0(&data_ov054_02172664);
            } else if (mUnk_588 == 0) {
                func_ov054_0216b2b0(&data_ov054_02172664);
            } else {
                func_ov054_0216b2b0(&data_ov054_02172684);
            }
        }
    }
    return 1;
}

BOOL UnkStruct_02169a28::func_ov054_0216b058() {
    s8 v1 = mUnk_5c3;
    if (v1 == 0) {
        mUnk_5c3 = v1 + 1;
        if (mUnk_59c != 0) {
            mUnk_bc = -0x300;
            mUnk_d0 = 0;
            mUnk_d4 = 0;
            ((UnkStruct_020abcfc *) &mUnk_1d0)->func_ov000_020ab010((s32) this, &data_ov054_0216c460, 0, 0, 0);
        }
    } else if (v1 != -1) {
        u32 v2 = mUnk_580;
        if (v2 == 0) {
            func_ov054_0216b19c();
            if (mUnk_59c != 0) {
                func_ov000_020a08a4();
                func_ov000_0209c85c();
                if (mUnk_1d0.func_ov000_020a917c() != 0) {
                    mUnk_d4 = 0;
                }
            }
        } else if (v2 == 1) {
            func_ov054_0216b16c();
        }
    }
    return 1;
}

void UnkStruct_02169a28::func_ov054_0216b128() {
    if (mUnk_580 != 0) {
        return;
    }
    if (mUnk_59c == 0) {
        return;
    }
    func_ov000_020a08a4();
    func_ov000_0209c85c();
    if (mUnk_1d0.func_ov000_020a917c() != 0) {
        mUnk_d4 = 0;
    }
}

void UnkStruct_02169a28::func_ov054_0216b16c() {
    if (mUnk_5b2 == 0) {
        return;
    }
    func_ov054_0216b2b0(&data_ov054_0217267c);
}

void UnkStruct_02169a28::func_ov054_0216b19c() {
    if (mUnk_5b2 != 0) {
        mUnk_5b4 = mUnk_5b4 + 1;
        if (mUnk_5b4 >= 2) {
            func_ov054_0216b2b0(&data_ov054_0217267c);
        }
    } else {
        mUnk_5b4 = 0;
    }
}

void UnkStruct_02169a28::func_ov054_0216b1f4() {
    mUnk_4bc.mUnk_00 = -0x8000;
    mUnk_4bc.mUnk_08 = 0x8000;
    mUnk_4bc.mUnk_04 = 0x10000;
    mUnk_4bc.mUnk_0c = 0;
    mUnk_4e8.func_ov000_020ab7b8(this, &mUnk_4bc, 0, 0, (UnkStruct_020391e8 *) &mUnk_554);
    mUnk_4e8.func_ov000_020ab3b4();
}

void UnkStruct_02169a28::func_ov054_0216b268() {
    if (mUnk_564 == 0) {
        func_ov054_0216b2b0(&data_ov054_0217266c);
    }
    (this->*(*mUnk_564))();
}
