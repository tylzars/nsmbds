#include "ov129/code_020ed918_ov129.h"

// non-matching: regs, order: in the data_ov127_020b4a14.mUnk_18 call ldr r1, [r7, #8] precedes ldr r3, [r7, #4], ldr
// r0, [pc, #104] follows asr r2, r1, #12 and add r1, r3, r1, asr #12 precedes ldr r0, [r0, #24]; in the mUnk_1c call
// asr r5 precedes ldr r4, [r7, #16] and add r2 precedes add r1; 12 words differ (first +0x764)
void UnkStruct_020ec318::func_ov129_020ed918() {
    if (mUnk_68 > 0) {
        for (s32 i = 0; i < 3; i++) {
            func_ov127_02099dc8(data_ov127_020b4a34[0], mUnk_20[i].mUnk_04 >> 12, mUnk_20[i].mUnk_08 >> 12, -1, 0);
        }
    }
    if (mUnk_78 > 0) {
        func_ov129_020b90e4(mUnk_7c, mUnk_6c.mUnk_04 >> 12, (mUnk_6c.mUnk_08 >> 12) - 8, 0, 1);
        if (mUnk_80 > 0) {
            func_ov127_02099dfc(data_ov129_0211bc44[mUnk_7c + 8], (mUnk_6c.mUnk_04 >> 12) - 8,
                                (mUnk_6c.mUnk_08 >> 12) + 8, -1, 1, 0);
            s32 v1;
            switch (mUnk_7c) {
                case 0:
                    v1 = 20;
                    break;
                case 1:
                    v1 = 80;
                    break;
                case 2:
                    v1 = 0;
                    break;
                case 3:
                    v1 = 40;
                    break;
                default:
                    v1 = 60;
                    break;
            }
            func_ov129_020b8ef4((mUnk_6c.mUnk_04 >> 12) + 8, (mUnk_6c.mUnk_08 >> 12) + 8, mUnk_80, 0, 1, 0, v1);
        } else if (mUnk_80 < 0) {
            func_ov127_02099dfc(data_ov129_0211bc44[mUnk_7c + 14], (mUnk_6c.mUnk_04 >> 12) - 8,
                                (mUnk_6c.mUnk_08 >> 12) + 8, -1, 1, 0);
            s32 v1;
            switch (mUnk_7c) {
                case 0:
                    v1 = 20;
                    break;
                case 1:
                    v1 = 80;
                    break;
                case 2:
                    v1 = 0;
                    break;
                case 3:
                    v1 = 40;
                    break;
                default:
                    v1 = 60;
                    break;
            }
            func_ov129_020b8ef4((mUnk_6c.mUnk_04 >> 12) + 8, (mUnk_6c.mUnk_08 >> 12) + 8, -mUnk_80, 0, 1, 0, v1);
        }
    }
    switch (mUnk_1c) {
        case 1: {
            s32 v2 = mUnk_0c.mUnk_08;
            if (v2 >= 0x18000) {
                return;
            }
            if (v2 >= 0x10000) {
                func_ov127_02099dc8((void *) data_ov127_020b49c4.mUnk_00,
                                    (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                    (mUnk_00.mUnk_08 >> 12) + (v2 >> 12), -1, 3);
                return;
            }
            if (v2 >= 0x8000) {
                func_ov127_02099dc8((void *) data_ov127_020b49c4.mUnk_00,
                                    (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                    (mUnk_00.mUnk_08 >> 12) + (v2 >> 12), -1, 2);
                return;
            }
            func_ov127_02099dc8((void *) data_ov127_020b49c4.mUnk_00, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (v2 >> 12), -1, 2);
            func_ov127_02099dc8((void *) data_ov127_020b49c4.mUnk_04, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 3);
            return;
        }
        case 3: {
            if (mUnk_7c != data_020887f0) {
                func_ov127_02099dfc(data_ov129_0211bc44[30], (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                    (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12) - 20, -1, 0, 0);
            }
            func_ov127_02099dc8((void *) data_ov127_020b49c4.mUnk_08, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 2);
            s32 v2 = mUnk_0c.mUnk_08;
            if (v2 >= 0x8000) {
                return;
            }
            func_ov127_02099dc8((void *) data_ov127_020b49c4.mUnk_0c, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (v2 >> 12), -1, 3);
            return;
        }
        case 4: {
            s32 v2 = mUnk_0c.mUnk_08;
            if (v2 >= 0x18000) {
                func_ov127_02099dc8((void *) data_ov127_020b4a14.mUnk_00,
                                    (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                    (mUnk_00.mUnk_08 >> 12) + (v2 >> 12), -1, 3);
                return;
            }
            if (v2 >= 0x10000) {
                func_ov127_02099dc8((void *) data_ov127_020b4a14.mUnk_00,
                                    (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                    (mUnk_00.mUnk_08 >> 12) + (v2 >> 12), -1, 3);
                func_ov127_02099dc8((void *) data_ov127_020b4a14.mUnk_04,
                                    (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                    (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 3);
                return;
            }
            if (v2 >= 0x8000) {
                func_ov127_02099dc8((void *) data_ov127_020b4a14.mUnk_00,
                                    (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                    (mUnk_00.mUnk_08 >> 12) + (v2 >> 12), -1, 1);
                func_ov127_02099dc8((void *) data_ov127_020b4a14.mUnk_04,
                                    (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                    (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 3);
                func_ov127_02099dc8((void *) data_ov127_020b4a14.mUnk_08,
                                    (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                    (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 3);
                return;
            }
            func_ov127_02099dc8((void *) data_ov127_020b4a14.mUnk_00, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (v2 >> 12), -1, 1);
            func_ov127_02099dc8((void *) data_ov127_020b4a14.mUnk_04, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 2);
            func_ov127_02099dc8((void *) data_ov127_020b4a14.mUnk_08, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 3);
            func_ov127_02099dc8((void *) data_ov127_020b4a14.mUnk_0c, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 3);
            return;
        }
        case 6: {
            if (mUnk_7c != data_020887f0) {
                func_ov127_02099dfc(data_ov129_0211bc44[30], (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                    (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12) - 28, -1, 0, 0);
            }
            func_ov127_02099dc8((void *) data_ov127_020b4a14.mUnk_10, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 1);
            func_ov127_02099dc8((void *) data_ov127_020b4a14.mUnk_14, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 3);
            s32 v2 = mUnk_0c.mUnk_08;
            if (v2 >= 0x8000) {
                return;
            }
            func_ov127_02099dc8((void *) data_ov127_020b4a14.mUnk_18, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (v2 >> 12), -1, 3);
            func_ov127_02099dc8((void *) data_ov127_020b4a14.mUnk_1c, (mUnk_00.mUnk_04 >> 12) + (mUnk_0c.mUnk_04 >> 12),
                                (mUnk_00.mUnk_08 >> 12) + (mUnk_0c.mUnk_08 >> 12), -1, 3);
            return;
        }
    }
}
