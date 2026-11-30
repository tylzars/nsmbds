#include "ov054/code_02163c0c_ov054.h"

// non-matching: regs: ldr r7, [r0, #208] and ldr r0, [r2, r3, lsl #2] vs ldr r0, [r0, #208] and ldr r2, [r2, r3, lsl
// #2]; ldrh r2, [r2, r1] vs ldrh r7, [r7, r1]; add r1, r0, r7, lsl #5 vs add r1, r2, r0, lsl #5; 6 words differ (first
// +0xa8)
void UnkStruct_02170144::func_ov054_02163c0c(s32 a) {
    Unk02020608 *v1 = func_02020608(mUnk_d5b);
    s32 v2;
    if (data_ov054_0216c2b4[mUnk_d59 * 10 + a] != 0) {
        mUnk_d4c |= (u16) (1 << a);
        mUnk_c5c[a].mUnk_04 = 0x1000;
        mUnk_c5c[a].mUnk_08 = 0x1000;
        v2 = 0x10000;
    } else {
        mUnk_c5c[a].mUnk_04 = 0x800;
        mUnk_c5c[a].mUnk_08 = 0x800;
        v2 = 0x8000;
    }
    u16 v8 = data_ov054_0216c318[mUnk_d58 * 10 + a];
    mUnk_b6c[a].mUnk_04 = data_ov000_020cae1c[mUnk_d5b] + (v1->mUnk_cc.mUnk_04 << 5) + (v8 << 12);
    mUnk_b6c[a].mUnk_08 = v2 - data_ov000_020cad94[mUnk_d5b];
    UnkStruct_020986e0 *v3 = (UnkStruct_020986e0 *) func_0204d66c(0x24, 0);
    if (v3 != 0 && mUnk_2be == v3->mUnk_2be && mUnk_b6c[a].mUnk_04 > v3->mUnk_5c.mUnk_04 - 0x20000) {
        mUnk_d54 |= (u16) (1 << a);
        return;
    }
    mUnk_be4[a].mUnk_04 = 0;
    u32 v4 = ((func_0200e6f4() & 0x7fff) * 3) >> 15;
    if ((u16) (mUnk_d4c & (u16) (1 << a)) != 0 && v4 == 2) {
        if (mUnk_d5a != 0) {
            mUnk_d5a--;
        } else {
            v4 = ((func_0200e6f4() & 0x7fff) << 2) >> 15;
            if (v4 != 0) {
                v4 = 1;
            }
        }
    }
    mUnk_be4[a].mUnk_08 = data_ov054_0216c248[v4];
    mUnk_cd4[a].mUnk_04 = (((func_0200e6f4() & 0x7fff) << 4) >> 15) << 12;
    mUnk_cd4[a].mUnk_06 = (((func_0200e6f4() & 0x7fff) << 4) >> 15) << 12;
    mUnk_cd4[a].mUnk_08 = (((func_0200e6f4() & 0x7fff) << 4) >> 15) << 12;
    mUnk_d5c[a] = 0;
    mUnk_d52 &= (u16) ~(1 << a);
    mUnk_d4e |= (u16) (1 << a);
    mUnk_d50 &= (u16) ~(1 << a);
    ((UnkStruct_020a4820 *) &mUnk_48c[a])->func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov054_0216c278, 0);
    ((UnkStruct_020a4820 *) &mUnk_48c[a])->func_ov000_020a46bc();
    s32 v6 = mUnk_b6c[a].mUnk_04 - mUnk_5c.mUnk_04;
    s32 v7 = mUnk_b6c[a].mUnk_08 - mUnk_5c.mUnk_08;
    mUnk_48c[a].mUnk_14.mUnk_00 = v6;
    mUnk_48c[a].mUnk_14.mUnk_04 = v7;
    if ((u16) (mUnk_d4c & (u16) (1 << a)) != 0) {
        mUnk_48c[a].mUnk_14.mUnk_08 = 0x8000;
        mUnk_48c[a].mUnk_14.mUnk_0c = 0x8000;
    } else {
        mUnk_48c[a].mUnk_14.mUnk_08 = 0x4000;
        mUnk_48c[a].mUnk_14.mUnk_0c = 0x4000;
    }
}

BOOL UnkStruct_02170144::func_ov054_02163f5c() {
    if (mUnk_d70 == 0) {
        if (data_ov000_020ca294 != 0) {
            func_ov000_02099884(1);
            return 1;
        }
        data_ov000_020ca294++;
        mUnk_2cc = 0x20;
        mUnk_d70 = mUnk_d70 + 1;
    } else if (mUnk_d70 == -1) {
        data_ov000_020ca294--;
    } else if (mUnk_2cc == 0) {
        func_ov054_0216441c(data_ov054_02170108);
        return 1;
    }
    return 1;
}

