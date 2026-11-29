#include "ov128/code_020d8390_ov128.h"

// non-matching: size: v1 in fp and this in r6, not r9 and sl; ldrb [r2, #783] before the ldrh, not after it; `mov r7,
// #13` and `mov r9, #9`, not r4 and r6; the pool-word add precedes the mla (`add r1, r6, r0`, `mla r0, r5, r0, r1`),
// not follows `add r2, r0, r7`; size 0x4f8 vs 0x504
void UnkStruct_020d5a10::func_ov128_020d8390() {
    if (mUnk_26ac_e.mUnk_c62 != 0) {
        return;
    }
    u16 v1 = mUnk_26ac_e.mUnk_982;
    if (data_ov128_020ff54c[v1] != 0) {
        func_ov128_020d7e28();
        return;
    }
    s32 v3 = mUnk_26ac_e.mUnk_c63;
    u16 v2 = data_ov128_020ff594[v1];
    mUnk_26ac_e.mUnk_b72[v3] = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 4 >> 15;
    u8 *v4 = &mUnk_26ac_e.mUnk_b72[v3];
    if (mUnk_26ac_e.mUnk_c67 == mUnk_26ac_e.mUnk_b72[v3]) {
        *v4 += ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 3 >> 15) + 1;
        *v4 &= 3;
    }
    s32 v5;
    s32 v6;
    if (v3 == 0) {
        do {
            v5 = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 13 >> 15;
            v6 = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 9 >> 15;
        } while (v5 >= 6 && v5 <= 10 && v6 >= 4 && v6 <= 8);
        s32 v7 = -2 + ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 5 >> 15);
        s32 v8 = -2 + ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 5 >> 15);
        if (data_ov128_020ff524[v1] != 0) {
            mUnk_26ac_e.mUnk_00c[0] = (v5 * 20 + (v7 + 8)) << 12;
            mUnk_26ac_e.mUnk_1ec[0] = (v6 * 20 + (v8 + 16)) << 12;
            mUnk_26ac_e.mUnk_afa[0] = 1;
            mUnk_26ac_e.mUnk_a0a[0] = 0;
            mUnk_26ac_e.mUnk_b72[0] = mUnk_26ac_e.mUnk_c67;
            mUnk_26ac_e.mUnk_986[v5][v6] = 1;
            mUnk_26ac_e.mUnk_c63++;
            return;
        }
        s32 v9 = v2 - 1;
        mUnk_26ac_e.mUnk_00c[v9] = (v5 * 20 + 8) << 12;
        mUnk_26ac_e.mUnk_1ec[v9] = (v6 * 20 + 16) << 12;
        mUnk_26ac_e.mUnk_afa[v9] = 1;
        mUnk_26ac_e.mUnk_a0a[v9] = 0;
        mUnk_26ac_e.mUnk_b72[v9] = mUnk_26ac_e.mUnk_c67;
        mUnk_26ac_e.mUnk_986[v5][v6] = 1;
    }
    s32 v10 = 0;
    for (;;) {
        if (v10 >= 100) {
            v5++;
            if (v5 >= 12) {
                v6++;
                v5 = 0;
                if (v6 >= 11) {
                    v6 = 0;
                }
            }
        } else {
            v5 = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 13 >> 15;
            v6 = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 9 >> 15;
        }
        u8 *v11 = &mUnk_26ac_e.mUnk_986[v5][v6];
        if (mUnk_26ac_e.mUnk_986[v5][v6] == 0) {
            s32 v7 = -2 + ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 5 >> 15);
            s32 v8 = -2 + ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 5 >> 15);
            mUnk_26ac_e.mUnk_00c[v3] = (v5 * 20 + (v7 + 8)) << 12;
            mUnk_26ac_e.mUnk_1ec[v3] = (v6 * 20 + (v8 + 16)) << 12;
            *v11 = 1;
            break;
        }
        v10++;
    }
    mUnk_26ac_e.mUnk_afa[v3] = 1;
    mUnk_26ac_e.mUnk_a0a[v3] = 0;
    mUnk_26ac_e.mUnk_c63++;
    s32 v12 = v2;
    if (data_ov128_020ff524[v1] == 0) {
        v12 = v2 - 1;
    }
    if (mUnk_26ac_e.mUnk_c63 >= v12) {
        if (v1 == 14 || v1 == 16 || v1 == 17 || v1 == 19) {
            mUnk_26ac_e.mUnk_00c[v3] = mUnk_26ac_e.mUnk_00c[v2 - 1];
            mUnk_26ac_e.mUnk_1ec[v3] = mUnk_26ac_e.mUnk_1ec[v2 - 1] - 0x14000;
        }
        mUnk_26ac_e.mUnk_c62 = 1;
        if (data_ov128_020ff524[v1] == 0) {
            mUnk_26ac_e.mUnk_c63 = v2;
        } else {
            mUnk_26ac_e.mUnk_c63 = 1;
        }
    }
    if (mUnk_26ac_e.mUnk_c62 == 0) {
        return;
    }
    mUnk_26ac_e.mUnk_970[0] = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 16 >> 15) << 12;
    mUnk_26ac_e.mUnk_970[1] = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 16 >> 15) << 12;
    mUnk_26ac_e.mUnk_970[2] = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 16 >> 15) << 12;
    mUnk_26ac_e.mUnk_970[3] = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 16 >> 15) << 12;
}
