#include "ov008/code_020d4cdc.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_020d2264::func_ov008_020d4cdc() {
    mUnk_22ef = 1;
    mUnk_2208 = 10;
    mUnk_220c = 0;
    mUnk_221c = 0;
}

BOOL UnkStruct_020d2264::func_ov008_020d4d00() {
    if (mUnk_2208 != 0) {
        mUnk_2208 = mUnk_2208 - 1;
        if (mUnk_2208 == 0) {
            mUnk_2208 = 2;
            mUnk_22e7 = mUnk_22e7 + 1;
            s32 v1 = data_02088bdc.mUnk_20;
            if (data_ov008_020e2e44[mUnk_22e7] != 0) {
                for (s32 a = 0; a < data_ov008_020ee400; a++) {
                    if ((u8) (data_02088bdc.mUnk_138.mUnk_00[v1][(u8) a] & 0x20) != 0) {
                        mUnk_2180[a] = data_ov008_020e2e44[mUnk_22e7];
                    }
                }
            } else {
                s32 a;
                s32 v2 = data_ov008_020ee400;
                for (a = 0; a < v2; a++) {
                    if ((u8) (data_02088bdc.mUnk_138.mUnk_00[v1][(u8) a] & 0x20) != 0) {
                        data_02088bdc.mUnk_138.mUnk_00[v1][(u8) a] = data_02088bdc.mUnk_138.mUnk_00[v1][(u8) a] & ~0x20;
                        data_02088bdc.mUnk_138.mUnk_00[v1][(u8) a] = data_02088bdc.mUnk_138.mUnk_00[v1][(u8) a] | 0x40;
                    }
                }
                mUnk_2208 = 0;
                return 1;
            }
        }
    }
    return 0;
}

void UnkStruct_020d2264::func_ov008_020d4e34() {
    if (data_ov008_020ee3d0 == 0) {
        return;
    }
    if (mUnk_22fa == 0) {
        return;
    }
    UnkStruct_02039208 v1;
    UnkStruct_02039208 v2;
    switch (mUnk_221c) {
        case 0: {
            v1.mUnk_04 = data_ov008_020ee3e8;
            v1.mUnk_08 = data_ov008_020ee3dc;
            v1.mUnk_0c = mUnk_20e4;
            v2.mUnk_04 = mUnk_20e8;
            v2.mUnk_08 = mUnk_20f0;
            v2.mUnk_0c = mUnk_20ec;
            s32 a = func_02044120((Unk02044120 *) &v1, (Unk02044120 *) &v2, mUnk_1ed4.mUnk_04, mUnk_1ed4.mUnk_08, mUnk_1ed4.mUnk_0c);
            data_ov008_020ee3e8 = v1.mUnk_04;
            data_ov008_020ee3dc = v1.mUnk_08;
            mUnk_20e4 = v1.mUnk_0c;
            if (a == 0) {
                for (s32 b = 0; b < 2; b++) {
                    mUnk_2258[b].mUnk_00 = 0;
                    mUnk_2258[b].mUnk_04 = 0;
                }
                mUnk_2220 = 60;
                mUnk_221c = 1;
                func_02012398(0x31, 0);
            }
            break;
        }
        case 1:
            func_ov008_020d24c8();
            mUnk_2220 = mUnk_2220 - 1;
            if (mUnk_2220 == 0) {
                func_ov008_020d2694(1);
                mUnk_2220 = 20;
                mUnk_221c = 2;
            }
            break;
        case 2:
            mUnk_2220 = mUnk_2220 - 1;
            if (mUnk_2220 == 0) {
                func_02012398(0x21, 0);
                mUnk_22e7 = 0;
                mUnk_2208 = 1;
                mUnk_221c = 3;
            }
            break;
        case 3:
            if (func_ov008_020d4d00() != 0) {
                mUnk_2220 = 30;
                mUnk_221c = 4;
            }
            break;
        case 4:
            mUnk_2220 = mUnk_2220 - 1;
            if (mUnk_2220 == 0) {
                mUnk_221c = 5;
            }
            break;
        case 5: {
            v1.mUnk_04 = data_ov008_020ee3e8;
            v1.mUnk_08 = data_ov008_020ee3dc;
            v1.mUnk_0c = mUnk_20e4;
            v2.mUnk_04 = mUnk_1e1c.mUnk_04;
            v2.mUnk_08 = 0x1000;
            v2.mUnk_0c = 0;
            s32 a = func_02044120((Unk02044120 *) &v1, (Unk02044120 *) &v2, mUnk_1ed4.mUnk_04, mUnk_1ed4.mUnk_08, mUnk_1ed4.mUnk_0c);
            data_ov008_020ee3e8 = v1.mUnk_04;
            data_ov008_020ee3dc = v1.mUnk_08;
            mUnk_20e4 = v1.mUnk_0c;
            if (a == 0) {
                if (func_ov008_020d2c90() == 0) {
                    if (func_ov008_020d2cf8() == 0) {
                        func_ov008_020d2cc8();
                        if (func_ov008_020d2c54() == 0) {
                            func_ov008_020d32c4(0);
                        }
                    }
                }
            }
            break;
        }
    }
}

