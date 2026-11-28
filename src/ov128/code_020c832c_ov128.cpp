#include "ov128/code_020c832c_ov128.h"

UnkStruct_020cbb38::~UnkStruct_020cbb38() {}

void UnkStruct_020cbb38::func_ov128_020c8374() {
    if (mUnk_41b3 != 0) {
        func_ov127_02099ea8(data_ov128_02101564, 128, 192, -1, 1);
    }
}

void UnkStruct_020cbb38::func_ov128_020c83bc() {
    mUnk_41b3 = 1;
}

void UnkStruct_020cbb38::func_ov128_020c83cc() {
    if (mUnk_41ae == 0) {
        return;
    }
    if (mUnk_41ae == 1) {
        mUnk_419c += 0x3000;
        s32 a = mUnk_419c >> 12;
        if (a >= 192) {
            mUnk_419c = 0xc0000;
            mUnk_41ae = 2;
            a = 192;
            mUnk_41ac = 192;
            func_ov130_021232a8(0x161);
            func_ov128_020caf98();
        }
        func_02023b94(0, a);
    } else if (mUnk_41ae == 2) {
        if (mUnk_41ac != 0) {
            mUnk_41ac--;
            if (mUnk_41ac == 0) {
                func_ov130_021232a8(0x162);
            }
        } else {
            mUnk_419c -= 0x3000;
            s32 b = mUnk_419c >> 12;
            if (b <= 0) {
                b = 0;
                mUnk_419c = 0;
                mUnk_41ae = 0;
                func_ov130_021232a8(0x161);
            }
            func_02023b94(0, b);
        }
    }
}

void UnkStruct_020cbb38::func_ov128_020c84e0() {
    mUnk_419c = 0;
    mUnk_41ae = 0;
    mUnk_41ac = 0;
    func_02023b94(0, 0);
}

void UnkStruct_020cbb38::func_ov128_020c8508() {
    for (s32 a = 0; a < 2; a++) {
        if (mUnk_4170[a].mUnk_0d != 0) {
            s32 c = mUnk_4170[a].mUnk_00 >> 12;
            s32 d = mUnk_4170[a].mUnk_04 >> 12;
            u8 e = mUnk_4170[a].mUnk_0e;
            func_ov127_02099dc8(a != 0 ? data_ov127_020b2e48[e] : data_ov127_020b2eb8[e], c, d, -1, 1);
        }
    }
}

void UnkStruct_020cbb38::func_ov128_020c8584() {
    for (s32 a = 0; a < 2; a++) {
        if (mUnk_4170[a].mUnk_0c != 0) {
            mUnk_4170[a].mUnk_08++;
            if (mUnk_4170[a].mUnk_08 >= 4) {
                mUnk_4170[a].mUnk_08 = 0;
                mUnk_4170[a].mUnk_0e++;
                mUnk_4170[a].mUnk_0e &= 3;
            }
        }
    }
}

void UnkStruct_020cbb38::func_ov128_020c8600(s32 a) {
    mUnk_4170[a].mUnk_0c = 1;
    mUnk_4170[a].mUnk_0d = 1;
    mUnk_4170[a].mUnk_00 = 0x80000;
    mUnk_4170[a].mUnk_04 = data_ov128_020fb5d8[a] << 12;
    mUnk_4170[a].mUnk_08 = 0;
    mUnk_4170[a].mUnk_0e = 0;
}

void UnkStruct_020cbb38::func_ov128_020c8644() {
    for (s32 a = 0; a < 2; a++) {
        mUnk_4170[a].mUnk_0c = 0;
        mUnk_4170[a].mUnk_0d = 0;
    }
}

void UnkStruct_020cbb38::func_ov128_020c866c() {
    func_ov128_020baeb4(func_ov128_020b952c(), 4);
}

void UnkStruct_020cbb38::func_ov128_020c8688() {
    mUnk_4160[0].mUnk_0c = 3;
    func_ov130_021232a8(0x166);
}

