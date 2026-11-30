#include "ov060/code_021726c0_ov060.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

// non-matching: regs, sched: v2 in r3 vs lr at +0x50; ldr r1, [r5, #4] and ldr r0, [r5, #8] vs ldr r0, [r5, #4] and ldr
// r1, [r5, #8] at +0x68; mov lr, r5 and add r7, lr, #60 vs mov r8, r5 and add r0, r8, #60; loop temporaries in r8, ip,
// lr, r0 vs r7, r2, r1, r8; 103 words differ (first +0x50)
void UnkStruct_021726c0::func_ov060_021726c0(UnkStruct_02039208 *a, Unk020cccf8 *b, Unk020cccf8 *c, Unk020cccf8 *d) {
    Unk020cccf8 *v1 = func_ov010_020f4800(b, c, d, 4, 0x400);
    func_ov010_020f5d70(a, &data_ov010_0212acf0);
    reg_G3_TEXPLTT_BASE = mUnk_14;
    s32 v2 = d->mUnk_04;
    reg_G3_TEXIMAGE_PARAM = mUnk_0c;
    reg_G3_BEGIN_VTXS = 3;
    u32 v3 = (u16) (d->mUnk_04 << 10 >> 16);
    u32 v4 = (u16) (d->mUnk_08 << 10 >> 16);
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_16 = v3 | v4 << 16;
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = 0x2000000;
    reg_G3_VTX_XY = v3 | 0xfc000000;
    Unk020cccf8 *v5 = d;
    d++;
    do {
        u32 v7 = (u16) ((d->mUnk_04 - v2) << 8 >> 16);
        u32 v8 = (u16) (d->mUnk_04 << 10 >> 16);
        u32 v9 = (u16) (d->mUnk_08 << 10 >> 16);
        reg_G3_TEXCOORD = v7;
        reg_G3_VTX_XY = v8 | v9 << 16;
        reg_G3_TEXCOORD = v7 | 0x2000000;
        reg_G3_VTX_XY = v8 | 0xfc000000;
        d++;
    } while (d < v5 + 5);
    reg_G3_END_VTXS = 0;
    d--;
    v2 = d->mUnk_04;
    reg_G3_TEXIMAGE_PARAM = mUnk_08;
    reg_G3_BEGIN_VTXS = 3;
    do {
        u32 v7 = (u16) ((d->mUnk_04 - v2) << 8 >> 16);
        u32 v8 = (u16) (d->mUnk_04 << 10 >> 16);
        u32 v9 = (u16) (d->mUnk_08 << 10 >> 16);
        reg_G3_TEXCOORD = v7;
        reg_G3_VTX_XY = v8 | v9 << 16;
        reg_G3_TEXCOORD = v7 | 0x2000000;
        reg_G3_VTX_XY = v8 | 0xfc000000;
        d++;
    } while (d < v1 - 4);
    reg_G3_END_VTXS = 0;
    d--;
    v2 = d->mUnk_04;
    reg_G3_TEXIMAGE_PARAM = mUnk_10;
    reg_G3_BEGIN_VTXS = 3;
    do {
        u32 v7 = (u16) ((d->mUnk_04 - v2) << 8 >> 16);
        u32 v8 = (u16) (d->mUnk_04 << 10 >> 16);
        u32 v9 = (u16) (d->mUnk_08 << 10 >> 16);
        reg_G3_TEXCOORD = v7;
        reg_G3_VTX_XY = v8 | v9 << 16;
        reg_G3_TEXCOORD = v7 | 0x2000000;
        reg_G3_VTX_XY = v8 | 0xfc000000;
        d++;
    } while (d < v1);
    reg_G3_END_VTXS = 0;
}

void UnkStruct_021726c0::func_ov060_02172958() {
    mUnk_08 = func_ov010_020f5ff0(&mUnk_00, 0) | 0x10000;
    mUnk_0c = func_ov010_020f5ff0(&mUnk_00, 1);
    mUnk_10 = func_ov010_020f5ff0(&mUnk_00, 2);
    mUnk_14 = func_ov010_020f5fc4(&mUnk_00, 0);
}

BOOL UnkStruct_021726c0::func_ov060_021729a4() {
    return mUnk_00.func_02018bc8((NNSG3dResFileHeader *) func_02009cb4(0x544)) != 0;
}

void func_ov060_021729d4(void) {
    func_02009c64(0x544, 0);
}

UnkStruct_021734f4::~UnkStruct_021734f4() {}

BOOL UnkStruct_021734f4::func_v21() {
    if (mUnk_3e9 != 0) {
        return FALSE;
    }
    if (mUnk_340 == 5) {
        return FALSE;
    }
    return func_0200ae9c((Unk0200ace4 *) &mUnk_5c, &mUnk_3f4.mUnk_18, (s8) data_02085a7c) != 0;
}

BOOL UnkStruct_021734f4::func_v9() {
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    UnkStruct_02039208 v1;
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
    v1.mUnk_04 = v1.mUnk_04 & -0x1000;
    v1.mUnk_08 = v1.mUnk_08 & -0x1000;
    mUnk_3f4.func_ov060_021726c0(&v1, (Unk020cccf8 *) mUnk_151c, (Unk020cccf8 *) mUnk_1e64, (Unk020cccf8 *) mUnk_16cc);
    return TRUE;
}

