#include "ov128/code_020d7e28_ov128.h"

// non-matching: size, frame: v8 is `add r4, sl, r0` before the func_020442b0 call and `strb r0, [r4, r9]`, not r4 = r5
// + pool word after it with `strb r1, [r0, #542]`; `ldr r6, [sp, #24]`, not r7; `ldrb r0, [r7]` for the `+=`, not `ldrb
// r0, [r2, #542]`; size 0x560 vs 0x568
void UnkStruct_020d5a10::func_ov128_020d7e28() {
    u8 v1 = data_ov128_020ff54c[mUnk_26ac_e.mUnk_982];
    if (v1 == 1) {
        s32 v2 = 0;
        s32 v3 = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 4 >> 15;
        mUnk_26ac_e.mUnk_c63 = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 4 >> 15;
        for (s32 v4 = 0; v4 < 2; v4++) {
            for (s32 v6 = 0; v6 < 2; v6++) {
                mUnk_26ac_e.mUnk_00c[v2] = (0x70 + v6 * 32) << 12;
                mUnk_26ac_e.mUnk_1ec[v2] = (0x50 + v4 * 32) << 12;
                mUnk_26ac_e.mUnk_afa[v2] = 1;
                mUnk_26ac_e.mUnk_a0a[v2] = 0;
                mUnk_26ac_e.mUnk_b72[v2] = (v3 + v2) & 3;
                if (mUnk_26ac_e.mUnk_c67 == mUnk_26ac_e.mUnk_b72[v2]) {
                    mUnk_26ac_e.mUnk_c63 = v2 + 1;
                }
                v2++;
            }
        }
    } else if (v1 == 2) {
        s32 v2 = 0;
        mUnk_26ac_e.mUnk_c63 = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 16 >> 15) + 1;
        for (s32 v5 = 0; v5 < 4; v5++) {
            for (s32 v6 = 0; v6 < 4; v6++) {
                mUnk_26ac_e.mUnk_00c[v2] = (0x50 + v6 * 32) << 12;
                mUnk_26ac_e.mUnk_1ec[v2] = (0x30 + v5 * 32) << 12;
                mUnk_26ac_e.mUnk_afa[v2] = 1;
                mUnk_26ac_e.mUnk_a0a[v2] = 0;
                u8 *v8 = &mUnk_26ac_e.mUnk_b72[v2];
                *v8 = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 4 >> 15;
                if (mUnk_26ac_e.mUnk_c67 == *v8) {
                    *v8 += (u8) ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 3 >> 15) + 1;
                    *v8 &= 3;
                }
                if (v2 == mUnk_26ac_e.mUnk_c63 - 1) {
                    *v8 = mUnk_26ac_e.mUnk_c67;
                }
                v2++;
            }
        }
    } else if (v1 == 3) {
        s32 v2 = 0;
        mUnk_26ac_e.mUnk_c63 = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 48 >> 15) + 1;
        for (s32 v5 = 0; v5 < 6; v5++) {
            for (s32 v6 = 0; v6 < 8; v6++) {
                mUnk_26ac_e.mUnk_00c[v2] = (0x10 + v6 * 32) << 12;
                mUnk_26ac_e.mUnk_1ec[v2] = (0x10 + v5 * 32) << 12;
                mUnk_26ac_e.mUnk_afa[v2] = 1;
                mUnk_26ac_e.mUnk_a0a[v2] = 0;
                u8 *v8 = &mUnk_26ac_e.mUnk_b72[v2];
                mUnk_26ac_e.mUnk_b72[v2] = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 4 >> 15;
                if (mUnk_26ac_e.mUnk_c67 == mUnk_26ac_e.mUnk_b72[v2]) {
                    mUnk_26ac_e.mUnk_b72[v2] +=
                        (u8) ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 3 >> 15) + 1;
                    mUnk_26ac_e.mUnk_b72[v2] &= 3;
                }
                if (v2 == mUnk_26ac_e.mUnk_c63 - 1) {
                    *v8 = mUnk_26ac_e.mUnk_c67;
                }
                v2++;
            }
        }
    } else {
        s32 v2 = 0;
        mUnk_26ac_e.mUnk_c63 = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 8 >> 15) + 1;
        for (s32 v3 = 0; v3 < 8; v3++) {
            mUnk_26ac_e.mUnk_00c[v2] = (0x10 + v3 * 32) << 12;
            mUnk_26ac_e.mUnk_1ec[v2] = -0x5000;
            mUnk_26ac_e.mUnk_afa[v2] = 1;
            mUnk_26ac_e.mUnk_a0a[v2] = 0;
            mUnk_26ac_e.mUnk_b72[v2] = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 3 >> 15;
            u8 *v8 = &mUnk_26ac_e.mUnk_b72[v2];
            if (mUnk_26ac_e.mUnk_c67 == mUnk_26ac_e.mUnk_b72[v2]) {
                mUnk_26ac_e.mUnk_b72[v2] +=
                    (u8) (((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 2 >> 15) + 1);
                if (mUnk_26ac_e.mUnk_b72[v2] >= 3) {
                    *v8 = 0;
                }
            }
            if (v2 == mUnk_26ac_e.mUnk_c63 - 1) {
                *v8 = mUnk_26ac_e.mUnk_c67;
            }
            v2++;
        }
    }
    for (s32 v9 = 0; v9 < 8; v9++) {
        mUnk_26ac_e.mUnk_9fb[v9] = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 2 >> 15;
    }
    for (s32 v9 = 0; v9 < 6; v9++) {
        mUnk_26ac_e.mUnk_a03[v9] = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 2 >> 15;
    }
    mUnk_26ac_e.mUnk_c62++;
}
