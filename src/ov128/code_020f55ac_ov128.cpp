#include "ov128/code_020f4f64_ov128.h"
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020b9e2c_ov128.h"
#include "ov128/code_020ba9ac_ov128.h"
#include "main/code_0200da60.h"
#include "main/code_02021108.h"
#include "main/unk_types.h"
#include "registers.h"
#include "ov128/code_020f9fd8_ov128.h"
#include "ov128/code_020bb930_ov128.h"
#include "main/code_020046d8.h"
#include "main/code_0202509c.h"
#include "main/code_02003bf8.h"
#include "main/code_02023f80.h"
#include "code_02061d7c.h"
#include "code_02066e64.h"
#include "code_02067258.h"
#include "ov128/code_020f8fb8_ov128.h"
#include "main/code_0200aed8.h"
#include "main/code_02023f04.h"
#include "ov128/code_020f8a5c_ov128.h"
#include "ov128/code_020f850c_ov128.h"
#include "ov128/code_020f717c_ov128.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"

UnkStruct_020f570c::UnkStruct_020f570c() {}

UnkStruct_020f5720::UnkStruct_020f5720() {}

UnkStruct_020f55ac *func_ov128_020f7860() {
    return new UnkStruct_020f55ac();
}

typedef struct Unk02100a34 {
    /* 00 */ UnkStruct_020f55ac *(*mUnk_00)(void);
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
} Unk02100a34;

s32 data_ov128_021009ec[2] = {36, 47};

Unk02100a34 data_ov128_02100a34 = {func_ov128_020f7860, 357, 357, 1, 30, data_ov128_021009ec};

void UnkStruct_020f570c::func_ov128_020f7844() {
    mUnk_00.mUnk_04 = 0;
    mUnk_00.mUnk_08 = 0;
    mUnk_0c.mUnk_04 = 0;
    mUnk_0c.mUnk_08 = 0;
    mUnk_18 = 0;
}

void UnkStruct_020f570c::func_ov128_020f7818(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b) {
    mUnk_00.mUnk_04 = a->mUnk_04;
    mUnk_00.mUnk_08 = a->mUnk_08;
    mUnk_0c.mUnk_04 = b->mUnk_04;
    mUnk_0c.mUnk_08 = b->mUnk_08;
    mUnk_18 = 1;
}

void UnkStruct_020f570c::func_ov128_020f77a8() {
    if (mUnk_18 == 0) {
        return;
    }
    mUnk_00.mUnk_04 += mUnk_0c.mUnk_04;
    mUnk_00.mUnk_08 += mUnk_0c.mUnk_08;
    if (mUnk_00.mUnk_04 < -65536 || mUnk_00.mUnk_04 >= 1179648 || mUnk_00.mUnk_08 < -131072 ||
        mUnk_00.mUnk_08 > 917504) {
        mUnk_18 = 0;
    }
}

void UnkStruct_020f570c::func_ov128_020f7750() {
    if (mUnk_18 == 0) {
        return;
    }
    func_ov127_02099dc8(data_ov127_020b53c8, mUnk_00.mUnk_04 / 4096, mUnk_00.mUnk_08 / 4096, -1, -1);
}

BOOL UnkStruct_020f570c::func_ov128_020f76d8(UnkStruct_020391e8 *a) {
    UnkStruct_020391e8 v1 = func_02045fb8(&mUnk_00, &a->mUnk_04);
    s32 v2 = (s32) (((s64) v1.mUnk_04 * v1.mUnk_04 + 0x800) >> 12);
    s32 v3 = (s32) (((s64) v1.mUnk_08 * v1.mUnk_08 + 0x800) >> 12);
    return v2 + v3 <= 147456;
}

void UnkStruct_020f6f14::func_ov128_020f7654(s32 a, UnkStruct_020391e8 *b) {
    mUnk_00 = a;
    mUnk_04.mUnk_04 = b->mUnk_04;
    mUnk_04.mUnk_08 = b->mUnk_08;
    UnkStruct_020391e8 *v1 = &mUnk_04;
    mUnk_10.mUnk_04 = v1->mUnk_04;
    mUnk_10.mUnk_08 = v1->mUnk_08;
    UnkStruct_020391e8 *v2 = &mUnk_10;
    mUnk_1c.mUnk_04 = v2->mUnk_04;
    mUnk_1c.mUnk_08 = v2->mUnk_08;
    mUnk_58 = 1;
    mUnk_50 = 0;
    mUnk_54 = 0;
    mUnk_4c = 0;
    mUnk_5c.mUnk_04 = 0;
    mUnk_5c.mUnk_08 = 0;
    mUnk_4d = 0;
    mUnk_68 = 0;
    mUnk_4e = 0;
    mUnk_40.mUnk_04 = 0;
    mUnk_40.mUnk_08 = 14;
}

