#include "ov010/code_020f7b4c.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

static inline void func_ov010_020f5d4c_inline(Unk020daf10A *a) {
    reg_G3_TEXIMAGE_PARAM = a->mUnk_00;
    reg_G3_TEXPLTT_BASE = a->mUnk_04;
}

static inline BOOL func_ov010_020f8200_inline(UnkStruct_020986e0 *a) {
    return a->mUnk_11c == 1;
}

void func_ov010_020f7b4c(void *a, Unk020f7b4cA *b, Unk020f7b4cA *c, Unk020f7b4cA *d, Unk020f7b4cA *e, s32 f, s32 g,
                         Unk020daf10A *h) {
    func_ov010_020f5d4c_inline(h);
    u16 v1 = (f << 8) >> 16;
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = v1 << 16;
    u16 v2 = (g << 8) >> 16;
    reg_G3_VTX_16 = b->mUnk_00 | (b->mUnk_02 << 16);
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = (v1 << 16) | 0x100;
    reg_G3_VTX_XY = c->mUnk_00 | (c->mUnk_02 << 16);
    reg_G3_TEXCOORD = (v2 << 16) | 0x100;
    reg_G3_VTX_XY = e->mUnk_00 | (e->mUnk_02 << 16);
    reg_G3_TEXCOORD = v2 << 16;
    reg_G3_VTX_XY = d->mUnk_00 | (d->mUnk_02 << 16);
    reg_G3_END_VTXS = 0;
}

s32 func_ov010_020f7c40(void *a, Unk02127324A *b, Unk02127324A *c) {
    s32 v1 = 0;
    do {
        v1 += b->mUnk_00;
        b++;
    } while (b < c);
    return v1;
}

inline UnkStruct_02127324::~UnkStruct_02127324() {}

BOOL UnkStruct_02127324::func_v3() {
    mUnk_418.func_ov000_020ab350();
    return 1;
}

BOOL UnkStruct_02127324::func_v9() {
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    UnkStruct_02039208 v1;
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
    if (data_ov000_020cadb4[data_02085a7c] != 0x1000) {
        v1.mUnk_04 += 0x1000;
        v1.mUnk_08 -= 0x1000;
    }
    if (data_ov000_020caca8[data_02085a7c] != 0) {
        v1.mUnk_0c = 0x140000;
    } else {
        v1.mUnk_0c = 0;
    }
    func_ov010_020f7324(mUnk_484, &v1, mUnk_4b4, (Unk02127324A *) &mUnk_4dc, mUnk_414);
    return 1;
}

BOOL UnkStruct_02127324::func_v20() {
    mUnk_418.func_ov000_020ab2cc();
    return 1;
}

BOOL UnkStruct_02127324::func_v0() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    mUnk_3b4 = 1;
    mUnk_5c.mUnk_0c = 0;
    mUnk_4e0 = 0x4000;
    mUnk_414 = 0;
    func_ov010_020f7f28();
    mUnk_418.func_ov000_020ab81c(this, -0x10000, 0x40000, 0x10000, 0, 0, 0, 0, 0, 0, 0);
    mUnk_418.func_ov000_020ab3b4();
    return 1;
}

// non-matching: lsl fp, sl, #4 at +0x58 and add r5, r5, fp at +0x110 inside the loop, not lsl r1, r7, #4 in each pass
// at +0x60; sub sp, sp, #12 with str r1, [sp, #8], not sub sp, sp, #4; size 0x24c vs 0x204
void UnkStruct_02127324::func_ov010_020f7f28() {
    s32 v1 = ((mUnk_4e0 - 0x4000) << 16) >> 4;
    s32 v2 = v1 / 4;
    s16 *v10 = data_02080304;
    mUnk_3f4.mUnk_04 = 0;
    mUnk_3f4.mUnk_08 = 0;
    mUnk_3f4.mUnk_0c = 0;
    mUnk_3f4.mUnk_0c = -0x80000;
    Unk02127324A *v3 = mUnk_4b4;
    Unk02127324A *v4 = &mUnk_4b4[4];
    u32 v5 = 0x4000000;
    do {
        s32 v6 = (v5 << 4) >> 16;
        v3->mUnk_00 = 0x8000;
        v3->mUnk_04 = v6;
        s32 v8 = (v6 >> 4) * 2;
        mUnk_3f4.mUnk_04 += (s32) (((s64) v10[v8 + 1] * 0x8000 + 0x800) >> 12);
        mUnk_3f4.mUnk_08 += (s32) (((s64) v10[v8] * 0x8000 + 0x800) >> 12);
        v3++;
        v5 += v2;
    } while (v3 < v4);
    s32 v7 = (v5 << 4) >> 16;
    v3->mUnk_00 = 0x10000;
    v3->mUnk_04 = v7;
    s32 v9 = (v7 >> 4) * 2;
    mUnk_404.mUnk_04 = mUnk_3f4.mUnk_04;
    mUnk_404.mUnk_08 = mUnk_3f4.mUnk_08;
    mUnk_404.mUnk_04 += (s32) (((s64) v10[v9 + 1] * 0x10000 + 0x800) >> 12);
    mUnk_404.mUnk_08 += (s32) (((s64) v10[v9] * 0x10000 + 0x800) >> 12);
    mUnk_3f4.mUnk_04 += (s32) (((s64) v10[v9 + 1] * 0x8000 + 0x800) >> 12);
    mUnk_3f4.mUnk_08 += (s32) (((s64) v10[v9] * 0x8000 + 0x800) >> 12);
    mUnk_3f4.mUnk_08 -= 0x2000;
}