void UnkStruct_020cbb38::func_ov128_020c86a8() {
    mUnk_4160[0].mUnk_0c = 1;
    func_ov130_021232a8(0x165);
}

void UnkStruct_020cbb38::func_ov128_020c86c8() {
    if (mUnk_4160[0].mUnk_0f != 0) {
        func_ov127_02099ea8(data_ov127_020b3748[mUnk_4160[0].mUnk_0e], mUnk_4160[0].mUnk_00 >> 12,
                            mUnk_4160[0].mUnk_04 >> 12, -1, 2);
    }
}

void UnkStruct_020cbb38::func_ov128_020c871c(s32 a) {
    if (mUnk_4160[a].mUnk_0e != 0) {
        mUnk_4160[a].mUnk_08++;
        if (mUnk_4160[a].mUnk_08 >= 3) {
            mUnk_4160[a].mUnk_08 = 0;
            mUnk_4160[a].mUnk_0e--;
        }
    } else {
        mUnk_4160[a].mUnk_0c = 0;
    }
}

void UnkStruct_020cbb38::func_ov128_020c878c(s32 a) {}

void UnkStruct_020cbb38::func_ov128_020c8790(s32 a) {
    if (mUnk_4160[a].mUnk_0e >= 4) {
        mUnk_4160[a].mUnk_0e = 4;
        mUnk_4160[a].mUnk_0c = 2;
        return;
    }
    mUnk_4160[a].mUnk_08++;
    if (mUnk_4160[a].mUnk_08 >= 3) {
        mUnk_4160[a].mUnk_08 = 0;
        mUnk_4160[a].mUnk_0e++;
        if (mUnk_4160[a].mUnk_0e >= 4) {
            mUnk_4160[a].mUnk_0e = 4;
            mUnk_4160[a].mUnk_0c = 2;
        }
    }
}

void UnkStruct_020cbb38::func_ov128_020c8830(s32 a) {
    mUnk_4160[a].mUnk_08 = 0;
}

void UnkStruct_020cbb38::func_ov128_020c8844() {
    if (mUnk_4160[0].mUnk_0d != 0) {
        (this->*data_ov128_02105b2c[mUnk_4160[0].mUnk_0c])(0);
    }
}

void UnkStruct_020cbb38::func_ov128_020c889c() {
    mUnk_4160[0].mUnk_0d = 1;
    mUnk_4160[0].mUnk_0c = 0;
    mUnk_4160[0].mUnk_0e = 0;
    mUnk_4160[0].mUnk_0f = 1;
    mUnk_4160[0].mUnk_08 = 0;
    mUnk_4160[0].mUnk_00 = 0x80000;
    mUnk_4160[0].mUnk_04 = 0x8000;
}

void UnkStruct_020cbb38::func_ov128_020c88d4() {
    mUnk_4160[0].mUnk_0d = 0;
    mUnk_4160[0].mUnk_0f = 0;
}

void UnkStruct_020cbb38::func_ov128_020c88e8() {
    for (s32 a = 0; a < 2; a++) {
        s32 c = mUnk_4140[a].mUnk_00 >> 12;
        s32 d = mUnk_4140[a].mUnk_04 >> 12;
        s32 b = mUnk_4140[a].mUnk_0f;
        if (a != 0) {
            b += 5;
        }
        func_ov127_02099dc8(data_ov128_02101360[b], c, d, -1, -1);
    }
}

void UnkStruct_020cbb38::func_ov128_020c894c(s32 a) {
    if (mUnk_4140[a].mUnk_0f != 0) {
        mUnk_4140[a].mUnk_08++;
        if (mUnk_4140[a].mUnk_08 >= 4) {
            mUnk_4140[a].mUnk_08 = 0;
            mUnk_4140[a].mUnk_0f--;
        }
    } else {
        mUnk_4140[a].mUnk_0c = 0;
    }
}

