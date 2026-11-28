#include "ov128/code_020d93ac_ov128.h"

UnkStruct_020db350::~UnkStruct_020db350() {}

void UnkStruct_020db350::func_ov128_020d9454() {
    if (mUnk_33b3 == 0) {
        return;
    }
    func_ov128_020bb07c(224, 20, 1);
}

void UnkStruct_020db350::func_ov128_020d9488() {
    if (mUnk_3376 == 0) {
        return;
    }
    func_ov128_020b8ff0(224, 160);
}

void UnkStruct_020db350::func_ov128_020d94b8() {
    if (mUnk_3374 == 0) {
        return;
    }
    u16 *v1 = &mUnk_3370;
    (*v1)++;
    if (*v1 < 20) {
        return;
    }
    *v1 = 0;
    mUnk_3375++;
    mUnk_3375 &= 1;
}

void UnkStruct_020db350::func_ov128_020d9514() {
    mUnk_3374 = 1;
    mUnk_3376 = 1;
    mUnk_3368 = 966656;
    mUnk_336c = 688128;
    mUnk_3370 = 0;
    mUnk_3375 = 0;
}

void UnkStruct_020db350::func_ov128_020d9548() {
    mUnk_3374 = 0;
    mUnk_3376 = 0;
}

void UnkStruct_020db350::func_ov128_020d955c() {}

// non-matching: regs, order: a * 16 is in r4, with add r8, r4, #12 after the loads of mUnk_04 (ldr r2) and mUnk_00 (ldr
// r1), not add r8, r2, #12 first; the first smull multiplies mUnk_08 in r2 by r3, not r3 by r2; the second multiplies
// r2 by r4, not sl by r4; 25 words differ (first +0x10)
void UnkStruct_020db350::func_ov128_020d9560(s32 a) {
    mUnk_332c[a].mUnk_0c =
        func_02043b6c(-44 - (mUnk_332c[a].mUnk_04 >> 12), a * 16 + 12 - (mUnk_332c[a].mUnk_00 >> 12));
    mUnk_332c[a].mUnk_08 += 512;
    mUnk_332c[a].mUnk_00 +=
        (s32) (((s64) data_02080304[(mUnk_332c[a].mUnk_0c >> 4) * 2 + 1] * mUnk_332c[a].mUnk_08 + 0x800) >> 12);
    mUnk_332c[a].mUnk_04 +=
        (s32) (((s64) data_02080304[(mUnk_332c[a].mUnk_0c >> 4) * 2] * mUnk_332c[a].mUnk_08 + 0x800) >> 12);
    s32 v2 = a * 16 + 12 - (mUnk_332c[a].mUnk_00 >> 12);
    s32 v3 = -44 - (mUnk_332c[a].mUnk_04 >> 12);
    if (v2 < -3 || v2 > 3 || v3 < -3 || v3 > 3) {
        return;
    }
    mUnk_332c[a].mUnk_00 = (a * 16 + 12) << 12;
    mUnk_332c[a].mUnk_04 = -180224;
    mUnk_332c[a].mUnk_12 = 2;
}

void UnkStruct_020db350::func_ov128_020d96d8(s32 a) {
    u16 v1 = mUnk_332c[a].mUnk_0e;
    if (v1 != 0) {
        mUnk_332c[a].mUnk_0e = v1 - 1;
        if ((s16) mUnk_332c[a].mUnk_0e < 0) {
            mUnk_332c[a].mUnk_0e = 0;
        }
        return;
    }
    mUnk_332c[a].mUnk_00 = 49152;
    mUnk_332c[a].mUnk_04 = 49152;
    mUnk_332c[a].mUnk_11 = 1;
    mUnk_332c[a].mUnk_12 = 1;
    mUnk_332c[a].mUnk_08 = 3072;
}

