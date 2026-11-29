#include "ov129/code_020c05a0_ov129.h"

void UnkStruct_020bfab8::func_ov129_020c05a0(s32 a, s32 b, s32 c) {
    if (c == -1) {
        for (s32 i = 0; i < 4; i++) {
            mUnk_68[i].mUnk_00 = a;
            mUnk_68[i].mUnk_0d = b;
            if (i == data_020887f0) {
                mUnk_dc = a;
            }
        }
    } else {
        mUnk_68[c].mUnk_00 = a;
        mUnk_68[c].mUnk_0d = b;
        if (c == data_020887f0) {
            mUnk_dc = a;
        }
    }
}

void UnkStruct_020bfab8::func_ov129_020c0610(s32 a, s32 b, s32 c) {
    if (c == -1) {
        for (s32 i = 0; i < 4; i++) {
            mUnk_18[i].mUnk_00 = a;
            mUnk_18[i].mUnk_0d = b;
            if (i == data_020887f0) {
                mUnk_d4 = a;
            }
        }
    } else {
        mUnk_18[c].mUnk_00 = a;
        mUnk_18[c].mUnk_0d = b;
        if (c == data_020887f0) {
            mUnk_d4 = a;
        }
    }
}

// non-matching: size: the mUnk_f9 == 0 path is bne over mov r0, #24 / mla / ldr / ldr / add sp / add / pop, not
// moveq/mlaeq/ldreq/ldreq/addeq/addeq/popeq; size 0x60 vs 0x5c
s32 UnkStruct_020bfab8::func_ov129_020c0680(s32 a) {
    if (mUnk_f9 == 0) {
        return mUnk_04.mUnk_08 + mUnk_68[a].mUnk_04;
    } else {
        s32 v1 = func_ov127_02099ae0();
        return mUnk_04.mUnk_08 + mUnk_68[a].mUnk_04 + 786432 + (v1 << 12);
    }
}

