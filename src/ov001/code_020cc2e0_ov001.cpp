#include "ov001/code_020cc2e0_ov001.h"

// non-matching: p in r1 and j in r2, not p in r2 and j in r1; mov r0, r1 before the inner loop and add r0, r0, #2 at
// its end, not add r0, r2, r1, lsl #1 after the first ldrh; size 0xd0 vs 0xcc
void UnkStruct_020cd0f0::func_ov001_020cc4b4() {
    s32 i;
    s32 j;
    for (i = 0; i < 2; i++) {
        u16 a = (i == mUnk_7b && mUnk_7c == 0) ? 0x2000 : 0x1000;
        u16 *p = (u16 *) (G2S_GetBG1ScrPtr() + 0x4c0) + i * 16;
        for (j = 0; j < 16; j++) {
            p[j] = a + (p[j] & 0x3ff);
            u16 *q = p + j;
            q[0x20] = a + (q[0x20] & 0x3ff);
            q[0x40] = a + (q[0x40] & 0x3ff);
            q[0x60] = a + (q[0x60] & 0x3ff);
        }
    }
}

void UnkStruct_020cd0f0::func_ov001_020cc328() {
    s32 i;
    for (i = 0; i < 5; i++) {
        mUnk_64[i] = 0;
    }
    for (i = 0; i < 3; i++) {
        s32 a = func_02012f64(i, &data_02088bdc);
        if (a == 0) {
            mUnk_64[0] |= 0x100 << i;
        } else if (a == 3) {
            if (func_02012ee0(data_02088bdc.mUnk_34c, &data_02088bdc) == 0) {
                mUnk_64[3] |= 0x100 << i;
            } else {
                mUnk_64[0] |= 0x100 << i;
            }
        } else if (a == 2) {
            mUnk_64[2] |= 0x100 << i;
        } else {
            mUnk_64[1] |= 0x100 << i;
        }
    }
    s32 b = func_020128c4(&data_02088e24);
    if (b == 0) {
        mUnk_64[0] |= 0x800;
    } else if (b == 3) {
        if (func_020128fc() == 0) {
            mUnk_64[3] |= 0x800;
        } else {
            mUnk_64[0] |= 0x800;
        }
    } else if (b == 2) {
        mUnk_64[2] |= 0x800;
    } else {
        mUnk_64[1] |= 0x800;
    }
    s32 c = func_02013050(&data_02088f18);
    if (c == 0) {
        mUnk_64[0] |= 0x1000;
    } else if (c == 3) {
        if (func_02013090() == 0) {
            mUnk_64[3] |= 0x1000;
        } else {
            mUnk_64[0] |= 0x1000;
        }
    } else if (c == 2) {
        mUnk_64[2] |= 0x1000;
    } else {
        mUnk_64[1] |= 0x1000;
    }
}

UnkStruct_020cd0f0::~UnkStruct_020cd0f0() {}
