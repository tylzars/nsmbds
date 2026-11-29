#include "ov128/code_020f1c60_ov128.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020bbd50::UnkStruct_020bbd50() {}

BOOL UnkStruct_020ee5b0::func_v8() {
    if (func_v12() == 0) {
        if (mUnk_6f14 == 0) {
            reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
            func_02023b94(0, mUnk_5c20.mUnk_08 >> 12);
            func_02023b80(0, mUnk_5c20.mUnk_08 >> 12);
            func_02023b44(256, (mUnk_5c20.mUnk_08 >> 12) + 272);
            func_02023b30(0, (mUnk_5c20.mUnk_08 >> 12) + 272);
            reg_G2_BG2OFS = (mUnk_5c20.mUnk_08 >> 12) << 16 & 0x1ff0000;
            reg_G2_BG3OFS = (mUnk_5c20.mUnk_08 >> 12) << 16 & 0x1ff0000;
            reg_G2S_DB_BG2OFS = (((mUnk_5c20.mUnk_08 >> 12) + 272) << 16 & 0x1ff0000) | 256;
            reg_G2S_DB_BG3OFS = ((mUnk_5c20.mUnk_08 >> 12) + 272) << 16 & 0x1ff0000;
        } else {
            reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
            func_02023b94(256, (mUnk_5c20.mUnk_08 >> 12) + 272);
            func_02023b80(0, (mUnk_5c20.mUnk_08 >> 12) + 272);
            func_02023b44(0, mUnk_5c20.mUnk_08 >> 12);
            func_02023b30(0, mUnk_5c20.mUnk_08 >> 12);
            reg_G2_BG2OFS = (((mUnk_5c20.mUnk_08 >> 12) + 272) << 16 & 0x1ff0000) | 256;
            reg_G2_BG3OFS = ((mUnk_5c20.mUnk_08 >> 12) + 272) << 16 & 0x1ff0000;
            reg_G2S_DB_BG2OFS = (mUnk_5c20.mUnk_08 >> 12) << 16 & 0x1ff0000;
            reg_G2S_DB_BG3OFS = (mUnk_5c20.mUnk_08 >> 12) << 16 & 0x1ff0000;
        }
    }
    return UnkStruct_020bb3b4::func_v8() != 0;
}

BOOL UnkStruct_020ee5b0::func_v9() {
    return UnkStruct_020bb3b4::func_v9() != 0;
}

BOOL UnkStruct_020ee5b0::func_v7() {
    return UnkStruct_020bb3b4::func_v7() != 0;
}

BOOL UnkStruct_020ee5b0::func_vd3() {
    if (mUnk_5d0c != 0) {
        func_0204430c(&mUnk_5c74);
    }
    return 1;
}

void UnkStruct_020ee5b0::func_v3(s32 a) {
    func_ov128_020b949c(0);
    func_ov128_020f075c();
    if (a != 19) {
        return;
    }
    func_ov128_020efe70();
    func_ov128_020efa74();
}

BOOL UnkStruct_020ee5b0::func_ov128_020f1f10() {
    func_02006674(1);
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    mUnk_6f14 = 1;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x5214;
    reg_G2_BG2CNT &= ~0x40;
    reg_G2_BG2OFS = 0;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x5214;
    reg_G2S_DB_BG2CNT &= ~0x40;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1614;
    reg_G2_BG3CNT &= ~0x40;
    reg_G2_BG3OFS = 0;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 3;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x1614;
    reg_G2S_DB_BG3CNT &= ~0x40;
    reg_G2S_DB_BG3OFS = 0;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    func_02008784(0xdf01, (void *) (G2_GetBG2CharPtr() + 0x4000));
    func_02008784(0xdf01, (void *) (G2S_GetBG2CharPtr() + 0x4000));
    func_02008784(0xdf00, (void *) G2_GetBG3ScrPtr());
    func_02008784(0xdf00, (void *) G2S_GetBG3ScrPtr());
    data_0208b594 |= 12;
    data_0208b590 |= 12;
    void *v1 = func_020087f0(0xdf02);
    func_02007684(v1, 256);
    GX_LoadBGPltt(v1, 256, 256);
    GXS_LoadBGPltt(v1, 256, 256);
    func_020087c0(v1);
    void *v2 = func_020087f0(0xdf03);
    func_02067258((u8 *) v2, (u16 *) HW_OBJ_VRAM);
    func_02067258((u8 *) v2, (u16 *) HW_DB_OBJ_VRAM);
    func_020087c0(v2);
    void *v3 = func_020087f0(0xdf04);
    func_02007684(v3, 256);
    GX_LoadOBJPltt(v3, 0, 256);
    GXS_LoadOBJPltt(v3, 0, 256);
    func_020087c0(v3);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    G3X_SetFog(0, 0, 2, 4096);
    reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 8;
    mUnk_5d0c = func_ov130_02124a00(&mUnk_5c74);
    mUnk_5c7c.func_ov130_021255a4(mUnk_5d0c, 0, 0);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    data_0208b594 |= 1;
    func_ov128_020f075c();
    func_ov128_020efe70();
    func_ov128_020efa74();
    return 1;
}

