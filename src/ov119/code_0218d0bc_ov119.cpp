#include "ov119/code_0218d0bc_ov119.h"
#include "ov000/code_020a3e04.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL UnkStruct_0218e194::func_v20() {
    s32 v1 = mUnk_83c[0].x + 0x50000;
    s32 i;
    if (v1 < data_ov000_020cae60[0][1]) {
        if (v1 > data_ov000_020cae1c[0] + data_ov000_020cada4[0]) {
            ((Unk020bbbdcA *) data_ov000_020cad40)->func_ov000_020acf50((v1 << 4) >> 16, 0);
        }
    } else {
        ((Unk020bbbdcA *) data_ov000_020cad40)->func_ov000_020acf50(0, 0);
    }
    if ((u16) (mUnk_3f4.mUnk_2a & 8) == 0 && mUnk_2cd == 0) {
        mUnk_43d++;
        if (mUnk_43d > 2) {
            mUnk_43d = 0;
            if (mUnk_43e == 0) {
                mUnk_43c = 1;
            } else {
                mUnk_43c = 0;
            }
        } else {
            mUnk_43c = 0;
        }
        mUnk_2cd = data_ov119_0218e0e0[mUnk_43c];
        mUnk_436 = data_ov119_0218e0e8[mUnk_43c];
    }
    if (mUnk_3f4.func_ov010_020f9fdc(0)) {
        if ((u16) (mUnk_3f4.mUnk_2c & 0x400)) {
            mUnk_43e = 3;
        } else {
            mUnk_43e = 0;
        }
    }
    mUnk_5c.x = mUnk_424.x;
    mUnk_5c.y = mUnk_424.y;
    mUnk_5c.z = mUnk_424.z;
    mUnk_434 += mUnk_436;
    if (mUnk_434 < 0) {
        mUnk_434 = 0;
        mUnk_436 = 0;
    }
    if (mUnk_434 != 0) {
        mUnk_3204[mUnk_438] =
            (s32) (((s64) data_ov119_0218e100[mUnk_43c] * data_02080304[(mUnk_434 >> 4) * 2] + 0x800) >> 12) >> 12;
        mUnk_33d4[mUnk_438] = mUnk_43c;
    } else {
        mUnk_3204[mUnk_438] = 0;
        mUnk_33d4[mUnk_438] = 3;
    }
    for (i = 0; i < 29; i++) {
        s16 v2;
        Unk0201b0e8B *v4;
        mUnk_3513[i]++;
        v2 = mUnk_438 - i * 8;
        if (v2 < 0) {
            v2 += 232;
        }
        if (i != 0) {
            mUnk_83c[i].x = mUnk_83c[i - 1].x - data_ov119_0218e124[mUnk_3530[i - 1]];
            mUnk_83c[i].y = func_ov119_0218dde8(mUnk_83c[i].x) + (mUnk_3204[v2] << 12);
        } else {
            mUnk_83c[i].x = mUnk_5c.x;
            mUnk_83c[i].y = mUnk_424.y + (mUnk_3204[v2] << 12);
        }
        if (mUnk_3513[i] & 0x10) {
            mUnk_83c[i].y += 0x800;
        } else {
            mUnk_83c[i].y -= 0x800;
        }
        mUnk_34d9[i] = mUnk_34bc[i];
        mUnk_34bc[i] = func_ov119_0218cc74(i);
        if (mUnk_34d9[i] == 0 && mUnk_34bc[i] != 0) {
            mUnk_1c44[i].func_ov000_020a4658();
            mUnk_bdc[i].func_0201c01c();
            if (i == 0) {
                mUnk_bdc[29].func_0201c01c();
            }
        } else if (mUnk_34d9[i] != 0 && mUnk_34bc[i] == 0) {
            mUnk_bdc[i].func_0201b420(this, data_ov119_0218e138[mUnk_3530[i]], mUnk_3034[i].x,
                                      mUnk_3034[i].y, mUnk_3034[i].x, mUnk_3034[i].y, -0x4000, 0,
                                      0x10000, 1);
            mUnk_bdc[i].mUnk_55 = 11;
            mUnk_bdc[i].mUnk_4e = 17;
            mUnk_bdc[i].func_0201c080();
            if (i == 0) {
                mUnk_bdc[29].func_0201b420(this, 0x12000, mUnk_3034[i].x + 0x2e000,
                                           mUnk_3034[i].y - 0x2000, mUnk_3034[i].x + 0x2e000,
                                           mUnk_3034[i].y - 0x2000, -0x4000, 0, 0x10000, 1);
                mUnk_bdc[29].mUnk_55 = 11;
                mUnk_bdc[29].mUnk_4e = 17;
                mUnk_bdc[29].func_0201c080();
            }
            mUnk_1c44[i].func_ov000_020a47a0(this, &data_ov119_0218e14c, 0);
            mUnk_1c44[i].func_ov000_020a46bc();
        }
        {
            UnkStruct_02039208 v3 = func_02045b90(
                (UnkStruct_02039208 *) &mUnk_83c[i], (Vec3 *) &mUnk_5c.x);
            mUnk_3034[i].x = v3.x;
            mUnk_3034[i].y = v3.y;
            mUnk_3034[i].z = v3.z;
        }
        if (mUnk_34bc[i] == 0) {
            s32 v15 = mUnk_3034[i].y;
            s32 v16 = mUnk_3034[i].x;
            mUnk_bdc[i].mUnk_58.mUnk_04 = v16;
            mUnk_bdc[i].mUnk_58.mUnk_08 = v15;
            for (v4 = mUnk_bdc[i].mUnk_10; v4 != 0; v4 = v4->mUnk_0c) {
                UnkStruct_020986e0 *v5 = v4->mUnk_04;
                if (v5 != 0) {
                    s32 v6 = v2 - 8;
                    s32 v7 = v6;
                    u8 v8 = mUnk_33d4[v2];
                    mUnk_bdc[i].mUnk_4e &= ~0x40;
                    if (v6 < 0) {
                        v7 = v6 + 232;
                    }
                    BOOL v9 = v5->mUnk_11c == 1 ? TRUE : FALSE;
                    if (v9) {
                        if (v8 == 2) {
                            s16 v10 = mUnk_3204[v7];
                            s16 v11 = mUnk_3204[v2];
                            if (v11 > v10) {
                                if (v11 << 12 > data_ov119_0218e100[v8] >> 1) {
                                    ((UnkStruct_021284e8 *) v5)->func_ov011_0212beb8(data_ov119_0218e0f8[v8],
                                                        data_ov119_0218e0e4[v8], 0, 1, 0);
                                }
                            }
                            mUnk_bdc[i].mUnk_4e |= 0x40;
                        }
                    } else {
                        if (v8 == 2) {
                            s16 v10 = mUnk_3204[v7];
                            s16 v11 = mUnk_3204[v2];
                            if (v11 > v10) {
                                if (v11 << 12 > data_ov119_0218e100[v8] >> 1) {
                                    v5->mUnk_cc.y = data_ov119_0218e0f0[v8];
                                }
                            }
                            mUnk_bdc[i].mUnk_4e |= 0x40;
                        }
                    }
                }
            }
            mUnk_bdc[i].func_v2();
            mUnk_bdc[i].func_v3();
            if (i == 0) {
                s32 v17 = mUnk_3034[i].y - 0x2000;
                s32 v18 = mUnk_3034[i].x + 0x2e000;
                mUnk_bdc[29].mUnk_58.mUnk_04 = v18;
                mUnk_bdc[29].mUnk_58.mUnk_08 = v17;
                for (v4 = mUnk_bdc[29].mUnk_10; v4 != 0; v4 = v4->mUnk_0c) {
                    UnkStruct_020986e0 *v5 = v4->mUnk_04;
                    if (v5 != 0) {
                        s32 v6 = v2 - 8;
                        s32 v7 = v6;
                        u8 v8 = mUnk_33d4[v2];
                        mUnk_bdc[29].mUnk_4e &= ~0x40;
                        if (v6 < 0) {
                            v7 = v6 + 232;
                        }
                        BOOL v9 = v5->mUnk_11c == 1 ? TRUE : FALSE;
                        if (v9) {
                            if (v8 == 2) {
                                s16 v10 = mUnk_3204[v7];
                                s16 v11 = mUnk_3204[v2];
                                if (v11 > v10) {
                                    if (v11 << 12 > data_ov119_0218e100[v8] >> 1) {
                                        ((UnkStruct_021284e8 *) v5)->func_ov011_0212beb8(data_ov119_0218e0f8[v8],
                                                            data_ov119_0218e0e4[v8], 0, 1, 0);
                                    }
                                }
                                mUnk_bdc[29].mUnk_4e |= 0x40;
                            }
                        } else {
                            if (v8 == 2) {
                                s16 v10 = mUnk_3204[v7];
                                s16 v11 = mUnk_3204[v2];
                                if (v11 > v10) {
                                    if (v11 << 12 > data_ov119_0218e100[v8] >> 1) {
                                        v5->mUnk_cc.y = data_ov119_0218e0f0[v8];
                                    }
                                }
                                mUnk_bdc[29].mUnk_4e |= 0x40;
                            }
                        }
                    }
                }
                mUnk_bdc[29].func_v2();
                mUnk_bdc[29].func_v3();
            }
            s32 v13 = mUnk_3034[i].y - data_ov119_0218e138[mUnk_3530[i]] + 0x8000;
            s32 v14 = mUnk_3034[i].x;
            mUnk_1c44[i].mUnk_14.mUnk_00 = v14;
            mUnk_1c44[i].mUnk_14.mUnk_04 = v13;
            s32 v19 = data_ov119_0218e138[mUnk_3530[i]];
            mUnk_1c44[i].mUnk_14.mUnk_08 = v19;
            mUnk_1c44[i].mUnk_14.mUnk_0c = v19;
            mUnk_1c44[i].func_ov000_020a4714();
        }
        mUnk_a0c[i].x = mUnk_83c[i].x;
        mUnk_a0c[i].y = mUnk_83c[i].y;
        mUnk_a0c[i].z = mUnk_83c[i].z;
    }
    mUnk_440.mUnk_90.func_0201feb8();
    if (mUnk_43f != 0) {
        mUnk_43f--;
    } else {
        mUnk_728.func_02018c54();
        if (mUnk_728.mUnk_20.func_0201fe34()) {
            mUnk_728.func_02018c3c(0);
            mUnk_43f = 0x60;
        }
    }
    mUnk_438++;
    if (mUnk_438 >= 232) {
        mUnk_438 -= 232;
    }
    return TRUE;
}

const s8 data_ov119_0218e0e4[4] = {0, 0, 0x10, 0};
const u8 data_ov119_0218e0e0[4] = {0x30, 0x30, 0x30, 0x30};
const s16 data_ov119_0218e0f0[4] = {0, 0, 0x5000, 0};
const s16 data_ov119_0218e0f8[4] = {0, 0, 0x2000, 0};
const s16 data_ov119_0218e0e8[4] = {0x400, 0x480, 0x300, 0};
const s32 data_ov119_0218e100[4] = {0xe000, 0x26000, 0x3e000, 0};
const s32 data_ov119_0218e124[5] = {0x32000, 0x30000, 0x2e000, 0x2e000, 0x2e000};
const u32 data_ov119_0218e110[5] = {0x5e3, 0x5da, 0x5db, 0x5dc, 0x5dd};
const s32 data_ov119_0218e138[5] = {0x28000, 0x22000, 0x26000, 0x22000, 0x26000};
const Unk020a47a0 data_ov119_0218e14c = {0, 0x8000, 0x8000, 0x8000, 4,
                                         0, 0x93,   0,      0,      (Unk020a4820Fn) func_ov119_0218ca48};