void UnkStruct_020f6f14::func_ov128_020f717c() {
    mUnk_4d = 0;
    mUnk_10.mUnk_04 = mUnk_04.mUnk_04;
    mUnk_10.mUnk_08 = mUnk_04.mUnk_08;
    if (mUnk_68 > 0) {
        mUnk_68--;
    }
    func_ov128_020f708c();
    if (mUnk_58 == 1) {
        if (*(volatile s32 *) &mUnk_5c.mUnk_04 != 0 || mUnk_5c.mUnk_08 != 0) {
            mUnk_04.mUnk_04 += mUnk_5c.mUnk_04;
            mUnk_04.mUnk_08 += mUnk_5c.mUnk_08;
            s32 v1 = mUnk_5c.func_02045e10();
            if (v1 - 512 < 0) {
                mUnk_5c.mUnk_04 = 0;
                mUnk_5c.mUnk_08 = 0;
            } else if (mUnk_5c.func_02045cd0() == 0) {
                mUnk_5c.mUnk_04 = 0;
                mUnk_5c.mUnk_08 = 0;
            } else {
                mUnk_5c.func_02045f14(v1 - 512);
            }
        } else if (data_0208b4c8[mUnk_00].mUnk_00 != 0) {
            UnkStruct_020391e8 v2;
            mUnk_04.mUnk_04 = (data_0208b4c8[mUnk_00].mUnk_02 - mUnk_40.mUnk_04) << 12;
            mUnk_04.mUnk_08 = (data_0208b4c8[mUnk_00].mUnk_03 - mUnk_40.mUnk_08) << 12;
            s32 v4 = mUnk_04.mUnk_08 - mUnk_10.mUnk_08;
            v2.mUnk_04 = mUnk_04.mUnk_04 - mUnk_10.mUnk_04;
            v2.mUnk_08 = v4;
            s32 v3 = v2.func_02045e10();
            if (mUnk_4c == 1 && v3 >= 65536) {
                if (v2.func_02045cd0() != 0) {
                    mUnk_04.mUnk_04 = mUnk_10.mUnk_04;
                    mUnk_04.mUnk_08 = mUnk_10.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                }
            } else if (v3 >= 16384) {
                if (v2.func_02045cd0() != 0) {
                    mUnk_04.mUnk_04 = mUnk_10.mUnk_04;
                    mUnk_04.mUnk_08 = mUnk_10.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                }
            } else {
                s32 v6 = data_0208b4c8[mUnk_00].mUnk_02 - mUnk_40.mUnk_04;
                s32 v7 = data_0208b4c8[mUnk_00].mUnk_03 - mUnk_40.mUnk_08;
                mUnk_04.mUnk_04 = v6 << 12;
                mUnk_04.mUnk_08 = v7 << 12;
                mUnk_4c = 1;
            }
            mUnk_4e = 1;
        }
    }
    if (mUnk_04.mUnk_04 < 65536) {
        mUnk_04.mUnk_04 = 65536;
    } else if (mUnk_04.mUnk_04 > 983040) {
        mUnk_04.mUnk_04 = 983040;
    }
    if (mUnk_04.mUnk_08 < 32768) {
        mUnk_04.mUnk_08 = 32768;
    } else if (mUnk_04.mUnk_08 > 688128) {
        mUnk_04.mUnk_08 = 688128;
    }
    func_ov128_020f6f14();
}

