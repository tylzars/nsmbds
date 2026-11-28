#include "ov130/code_021251b0_ov130.h"
#include "ov130/unk_types.h"
#include "main/code_02024f1c.h"
#include "main/code_02003bf8.h"
#include "main/code_02023f80.h"
#include "main/code_0200e73c.h"
#include "main/code_0200da60.h"
#include "main/code_0201fb30.h"
#include "main/code_0200aed8.h"
#include "main/code_02010094.h"

void UnkStruct_02138bc8::func_ov130_0212af50() {
    if (data_ov130_0213acd0[data_020887f0] == 0) {
        data_ov130_0213ac78.func_ov130_0212a014();
        return;
    }
    if (mUnk_c48 == 0) {
        return;
    }
    mUnk_c44 = mUnk_c44 + 0x800;
    if (mUnk_c44 >= mUnk_c48) {
        mUnk_c44 = mUnk_c48;
    }
    mUnk_c38 = mUnk_c38 - mUnk_c44;
    if (mUnk_c38 <= mUnk_c40) {
        mUnk_c38 = mUnk_c40;
        mUnk_c48 = mUnk_c48 >> 1;
        if (mUnk_c48 == 0x1000) {
            mUnk_c48 = 0;
        } else {
            mUnk_c44 = -(mUnk_c44 >> 1);
        }
    }
    data_ov130_0213ac78.func_ov130_0212a100(&mUnk_c18, 128, 152, 0, mUnk_c38 >> 12, mUnk_c4c);
}

void UnkStruct_02138bc8::func_ov130_0212b04c() {
    s32 v1;
    s32 v2;
    if (data_ov130_0213acd0[data_020887f0] == 0) {
        func_02008784(0xd813, (void *) G2_GetBG2ScrPtr());
        func_02008784(0xd813, (void *) G2S_GetBG2ScrPtr());
        v1 = 0x10000;
        if (mUnk_c74 == 3) {
            func_02008784(0xd81a, (void *) G2S_GetBG3CharPtr());
            func_02008784(0xd811, (void *) G2S_GetBG3ScrPtr());
            mUnk_c54 = 61;
            v2 = 1;
        } else {
            func_02008784(0xd81a, (void *) G2_GetBG3CharPtr());
            func_02008784(0xd811, (void *) G2_GetBG3ScrPtr());
            v2 = 0;
            if (mUnk_c74 == 2) {
                mUnk_c54 = -19;
            } else {
                mUnk_c54 = -3;
            }
        }
    } else {
        func_02008784(0xc807, (void *) G2_GetBG2ScrPtr());
        func_02008784(0xc807, (void *) G2S_GetBG2ScrPtr());
        v1 = 0x1000;
        if (mUnk_c74 == 3) {
            func_02008784(0xd81b, (void *) G2S_GetBG3CharPtr());
            func_02008784(0xd812, (void *) G2S_GetBG3ScrPtr());
            mUnk_c54 = 61;
            v2 = 1;
        } else {
            func_02008784(0xd81b, (void *) G2_GetBG3CharPtr());
            func_02008784(0xd812, (void *) G2_GetBG3ScrPtr());
            v2 = 0;
            if (mUnk_c74 == 2) {
                mUnk_c54 = -19;
            } else {
                mUnk_c54 = -3;
            }
        }
        mUnk_c4c = v2;
        mUnk_c3c = 0;
        mUnk_c40 = mUnk_c54 << 12;
        mUnk_c34 = mUnk_c3c;
        mUnk_c38 = (mUnk_c54 + 160) << 12;
        mUnk_c44 = 0;
        mUnk_c48 = 0x8000;
        mUnk_c54 = mUnk_c54 + 160;
    }
    mUnk_c18.mUnk_00[0] = (s32) (((s64) data_02080304[1] * v1 + 0x800) >> 12);
    mUnk_c18.mUnk_00[1] = (s32) (((s64) data_02080304[0] * v1 + 0x800) >> 12);
    mUnk_c18.mUnk_00[2] = -mUnk_c18.mUnk_00[1];
    mUnk_c18.mUnk_00[3] = mUnk_c18.mUnk_00[0];
    data_ov130_0213ac78.func_ov130_0212a100(&mUnk_c18, 128, 152, 0, mUnk_c54, v2);
}

