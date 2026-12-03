#include "ov008/code_020d7734.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

s32 UnkStruct_020d2264::func_v9() {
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
    s32 a;
    func_02044814(&data_0208b6e8, mUnk_5c.x, mUnk_5c.y, mUnk_5c.z);
    mUnk_1c20.mUnk_60 = data_0208b6e8;
    mUnk_1c20.func_v3((Vec3 *) &mUnk_ec.x);
    mUnk_1c20.func_0201972c(0, &data_0208b6e8);
    v4 = data_0208b6e8;
    mUnk_1e1c.x = data_0208b6e8.mRows[3].x;
    mUnk_1e1c.y = data_0208b6e8.mRows[3].y;
    mUnk_1e1c.z = data_0208b6e8.mRows[3].z;
    if (data_ov008_020ee3ac != 0 || mUnk_2078 == 12 || mUnk_2078 == 13 || mUnk_2078 == 9 || mUnk_2078 == 16 ||
        mUnk_2078 == 18 || mUnk_2078 == 19 || mUnk_2078 == 11) {
        data_ov008_020ee48c.func_ov010_02105640_inline(data_ov008_020ee3e8, 0, mUnk_20e4);
    } else {
        data_ov008_020ee48c.func_ov010_02105640_inline(mUnk_1e1c.x, 0, 0);
    }
    if ((mUnk_22fb & 1) != 0) {
        func_0200421c(8, data_ov054_0216e73c, 0, 0, 0, 0, 0, 0, 0, mUnk_2060.mUnk_04, 0);
    }
    if ((mUnk_22fb & 2) != 0) {
        func_0200421c(9, data_ov054_0216e75c, 0, 0, 0, 0, 0, 0, 0, -mUnk_2060.mUnk_04, 0);
    }
    func_02044814(&data_0208b6e8, mUnk_5c.x, mUnk_5c.y, mUnk_5c.z);
    mUnk_c00.mUnk_60 = data_0208b6e8;
    mUnk_c00.func_v3((Vec3 *) &mUnk_ec.x);
    v5 = data_0208b6e8;
    if (data_ov008_020ee388 != 0) {
        MTX_Concat43(&v4, &data_0208b6e8, &data_0208b6e8);
        if ((mUnk_20c8 & 1) == 0 && mUnk_20b0 != 0) {
            func_02044888(&data_0208b6e8, -0x8000);
        }
        v4 = data_0208b6e8;
        if (mUnk_22f3 != 0xff) {
            for (a = 0; a < 9; a++) {
                v4.mAxes.mElements[a] = data_ov008_020e96d0[mUnk_22f3][a];
            }
        }
        mUnk_120[mUnk_22e8].func_ov008_020ddbb4(&v4, (Unk02018e74A *) &mUnk_1e8c);
    }
    for (a = 0; a < 2; a++) {
        if (mUnk_2080[a] >= 0) {
            func_02044814(&data_0208b6e8, mUnk_5c.x, mUnk_5c.y, mUnk_5c.z);
            mUnk_1cc8[a].mUnk_60 = data_0208b6e8;
            mUnk_1cc8[a].func_v3((Vec3 *) &mUnk_ec.x);
            mUnk_1cc8[a].func_0201972c(0, &data_0208b6e8);
            v1.x = data_0208b6e8.mRows[3].x;
            v1.y = data_0208b6e8.mRows[3].y;
            v1.z = data_0208b6e8.mRows[3].z;
            MTX_Concat43(&data_0208b6e8, &v5, &data_0208b6e8);
            if (mUnk_2080[a] != 0) {
                func_02044888(&data_0208b6e8, -0x8000);
            }
            v6 = data_0208b6e8;
            func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
            func_02044a24(&data_0208b6e8, mUnk_1e4c[a].x, mUnk_1e4c[a].y, mUnk_1e4c[a].z);
            func_02044a24(&data_0208b6e8, mUnk_1e6c[a].x, mUnk_1e6c[a].y, mUnk_1e6c[a].z);
            if (mUnk_22de[a] == 0 || data_ov008_020ee40c[a][1] == 1) {
                func_02044888(&data_0208b6e8, mUnk_2290[a]);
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
            Vec3 *p = &mUnk_1e2c[a];
            p->x = v7.mRows[3].x;
            p->y = v7.mRows[3].y;
            p->z = v7.mRows[3].z;
            mUnk_8d0[a].func_ov008_020dbdf8(&v7, (Unk020daaacC *) &v2, &mUnk_1e4c[a]);
        }
    }
    if (mUnk_227c != 0) {
        mUnk_d18.func_v4(&v5, (Vec3 *) &mUnk_ec.x);
    }
    for (a = 0; a < data_ov008_020ee418; a++) {
        if ((u16) (data_ov008_020ee424[a].mUnk_08 & 8) != 0) {
            if (mUnk_22b0[a] != 4) {
                v1.x = data_ov008_020ee408[a].mUnk_0c << 12;
                v1.y = data_ov008_020ee408[a].mUnk_10 << 12;
                v1.z = data_ov008_020ee408[a].mUnk_14 << 12;
                func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
                mUnk_1148[mUnk_22b0[a]].func_v4(&data_0208b6e8, (Vec3 *) &mUnk_ec.x);
            }
        }
    }
    for (a = 0; a < 5; a++) {
        if (mUnk_22c9[a] != 0) {
            func_02044814(&data_0208b6e8, mUnk_1f24[a].x, mUnk_1f24[a].y, mUnk_1f24[a].z);
            func_020448e0(&data_0208b6e8, mUnk_1f74[a].mUnk_04, mUnk_1f74[a].mUnk_06, mUnk_1f74[a].mUnk_08);
            mUnk_1438[a].func_v4(&data_0208b6e8, (Vec3 *) &mUnk_ec.x);
        }
    }
    for (a = 0; a < 8; a++) {
        if (mUnk_22ce[a] != 0) {
            func_02044814(&data_0208b6e8, mUnk_1fb0[a].x, mUnk_1fb0[a].y, mUnk_1fb0[a].z);
            s32 f = data_ov008_020ee3fc[a].mUnk_00;
            if (f != 0) {
                if ((mUnk_22ce[a] & 2) != 0) {
                    mUnk_18c0[3].func_v4(&data_0208b6e8, (Vec3 *) &mUnk_ec.x);
                }
                if ((mUnk_22ce[a] & 1) != 0) {
                    u8 g = data_ov008_020ee424[f].mUnk_07;
                    if (g >= 17 && g <= 19) {
                        if ((mUnk_22ce[a] & 4) != 0) {
                            v2.x = mUnk_2030.x;
                            v2.y = mUnk_2030.y;
                            v2.z = mUnk_2030.z;
                        } else {
                            v2.x = mUnk_ec.x;
                            v2.y = mUnk_ec.y;
                            v2.z = mUnk_ec.z;
                        }
                        mUnk_18c0[g - 17].func_v4(&data_0208b6e8, (Vec3 *) &v2.x);
                    }
                }
                if ((mUnk_22ce[a] & 0x20) != 0) {
                    mUnk_18c0[4].func_v4(&data_0208b6e8, (Vec3 *) &v2.x);
                }
            } else if ((mUnk_22ce[a] & 1) != 0) {
                if ((mUnk_22ce[a] & 4) != 0) {
                    v2.x = mUnk_2030.x;
                    v2.y = mUnk_2030.y;
                    v2.z = mUnk_2030.z;
                } else {
                    v2.x = mUnk_ec.x;
                    v2.y = mUnk_ec.y;
                    v2.z = mUnk_ec.z;
                }
                mUnk_18c0[3].func_v4(&data_0208b6e8, (Vec3 *) &v2.x);
                mUnk_18c0[(u8) (data_02088bdc.mUnk_70.mUnk_00[v3][0] & 3)].func_v4(&data_0208b6e8,
                                                                                   (Vec3 *) &v2.x);
            }
        }
    }
    for (a = 0; a < 4; a++) {
        if ((mUnk_22a0[a] & 1) != 0) {
            func_02044814(&data_0208b6e8, mUnk_1ee4[a].x, mUnk_1ee4[a].y, mUnk_1ee4[a].z);
            mUnk_e00[a].func_v4(&data_0208b6e8, (Vec3 *) &mUnk_ec.x);
        }
    }
    if ((mUnk_22e5 & 2) != 0) {
        func_02044814(&data_0208b6e8, mUnk_2040.x, mUnk_2040.y, mUnk_2040.z);
        mUnk_10a0.func_v4(&data_0208b6e8, (Vec3 *) &mUnk_ec.x);
    }
    return 1;
}