void UnkStruct_020f6f14::func_ov128_020f708c() {
    mUnk_28.mUnk_04 = mUnk_34.mUnk_04;
    mUnk_28.mUnk_08 = mUnk_34.mUnk_08;
    if (mUnk_4c == 0) {
        s32 v1 = mUnk_00;
        BOOL v2 = 0;
        if (data_0208b4c8[v1].mUnk_00 != 0 && data_0208b4c8[v1].mUnk_01 != 0) {
            v2 = 1;
        }
        if (v2 != 0) {
            mUnk_34.mUnk_04 = data_0208b4c8[v1].mUnk_02 - mUnk_40.mUnk_04;
            mUnk_34.mUnk_08 = data_0208b4c8[mUnk_00].mUnk_03 - mUnk_40.mUnk_08;
            mUnk_28.mUnk_04 = mUnk_34.mUnk_04;
            mUnk_28.mUnk_08 = mUnk_34.mUnk_08;
        }
    } else if (data_0208b4c8[mUnk_00].mUnk_00 == 0) {
        mUnk_4c = 0;
    } else {
        mUnk_34.mUnk_04 = data_0208b4c8[mUnk_00].mUnk_02 - mUnk_40.mUnk_04;
        mUnk_34.mUnk_08 = data_0208b4c8[mUnk_00].mUnk_03 - mUnk_40.mUnk_08;
    }
}

void UnkStruct_020f6f14::func_ov128_020f7064() {
    mUnk_10.mUnk_04 = mUnk_04.mUnk_04;
    mUnk_10.mUnk_08 = mUnk_04.mUnk_08;
    func_ov128_020f708c();
    func_ov128_020f6f14();
}

void UnkStruct_020f6f14::func_ov128_020f6f14() {
    switch (mUnk_58) {
        case 1:
            mUnk_50++;
            if (mUnk_50 < 8) {
                return;
            }
            mUnk_50 = 0;
            mUnk_54++;
            if (mUnk_4e == 1) {
                func_ov130_02123270(190, mUnk_04.mUnk_04);
                mUnk_4e = 0;
            }
            if (mUnk_54 >= 2) {
                mUnk_54 = 0;
            }
            break;
        case 2:
            mUnk_50++;
            if (mUnk_50 < 12) {
                return;
            }
            mUnk_50 = 0;
            mUnk_54 = 0;
            func_ov130_02123270(356, mUnk_04.mUnk_04);
            mUnk_58 = 3;
            break;
        case 3:
            mUnk_50++;
            if (mUnk_50 < 6) {
                return;
            }
            mUnk_50 = 0;
            mUnk_54++;
            if (mUnk_54 < 5) {
                return;
            }
            mUnk_50 = 0;
            mUnk_54 = 0;
            mUnk_68 = 240;
            mUnk_58 = 0;
            break;
        case 0:
            if (mUnk_68 > 180) {
                return;
            }
            mUnk_04.mUnk_04 = mUnk_1c.mUnk_04;
            mUnk_04.mUnk_08 = mUnk_1c.mUnk_08;
            UnkStruct_020391e8 *v1 = &mUnk_04;
            mUnk_10.mUnk_04 = v1->mUnk_04;
            mUnk_10.mUnk_08 = v1->mUnk_08;
            mUnk_58 = 1;
            break;
    }
}

void UnkStruct_020f6f14::func_ov128_020f6ef4() {
    if (mUnk_58 == 1) {
        mUnk_50 = 0;
        mUnk_54 = 0;
        mUnk_58 = 2;
    }
}

void UnkStruct_020f6f14::func_ov128_020f6da0() {
    if ((mUnk_68 > 0) & (mUnk_68 % 10 < 5)) {
        return;
    }
    switch (mUnk_58) {
        case 0:
            break;
        case 1:
            func_ov127_02099dc8(data_ov127_020b4c68[mUnk_54 + mUnk_00 * 2], mUnk_04.mUnk_04 / 4096,
                                mUnk_04.mUnk_08 / 4096, -1, -1);
            break;
        case 2:
            func_ov127_02099dc8(data_ov127_020b4b24[mUnk_00 * 2 + 1], mUnk_04.mUnk_04 / 4096, mUnk_04.mUnk_08 / 4096,
                                -1, -1);
            break;
        case 3:
            func_ov127_02099dc8(data_ov127_020b4b24[mUnk_54 + 8], mUnk_04.mUnk_04 / 4096, mUnk_04.mUnk_08 / 4096, -1,
                                -1);
            break;
    }
}

void UnkStruct_020f5720::func_ov128_020f6d94() {
    mUnk_24 = 0;
}

