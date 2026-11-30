#include "ov010/code_020f671c.h"
#include "ov010/code_020f73d8.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

void func_ov010_020f671c(void) {
    BOOL v1 = data_02085a84 != 0;
    u8 *v2 = data_ov010_021225f8;
    u8 *v3 = data_ov010_02122630;
    u32 v4 = v1 != 0 ? 0x44 : 0x8e;
    do {
        if (*v2 < v4) {
            func_02009c64(data_ov010_02121ec0[*v2].mUnk_00, 0);
        }
        v2++;
    } while (v2 < v3);
}

// non-matching: lsl r2, r1, #10 and lsl r3, r0, #10 at +0x24, not lsl r3, r1, #10 and lsl r2, r0, #10; ldr r6, [r4, #4]
// and ldr r2, [r4, #8] at +0x4c, not ldr r2, [r4, #4] and ldr r6, [r4, #8]; the same register swap at +0xc8, +0x110 and
// +0x144; 31 words differ (first +0x24)
void UnkStruct_020f6528::func_ov010_020f6fb4(UnkStruct_020391e8 *a, Unk0212a86c *b, s32 c, s32 d,
                                             UnkStruct_020391e8 *e) {
    func_ov010_020f5d4c((Unk020daf10A *) b);
    s32 v1 = a->mUnk_04;
    s32 v2 = a->mUnk_08;
    s32 v4 = (v1 << 10) >> 16;
    s32 v3 = (v2 << 10) >> 16;
    reg_G3_BEGIN_VTXS = 1;
    s32 v6 = (e->mUnk_08 << 8) >> 16;
    s32 v5 = (e->mUnk_04 << 8) >> 16;
    s32 v7 = ((v2 - d) << 10) >> 16;
    s32 v8 = ((v1 + c) << 10) >> 16;
    reg_G3_TEXCOORD = (u16) v5 | ((u16) v6 << 16);
    reg_G3_VTX_16 = (u16) v4 | ((u16) v3 << 16);
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = (u16) ((e->mUnk_04 << 8) >> 16) | ((u16) (((e->mUnk_08 + d) << 8) >> 16) << 16);
    reg_G3_VTX_XY = (u16) v4 | ((u16) v7 << 16);
    reg_G3_TEXCOORD = (u16) ((e->mUnk_04 + c) << 8 >> 16) | ((u16) ((e->mUnk_08 + d) << 8 >> 16) << 16);
    reg_G3_VTX_XY = (u16) v8 | ((u16) v7 << 16);
    reg_G3_TEXCOORD = ((u16) ((e->mUnk_08 << 8) >> 16) << 16) | (u16) (((e->mUnk_04 + c) << 8) >> 16);
    reg_G3_VTX_XY = (u16) v8 | ((u16) v3 << 16);
    reg_G3_END_VTXS = 0;
}

void UnkStruct_020f6528::func_ov010_020f6d44(UnkStruct_02039208 *a, u16 b) {
    s32 v1 = mUnk_1e4;
    if (v1 <= 0) {
        return;
    }
    func_ov010_020f5ddc(a, &data_ov010_0212acf0, b);
    UnkStruct_020391e8 v2(-v1 >> 1, 0x8000);
    Unk0212a86c **v3 = mUnk_1c0;
    s32 v4;
    if (mUnk_1e9 != 1) {
        v4 = 0x10000;
        if (v1 < 0x10000) {
            v4 = v1;
        }
        func_ov010_020f6fb4(&v2, *v3++, v4, 0x10000, &data_ov010_0212ad0c);
        v1 -= v4;
        if (v1 <= 0) {
            return;
        }
        v2.mUnk_04 += v4;
    }
    v4 = v1;
    if (mUnk_1ea != 1) {
        v4 = v1 - 0x10000;
    }
    func_ov010_020f6fb4(&v2, *v3, v4, 0x10000, &data_ov010_0212ad0c);
    s32 v5 = v1 - v4;
    if (v5 <= 0) {
        return;
    }
    v2.mUnk_04 += v4;
    func_ov010_020f6fb4(&v2, v3[1], v5, 0x10000, &data_ov010_0212ad0c);
}