void UnkStruct_02138bc8::func_ov130_0212b2a8() {
    s8 v1[4] = {-1, -1, -1, -1};
    s32 v2 = 0;
    s32 v3 = 0;
    s32 v4 = 3;
    s32 v6;
    s8 *v5 = v1;
    s32 v7 = mUnk_c6e;
    do {
        for (v6 = 0; v6 < v7; v6++) {
            if (v4 == data_ov130_0213acd0[(u8) v6]) {
                *v5++ = v6;
                v3++;
                v2++;
            }
        }
        v4--;
    } while (v2 == 0);
    if (v3 <= 1) {
        mUnk_c7c = v1[0];
    } else {
        mUnk_c7c = v1[(func_0200e6f4() >> 16) % v3];
    }
    func_ov130_021374d8(mUnk_c7c);
}

BOOL UnkStruct_02138bc8::func_ov130_0212b374() {
    s32 v1 = 0;
    s32 v2;
    for (v2 = 0; v2 < mUnk_c6e; v2++) {
        mUnk_1a4[v2].func_v2();
    }
    switch (mUnk_c77) {
        case 0:
            for (v2 = 0; v2 < mUnk_c6e; v2++) {
                if (mUnk_1a4[v2].func_ov130_0212a4cc() == 0) {
                    v1 = 1;
                }
            }
            if (v1 != 0) {
                break;
            }
            for (v2 = 0; v2 < mUnk_c6e; v2++) {
                mUnk_1a4[v2].func_ov130_0212a638();
                mUnk_1a4[v2].mUnk_54 = 1;
                mUnk_1a4[v2].func_ov130_0212a478(mUnk_c89);
            }
            mUnk_c6c = 30;
            mUnk_c77 = 1;
            break;
        case 1:
            mUnk_c6c = mUnk_c6c - 1;
            if (mUnk_c6c == 0) {
                mUnk_c77 = 2;
            }
            break;
        case 2:
            if (mUnk_c78 == 0) {
                mUnk_c6a = mUnk_c6a - 3;
                if (mUnk_c6a <= -24) {
                    mUnk_c78 = 1;
                }
            } else if (mUnk_c6a < 16) {
                mUnk_c6a = mUnk_c6a + 3;
                if (mUnk_c6a >= 16) {
                    mUnk_c6a = 16;
                    mUnk_c6c = 30;
                    mUnk_c77 = 3;
                }
            }
            break;
        case 3:
            mUnk_c6c = mUnk_c6c - 1;
            if (mUnk_c6c == 0) {
                mUnk_c73 = mUnk_c6e - 1;
                mUnk_1a4[data_ov130_0213accc[mUnk_c73]].func_ov130_0212a4f8(mUnk_c89);
                mUnk_c77 = 4;
            }
            break;
        case 4:
            for (v2 = 0; v2 < mUnk_c6e; v2++) {
                if (mUnk_1a4[v2].func_ov130_0212a4cc() == 0) {
                    v1 = 1;
                }
            }
            if (v1 != 0) {
                break;
            }
            mUnk_c73 = mUnk_c73 - 1;
            if (mUnk_c73 == 255) {
                for (v2 = 0; v2 < mUnk_c6e; v2++) {
                    mUnk_1a4[v2].mUnk_54 = 1;
                }
                mUnk_c77 = 5;
            } else {
                mUnk_1a4[data_ov130_0213accc[mUnk_c73]].func_ov130_0212a4f8(mUnk_c89);
            }
            break;
        case 5:
            return 1;
    }
    return 0;
}