void UnkStruct_020f5720::func_ov128_020f6cf0(UnkStruct_020391e8 *a, s32 b, UnkStruct_020391e8 *c) {
    if (mUnk_24 == 1) {
        return;
    }
    mUnk_00.mUnk_04 = a->mUnk_04;
    mUnk_00.mUnk_08 = a->mUnk_08;
    mUnk_0c = b;
    mUnk_10.mUnk_04 = c->mUnk_04;
    mUnk_10.mUnk_08 = c->mUnk_08;
    mUnk_10.mUnk_04 = mUnk_10.mUnk_08 * ((mUnk_0c - mUnk_00.mUnk_04) / 128) / 4096;
    mUnk_20 = ((func_0200e6f4() >> 16 & 0x7fff) * 4096 >> 15) + 256;
    mUnk_1c = 1024;
    mUnk_22 = 0;
    mUnk_24 = 1;
}

void UnkStruct_020f5720::func_ov128_020f6c28() {
    if (mUnk_24 == 0) {
        return;
    }
    mUnk_00.mUnk_04 += mUnk_10.mUnk_04;
    mUnk_00.mUnk_08 += mUnk_10.mUnk_08;
    if (mUnk_10.mUnk_04 >= 0) {
        if (mUnk_00.mUnk_04 > mUnk_0c) {
            mUnk_00.mUnk_04 = mUnk_0c;
            mUnk_10.mUnk_04 = 0;
        }
    } else if (mUnk_00.mUnk_04 < mUnk_0c) {
        mUnk_00.mUnk_04 = mUnk_0c;
        mUnk_10.mUnk_04 = 0;
    }
    mUnk_1c += (func_0200e6f4() >> 16 & 0x7fff) * 256 >> 15;
    if (mUnk_1c >= 8192) {
        mUnk_1c = 8192;
    }
    mUnk_22 += mUnk_20;
    if (mUnk_00.mUnk_08 >= 917504) {
        mUnk_24 = 0;
    }
}

void UnkStruct_020f5720::func_ov128_020f6bb0() {
    if (mUnk_24 == 0) {
        return;
    }
    s32 v1 = func_01ffc9c0(4096, mUnk_1c);
    func_ov127_0209a0c0(data_ov127_020b53bc, mUnk_00.mUnk_04 / 4096, mUnk_00.mUnk_08 / 4096, -1, 1, (void *) v1,
                        mUnk_22);
}

BOOL UnkStruct_020f5720::func_ov128_020f6b38(UnkStruct_020391e8 *a) {
    UnkStruct_020391e8 v1 = func_02045fb8(&mUnk_00, &a->mUnk_04);
    s32 v2 = (s32) (((s64) v1.mUnk_04 * v1.mUnk_04 + 0x800) >> 12);
    s32 v3 = (s32) (((s64) v1.mUnk_08 * v1.mUnk_08 + 0x800) >> 12);
    return v2 + v3 <= 3211264;
}

s32 UnkStruct_020f55ac::func_v0() {
    u8 *a;
    u8 *b;
    func_ov127_02099af0(64);
    *((vu16 *) 0x04000008) = *((vu16 *) 0x04000008) & ~3 | 3;
    *((vu16 *) 0x04000008) = *((vu16 *) 0x04000008) & 0x43 | 0x1210;
    void *v1 = func_020087f0(0xe403);
    func_02067258((u8 *) v1, (u16 *) G2_GetBG0ScrPtr());
    func_020087c0(v1);
    *((vu16 *) 0x0400000c) = *((vu16 *) 0x0400000c) & ~3 | 2;
    *((vu16 *) 0x0400000c) = *((vu16 *) 0x0400000c) & 0x43 | 0x5410;
    v1 = func_020087f0(0xe404);
    func_02067258((u8 *) v1, (u16 *) G2_GetBG2ScrPtr());
    func_020087c0(v1);
    b = (u8 *) G2_GetBG2ScrPtr() + 0x800;
    MIi_CpuClear16(0x37f, b, 0x800);
    *((vu16 *) 0x0400000e) = *((vu16 *) 0x0400000e) & ~3 | 1;
    *((vu16 *) 0x0400000e) = *((vu16 *) 0x0400000e) & 0x43 | 0x5610;
    v1 = func_020087f0(0xe405);
    func_02067258((u8 *) v1, (u16 *) G2_GetBG3ScrPtr());
    func_020087c0(v1);
    a = (u8 *) G2_GetBG3ScrPtr() + 0x800;
    MIi_CpuClear16(0x37f, a, 0x800);
    v1 = func_020087f0(0xe406);
    func_02067258((u8 *) v1, (u16 *) G2_GetBG3CharPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe407);
    func_02007684(v1, 416);
    GX_LoadBGPltt(v1, 96, 416);
    func_020087c0(v1);
    G2x_SetBlendAlpha_(&(*((vu16 *) 0x04000050)), 4, 1, 6, 10);
    data_0208b594 |= 13;
    data_0208b590 |= 8;
    *((vu16 *) 0x0400100e) = *((vu16 *) 0x0400100e) & ~3 | 3;
    *((vu16 *) 0x0400100e) = *((vu16 *) 0x0400100e) & 0x43 | 0x1210;
    v1 = func_020087f0(0xe400);
    func_02067258((u8 *) v1, (u16 *) G2S_GetBG3CharPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe402);
    func_02067258((u8 *) v1, (u16 *) G2S_GetBG3ScrPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe401);
    func_02007684(v1, 416);
    GXS_LoadBGPltt(v1, 96, 416);
    func_020087c0(v1);
    v1 = func_020087f0(0xe408);
    func_02067258((u8 *) v1, (u16 *) 0x06400000);
    func_02067258((u8 *) v1, (u16 *) 0x06600000);
    func_020087c0(v1);
    v1 = func_020087f0(0xe409);
    func_02007684(v1, 256);
    GX_LoadOBJPltt(v1, 0, 256);
    GXS_LoadOBJPltt(v1, 0, 256);
    func_020087c0(v1);
    func_v19(-1);
    return 1;
}