// non-matching: regs: moveq r5, r4 at +0x20, not moveq r5, #0; mov lr, #0 and mov r3, lr at +0x3c, not mov lr, r4 and
// mov r3, r4; 3 words differ (first +0x20)
void UnkStruct_020db350::func_ov128_020d9744() {
    s32 v2 = 0;
    UnkStruct_020bb3b4 *v3 = data_ov128_02104384;
    s32 v1 = v3 != NULL ? v3->mUnk_9c : 0;
    if (v1 >= 5) {
        v1 = 5;
    }
    mUnk_33b1 = v1;
    if (v1 <= 0) {
        return;
    }
    do {
        mUnk_332c[v2].mUnk_10 = 1;
        mUnk_332c[v2].mUnk_12 = 0;
        mUnk_332c[v2].mUnk_0e = v2 * 16;
        v2++;
    } while (v2 < v1);
}

void UnkStruct_020db350::func_ov128_020d97c0() {
    if (mUnk_33ad >= mUnk_338e) {
        mUnk_3388 = 64;
        mUnk_3378 = 3;
        mUnk_337c = 0;
        func_ov128_020b914c(mUnk_9c + 9, mUnk_a8 + 1);
    }
    if (mUnk_33b0 >= mUnk_33b1) {
        mUnk_3388 = 64;
        mUnk_3378 = 3;
        mUnk_337c = 0;
        func_ov128_020b914c(mUnk_9c, mUnk_a8 - 1);
    }
}

void UnkStruct_020db350::func_ov128_020d9850() {
    if (mUnk_33ae < 2) {
        return;
    }
    s32 v3 = mUnk_3394[0];
    s32 v4 = mUnk_3394[1];
    u8 *v1 = &mUnk_314c[v3].mUnk_14;
    if (*v1 != 4) {
        return;
    }
    u8 *v2 = &mUnk_314c[v4].mUnk_14;
    if (*v2 != 4) {
        return;
    }
    if (mUnk_314c[v3].mUnk_10 == mUnk_314c[v4].mUnk_10) {
        mUnk_314c[v3].mUnk_13 = 0;
        mUnk_314c[v3].mUnk_12 = 0;
        mUnk_314c[v4].mUnk_13 = 0;
        mUnk_314c[v4].mUnk_12 = 0;
        func_ov130_021232bc(18);
        func_ov130_021232a8(0x102);
        mUnk_33ad++;
        mUnk_33ae = 0;
    } else {
        func_ov130_021232bc(9);
        func_ov130_021232a8(0x103);
        mUnk_33b0++;
        func_ov128_020bf52c();
        if (mUnk_33b0 < mUnk_33b1) {
            *v1 = 5;
            *v2 = 5;
            mUnk_33ae = 0;
        }
    }
}

// non-matching: regs, order: this copy in r9 and v1 in sl, not sl and r4; the 0 in r7 and -1 in r5, not r9 and r6; cmp
// r0, #2, movne r0, r8, moveq r0, r7 and str r0, [sp] directly follow the ldr r0, [r4, #888], not mov r0, r9 and movne
// r0, r8 after ldrh ip; 26 words differ (first +0x8)
void UnkStruct_020db350::func_ov128_020d995c() {
    s32 v1;
    for (v1 = 0; v1 < 20; v1++) {
        if (mUnk_314c[v1].mUnk_12 != 0) {
            func_ov127_02099dc8(
                data_ov128_02106084[data_ov128_020ff860[mUnk_314c[v1].mUnk_10 * 5 + mUnk_314c[v1].mUnk_15]],
                mUnk_314c[v1].mUnk_00 >> 12, mUnk_314c[v1].mUnk_04 >> 12, -1, mUnk_3378 == 2 ? 0 : 1);
        }
    }
}

void UnkStruct_020db350::func_ov128_020d9a00() {
    s32 v1;
    for (v1 = 0; v1 < 20; v1++) {
        if (mUnk_314c[v1].mUnk_13 != 0) {
            (this->*data_ov128_02105ffc[mUnk_314c[v1].mUnk_14])(v1);
        }
    }
}