UnkStruct_020ee5b0::UnkStruct_020ee5b0()
    : mUnk_5bdc(0), mUnk_5be8(0), mUnk_5bf4(0), mUnk_5c00(0), mUnk_5c14(0), mUnk_5c20(0), mUnk_5c2c(0),
      mUnk_5c74(0xdf05), mUnk_5d0c(0), mUnk_6f00(0) {}

UnkStruct_020ee7d0::UnkStruct_020ee7d0() {}

void UnkStruct_020ee5b0::func_ov128_020f239c() {
    for (s32 i = 0; i < 50; i++) {
        if (mUnk_74b0[i].mUnk_1e != 0) {
            s32 v1 = mUnk_74b0[i].mUnk_00 >> 12;
            s32 v2 = mUnk_74b0[i].mUnk_04 - mUnk_5c20.mUnk_08 >> 12;
            func_ov127_02099e54(data_ov128_02104178[mUnk_74b0[i].mUnk_1f], v1, v2, 0);
            func_ov127_02099fd0(data_ov128_02104178[mUnk_74b0[i].mUnk_20], v1, v2, 0);
        }
    }
}

void UnkStruct_020ee5b0::func_ov128_020f2434(s32 a) {
    if (mUnk_74b0[a].mUnk_18 != 0) {
        mUnk_74b0[a].mUnk_18--;
        if ((s16) mUnk_74b0[a].mUnk_18 < 0) {
            mUnk_74b0[a].mUnk_18 = 0;
        }
    } else if (mUnk_74b0[a].mUnk_0c > 256) {
        mUnk_74b0[a].mUnk_0c -= 16;
        if ((s16) mUnk_74b0[a].mUnk_0c < 256) {
            mUnk_74b0[a].mUnk_0c = 256;
        }
    } else {
        mUnk_74b0[a].mUnk_1d = 0;
    }
}

