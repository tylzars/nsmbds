#include "ov128/code_020f31d8_ov128.h"
#include "ov128/code_020f2db4_ov128.h"
#include "ov128/code_020f1c60_ov128.h"
#include "ov128/code_020ee5b0_ov128.h"
#include "ov128/code_020f10ec_ov128.h"
#include "ov128/code_020f0a8c_ov128.h"
#include "ov128/code_020f075c_ov128.h"
#include "ov128/code_020efe70_ov128.h"
#include "ov128/code_020ef914_ov128.h"
#include "ov128/code_020f48e4_ov128.h"
#include "ov128/code_020f4f64_ov128.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"

static inline void func_ov128_020efb20_inline(void *p, u16 v, u32 n) {
    MIi_CpuClear16(v, p, n);
}

UnkStruct_020f3388::UnkStruct_020f3388() {}

UnkStruct_020f31d8 *func_ov128_020f5434() {
    return new UnkStruct_020f31d8;
}

typedef struct Unk02100938 {
    /* 00 */ UnkStruct_020f31d8 *(*mUnk_00)(void);
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
} Unk02100938;

s32 data_ov128_0210092c[3] = {38, 46, 47};

Unk02100938 data_ov128_02100938 = {func_ov128_020f5434, 356, 356, 1, 11, data_ov128_0210092c};