void UnkStruct_020db350::func_ov128_020d9a70(s32 a) {
    mUnk_314c[a].mUnk_00 -= 65536;
    if (mUnk_314c[a].mUnk_16 == 0) {
        s32 v1 = data_ov128_020fb884[mUnk_33b2];
        s32 v2 = a;
        while (v2 >= v1) {
            v2 -= v1;
        }
        if (v2 == 0) {
            mUnk_314c[a].mUnk_16 = 1;
            return;
        }
        s32 v3;
        for (v3 = 1; v3 < v2 + 1; v3++) {
            if (mUnk_314c[a - v3].mUnk_13 != 0) {
                if (((mUnk_314c[a].mUnk_00 - mUnk_314c[a - v3].mUnk_00) >> 12) <= 4) {
                    mUnk_314c[a].mUnk_16 = 1;
                    mUnk_314c[a - v3].mUnk_14 = 6;
                }
            }
        }
    }
    if ((mUnk_314c[a].mUnk_00 >> 12) > -24) {
        return;
    }
    mUnk_314c[a].mUnk_13 = 0;
    mUnk_314c[a].mUnk_12 = 0;
}

void UnkStruct_020db350::func_ov128_020d9b90(s32 a) {
    mUnk_314c[a].mUnk_0e++;
    if (mUnk_314c[a].mUnk_0e < (data_ov128_020ff750[mUnk_314c[a].mUnk_15] & 255)) {
        return;
    }
    mUnk_314c[a].mUnk_0e = 0;
    mUnk_314c[a].mUnk_15--;
    if (mUnk_314c[a].mUnk_15 == 0) {
        mUnk_314c[a].mUnk_14 = 2;
    }
}

void UnkStruct_020db350::func_ov128_020d9c18(s32 a) {}

void UnkStruct_020db350::func_ov128_020d9c1c(s32 a) {
    mUnk_314c[a].mUnk_0e++;
    if (mUnk_314c[a].mUnk_0e < (data_ov128_020ff750[mUnk_314c[a].mUnk_15] & 255)) {
        return;
    }
    mUnk_314c[a].mUnk_0e = 0;
    mUnk_314c[a].mUnk_15++;
    if (mUnk_314c[a].mUnk_15 > 4) {
        mUnk_314c[a].mUnk_15 = 4;
        mUnk_314c[a].mUnk_14 = 4;
    }
}

void UnkStruct_020db350::func_ov128_020d9cac(s32 a) {
    if (mUnk_33ae >= 2) {
        return;
    }
    s32 v1 = 0;
    if (data_0208b4c8[data_0208b4c4].mUnk_00 != 0) {
        if (data_0208b4c8[data_0208b4c4].mUnk_01 != 0) {
            v1 = 1;
        }
    }
    if (v1 == 0) {
        return;
    }
    s32 v2 = data_0208b4c8[data_0208b4c4].mUnk_02 - (mUnk_314c[a].mUnk_00 >> 12);
    s32 v3 = data_0208b4c8[data_0208b4c4].mUnk_03 - (mUnk_314c[a].mUnk_04 >> 12);
    if (v2 < -16 || v2 > 16 || v3 < -22 || v3 > 22) {
        return;
    }
    mUnk_3392[mUnk_33ae] = mUnk_314c[a].mUnk_10;
    mUnk_3394[mUnk_33ae] = a;
    mUnk_33ae++;
    mUnk_314c[a].mUnk_14 = 3;
    func_ov130_02123270(0x107, mUnk_314c[a].mUnk_00);
    if (mUnk_33b4 != 0) {
        return;
    }
    mUnk_33b4++;
    func_ov128_020b914c(mUnk_9c, mUnk_a8);
}

void UnkStruct_020db350::func_ov128_020d9de8(s32 a) {}