s32 UnkStruct_020f55ac::func_v6() {
    mUnk_36c4.func_ov130_021259e8();
    mUnk_36fc.func_ov130_021259e8();
    func_ov128_020f5a08();
    func_ov128_020f589c();
    func_ov128_020f5734();
    for (s32 i = 0; i < 64; i++) {
        mUnk_2c8c[i].func_ov128_020f6c28();
    }
    if (mUnk_3734 != 0) {
        (this->*mUnk_3734)();
    }
    return 1;
}

s32 UnkStruct_020f55ac::func_v9() {
    func_ov128_020baeb4(func_ov128_020b952c(), 6);
    func_ov128_020bae54(func_ov128_020b9588());
    func_ov128_020f65d0();
    mUnk_2520.func_ov128_020f6da0();
    for (s32 i = 0; i < 64; i++) {
        mUnk_258c[i].func_ov128_020f7750();
    }
    for (s32 i = 0; i < 64; i++) {
        mUnk_2c8c[i].func_ov128_020f6bb0();
    }
    mUnk_36fc.mUnk_2f = 1;
    mUnk_36c4.mUnk_2f = 1;
    if (mUnk_36b0 >= 0) {
        if (mUnk_36b0 < 3) {
            mUnk_36fc.func_ov130_021257a8(mUnk_36b4 / 4096 - 32, 116);
        } else {
            mUnk_36fc.func_ov130_021257a8(mUnk_36b4 / 4096 + 32, 116);
        }
    }
    mUnk_36c4.func_ov130_021257a8(mUnk_36b4 / 4096, 64);
    return 1;
}

void UnkStruct_020f55ac::func_ov128_020f65d0() {
    if (mUnk_368c > 240 || mUnk_368c <= 60) {
        return;
    }
    s32 v1 = mUnk_368c / 60;
    if (v1 >= 4) {
        v1 = 3;
    }
    func_ov128_020b8cac(128, 96, v1, -1, -1, 2048, 0);
}

void UnkStruct_020f55ac::func_v19(s32 a) {
    func_ov128_020b949c(0);
    for (s32 i = 0; i < data_02088804; i++) {
        UnkStruct_020391e8 v1(0x80000, 0x80000);
        mUnk_2520.func_ov128_020f7654(0, &v1);
    }
    for (s32 i = 0; i < 64; i++) {
        mUnk_258c[i].func_ov128_020f7844();
    }
    for (s32 i = 0; i < 64; i++) {
        mUnk_2c8c[i].func_ov128_020f6d94();
    }
    mUnk_368c = 0;
    mUnk_36a0 = 0;
    mUnk_3734 = &UnkStruct_020f55ac::func_ov128_020f634c;
    mUnk_3698 = 10;
    mUnk_369c = 0;
    mUnk_36a4 = 0;
    mUnk_36a8 = 0;
    mUnk_3694 = 0;
    mUnk_3690 = 0;
    mUnk_36b4 = 0x80000;
    func_02023b94(128 - mUnk_36b4 / 4096, 0);
    func_02023b80(128 - mUnk_36b4 / 4096, 0);
    do {
        mUnk_36b8 = ((func_0200e6f4() >> 16 & 0x7fff) * 224 >> 15) + 16 << 12;
    } while (mUnk_36b8 > mUnk_36b4 - 0x20000 && mUnk_36b8 < mUnk_36b4 + 0x20000);
    mUnk_36bc = 0;
    mUnk_36c4.func_ov130_02125a7c(data_ov127_020b4ca0, 0, 1, 1, 1);
    mUnk_36c4.mUnk_31 = 1;
    mUnk_36c4.mUnk_28 = func_ov127_02099ae0();
    mUnk_36fc.func_ov130_02125a7c(data_ov127_020b5494, 0, 1, 1, 1);
    mUnk_36fc.mUnk_31 = 0;
    mUnk_36fc.mUnk_28 = func_ov127_02099ae0();
    mUnk_36ac = 0;
    mUnk_36b0 = -1;
    mUnk_36c0 = 0;
}