// non-matching: size, frame: v1 (ldrsh at +0xb8) in r0 with rsbne r1, r0, #0, not r1 with rsbne r0, r1, #0; the pool
// load before umull in r1, not r0; v5 in r1, not r0; each func_ov127_02099a64 call with v3 * 4 + 2 loads the pool word
// before lsl r2, r7, #2 and sub r1, r1, r2, not lsl r1 / add r1 / sub r1, r0, r1 first; ldr r0, [pc, #1008] at +0x20,
// not [pc, #1000]; size 0x428 vs 0x420
void UnkStruct_020bfab8::func_ov129_020c06dc() {
    if (mUnk_d0 != 0) {
        func_ov129_020b90e4(data_020887f0, mUnk_c8 >> 12, mUnk_cc >> 12, mUnk_d1, -1);
    }
    for (s32 i = 0; i < 4; i++) {
        s8 v7;
        s32 v5;
        if (mUnk_18[i].mUnk_0c != 0 && (mUnk_18[i].mUnk_0f == 0 || mUnk_18[i].mUnk_10 != 0)) {
            v7 = mUnk_18[i].mUnk_0d;
            func_ov129_020b90e4(i, (mUnk_04.mUnk_04 + mUnk_18[i].mUnk_00) >> 12,
                                (mUnk_04.mUnk_08 + mUnk_18[i].mUnk_04) >> 12, v7, -1);
        }
        s32 v2;
        s32 v1 = mUnk_68[i].mUnk_08;
        v2 = v1;
        if (v1 < 0 && mUnk_fa != 0) {
            v2 = -v1;
        }
        s32 v3 = 0;
        u32 v4 = v2;
        while (v4 != 0) {
            v4 /= 10;
            v3++;
        }
        if (mUnk_68[i].mUnk_0c != 0 && (mUnk_68[i].mUnk_0f == 0 || mUnk_68[i].mUnk_10 != 0)) {
            v5 = (mUnk_04.mUnk_04 + mUnk_68[i].mUnk_00) >> 12;
            s32 v6 = (mUnk_04.mUnk_08 + mUnk_68[i].mUnk_04) >> 12;
            v7 = mUnk_68[i].mUnk_0d;
            s32 v8 = mUnk_68[i].mUnk_12;
            s32 v9 = mUnk_68[i].mUnk_14;
            if (v3 == 0) {
                v3 = 1;
            }
            if (mUnk_fa != 0 && v1 < 0) {
                if (mUnk_f0 == 1) {
                    s32 v14 = v5 - (v3 * 4 + 2);
                    func_ov127_02099a64(data_ov129_0211bc44[i + 14], v14, v6, v7, -1);
                } else {
                    s32 v14 = v5 - (v3 * 8 + 2);
                    func_ov127_02099a64(data_ov129_0211bc44[i + 14], v14, v6, v7, -1);
                }
                v5 = ((mUnk_04.mUnk_04 + mUnk_68[i].mUnk_00) >> 12) + 4;
            }
            if (mUnk_f0 == 1) {
                func_ov129_020b8924(v5, v6, v2, v7, -1, v8, v9);
            } else {
                func_ov129_020b8ef4(v5, v6, v2, v7, -1, v8, v9);
            }
        }
        u8 v15 = data_020887f0;
        if (mUnk_ec != 0 && v15 == i && (mUnk_68[i].mUnk_0f == 0 || mUnk_68[i].mUnk_10 != 0)) {
            mUnk_e8++;
            if (mUnk_e8 >= 50) {
                mUnk_e8 = 0;
                mUnk_ed ^= 1;
            }
            s32 v10 = mUnk_ed;
            s32 v11 = (mUnk_d4 + mUnk_04.mUnk_04) >> 12;
            s32 v12 = (mUnk_04.mUnk_08 + mUnk_68[i].mUnk_04) >> 12;
            if (mUnk_ee == 0) {
                v12 -= 16;
            }
            if (mUnk_f0 == 1) {
                func_ov127_02099a64(data_ov129_0211d498[v10], v11 - 16, v12, v7, -1);
                s32 v14 = (mUnk_dc + mUnk_04.mUnk_04) >> 12;
                if (mUnk_ee == 0) {
                    v14 += 8;
                } else if (mUnk_e4 == 0) {
                    v14 += v3 * 4 + 2;
                } else if (mUnk_e4 == 1) {
                    v14 += 8;
                } else {
                    v14 += v3 << 3;
                }
                func_ov127_02099a64(data_ov129_0211d498[v10 + 2], v14, v12, v7, -1);
            } else {
                if (mUnk_ee == 0) {
                    v11 -= 14;
                } else {
                    v11 -= 16;
                }
                func_ov127_02099a64(data_ov129_0211d498[v10], v11, v12, v7, -1);
                s32 v14 = (mUnk_dc + mUnk_04.mUnk_04) >> 12;
                if (mUnk_ee == 0) {
                    v14 += 12;
                } else if (mUnk_e4 == 0) {
                    v14 += v3 * 8 + 2;
                } else if (mUnk_e4 == 1) {
                    v14 += 12;
                } else {
                    v14 += v3 << 4;
                }
                func_ov127_02099a64(data_ov129_0211d498[v10 + 2], v14, v12, v7, -1);
            }
        }
    }
}

void UnkStruct_020bfab8::func_ov129_020c0afc() {
    func_ov129_020bfe7c();
    func_ov129_020bfe38();
}

void UnkStruct_020bfab8::func_ov129_020c0b14() {
    for (s32 i = 0; i < 4; i++) {
        mUnk_18[i].mUnk_0f = 0;
        mUnk_18[i].mUnk_10 = 0;
        mUnk_18[i].mUnk_08 = 0;
        mUnk_68[i].mUnk_08 = 0;
    }
    mUnk_04.mUnk_04 = 0;
    mUnk_04.mUnk_08 = 0;
}

void UnkStruct_020bfab8::func_ov129_020c0b54() {
    func_ov129_020c0b14();
    func_ov129_020bff80();
    func_ov129_020bffd8();
}

UnkStruct_020bfab8::~UnkStruct_020bfab8() {
    data_ov129_02121ad8 = 0;
}

UnkStruct_020bfab8::UnkStruct_020bfab8() : mUnk_04(0) {
    data_ov129_02121ad8 = this;
}