void UnkStruct_02138bc8::func_ov130_0212b654() {
    u16 v1[4] = {0, 0, 0, 0};
    s32 v3;
    s32 v4;
    s32 v5;
    v1[0] = data_ov130_0213acd8[0];
    mUnk_c89[0] = 0;
    for (v3 = 1; v3 < 4; v3++) {
        u16 v6 = data_ov130_0213acd8[(u8) v3];
        for (v4 = 0; v4 < v3; v4++) {
            if (v1[v4] < v6) {
                for (v5 = v3; v5 > v4; v5--) {
                    mUnk_c89[v5] = mUnk_c89[v5 - 1];
                    v1[v5] = v1[v5 - 1];
                }
                mUnk_c89[v4] = v3;
                v1[v4] = v6;
                break;
            }
        }
        if (v4 == v3) {
            mUnk_c89[v4] = v3;
            v1[v4] = v6;
        }
    }
    u16 v8;
    s32 v7;
    s32 v9;
    for (v7 = 0; v7 < mUnk_c6e;) {
        func_ov130_021346cc(mUnk_c89[v7], v7);
        v8 = 0;
        for (v9 = v7 + 1; v9 < mUnk_c6e; v9++) {
            if (v1[v7] != v1[v9]) {
                break;
            }
            func_ov130_021346cc(mUnk_c89[v9], v7);
            v8++;
        }
        if (v7 == 0) {
            mUnk_c74 = v8;
        }
        v7 = v7 + v8 + 1;
    }
    for (v3 = 0; v3 < mUnk_c6e; v3++) {
        data_ov130_0213accc[(u8) v3] = mUnk_c89[v3];
    }
    func_ov130_0212b2a8();
}

// non-matching: v7 in r4 (ldr r4, [sp, #8]), not ip; the pointers set by mov lr, fp and add ip, fp, r7 in lr and ip,
// not r4 and lr; v11 in r9 (ldr r9, [sp, #12]), not r7, and the pointer set by mov r7, fp in r7, not r9; 19 words
// differ (first +0xac)
void UnkStruct_02138bc8::func_ov130_0212b818() {
    u16 v1[4] = {0, 0, 0, 0};
    u8 v2[4] = {0, 0, 0, 0};
    s32 v4;
    s32 v8;
    u8 v5;
    s32 v6;
    u8 v3 = 0;
    s32 v7;
    u8 v9;
    u16 v10;
    s32 v11;
    for (v4 = 0; v4 < 4; v4++) {
        v5 = 0;
        for (v6 = 0; v6 < data_02088804; v6++) {
            if (v4 == data_ov130_0213acd0[(u8) v6]) {
                v2[v5] = v6;
                v1[v5] = data_ov130_0213acd8[(u8) v6];
                v5++;
            }
        }
        if (v5 > 1) {
            for (v7 = 0; v7 < v5 - 1; v7++) {
                for (v8 = v7 + 1; v8 < v5; v8++) {
                    if (v1[v7] < v1[v8]) {
                        v9 = v2[v7];
                        v2[v7] = v2[v8];
                        v2[v8] = v9;
                        v10 = v1[v7];
                        v1[v7] = v1[v8];
                        v1[v8] = v10;
                    }
                }
            }
            for (v11 = 0; v11 < v5; v11++) {
                mUnk_c89[v3] = v2[v11];
                v3++;
            }
        } else if (v5 == 1) {
            mUnk_c89[v3] = v2[0];
            v3++;
        }
    }
}

void func_ov130_0212b9b0(void) {
    s32 v1;
    for (v1 = 0; v1 < 4; v1++) {
        data_ov130_0213ac68[v1] = 0;
    }
}

void UnkStruct_02138bc8::func_ov130_0212b9d4() {
    if (func_ov130_021374a0() != 0) {
        func_ov130_02126290(((void **) &data_02042590)[222], 128, 168);
    } else {
        func_ov130_02126290(((void **) &data_02042590)[223], 128, 168);
        s32 v1;
        if (data_0203bcd4 == 74) {
            v1 = 128;
        } else {
            v1 = 80;
        }
        func_ov130_02126290(((void **) &data_02042590)[func_ov130_021374c8() + 224], v1, 162);
    }
}

void UnkStruct_02138bc8::func_ov130_0212ba4c() {
    s32 v1 = mUnk_1a4[data_020887f0].mUnk_64;
    if (func_ov130_021374e8() == 2 && mUnk_c6f >= 8 && mUnk_c6f <= 9) {
        func_ov130_02126290(((void **) &data_02042590)[v1 + 152], 128, 64);
    } else {
        func_ov130_02126290(((void **) &data_02042590)[v1 + 152], 128, 96);
    }
}

