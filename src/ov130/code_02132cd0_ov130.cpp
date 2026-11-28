#include "ov130/code_02132cd0_ov130.h"
#include "ov130/code_0212ea24_ov130.h"
#include "ov130/code_021251b0_ov130.h"
#include "main/code_02012638.h"
#include "main/code_0201fb30.h"
#include "main/code_020018ec.h"
#include "main/code_0200e73c.h"
#include "main/unk_types.h"

void UnkStruct_02132d44::func_ov130_02132cd0(s32 a, s32 b, s32 c) {
    func_ov130_0212469c(0, data_ov130_02138e3c[b], 184, 0, 0);
    mUnk_40 = a;
    mUnk_44 = b;
    mUnk_48 = c;
    if (a != data_020887f0) {
        mUnk_4c = 0;
    } else {
        mUnk_4c = 1;
    }
    mUnk_50 = 0;
}

UnkStruct_02132d44::~UnkStruct_02132d44() {}

UnkStruct_02132d44::UnkStruct_02132d44() {}

u8 func_ov130_02132dac(s32 a) {
    if (a >= data_02088804 - 1) {
        return data_ov130_02138f0c[func_ov130_0212f084() * 4 + 3];
    }
    return data_ov130_02138f0c[a + func_ov130_0212f084() * 4];
}

// non-matching: case 1 stores 103 to [sp, #4] and counts in fp, not 103 in fp and the count at [sp, #4]; y in sl, not
// r8 (case 1) or r9 (cases 3, 5); case 2 x in r8 and flag in r7, not r7 and r8; flag in r9, not sl, in cases 3 and 5;
// 79 words differ (first +0x38)
void UnkStruct_02138f3c::func_ov130_02132dfc() {
    switch (data_ov130_021395f4) {
        case 1: {
            for (s32 v1 = 0, v2 = 56; v1 < 5; v1++, v2 += 24) {
                func_ov130_02126290(((void **) &data_02042590)[51], 103, v2);
                func_ov130_02126290(((void **) &data_02042590)[46], 119, v2);
                s32 v3 = 0;
                s32 v4 = 136;
                for (s32 v5 = 0; v5 < 6; v5++, v4 += 8) {
                    if (v3 != 0 || mUnk_4cf[v1][v5] != 0 || v5 == 5) {
                        v3 = 1;
                        func_ov130_02126290(((void **) &data_02042590)[mUnk_4cf[v1][v5] + 4], v4, v2);
                    }
                }
            }
            break;
        }
        case 2: {
            s32 v1 = 96;
            func_ov130_02126290(((void **) &data_02042590)[60], v1, 64);
            v1 += 24;
            func_ov130_021262dc(((void **) &data_02042590)[46], v1, 64, 0, -1);
            s32 v2 = 0;
            for (s32 v3 = 0; v3 < 6; v3++, v1 += 8) {
                if (v2 != 0 || mUnk_4cf[0][v3] != 0 || v3 == 5) {
                    v2 = 1;
                    func_ov130_02126290(((void **) &data_02042590)[mUnk_4cf[0][v3] + 4], v1, 64);
                }
            }
            break;
        }
        case 3: {
            for (s32 v1 = 0, v2 = 56; v1 < 5; v1++, v2 += 24) {
                s32 v3 = 0;
                s32 v4 = 136;
                for (s32 v5 = 0; v5 < 6; v5++, v4 += 8) {
                    if (v3 != 0 || mUnk_4cf[v1][v5] != 0 || v5 == 5) {
                        v3 = 1;
                        func_ov130_02126290(((void **) &data_02042590)[mUnk_4cf[v1][v5] + 4], v4, v2);
                    }
                }
            }
            break;
        }
        case 5: {
            for (s32 v1 = 0, v2 = 56; v1 < 5; v1++, v2 += 24) {
                s32 v3 = 0;
                s32 v4 = 128;
                for (s32 v5 = 0; v5 < 6; v5++) {
                    if (v3 != 0 || mUnk_4cf[v1][v5] != 0 || v5 == 5) {
                        v3 = 1;
                        func_ov130_02126290(((void **) &data_02042590)[mUnk_4cf[v1][v5] + 4], v4, v2);
                    }
                    v4 += 8;
                    if (v5 == 1 && v3 != 0) {
                        func_ov130_02126290(((void **) &data_02042590)[44], v4, v2);
                        v4 += 8;
                    } else if (v5 == 3 && v3 != 0) {
                        func_ov130_02126290(((void **) &data_02042590)[45], v4, v2);
                        v4 += 8;
                    }
                }
            }
            break;
        }
    }
}