BOOL UnkStruct_021734f4::func_v20() {
    if (func_ov000_0209adb0(0) != 0) {
        return TRUE;
    }
    func_02066e98(0x10000, (u32 *) mUnk_1d38, mUnk_1e5c);
    func_02066e98(0x10000, (u32 *) mUnk_1dc8, mUnk_1e5c);
    func_ov060_02173028();
    func_ov060_02172f90();
    func_ov060_02172ef8();
    func_ov060_02172e9c();
    func_ov060_02172e5c();
    return TRUE;
}

// non-matching: size: strb r1, [r0, #3672] and strb r1, [r0, #3673] vs strb r2, [r1, #3672] and strb r2, [r0, #1] after
// ldr r0, [pc, #200] and add r0, r5, r0; add r1, r4, #2 vs add r1, r0, #4; size 0x10c vs 0x118
BOOL UnkStruct_021734f4::func_ov060_02172d44() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_3b4 = 1;
    mUnk_5c.mUnk_0c = 0x180000;
    mUnk_1e58.mUnk_00 = 0;
    mUnk_1e58.mUnk_01 = 0;
    u32 v1 = mUnk_08 & 0xf;
    mUnk_3f4.func_ov060_02172958();
    s32 v2 = (v1 + 1) * 2 + 2;
    mUnk_1e6c = v2;
    mUnk_1e5c = (v2 + 2) << 2;
    mUnk_1e60 = &mUnk_136c[2] + v2;
    mUnk_1e64 = &mUnk_151c[2] + v2;
    mUnk_1e68 = &mUnk_41c[1] + v2;
    func_ov060_021732f8();
    func_ov060_02173280();
    s32 v3 = v2 << 15;
    mUnk_3f4.mUnk_18.mUnk_00 = v3 - 0x110000;
    mUnk_3f4.mUnk_18.mUnk_04 = 0;
    mUnk_3f4.mUnk_18.mUnk_08 = v3;
    mUnk_3f4.mUnk_18.mUnk_0c = 0x10000;
    return TRUE;
}

void UnkStruct_021734f4::func_ov060_02172e5c() {
    UnkStruct_020030a4 *v2 = mUnk_41c;
    UnkStruct_020030a4 *v1 = mUnk_1e68;
    do {
        v2->func_v2();
        v2++;
    } while (v2 < v1);
}

void UnkStruct_021734f4::func_ov060_02172e9c() {
    UnkStruct_020030a4 *v2 = mUnk_41c;
    UnkStruct_020030a4 *v1 = mUnk_1e68;
    UnkStruct_020030d8 *v3 = mUnk_136c;
    do {
        v2->func_0201b88c(v3[0].mUnk_04, v3[0].mUnk_08, v3[1].mUnk_04, v3[1].mUnk_08);
        v2++;
        v3++;
    } while (v2 < v1);
}

void UnkStruct_021734f4::func_ov060_02172ef8() {
    s32 *v2 = mUnk_1dc8;
    UnkStruct_020030d8 *v3 = mUnk_151c;
    UnkStruct_020030d8 *v1 = mUnk_1e64;
    do {
        s32 v4 = *v2++;
        s32 v5 = v3->mUnk_08;
        s32 v6 = v4 - v5;
        if (v6 < 0) {
            v6 = (v6 >> 3) - 0x100;
            if (v6 < -0x2000) {
                v6 = -0x2000;
            }
            v5 += v6;
            if (v4 - v5 > 0) {
                v5 = v4;
            }
        } else {
            v6 = (v6 >> 4) + 0x100;
            if (v6 > 0x2000) {
                v6 = 0x2000;
            }
            v5 += v6;
            if (v4 - v5 < 0) {
                v5 = v4;
            }
        }
        v3->mUnk_08 = v5;
        v3++;
    } while (v3 < v1);
}

void UnkStruct_021734f4::func_ov060_02172f90() {
    s32 *v2 = mUnk_1d38;
    UnkStruct_020030d8 *v3 = mUnk_136c;
    UnkStruct_020030d8 *v1 = mUnk_1e60;
    do {
        s32 v4 = *v2++;
        s32 v5 = v3->mUnk_08;
        s32 v6 = v4 - v5;
        if (v6 < 0) {
            v6 = (v6 >> 2) - 0x200;
            if (v6 < -0x4000) {
                v6 = -0x4000;
            }
            v5 += v6;
            if (v4 - v5 > 0) {
                v5 = v4;
            }
        } else {
            v6 = (v6 >> 3) + 0x200;
            if (v6 > 0x4000) {
                v6 = 0x4000;
            }
            v5 += v6;
            if (v4 - v5 < 0) {
                v5 = v4;
            }
        }
        v3->mUnk_08 = v5;
        v3++;
    } while (v3 < v1);
}

