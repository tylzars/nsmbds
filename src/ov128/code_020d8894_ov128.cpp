#include "ov128/code_020d8894_ov128.h"

void UnkStruct_020d5a10::func_ov128_020d8894() {
    s32 v1 = 0;
    if (mUnk_26ac_e.mUnk_980 >= 20) {
        v1 = 20;
    } else if (mUnk_26ac_e.mUnk_980 >= 10) {
        v1 = 10;
    }
    mUnk_26ac_e.mUnk_c67 = data_ov128_020ff574[v1 + ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 10 >> 15)];
    u16 v2 = mUnk_26ac_e.mUnk_982;
    if (v2 == 9) {
        mUnk_26ac_e.mUnk_c67 = 1;
    }
    if (v2 == 14 || v2 == 16 || v2 == 17 || v2 == 19) {
        if (mUnk_26ac_e.mUnk_c67 == 3) {
            mUnk_26ac_e.mUnk_c67 = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 3 >> 15;
        }
    }
    for (s32 v5 = 0; v5 < 8; v5++) {
        u16 *v6 = (u16 *) (G2_GetBG3ScrPtr() + 472) + v5 * 32;
        u16 v7 = data_ov128_020ff48c[mUnk_26ac_e.mUnk_c67] + v5 * 32;
        for (s32 v8 = 0; v8 < 8; v8++) {
            MIi_CpuClear16(((u16 *) G2_GetBG3ScrPtr())[v7], v6, 2);
            v7++;
            v6++;
        }
    }
}

void UnkStruct_020d5a10::func_ov128_020d89ec() {
    mUnk_26ac_e.mUnk_984 = mUnk_26ac_e.mUnk_982;
    s32 v1 = mUnk_64;
    if (v1 >= 20) {
        s32 v2 = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 10 >> 15;
        if (v2 + 10 == mUnk_26ac_e.mUnk_984) {
            v2 += ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 9 >> 15) + 1;
            if (v2 >= 10) {
                v2 -= 10;
            }
        }
        v1 = v2 + 10;
    }
    mUnk_26ac_e.mUnk_982 = v1;
}

// non-matching: regs: the zero for the 2-count loop stores and the stores after it is in r3, not lr; the copy of this
// before the 13-count loop is in lr, not r3, and its counter is r3, not lr (add r1, lr, ip vs add r1, r3, ip);
// 15 words differ (first +0x98)
void UnkStruct_020d5a10::func_ov128_020d8a88() {
    s32 v2;
    s32 v1;
    for (v1 = 0; v1 < 120; v1++) {
        mUnk_26ac_e.mUnk_00c[v1] = 0;
        mUnk_26ac_e.mUnk_1ec[v1] = 0;
        mUnk_26ac_e.mUnk_3cc[v1] = 0;
        mUnk_26ac_e.mUnk_54c[v1] = 0;
        mUnk_26ac_e.mUnk_a0a[v1] = 0;
        mUnk_26ac_e.mUnk_afa[v1] = 0;
        mUnk_26ac_e.mUnk_b72[v1] = 0;
        mUnk_26ac_e.mUnk_880[v1] = 0;
        mUnk_26ac_e.mUnk_790[v1] = 0;
        mUnk_26ac_e.mUnk_bea[v1] = 0;
    }
    for (v2 = 0; v2 < 16; v2++) {
        mUnk_2520[v2].mUnk_00 = 0;
        mUnk_2520[v2].mUnk_04 = 0;
        mUnk_2520[v2].mUnk_0c = 0;
        mUnk_2520[v2].mUnk_10 = 0;
        mUnk_2520[v2].mUnk_11 = 0;
    }
    for (v1 = 0; v1 < 2; v1++) {
        mUnk_2660[v1].mUnk_14 = 0;
        mUnk_2660[v1].mUnk_15 = 0;
    }
    mUnk_2690.mUnk_10 = 0;
    mUnk_2690.mUnk_13 = 0;
    mUnk_26ac[0].mUnk_08 = 0;
    mUnk_26a4 = 0;
    mUnk_26a8 = 0;
    mUnk_26ac[0].mUnk_09 = 0;
    mUnk_26ac[0].mUnk_00 = 0;
    for (v2 = 0; v2 < 13; v2++) {
        for (v1 = 0; v1 < 9; v1++) {
            mUnk_26ac_e.mUnk_986[v2][v1] = 0;
        }
    }
    mUnk_26ac_e.mUnk_978 = 0;
    mUnk_26ac_e.mUnk_97a = 128;
    mUnk_26ac_e.mUnk_97c = 96;
    mUnk_26ac_e.mUnk_97e = 0;
    mUnk_26ac_e.mUnk_c63 = 0;
    mUnk_26ac_e.mUnk_c65 = 1;
    mUnk_26ac_e.mUnk_c66 = 0;
    mUnk_26ac_e.mUnk_c62 = 0;
    mUnk_26ac_e.mUnk_c68 = 0;
}