void UnkStruct_02127324::func_ov010_020f812c() {
    s16 v1 = mUnk_4e0 - 0x4000;
    if (v1 < 0) {
        v1 = -v1;
    }
    mUnk_4de = v1;
}

// non-matching: ldrh r3, [ip, #224] at +0x10 with asr lr, r2, #16 and sub r2, lr, r3, not ldrh lr with asr r3, r2, #16
// and sub r2, r3, lr; sub r2, r3, #256 at +0x3c, add r2, r3, #256 at +0x68 and the sub r3 at +0x44 and +0x70 follow
// that swap; 7 words differ (first +0x10)
BOOL UnkStruct_02127324::func_ov010_020f8158() {
    u16 v1 = mUnk_4dc;
    s32 v3 = (v1 << 16) >> 16;
    u16 v2 = mUnk_4e0;
    s16 v4 = v3 - v2;
    if (v4 == 0) {
        return 1;
    }
    if (v4 < 0) {
        v2 = v2 - 0x100;
        v4 = v3 - v2;
        if (v4 >= 0) {
            mUnk_4e0 = v1;
            return 1;
        }
    } else {
        v2 = v2 + 0x100;
        v4 = v3 - v2;
        if (v4 <= 0) {
            mUnk_4e0 = v1;
            return 1;
        }
    }
    mUnk_4e0 = v2;
    return 0;
}

// non-matching: mov r1, r5 and mov r2, r5 before blx r3 with ldr r3, [r0] and ldr r3, [r3, #236], not ldr r1, [r0] and
// ldr r1, [r1, #236] before blx r1; ldr r8, [r9, #4] and ldr r7, [r8, #96], not ldr r7, [r9, #4] and ldr r8, [r7,
// #96]; size 0x12c vs 0x124
BOOL UnkStruct_02127324::func_ov010_020f8200() {
    s32 v1 = data_ov000_020cae1c[(s8) data_02085a7c] + 0xa000;
    if (v1 > mUnk_5c.mUnk_04) {
        return 0;
    }
    UnkStruct_020a8140 *v2 = mUnk_418.mUnk_0c;
    for (; v2 != 0; v2 = v2->mUnk_28[0]) {
        UnkStruct_020986e0 *v3 = v2->mUnk_04;
        if (v3 != 0) {
            BOOL v4 = func_ov010_020f8200_inline(v3);
            if (v4 != 0) {
                s8 v5 = *(s8 *) ((u8 *) v2 + 0x8e);
                if ((u32) v5 < 2) {
                    s32 v6 = v3->mUnk_5c.mUnk_04;
                    UnkStruct_02039208 v7;
                    func_ov000_020aaf30(&v3->mUnk_1d0, &v7);
                    if (v6 + v7.mUnk_04 > mUnk_5c.mUnk_04 - 0x10000) {
                        if (v6 + v7.mUnk_08 < mUnk_5c.mUnk_04 + 0x10000) {
                            if (v3->func_ov000_02098a94(0, 0) == 0) {
                                continue;
                            }
                            mUnk_410 = v3;
                            mUnk_4e2 = v5;
                            return 1;
                        }
                    }
                }
            }
        }
    }
    return 0;
}

BOOL UnkStruct_02127324::func_v15() {
    return func_ov010_020f63e0(mUnk_484);
}

BOOL func_ov010_020f833c(void) {
    func_ov010_020f6488();
    return 1;
}

UnkStruct_0212748c::~UnkStruct_0212748c() {}