// non-matching: regs: add r8, r4, #3328 and ldrsb r7, [r8, #91] vs add r9, r4, #3328 and ldrsb r7, [r9, #91]; add r9,
// r4, r6 and ldrb r7, [r9, #3430] vs add r8, r4, r6 and ldrb r7, [r8, #3430]; ldr r9, [r5, #3048] and add r7, r5, #3072
// vs ldr r7, [r5, #3048] and add r8, r5, #3072; 28 words differ (first +0x11c)
BOOL UnkStruct_02170144::func_ov054_0216400c() {
    s32 i;
    if (mUnk_d70 == 0) {
        mUnk_d56 = 0;
        mUnk_d57 = ((func_0200e6f4() & 0x7fff) * 3) >> 15;
        mUnk_d4e = 0;
        mUnk_d50 = 0xffff;
        mUnk_d4c = 0;
        mUnk_d70 = mUnk_d70 + 1;
    } else if (mUnk_d70 != -1) {
        if (mUnk_d4e != 0 && mUnk_d50 == 0xffff) {
            mUnk_d4e = 0;
            func_ov054_0216441c(data_ov054_02170128);
            return 1;
        }
        if (mUnk_d56 != 0) {
            mUnk_d56--;
        } else {
            mUnk_d56 = (((func_0200e6f4() & 0x7fff) << 2) >> 15) + 2;
            s32 v1 = func_ov054_02164370();
            if (v1 != -1 && v1 < 10) {
                func_ov054_02164244(v1);
            }
        }
        for (i = 0; i < 10; i++) {
            if ((u16) (mUnk_d4e & (u16) (1 << i)) != 0) {
                if (mUnk_d66[i] != 0) {
                    mUnk_d66[i]--;
                    if (mUnk_d66[i] == 0) {
                        mUnk_d5c[i] = 0x20;
                    }
                }
                mUnk_b6c[i].mUnk_04 += mUnk_be4[i].mUnk_04;
                mUnk_b6c[i].mUnk_08 += mUnk_be4[i].mUnk_08;
                mUnk_cd4[i].mUnk_04 += (mUnk_be4[i].mUnk_04 << 14) >> 16;
                mUnk_c5c[i].mUnk_04 += 16;
                if (mUnk_c5c[i].mUnk_04 > 0x800) {
                    mUnk_c5c[i].mUnk_04 = 0x800;
                }
                mUnk_c5c[i].mUnk_08 = mUnk_c5c[i].mUnk_04;
                mUnk_d50 &= (u16) ~(1 << i);
                if (mUnk_b6c[i].mUnk_08 - 0x20000 > -data_ov000_020cad94[mUnk_d5b]) {
                    mUnk_d50 |= (u16) (1 << i);
                }
            }
        }
    }
    return 1;
}

BOOL UnkStruct_02170144::func_ov054_02164228() {
    return mUnk_d4e == mUnk_d50;
}

void UnkStruct_02170144::func_ov054_02164244(s32 a) {
    if ((u32) ((func_0200e6f4() & 0x7fff) * 3) >> 15 != 0) {
        mUnk_c5c[a].mUnk_04 = 0x200;
        mUnk_c5c[a].mUnk_08 = 0x200;
    } else {
        mUnk_c5c[a].mUnk_04 = 0x400;
        mUnk_c5c[a].mUnk_08 = 0x400;
    }
    mUnk_b6c[a].mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_b6c[a].mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_be4[a].mUnk_04 = data_ov054_0216c264[data_ov054_0216c294[mUnk_d57][a]];
    mUnk_be4[a].mUnk_08 = ((((func_0200e6f4() & 0x7fff) << 2) >> 15) << 9) + 0x2000;
    mUnk_cd4[a].mUnk_04 = (((func_0200e6f4() & 0x7fff) << 4) >> 15) << 12;
    mUnk_d5c[a] = 0x30;
    mUnk_d66[a] = 8;
    mUnk_d4e |= (u16) (1 << a);
    mUnk_d50 &= (u16) ~(1 << a);
}

s32 UnkStruct_02170144::func_ov054_02164370() {
    s32 i;
    for (i = 0; i < 10; i++) {
        if ((u16) (mUnk_d4e & (u16) (1 << i)) == 0 && (u16) (mUnk_d54 & (u16) (1 << i)) == 0) {
            return i;
        }
    }
    return -1;
}

void UnkStruct_02170144::func_ov054_021643c8() {
    if (mUnk_484.mUnk_00 == 0) {
        func_ov054_0216441c(data_ov054_021700f0);
    }
    (this->*(*(Unk02170144Fn *) &mUnk_484))();
}

// non-matching: regs, order: add r3, sp, #12 at +0xc and ldr r1, [r3] vs ldr r0, [pc, #184] and ldr r1, [sp, #12]; ldr
// r1, [r0, #4] before ldr r0, [r3, #4] vs ldr r1, [r3, #4] before ldr r0, [r0, #4]; ldr r1, [sp, #12] and ldr r2, [sp,
// #16] after str r1, [r4, #1156] vs ldr r2, [sp, #12] and ldr r1, [sp, #16] before ldr r0, [pc, #64]; 14 words differ
// (first +0xc)
BOOL UnkStruct_02170144::func_ov054_0216441c(Unk021700e8 a) {
    if (*(Unk02170144Fn *) &mUnk_484 != *(Unk02170144Fn *) &a) {
        if (mUnk_484.mUnk_00 != 0) {
            mUnk_d70 = -1;
            (this->*(*(Unk02170144Fn *) &mUnk_484))();
        }
        mUnk_484 = a;
        mUnk_d70 = 0;
        (this->*(*(Unk02170144Fn *) &mUnk_484))();
    }
    return 1;
}

UnkStruct_02170144 *func_ov054_021644ec(void) {
    return new UnkStruct_02170144;
}
