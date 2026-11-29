#include "ov129/code_020f08d4_ov129.h"
#include "ov129/code_020bfab8_ov129.h"
#include "main/code_0201b518.h"
#include "main/code_0202509c.h"
#include "code_02061d7c.h"
#include "code_02066e64.h"

void UnkStruct_020f0ae8::func_ov129_020f336c(s32 a, s32 b, s32 c, s32 d) {
    for (s32 i = 0; i < 10; i++) {
        if (!mUnk_d88[i].mUnk_0c) {
            mUnk_d88[i].mUnk_00 = a;
            mUnk_d88[i].mUnk_04 = b;
            mUnk_d88[i].mUnk_0c = 1;
            mUnk_d88[i].mUnk_0e = 1;
            mUnk_d88[i].mUnk_08 = 0;
            mUnk_d88[i].mUnk_0d = 0;
            mUnk_d88[i].mUnk_0f = c;
            mUnk_d88[i].mUnk_0a = d;
            return;
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f33d4() {
    if (mUnk_2088 != 0) {
        return;
    }
    if (mUnk_2074 != 1) {
        return;
    }
    mUnk_2074 = 2;
    mUnk_207c = 64;
    MIi_CpuClear16(0, (void *) G2_GetBG2CharPtr(), 0x6000);
    MIi_CpuClear16(0, (void *) G2S_GetBG2CharPtr(), 0x6000);
    func_ov129_020f3f1c();
    mUnk_1f78.func_ov129_020c0160(0xc0000);
    func_ov130_02122d50();
}

// non-matching: sched: `mov r3, r6` at +0x64 and `ldr r2, [sp, #8]` at +0x7c, not `ldr r2, [sp, #8]` at +0x64 and `mov
// r3, r6` at +0x7c; 2 words differ (first +0x64)
void UnkStruct_020f0ae8::func_ov129_020f3454() {
    for (s32 i = 0; i < 10; i++) {
        if (mUnk_c0[i].mUnk_0e) {
            s32 b = mUnk_c0[i].mUnk_00 >> 12;
            s32 a = mUnk_c0[i].mUnk_04 >> 12;
            s32 c = mUnk_c0[i].mUnk_0c;
            if (data_020887f0) {
                b = 256 - b;
                a = -(a + 32);
            }
            u32 e = c;
            s32 d = 0;
            if (e != 0) {
                do {
                    e /= 10;
                    d++;
                } while (e != 0);
            }
            s32 f = (1 - d) * -7;
            if (c > 0) {
                do {
                    s32 h = c % 10;
                    if (h == 1) {
                        f += 2;
                    }
                    s32 k;
                    switch (mUnk_c0[i].mUnk_10) {
                        case 0:
                            k = 20;
                            break;
                        case 1:
                            k = 80;
                            break;
                        case 2:
                            k = 0;
                            break;
                        case 3:
                            k = 40;
                            break;
                        default:
                            k = 60;
                            break;
                    }
                    func_ov127_02099a64(data_ov129_021201a8[h + k], b + f, a, -1, 0);
                    c /= 10;
                    f -= 14;
                } while (c > 0);
            }
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f35ec() {
    for (s32 i = 0; i < 10; i++) {
        if (mUnk_c0[i].mUnk_0e) {
            mUnk_c0[i].mUnk_0e--;
            if ((s16) mUnk_c0[i].mUnk_0e < 0) {
                mUnk_c0[i].mUnk_0e = 0;
            }
            if (mUnk_c0[i].mUnk_08) {
                if (mUnk_c0[i].mUnk_08 > 0) {
                    mUnk_c0[i].mUnk_08 += 256;
                } else {
                    mUnk_c0[i].mUnk_08 -= 256;
                }
                mUnk_c0[i].mUnk_04 += mUnk_c0[i].mUnk_08;
                s32 a = mUnk_c0[i].mUnk_04 >> 12;
                if (a <= 160 && a > 0) {
                    mUnk_c0[i].mUnk_08 = 0;
                } else if (a >= -192 && a < 0) {
                    mUnk_c0[i].mUnk_08 = 0;
                }
            }
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f369c(s32 a, s32 b, s32 c, u8 d) {
    if (mUnk_2074 == 2) {
        return;
    }
    for (s32 i = 9; i >= 0; i--) {
        if (!mUnk_c0[i].mUnk_0e) {
            mUnk_c0[i].mUnk_00 = a;
            mUnk_c0[i].mUnk_04 = b;
            mUnk_c0[i].mUnk_0e = 48;
            mUnk_c0[i].mUnk_0c = c;
            mUnk_c0[i].mUnk_10 = d;
            if (c == 1000) {
                if (b > 0) {
                    mUnk_c0[i].mUnk_08 = -1024;
                } else {
                    mUnk_c0[i].mUnk_08 = 1024;
                }
            } else {
                mUnk_c0[i].mUnk_08 = 0;
            }
            return;
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f3728(s32 a) {
    u8 *p = &mUnk_2086[a];
    s32 v1 = *p;
    if (!v1) {
        return;
    }
    v1--;
    s32 v2 = 128 - (mUnk_188[v1].mUnk_00 >> 12);
    s32 v3;
    if (a == 0) {
        v3 = 64 - (mUnk_188[v1].mUnk_04 >> 12);
    } else {
        v3 = -96 - (mUnk_188[v1].mUnk_04 >> 12);
    }
    if (!(v2 >= -6 && v2 <= 6 && v3 >= -6 && v3 <= 6)) {
        if (!mUnk_188[v1].mUnk_3d) {
            return;
        }
    }
    if (mUnk_188[v1].mUnk_39 != 2) {
        return;
    }
    *p = 0;
    if (!data_020887f0) {
        if (a == 0) {
            MIi_CpuClear16(0, (void *) G2S_GetBG2CharPtr(), 0x6000);
        } else {
            MIi_CpuClear16(0, (void *) G2_GetBG2CharPtr(), 0x6000);
        }
    } else {
        if (a != 0) {
            MIi_CpuClear16(0, (void *) G2S_GetBG2CharPtr(), 0x6000);
        } else {
            MIi_CpuClear16(0, (void *) G2_GetBG2CharPtr(), 0x6000);
        }
    }
}

// non-matching: size: c in sl, not r9; e in r8, not r5; j in r9 loaded from `ldr r9, [sp, #8]`, not r7 from `ldr r7,
// [sp, #4]`; `mov r0, #0` after `sub r0, r2, #1`, and no `mov sl, r1` at entry; size 0xd8 vs 0xdc
void UnkStruct_020f0ae8::func_ov129_020f3848(s32 a, s32 b, s32 c, s32 d) {
    s32 i;
    s32 j;
    s32 e = a - 1;
    s32 f = b - 1;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            s32 v1 = f + i;
            s32 v3 = (v1 & 7) << 2;
            s32 v4 = (v1 >> 3) << 5;
            s32 v2 = e + j;
            s32 v8 = v2 >> 3;
            u32 v5;
            if (data_020887f0 & 1) {
                if (d) {
                    v5 = G2S_GetBG2CharPtr();
                } else {
                    v5 = G2_GetBG2CharPtr();
                }
            } else {
                if (!d) {
                    v5 = G2S_GetBG2CharPtr();
                } else {
                    v5 = G2_GetBG2CharPtr();
                }
            }
            u8 *v6 = (u8 *) v5 + ((v8 + v4) << 5);
            *(u32 *) (v6 + v3) |= c << ((v2 & 7) << 2);
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f3924(s32 a) {
    for (s32 i = 0; i < 2; i++) {
        u8 v1 = mUnk_2086[i];
        if (v1 && a + 1 == v1) {
            func_ov129_020f3978(a);
        }
    }
}