// non-matching: in case 1 mov r8, r6 sits before the func_02012824 call, not after mov sl, r0; 3 words differ (first
// +0x50)
void UnkStruct_02138f3c::func_ov130_0213311c() {
    switch (data_ov130_021395f4) {
        case 1: {
            for (s32 v1 = 0; v1 < 5; v1++) {
                s32 v4 = 0;
                u32 v2 = func_02012824(data_ov130_02137de8, v1);
                u32 v3 = 100000;
                for (; v4 < 6; v4++) {
                    mUnk_4cf[v1][v4] = v2 / v3;
                    v2 = v2 % v3;
                    v3 = v3 / 10;
                }
            }
            break;
        }
        case 2: {
            u32 v1 = func_02012824(data_ov130_02137de8, 0);
            u32 v2 = 100000;
            for (s32 v3 = 0; v3 < 6; v3++) {
                mUnk_4cf[0][v3] = v1 / v2;
                v1 = v1 % v2;
                v2 = v2 / 10;
            }
            break;
        }
        case 3: {
            for (s32 v1 = 0; v1 < 5; v1++) {
                u32 v2 = func_02012824(data_ov130_02137de8, v1);
                u32 v3 = 100000;
                for (s32 v4 = 0; v4 < 6; v4++) {
                    mUnk_4cf[v1][v4] = v2 / v3;
                    v2 = v2 % v3;
                    v3 = v3 / 10;
                }
            }
            break;
        }
        case 5: {
            for (s32 v1 = 0; v1 < 5; v1++) {
                u32 v2 = func_02012824(data_ov130_02137de8, v1);
                u32 v3 = v2 / 60;
                u32 v4 = 1000;
                s32 v5;
                for (v5 = 0; v5 < 4; v5++) {
                    mUnk_4cf[v1][v5] = v3 / v4;
                    v3 = v3 % v4;
                    v4 = v4 / 10;
                }
                u32 v6 = (v2 % 60) * 100 / 60;
                mUnk_4cf[v1][v5] = v6 / 10;
                mUnk_4cf[v1][v5 + 1] = v6 % 10;
            }
            break;
        }
    }
}

void UnkStruct_02138f3c::func_ov130_021333b0() {
    s32 v1;
    if (mUnk_4b0 < 20) {
        v1 = 48;
    } else {
        v1 = 49;
    }
    func_ov130_02126290(((void **) &data_02042590)[v1], 24, 160);
}

static inline BOOL func_ov130_021333e0_inline(s32 a) {
    return a != 0;
}

s32 UnkStruct_02138f3c::func_v9() {
    if (func_ov130_02137508() == 2) {
        for (s32 v1 = 0; v1 < data_02088804; v1++) {
            mUnk_c4[v1].func_v3();
        }
        mUnk_25c.func_v3();
        mUnk_29c.func_v3();
        if (mUnk_4bc == 1) {
            if (data_ov130_021395e4 != 0) {
                if (mUnk_4c8 < 2) {
                    mUnk_2e0.func_v3();
                }
                if (mUnk_4c8 != 0) {
                    mUnk_330.func_v3();
                }
                mUnk_380.func_ov130_02132434(mUnk_4c8);
            }
            if (func_ov130_021374e8() == 2) {
                if (mUnk_4cd < 9) {
                    mUnk_420.func_v3();
                }
                if (mUnk_4cd > 2) {
                    mUnk_468.func_v3();
                }
            }
            mUnk_3d0.func_v3();
        }
    } else {
        func_ov130_02132dfc();
        if (mUnk_4bc != 0) {
            BOOL v2 = !func_ov130_021333e0_inline(mUnk_64.mUnk_3c);
            if (v2 != 0) {
                func_ov130_021333b0();
            }
        }
    }
    mUnk_64.func_v3();
    return 1;
}
