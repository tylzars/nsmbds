#include "ov010/code_020d141c.h"

// non-matching: this in r7, v1 in r6, v6 in r4, v7 in r5, not r4, r5, r6, r7; mov r3, #0 at +0x20, not mov r5, #0; 292
// words differ (first +0x8)
BOOL UnkStruct_020d0be4::func_v0() {
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov010_02121564, 0xff);
    mUnk_5c7 = 0;
    mUnk_5c6 = 0;
    mUnk_5c5 = 0;
    mUnk_5c4 = 0;
    mUnk_5c2 = 0;
    mUnk_5c9 = 0x20;
    mUnk_5c8 = 0;
    mUnk_5aa = 0;
    mUnk_5ac = 0;
    mUnk_5bc = 0;
    mUnk_59c = 0;
    mUnk_5b2 = 0;
    mUnk_8c.mUnk_04.x = 0;
    mUnk_8c.mUnk_04.y = 0x8000;
    mUnk_8c.mUnk_04.z = 0;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_548.mUnk_04 = 0x1000;
    mUnk_548.mUnk_08 = 0x1000;
    mUnk_548.mUnk_0c = 0x1000;
    mUnk_36c.mUnk_04 = 0x1a0;
    mUnk_36c.mUnk_08 = 0x10;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x10;
    mUnk_378.mUnk_04 = 0x20;
    mUnk_378.mUnk_08 = 0x20;
    u32 v1 = mUnk_08;
    if (mUnk_0c == 0x20) {
        if (((v1 >> 4) & 0xf) >= 3) {
            func_ov010_020d1fd8();
        } else {
            func_ov010_020d2090();
        }
        return 1;
    }
    mUnk_574 = v1 & 0x1f;
    mUnk_2bd = mUnk_08 >> 31;
    mUnk_584 = v1 & 0x200;
    mUnk_588 = v1 & 0x400;
    mUnk_58c = v1 & 0x800;
    mUnk_57c = (v1 >> 28) & 7;
    mUnk_594 = (v1 >> 24) & 0xf;
    mUnk_578 = (v1 >> 16) & 3;
    u32 v7 = (v1 >> 5) & 3;
    mUnk_5a4 = v7;
    mUnk_580 = (v1 >> 18) & 3;
    mUnk_590 = (v1 >> 12) & 1;
    if (mUnk_590 != 0) {
        mUnk_5c9 = 0x10;
    }
    mUnk_5a0 = 0;
    mUnk_544 = 0;
    mUnk_5cc = -1;
    mUnk_5bf = 0;
    mUnk_5b0 = 0;
    mUnk_2c6 = 4;
    mUnk_59a = 0;
    mUnk_598 = 100;
    mUnk_5b8 = 0;
    mUnk_5c0 = 1;
    mUnk_5ca = 0;
    mUnk_3b4 &= ~6;
    u32 v6 = v1 & 0x80;
    if (mUnk_574 == 10 || mUnk_574 == 18) {
        ((UnkStruct_020abcfc *) &mUnk_1d0)
            ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) data_ov010_021214fc,
                                  (Unk020abcfcB *) data_ov010_02121508, (Unk020abcfcB *) data_ov010_0212152c, 0);
    } else {
        ((UnkStruct_020abcfc *) &mUnk_1d0)
            ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) data_ov010_021214fc,
                                  (Unk020abcfcB *) data_ov010_02121514, (Unk020abcfcB *) data_ov010_0212152c, 0);
    }
    mUnk_238 = mUnk_5c.mUnk_04;
    if (mUnk_574 == 0) {
        s8 v2 = func_02020608(mUnk_578)->mUnk_7ac;
        if (v2 == 1 || v2 == 5 || v2 == 2) {
            mUnk_5a0 = 1;
        }
    } else if (mUnk_574 == 1) {
        mUnk_5a0 = 2;
    } else if (mUnk_574 == 5) {
        mUnk_5a0 = 4;
    } else if (mUnk_574 == 11) {
        mUnk_5a0 = 8;
    } else if (mUnk_574 == 7) {
        mUnk_5a0 = 6;
    } else if (mUnk_574 == 10 || mUnk_574 == 18) {
        mUnk_5a0 = 7;
    } else if (mUnk_574 == 9) {
        mUnk_5a0 = 1;
    } else if (mUnk_574 == 25) {
        mUnk_5a0 = 13;
        mUnk_8c.mUnk_04.x = 0x1000;
        mUnk_8c.mUnk_04.y = 0x5000;
        mUnk_8c.mUnk_04.z = 0;
        mUnk_134 = 0x1000;
        mUnk_138 = 0x5000;
        mUnk_13c = 0x6000;
        mUnk_140 = 0x5000;
    } else if (mUnk_574 == 2 || mUnk_574 == 4 || (u32) (mUnk_574 - 19) <= 1) {
        mUnk_5a0 = 3;
        mUnk_5c.mUnk_08 += 0x10000;
        mUnk_568 = mUnk_5c.mUnk_08 + 0x10000;
        func_ov010_020d4eb8(data_ov010_02124348);
        return 1;
    }
    if (mUnk_5a0 == 0 || mUnk_5a0 == 6 || mUnk_5a0 == 13) {
        mUnk_5c3 = 0;
    }
    mUnk_5cb = ((u8(*)(u8)) func_ov000_020baa2c)(mUnk_2be);
    if (mUnk_574 == 18) {
        mUnk_f0 = 0x1000;
        mUnk_f4 = 0x1000;
        mUnk_f8 = 0x1000;
        mUnk_558.mUnk_04 = mUnk_5c.mUnk_04;
        mUnk_558.mUnk_08 = mUnk_5c.mUnk_08 + 0x80000;
        mUnk_5b8 = 1;
        mUnk_580 = 2;
        func_ov010_020d4eb8(data_ov010_021242b8);
        mUnk_5c9 = 0x20;
        mUnk_5cf = 0;
        mUnk_11f &= ~4;
        return 1;
    }
    if (mUnk_574 == 10) {
        if (func_v13(0x40, data_0208b720) == 0) {
            return 0;
        }
        func_0205a2d8((Unk0205a094 *) mUnk_4a0.mUnk_58, 1, 0x80);
        func_0205a2d8((Unk0205a094 *) mUnk_4a0.mUnk_58, 1, 0x400);
        mUnk_f0 = 0x1000;
        mUnk_f4 = 0x1000;
        mUnk_f8 = 0x1000;
        mUnk_558.mUnk_04 = mUnk_5c.mUnk_04;
        mUnk_558.mUnk_08 = mUnk_5c.mUnk_08 + 0x8000;
        mUnk_5c8 = 1;
        func_ov010_020d4eb8(data_ov010_02124338);
        mUnk_5c9 = 0x20;
        if (v6 != 0) {
            mUnk_5cd = 2;
            if (func_020202a0() == 1) {
                mUnk_5cf = 0;
            } else {
                mUnk_5cf = (v1 & 0x100) >> 8;
            }
        }
        return 1;
    }
    if (mUnk_574 == 5) {
        if (func_v13(0x80, data_0208b720) == 0) {
            return 0;
        }
        func_0205a2d8((Unk0205a094 *) mUnk_4a0.mUnk_58, 1, 0x80);
        func_0205a2d8((Unk0205a094 *) mUnk_4a0.mUnk_58, 1, 0x400);
        data_02085a08 = 1;
        mUnk_8c.mUnk_04.x = 0;
        mUnk_8c.mUnk_04.y = 0xc000;
        mUnk_8c.mUnk_04.z = 0;
        mUnk_5c8 = 1;
        mUnk_558.mUnk_04 = mUnk_5c.mUnk_04;
        mUnk_558.mUnk_08 = mUnk_5c.mUnk_08 + 0x8000;
        mUnk_5c.mUnk_08 += 0x10000;
        mUnk_5c.mUnk_0c = 0xc0000;
        mUnk_f0 = 0x700;
        mUnk_f4 = 0x700;
        mUnk_f8 = 0x700;
        mUnk_134 = 0;
        mUnk_138 = 0x10000;
        mUnk_13c = 0xe000;
        mUnk_140 = 0x10000;
        mUnk_36c.mUnk_04 = 0x1a0;
        mUnk_36c.mUnk_08 = 0x10;
        mUnk_384.mUnk_04 = 0;
        mUnk_384.mUnk_08 = 0x20;
        mUnk_378.mUnk_04 = 0x40;
        mUnk_378.mUnk_08 = 0x40;
        ((UnkStruct_020abcfc *) &mUnk_1d0)
            ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) data_ov010_021214fc,
                                  (Unk020abcfcB *) data_ov010_02121520, (Unk020abcfcB *) data_ov010_0212153c, 0);
        mUnk_238 = mUnk_5c.mUnk_04;
        if (v7 == 3) {
            mUnk_5c2 = 1;
        }
        if (v6 != 0) {
            mUnk_3f8.func_02019440(1, 0, 0x1000, 0);
            mUnk_5c.mUnk_08 = -0x20000 - data_020cad94[mUnk_578];
            func_ov010_020d4eb8(data_ov010_021242a0);
            mUnk_5c8 = 0;
        } else if (mUnk_594 == 1) {
            mUnk_57c = 3;
            func_ov010_020d43f4();
            mUnk_5c8 = 0;
            mUnk_d4 = 0x4000;
            mUnk_d0 = 0;
            return 1;
        } else if (mUnk_57c == 3) {
            func_ov010_020d43f4();
            mUnk_5c8 = 0;
            mUnk_d4 = 0x4000;
            mUnk_d0 = data_ov010_021214c4[mUnk_2bd];
            return 1;
        } else if (mUnk_57c == 5) {
            func_ov010_020d4eb8(data_ov010_021242a8);
            mUnk_5c8 = 0;
            mUnk_d4 = 0x4000;
            mUnk_d0 = data_ov010_021214c4[mUnk_2bd];
        } else if (mUnk_57c == 6) {
            func_ov010_020d4eb8(data_ov010_02124300);
            mUnk_5c8 = 0;
            mUnk_d4 = -0x4000;
            mUnk_d0 = data_ov010_021214c4[mUnk_2bd];
        } else {
            if (mUnk_590 != 0) {
                mUnk_5c.mUnk_0c = 0x40000;
                mUnk_5c8 = 0;
            }
            func_ov010_020d4eb8(data_ov010_02124298);
        }
        return 1;
    }
    if (mUnk_58c != 0) {
        mUnk_570 = mUnk_5c.mUnk_04 - data_020cae1c[mUnk_578];
        func_ov010_020d4eb8(data_ov010_02124290);
        mUnk_5c9 = 0;
        return 1;
    }
    if (mUnk_588 != 0) {
        func_ov010_020d4eb8(data_ov010_02124270);
        mUnk_5c9 = 0;
        mUnk_3b4 = 1;
        mUnk_3e6 = 1;
        return 1;
    }
    if (v6 != 0) {
        mUnk_5c.mUnk_08 = -0x20000 - data_020cad94[mUnk_578];
        func_ov010_020d4eb8(data_ov010_021242e0);
        mUnk_5c9 = 0;
        return 1;
    }
    if (mUnk_594 == 1) {
        mUnk_57c = 3;
        func_ov010_020d43f4();
        if (mUnk_584 == 0) {
            mUnk_d4 = 0x4000;
            mUnk_d0 = 0;
        } else {
            mUnk_d4 = 0;
            mUnk_d0 = 0;
            mUnk_5a2 = 9;
        }
        return 1;
    }
    if (mUnk_57c == 1) {
        func_ov010_020d43f4();
        func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
        mUnk_d4 = 0x3000;
        mUnk_d0 = data_ov010_021214c4[mUnk_2bd];
        return 1;
    }
    if (mUnk_57c == 2) {
        mUnk_5c9 = 0x20;
        if (mUnk_5a0 == 13) {
            mUnk_5c.mUnk_08 += 0x4000;
        }
        if (v7 == 3) {
            mUnk_5c2 = 1;
        }
        func_ov010_020d4eb8(data_ov010_021242c8);
        return 1;
    }
    if (mUnk_57c == 3) {
        func_ov010_020d43f4();
        if (mUnk_584 != 0) {
            mUnk_d4 = 0;
            mUnk_d0 = 0;
            mUnk_5a2 = 9;
        } else {
            mUnk_d4 = 0x4000;
            mUnk_d0 = data_ov010_021214c4[mUnk_2bd];
        }
        return 1;
    }
    if (mUnk_57c == 4) {
        func_ov010_020d43f4();
        func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
        mUnk_d4 = 0x3a00;
        mUnk_d0 = data_ov010_021214cc[mUnk_2bd];
        mUnk_5aa = 6;
        mUnk_5ac = 1;
        return 1;
    }
    if (mUnk_57c == 5) {
        func_ov010_020d4eb8(data_ov010_02124278);
        mUnk_d4 = 0x4000;
        mUnk_d0 = data_ov010_021214c4[mUnk_2bd];
        return 1;
    }
    if (mUnk_57c == 6) {
        func_ov010_020d4eb8(data_ov010_021242b0);
        mUnk_d4 = -0x4000;
        mUnk_d0 = data_ov010_021214c4[mUnk_2bd];
        return 1;
    }
    if (data_ov010_02124020[mUnk_574] != 0) {
        if (mUnk_580 == 3) {
            v7 = 3;
        }
    }
    if (v7 == 3) {
        mUnk_568 = mUnk_5c.mUnk_08 - 0x10000;
        mUnk_d4 = -0x500;
        mUnk_5c2 = 1;
        if (mUnk_5a0 == 13) {
            mUnk_568 = mUnk_5c.mUnk_08 - 0xc000;
        }
        func_ov010_020d4eb8(data_ov010_02124308);
        return 1;
    }
    mUnk_568 = mUnk_5c.mUnk_08 + 0x10000;
    mUnk_d4 = 0x500;
    if (mUnk_5a0 == 13) {
        mUnk_5c.mUnk_08 += 0x4000;
    }
    func_ov010_020d4eb8(data_ov010_02124268);
    return 1;
}
