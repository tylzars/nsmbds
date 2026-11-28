#include "ov019/code_02134fe0_ov019.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL UnkStruct_0213746c::func_ov019_02134fe0() {
    if (mUnk_414.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x5e6), 0, 0) == 0) {
        return FALSE;
    }
    if (mUnk_4a4[0].func_02019530((NNSG3dResFileHeader *) func_02009cb4(0x4cb), func_02009cb4(0x4e8), 0, 0, 0) == 0) {
        return FALSE;
    }
    if (mUnk_4a4[1].func_02019530((NNSG3dResFileHeader *) func_02009cb4(0x4cc), func_02009cb4(0x4e8), 0, 0, 0) == 0) {
        return FALSE;
    }
    if (mUnk_4a4[2].func_02019530((NNSG3dResFileHeader *) func_02009cb4(0x4cd), func_02009cb4(0x4e8), 0, 0, 0) == 0) {
        return FALSE;
    }
    return mUnk_69c.func_02019530((NNSG3dResFileHeader *) func_02009cb4(0x4e7), func_02009cb4(0x4e6), 0, 0, 0) != 0;
}

BOOL UnkStruct_0213746c::func_ov019_02135160() {
    func_02009c64(0x5e6, 0);
    func_02009c64(0x4cb, 0);
    func_02009c64(0x4cc, 0);
    func_02009c64(0x4cd, 0);
    func_02009c64(0x4e8, 0);
    func_02009c64(0x4e7, 0);
    func_02009c64(0x4e6, 0);
    func_ov040_021462c8();
    func_ov042_0214a8d4();
    func_ov042_0214e29c();
    return TRUE;
}

void UnkStruct_0213746c::func_ov019_021351f0() {
    if (mUnk_8b0 == 0) {
        Unk02020608 *p = func_02020608(0);
        UnkStruct_02039208 e;
        e.mUnk_04 = mUnk_5c.mUnk_04;
        e.mUnk_08 = mUnk_5c.mUnk_08;
        e.mUnk_0c = mUnk_5c.mUnk_0c;
        e.mUnk_08 += data_ov019_02137138[mUnk_8b2];
        func_ov000_020a0b64(0x5d, 1, &e, 0, 0, 0);
        p->mUnk_7b7 = 0;
        data_ov000_020ca298 = 0;
        data_ov000_020ca8c0 |= 1;
        func_02011e3c(0x3c);
        mUnk_3e6 = 1;
        func_02022134(0, e);
        func_02022134(1, e);
        func_02022134(2, e);
        func_02022134(3, e);
        func_02022134(4, e);
        func_02022134(5, e);
        func_02022134(0x10, e);
        func_02022134(0x11, e);
        func_02022134(0x12, e);
        for (s32 i = 0; i < 3; i++) {
            func_ov019_02136608(i, 7);
        }
        mUnk_764.func_ov000_020ab350();
        mUnk_7fc.mUnk_04 = mUnk_5c.mUnk_04;
        mUnk_7fc.mUnk_08 = mUnk_5c.mUnk_08;
        mUnk_7fc.mUnk_0c = mUnk_5c.mUnk_0c;
        mUnk_858.mUnk_04 = -0x800;
        mUnk_858.mUnk_08 = 0x1800;
        mUnk_858.mUnk_0c = 0;
        func_ov010_020f982c(9, mUnk_2be);
        func_02012398(0x1b8, (Unk02012038 *) &e);
        func_020200d4(p->mUnk_11e, 10);
        mUnk_8b0++;
    } else if (mUnk_8b0 != -1) {
        func_ov019_02133288();
        if (mUnk_3e4 == 0x1f) {
            func_ov000_02099884(1);
        }
    }
}