void UnkStruct_020d2264::func_ov008_020d511c() {
    func_ov008_020d5140(mUnk_22f2);
    mUnk_221c = 0;
}

// non-matching: v2 in r4 and v3 in lr (`lsl lr, r1, #12`), not v2 in lr and v3 in r4; the data_02088bdc
// address loaded into r3, not r2; `mov ip, #24` before the mul, not `mov r2, #24`; 17 words differ
// (first +0x4)
void UnkStruct_020d2264::func_ov008_020d5140(s32 a) {
    s32 v1 = data_02088bdc.mUnk_28;
    s32 v2 = data_ov008_020ee424[v1].mUnk_06;
    s32 v3 = data_ov008_020ee408[a].mUnk_0c << 12;
    if (v2 != 0) {
        v1 = v2;
    }
    s32 v4 = data_ov008_020ee408[v1].mUnk_0c << 12;
    s32 v5 = v3 - v4;
    if (v5 > 0) {
        mUnk_20e8 = v4 + v5 / 2;
        v5 = v5 / 2;
    } else {
        v5 = -v5;
        mUnk_20e8 = v4 - v5 / 2;
        v5 = v5 / 2;
    }
    mUnk_20e4 = 0;
    s32 v6 = data_ov008_020ee408[a].mUnk_14 << 12;
    s32 v7 = data_ov008_020ee408[v1].mUnk_14 << 12;
    mUnk_20ec = v7 + (v6 - v7) / 2;
    if (v5 <= 0x28000) {
        mUnk_20f0 = 0xa00;
    } else if (v5 <= 0x48000) {
        mUnk_20f0 = 0xc00;
    } else if (v5 <= 0x68000) {
        mUnk_20f0 = 0xe00;
    } else if (v5 <= 0x88000) {
        mUnk_20f0 = 0x1100;
    } else if (v5 <= 0xa8000) {
        mUnk_20f0 = 0x1400;
    } else if (v5 <= 0xc8000) {
        mUnk_20f0 = 0x1800;
    } else {
        mUnk_20f0 = 0x1c00;
    }
}

void UnkStruct_020d2264::func_ov008_020d5284() {
    func_ov008_020d32c4(0);
}

void UnkStruct_020d2264::func_ov008_020d5294() {
    for (s32 a = 0; a < 2; a++) {
        if ((u8) data_02088bdc.mUnk_28 == data_02088bdc.mUnk_228.mUnk_00[data_02088bdc.mUnk_20][a][0]) {
            data_02088bdc.mUnk_228.mUnk_00[data_02088bdc.mUnk_20][a][0] = 0xff;
            mUnk_2080[a] = -1;
        }
    }
}