void UnkStruct_020f6528::func_ov010_020f6e80(UnkStruct_02039208 *a, u16 b) {
    s32 v1 = mUnk_1e4;
    if (v1 <= 0) {
        return;
    }
    func_ov010_020f5ddc(a, &data_ov010_0212acf0, b);
    UnkStruct_020391e8 v2(-0x8000, v1 >> 1);
    Unk0212a86c **v3 = mUnk_1c0;
    s32 v4;
    if (mUnk_1e9 != 1) {
        v4 = 0x10000;
        if (v1 < 0x10000) {
            v4 = v1;
        }
        func_ov010_020f6fb4(&v2, *v3++, 0x10000, v4, &data_ov010_0212ad0c);
        v1 -= v4;
        if (v1 <= 0) {
            return;
        }
        v2.mUnk_08 -= v4;
    }
    v4 = v1;
    if (mUnk_1ea != 1) {
        v4 = v1 - 0x10000;
    }
    func_ov010_020f6fb4(&v2, *v3, 0x10000, v4, &data_ov010_0212ad0c);
    s32 v5 = v1 - v4;
    if (v5 <= 0) {
        return;
    }
    v2.mUnk_08 -= v4;
    func_ov010_020f6fb4(&v2, v3[1], 0x10000, v5, &data_ov010_0212ad0c);
}

void UnkStruct_020f6528::func_ov010_020f6b7c(UnkStruct_02039208 *a, u16 b) {
    s32 v1 = mUnk_1e4;
    if (v1 <= 0) {
        return;
    }
    func_ov010_020f5ddc(a, &data_ov010_0212acf0, b);
    UnkStruct_020391e8 v2(-0x10000, v1 >> 1);
    UnkStruct_020391e8 v3(0, v1 >> 1);
    Unk0212a86c **v4 = mUnk_1c0;
    s32 v5;
    if (mUnk_1e9 != 1) {
        v5 = 0x10000;
        if (v1 < 0x10000) {
            v5 = v1;
        }
        func_ov010_020f6fb4(&v2, *v4++, 0x10000, v5, &data_ov010_0212ad0c);
        func_ov010_020f6fb4(&v3, *v4++, 0x10000, v5, &data_ov010_0212ad0c);
        v1 -= v5;
        if (v1 <= 0) {
            return;
        }
        v2.mUnk_08 -= v5;
        v3.mUnk_08 -= v5;
    }
    v5 = v1;
    if (mUnk_1ea != 1) {
        v5 = v1 - 0x10000;
    }
    func_ov010_020f6fb4(&v2, v4[0], 0x10000, v5, &data_ov010_0212ad0c);
    func_ov010_020f6fb4(&v3, v4[1], 0x10000, v5, &data_ov010_0212ad0c);
    v1 -= v5;
    if (v1 <= 0) {
        return;
    }
    v2.mUnk_08 -= v5;
    v3.mUnk_08 -= v5;
    func_ov010_020f6fb4(&v2, v4[2], 0x10000, v1, &data_ov010_0212ad0c);
    func_ov010_020f6fb4(&v3, v4[3], 0x10000, v1, &data_ov010_0212ad0c);
}

void UnkStruct_020f6528::func_ov010_020f6798(UnkStruct_02039208 *a, u16 b) {
    s32 v1 = mUnk_1e4;
    if (v1 <= 0) {
        return;
    }
    func_ov010_020f5ddc(a, &data_ov010_0212acf0, b);
    if (mUnk_1eb != 0) {
        Unk0212a86c **v2 = mUnk_1d8;
        UnkStruct_020391e8 v3(v1 >> 1, 0x10000);
        UnkStruct_020391e8 v4(v1 >> 1, 0);
        s32 v5;
        if (mUnk_1ea != 1) {
            v5 = 0x10000;
            if (v1 < 0x10000) {
                v5 = v1;
            }
            {
                v3.mUnk_04 -= v5;
                v4.mUnk_04 -= v5;
                UnkStruct_020391e8 v6(0x10000 - v5, 0);
                func_ov010_020f6fb4(&v4, v2[-1], v5, 0x10000, &v6);
                v2 -= 2;
                func_ov010_020f6fb4(&v3, *v2, v5, 0x10000, &v6);
                v1 -= v5;
            }
            if (v1 <= 0) {
                return;
            }
        }
        v5 = v1;
        if (mUnk_1e9 != 1) {
            v5 = v1 - 0x10000;
        }
        v3.mUnk_04 -= v5;
        v4.mUnk_04 -= v5;
        func_ov010_020f6fb4(&v4, v2[-1], v5, 0x10000, &data_ov010_0212ad0c);
        func_ov010_020f6fb4(&v3, v2[-2], v5, 0x10000, &data_ov010_0212ad0c);
        v1 -= v5;
        if (v1 <= 0) {
            return;
        }
        v3.mUnk_04 -= v1;
        v4.mUnk_04 -= v1;
        UnkStruct_020391e8 v7(0x10000 - v1, 0);
        func_ov010_020f6fb4(&v4, v2[-3], v1, 0x10000, &v7);
        func_ov010_020f6fb4(&v3, v2[-4], v1, 0x10000, &v7);
    } else {
        UnkStruct_020391e8 v8(-v1 >> 1, 0x10000);
        UnkStruct_020391e8 v9(-v1 >> 1, 0);
        Unk0212a86c **v10 = mUnk_1c0;
        s32 v11 = 0x10000;
        if (mUnk_1e9 != 1) {
            if (v1 < 0x10000) {
                v11 = v1;
            }
            func_ov010_020f6fb4(&v8, *v10++, v11, 0x10000, &data_ov010_0212ad0c);
            func_ov010_020f6fb4(&v9, *v10++, v11, 0x10000, &data_ov010_0212ad0c);
            v1 -= v11;
            if (v1 <= 0) {
                return;
            }
            v8.mUnk_04 += v11;
            v9.mUnk_04 += v11;
        }
        v11 = v1;
        if (mUnk_1ea != 1) {
            v11 = v1 - 0x10000;
        }
        func_ov010_020f6fb4(&v8, v10[0], v11, 0x10000, &data_ov010_0212ad0c);
        func_ov010_020f6fb4(&v9, v10[1], v11, 0x10000, &data_ov010_0212ad0c);
        v1 -= v11;
        if (v1 <= 0) {
            return;
        }
        v8.mUnk_04 += v11;
        v9.mUnk_04 += v11;
        func_ov010_020f6fb4(&v8, v10[2], v1, 0x10000, &data_ov010_0212ad0c);
        func_ov010_020f6fb4(&v9, v10[3], v1, 0x10000, &data_ov010_0212ad0c);
    }
}

