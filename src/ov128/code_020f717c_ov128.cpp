#include "ov128/code_020f717c_ov128.h"
#include "ov128/code_020b8920_ov128.h"
#include "main/code_02021108.h"
#include "main/code_0200aed8.h"
#include "main/code_02023f04.h"
#include "main/unk_types.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

// non-matching: size, frame: mUnk_5c.mUnk_04 is loaded into r2 at +0x48 and reused by add r1, r1, r2 at +0x68, not
// loaded into r0 at +0x48 and again by ldr r1, [r4, #96] before the add; every later row is one instruction earlier;
// size 0x4d4 vs 0x4d8
void UnkStruct_020f6f14::func_ov128_020f717c() {
    mUnk_4d = 0;
    mUnk_10.mUnk_04 = mUnk_04.mUnk_04;
    mUnk_10.mUnk_08 = mUnk_04.mUnk_08;
    if (mUnk_68 > 0) {
        mUnk_68--;
    }
    func_ov128_020f708c();
    if (mUnk_58 == 1) {
        if (mUnk_5c.mUnk_04 != 0 || mUnk_5c.mUnk_08 != 0) {
            mUnk_04.mUnk_04 += mUnk_5c.mUnk_04;
            mUnk_04.mUnk_08 += mUnk_5c.mUnk_08;
            s32 v1 = func_02045e10((Unk020391e8 *) &mUnk_5c);
            if (v1 - 512 < 0) {
                mUnk_5c.mUnk_04 = 0;
                mUnk_5c.mUnk_08 = 0;
            } else if (func_02045cd0((Unk020391e8 *) &mUnk_5c) == 0) {
                mUnk_5c.mUnk_04 = 0;
                mUnk_5c.mUnk_08 = 0;
            } else {
                func_02045f14((Unk020391e8 *) &mUnk_5c, v1 - 512);
            }
        } else if (data_0208b4c8[mUnk_00].mUnk_00 != 0) {
            UnkStruct_020391e8 v2(0);
            mUnk_04.mUnk_04 = (data_0208b4c8[mUnk_00].mUnk_02 - mUnk_40.mUnk_04) << 12;
            mUnk_04.mUnk_08 = (data_0208b4c8[mUnk_00].mUnk_03 - mUnk_40.mUnk_08) << 12;
            s32 v4 = mUnk_04.mUnk_08 - mUnk_10.mUnk_08;
            v2.mUnk_04 = mUnk_04.mUnk_04 - mUnk_10.mUnk_04;
            v2.mUnk_08 = v4;
            s32 v3 = func_02045e10((Unk020391e8 *) &v2);
            if (mUnk_4c == 1 && v3 >= 65536) {
                if (func_02045cd0((Unk020391e8 *) &v2) != 0) {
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
                if (func_02045cd0((Unk020391e8 *) &v2) != 0) {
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

BOOL UnkStruct_020f570c::func_ov128_020f76d8(UnkStruct_020391e8 *a) {
    UnkStruct_020391e8 v1 = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(&mUnk_00, &a->mUnk_04);
    s32 v2 = (s32) (((s64) v1.mUnk_04 * v1.mUnk_04 + 0x800) >> 12);
    s32 v3 = (s32) (((s64) v1.mUnk_08 * v1.mUnk_08 + 0x800) >> 12);
    return v2 + v3 <= 147456;
}

void UnkStruct_020f570c::func_ov128_020f7750() {
    if (mUnk_18 == 0) {
        return;
    }
    func_ov127_02099dc8((void *) data_ov127_020b53c8, mUnk_00.mUnk_04 / 4096, mUnk_00.mUnk_08 / 4096, -1, -1);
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

void UnkStruct_020f570c::func_ov128_020f7818(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b) {
    mUnk_00.mUnk_04 = a->mUnk_04;
    mUnk_00.mUnk_08 = a->mUnk_08;
    mUnk_0c.mUnk_04 = b->mUnk_04;
    mUnk_0c.mUnk_08 = b->mUnk_08;
    mUnk_18 = 1;
}

void UnkStruct_020f570c::func_ov128_020f7844() {
    mUnk_00.mUnk_04 = 0;
    mUnk_00.mUnk_08 = 0;
    mUnk_0c.mUnk_04 = 0;
    mUnk_0c.mUnk_08 = 0;
    mUnk_18 = 0;
}

UnkStruct_020f55ac *func_ov128_020f7860() {
    return new UnkStruct_020f55ac();
}

UnkStruct_020f5720::UnkStruct_020f5720() : mUnk_00(0), mUnk_10(0) {}

UnkStruct_020f570c::UnkStruct_020f570c() : mUnk_00(0), mUnk_0c(0) {}

void UnkStruct_020f7968::func_ov128_020f7968() {
    if (mUnk_2afc == 0) {
        return;
    }
    if (mUnk_2afd == 0) {
        if (mUnk_2b24 != 0) {
            mUnk_2af8 = 0;
            return;
        }
        mUnk_2af8++;
        if (mUnk_2af8 < 180) {
            return;
        }
        mUnk_2af8 = 0;
        mUnk_2afd = 1;
        mUnk_2aff = 1;
        mUnk_2afe = 1;
        mUnk_2b00 = 0;
        func_ov127_02099680(27, mUnk_2aff);
        return;
    }
    mUnk_2afa++;
    if (mUnk_2afa >= 30) {
        mUnk_2afa = 0;
        mUnk_2afe ^= 1;
        mUnk_2aff ^= 1;
        func_ov127_02099680(27, mUnk_2aff);
    }
    if (mUnk_2b24 != 0) {
        mUnk_2b00 = 1;
    }
    if (mUnk_2b00 != 0 && mUnk_2afe == 0) {
        mUnk_2afd = 0;
        mUnk_2aff = 0;
        func_ov127_02099680(27, mUnk_2aff);
    }
}

void UnkStruct_020f7968::func_ov128_020f7a80() {
    mUnk_2afc = 1;
    mUnk_2afd = 0;
    mUnk_2af8 = 90;
    func_ov127_0209987c(27, 128, 96, 0, -1, 16);
    func_ov127_02099680(27, mUnk_2aff);
}

void UnkStruct_020f7968::func_ov128_020f7ae4() {
    mUnk_2afc = 0;
    mUnk_2afd = 0;
    mUnk_2aff = 0;
}

void UnkStruct_020f7968::func_ov128_020f7afc() {
    if (mUnk_25e0[2].mUnk_04 >> 12 >= 160) {
        return;
    }
    for (s32 i = 0; i < 3; i++) {
        if (mUnk_2ab0[i].mUnk_15 != 0) {
            func_ov130_02125c28(0, (void *) data_ov127_020b6e9c, mUnk_2ab0[i].mUnk_00 >> 12,
                                (mUnk_2ab0[i].mUnk_04 - mUnk_25e0[2].mUnk_04) >> 12, -1, -1, 4096, 4096,
                                mUnk_2ab0[i].mUnk_10, -1);
        }
    }
}

void UnkStruct_020f7968::func_ov128_020f7ba4() {
    for (s32 i = 0; i < 3; i++) {
        if (mUnk_2ab0[i].mUnk_16 != 0) {
            mUnk_2ab0[i].mUnk_10 -= 128;
            if ((s16) mUnk_2ab0[i].mUnk_10 <= -4096) {
                mUnk_2ab0[i].mUnk_10 = 61440;
                mUnk_2ab0[i].mUnk_16 = 0;
            }
        } else {
            mUnk_2ab0[i].mUnk_10 += 128;
            if ((s16) mUnk_2ab0[i].mUnk_10 >= 4096) {
                mUnk_2ab0[i].mUnk_10 = 4096;
                mUnk_2ab0[i].mUnk_16++;
            }
        }
    }
}

void UnkStruct_020f7968::func_ov128_020f7c2c() {
    for (s32 i = 0; i < 3; i++) {
        if (mUnk_2ab0[i].mUnk_14 == 0) {
            mUnk_2ab0[i].mUnk_14 = 1;
            mUnk_2ab0[i].mUnk_15 = 1;
            mUnk_2ab0[i].mUnk_00 = data_ov128_020fbd68[i] << 12;
            mUnk_2ab0[i].mUnk_04 = 425984;
            mUnk_2ab0[i].mUnk_12 = 0;
            mUnk_2ab0[i].mUnk_10 = 0;
            mUnk_2ab0[i].mUnk_16 = 0;
        }
    }
}

void UnkStruct_020f7968::func_ov128_020f7c94() {
    for (s32 i = 0; i < 3; i++) {
        mUnk_2ab0[i].mUnk_14 = 0;
        mUnk_2ab0[i].mUnk_15 = 0;
    }
}

void UnkStruct_020f7968::func_ov128_020f7cbc() {
    if (mUnk_2aad == 0) {
        return;
    }
    s32 v1 = mUnk_2a98 >> 12;
    s32 v2 = mUnk_2a9c >> 12;
    func_ov127_0209a2d8(data_ov128_02100dec[3], v1 - 40, v2, 0);
    v1 -= 8;
    if (mUnk_2aa4 >= 10) {
        v1 += 4;
    }
    func_ov128_020b8ecc(v1, v2, mUnk_2aa4, -1, 0, 0, 0);
    v1 += 16;
    if (mUnk_2aa4 >= 10) {
        v1 += 4;
    }
    func_ov127_0209a2d8(data_ov128_02100dec[6], v1, v2, 0);
    s32 v3 = mUnk_2aa6 * 100 / 60;
    s32 v4 = 0;
    while (v3 >= 10) {
        v3 -= 10;
        v4++;
    }
    if (mUnk_2aa6 == 0) {
        v4 = 0;
        v3 = 0;
    }
    func_ov128_020b8ecc(v1 + 16, v2, v4, -1, 0, 0, 0);
    func_ov128_020b8ecc(v1 + 32, v2, v3, -1, 0, 0, 0);
    func_ov127_0209a2d8(data_ov128_02100dec[7], v1 + 44, v2, 0);
}

void UnkStruct_020f7968::func_ov128_020f7e20() {
    if (mUnk_2aac == 0) {
        return;
    }
    if (mUnk_2aa8 != 0) {
        mUnk_2aa8--;
        if (mUnk_2aa8 == 0) {
            mUnk_2aad = 0;
            mUnk_2aac = 0;
            mUnk_2aa6 = 0;
            mUnk_2aa4 = 0;
        }
    }
    s32 v1 = mUnk_2aa8 / 60;
    s32 v2 = mUnk_2aa8 % 60;
    if (v1 <= 10 && mUnk_2a9c < 65536) {
        mUnk_2a9c += mUnk_2aa0;
        if (mUnk_2aa0 < 20480) {
            mUnk_2aa0 += 512;
        }
    }
    if (v1 < 3) {
        if (v2 % 15 == 0) {
            func_ov130_021232bc(22);
        }
    } else if (v1 <= 10) {
        if (v2 % 30 == 0) {
            func_ov130_021232bc(22);
        }
    } else if (v2 % 60 == 0) {
        func_ov130_021232bc(22);
    }
    mUnk_2aa4 = v1;
    mUnk_2aa6 = v2;
}

void UnkStruct_020f7968::func_ov128_020f7fa4() {
    mUnk_2aad = 1;
    mUnk_2aac = 1;
    mUnk_2aa8 = 1200;
    mUnk_2aa4 = 20;
    mUnk_2aa6 = 0;
    mUnk_2a98 = 524288;
    mUnk_2a9c = -851968;
    mUnk_2aa0 = 8192;
}

void UnkStruct_020f7968::func_ov128_020f7ff0() {
    mUnk_2aad = 0;
    mUnk_2aac = 0;
}

void UnkStruct_020f7968::func_ov128_020f8004(s32 a) {
    mUnk_2618[a].mUnk_1c++;
    if (mUnk_2618[a].mUnk_1c < 4) {
        return;
    }
    mUnk_2618[a].mUnk_1c = 0;
    mUnk_2618[a].mUnk_2a++;
    if (mUnk_2618[a].mUnk_2a >= 3) {
        mUnk_2618[a].mUnk_2a = 0;
    }
}

void UnkStruct_020f7968::func_ov128_020f8078(s32 a) {
    mUnk_2618[a].mUnk_00 =
        mUnk_2618[a].mUnk_10 + (s32) (((s64) data_02080304[(mUnk_2618[a].mUnk_24 >> 4) * 2 + 1] * 458752 + 2048) >> 12);
    mUnk_2618[a].mUnk_04 =
        mUnk_2618[a].mUnk_14 +
        ((s32) (((s64) data_02080304[(mUnk_2618[a].mUnk_24 >> 4) * 2] * 458752 + 2048) >> 12) * 3 >> 2);
    mUnk_2618[a].mUnk_24 += 64;
    if (data_02080304[(mUnk_2618[a].mUnk_24 >> 4) * 2 + 1] >= 0) {
        mUnk_2618[a].mUnk_2b = 0;
    } else {
        mUnk_2618[a].mUnk_2b = 1;
    }
}

void UnkStruct_020f7968::func_ov128_020f8174(s32 a) {
    mUnk_2618[a].mUnk_22++;
    if (mUnk_2618[a].mUnk_22 >= 32) {
        mUnk_2618[a].mUnk_2b ^= 1;
        mUnk_2618[a].mUnk_22 = 0;
    }
    if (mUnk_2618[a].mUnk_1e != 0) {
        mUnk_2618[a].mUnk_1e--;
    } else {
        mUnk_2618[a].mUnk_2e = 0;
    }
}

void UnkStruct_020f7968::func_ov128_020f8204(s32 a) {
    s32 v1 = mUnk_2618[a].mUnk_00 >> 12;
    if (mUnk_2618[a].mUnk_2b == 0) {
        if (v1 < 48) {
            if (mUnk_2618[a].mUnk_08 < -896) {
                mUnk_2618[a].mUnk_08 += 16;
            }
            if (mUnk_2618[a].mUnk_08 > -896) {
                mUnk_2618[a].mUnk_08 -= 32;
            }
        } else if (mUnk_2618[a].mUnk_08 > -3584) {
            mUnk_2618[a].mUnk_08 -= 32;
        }
    } else if (v1 >= 208) {
        if (mUnk_2618[a].mUnk_08 > 896) {
            mUnk_2618[a].mUnk_08 -= 16;
        }
        if (mUnk_2618[a].mUnk_08 < 896) {
            mUnk_2618[a].mUnk_08 += 32;
        }
    } else if (mUnk_2618[a].mUnk_08 < 3584) {
        mUnk_2618[a].mUnk_08 += 32;
    }
    mUnk_2618[a].mUnk_00 += mUnk_2618[a].mUnk_08;
    s32 v2 = mUnk_2618[a].mUnk_00 >> 12;
    s32 v3 = 0;
    if (v2 < 8) {
        mUnk_2618[a].mUnk_00 = 32768;
        v3++;
    }
    if (v2 > 248) {
        mUnk_2618[a].mUnk_00 = 1015808;
        v3++;
    }
    if (v3 == 0) {
        return;
    }
    mUnk_2618[a].mUnk_2e = 0;
    mUnk_2618[a].mUnk_2b ^= 1;
    mUnk_2618[a].mUnk_1e = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 4 >> 15) * 16;
}

void UnkStruct_020f7968::func_ov128_020f83b8(s32 a) {
    if (mUnk_2618[a].mUnk_1e != 0) {
        mUnk_2618[a].mUnk_1e--;
        return;
    }
    mUnk_2618[a].mUnk_2e = 1;
    mUnk_2618[a].mUnk_08 = 0;
}

void UnkStruct_020f7968::func_ov128_020f8400() {
    for (s32 i = 0; i < 24; i++) {
        if (mUnk_2618[i].mUnk_29 != 0) {
            func_ov127_0209a024(
                data_ov127_020b56ec[mUnk_2618[i].mUnk_2a + mUnk_2618[i].mUnk_2b * 3 + mUnk_2618[i].mUnk_2d * 6],
                mUnk_2618[i].mUnk_00 >> 12, ((mUnk_2618[i].mUnk_04 - mUnk_25e0[2].mUnk_04) >> 12) - 224, -1, -1);
        }
    }
}

void UnkStruct_020f7968::func_ov128_020f8490() {
    for (s32 i = 0; i < 24; i++) {
        if (mUnk_2618[i].mUnk_28 != 0) {
            (this->*data_ov128_021065ac[mUnk_2618[i].mUnk_2e])(i);
            func_ov128_020f8004(i);
        }
    }
}