void UnkStruct_020ee5b0::func_ov128_020f24c8(s32 a) {
    if (mUnk_74b0[a].mUnk_10 > mUnk_74b0[a].mUnk_0c) {
        mUnk_74b0[a].mUnk_0c += 16;
        if (mUnk_74b0[a].mUnk_10 > mUnk_74b0[a].mUnk_0c) {
            mUnk_74b0[a].mUnk_0c = mUnk_74b0[a].mUnk_10;
        }
    }
    if (mUnk_74b0[a].mUnk_18 != 0) {
        mUnk_74b0[a].mUnk_18--;
        if ((s16) mUnk_74b0[a].mUnk_18 < 0) {
            mUnk_74b0[a].mUnk_18 = 0;
        }
    } else {
        mUnk_74b0[a].mUnk_1d = 2;
        mUnk_74b0[a].mUnk_18 = (u8) (((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 32 >> 15) + 32);
    }
}

void UnkStruct_020ee5b0::func_ov128_020f2594(s32 a) {
    mUnk_74b0[a].mUnk_0c = 0;
    mUnk_74b0[a].mUnk_10 = (((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 16 >> 15) << 4) + 768;
    mUnk_74b0[a].mUnk_1d = 1;
    mUnk_74b0[a].mUnk_18 = (u8) (((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 32 >> 15) + 32);
}

void UnkStruct_020ee5b0::func_ov128_020f2628(s32 a) {
    mUnk_74b0[a].mUnk_00 += mUnk_74b0[a].mUnk_08;
    mUnk_74b0[a].mUnk_04 += mUnk_74b0[a].mUnk_0c;
    if (mUnk_74b0[a].mUnk_14 != 0) {
        mUnk_74b0[a].mUnk_16--;
        if ((s16) mUnk_74b0[a].mUnk_16 < 0) {
            mUnk_74b0[a].mUnk_16 = 0;
        }
    } else if (mUnk_74b0[a].mUnk_08 > 0) {
        mUnk_74b0[a].mUnk_08 -= 8;
        if ((s16) mUnk_74b0[a].mUnk_08 < 0) {
            mUnk_74b0[a].mUnk_08 = 0;
        }
    } else if (mUnk_74b0[a].mUnk_08 < 0) {
        mUnk_74b0[a].mUnk_08 += 8;
        if (mUnk_74b0[a].mUnk_08 > 0) {
            mUnk_74b0[a].mUnk_08 = 0;
        }
    } else {
        mUnk_74b0[a].mUnk_1c = 0;
    }
}

void UnkStruct_020ee5b0::func_ov128_020f2720(s32 a) {
    mUnk_74b0[a].mUnk_00 += mUnk_74b0[a].mUnk_08;
    mUnk_74b0[a].mUnk_04 += mUnk_74b0[a].mUnk_0c;
    if (mUnk_74b0[a].mUnk_14 != 0) {
        mUnk_74b0[a].mUnk_14--;
        if ((s16) mUnk_74b0[a].mUnk_14 < 0) {
            mUnk_74b0[a].mUnk_14 = 0;
        }
        return;
    }
    if (mUnk_74b0[a].mUnk_08 > -768) {
        mUnk_74b0[a].mUnk_08 -= 8;
        if (mUnk_74b0[a].mUnk_08 <= -768) {
            mUnk_74b0[a].mUnk_08 = 768;
        }
    }
    if (mUnk_74b0[a].mUnk_16 != 0) {
        mUnk_74b0[a].mUnk_16--;
        if ((s16) mUnk_74b0[a].mUnk_16 < 0) {
            mUnk_74b0[a].mUnk_16 = 0;
        }
    } else {
        mUnk_74b0[a].mUnk_1c = 3;
        mUnk_74b0[a].mUnk_16 = (u8) (((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 32 >> 15) + 32);
    }
}

void UnkStruct_020ee5b0::func_ov128_020f2854(s32 a) {
    mUnk_74b0[a].mUnk_00 += mUnk_74b0[a].mUnk_08;
    mUnk_74b0[a].mUnk_04 += mUnk_74b0[a].mUnk_0c;
    if (mUnk_74b0[a].mUnk_14 != 0) {
        mUnk_74b0[a].mUnk_14--;
        if ((s16) mUnk_74b0[a].mUnk_14 < 0) {
            mUnk_74b0[a].mUnk_14 = 0;
        }
        return;
    }
    if (mUnk_74b0[a].mUnk_08 < 768) {
        mUnk_74b0[a].mUnk_08 += 8;
        if (mUnk_74b0[a].mUnk_08 >= 768) {
            mUnk_74b0[a].mUnk_08 = 768;
        }
    }
    if (mUnk_74b0[a].mUnk_16 != 0) {
        mUnk_74b0[a].mUnk_16--;
        if ((s16) mUnk_74b0[a].mUnk_16 < 0) {
            mUnk_74b0[a].mUnk_16 = 0;
        }
    } else {
        mUnk_74b0[a].mUnk_1c = 3;
        mUnk_74b0[a].mUnk_16 = (u8) (((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 32 >> 15) + 32);
    }
}

void UnkStruct_020ee5b0::func_ov128_020f2984(s32 a) {
    if (mUnk_74b0[a].mUnk_14 != 0) {
        mUnk_74b0[a].mUnk_14--;
        if ((s16) mUnk_74b0[a].mUnk_14 < 0) {
            mUnk_74b0[a].mUnk_14 = 0;
        }
    } else {
        mUnk_74b0[a].mUnk_08 = 0;
        mUnk_74b0[a].mUnk_1c = data_ov128_020fbc1c[(func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 2 >> 15];
        mUnk_74b0[a].mUnk_14 = (u8) ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 16 >> 15);
        mUnk_74b0[a].mUnk_16 = (u8) (((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 64 >> 15) + 96);
    }
}

void UnkStruct_020ee5b0::func_ov128_020f2a60(s32 a) {
    (this->*data_ov128_0210654c[mUnk_74b0[a].mUnk_1c])(a);
    (this->*data_ov128_0210651c[mUnk_74b0[a].mUnk_1d])(a);
}

void UnkStruct_020ee5b0::func_ov128_020f2af0(s32 a) {
    mUnk_74b0[a].mUnk_00 += mUnk_74b0[a].mUnk_08;
    mUnk_74b0[a].mUnk_04 += mUnk_74b0[a].mUnk_0c;
    if (mUnk_74b0[a].mUnk_08 > 0) {
        mUnk_74b0[a].mUnk_08 -= 32;
        if ((s16) mUnk_74b0[a].mUnk_08 < 0) {
            mUnk_74b0[a].mUnk_08 = 0;
        }
    } else if (mUnk_74b0[a].mUnk_08 < 0) {
        mUnk_74b0[a].mUnk_08 += 32;
        if (mUnk_74b0[a].mUnk_08 > 0) {
            mUnk_74b0[a].mUnk_08 = 0;
        }
    } else {
        mUnk_74b0[a].mUnk_1c = 0;
    }
}

void UnkStruct_020ee5b0::func_ov128_020f2ba8(s32 a) {
    mUnk_74b0[a].mUnk_00 += mUnk_74b0[a].mUnk_08;
    mUnk_74b0[a].mUnk_04 += mUnk_74b0[a].mUnk_0c;
    if (mUnk_74b0[a].mUnk_14 != 0) {
        mUnk_74b0[a].mUnk_14--;
        if ((s16) mUnk_74b0[a].mUnk_14 < 0) {
            mUnk_74b0[a].mUnk_14 = 0;
        }
        return;
    }
    if (mUnk_74b0[a].mUnk_08 > -1024) {
        mUnk_74b0[a].mUnk_08 -= 32;
        if (mUnk_74b0[a].mUnk_08 <= -1024) {
            mUnk_74b0[a].mUnk_08 = 1024;
        }
    }
    if (mUnk_74b0[a].mUnk_16 != 0) {
        mUnk_74b0[a].mUnk_16--;
        if ((s16) mUnk_74b0[a].mUnk_16 < 0) {
            mUnk_74b0[a].mUnk_16 = 0;
        }
    } else {
        mUnk_74b0[a].mUnk_1c = 3;
    }
}

void UnkStruct_020ee5b0::func_ov128_020f2cb0(s32 a) {
    mUnk_74b0[a].mUnk_00 += mUnk_74b0[a].mUnk_08;
    mUnk_74b0[a].mUnk_04 += mUnk_74b0[a].mUnk_0c;
    if (mUnk_74b0[a].mUnk_14 != 0) {
        mUnk_74b0[a].mUnk_14--;
        if ((s16) mUnk_74b0[a].mUnk_14 < 0) {
            mUnk_74b0[a].mUnk_14 = 0;
        }
        return;
    }
    if (mUnk_74b0[a].mUnk_08 < 1024) {
        mUnk_74b0[a].mUnk_08 += 32;
        if (mUnk_74b0[a].mUnk_08 >= 1024) {
            mUnk_74b0[a].mUnk_08 = 1024;
        }
    }
    if (mUnk_74b0[a].mUnk_16 != 0) {
        mUnk_74b0[a].mUnk_16--;
        if ((s16) mUnk_74b0[a].mUnk_16 < 0) {
            mUnk_74b0[a].mUnk_16 = 0;
        }
    } else {
        mUnk_74b0[a].mUnk_1c = 3;
    }
}