// non-matching: ldr r4, [pc, #228] at +0xc4 and ldr ip, [pc, #228] at +0xc8, not ldr r5 and ldr r4; add r4, lr, #4 at
// +0xd8 with str ip, [r4] at +0xf0, not add ip, lr, #4 and str r4, [ip]; the same swap at +0x128 and +0x164; 20 words
// differ (first +0xc4)
void UnkStruct_020f6528::func_ov010_020f7158(u32 a, u32 b, u32 c, u32 d, u32 e) {
    Unk0212a86c **v1 = mUnk_1c0;
    if (d == 0) {
        if (b != 0) {
            *v1++ = &mUnk_00[data_ov010_021225b8[c]];
        } else {
            *v1++ = &mUnk_00[data_ov010_021225e0[a][c][0]];
            *v1++ = &mUnk_00[data_ov010_021225e0[a][c][1]];
        }
    } else if (d == 2) {
        if (b != 0) {
            *v1++ = &mUnk_00[0x12];
        } else {
            *v1++ = &mUnk_00[data_ov010_021225cc[a][0]];
            *v1++ = &mUnk_00[data_ov010_021225cc[a][1]];
        }
    }
    if (b != 0) {
        *v1++ = &mUnk_00[data_ov010_021225c0[c]];
    } else {
        *v1++ = &mUnk_00[data_ov010_021225ec[a][c][0]];
        *v1++ = &mUnk_00[data_ov010_021225ec[a][c][1]];
    }
    if (e == 0) {
        if (b != 0) {
            *v1++ = &mUnk_00[data_ov010_021225bc[c]];
        } else {
            *v1++ = &mUnk_00[data_ov010_021225d4[a][c][0]];
            *v1++ = &mUnk_00[data_ov010_021225d4[a][c][1]];
        }
    } else if (e == 2) {
        if (b != 0) {
            *v1++ = &mUnk_00[0x11];
        } else {
            *v1++ = &mUnk_00[data_ov010_021225c4[a][0]];
            *v1++ = &mUnk_00[data_ov010_021225c4[a][1]];
        }
    }
    mUnk_1d8 = v1;
}

void func_ov010_020f7324(Unk0212a86c *a, UnkStruct_02039208 *b, Unk02127324A *c, Unk02127324A *d, s32 e) {
    s32 v1 = b->mUnk_0c;
    s32 v2 = b->mUnk_08;
    s32 v3 = b->mUnk_04;
    reg_G3_MTX_TRANS = v3;
    reg_G3_MTX_TRANS = v2;
    reg_G3_MTX_TRANS = v1;
    reg_G3_MTX_SCALE = 0x20000;
    reg_G3_MTX_SCALE = 0x20000;
    reg_G3_MTX_SCALE = 0x20000;
    reg_G3_DIF_AMB = 0xffff;
    reg_G3_SPE_EMI = 0;
    reg_G3_POLYGON_ATTR = 0x1f00c0;
    reg_G3_MTX_MODE = 3;
    reg_G3_MTX_IDENTITY = 0;
    reg_G3_MTX_MODE = 2;
    func_ov010_020f73d8(a, c, d, e);
}