s32 data_ov128_0210658c;
s32 data_ov128_02106590;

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
            s32 v1 = mUnk_44[i].func_02045e10() * 6 / 8;
            if (mUnk_44[i].func_02045cd0() != 0) {
                mUnk_44[i].func_02045f14(v1);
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

void UnkStruct_020f3388::func_ov128_020f48e4() {
    if (mUnk_68 > 0) {
        for (s32 i = 0; i < 3; i++) {
            func_ov127_02099dc8(data_ov127_020b4a34[0], mUnk_20[i].mUnk_04 >> 12, mUnk_20[i].mUnk_08 >> 12, -1, 0);
        }
    }
    if (mUnk_78 > 0) {
        if (mUnk_80 > 0) {
            func_ov127_02099dfc(data_ov128_02100dec[10], (mUnk_6c.mUnk_04 >> 12) - 8, (mUnk_6c.mUnk_08 >> 12) + 8, -1,
                                1, 0);
            func_ov128_020b8ecc((mUnk_6c.mUnk_04 >> 12) + 8, (mUnk_6c.mUnk_08 >> 12) + 8, mUnk_80, 0, 1, 0, 20);
        } else if (mUnk_80 < 0) {
            func_ov127_02099dfc(data_ov128_02100dec[11], (mUnk_6c.mUnk_04 >> 12) - 8, (mUnk_6c.mUnk_08 >> 12) + 8, -1,
                                1, 0);
            func_ov128_020b8ecc((mUnk_6c.mUnk_04 >> 12) + 8, (mUnk_6c.mUnk_08 >> 12) + 8, -mUnk_80, 0, 1, 0, 40);
        }
    }
    switch (mUnk_1c) {
        case 1:
            if (mUnk_0c.mUnk_08 >= 0x18000) {
                return;
            }
            if (mUnk_0c.mUnk_08 >= 0x10000) {
                func_ov127_02099dc8((void *) data_ov127_020b49c4.mUnk_00,
                                    (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                    (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 3);
                return;
            }
            if (mUnk_0c.mUnk_08 >= 0x8000) {
                func_ov127_02099dc8((void *) data_ov127_020b49c4.mUnk_00,
                                    (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                    (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 2);
                return;
            }
            func_ov127_02099dc8((void *) data_ov127_020b49c4.mUnk_00, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 2);
            func_ov127_02099dc8((void *) data_ov127_020b49c4.mUnk_04, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 3);
            return;
        case 3:
            func_ov127_02099dc8((void *) data_ov127_020b49c4.mUnk_08, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 2);
            if (mUnk_0c.mUnk_08 >= 0x8000) {
                return;
            }
            func_ov127_02099dc8((void *) data_ov127_020b49c4.mUnk_0c, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 3);
            return;
        case 4:
            if (mUnk_0c.mUnk_08 >= 0x18000) {
                func_ov127_02099dc8((void *) data_ov127_020b4a14.mUnk_00,
                                    (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                    (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 3);
                return;
            }
            if (mUnk_0c.mUnk_08 >= 0x10000) {
                func_ov127_02099dc8((void *) data_ov127_020b4a14.mUnk_00,
                                    (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                    (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 3);
                func_ov127_02099dc8((void *) data_ov127_020b4a14.mUnk_04,
                                    (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                    (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 3);
                return;
            }
            if (mUnk_0c.mUnk_08 >= 0x8000) {
                func_ov127_02099dc8((void *) data_ov127_020b4a14.mUnk_00,
                                    (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                    (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 1);
                func_ov127_02099dc8((void *) data_ov127_020b4a14.mUnk_04,
                                    (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                    (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 3);
                func_ov127_02099dc8((void *) data_ov127_020b4a14.mUnk_08,
                                    (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                    (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 3);
                return;
            }
            func_ov127_02099dc8((void *) data_ov127_020b4a14.mUnk_00, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 1);
            func_ov127_02099dc8((void *) data_ov127_020b4a14.mUnk_04, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 2);
            func_ov127_02099dc8((void *) data_ov127_020b4a14.mUnk_08, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 3);
            func_ov127_02099dc8((void *) data_ov127_020b4a14.mUnk_0c, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 3);
            return;
        case 6:
            func_ov127_02099dc8((void *) data_ov127_020b4a14.mUnk_10, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 1);
            func_ov127_02099dc8((void *) data_ov127_020b4a14.mUnk_14, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 3);
            if (mUnk_0c.mUnk_08 < 0x8000) {
                func_ov127_02099dc8((void *) data_ov127_020b4a14.mUnk_18,
                                    (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                    (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 3);
                func_ov127_02099dc8((void *) data_ov127_020b4a14.mUnk_1c,
                                    (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                    (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 3);
            }
            return;
    }
}

BOOL UnkStruct_020f3388::func_ov128_020f4858(s32 a) {
    BOOL v1 = 0;
    if (data_0208b4c8[a].mUnk_00 != 0 && data_0208b4c8[a].mUnk_01 != 0) {
        v1 = 1;
    }
    if (v1 == 0) {
        return 0;
    }
    if (mUnk_0c.mUnk_08 >= 0x18000) {
        return 0;
    }
    s32 v2 = data_0208b4c8[a].mUnk_03 - (mUnk_00.mUnk_04 >> 12);
    s32 v3 = data_0208b4c8[a].mUnk_02 - (mUnk_00.mUnk_08 >> 12);
    return v2 * v2 + v3 * v3 <= 256;
}

BOOL UnkStruct_020f3388::func_ov128_020f4830(s32 a) {
    if (mUnk_1c != 1) {
        return 0;
    }
    return func_ov128_020f4858(a);
}

BOOL UnkStruct_020f3388::func_ov128_020f4808(s32 a) {
    if (mUnk_1c != 4) {
        return 0;
    }
    return func_ov128_020f4858(a);
}

void UnkStruct_020f3388::func_ov128_020f4730() {
    if (mUnk_1c == 1) {
        mUnk_1c = 3;
        data_ov128_0210658c++;
        func_ov130_02123270(205, mUnk_00.mUnk_04);
        mUnk_84 = 20;
    } else if (mUnk_1c == 4) {
        mUnk_1c = 6;
        data_ov128_02106590++;
        if (data_ov128_02106590 < 10) {
            func_ov130_02123270(206, mUnk_00.mUnk_04);
        } else if (data_ov128_02106590 < 20) {
            func_ov130_02123270(207, mUnk_00.mUnk_04);
        } else if (data_ov128_02106590 < 30) {
            func_ov130_02123270(208, mUnk_00.mUnk_04);
        } else {
            func_ov130_02123270(209, mUnk_00.mUnk_04);
            data_ov128_02106590 = 0;
        }
        mUnk_84 = 20;
    }
}

void UnkStruct_020f43c0::func_ov128_020f46cc() {
    mUnk_6c0.func_ov128_020f4398();
    for (s32 i = 0; i < 40; i++) {
        mUnk_000[i].mUnk_04 = 0;
        mUnk_000[i].mUnk_08 = 0;
        mUnk_1e0[i].mUnk_04 = 0;
        mUnk_1e0[i].mUnk_08 = 0;
        mUnk_3c0[i].mUnk_04 = 0;
        mUnk_3c0[i].mUnk_08 = 0;
        mUnk_640[i] = 0;
        mUnk_668[i] = 0;
        mUnk_690[i] = 0;
        mUnk_5a0[i] = 0;
    }
    mUnk_6bc = 0;
}

void UnkStruct_020f43c0::func_ov128_020f45fc() {
    mUnk_6c0.func_ov128_020f4140();
    for (s32 i = 0; i < 40; i++) {
        if (mUnk_640[i] != 0 && mUnk_668[i] != 1) {
            mUnk_3c0[i].mUnk_08 += 512;
            mUnk_000[i].mUnk_04 += mUnk_3c0[i].mUnk_04;
            mUnk_000[i].mUnk_08 += mUnk_3c0[i].mUnk_08;
            if (mUnk_000[i].mUnk_08 >= mUnk_1e0[i].mUnk_08) {
                mUnk_3c0[i].mUnk_04 = 0;
                mUnk_3c0[i].mUnk_08 = 0;
                mUnk_000[i].mUnk_08 = mUnk_1e0[i].mUnk_08;
                mUnk_668[i] = 1;
                mUnk_6c0.func_ov128_020f4200(&mUnk_000[i]);
                if (mUnk_690[i] == 1) {
                    mUnk_640[i] = 0;
                    mUnk_668[i] = 0;
                    mUnk_690[i] = 0;
                }
            }
        }
    }
}

void UnkStruct_020f43c0::func_ov128_020f454c() {
    mUnk_6c0.func_ov128_020f40b4();
    for (s32 i = 39; i >= 0; i--) {
        if (mUnk_640[i] != 0) {
            func_ov127_02099ea8(data_ov127_020b4aa4[i % 4], mUnk_000[i].mUnk_04 >> 12, mUnk_000[i].mUnk_08 >> 12, -1,
                                -1);
        }
    }
    if (mUnk_6bc > 0) {
        func_ov127_02099ea8(data_ov127_020b4a70, mUnk_1e0[0].mUnk_04 >> 12, mUnk_1e0[0].mUnk_08 >> 12, -1, -1);
    }
}

void UnkStruct_020f43c0::func_ov128_020f43c8() {
    mUnk_6bc++;
    s32 v1 = mUnk_6bc;
    s32 v2;
    if (v1 <= 5) {
        v2 = (176 - v1 * 9) << 12;
    } else if (v1 <= 15) {
        v2 = (176 - ((v1 - 5) / 2 + 5) * 9) << 12;
    } else if (v1 <= 30) {
        v2 = (176 - ((v1 - 15) / 3 + 10) * 9) << 12;
    } else {
        v2 = -552784;
    }
    v1--;
    for (s32 i = 0; i < 40; i++) {
        if (mUnk_640[i] == 1) {
            continue;
        }
        if (i > 30 || i == v1) {
            mUnk_000[i].mUnk_04 = mUnk_6b8;
            mUnk_000[i].mUnk_08 = -0x20000;
            mUnk_1e0[i].mUnk_04 = mUnk_6b8;
            mUnk_1e0[i].mUnk_08 = v2;
            mUnk_3c0[i].mUnk_04 = 0;
            mUnk_3c0[i].mUnk_08 = 0;
            mUnk_640[i] = 1;
            mUnk_690[i] = 0;
            mUnk_5a0[i] = mUnk_6bc;
            s32 v3 = mUnk_6bc;
            if (v3 > 5) {
                if (v3 <= 15) {
                    if ((v3 - 5) % 2 != 0) {
                        mUnk_690[i] = 1;
                    }
                } else if (v3 <= 30) {
                    if ((v3 - 15) % 3 != 0) {
                        mUnk_690[i] = 1;
                    }
                } else {
                    mUnk_690[i] = 1;
                }
            }
            return;
        }
    }
}

void UnkStruct_020f43c0::func_ov128_020f43c0(s32 a) {
    mUnk_6b8 = a;
}

void UnkStruct_020f40b4::func_ov128_020f4398() {
    for (s32 i = 0; i < 40; i++) {
        mUnk_500[i] = 0;
        mUnk_3c0[i] = 0;
    }
}

void UnkStruct_020f40b4::func_ov128_020f4200(UnkStruct_020030d8 *a) {
    for (s32 i = 0; i < 8; i++) {
        for (s32 j = 0; j < 40; j++) {
            if (mUnk_500[j] == 1) {
                continue;
            }
            mUnk_000[j].mUnk_04 = a->mUnk_04;
            mUnk_000[j].mUnk_08 = a->mUnk_08;
            u16 v1 = (func_0200e6f4() >> 16 & 0x7fff) << 1;
            u16 v2 = (func_0200e6f4() >> 16 & 0x7fff) << 1;
            s32 v3 = data_02080304[(v2 >> 4) * 2 + 1];
            s32 v4 = data_02080304[(v1 >> 4) * 2 + 1];
            s32 v6 = (s32) (((s64) v4 * 0x4000 + 0x800) >> 12);
            mUnk_1e0[j].mUnk_04 = (s32) (((s64) v3 * v6 + 0x800) >> 12);
            s32 v5 = data_02080304[(v1 >> 4) * 2];
            s32 v7 = (s32) (((s64) v5 * 0x2000 + 0x800) >> 12);
            mUnk_1e0[j].mUnk_08 = (s32) (((s64) v3 * v7 + 0x800) >> 12);
            mUnk_500[j] = 1;
            mUnk_3c0[j] = 0;
            mUnk_528[j] = (func_0200e6f4() >> 16 & 0x7fff) << 16 >> 15;
            mUnk_460[j] = (func_0200e6f4() >> 16 & 0x7fff) << 2 >> 15;
            break;
        }
    }
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_020f40b4::func_ov128_020f4140() {
    for (s32 i = 0; i < 40; i++) {
        if (mUnk_500[i] != 0) {
            mUnk_000[i].mUnk_04 += mUnk_1e0[i].mUnk_04;
            mUnk_000[i].mUnk_08 += mUnk_1e0[i].mUnk_08;
            s32 v1 = (s64) (((UnkStruct_020391e8 *) (&mUnk_1e0[i]))->func_02045e10() * 6 / 8);
            if (((UnkStruct_020391e8 *) (&mUnk_1e0[i]))->func_02045cd0() != 0) {
                ((UnkStruct_020391e8 *) (&mUnk_1e0[i]))->func_02045f14(v1);
            }
            mUnk_3c0[i]++;
            if (mUnk_3c0[i] >= 15) {
                mUnk_500[i] = 0;
                mUnk_3c0[i] = 0;
            }
        }
    }
}

void UnkStruct_020f40b4::func_ov128_020f40b4() {
    for (s32 i = 0; i < 40; i++) {
        if (mUnk_500[i] != 0) {
            func_ov127_02099f14(data_ov127_020b4a60[mUnk_460[i]], mUnk_000[i].mUnk_04 >> 12, mUnk_000[i].mUnk_08 >> 12,
                                -1, 0, (void *) 0x1000, mUnk_528[i]);
        }
    }
}

s32 UnkStruct_020f31d8::func_v0() {
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1210;
    void *v1 = func_020087f0(0xe604);
    func_02067258((u8 *) v1, (u16 *) G2_GetBG3CharPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe606);
    func_02067258((u8 *) v1, (u16 *) G2_GetBG3ScrPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe605);
    func_02007684(v1, 416);
    GX_LoadBGPltt(v1, 96, 416);
    func_020087c0(v1);
    data_0208b594 |= 8;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 1;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x1010;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x1810;
    v1 = func_020087f0(0xe602);
    func_02067258((u8 *) v1, (u16 *) G2S_GetBG2CharPtr());
    func_02067258((u8 *) v1, (u16 *) G2S_GetBG3CharPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe601);
    func_02067258((u8 *) v1, (u16 *) G2S_GetBG2ScrPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe600);
    func_02067258((u8 *) v1, (u16 *) G2S_GetBG3ScrPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe603);
    func_02007684(v1, 416);
    GXS_LoadBGPltt(v1, 96, 416);
    func_020087c0(v1);
    data_0208b590 |= 12;
    v1 = func_020087f0(0xe607);
    func_02067258((u8 *) v1, (u16 *) HW_OBJ_VRAM);
    func_02067258((u8 *) v1, (u16 *) HW_DB_OBJ_VRAM);
    func_020087c0(v1);
    v1 = func_020087f0(0xe608);
    func_02007684(v1, 256);
    GX_LoadOBJPltt(v1, 0, 256);
    GXS_LoadOBJPltt(v1, 0, 256);
    func_020087c0(v1);
    func_v19(-1);
    return 1;
}

s32 UnkStruct_020f31d8::func_v6() {
    if (mUnk_3c60 != 0) {
        (this->*mUnk_3c60)();
    }
    mUnk_3010.func_ov128_020f45fc();
    return 1;
}

s32 UnkStruct_020f31d8::func_v9() {
    func_ov128_020baeb4(mUnk_3c58, 6);
    func_ov128_020bae54(mUnk_3c5c);
    func_ov128_020f3cec();
    func_ov128_020f3c24();
    for (s32 i = 0; i < 20; i++) {
        mUnk_2520[i].func_ov128_020f48e4();
    }
    mUnk_3010.func_ov128_020f454c();
    return 1;
}

void UnkStruct_020f31d8::func_ov128_020f3cec() {
    s32 v1 = mUnk_3c48;
    if (v1 > 240) {
        return;
    }
    if (v1 <= 60) {
        return;
    }
    s32 v2 = v1 / 60;
    if (v2 >= 4) {
        v2 = 3;
    }
    func_ov128_020b8cac(128, 96, v2, -1, -1, 2048, 0);
}

void UnkStruct_020f31d8::func_ov128_020f3c24() {
    if (mUnk_3c4c < 0) {
        return;
    }
    func_ov127_02099fd0(data_ov128_02100dec[3], 128, 16, 0);
    if (mUnk_3c4c == 0) {
        func_ov128_020b8cac(128, 40, 0, 1, 0, 2048, 0);
    } else {
        func_ov128_020b8cac(128, 40, (mUnk_3c4c - 1) / 60 + 1, 1, 0, 2048, 0);
    }
}

void UnkStruct_020f31d8::func_v19(s32 a) {
    data_ov128_0210658c = 1;
    data_ov128_02106590 = 0;
    mUnk_3c58 = 0;
    mUnk_3c5c = func_ov128_020b9588();
    func_ov128_020b949c(0);
    for (s32 i = 0; i < 20; i++) {
        UnkStruct_020391e8 v1((i % 5 * 42 + 44) << 12, (i / 5 + 1) * 40 << 12);
        mUnk_2520[i].func_ov128_020f53c0(&v1);
    }
    mUnk_3010.func_ov128_020f46cc();
    mUnk_3010.func_ov128_020f43c0(0x80000);
    mUnk_3c48 = 0;
    mUnk_3c4c = -1;
    mUnk_3c50 = 0;
    mUnk_3c60 = &UnkStruct_020f31d8::func_ov128_020f3aa4;
    mUnk_3c54 = 0;
}

void UnkStruct_020f31d8::func_ov128_020f3aa4() {
    if (mUnk_b3 == 0) {
        mUnk_b2 = 1;
        mUnk_b3 = 1;
        mUnk_b0 = 0;
    }
    mUnk_3c60 = &UnkStruct_020f31d8::func_ov128_020f39e8;
    mUnk_3c48 = 241;
}

void UnkStruct_020f31d8::func_ov128_020f39e8() {
    mUnk_3c48--;
    if (mUnk_3c48 == 60) {
        func_ov127_0209987c(13, 128, 96, 0, -1, 16);
        func_ov130_021232bc(21);
    } else if (mUnk_3c48 == 120 || mUnk_3c48 == 180 || mUnk_3c48 == 240) {
        func_ov130_021232bc(22);
    } else if (mUnk_3c48 <= 0) {
        func_ov127_020996ac(13);
        mUnk_3c60 = &UnkStruct_020f31d8::func_ov128_020f39bc;
    }
}

void UnkStruct_020f31d8::func_ov128_020f39bc() {
    mUnk_3c4c = 1800;
    mUnk_3c60 = &UnkStruct_020f31d8::func_ov128_020f3590;
}

void UnkStruct_020f31d8::func_ov128_020f3590() {
    for (s32 i = 0; i < 10; i++) {
        if (data_ov128_0210658c <= 0) {
            break;
        }
        if (mUnk_3c4c < 600) {
            if (mUnk_2520[(func_0200e6f4() >> 16 & 0x7fff) * 20 >> 15].func_ov128_020f518c(2) != 0) {
                data_ov128_0210658c--;
            }
        } else {
            if (mUnk_2520[(func_0200e6f4() >> 16 & 0x7fff) * 20 >> 15].func_ov128_020f518c(1) != 0) {
                data_ov128_0210658c--;
            }
        }
    }
    s32 v1 = mUnk_3c4c;
    if (v1 == 60 || v1 == 120 || v1 == 180 || v1 == 240 || v1 == 300 || v1 == 420 || v1 == 660 || v1 == 900 ||
        v1 == 1200 || v1 == 1560) {
        data_ov128_0210658c++;
    }
    s32 v2 = mUnk_3c4c;
    s32 v3 = (func_0200e6f4() >> 16 & 0x7fff) * (v2 / 96 * 3 + 10) >> 15;
    switch (v3) {
        case 1:
            break;
        case 2:
            break;
        case 3:
            if (v2 < 600) {
                mUnk_2520[(func_0200e6f4() >> 16 & 0x7fff) * 20 >> 15].func_ov128_020f518c(5);
            } else {
                mUnk_2520[(func_0200e6f4() >> 16 & 0x7fff) * 20 >> 15].func_ov128_020f518c(4);
            }
            break;
    }
    for (s32 i = 0; i < 20; i++) {
        mUnk_2520[i].func_ov128_020f4f64();
        for (s32 j = 0; j < data_02088804; j++) {
            if (mUnk_2520[i].func_ov128_020f4830(j) != 0) {
                mUnk_2520[i].func_ov128_020f4730();
                mUnk_2520[i].func_ov128_020f5204(j, 1);
                mUnk_3c58++;
                mUnk_3010.func_ov128_020f43c8();
                if (mUnk_3c58 >= mUnk_3c5c) {
                    mUnk_3c5c = mUnk_3c58;
                }
            } else if (mUnk_2520[i].func_ov128_020f4808(j) != 0) {
                mUnk_2520[i].func_ov128_020f4730();
                mUnk_2520[i].func_ov128_020f5204(j, -3);
                mUnk_3c58 -= 3;
                if (mUnk_3c58 < 0) {
                    mUnk_3c58 = 0;
                }
                if (mUnk_3c58 < mUnk_3c5c) {
                    mUnk_3c5c = mUnk_3c58;
                }
                if ((s32) func_ov128_020b9588() > mUnk_3c5c) {
                    mUnk_3c5c = func_ov128_020b9588();
                }
            }
        }
    }
    if (mUnk_3c4c > 0) {
        mUnk_3c4c--;
    } else {
        mUnk_3c60 = &UnkStruct_020f31d8::func_ov128_020f3560;
    }
    s32 v4 = mUnk_3c4c;
    if (v4 % 60 != 0) {
        return;
    }
    if (v4 < 0) {
        return;
    }
    if (v4 == 0) {
        func_ov130_021232bc(70);
    } else if (v4 <= 180) {
        func_ov130_021232bc(67);
    } else if (v4 <= 360) {
        func_ov130_021232bc(68);
    } else if (v4 <= 600) {
        func_ov130_021232bc(69);
    }
}

void UnkStruct_020f31d8::func_ov128_020f3560() {
    mUnk_b2 = 0;
    mUnk_3c60 = &UnkStruct_020f31d8::func_ov128_020f34ec;
    mUnk_3c50 = 60;
}

void UnkStruct_020f31d8::func_ov128_020f34ec() {
    mUnk_3c50--;
    if (mUnk_3c50 <= 0) {
        mUnk_3c60 = &UnkStruct_020f31d8::func_ov128_020f34c4;
        mUnk_3c4c = -1;
    }
    for (s32 i = 0; i < 20; i++) {
        mUnk_2520[i].func_ov128_020f4f64();
    }
}

void UnkStruct_020f31d8::func_ov128_020f34c4() {
    mUnk_3c54 = 44;
    mUnk_3c60 = &UnkStruct_020f31d8::func_ov128_020f3460;
}

void UnkStruct_020f31d8::func_ov128_020f3460() {
    if (mUnk_3c54 > 0) {
        mUnk_3c54--;
    } else {
        mUnk_3c60 = &UnkStruct_020f31d8::func_ov128_020f3414;
    }
    for (s32 i = 0; i < 20; i++) {
        mUnk_2520[i].func_ov128_020f4f64();
    }
}

void UnkStruct_020f31d8::func_ov128_020f3414() {
    mUnk_3c60 = &UnkStruct_020f31d8::func_ov128_020f33dc;
    func_ov128_020b949c(mUnk_3c58);
    if (mUnk_3c58 >= mUnk_3c5c) {
        mUnk_3c5c = mUnk_3c58;
    }
    func_ov128_020ba26c(16);
}

void UnkStruct_020f31d8::func_ov128_020f33dc() {
    for (s32 i = 0; i < 20; i++) {
        mUnk_2520[i].func_ov128_020f4f64();
    }
}

UnkStruct_020f3388::~UnkStruct_020f3388() {}