void UnkStruct_020f55ac::func_ov128_020f634c() {
    if (mUnk_b3 == 0) {
        mUnk_b2 = 1;
        mUnk_b3 = 1;
        mUnk_b0 = 0;
    }
    mUnk_3734 = &UnkStruct_020f55ac::func_ov128_020f628c;
    mUnk_368c = 241;
}

void UnkStruct_020f55ac::func_ov128_020f628c() {
    mUnk_368c--;
    if (mUnk_368c == 60) {
        func_ov127_0209987c(13, 128, 96, 0, -1, 16);
        func_ov130_021232bc(21);
    } else if (mUnk_368c == 120 || mUnk_368c == 180 || mUnk_368c == 240) {
        func_ov130_021232bc(22);
    } else if (mUnk_368c <= 0) {
        func_ov127_020996ac(13);
        mUnk_3734 = &UnkStruct_020f55ac::func_ov128_020f626c;
    }
    mUnk_2520.func_ov128_020f7064();
}

void UnkStruct_020f55ac::func_ov128_020f626c() {
    mUnk_3734 = &UnkStruct_020f55ac::func_ov128_020f5ec0;
}

void UnkStruct_020f55ac::func_ov128_020f5ec0() {
    mUnk_3694++;
    if (mUnk_3694 >= 999999) {
        mUnk_3694 = 999999;
    }
    func_ov128_020b949c(mUnk_3694);
    mUnk_2520.func_ov128_020f717c();
    if (mUnk_2520.mUnk_58 == 1 && mUnk_2520.mUnk_68 <= 0) {
        for (s32 i = 0; i < 64; i++) {
            if (mUnk_258c[i].mUnk_18 != 0 && mUnk_258c[i].func_ov128_020f76d8(&mUnk_2520.mUnk_04) != 0) {
                mUnk_2520.func_ov128_020f6ef4();
                break;
            }
        }
        for (s32 i = 0; i < 64; i++) {
            if (mUnk_2c8c[i].mUnk_24 != 0 && mUnk_2c8c[i].func_ov128_020f6b38(&mUnk_2520.mUnk_04) != 0) {
                mUnk_2520.func_ov128_020f6ef4();
                break;
            }
        }
    }
    if (mUnk_2520.mUnk_58 != 1) {
        mUnk_3734 = &UnkStruct_020f55ac::func_ov128_020f5e90;
    }
    mUnk_3698 = (mUnk_3694 / 120 + 10) / 2;
    if (mUnk_3698 > 400) {
        mUnk_3698 = 400;
    }
    mUnk_369c += mUnk_3698;
    if (mUnk_369c >= 200) {
        s32 v1 = 272;
        s32 v2 = 208;
        s32 v3 = 0x8000;
        s32 v4 = 0;
        do {
            mUnk_369c -= 200;
            s32 v5 = v4;
            for (; v5 < 64; v5++) {
                if (mUnk_258c[v5].mUnk_18 == 0) {
                    s32 v7;
                    s32 v6;
                    switch ((func_0200e6f4() >> 16 & 0x7fff) * 4 >> 15) {
                        case 0:
                            v7 = ((func_0200e6f4() >> 16 & 0x7fff) * 288 >> 15) - 16;
                            v6 = -16;
                            break;
                        case 1:
                            v7 = ((func_0200e6f4() >> 16 & 0x7fff) * 288 >> 15) - 16;
                            v6 = v2;
                            break;
                        case 2:
                            v7 = -16;
                            v6 = ((func_0200e6f4() >> 16 & 0x7fff) * 224 >> 15) - 16;
                            break;
                        case 3:
                            v7 = v1;
                            v6 = ((func_0200e6f4() >> 16 & 0x7fff) * 224 >> 15) - 16;
                            break;
                    }
                    v7 <<= 12;
                    v6 <<= 12;
                    func_0200e6f4();
                    s32 v8 = (mUnk_3694 + 6144) / 2;
                    UnkStruct_020391e8 v9;
                    if (v8 >= 0x8000) {
                        v8 = 0x8000;
                    }
                    v9.func_ov000_020a8de8_inline(mUnk_2520.mUnk_04.mUnk_04 - v7, mUnk_2520.mUnk_04.mUnk_08 - v6);
                    if (v9.func_02045cd0() != 0) {
                        v9.func_02045f14(v8);
                    }
                    UnkStruct_020391e8 v10(v7, v6);
                    mUnk_258c[v5].func_ov128_020f7818(&v10, &v9);
                    break;
                }
            }
        } while (mUnk_369c >= 200);
    }
    for (s32 i = 0; i < 64; i++) {
        mUnk_258c[i].func_ov128_020f77a8();
    }
}

