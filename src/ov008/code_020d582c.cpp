#include "ov008/code_020d582c.h"

// non-matching: this in r9 and a in r8, not r7 and r6; `sub sp, sp, #4` at entry and `add sp, sp, #4` before the
// pop, with no sl in the push; `mov r1, #12` before the mul in the loop, not `mov r8, #12` before it; size 0xd0
// vs 0xc8
void UnkStruct_020d2264::func_ov008_020d582c() {
    func_ov008_020daaac(this);
    for (s32 a = 0; a < 2; a++) {
        if (mUnk_2080[a] >= 0) {
            mUnk_2250[a] = 0;
            mUnk_20f8[a] = mUnk_1e2c[a].mUnk_08;
            mUnk_22d6[a] = 0;
            mUnk_22dc[a] = 1;
            u8 b = mUnk_22d8[a][0];
            if (b != 0xff) {
                u8 c = data_02088bdc.mUnk_228.mUnk_00[data_02088bdc.mUnk_20][a][0];
                Unk020ee424A *d = data_ov008_020ee424[c].mUnk_00 + b;
                func_ov008_020d59a8(a, d);
            } else {
                func_ov008_020d58f4(a);
            }
        }
    }
}

void UnkStruct_020d2264::func_ov008_020d58f4(s32 a) {
    func_ov008_020dbd60(&mUnk_8d0[a], 1);
    if ((data_ov008_020ee424[data_02088e04.mUnk_00[data_02088bdc.mUnk_20][a][0]].mUnk_00->mUnk_02 & 0x40) == 0) {
        mUnk_2090[a] = 0;
    } else {
        mUnk_2090[a] = mUnk_1cc8[a].mUnk_90.func_0201fe88() << 12;
    }
    mUnk_20a0[a] = mUnk_2090[a];
}

void UnkStruct_020d2264::func_ov008_020d59a8(s32 a, Unk020ee424A *b) {
    func_ov008_020dbd60(&mUnk_8d0[a], 0);
    mUnk_1cc8[a].func_02019440(data_ov008_020ee3b4[b->mUnk_01].mUnk_00, 0x40000000, 0xc00, 0);
    data_02088e04.mUnk_00[data_02088bdc.mUnk_20][a][0] = b->mUnk_00;
    if ((b->mUnk_02 & 0x40) != 0) {
        mUnk_2090[a] = mUnk_1cc8[a].mUnk_90.func_0201fe88() << 12;
        mUnk_20a0[a] = 0;
        mUnk_2080[a] = 1;
    } else {
        mUnk_2090[a] = 0;
        mUnk_20a0[a] = mUnk_1cc8[a].mUnk_90.func_0201fe88() << 12;
        mUnk_2080[a] = 0;
    }
}

void UnkStruct_020d2264::func_ov008_020d5ab8() {
    mUnk_2208 = mUnk_2208 - 1;
    if (mUnk_2208 == 0) {
        func_ov008_020d32c4(1);
    }
}

void UnkStruct_020d2264::func_ov008_020d5af0() {
    mUnk_120[mUnk_22e8].func_ov008_020dda80(4, 0);
    mUnk_2208 = 20;
}

void UnkStruct_020d2264::func_ov008_020d5b28() {
    switch (mUnk_221c) {
        case 0:
            mUnk_2208 = mUnk_2208 - 1;
            if (mUnk_2208 == 0) {
                func_02012398(0x17, 0);
                func_02022b64(data_ov008_020e943c[mUnk_22e9], (UnkStruct_02039208 *) ((u8 *) this + 0x1e1c));
                mUnk_120[mUnk_22e8].func_ov008_020dda80(1, 0);
                mUnk_221c = 1;
            }
            break;
        case 1: {
            u8 v1 = mUnk_1e18[1];
            if ((v1 & 4) != 0) {
                if (mUnk_20cc != 0) {
                    mUnk_20cc = mUnk_20cc - 0x40;
                }
            } else if ((v1 & 8) != 0) {
                if (mUnk_20cc < 0x1000) {
                    mUnk_20cc = mUnk_20cc + 0x40;
                }
            }
            s32 v2 = mUnk_20cc;
            s32 v3 = data_ov008_020e956c[func_020201b8(0)];
            mUnk_1e8c.mUnk_04= MUL_FIXED12_ROUNDED(v3, v2);
            mUnk_1e8c.mUnk_08= MUL_FIXED12_ROUNDED(v3, v2);
            mUnk_1e8c.mUnk_0c= MUL_FIXED12_ROUNDED(v3, v2);
            if (func_ov008_020d63e4(0) != 0) {
                u8 v4 = mUnk_1e18[1] & 3;
                s32 v5 = 2;
                if ((mUnk_22a0[v4] & 0x40) != 0) {
                    v5 = 3;
                }
                mUnk_e00[v4].func_02019440(v5, 0x40000000, 0x1000, 0);
                mUnk_22a0[v4] = mUnk_22a0[v4] | 8;
                func_ov008_020d2024((u8 *) this, v4);
                func_02012398(0x1d, 0);
                mUnk_2208 = 20;
                data_ov008_020ee388 = 0;
                mUnk_221c = 2;
            }
            break;
        }
        case 2:
            mUnk_2208 = mUnk_2208 - 1;
            if (mUnk_2208 == 0) {
                data_ov008_020ee38c = 1;
            }
            break;
    }
}