void UnkStruct_020cbb38::func_ov128_020c89bc(s32 a) {
    if (mUnk_4140[a].mUnk_08 != 0) {
        mUnk_4140[a].mUnk_08--;
        if ((s16) mUnk_4140[a].mUnk_08 < 0) {
            mUnk_4140[a].mUnk_08 = 0;
        }
    } else {
        mUnk_4140[a].mUnk_0c = 3;
    }
}

void UnkStruct_020cbb38::func_ov128_020c8a20(s32 a) {
    mUnk_4140[a].mUnk_08++;
    if (mUnk_4140[a].mUnk_08 >= 5) {
        mUnk_4140[a].mUnk_08 = 0;
        mUnk_4140[a].mUnk_0f++;
        if (mUnk_4140[a].mUnk_0f >= 4) {
            mUnk_4140[a].mUnk_0c = 2;
            mUnk_4140[a].mUnk_08 = 32;
        }
    }
}

void UnkStruct_020cbb38::func_ov128_020c8aa0(s32 a) {
    mUnk_4140[a].mUnk_08 = 0;
}

void UnkStruct_020cbb38::func_ov128_020c8ab4() {
    for (s32 a = 0; a < 2; a++) {
        if (mUnk_4140[a].mUnk_0d != 0) {
            (this->*data_ov128_02105b6c[mUnk_4140[a].mUnk_0c])(a);
        }
    }
}

void UnkStruct_020cbb38::func_ov128_020c8b18() {
    for (s32 a = 0; a < 2; a++) {
        mUnk_4140[a].mUnk_0d = 1;
        mUnk_4140[a].mUnk_0c = 0;
        mUnk_4140[a].mUnk_0e = 1;
        mUnk_4140[a].mUnk_00 = data_ov128_020fb5c0[a] << 12;
        mUnk_4140[a].mUnk_04 = data_ov128_020fb5b8[a] << 12;
        mUnk_4140[a].mUnk_0f = 0;
        mUnk_4140[a].mUnk_08 = 0;
    }
}

void UnkStruct_020cbb38::func_ov128_020c8b80(s32 a) {
    if (mUnk_4140[a].mUnk_0c != 0) {
        if (mUnk_4140[a].mUnk_0c == 2) {
            mUnk_4140[a].mUnk_08 = 32;
        } else {
            mUnk_4140[a].mUnk_0c = 1;
        }
    } else {
        mUnk_4140[a].mUnk_0c = 1;
        func_02023bbc(256, 0);
    }
}

void UnkStruct_020cbb38::func_ov128_020c8bd8() {
    for (s32 a = 0; a < 2; a++) {
        mUnk_4140[a].mUnk_0d = 0;
        mUnk_4140[a].mUnk_0e = 0;
    }
}

void UnkStruct_020cbb38::func_ov128_020c8c00() {
    for (s32 a = 0; a < 2; a++) {
        if (mUnk_4120[a].mUnk_0e != 0) {
            s32 c = mUnk_4120[a].mUnk_00 >> 12;
            s32 d = mUnk_4120[a].mUnk_04 >> 12;
            u8 e = mUnk_4120[a].mUnk_0f;
            func_ov127_02099dc8(a == 0 ? data_ov127_020b3748[e] : data_ov127_020b3654[e], c, d, -1, 2);
        }
    }
}

void UnkStruct_020cbb38::func_ov128_020c8c7c(s32 a) {
    if (mUnk_4120[a].mUnk_0f != 0) {
        mUnk_4120[a].mUnk_08++;
        if (mUnk_4120[a].mUnk_08 >= 3) {
            mUnk_4120[a].mUnk_08 = 0;
            mUnk_4120[a].mUnk_0f--;
        }
    } else {
        mUnk_4120[a].mUnk_0c = 0;
    }
}

void UnkStruct_020cbb38::func_ov128_020c8cec(s32 a) {}