void UnkStruct_020f55ac::func_ov128_020f5e90() {
    mUnk_b2 = 0;
    mUnk_3734 = &UnkStruct_020f55ac::func_ov128_020f5e1c;
    mUnk_36a0 = 60;
}

void UnkStruct_020f55ac::func_ov128_020f5e1c() {
    mUnk_36a0--;
    if (mUnk_36a0 <= 0) {
        mUnk_3734 = &UnkStruct_020f55ac::func_ov128_020f5df0;
    }
    for (s32 i = 0; i < data_02088804; i++) {
        mUnk_2520.func_ov128_020f6f14();
    }
}

void UnkStruct_020f55ac::func_ov128_020f5df0() {
    mUnk_3734 = &UnkStruct_020f55ac::func_ov128_020f5dac;
    func_ov128_020ba26c(18);
}

void UnkStruct_020f55ac::func_ov128_020f5dac() {
    for (s32 i = 0; i < data_02088804; i++) {
        mUnk_2520.func_ov128_020f6f14();
    }
}

void UnkStruct_020f55ac::func_ov128_020f5a08() {
    s32 v3;
    s32 v1 = mUnk_36bc;
    s32 v2 = 0;
    v3 = v1;
    if (v1 < 0) {
        v3 = -v1;
    }
    while (v3 > 0) {
        v2 += v3;
        v3 -= 128;
    }
    if (v1 != 0 || mUnk_36b8 != mUnk_36b4) {
        mUnk_36c0 = func_ov130_02123120(mUnk_36c0, 1, 192, 4, 0, 0, func_ov130_02123200(mUnk_36b4), 0);
        if (mUnk_36b4 == mUnk_36b8) {
            if (mUnk_36bc > 0) {
                mUnk_36bc -= 128;
                if (mUnk_36bc <= 0) {
                    mUnk_36bc = 0;
                }
            } else {
                mUnk_36bc += 128;
                if (mUnk_36bc >= 0) {
                    mUnk_36bc = 0;
                }
            }
            mUnk_36b4 += mUnk_36bc;
            mUnk_36b8 = mUnk_36b4;
        } else if (mUnk_36b4 < mUnk_36b8) {
            if (mUnk_36b8 - mUnk_36b4 <= v2) {
                mUnk_36bc -= 128;
            } else if (mUnk_36bc < 4096) {
                mUnk_36bc += 128;
            }
            mUnk_36b4 += mUnk_36bc;
            if (mUnk_36b4 >= mUnk_36b8) {
                mUnk_36b4 = mUnk_36b8;
                if (mUnk_36bc <= 0) {
                    mUnk_36bc = 0;
                }
            }
        } else {
            if (mUnk_36b8 - mUnk_36b4 >= -v2) {
                mUnk_36bc += 128;
            } else if (mUnk_36bc > -4096) {
                mUnk_36bc -= 128;
            }
            mUnk_36b4 += mUnk_36bc;
            if (mUnk_36b4 <= mUnk_36b8) {
                mUnk_36b4 = mUnk_36b8;
                if (mUnk_36bc >= 0) {
                    mUnk_36bc = 0;
                }
            }
        }
    } else {
        mUnk_36a4++;
        if (mUnk_36a4 >= 900) {
            mUnk_36a4 = 0;
            do {
                mUnk_36b8 = ((func_0200e6f4() >> 16 & 0x7fff) * 224 >> 15) + 16 << 12;
            } while (mUnk_36b8 > mUnk_36b4 - 0x20000 && mUnk_36b8 < mUnk_36b4 + 0x20000);
        } else if (mUnk_36a4 >= 180 && mUnk_36a4 < 480) {
            mUnk_3690 = func_ov130_02123178(mUnk_3690, 1, 191, 0);
            if (mUnk_36a4 % 10 == 0) {
                {
                    s32 v4 = -128 - func_ov127_02099ae0() << 12;
                    s32 v7 = mUnk_36b8;
                    UnkStruct_020391e8 v5(v7, v4);
                    UnkStruct_020391e8 v6(0, 12288);
                    mUnk_2c8c[mUnk_36a8].func_ov128_020f6cf0(&v5, mUnk_36b8, &v6);
                }
                mUnk_36a8++;
                if (mUnk_36a8 >= 64) {
                    mUnk_36a8 = 0;
                }
            }
        } else if (mUnk_36a4 == 75) {
            func_ov130_02123270(193, mUnk_36b4);
        }
    }
    func_02023b94(128 - mUnk_36b4 / 4096, 0);
    func_02023b80(128 - mUnk_36b4 / 4096, 0);
}