void UnkStruct_020d5a10::func_ov128_020d8bd0() {
    func_ov128_020d5f88();
    if (mUnk_26ac_e.mUnk_c68 == 0) {
        return;
    }
    func_ov128_020d6de0();
    func_ov128_020d60b0();
    s32 v1 = 0;
    for (s32 v2 = 0; v2 < 120; v2++) {
        if (mUnk_26ac_e.mUnk_afa[v2] != 0 && mUnk_26ac_e.mUnk_a0a[v2] == 9) {
            v1++;
            (this->*data_ov128_02105f4c[mUnk_26ac_e.mUnk_a0a[v2]])(v2);
        }
    }
    if (v1 != 0) {
        return;
    }
    for (s32 v3 = 0; v3 < 120; v3++) {
        if (mUnk_26ac_e.mUnk_bea[v3] == 1) {
            mUnk_26ac_e.mUnk_bea[v3] = 0;
        }
    }
    if (mUnk_26ac_e.mUnk_97e == 0) {
        return;
    }
    mUnk_26ac_e.mUnk_978 = 1;
    mUnk_26ac_e.mUnk_97e--;
    if ((s16) mUnk_26ac_e.mUnk_97e > 0) {
        return;
    }
    mUnk_26ac_e.mUnk_97e = 0;
    mUnk_26ac_e.mUnk_978 = 0;
    if (mUnk_26ac_e.mUnk_c66 != 0) {
        s32 v4 = mUnk_64;
        while (v4 >= 5) {
            v4 -= 5;
        }
        if (v4 != 4) {
            func_v3(-1);
        } else {
            func_ov128_020ba26c(1);
        }
    } else {
        func_ov128_020ba26c(18);
    }
    mUnk_b2 = 0;
}

void UnkStruct_020d5a10::func_ov128_020d8d58() {
    func_ov128_020d6be4();
    if (mUnk_26ac_e.mUnk_78c == 3) {
        return;
    }
    func_ov128_020d7ad0();
    func_ov128_020d7be4();
    func_ov128_020d6de0();
}

void UnkStruct_020d5a10::func_ov128_020d8d90() {
    for (s32 v1 = 0; v1 < 8; v1++) {
        func_ov128_020d8390();
    }
    if (!func_ov128_020d6aa8()) {
        return;
    }
    if (mUnk_26ac_e.mUnk_c62 != 0) {
        mUnk_26ac_e.mUnk_78c = 2;
        mUnk_26ac_e.mUnk_c65 = 0;
    }
}

void UnkStruct_020d5a10::func_ov128_020d8df0() {
    mUnk_26ac_e.mUnk_978 = 0;
    func_ov128_020d6b24();
    mUnk_26ac_e.mUnk_78c = 1;
    func_ov128_020d8894();
}

void UnkStruct_020d5a10::func_ov128_020d8e20(s32 a) {
    if (mUnk_26ac_e.mUnk_c66 != 0) {
        mUnk_26ac_e.mUnk_c64++;
        mUnk_64++;
        if ((u32) mUnk_64 > 0x270e) {
            mUnk_64 = 0x270e;
        }
    }
    if (a == 18) {
        mUnk_26ac_e.mUnk_980 = 10;
        mUnk_64 = 0;
        if ((u32) mUnk_64 > 0x270e) {
            mUnk_64 = 0x270e;
        }
        if (data_ov128_02104384 != NULL) {
            data_ov128_02104384->mUnk_a8 = 0;
        }
        func_ov128_020b949c(data_ov128_02104384 != NULL ? data_ov128_02104384->mUnk_a8 : 0);
    }
    func_ov127_020996ac(47);
    func_ov128_020d8a88();
    func_ov128_020d89ec();
    mUnk_26ac_e.mUnk_78c = 0;
    data_0208b594 |= 4;
    data_0208b590 &= ~4;
    func_ov127_0209987c(14, 128, 168, 1, -1, 16);
}

BOOL UnkStruct_020d5a10::func_ov128_020d8f3c() {
    func_ov128_020bb07c(224, 20, 1);
    func_ov128_020d6298();
    func_ov128_020d6024();
    func_ov128_020d6d0c();
    func_ov128_020d6f60();
    func_ov128_020d6b70();
    func_ov128_020d6c84();
    return TRUE;
}

BOOL UnkStruct_020d5a10::func_ov128_020d8f8c() {
    (this->*data_ov128_02105f2c[mUnk_26ac_e.mUnk_78c])();
    return TRUE;
}