void UnkStruct_0213746c::func_ov019_021353fc() {
    if (mUnk_8b0 == 0) {
        mUnk_8be = 1;
        mUnk_8bf = 1;
        mUnk_8c2 = 0x50;
        mUnk_d0 = 0;
        mUnk_8c4 = 0x60;
        func_020121e4(0x1ba);
        func_020121e4(0x1be);
        mUnk_8b0++;
    } else if (mUnk_8b0 == -1) {
        mUnk_8bf = 0;
        mUnk_3f4.func_ov019_02136f18();
        func_02021f30();
        mUnk_8c3 = 0;
    } else {
        mUnk_764.func_ov000_020ab2cc();
        for (s32 i = 0; i <= mUnk_8b2; i++) {
            mUnk_99c[i].func_ov000_020ab2cc();
            mUnk_ae0[i].func_ov000_020ab2cc();
        }
        if (mUnk_8bd != 0) {
            return;
        }
        if (mUnk_8c3 == 0) {
            func_ov019_0212f918();
        }
        if (mUnk_8c4 != 0) {
            mUnk_8c4--;
            if (mUnk_8c4 == 0) {
                mUnk_8c6 = 1;
                mUnk_8c5 = 6;
                func_02021f58(0x8000);
                func_02012398(0x1b3, (Unk02012038 *) &mUnk_5c);
            }
        } else if (mUnk_8c3 == 1) {
            mUnk_8c8 += 12;
            mUnk_8c5--;
            if (mUnk_8c5 == 0) {
                mUnk_8c5 = 4;
                mUnk_8c3 = 2;
            }
            u32 a = mUnk_8c8;
            u32 b = a << 24 | a << 16 | a << 8 | a;
            for (s32 i = 0; i < 8; i++) {
                mUnk_8cc[i] = b;
            }
            G3X_SetFogTable(&mUnk_8cc);
        } else if (mUnk_8c3 == 2) {
            mUnk_8c8 -= 12;
            mUnk_8c5--;
            if (mUnk_8c5 == 0) {
                mUnk_8c5 = 6;
                mUnk_8c3 = 1;
                mUnk_8c7++;
                if (mUnk_8c7 == 2) {
                    mUnk_8c3 = 3;
                }
            }
            u32 a = mUnk_8c8;
            u32 b = a << 24 | a << 16 | a << 8 | a;
            for (s32 i = 0; i < 8; i++) {
                mUnk_8cc[i] = b;
            }
            G3X_SetFogTable(&mUnk_8cc);
        } else if (mUnk_8c3 == 3) {
            if (mUnk_8c8 < 0xff) {
                if (mUnk_8c8 >= 0xf8) {
                    mUnk_8c8 = 0xff;
                    mUnk_8c3 = 4;
                } else {
                    mUnk_8c8 += 8;
                }
                u32 a = mUnk_8c8;
                u32 b = a << 24 | a << 16 | a << 8 | a;
                for (s32 i = 0; i < 8; i++) {
                    mUnk_8cc[i] = b;
                }
                G3X_SetFogTable(&mUnk_8cc);
            }
        } else {
            if (mUnk_8c2 != 0) {
                mUnk_8c2--;
            } else {
                func_ov019_021366b8(data_ov019_02137430);
            }
        }
        if (mUnk_8c6 != 0) {
            UnkStruct_02039208 e;
            e.mUnk_04 = mUnk_5c.mUnk_04;
            e.mUnk_08 = mUnk_5c.mUnk_08;
            e.mUnk_0c = mUnk_5c.mUnk_0c;
            e.mUnk_08 += data_ov019_02137138[mUnk_8b2];
            mUnk_898 = func_02022824(mUnk_898, 6, e, 0, 0, 0, (s32 *) func_02021cfc());
            mUnk_89c = func_02022824(mUnk_89c, 7, e, 0, 0, 0, (s32 *) func_02021cfc());
        }
    }
}

void UnkStruct_0213746c::func_ov019_021357b4() {
    if (mUnk_8b0 == 0) {
        mUnk_e0 = 0;
        mUnk_c4 = 0x80;
        mUnk_8b0++;
    } else if (mUnk_8b0 == -1) {
        mUnk_c4 = 0;
        mUnk_3f4.func_ov019_02136f0c();
    } else {
        func_ov000_020a08c4();
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        mUnk_764.func_ov000_020ab2cc();
        for (s32 i = 0; i <= mUnk_8b2; i++) {
            mUnk_99c[i].func_ov000_020ab2cc();
            mUnk_ae0[i].func_ov000_020ab2cc();
        }
        func_01fff93c((Unk01fff93c *) &mUnk_1d0, 0);
        func_ov000_020998e4(0x300, 0x1000, 0x800);
        func_ov019_02133288();
        if (mUnk_d0 != 0) {
            return;
        }
        if (mUnk_8ba != data_ov019_0213703c[mUnk_8b2]) {
            return;
        }
        if (mUnk_8b5 != 0) {
            func_ov019_021366b8(data_ov019_021372e8);
        } else {
            func_ov019_021366b8(data_ov019_02137318);
        }
    }
}

void UnkStruct_0213746c::func_ov019_02135920() {
    if (mUnk_8b0 == 0) {
        mUnk_8a2 = 0xf0;
        mUnk_d0 = data_ov019_0213706c[func_ov000_0209acd4(this, &mUnk_5c)];
        mUnk_8b0++;
    } else if (mUnk_8b0 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        mUnk_764.func_ov000_020ab2cc();
        for (s32 i = 0; i <= mUnk_8b2; i++) {
            mUnk_99c[i].func_ov000_020ab2cc();
            mUnk_ae0[i].func_ov000_020ab2cc();
        }
        func_01fff93c((Unk01fff93c *) &mUnk_1d0, 0);
        func_ov000_020998e4(0x300, 0x1000, 0x800);
        func_ov019_02133288();
        s32 v = mUnk_5c.mUnk_04 - func_0200acc4(0);
        if (mUnk_8a2 != 0) {
            mUnk_8a2--;
        } else {
            s32 w = v < 0 ? -v : v;
            if (w < 0x20000) {
                func_ov019_021366b8(data_ov019_02137350);
                return;
            }
        }
        if (v >= 0x30000) {
            mUnk_d0 = data_ov019_0213706c[1];
            return;
        }
        if (v <= -0x30000) {
            mUnk_d0 = data_ov019_0213706c[0];
        }
    }
}