void UnkStruct_020cbb38::func_ov128_020c8cf0(s32 a) {
    mUnk_4120[a].mUnk_08++;
    if (mUnk_4120[a].mUnk_08 >= 5) {
        mUnk_4120[a].mUnk_08 = 0;
        mUnk_4120[a].mUnk_0f++;
        if (a == 0 && (mUnk_4120[a].mUnk_0f == 2 || mUnk_4120[a].mUnk_0f == 4)) {
            mUnk_4170[0].mUnk_04 += 0x8000;
        }
        if (mUnk_4120[a].mUnk_0f == 3 && a == 1) {
            func_ov128_020c8600(a);
        }
        if (mUnk_4120[a].mUnk_0f >= 4) {
            mUnk_4120[a].mUnk_0c = 2;
        }
    }
}

void UnkStruct_020cbb38::func_ov128_020c8dcc(s32 a) {
    mUnk_4120[a].mUnk_08 = 0;
}

void UnkStruct_020cbb38::func_ov128_020c8de0() {
    for (s32 a = 0; a < 2; a++) {
        if (mUnk_4120[a].mUnk_0d != 0) {
            (this->*data_ov128_02105b0c[mUnk_4120[a].mUnk_0c])(a);
        }
    }
}

void UnkStruct_020cbb38::func_ov128_020c8e44() {
    for (s32 a = 0; a < 2; a++) {
        mUnk_4120[a].mUnk_0d = 1;
        mUnk_4120[a].mUnk_0c = 0;
        mUnk_4120[a].mUnk_00 = data_ov128_020fb5d0[a] << 12;
        mUnk_4120[a].mUnk_04 = data_ov128_020fb5c8[a] << 12;
        mUnk_4120[a].mUnk_0f = 0;
        mUnk_4120[a].mUnk_08 = 0;
        mUnk_4120[a].mUnk_0e = 1;
    }
}

void UnkStruct_020cbb38::func_ov128_020c8eac() {
    for (s32 a = 0; a < 2; a++) {
        mUnk_4120[a].mUnk_0d = 0;
        mUnk_4120[a].mUnk_0e = 0;
    }
}

void UnkStruct_020cbb38::func_ov128_020c8ed4(s32 a) {
    if (mUnk_4120[a].mUnk_0c != 0) {
        return;
    }
    mUnk_4120[a].mUnk_0c = 1;
    func_ov130_021232a8(0x165);
    if (a != 0) {
        return;
    }
    func_ov128_020c8600(a);
}

void UnkStruct_020cbb38::func_ov128_020c8f30() {
    if (mUnk_41b2 != 0) {
        func_ov128_020b8ecc(128, 12, mUnk_41a8, 1, -1, 0, 0);
    }
}

// non-matching: mov lr, #0 at +0x8 then mov ip, lr and mov r3, lr, not mov ip, #0 then mov lr, ip and mov r3, ip; 3
// words differ (first +0x8)
void UnkStruct_020cbb38::func_ov128_020c8f80() {
    s32 b = 0;
    s32 a = 0;
    for (s32 c = 0; c < 112; c++) {
        if (mUnk_2520[c].mUnk_38 != 0 && mUnk_2520[c].mUnk_37 == 5) {
            if (mUnk_2520[c].mUnk_36 != 0) {
                a++;
            } else {
                b++;
            }
        }
    }
    if (b >= 40) {
        mUnk_4190 = 3;
        mUnk_4194 = 0;
        mUnk_41b1 = 0;
        mUnk_41af = 0;
        mUnk_64++;
        if ((u32) mUnk_64 > 0x270e) {
            mUnk_64 = 0x270e;
        }
        mUnk_41b4 = 1;
        func_ov130_021232a8(0x169);
    } else if (a >= 40) {
        mUnk_4190 = 3;
        mUnk_4194 = 0;
        mUnk_41b1 = 0;
        mUnk_41af = 1;
        mUnk_64++;
        if ((u32) mUnk_64 > 0x270e) {
            mUnk_64 = 0x270e;
        }
        mUnk_41b4 = 1;
        func_ov130_021232a8(0x169);
    }
}