void UnkStruct_020d2264::func_ov008_020d5d4c() {
    mUnk_20b0 = 0;
    mUnk_1e18 = data_ov008_020ee3c8[mUnk_226c];
    mUnk_1c20.func_02019440(data_ov008_020ee3b4[mUnk_1e18[0]].mUnk_00, 0x40000000, 0x1000, 0);
    mUnk_20b8 = 0;
    mUnk_20bc = mUnk_1c20.mUnk_90.func_0201fe88() << 12;
    mUnk_20cc = 0x1000;
    mUnk_120[mUnk_22e8].func_ov008_020dda80(0, 0);
    ((UnkStruct_0212db78 *) ((u8 *) &mUnk_120[mUnk_22e8] + 4))->func_ov011_0212cca4(mUnk_20c0);
    mUnk_2250[0] = 0;
    mUnk_20f8[0] = mUnk_1e1c.mUnk_08 + 0x20;
    mUnk_22ea = 1;
    mUnk_22f3 = 0xff;
    mUnk_2208 = 30;
    mUnk_22ef = 0;
    mUnk_221c = 0;
}

void UnkStruct_020d2264::func_ov008_020d5e64() {
    switch (mUnk_221c) {
        case 0: {
            if (data_ov008_020ee3d0 == 0) {
                return;
            }
            s32 a = 0;
            if ((data_ov008_020ee3d8 & 0x200) == 0) {
                a = 1;
            }
            if ((u16) (data_ov008_020ee424[data_02088bdc.mUnk_28].mUnk_08 & 0x10) != 0) {
                if ((data_ov008_020ee3d8 & 0x400) == 0) {
                    a = 1;
                }
            } else {
                a = 1;
            }
            if (a != 0) {
                u8 v1 = mUnk_1e18[1] & 3;
                s32 v2 = 2;
                if ((mUnk_22a0[v1] & 0x40) != 0) {
                    v2 = 3;
                }
                mUnk_e00[v1].func_02019440(v2, 0x40000000, 0x1000, 0);
                mUnk_22a0[v1] = mUnk_22a0[v1] | 8;
            }
            data_ov008_020ee388 = 1;
            mUnk_221c = 1;
            break;
        }
        case 1: {
            u8 v1 = mUnk_1e18[1];
            if ((v1 & 4) != 0) {
                if (mUnk_20cc != 0) {
                    mUnk_20cc = mUnk_20cc - 0x40;
                }
            } else if ((v1 & 8) != 0) {
                if (mUnk_20cc < 0x1000) {
                    mUnk_20cc = mUnk_20cc + 0x40;
                }
            }
            s32 v2 = mUnk_20cc;
            s32 v3 = data_ov008_020e956c[func_020201b8(0)];
            mUnk_1e8c.mUnk_04= MUL_FIXED12_ROUNDED(v3, v2);
            mUnk_1e8c.mUnk_08= MUL_FIXED12_ROUNDED(v3, v2);
            mUnk_1e8c.mUnk_0c= MUL_FIXED12_ROUNDED(v3, v2);
            if (func_ov008_020d63e4(0) == 0) {
                return;
            }
            s32 v4 = func_ov008_020ce298(data_02088bdc.mUnk_20);
            mUnk_1e18 = mUnk_1e18 + 2;
            if ((u16) (data_ov008_020ee424[data_02088bdc.mUnk_28].mUnk_08 & 0x10) != 0) {
                if ((data_ov008_020ee3d8 & 0x100) != 0) {
                    if ((data_ov008_020ee3d8 & 0x200) != 0 || (u16) (data_02088c3c.mUnk_00[v4] & 0x40) == 0) {
                        if (mUnk_1e18[0] != 0xff) {
                            func_ov008_020d6284();
                            mUnk_221c = 1;
                            func_02022b64(data_ov008_020e943c[mUnk_22e9],
                                          (UnkStruct_02039208 *) ((u8 *) this + 0x1e1c));
                            return;
                        }
                    }
                }
            }
            if (mUnk_1e18[0] != 0xff) {
                func_02012398(0x16, 0);
                func_02022b64(data_ov008_020e943c[mUnk_22e9], (UnkStruct_02039208 *) ((u8 *) this + 0x1e1c));
            }
            func_ov008_020d6384();
            if ((u16) (data_ov008_020ee424[data_02088bdc.mUnk_28].mUnk_08 & 0x10) != 0 &&
                (data_ov008_020ee3d8 & 0x100) != 0 &&
                ((data_ov008_020ee3d8 & 0x200) != 0 || (u16) (data_02088c3c.mUnk_00[v4] & 0x40) == 0)) {
                func_ov008_020ce22c();
            } else {
                func_ov008_020d2cc8();
                func_ov008_020d32c4(0);
            }
            mUnk_221c = 2;
            break;
        }
        case 2:
            break;
    }
}