void UnkStruct_02138bc8::func_ov130_0212bad4() {
    func_ov130_02125c28(0, ((void **) &data_02042590)[mUnk_c78 + 57], 128, mUnk_c6a, -1, 1, 0x1000, 0x1000, 0, -1);
}

void UnkStruct_02138bc8::func_ov130_0212bb34() {
    if (mUnk_c70 != 0) {
        return;
    }
    mUnk_c72 = mUnk_c72 + data_0203996c;
    if (mUnk_c72 >= 40) {
        mUnk_c72 = 0;
    }
    if (mUnk_c72 < 20) {
        func_ov130_02126290(data_02042590.mUnk_0c0, 232, 168);
    } else {
        func_ov130_02126290(data_02042590.mUnk_0c4, 232, 168);
    }
}

void UnkStruct_02138bc8::func_ov130_0212bbbc() {
    mUnk_c58 = mUnk_c58 + 1;
    if (mUnk_c58 >= 60) {
        mUnk_c58 = 0;
    }
    if (mUnk_c58 >= 36) {
        func_ov130_02126290(data_02042590.mUnk_1e0, 128, mUnk_c5c);
    } else {
        func_ov130_02126290(data_02042590.mUnk_1e4, 128, mUnk_c5c);
    }
}

void UnkStruct_02138bc8::func_ov130_0212bc28() {
    s32 v1 = data_ov130_0213acd8[data_020887f0];
    u8 v2 = data_0203bcd4 == 74 ? 112 : 152;
    s32 v3 = 0;
    if (v1 >= 200) {
        return;
    }
    func_ov130_02126290(((void **) &data_02042590)[217], 128, 136);
    v1 = 200 - v1;
    if (v1 >= 100) {
        func_ov130_02126290(((void **) &data_02042590)[v1 / 100 + 14], v2, 144);
        v1 = v1 % 100;
        v3 = 1;
    }
    if (v3 != 0 || v1 >= 10) {
        func_ov130_02126290(((void **) &data_02042590)[v1 / 10 + 14], (u8) (v2 + 16), 144);
        v1 = v1 % 10;
    }
    func_ov130_02126290(((void **) &data_02042590)[v1 + 14], (u8) (v2 + 32), 144);
}

s32 UnkStruct_02138bc8::func_v3() {
    data_0208b5e4 = 0;
    func_0200e798();
    return 1;
}

s32 UnkStruct_02138bc8::func_v9() {
    func_02022be4();
    mUnk_c50 = mUnk_c50 + 1;
    if (mUnk_c50 >= 60) {
        mUnk_c50 = 0;
    }
    s32 v1;
    for (v1 = 0; v1 < data_02088804; v1++) {
        mUnk_1a4[v1].func_v3();
    }
    func_ov130_0212bad4();
    if (func_ov130_021374e8() == 2) {
        mUnk_394.func_v3();
        mUnk_3dc.func_v3();
        if ((mUnk_c6f >= 2 && mUnk_c6f < 7) || (mUnk_c6f >= 8 && mUnk_c6f <= 9)) {
            func_ov130_0212ba4c();
            if (mUnk_c6f == 9) {
                func_ov130_0212bc28();
            }
        }
        if (mUnk_c6f == 15) {
            if (mUnk_c5c != 0) {
                if (mUnk_c70 == 0) {
                    func_ov130_0212bbbc();
                }
            } else {
                func_ov130_0212b9d4();
            }
        } else if (mUnk_c6f == 6 || mUnk_c6f == 9) {
            func_ov130_0212bb34();
        }
    } else {
        if ((mUnk_c6f >= 2 && mUnk_c6f < 7) || mUnk_c6f == 8) {
            func_ov130_0212ba4c();
        }
        if (mUnk_c6f == 15) {
            if (mUnk_c78 != 2) {
                func_ov130_0212ba4c();
            }
            if (mUnk_c5c != 0) {
                if (mUnk_c70 == 0) {
                    func_ov130_0212bbbc();
                }
            } else {
                func_ov130_0212bb34();
            }
        } else if (mUnk_c6f == 6) {
            func_ov130_0212bb34();
        }
    }
    return 1;
}