// non-matching: regs, order: the mUnk_08 load is stored with str r0, [sp, #12] before the data_02080304 pool load and
// reloaded with ldr r0, [sp, #12], not stored after the first smull; v2 in r9 and v4 in r8, not r8 and r9; size 0x198
// vs 0x194
void UnkStruct_020db350::func_ov128_020d9dec(s32 a) {
    u16 *v1 = data_ov128_020ff75c[mUnk_33b2];
    s32 v2 = v1[a * 2];
    s32 v3 = v1[a * 2 + 1];
    s32 v4 = v2 - (mUnk_314c[a].mUnk_00 >> 12);
    s32 v5 = v3 - (mUnk_314c[a].mUnk_04 >> 12);
    mUnk_314c[a].mUnk_0c = func_02043b6c(v5, v4);
    mUnk_314c[a].mUnk_00 +=
        (s32) (((s64) mUnk_314c[a].mUnk_08 * data_02080304[(mUnk_314c[a].mUnk_0c >> 4) * 2 + 1] + 0x800) >> 12);
    mUnk_314c[a].mUnk_04 +=
        (s32) (((s64) mUnk_314c[a].mUnk_08 * data_02080304[(mUnk_314c[a].mUnk_0c >> 4) * 2] + 0x800) >> 12);
    if (v4 < -6 || v4 > 6 || v5 < -6 || v5 > 6) {
        return;
    }
    mUnk_314c[a].mUnk_00 = v2 << 12;
    mUnk_314c[a].mUnk_04 = v3 << 12;
    mUnk_314c[a].mUnk_14 = 1;
}

// non-matching: mov sl, #24 and mla lr, r5, sl, r4 are before the inner loop with add lr, lr, #24 advancing, not inside
// it as mov sl, #24, mla sl, r6, sl, r4 and add r6, r6, #1; size 0x148 vs 0x14c
void UnkStruct_020db350::func_ov128_020d9f80() {
    func_ov128_020d9a00();
    func_ov128_020d94b8();
    if (mUnk_3386 != 0) {
        mUnk_3386--;
        return;
    }
    s32 v1 = 0;
    if (data_0208b4c8[data_0208b4c4].mUnk_00 != 0) {
        if (data_0208b4c8[data_0208b4c4].mUnk_01 != 0) {
            v1 = 1;
        }
    }
    if (v1 == 0) {
        return;
    }
    func_ov130_021232bc(30);
    if (mUnk_9c == 0) {
        s32 v2;
        for (v2 = 0; v2 < data_ov128_020fb8c4[mUnk_33b2]; v2++) {
            s32 v3 = data_ov128_020fb854[mUnk_33b2];
            s32 v4 = 255;
            s32 v5;
            s32 v6 = v2 * v3;
            s32 v7 = v6;
            for (v5 = 0; v5 < v3; v5++) {
                if (mUnk_314c[v7].mUnk_13 != 0) {
                    v4 = v5 + v6;
                }
                v7++;
            }
            if (v4 != 255) {
                mUnk_314c[v4].mUnk_14 = 6;
            }
        }
        mUnk_33b3 = 0;
    }
    func_ov128_020d9548();
    mUnk_3378 = 4;
}

void UnkStruct_020db350::func_ov128_020da0cc() {
    if (mUnk_3386 != 0) {
        mUnk_3386--;
        return;
    }
    if (mUnk_33ad >= mUnk_338e) {
        mUnk_3378 = 4;
        mUnk_3386 = 0;
        return;
    }
    s32 v1 = 0;
    s32 v2;
    for (v2 = 0; v2 < 20; v2++) {
        if (mUnk_314c[v2].mUnk_13 != 0) {
            if (mUnk_314c[v2].mUnk_14 == 2) {
                mUnk_314c[v2].mUnk_14 = 3;
                v1++;
            }
        }
    }
    if (v1 <= 2) {
        func_ov130_021232a8(0x109);
    } else {
        func_ov130_021232a8(0x10a);
    }
    mUnk_337c = 3;
    func_ov128_020d9514();
    mUnk_3386 = 32;
}

