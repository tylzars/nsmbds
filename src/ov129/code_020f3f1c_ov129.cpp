#include "ov129/code_020f08d4_ov129.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020bfab8_ov129.h"
#include "ov129/code_020e7774_ov129.h"
#include "main/code_0201b518.h"
#include "main/code_0202509c.h"
#include "main/code_02021108.h"
#include "autoload_2/code_02043380.h"
#include "autoload_2/code_02045760.h"
#include "autoload_2/data_02080304.h"

void UnkStruct_020f0ae8::func_ov129_020f3f1c() {
    for (s32 i = 0; i < 48; i++) {
        mUnk_188[i].mUnk_38 = 0;
        mUnk_188[i].mUnk_3a = 0;
        mUnk_188[i].mUnk_3d = 0;
    }
}

void UnkStruct_020f0ae8::func_ov129_020f3f44() {
    for (s32 i = 0; i < 48; i++) {
        if (mUnk_188[i].mUnk_3a) {
            s32 a = mUnk_188[i].mUnk_00 >> 12;
            s32 b = mUnk_188[i].mUnk_04 >> 12;
            if (data_020887f0) {
                a = 256 - a;
                b = -(b + 32);
            }
            func_ov127_0209a0c0(data_ov129_02120338[mUnk_188[i].mUnk_3c], a, b, -1, -1, (void *) mUnk_188[i].mUnk_28,
                                0);
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f3fd8() {
    for (s32 i = 0; i < 48; i++) {
        if (mUnk_188[i].mUnk_38) {
            (this->*data_ov129_0212226c[mUnk_188[i].mUnk_39])(i);
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f4038(s32 a) {
    for (s32 i = 0; i < 2; i++) {
        s32 v1 = 0;
        if (data_0208b4c8[i].mUnk_00) {
            if (data_0208b4c8[i].mUnk_01) {
                v1 = 1;
            }
        }
        if (v1) {
            if (i == mUnk_188[a].mUnk_3c) {
                s32 b;
                s32 c;
                if (i == 0) {
                    b = data_0208b4c8[i].mUnk_02 - (mUnk_188[a].mUnk_00 >> 12);
                    c = data_0208b4c8[i].mUnk_03 - (mUnk_188[a].mUnk_04 >> 12);
                } else {
                    b = (256 - data_0208b4c8[i].mUnk_02) - (mUnk_188[a].mUnk_00 >> 12);
                    c = (-32 - data_0208b4c8[i].mUnk_03) - (mUnk_188[a].mUnk_04 >> 12);
                }
                mUnk_188[a].mUnk_39 = 1;
                mUnk_188[a].mUnk_10 = b << 12;
                mUnk_188[a].mUnk_14 = c << 12;
                mUnk_188[a].mUnk_3b = 0;
            }
        }
        func_ov129_020f3924(a);
    }
}

static inline s32 func_ov129_020f4128_inline1(s32 k) {
    return data_0208b4c8[k].mUnk_02;
}

static inline s32 func_ov129_020f4128_inline2(s32 k) {
    return data_0208b4c8[k].mUnk_03;
}

void UnkStruct_020f0ae8::func_ov129_020f4128(s32 a) {
    u32 v1 = mUnk_188[a].mUnk_3c;
    if (data_0208b4c8[v1].mUnk_00) {
        s32 b;
        s32 c;
        if (v1 == 0) {
            c = data_0208b4c8[v1].mUnk_02;
            b = data_0208b4c8[v1].mUnk_03;
            c = c - (mUnk_188[a].mUnk_10 >> 12);
            b = b - (mUnk_188[a].mUnk_14 >> 12);
            if (b >= 184) {
                b = 184;
            }
            if (b <= 8) {
                b = 8;
            }
        } else {
            c = 256 - data_0208b4c8[v1].mUnk_02;
            c = c - (mUnk_188[a].mUnk_10 >> 12);
            b = -(data_0208b4c8[v1].mUnk_03 + 32);
            b = b - (mUnk_188[a].mUnk_14 >> 12);
            if (b >= -40) {
                b = -40;
            }
            if (b <= -216) {
                b = -216;
            }
        }
        if (c >= 248) {
            c = 248;
        }
        if (c <= 8) {
            c = 8;
        }
        mUnk_188[a].mUnk_00 = c << 12;
        mUnk_188[a].mUnk_04 = b << 12;
        s32 e;
        s32 d;
        if (mUnk_188[a].mUnk_3c == 0) {
            d = func_ov129_020f4128_inline1(v1) - (mUnk_188[a].mUnk_00 >> 12);
            e = func_ov129_020f4128_inline2(v1) - (mUnk_188[a].mUnk_04 >> 12);
        } else {
            d = (256 - func_ov129_020f4128_inline1(v1)) - (mUnk_188[a].mUnk_00 >> 12);
            e = (-32 - func_ov129_020f4128_inline2(v1)) - (mUnk_188[a].mUnk_04 >> 12);
        }
        mUnk_188[a].mUnk_10 = d << 12;
        mUnk_188[a].mUnk_14 = e << 12;
        s32 g;
        s32 h = 128 - (mUnk_188[a].mUnk_00 >> 12);
        if (mUnk_188[a].mUnk_3c == 0) {
            g = 64 - (mUnk_188[a].mUnk_04 >> 12);
        } else {
            g = -96 - (mUnk_188[a].mUnk_04 >> 12);
        }
        s32 k = func_02046030(h * h + g * g);
        s32 m = mUnk_188[a].mUnk_30;
        mUnk_188[a].mUnk_30 = k;
        if (k > m) {
            if (k > m + 10) {
                mUnk_188[a].mUnk_2c = func_ov130_02123178(mUnk_188[a].mUnk_2c, 1, 0x122, 0);
            } else {
                mUnk_188[a].mUnk_2c = func_ov130_02123178(mUnk_188[a].mUnk_2c, 1, 0x123, 0);
            }
        }
    } else {
        mUnk_188[a].mUnk_39 = 2;
        s32 b = mUnk_188[a].mUnk_00 >> 12;
        s32 c;
        s32 d = 128 - b;
        if (mUnk_188[a].mUnk_3c == 0) {
            c = 64 - (mUnk_188[a].mUnk_04 >> 12);
        } else {
            c = -96 - (mUnk_188[a].mUnk_04 >> 12);
        }
        s64 e = (s64) d * d + (s64) c * c;
        s32 f = func_02046030(e);
        if (f >= 28) {
            mUnk_188[a].mUnk_34 = func_02043b6c(c, d);
            mUnk_188[a].mUnk_20 = func_02046030(e) << 8;
            mUnk_188[a].mUnk_20 += mUnk_188[a].mUnk_20 >> 2;
            mUnk_188[a].mUnk_20 += mUnk_188[a].mUnk_20 >> 2;
            mUnk_188[a].mUnk_20 += mUnk_188[a].mUnk_20 >> 2;
            if (mUnk_188[a].mUnk_20 >= 0xa000) {
                mUnk_188[a].mUnk_20 = 0xa000;
            }
            mUnk_207e[mUnk_188[a].mUnk_3c] = mUnk_188[a].mUnk_20 >> 10;
            if (mUnk_207e[mUnk_188[a].mUnk_3c] == 0) {
                mUnk_207e[mUnk_188[a].mUnk_3c] = 1;
            }
            mUnk_188[a].mUnk_08 =
                data_02080304_inline1(data_02080304_inline3(mUnk_188[a].mUnk_34), mUnk_188[a].mUnk_20);
            mUnk_188[a].mUnk_0c =
                data_02080304_inline1(data_02080304_inline2(mUnk_188[a].mUnk_34), mUnk_188[a].mUnk_20);
            mUnk_188[a].mUnk_36 = 0;
            if (f >= 64) {
                func_ov130_021232a8(0x125);
            } else {
                func_ov130_021232a8(0x124);
            }
        } else {
            mUnk_188[a].mUnk_00 = 0x80000;
            if (mUnk_188[a].mUnk_3c == 0) {
                mUnk_188[a].mUnk_04 = 0x48000;
            } else {
                mUnk_188[a].mUnk_04 = -0x68000;
            }
            mUnk_188[a].mUnk_39 = 0;
        }
    }
    func_ov129_020f3924(a);
}

// non-matching: regs, sched: the mUnk_188[a] address in r3 with +0x100 in r2, not r2 with +0x100 in r3; data_02080304
// address in r1, not r0; `ldr r8, [r3, #424]` into r8, not `ldr r6, [r2, #424]` into r6; 50 words differ (first +0xc)
void UnkStruct_020f0ae8::func_ov129_020f44f8(s32 a) {
    mUnk_188[a].mUnk_00 +=
        (s32) (((s64) data_02080304[(mUnk_188[a].mUnk_34 >> 4) * 2 + 1] * mUnk_188[a].mUnk_20 + 0x800) >> 12);
    mUnk_188[a].mUnk_04 +=
        (s32) (((s64) data_02080304[(mUnk_188[a].mUnk_34 >> 4) * 2] * mUnk_188[a].mUnk_20 + 0x800) >> 12);
    if (mUnk_188[a].mUnk_20 >= 0x3000) {
        mUnk_188[a].mUnk_24 += 16;
        s32 v1;
        s32 b = v1 + (mUnk_188[a].mUnk_20 >> 7);
        if (mUnk_188[a].mUnk_24 > b) {
            mUnk_188[a].mUnk_24 = b;
        }
        mUnk_188[a].mUnk_20 -= mUnk_188[a].mUnk_24;
    } else if (mUnk_188[a].mUnk_28 < 0x2000) {
        mUnk_188[a].mUnk_28 += 0x40;
    }
    s32 c = mUnk_188[a].mUnk_04 >> 12;
    s32 d = mUnk_188[a].mUnk_00 >> 12;
    if (c <= -288) {
        mUnk_188[a].mUnk_39 = 3;
    }
    if (c >= 224) {
        mUnk_188[a].mUnk_39 = 3;
    }
    if (d >= 320 || d <= -64) {
        mUnk_188[a].mUnk_39 = 3;
    }
    if (mUnk_188[a].mUnk_39 == 2) {
        func_ov129_020f46bc(a);
    }
    u8 e = mUnk_188[a].mUnk_3c;
    func_ov129_020f3728(e);
    if (mUnk_2086[e]) {
        func_ov129_020f3924(a);
    }
}

void UnkStruct_020f0ae8::func_ov129_020f46a4(s32 a) {
    mUnk_188[a].mUnk_38 = 0;
    mUnk_188[a].mUnk_3a = 0;
    mUnk_188[a].mUnk_3d = 0;
}

// non-matching: size, frame: first load `ldr r1, [r2, #392]`, not `ldr r1, [r2, #396]`; `sub sp, sp, #36`, not `sub sp,
// sp, #28`; `add r6, sl, r9, lsl #6` at +0xd0 into r6, not r3; size 0x3c8 vs 0x3b4
void UnkStruct_020f0ae8::func_ov129_020f46bc(s32 a) {
    for (s32 i = 0; i < 48; i++) {
        if (mUnk_188[i].mUnk_38 && mUnk_188[i].mUnk_39 == 2 && i != a) {
            s32 v1 = mUnk_188[i].mUnk_04 - mUnk_188[a].mUnk_04;
            s32 v2 = mUnk_188[i].mUnk_00 - mUnk_188[a].mUnk_00;
            s32 v3 = func_02046030((s64) v1 * v1 + (s64) v2 * v2);
            s32 v4 = (0x8000 / mUnk_188[i].mUnk_28 + 0x8000 / mUnk_188[a].mUnk_28) << 1;
            if ((v3 >> 12) < v4) {
                func_ov129_020f0de0(a, i);
                u16 v5 =
                    func_02043b6c(mUnk_188[i].mUnk_04 - mUnk_188[a].mUnk_04, mUnk_188[i].mUnk_00 - mUnk_188[a].mUnk_00);
                u16 v6 = mUnk_188[a].mUnk_34 - v5;
                u16 v7 = mUnk_188[i].mUnk_34 - v5;
                s32 v8 = data_02080304[(v6 >> 4) * 2 + 1];
                s32 v9 = data_02080304[(v6 >> 4) * 2];
                s32 v10 = data_02080304[(v7 >> 4) * 2 + 1];
                s32 v11 = data_02080304[(v7 >> 4) * 2];
                s32 v12 = data_02080304[(v5 >> 4) * 2 + 1];
                s32 v13 = data_02080304[(v5 >> 4) * 2];
                s32 v14 = (s32) (((s64) v8 * mUnk_188[a].mUnk_20 + 0x800) >> 12);
                s32 v15 = (s32) (((s64) v9 * mUnk_188[a].mUnk_20 + 0x800) >> 12);
                s32 v16 = (s32) (((s64) v10 * mUnk_188[i].mUnk_20 + 0x800) >> 12);
                s32 v17 = (s32) (((s64) v11 * mUnk_188[i].mUnk_20 + 0x800) >> 12);
                s32 v18 = (s32) (((s64) v12 * v16 + 0x800) >> 12) - (s32) (((s64) v13 * v14 + 0x800) >> 12);
                s32 v19 = (s32) (((s64) v13 * v16 + 0x800) >> 12) + (s32) (((s64) v12 * v14 + 0x800) >> 12);
                s32 v20 = (s32) (((s64) v12 * v15 + 0x800) >> 12) - (s32) (((s64) v13 * v17 + 0x800) >> 12);
                s32 v21 = (s32) (((s64) v13 * v15 + 0x800) >> 12) + (s32) (((s64) v12 * v17 + 0x800) >> 12);
                mUnk_188[a].mUnk_34 = func_02043b6c(v19, v18);
                mUnk_188[a].mUnk_20 = func_02046030((s64) v19 * v19 + (s64) v18 * v18);
                mUnk_188[a].mUnk_00 = mUnk_188[i].mUnk_00 - (s32) (((s64) v12 * (v4 << 12) + 0x800) >> 12);
                mUnk_188[a].mUnk_04 = mUnk_188[i].mUnk_04 - (s32) (((s64) v13 * (v4 << 12) + 0x800) >> 12);
                mUnk_188[i].mUnk_34 = func_02043b6c(v21, v20);
                mUnk_188[i].mUnk_20 = func_02046030((s64) v21 * v21 + (s64) v20 * v20);
                if (mUnk_188[i].mUnk_3d == 0) {
                    mUnk_188[i].mUnk_3d++;
                }
                if (mUnk_188[a].mUnk_3d == 0) {
                    mUnk_188[a].mUnk_3d++;
                }
                func_ov130_02123270(0xe8, mUnk_188[a].mUnk_00);
                return;
            }
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f4a70() {
    for (s32 i = 0; i < 2; i++) {
        s32 v1 = func_ov129_020b9200(i);
        if (mUnk_207e[v1]) {
            mUnk_207e[v1]--;
            if ((s16) mUnk_207e[v1] <= 0) {
                mUnk_207e[v1] = 0;
                for (s32 j = 0; j < 48; j++) {
                    if (!mUnk_188[j].mUnk_38) {
                        mUnk_188[j].mUnk_38 = 1;
                        mUnk_188[j].mUnk_3a = 1;
                        mUnk_188[j].mUnk_39 = 0;
                        mUnk_188[j].mUnk_24 = 0;
                        mUnk_188[j].mUnk_3d = 0;
                        mUnk_188[j].mUnk_00 = 0x80000;
                        if (v1) {
                            mUnk_188[j].mUnk_04 = -0x68000;
                        } else {
                            mUnk_188[j].mUnk_04 = 0x48000;
                        }
                        mUnk_188[j].mUnk_10 = 0;
                        mUnk_188[j].mUnk_14 = 0;
                        mUnk_188[j].mUnk_3b = 0;
                        mUnk_188[j].mUnk_08 = 0;
                        mUnk_188[j].mUnk_0c = 0;
                        mUnk_188[j].mUnk_36 = 0;
                        mUnk_188[j].mUnk_2c = 0;
                        mUnk_188[j].mUnk_30 = 4;
                        mUnk_188[j].mUnk_3c = v1;
                        mUnk_188[j].mUnk_28 = 0x1000;
                        mUnk_2086[v1] = j + 1;
                        if (mUnk_2082 == 0) {
                            mUnk_2082++;
                        } else {
                            func_ov130_021232a8(0x134);
                        }
                        break;
                    }
                }
            }
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f4bc0() {
    s32 i;
    s32 j;
    s32 k;
    mUnk_2074 = 0;
    for (i = 0; i < 10; i++) {
        mUnk_c0[i].mUnk_00 = 0;
        mUnk_c0[i].mUnk_04 = 0;
        mUnk_c0[i].mUnk_0c = 0;
        mUnk_c0[i].mUnk_0e = 0;
    }
    for (j = 0; j < 48; j++) {
        mUnk_188[j].mUnk_00 = 0;
        mUnk_188[j].mUnk_04 = 0;
        mUnk_188[j].mUnk_18 = 0;
        mUnk_188[j].mUnk_1c = 0;
        mUnk_188[j].mUnk_20 = 0;
        mUnk_188[j].mUnk_24 = 0;
        mUnk_188[j].mUnk_34 = 0;
        mUnk_188[j].mUnk_36 = 0;
        mUnk_188[j].mUnk_38 = 0;
        mUnk_188[j].mUnk_39 = 0;
        mUnk_188[j].mUnk_3a = 0;
    }
    for (k = 0; k < 10; k++) {
        mUnk_d88[k].mUnk_0c = 0;
        mUnk_d88[k].mUnk_0e = 0;
    }
    func_ov129_020f3208();
    func_ov129_020f1f84();
    func_ov129_020f19b4();
    func_ov129_020f13c8();
    func_ov129_020f10a8();
    func_ov129_020f0db8();
    mUnk_207c = 0;
    mUnk_2084 = 0;
    mUnk_2082 = 0;
}

void UnkStruct_020f0ae8::func_ov129_020f4ca8() {
    mUnk_1f78.func_ov129_020c0610(0x20000, 1, 0);
    mUnk_1f78.func_ov129_020c0610(0xb0000, 1, 1);
    mUnk_1f78.func_ov129_020c04c0(0x10000, 1, -1);
    mUnk_1f78.func_ov129_020c05a0(0x38000, 1, 0);
    mUnk_1f78.func_ov129_020c05a0(0xc8000, 1, 1);
    mUnk_1f78.func_ov129_020c022c(2, -1);
    mUnk_1f78.func_ov129_020c0210(2);
}

void UnkStruct_020f0ae8::func_v19(s32 a) {
    mUnk_2074 = 0;
    mUnk_64 = 0;
    if ((u32) mUnk_64 > 0x270e) {
        mUnk_64 = 0x270e;
    }
}

s32 UnkStruct_020f0ae8::func_v9() {
    mUnk_1f78.func_ov129_020c06dc();
    func_ov129_020f1fb0();
    func_ov129_020f3234();
    func_ov129_020f3454();
    func_ov129_020f3f44();
    func_ov129_020f1e38();
    func_ov129_020f1294();
    func_ov129_020f0f04();
    func_ov129_020f0c48();
    func_ov129_020f2fe0();
    func_ov129_020f17e0();
    return 1;
}
