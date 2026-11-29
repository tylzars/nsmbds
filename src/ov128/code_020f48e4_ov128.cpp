#include "ov128/code_020f48e4_ov128.h"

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