void UnkStruct_020d2264::func_ov008_020d61d8() {
    mUnk_1e18 = data_ov008_020ee3c8[mUnk_226c];
    func_ov008_020d6284();
    mUnk_20cc = 0x1000 - (mUnk_1c20.mUnk_90.func_0201fe88() << 6);
    if (mUnk_20cc < 0) {
        mUnk_20cc = 0;
    }
    mUnk_120[mUnk_22e8].func_ov008_020dda80(1, 0);
    ((UnkStruct_0212db78 *) ((u8 *) &mUnk_120[mUnk_22e8] + 4))->func_ov011_0212cca4(mUnk_20c0);
    mUnk_221c = 0;
}

void UnkStruct_020d2264::func_ov008_020d6284() {
    if ((mUnk_1e18[1] & 0x10) != 0) {
        mUnk_20b0 = 1;
    } else {
        mUnk_20b0 = 0;
    }
    mUnk_1c20.func_02019440(data_ov008_020ee3b4[mUnk_1e18[0]].mUnk_00, 0x40000000, 0x1000, 0);
    if (mUnk_20b0 != 0) {
        mUnk_20b8 = mUnk_1c20.mUnk_90.func_0201fe88() << 12;
        mUnk_20bc = 0;
    } else {
        mUnk_20b8 = 0;
        mUnk_20bc = mUnk_1c20.mUnk_90.func_0201fe88() << 12;
    }
    mUnk_2250[0] = 0;
    mUnk_20f8[0] = mUnk_1e1c.mUnk_08 + 0x20;
    mUnk_22ea = 1;
    mUnk_22f3 = 0xff;
    mUnk_22ef = 0;
}

void UnkStruct_020d2264::func_ov008_020d6384() {
    mUnk_20b8 = mUnk_20bc;
    mUnk_120[mUnk_22e8].func_ov008_020dda80(0, 0);
    mUnk_20c8 = 0;
    s32 v1 = data_ov008_020e956c[func_020201b8(0)];
    mUnk_1e8c.mUnk_04= v1;
    mUnk_1e8c.mUnk_08= v1;
    mUnk_1e8c.mUnk_0c= v1;
}

BOOL UnkStruct_020d2264::func_ov008_020d63e4(s32 a) {
    s32 v1 = mUnk_1e1c.mUnk_08;
    s32 v2 = mUnk_20f8[0];
    mUnk_20f8[0] = v1;
    v2 = v1 - v2;
    if (mUnk_22ef == 0) {
        mUnk_20c8 = mUnk_20c8 & ~2;
        if (mUnk_22ea == 1) {
            if (mUnk_22e8 == 0) {
                mUnk_20c8 = mUnk_20c8 | 2;
            }
            if (v2 < 0) {
                v2 = -v2;
            }
            if (v2 < 16) {
                if ((a & 2) != 0) {
                    func_02022b64(data_ov008_020e943c[mUnk_22e9], (UnkStruct_02039208 *) ((u8 *) this + 0x1e1c));
                }
                mUnk_22ea = 0;
            }
        } else {
            if (v2 > 16) {
                if ((a & 1) != 0) {
                    func_02022b64(data_ov008_020e943c[mUnk_22e9], (UnkStruct_02039208 *) ((u8 *) this + 0x1e1c));
                }
                mUnk_22ea = 1;
                func_02012398(0x17, 0);
            } else {
                mUnk_2250[0] = func_02022890(mUnk_2250[0], data_ov008_020e93ec[mUnk_22e9],
                                             *(UnkStruct_02039208 *) ((u8 *) this + 0x1e1c), 0, 0, 0, 0);
            }
            if (((UnkStruct_0212db78 *) ((u8 *) &mUnk_120[mUnk_22e8] + 4))->func_ov011_0212cc8c(7) != 0 ||
                ((UnkStruct_0212db78 *) ((u8 *) &mUnk_120[mUnk_22e8] + 4))->func_ov011_0212cc8c(0x26) != 0) {
                func_02012398(data_ov008_020e95c8[data_02088bdc.mUnk_20], 0);
            }
        }
    }
    BOOL v3 = 0;
    if (mUnk_20b8 > mUnk_20bc) {
        mUnk_20b8 = mUnk_20b8 - 0x1000;
        if (mUnk_20b8 <= mUnk_20bc) {
            v3 = 1;
        }
    } else {
        mUnk_20b8 = mUnk_20b8 + 0x1000;
        if (mUnk_20b8 >= mUnk_20bc) {
            v3 = 1;
        }
    }
    return v3;
}