void UnkStruct_020f55ac::func_ov128_020f589c() {
    s32 v1 = mUnk_36a4;
    if (v1 == 60) {
        mUnk_36ac = 1;
        mUnk_36c4.func_ov130_02125a7c(&data_ov127_020b4ca0[mUnk_36ac], 0, 1, 1, 1);
        mUnk_36c4.mUnk_31 = 1;
    } else if (v1 == 480) {
        mUnk_36ac = 3;
        mUnk_36c4.func_ov130_02125a7c(&data_ov127_020b4ca0[mUnk_36ac], 0, 1, 1, 1);
        mUnk_36c4.mUnk_31 = 1;
    } else if (mUnk_36ac == 1 && mUnk_36c4.mUnk_31 == 0) {
        mUnk_36ac = 2;
        mUnk_36c4.func_ov130_02125a7c(&data_ov127_020b4ca0[mUnk_36ac], 0, 1, 1, 1);
        mUnk_36c4.mUnk_31 = 1;
    } else if (mUnk_36ac == 3 && mUnk_36c4.mUnk_31 == 0) {
        mUnk_36ac = 0;
        mUnk_36c4.func_ov130_02125a7c(&data_ov127_020b4ca0[mUnk_36ac], 0, 1, 1, 1);
        mUnk_36c4.mUnk_31 = 1;
    }
}

void UnkStruct_020f55ac::func_ov128_020f5734() {
    s32 v1 = mUnk_36b0;
    switch (v1) {
        case -1:
            if (mUnk_36bc == 0) {
                return;
            }
            if (mUnk_36bc > 0) {
                mUnk_36b0 = 0;
            } else {
                mUnk_36b0 = 3;
            }
            mUnk_36fc.func_ov130_02125a7c(&data_ov127_020b5494[mUnk_36b0], 0, 1, 1, 1);
            mUnk_36fc.mUnk_31 = 1;
            break;
        case 0:
        case 3:
            if (mUnk_36fc.mUnk_31 != 0) {
                return;
            }
            mUnk_36b0 = v1 + 1;
            mUnk_36fc.func_ov130_02125a7c(&data_ov127_020b5494[mUnk_36b0], 0, 0, 1, 1);
            mUnk_36fc.mUnk_31 = 1;
            break;
        case 1:
        case 4:
            if (mUnk_36bc != 0) {
                return;
            }
            mUnk_36b0 = v1 + 1;
            mUnk_36fc.func_ov130_02125a7c(&data_ov127_020b5494[mUnk_36b0], 0, 1, 1, 1);
            mUnk_36fc.mUnk_31 = 1;
            break;
        case 2:
        case 5:
            if (mUnk_36fc.mUnk_31 == 0) {
                mUnk_36b0 = -1;
            }
            break;
    }
}

UnkStruct_020f5720::~UnkStruct_020f5720() {}

UnkStruct_020f570c::~UnkStruct_020f570c() {}

UnkStruct_020f55ac::~UnkStruct_020f55ac() {}
