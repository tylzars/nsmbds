#include "ov008/code_020d7734.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

// non-matching: `str r2, [sp, #176]` at +0x1c, not `str r2, [sp, #180]`, and the pointer at `str r0, [sp, #76]`, not
// `[sp, #80]`; in the loop over e, e in r9 and mUnk_1cc8[e] in r7, not e in r5 and r8; mUnk_1e2c[e] stored with
// `str r1, [r2, #3632]`, not `str r1, [r7]`; size 0xa8c vs 0xa98
s32 UnkStruct_020d2264::func_ov008_020d7734() {
    Vec3 v8;
    Vec3 v9;
    Vec3 v10;
    MtxFx43 v4;
    MtxFx43 v5;
    UnkStruct_02039208 v1;
    UnkStruct_02039208 v2(0x1000, 0x1000, 0x1000);
    MtxFx43 v7;
    MtxFx43 v6;
    s32 v3 = data_02088bdc.mUnk_20;
    func_02044814(&data_0208b6e8, mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, mUnk_5c.mUnk_0c);
    mUnk_1c20.mUnk_60 = data_0208b6e8;
    mUnk_1c20.func_v3((Vec3 *) &mUnk_ec.mUnk_04);
    mUnk_1c20.func_0201972c(0, &data_0208b6e8);
    v4 = data_0208b6e8;
    mUnk_1e1c.mUnk_04 = data_0208b6e8.mRows[3].x;
    mUnk_1e1c.mUnk_08 = data_0208b6e8.mRows[3].y;
    mUnk_1e1c.mUnk_0c = data_0208b6e8.mRows[3].z;
    if (data_ov008_020ee3ac != 0 || mUnk_2078 == 12 || mUnk_2078 == 13 || mUnk_2078 == 9 || mUnk_2078 == 16 ||
        mUnk_2078 == 18 || mUnk_2078 == 19 || mUnk_2078 == 11) {
        data_ov008_020ee48c.mUnk_04 = data_ov008_020ee3e8;
        data_ov008_020ee48c.mUnk_08 = 0;
        data_ov008_020ee48c.mUnk_0c = mUnk_20e4;
    } else {
        data_ov008_020ee48c.mUnk_04 = mUnk_1e1c.mUnk_04;
        data_ov008_020ee48c.mUnk_08 = 0;
        data_ov008_020ee48c.mUnk_0c = 0;
    }
    if ((mUnk_22fb & 1) != 0) {
        func_0200421c(8, data_ov054_0216e73c, 0, 0, 0, 0, 0, 0, 0, mUnk_2060.mUnk_04, 0);
    }
    if ((mUnk_22fb & 2) != 0) {
        func_0200421c(9, data_ov054_0216e75c, 0, 0, 0, 0, 0, 0, 0, -mUnk_2060.mUnk_04, 0);
    }
    func_02044814(&data_0208b6e8, mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, mUnk_5c.mUnk_0c);
    mUnk_c00.mUnk_60 = data_0208b6e8;
    mUnk_c00.func_v3((Vec3 *) &mUnk_ec.mUnk_04);
    v5 = data_0208b6e8;
    if (data_ov008_020ee388 != 0) {
        MTX_Concat43(&v4, &data_0208b6e8, &data_0208b6e8);
        if ((mUnk_20c8 & 1) == 0 && mUnk_20b0 != 0) {
            func_02044888(&data_0208b6e8, -0x8000);
        }
        v4 = data_0208b6e8;
        if (mUnk_22f3 != 0xff) {
            s32 a;
            for (a = 0; a < 9; a++) {
                v4.mAxes.mElements[a] = data_ov008_020e96d0[mUnk_22f3][a];
            }
        }
        mUnk_120[mUnk_22e8].func_ov008_020ddbb4(&v4, (Unk02018e74A *) &mUnk_1e8c);
    }
    s32 e;
    for (e = 0; e < 2; e++) {
        if (mUnk_2080[e] >= 0) {
            func_02044814(&data_0208b6e8, mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, mUnk_5c.mUnk_0c);
            mUnk_1cc8[e].mUnk_60 = data_0208b6e8;
            mUnk_1cc8[e].func_v3((Vec3 *) &mUnk_ec.mUnk_04);
            mUnk_1cc8[e].func_0201972c(0, &data_0208b6e8);
            v1.mUnk_04 = data_0208b6e8.mRows[3].x;
            v1.mUnk_08 = data_0208b6e8.mRows[3].y;
            v1.mUnk_0c = data_0208b6e8.mRows[3].z;
            MTX_Concat43(&data_0208b6e8, &v5, &data_0208b6e8);
            if (mUnk_2080[e] != 0) {
                func_02044888(&data_0208b6e8, -0x8000);
            }
            v6 = data_0208b6e8;
            func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
            func_02044a24(&data_0208b6e8, mUnk_1e4c[e].mUnk_04, mUnk_1e4c[e].mUnk_08, mUnk_1e4c[e].mUnk_0c);
            func_02044a24(&data_0208b6e8, mUnk_1e6c[e].mUnk_04, mUnk_1e6c[e].mUnk_08, mUnk_1e6c[e].mUnk_0c);
            if (mUnk_22de[e] == 0 || data_ov008_020ee40c[e][1] == 1) {
                func_02044888(&data_0208b6e8, mUnk_2290[e]);
                v7 = data_0208b6e8;
            } else {
                v8 = v6.mRows[0];
                v9 = v6.mRows[1];
                v10 = v6.mRows[2];
                v7 = data_0208b6e8;
                v7.mRows[0] = v8;
                v7.mRows[1] = v9;
                v7.mRows[2] = v10;
            }
            mUnk_1e2c[e].mUnk_04 = v7.mRows[3].x;
            mUnk_1e2c[e].mUnk_08 = v7.mRows[3].y;
            mUnk_1e2c[e].mUnk_0c = v7.mRows[3].z;
            mUnk_8d0[e].func_ov008_020dbdf8(&v7, (Unk020daaacC *) &v2, (Vec3 *) &mUnk_1e4c[e]);
        }
    }
    if (mUnk_227c != 0) {
        mUnk_d18.func_v4(&v5, (Vec3 *) &mUnk_ec.mUnk_04);
    }
    s32 b;
    for (b = 0; b < data_ov008_020ee418; b++) {
        if ((u16) (data_ov008_020ee424[b].mUnk_08 & 8) != 0) {
            if (mUnk_22b0[b] != 4) {
                v1.mUnk_04 = data_ov008_020ee408[b].mUnk_0c << 12;
                v1.mUnk_08 = data_ov008_020ee408[b].mUnk_10 << 12;
                v1.mUnk_0c = data_ov008_020ee408[b].mUnk_14 << 12;
                func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
                mUnk_1148[mUnk_22b0[b]].func_v4(&data_0208b6e8, (Vec3 *) &mUnk_ec.mUnk_04);
            }
        }
    }
    s32 c;
    for (c = 0; c < 5; c++) {
        if (mUnk_22b0[25 + c] != 0) {
            func_02044814(&data_0208b6e8, mUnk_1f24[c].mUnk_04, mUnk_1f24[c].mUnk_08, mUnk_1f24[c].mUnk_0c);
            func_020448e0(&data_0208b6e8, mUnk_1f74[c].mUnk_04, mUnk_1f74[c].mUnk_06, mUnk_1f74[c].mUnk_08);
            mUnk_1438[c].func_v4(&data_0208b6e8, (Vec3 *) &mUnk_ec.mUnk_04);
        }
    }
    s32 d;
    for (d = 0; d < 8; d++) {
        if (mUnk_22ce[d] != 0) {
            func_02044814(&data_0208b6e8, mUnk_1fb0[d].mUnk_04, mUnk_1fb0[d].mUnk_08, mUnk_1fb0[d].mUnk_0c);
            s32 f = data_ov008_020ee3fc[d].mUnk_00;
            if (f != 0) {
                if ((mUnk_22ce[d] & 2) != 0) {
                    mUnk_18c0[3].func_v4(&data_0208b6e8, (Vec3 *) &mUnk_ec.mUnk_04);
                }
                if ((mUnk_22ce[d] & 1) != 0) {
                    u8 g = data_ov008_020ee424[f].mUnk_07;
                    if (g >= 17 && g <= 19) {
                        if ((mUnk_22ce[d] & 4) != 0) {
                            v2.mUnk_04 = mUnk_2030.mUnk_04;
                            v2.mUnk_08 = mUnk_2030.mUnk_08;
                            v2.mUnk_0c = mUnk_2030.mUnk_0c;
                        } else {
                            v2.mUnk_04 = mUnk_ec.mUnk_04;
                            v2.mUnk_08 = mUnk_ec.mUnk_08;
                            v2.mUnk_0c = mUnk_ec.mUnk_0c;
                        }
                        mUnk_18c0[g - 17].func_v4(&data_0208b6e8, (Vec3 *) &v2.mUnk_04);
                    }
                }
                if ((mUnk_22ce[d] & 0x20) != 0) {
                    mUnk_18c0[4].func_v4(&data_0208b6e8, (Vec3 *) &v2.mUnk_04);
                }
            } else if ((mUnk_22ce[d] & 1) != 0) {
                if ((mUnk_22ce[d] & 4) != 0) {
                    v2.mUnk_04 = mUnk_2030.mUnk_04;
                    v2.mUnk_08 = mUnk_2030.mUnk_08;
                    v2.mUnk_0c = mUnk_2030.mUnk_0c;
                } else {
                    v2.mUnk_04 = mUnk_ec.mUnk_04;
                    v2.mUnk_08 = mUnk_ec.mUnk_08;
                    v2.mUnk_0c = mUnk_ec.mUnk_0c;
                }
                mUnk_18c0[3].func_v4(&data_0208b6e8, (Vec3 *) &v2.mUnk_04);
                mUnk_18c0[(u8) (data_02088bdc.mUnk_70.mUnk_00[v3][0] & 3)].func_v4(&data_0208b6e8,
                                                                                   (Vec3 *) &v2.mUnk_04);
            }
        }
    }
    s32 h;
    for (h = 0; h < 4; h++) {
        if ((mUnk_22a0[h] & 1) != 0) {
            func_02044814(&data_0208b6e8, mUnk_1ee4[h].mUnk_04, mUnk_1ee4[h].mUnk_08, mUnk_1ee4[h].mUnk_0c);
            mUnk_e00[h].func_v4(&data_0208b6e8, (Vec3 *) &mUnk_ec.mUnk_04);
        }
    }
    if ((mUnk_22e5 & 2) != 0) {
        func_02044814(&data_0208b6e8, mUnk_2040.mUnk_04, mUnk_2040.mUnk_08, mUnk_2040.mUnk_0c);
        mUnk_10a0.func_v4(&data_0208b6e8, (Vec3 *) &mUnk_ec.mUnk_04);
    }
    return 1;
}