void UnkStruct_020db350::func_ov128_020da198() {
    if (mUnk_3386 != 0) {
        mUnk_3386--;
        if (mUnk_3386 != 0) {
            return;
        }
        if (mUnk_33ad < mUnk_338e) {
            return;
        }
        func_ov128_020bee78(9);
        return;
    }
    if (data_ov128_02104844 == 1) {
        mUnk_3386 = 0;
        mUnk_337c = 2;
    }
}

void UnkStruct_020db350::func_ov128_020da21c() {
    if (mUnk_3388 != 0) {
        mUnk_3388--;
        if ((s16) mUnk_3388 > 0) {
            return;
        }
        mUnk_3388 = 0;
        if (mUnk_33ad >= mUnk_338e) {
            if (mUnk_33b0 == 0) {
                func_ov128_020bc130();
            }
            func_ov128_020ba26c(4);
            UnkStruct_020bb3b4 *v1 = data_ov128_02104384;
            if (v1 != NULL) {
                if (v1->mUnk_a8 < 9999) {
                    v1->mUnk_a8 = v1->mUnk_a8 + 1;
                }
                if (v1->mUnk_a8 > v1->mUnk_ac) {
                    v1->mUnk_ac = v1->mUnk_a8;
                }
            }
            func_ov128_020b949c(data_ov128_02104384 != NULL ? data_ov128_02104384->mUnk_a8 : 0);
            mUnk_2ddc.func_ov127_0209de3c();
        } else {
            func_ov128_020ba26c(5);
            UnkStruct_020bb3b4 *v2 = data_ov128_02104384;
            if (v2 != NULL) {
                if (v2->mUnk_a8 > 0) {
                    v2->mUnk_a8 = v2->mUnk_a8 - 1;
                }
            }
            mUnk_2ddc.func_ov127_0209df2c();
        }
    } else {
        mUnk_b2 = 0;
        mUnk_3386 = 16;
    }
}

void UnkStruct_020db350::func_ov128_020da330() {
    if (mUnk_3386 != 0) {
        mUnk_3386--;
        if ((s16) mUnk_3386 > 0) {
            return;
        }
        func_ov128_020d9744();
    } else {
        s32 v1;
        for (v1 = 0; v1 < 20; v1++) {
            mUnk_314c[v1].mUnk_14 = 2;
        }
        mUnk_337c = 0;
        mUnk_3378 = 2;
    }
}

void UnkStruct_020db350::func_ov128_020da3a8() {
    s32 v1 = 0;
    s32 v2;
    for (v2 = 0; v2 < 20; v2++) {
        if (mUnk_314c[v2].mUnk_13 != 0) {
            if (mUnk_314c[v2].mUnk_14 != 1) {
                v1++;
                break;
            }
        }
    }
    if (v1 != 0) {
        return;
    }
    s32 v3;
    for (v3 = 0; v3 < 20; v3++) {
        mUnk_314c[v3].mUnk_14 = 2;
    }
    mUnk_337c = 0;
    mUnk_3378 = 2;
}

void UnkStruct_020db350::func_ov128_020da434() {
    s32 v1 = 0;
    s32 v2;
    for (v2 = 0; v2 < 20; v2++) {
        if (mUnk_314c[v2].mUnk_13 != 0) {
            if (mUnk_314c[v2].mUnk_14 == 2) {
                mUnk_314c[v2].mUnk_14 = 1;
            }
        }
    }
    s32 v3;
    for (v3 = 0; v3 < 20; v3++) {
        if (mUnk_314c[v3].mUnk_13 != 0) {
            if (mUnk_314c[v3].mUnk_14 != 1) {
                v1++;
                break;
            }
        }
    }
    if (v1 == 0) {
        mUnk_337c = 8;
    }
}