// non-matching: size, frame: strb r5, [sp, #20] and strb r5, [sp, #21] vs add r0, sp, #20 with strb r5, [r0] and strb
// r5, [r0, #1]; ldrb r1, [sp, #20] and ldrb r1, [sp, #21] stored at [r0, #3672] and [r0, #3673] vs ldrb r3, [r2] and
// ldrb r2, [r2, #1] stored at [r1, #3672] and [r0, #1]; v12 in r3 vs r9 and v13 in r2 vs ip; size 0x244 vs 0x258
void UnkStruct_021734f4::func_ov060_02173028() {
    s32 v2 = 0;
    Unk021734f4B v1;
    v1.mUnk_00 = 0;
    v1.mUnk_01 = 0;
    s32 v3 = 0;
    s32 v4 = 0xa8;
    s32 v5 = 0;
    s32 v6 = 0;
    do {
        Unk0201b0e8B *v7 = mUnk_41c[v2].mUnk_10;
        while (v7 != 0) {
            UnkStruct_020986e0 *v24 = v7->mUnk_04;
            Unk021734f4A *v8 = (Unk021734f4A *) v24;
            if (v8->mUnk_11c == 1) {
                s8 v21 = v8->mUnk_7ac;
                u32 v22 = v8->mUnk_778;
                s32 v9 = (v21 == 4) ? 1 : v3;
                u32 v10 = v22 & 0x800000;
                if (v9 == 0 || v10 != 0) {
                    u32 v11 = v8->mUnk_11e;
                    if (v11 < 2) {
                        ((u8 *) &v1)[v11] = 1;
                        if (((u8 *) &mUnk_1e58)[v11] == 0) {
                            func_02022b64(v4, &v24->mUnk_5c);
                        }
                        s32 v14;
                        s32 v15;
                        s32 *v16;
                        s32 *v17;
                        s32 v12 = v2;
                        s32 v13 = v2;
                        s8 v23 = v8->mUnk_7ac;
                        s32 v18 = (v23 == 3) ? 1 : v5;
                        if (v18 != 0) {
                            v12--;
                            v13--;
                            v16 = data_ov060_021734b4;
                            v14 = v12 + 5;
                            v17 = data_ov060_021734c8;
                            v15 = v13 + 5;
                        } else {
                            s32 v19 = (v23 == 4) ? 1 : v6;
                            if (v19 != 0) {
                                v16 = data_ov060_0217348c;
                                v17 = data_ov060_02173494;
                                v14 = v2 + 2;
                                v15 = v14;
                            } else {
                                v12--;
                                v16 = data_ov060_021734a4;
                                v17 = data_ov060_0217349c;
                                v14 = v12 + 4;
                                v15 = v2 + 2;
                            }
                        }
                        for (; v12 < v14; v12++, v16++) {
                            if (v12 >= 0 && v12 < mUnk_1e6c + 2) {
                                s32 v20 = *v16;
                                mUnk_1d38[v12] = v20;
                                if (v10 != 0) {
                                    mUnk_136c[v12].mUnk_08 = v20;
                                }
                            }
                        }
                        for (; v13 < v15; v13++, v17++) {
                            if (v13 >= 0 && v13 < mUnk_1e6c + 2) {
                                s32 v20 = *v17;
                                mUnk_1dc8[v13] = v20;
                                if (v10 != 0) {
                                    mUnk_151c[v13].mUnk_08 = v20;
                                }
                            }
                        }
                    }
                }
            }
            v7 = v7->mUnk_0c;
        }
        v2++;
    } while (v2 < mUnk_1e6c + 1);
    mUnk_1e58 = v1;
}

void UnkStruct_021734f4::func_ov060_02173280() {
    UnkStruct_020030a4 *v1 = mUnk_41c;
    UnkStruct_020030a4 *v2 = mUnk_1e68;
    UnkStruct_020030d8 *v3 = mUnk_136c;
    do {
        v1->func_0201b918((Unk0201a834A *) this, v3[0].mUnk_04, v3[0].mUnk_08, v3[1].mUnk_04, v3[1].mUnk_08);
        v1->mUnk_55 = 11;
        v1->func_0201c080();
        v1++;
        v3++;
    } while (v1 < v2);
}

void UnkStruct_021734f4::func_ov060_021732f8() {
    func_02066e98(0, (u32 *) mUnk_136c, 0x1b0);
    s32 v1 = -0x118000;
    UnkStruct_020030d8 *v2 = mUnk_136c;
    UnkStruct_020030d8 *v3 = mUnk_1e60;
    do {
        v2->mUnk_04 = v1;
        v2->mUnk_08 = 0x10000;
        v2++;
        v1 += 0x10000;
    } while (v2 < v3);
    MIi_CpuCopy32((u32 *) mUnk_136c, (u32 *) mUnk_151c, 0x1b0);
    mUnk_136c[0].mUnk_04 = -0x114000;
    v2[-1].mUnk_04 = v1 - 0x14000;
}

BOOL UnkStruct_021734f4::func_v15() {
    return mUnk_3f4.func_ov060_021729a4();
}

BOOL func_ov060_02173394(void) {
    func_ov060_021729d4();
    return TRUE;
}

UnkStruct_021734f4 *func_ov060_021733ac(void) {
    return new UnkStruct_021734f4;
}
