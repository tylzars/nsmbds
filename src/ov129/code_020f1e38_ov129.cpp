#include "ov129/code_020f08d4_ov129.h"
#include "ov129/code_020bfab8_ov129.h"
#include "main/code_0200aed8.h"
#include "main/code_0200da60.h"
#include "main/code_0200e73c.h"
#include "main/code_0202509c.h"
#include "code_020459ac.h"

void UnkStruct_020f0ae8::func_ov129_020f1e38() {
    for (s32 i = 0; i < 8; i++) {
        if (mUnk_1008[i].mUnk_19) {
            s32 a = mUnk_1008[i].mUnk_00 >> 12;
            s32 b = mUnk_1008[i].mUnk_04 >> 12;
            if (data_020887f0) {
                a = 256 - a;
                b = -(b + 32);
            }
            func_ov127_0209a024(data_ov129_02120904, a, b, -1, -1);
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f1eb8() {
    for (s32 i = 0; i < 8; i++) {
        if (mUnk_1008[i].mUnk_18) {
            (this->*data_ov129_021221fc[mUnk_1008[i].mUnk_1a])(i);
        }
    }
}

u8 UnkStruct_020f0ae8::func_ov129_020f1f28(s32 a) {
    for (s32 i = 0; i < 8; i++) {
        if (!mUnk_1008[i].mUnk_18) {
            mUnk_1008[i].mUnk_18 = 1;
            mUnk_1008[i].mUnk_19 = 0;
            mUnk_1008[i].mUnk_1a = 0;
            mUnk_1008[i].mUnk_1b = a;
            return i;
        }
    }
    return 255;
}

void UnkStruct_020f0ae8::func_ov129_020f1f84() {
    for (s32 i = 0; i < 8; i++) {
        mUnk_1008[i].mUnk_18 = 0;
        mUnk_1008[i].mUnk_19 = 0;
        mUnk_1008[i].mUnk_1a = 0;
    }
}

void UnkStruct_020f0ae8::func_ov129_020f1fb0() {
    if (!mUnk_208a) {
        return;
    }
    s32 v1 = func_ov127_02099ae0();
    s32 v2 = (*(s32 *) ((u8 *) &mUnk_1f78 + 0xc) >> 12) - 184 - v1;
    func_ov127_0209a2d8(data_ov129_0211bc44[3], 128, v2, 0);
    func_ov129_020b8ef4(128, v2 + 16, mUnk_2088, -1, 0, 0, 0);
}

void UnkStruct_020f0ae8::func_ov129_020f2034() {
    if (!mUnk_208b) {
        return;
    }
    mUnk_2089++;
    if (mUnk_2089 < 60) {
        return;
    }
    mUnk_2089 = 0;
    mUnk_2088--;
    if ((s32) mUnk_2088 <= 0) {
        mUnk_2088 = 0;
        mUnk_208b = 0;
    }
    s32 v1 = mUnk_2088;
    if (v1 >= 11) {
        return;
    }
    if (v1 >= 7) {
        func_ov130_021232a8(69);
    } else if (v1 >= 4) {
        func_ov130_021232a8(68);
    } else if (v1 >= 1) {
        func_ov130_021232a8(67);
    } else {
        func_ov130_021232a8(70);
    }
}

void UnkStruct_020f0ae8::func_ov129_020f20fc() {
    mUnk_208b = 1;
    mUnk_208a = 1;
}

void UnkStruct_020f0ae8::func_ov129_020f2110() {
    mUnk_2088 = 40;
    mUnk_2089 = 0;
    mUnk_208a = 0;
    mUnk_208b = 0;
}

void UnkStruct_020f0ae8::func_ov129_020f2130(s32 a) {
    func_ov129_020f1dec(a, mUnk_e50[a].mUnk_28);
    mUnk_e50[a].mUnk_22 = 0;
    mUnk_e50[a].mUnk_23 = 0;
    mUnk_10e8[mUnk_e50[a].mUnk_29].mUnk_0c = 0;
    mUnk_10e8[mUnk_e50[a].mUnk_29].mUnk_0f = 0;
}

// non-matching: regs: ldr ip, [pc, #140] and ldr lr, [r0, r2] instead of ldr lr, [pc, #140] and ldr ip, [r0, r2]; ldrh
// lr, [r5, r2] and ldr r4, [r1, #3680] instead of ldrh r4, [r5, r2] and ldr ip, [r1, #3680]; smull lr, ip, r4, ip
// instead of smull ip, r4, lr, ip; 12 words differ (first +0x2c)
void UnkStruct_020f0ae8::func_ov129_020f2198(s32 a) {
    u16 *v1 = &mUnk_e50[a].mUnk_1e;
    *v1 += mUnk_e50[a].mUnk_20;
    mUnk_e50[a].mUnk_00 += mUnk_e50[a].mUnk_08;
    mUnk_e50[a].mUnk_04 = (s32) (((s64) mUnk_e50[a].mUnk_10 * data_02080304[(*v1 >> 4) * 2] + 0x800) >> 12) - 0x10000;
    s32 v2 = mUnk_e50[a].mUnk_00 >> 12;
    if (mUnk_e50[a].mUnk_26) {
        if (v2 >= 272) {
            mUnk_e50[a].mUnk_25 = 2;
        }
    } else if (v2 <= -16) {
        mUnk_e50[a].mUnk_25 = 2;
    }
}

void UnkStruct_020f0ae8::func_ov129_020f225c(u8 a) {
    u32 v3 = (func_0200e6f4() >> 16 & 0x7fff) * 2 >> 15;
    mUnk_e50[a].mUnk_26 = v3;
    if (v3) {
        mUnk_e50[a].mUnk_00 = -0x10000;
        mUnk_e50[a].mUnk_08 = 0x1000;
        if (mUnk_e50[a].mUnk_28 != 255) {
            func_ov130_021232a8(220);
        }
    } else {
        mUnk_e50[a].mUnk_00 = 0x110000;
        mUnk_e50[a].mUnk_08 = -0x1000;
        if (mUnk_e50[a].mUnk_28 != 255) {
            func_ov130_021232a8(221);
        }
    }
    mUnk_e50[a].mUnk_23 = 1;
    mUnk_e50[a].mUnk_25 = 1;
    mUnk_e50[a].mUnk_1e = ((func_0200e6f4() >> 16 & 0x7fff) * 16 >> 15) << 12;
    if (mUnk_2088 >= 30) {
        mUnk_e50[a].mUnk_20 = 128;
    } else {
        mUnk_e50[a].mUnk_20 = 192;
    }
    mUnk_e50[a].mUnk_10 = 0x90000;
    u8 v2 = func_ov129_020f193c(a);
    if (v2 != 255) {
        mUnk_e50[a].mUnk_29 = v2;
    }
}

void UnkStruct_020f0ae8::func_ov129_020f2360(s32 a) {
    if (mUnk_e50[a].mUnk_28 != 255) {
        mUnk_e50[a].mUnk_18 =
            func_ov130_02123120(mUnk_e50[a].mUnk_18, 1, 222, 4, 0, 0, func_ov130_02123200(mUnk_e50[a].mUnk_00), 0);
    }
    (this->*data_ov129_021221e4[mUnk_e50[a].mUnk_25])(a);
}

// non-matching: regs, sched: ldrh r7, [r6, r4] before ldrh r0, [r0, #112] instead of after it; add lr, r5, r4 and add
// r6, r5, r0 instead of add ip, r5, r4 and add lr, r5, r0; smull sl, r9, r0, r9 instead of smull sl, r8, r9, r8; 41
// words differ (first +0x2c)
void UnkStruct_020f0ae8::func_ov129_020f2408(s32 a) {
    s32 *v1 = &mUnk_e50[a].mUnk_10;
    if (*v1 < 0x90000) {
        *v1 += 1024;
    }
    mUnk_e50[a].mUnk_1e += mUnk_e50[a].mUnk_20;
    mUnk_e50[a].mUnk_00 =
        (s32) (((s64) data_02080304[(mUnk_e50[a].mUnk_1e >> 4) * 2 + 1] * mUnk_e50[a].mUnk_10 + 0x800) >> 12) + 0x80000;
    mUnk_e50[a].mUnk_04 =
        mUnk_e50[a].mUnk_14 +
        (((s32) (((s64) data_02080304[(mUnk_e50[a].mUnk_1e >> 4) * 2] * mUnk_e50[a].mUnk_10 + 0x800) >> 12) * 3) >> 2);
    s32 v2 = mUnk_e50[a].mUnk_00 >> 12;
    if (v2 < 272 && v2 > -16) {
        return;
    }
    func_ov129_020f1dec(a, mUnk_e50[a].mUnk_28);
    mUnk_e50[a].mUnk_22 = 0;
    mUnk_e50[a].mUnk_23 = 0;
    mUnk_10e8[mUnk_e50[a].mUnk_29].mUnk_0c = 0;
    mUnk_10e8[mUnk_e50[a].mUnk_29].mUnk_0f = 0;
}

// non-matching: regs: mul r5, r1, r2 with add r4, r0, #3696 and add lr, r0, r1 instead of mul r4, r1, r2 with add lr,
// r0, #3696 and add ip, r0, r1, the same register swap through the body; 52 words differ (first +0xc)
void UnkStruct_020f0ae8::func_ov129_020f254c(s32 a) {
    s32 *v1 = &mUnk_e50[a].mUnk_10;
    if (*v1 > 0x70000) {
        *v1 -= 1024;
    }
    mUnk_e50[a].mUnk_1e += mUnk_e50[a].mUnk_20;
    mUnk_e50[a].mUnk_00 =
        (s32) (((s64) data_02080304[(mUnk_e50[a].mUnk_1e >> 4) * 2 + 1] * mUnk_e50[a].mUnk_10 + 0x800) >> 12) + 0x80000;
    mUnk_e50[a].mUnk_04 =
        mUnk_e50[a].mUnk_14 +
        (((s32) (((s64) data_02080304[(mUnk_e50[a].mUnk_1e >> 4) * 2] * mUnk_e50[a].mUnk_10 + 0x800) >> 12) * 3) >> 2);
    u32 v2 = 0;
    if ((s16) mUnk_e50[a].mUnk_20 < 0) {
        v2 = 0x8000;
    }
    u16 *v3 = &mUnk_e50[a].mUnk_1e;
    if (v2 != *v3) {
        return;
    }
    u8 *v4 = &mUnk_e50[a].mUnk_27;
    *v4 = *v4 - 1;
    if (*v4 == 0) {
        mUnk_e50[a].mUnk_25 = 2;
    }
}

void UnkStruct_020f0ae8::func_ov129_020f2674(u8 a) {
    u32 v1 = (func_0200e6f4() >> 16 & 0x7fff) * 2 >> 15;
    s32 v2 = 192;
    if (mUnk_2088 >= 30) {
        v2 = 128;
    }
    if (v1) {
        if (mUnk_e50[a].mUnk_28 != 255) {
            func_ov130_021232a8(220);
        }
        mUnk_e50[a].mUnk_00 = -0x10000;
        mUnk_e50[a].mUnk_1e = 0x8000;
        mUnk_e50[a].mUnk_20 = -v2;
    } else {
        if (mUnk_e50[a].mUnk_28 != 255) {
            func_ov130_021232a8(221);
        }
        mUnk_e50[a].mUnk_00 = 0x110000;
        mUnk_e50[a].mUnk_1e = 0;
        mUnk_e50[a].mUnk_20 = v2;
    }
    if ((func_0200e6f4() >> 16 & 0x7fff) * 2 >> 15) {
        mUnk_e50[a].mUnk_14 = 0x40000;
    } else {
        mUnk_e50[a].mUnk_14 = -0x60000;
    }
    mUnk_e50[a].mUnk_10 = 0x90000;
    mUnk_e50[a].mUnk_27 = ((func_0200e6f4() >> 16 & 0x7fff) * 4 >> 15) + 1;
    mUnk_e50[a].mUnk_25 = 1;
    mUnk_e50[a].mUnk_23 = 1;
    u8 v3 = func_ov129_020f193c(a);
    if (v3 != 255) {
        mUnk_e50[a].mUnk_29 = v3;
    }
}

void UnkStruct_020f0ae8::func_ov129_020f27c4(s32 a) {
    if (mUnk_e50[a].mUnk_28 != 255) {
        mUnk_e50[a].mUnk_18 =
            func_ov130_02123120(mUnk_e50[a].mUnk_18, 1, 222, 4, 0, 0, func_ov130_02123200(mUnk_e50[a].mUnk_00), 0);
    }
    (this->*data_ov129_02122214[mUnk_e50[a].mUnk_25])(a);
    if (mUnk_e50[a].mUnk_00 >> 12 >= 128) {
        mUnk_e50[a].mUnk_26 = 0;
    } else {
        mUnk_e50[a].mUnk_26 = 1;
    }
}

void UnkStruct_020f0ae8::func_ov129_020f288c(s32 a) {
    u8 *v1 = &mUnk_e50[a].mUnk_28;
    if (*v1 != 255) {
        mUnk_e50[a].mUnk_18 =
            func_ov130_02123120(mUnk_e50[a].mUnk_18, 1, 222, 4, 0, 0, func_ov130_02123200(mUnk_e50[a].mUnk_00), 0);
    }
    mUnk_e50[a].mUnk_00 += mUnk_e50[a].mUnk_08;
    s32 v2 = mUnk_e50[a].mUnk_00 >> 12;
    if (v2 < 272 && v2 > -16) {
        return;
    }
    mUnk_e50[a].mUnk_22 = 0;
    mUnk_e50[a].mUnk_23 = 0;
    mUnk_10e8[mUnk_e50[a].mUnk_29].mUnk_0c = 0;
    mUnk_10e8[mUnk_e50[a].mUnk_29].mUnk_0f = 0;
    func_ov129_020f1dec(a, *v1);
}

void UnkStruct_020f0ae8::func_ov129_020f2994(s32 a) {
    u16 *v1 = &mUnk_e50[a].mUnk_1c;
    if (*v1) {
        *v1 = *v1 - 1;
        if ((s16) *v1 < 0) {
            *v1 = 0;
        }
    } else {
        mUnk_e50[a].mUnk_25 = 1;
        mUnk_e50[a].mUnk_27--;
    }
}

// non-matching: size: ldr r6, [ip, r4] at +0x94 and asr r6, r6, #12 at +0xb4 instead of ldr r3, [ip, r4] at +0x84 and
// asr r3, r3, #12 at +0xa8; add r3, r5, r0 instead of add lr, r5, r0; size 0x258 vs 0x254
void UnkStruct_020f0ae8::func_ov129_020f29fc(s32 a) {
    if (mUnk_e50[a].mUnk_28 != 255) {
        mUnk_e50[a].mUnk_18 =
            func_ov130_02123120(mUnk_e50[a].mUnk_18, 1, 222, 4, 0, 0, func_ov130_02123200(mUnk_e50[a].mUnk_00), 0);
    }
    mUnk_e50[a].mUnk_00 += mUnk_e50[a].mUnk_08;
    s32 v2 = mUnk_e50[a].mUnk_00;
    s32 *v3 = &mUnk_e50[a].mUnk_00;
    s32 v4 = 8192;
    if (mUnk_2088 >= 30) {
        v4 = 6144;
    }
    u8 v5 = mUnk_e50[a].mUnk_26;
    s32 *v6 = &mUnk_e50[a].mUnk_08;
    v2 >>= 12;
    u8 *v7 = &mUnk_e50[a].mUnk_26;
    if (v5) {
        if (v2 >= 192) {
            if (*v6 >= v4 >> 1) {
                *v6 -= 128;
            }
        } else if (*v6 <= v4) {
            *v6 += 512;
        }
        if (v2 < 240) {
            return;
        }
        if (mUnk_e50[a].mUnk_27 && mUnk_2088) {
            *v3 = 0xf0000;
            *v6 = 0;
            *v7 ^= 1;
            mUnk_e50[a].mUnk_1c = ((func_0200e6f4() >> 16 & 0x7fff) * 8 >> 15) * 2 + 16;
            mUnk_e50[a].mUnk_25 = 2;
            return;
        }
        mUnk_e50[a].mUnk_25 = 3;
        return;
    }
    if (v2 <= 64) {
        if (*v6 < -(v4 >> 1)) {
            *v6 += 128;
        }
    } else if (*v6 >= -v4) {
        *v6 -= 512;
    }
    if (v2 > 16) {
        return;
    }
    if (mUnk_e50[a].mUnk_27 && mUnk_2088) {
        *v3 = 0x10000;
        *v6 = 0;
        *v7 ^= 1;
        mUnk_e50[a].mUnk_1c = ((func_0200e6f4() >> 16 & 0x7fff) * 8 >> 15) * 2 + 16;
        mUnk_e50[a].mUnk_25 = 2;
        return;
    }
    mUnk_e50[a].mUnk_25 = 3;
}

void UnkStruct_020f0ae8::func_ov129_020f2c50(u8 a) {
    u32 v2 = (func_0200e6f4() >> 16 & 0x7fff) * 2 >> 15;
    mUnk_e50[a].mUnk_26 = v2;
    if (v2) {
        mUnk_e50[a].mUnk_23 = 1;
        mUnk_e50[a].mUnk_00 = -0x10000;
        mUnk_e50[a].mUnk_08 = 1024;
    } else {
        mUnk_e50[a].mUnk_23 = 1;
        mUnk_e50[a].mUnk_00 = 0x110000;
        mUnk_e50[a].mUnk_08 = -1024;
    }
    mUnk_e50[a].mUnk_04 = data_ov129_02115900[(func_0200e6f4() >> 16 & 0x7fff) * 8 >> 15] << 12;
    mUnk_e50[a].mUnk_27 = ((func_0200e6f4() >> 16 & 0x7fff) * 3 >> 15) + 2;
    mUnk_e50[a].mUnk_25 = 1;
    u8 v1 = func_ov129_020f193c(a);
    if (v1 != 255) {
        mUnk_e50[a].mUnk_29 = v1;
    }
}

void UnkStruct_020f0ae8::func_ov129_020f2d38(s32 a) {
    (this->*data_ov129_0212224c[mUnk_e50[a].mUnk_25])(a);
}

void UnkStruct_020f0ae8::func_ov129_020f2d80(s32 a) {
    u32 v1 = func_0200e6f4();
    u8 v2 = mUnk_e50[a].mUnk_28;
    s32 v3 = ((v1 >> 16 & 0x7fff) * 3 >> 15) + 1;
    if (v2 != 255 && v3 == 1) {
        v3 = ((func_0200e6f4() >> 16 & 0x7fff) * 2 >> 15) + 2;
    }
    mUnk_e50[a].mUnk_24 = v3;
}

// non-matching: regs: ldr r3, [r8, #3668] and ldr r2, [r8, #3664] instead of ldr r2, [r8, #3668] and ldr r3, [r8,
// #3664]; the asr and mul on the difference use r3 instead of r2; 6 words differ (first +0x5c)
void UnkStruct_020f0ae8::func_ov129_020f2df0(s32 a) {
    if (!mUnk_e50[a].mUnk_24) {
        return;
    }
    if (!mUnk_e50[a].mUnk_25) {
        return;
    }
    for (s32 i = 0; i < 48; i++) {
        if (!mUnk_188[i].mUnk_38) {
            continue;
        }
        if (mUnk_188[i].mUnk_39 < 2) {
            continue;
        }
        s32 v1 = (mUnk_e50[a].mUnk_04 - mUnk_188[i].mUnk_04) >> 12;
        s32 v2 = (mUnk_e50[a].mUnk_00 - mUnk_188[i].mUnk_00) >> 12;
        if (func_02046030(v2 * v2 + v1 * v1) > 24) {
            continue;
        }
        s32 v3 = mUnk_188[i].mUnk_3b;
        if (v3 >= 3) {
            v3 = 3;
        }
        func_ov129_020f336c(mUnk_e50[a].mUnk_00, mUnk_e50[a].mUnk_04, mUnk_188[i].mUnk_3c, data_ov129_021158b4[v3]);
        mUnk_e50[a].mUnk_23 = 0;
        mUnk_e50[a].mUnk_22 = 0;
        mUnk_10e8[mUnk_e50[a].mUnk_29].mUnk_0c = 0;
        mUnk_10e8[mUnk_e50[a].mUnk_29].mUnk_0f = 0;
        u8 v4 = mUnk_188[i].mUnk_3c;
        if ((v4 && data_020887f0) || (!v4 && !data_020887f0)) {
            if (mUnk_e50[a].mUnk_28 == 255) {
                s32 v5 = mUnk_188[i].mUnk_3b;
                if (v5 >= 4) {
                    v5 = 4;
                }
                func_ov130_021232a8(v5 + 223);
            }
        } else if (mUnk_e50[a].mUnk_28 == 255) {
            func_ov130_021232a8(228);
        }
        mUnk_188[i].mUnk_3b++;
        func_ov129_020f1cbc(a, mUnk_e50[a].mUnk_28);
        return;
    }
}

// non-matching: regs, sched: ldrb r3, [r5, #3702] after the ldr r1, [r5, #3664] instead of before ldrb r0, [r6]; asr
// r1, r1, #12 after rsbne r2, r0, #0 instead of before add r3, r3, #2; add r0, r3, #2 instead of add r3, r3, #2; 8
// words differ (first +0x28)
void UnkStruct_020f0ae8::func_ov129_020f2fe0() {
    for (s32 i = 0; i < 10; i++) {
        if (mUnk_e50[i].mUnk_23) {
            u8 c = mUnk_e50[i].mUnk_26;
            s32 b = mUnk_e50[i].mUnk_04;
            s32 a = mUnk_e50[i].mUnk_00;
            b >>= 12;
            a >>= 12;
            if (data_020887f0) {
                b = -(b + 32);
                a = 256 - a;
            }
            func_ov127_0209a024(data_ov127_020b3f60[c + 2], a, b, -1, -1);
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f3064() {
    for (s32 i = 0; i < 10; i++) {
        if (mUnk_e50[i].mUnk_22) {
            (this->*data_ov129_0212222c[mUnk_e50[i].mUnk_24])(i);
            func_ov129_020f2df0(i);
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f30dc() {
    if (mUnk_2084) {
        mUnk_2084--;
        return;
    }
    s32 v1 = 0;
    for (s32 i = 0; i < 10; i++) {
        if (mUnk_e50[i].mUnk_22) {
            v1++;
        }
    }
    s32 v2;
    if (mUnk_2088 >= 30) {
        v2 = 2;
    } else if (mUnk_2088 >= 20) {
        v2 = 3;
    } else {
        v2 = 4;
    }
    if (v1 >= v2) {
        return;
    }
    for (s32 i = 0; i < 10; i++) {
        if (!mUnk_e50[i].mUnk_22) {
            mUnk_e50[i].mUnk_23 = 0;
            mUnk_e50[i].mUnk_22 = 1;
            mUnk_e50[i].mUnk_24 = 0;
            mUnk_e50[i].mUnk_25 = 0;
            mUnk_e50[i].mUnk_18 = 0;
            mUnk_2084 = 32;
            u8 v3 = 255;
            s32 v4 = (func_0200e6f4() >> 16 & 0x7fff) * 10 >> 15;
            if (v4 == 1 || v4 == 8) {
                v3 = func_ov129_020f1f28(i);
            }
            mUnk_e50[i].mUnk_28 = v3;
            return;
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f3208() {
    for (s32 i = 0; i < 10; i++) {
        mUnk_e50[i].mUnk_22 = 0;
        mUnk_e50[i].mUnk_24 = 0;
        mUnk_e50[i].mUnk_25 = 0;
        mUnk_e50[i].mUnk_23 = 0;
    }
}

void UnkStruct_020f0ae8::func_ov129_020f3234() {
    for (s32 i = 0; i < 10; i++) {
        if (mUnk_d88[i].mUnk_0e) {
            s32 b = mUnk_d88[i].mUnk_04;
            s32 a = mUnk_d88[i].mUnk_00;
            u8 c = mUnk_d88[i].mUnk_0d;
            b >>= 12;
            a >>= 12;
            if (data_020887f0) {
                b = -(b + 32);
                a = 256 - a;
            }
            func_ov127_0209a024(data_ov127_020b3160[c], a, b, -1, -1);
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f32b4() {
    for (s32 i = 0; i < 10; i++) {
        if (mUnk_d88[i].mUnk_0c) {
            mUnk_d88[i].mUnk_08++;
            if (mUnk_d88[i].mUnk_08 >= 6) {
                mUnk_d88[i].mUnk_08 = 0;
                mUnk_d88[i].mUnk_0d++;
                if ((s32) mUnk_d88[i].mUnk_0d >= 5) {
                    mUnk_d88[i].mUnk_0e = 0;
                    mUnk_d88[i].mUnk_0c = 0;
                    if (mUnk_d88[i].mUnk_0a) {
                        func_ov129_020c0428(mUnk_d88[i].mUnk_0f, (s16) mUnk_d88[i].mUnk_0a);
                        func_ov129_020f369c(mUnk_d88[i].mUnk_00, mUnk_d88[i].mUnk_04, mUnk_d88[i].mUnk_0a,
                                            mUnk_d88[i].mUnk_0f);
                    }
                }
            }
        }
    }
}
