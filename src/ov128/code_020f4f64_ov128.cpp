#include "ov128/code_020f4f64_ov128.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

void UnkStruct_020f3388::func_ov128_020f4f64() {
    if (mUnk_1c == 1 || mUnk_1c == 4) {
        mUnk_18++;
        if (mUnk_88 == 1) {
            if (mUnk_18 <= 64) {
                mUnk_0c.mUnk_08 -= 3072;
                if (mUnk_0c.mUnk_08 <= 0) {
                    mUnk_0c.mUnk_08 = 0;
                    mUnk_18 = 65;
                }
            } else if (mUnk_18 > 96) {
                mUnk_0c.mUnk_08 += 3072;
            }
        } else if (mUnk_18 <= 64) {
            mUnk_0c.mUnk_08 -= 2048;
        } else if (mUnk_18 > 96) {
            mUnk_0c.mUnk_08 += 2048;
        }
        if (mUnk_0c.mUnk_08 >= 0x20000) {
            mUnk_0c.mUnk_08 = 0x20000;
            if (mUnk_1c == 1) {
                data_ov128_0210658c++;
            }
            mUnk_1c = 0;
            mUnk_18 = 0;
        }
    } else if (mUnk_1c == 3 || mUnk_1c == 6) {
        if (mUnk_84 > 0) {
            mUnk_84--;
        } else {
            mUnk_0c.mUnk_08 += 4096;
            if (mUnk_0c.mUnk_08 >= 0x8000) {
                mUnk_0c.mUnk_08 = 0x8000;
                mUnk_1c = 0;
                mUnk_18 = 0;
            }
        }
    }
    if (mUnk_68 > 0) {
        mUnk_68--;
        for (s32 i = 0; i < 3; i++) {
            mUnk_20[i].mUnk_04 += mUnk_44[i].mUnk_04;
            mUnk_20[i].mUnk_08 += mUnk_44[i].mUnk_08;
            s32 v1 = func_02045e10((Unk020391e8 *) &mUnk_44[i]) * 6 / 8;
            if (func_02045cd0((Unk020391e8 *) &mUnk_44[i]) != 0) {
                func_02045f14((Unk020391e8 *) &mUnk_44[i], v1);
            }
        }
    }
    if (mUnk_78 > 0) {
        mUnk_78--;
        if (mUnk_78 >= 32) {
            if (mUnk_80 >= 0) {
                mUnk_6c.mUnk_08 -= 0x2000;
                return;
            }
            mUnk_6c.mUnk_08 += 0x2000;
            if (mUnk_6c.mUnk_08 >= 0xb0000) {
                mUnk_6c.mUnk_08 = 0xb0000;
            }
        }
    }
}

BOOL UnkStruct_020f3388::func_ov128_020f518c(s32 a) {
    if (a != 0 && mUnk_1c != 0) {
        return 0;
    }
    mUnk_88 = 0;
    if (a == 2) {
        mUnk_1c = 1;
        mUnk_88 = 1;
    } else if (a == 5) {
        mUnk_1c = 4;
        mUnk_88 = 1;
    } else {
        mUnk_1c = a;
    }
    if (mUnk_1c == 1 || mUnk_1c == 4) {
        mUnk_0c.mUnk_08 = 0x20000;
    }
    mUnk_18 = 0;
    return 1;
}

void UnkStruct_020f3388::func_ov128_020f5204(s32 a, s32 b) {
    for (s32 i = 0; i < 3; i++) {
        u16 v1 = (func_0200e6f4() >> 16 & 0x7fff) << 1;
        s32 v2 = (func_0200e6f4() >> 16 & 0x7fff) << 15 >> 16;
        s32 v3 = data_02080304[(v1 >> 4) * 2 + 1];
        s32 v4 = data_02080304[(v2 >> 4) * 2 + 1];
        s32 v5 = data_02080304[(v1 >> 4) * 2];
        s32 v6 = (s32) (((s64) v3 * 0x8000 + 0x800) >> 12);
        mUnk_20[i].mUnk_04 = (s32) (((s64) v4 * v6 + 0x800) >> 12);
        s32 v7 = (s32) (((s64) v5 * 0x8000 + 0x800) >> 12);
        mUnk_20[i].mUnk_08 = (s32) (((s64) v4 * v7 + 0x800) >> 12);
        s32 v8 = (s32) (((s64) v3 * 0x4000 + 0x800) >> 12);
        s32 v9 = (s32) (((s64) v4 * v8 + 0x800) >> 12);
        mUnk_20[i].mUnk_04 += mUnk_00.mUnk_04;
        s32 v10 = (s32) (((s64) v5 * 0x4000 + 0x800) >> 12);
        s32 v11 = (s32) (((s64) v4 * v10 + 0x800) >> 12);
        mUnk_20[i].mUnk_08 += mUnk_00.mUnk_08;
        mUnk_44[i].mUnk_04 = v9;
        mUnk_44[i].mUnk_08 = v11;
    }
    mUnk_68 = 16;
    s32 v12 = mUnk_00.mUnk_08;
    s32 v13 = mUnk_00.mUnk_04;
    mUnk_6c.mUnk_04 = v13;
    mUnk_6c.mUnk_08 = v12;
    mUnk_78 = 48;
    mUnk_7c = a;
    mUnk_80 = b;
}

void UnkStruct_020f3388::func_ov128_020f53c0(UnkStruct_020391e8 *a) {
    mUnk_00.mUnk_04 = a->mUnk_04;
    mUnk_00.mUnk_08 = a->mUnk_08;
    mUnk_0c.mUnk_04 = 0;
    mUnk_0c.mUnk_08 = 0x20000;
    mUnk_1c = 0;
    mUnk_18 = 0;
    for (s32 i = 0; i < 3; i++) {
        mUnk_20[i].mUnk_04 = 0;
        mUnk_20[i].mUnk_08 = 0;
        mUnk_44[i].mUnk_04 = 0;
        mUnk_44[i].mUnk_08 = 0;
    }
    mUnk_68 = 0;
    mUnk_6c.mUnk_04 = 0;
    mUnk_6c.mUnk_08 = 0;
    mUnk_78 = 0;
    mUnk_7c = 0;
    mUnk_80 = 0;
    mUnk_84 = 0;
    mUnk_88 = 0;
}

UnkStruct_020f31d8 *func_ov128_020f5434() {
    return new UnkStruct_020f31d8;
}

UnkStruct_020f3388::UnkStruct_020f3388() : mUnk_00(0), mUnk_0c(0), mUnk_6c(0) {}

UnkStruct_020f55ac::~UnkStruct_020f55ac() {}

UnkStruct_020f570c::~UnkStruct_020f570c() {}

UnkStruct_020f5720::~UnkStruct_020f5720() {}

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

void UnkStruct_020f55ac::func_ov128_020f5dac() {
    for (s32 i = 0; i < data_02088804; i++) {
        mUnk_2520.func_ov128_020f6f14();
    }
}
