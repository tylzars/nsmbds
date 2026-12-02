#include "ov054/code_0216016c_ov054.h"

void UnkStruct_0215fed0::func_ov054_0216016c() {
    static UnkStruct_020030d8 v1[5];
    s32 a;
    u32 b;
    s32 c;
    s32 d;
    s32 e;
    switch (mUnk_134) {
        case 1:
            b = mUnk_14;
            b -= mUnk_20;
            b <<= 1;
            v1[0].mUnk_04 = b + mUnk_20;
            a = mUnk_18;
            a -= mUnk_24;
            a <<= 1;
            v1[0].mUnk_08 = a + mUnk_24;
            v1[1].mUnk_04 = mUnk_20;
            v1[1].mUnk_08 = mUnk_24;
            d = mUnk_38;
            d -= mUnk_20;
            v1[2].mUnk_04 = (d << 1) + mUnk_20;
            c = mUnk_3c;
            c -= mUnk_24;
            c <<= 1;
            v1[2].mUnk_08 = c + mUnk_24;
            mUnk_130 = (Unk0215fed0A *) func_ov010_020f4800((UnkStruct_020391e8 *) &v1[0], (UnkStruct_020391e8 *) &v1[3],
                                                            (UnkStruct_020391e8 *) &mUnk_40[0], 4, 0x400);
            break;
        case 2: {
            v1[0].mUnk_04 = (mUnk_14 + mUnk_20) >> 1;
            v1[0].mUnk_08 = (mUnk_18 + mUnk_24) >> 1;
            v1[1].mUnk_04 = mUnk_20;
            v1[1].mUnk_08 = mUnk_24;
            v1[2].mUnk_04 = (mUnk_38 + mUnk_20) >> 1;
            v1[2].mUnk_08 = (mUnk_3c + mUnk_24) >> 1;
            mUnk_40[0].mUnk_04 = mUnk_14;
            mUnk_40[0].mUnk_08 = mUnk_18;
            mUnk_130 = (Unk0215fed0A *) func_ov010_020f4800((UnkStruct_020391e8 *) &v1[0], (UnkStruct_020391e8 *) &v1[3],
                                                            (UnkStruct_020391e8 *) &mUnk_40[1], 4, 0x400);
            Unk0215fed0A *v2 = mUnk_130;
            mUnk_130 = v2 + 1;
            v2->mUnk_04 = mUnk_38;
            v2->mUnk_08 = mUnk_3c;
            break;
        }
        default: {
            v1[0].mUnk_04 = (mUnk_14 + mUnk_20) >> 1;
            v1[0].mUnk_08 = (mUnk_18 + mUnk_24) >> 1;
            v1[1].mUnk_04 = mUnk_20;
            v1[1].mUnk_08 = mUnk_24;
            v1[2].mUnk_04 = (mUnk_2c + mUnk_20) >> 1;
            v1[2].mUnk_08 = (mUnk_30 + mUnk_24) >> 1;
            v1[3].mUnk_04 = mUnk_2c;
            v1[3].mUnk_08 = mUnk_30;
            v1[4].mUnk_04 = (mUnk_38 + mUnk_2c) >> 1;
            e = mUnk_3c;
            e += mUnk_30;
            v1[4].mUnk_08 = e >> 1;
            mUnk_40[0].mUnk_04 = mUnk_14;
            mUnk_40[0].mUnk_08 = mUnk_18;
            mUnk_130 = (Unk0215fed0A *) func_ov010_020f4800((UnkStruct_020391e8 *) &v1[0], (UnkStruct_020391e8 *) &v1[5],
                                                            (UnkStruct_020391e8 *) &mUnk_40[1], 4, 0x400);
            Unk0215fed0A *v2 = mUnk_130;
            mUnk_130 = v2 + 1;
            v2->mUnk_04 = mUnk_38;
            v2->mUnk_08 = mUnk_3c;
            break;
        }
    }
    func_ov054_02160548();
    func_ov054_02160450();
}

// non-matching: regs: v8 in r1 vs r4 (ldr r1, [r0, #304]), v2 in ip vs r2, v4 in r2 vs r1, v7 in r1 vs ip (sub r1, r1,
// #12), v14 in lr vs ip (ldr lr, [lr, #8]); 16 words differ (first +0x8)
void UnkStruct_0215fed0::func_ov054_02160450() {
    Unk0215fed0A *v1 = mUnk_40;
    Unk0215fed0A *v8 = mUnk_130;
    s32 *v4 = mUnk_f4;
    Unk0215fed0A *v3 = v1;
    s32 *v2 = v4;
    s32 v5 = v1[0].mUnk_08;
    s32 v6 = v1[1].mUnk_08;
    Unk0215fed0A *v7 = v8 - 1;
    if (v6 < v5) {
        s32 v8 = v6 - v2[1];
        if (v8 > v5 - v2[0]) {
            v2[0] = v5 - v8;
        }
    }
    v1++;
    v2++;
    while (v1 < v7) {
        s32 v9 = v1[0].mUnk_08;
        s32 v10 = v1[1].mUnk_08;
        if (v10 < v9) {
            s32 v11 = v10 - v2[1];
            if (v11 > v9 - v2[0]) {
                v2[0] = v9 - v11;
            }
        } else {
            s32 v12 = v3[0].mUnk_08;
            if (v12 < v9) {
                s32 v13 = v12 - v4[0];
                if (v13 > v9 - v2[0]) {
                    v2[0] = v9 - v13;
                }
            }
        }
        v1++;
        v3++;
        v2++;
        v4++;
    }
    s32 v14 = v1[0].mUnk_08;
    s32 v15 = v3[0].mUnk_08;
    if (v15 < v14) {
        s32 v16 = v15 - v4[0];
        if (v16 > v14 - v2[0]) {
            v2[0] = v14 - v16;
        }
    }
}

void UnkStruct_0215fed0::func_ov054_02160548() {
    Unk0215fed0A *v1 = mUnk_40;
    Unk0215fed0A *v2 = mUnk_130 - 1;
    s32 *v3 = mUnk_f4;
    s32 v4;
    for (; v1 < v2; v1++, v3++) {
        s32 v5 = v1[1].mUnk_04 - v1[0].mUnk_04;
        if (v5 >= 0 && v5 < 0x1000) {
            v5 = 0x1000;
        } else if (v5 < 0 && v5 > -0x1000) {
            v5 = -0x1000;
        }
        v4 = func_ov054_021605d4(v5, v1[1].mUnk_08 - v1[0].mUnk_08);
        *v3 = v4;
    }
    *v3 = v4;
}

s32 UnkStruct_0215fed0::func_ov054_021605d4(s32 a, s32 b) {
    s32 v1 = func_01ffc9c0(b, a);
    s32 v2 = MUL_FIXED12_ROUNDED(v1, v1);
    s32 v3 = func_01ffc8a8(v2 + 0x1000);
    return MUL_FIXED12_ROUNDED(v3, v2 + 0x1000) << 2;
}

BOOL UnkStruct_0215fed0::func_ov054_02160624() {
    return func_02018bc8((NNSG3dResFileHeader *) func_02009cb4(0x5c2)) != 0;
}

BOOL func_ov054_02160654(void) {
    func_02009c64(0x5c2, 0);
    return 1;
}
