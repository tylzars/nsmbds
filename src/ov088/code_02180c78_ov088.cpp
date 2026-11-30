#include "ov088/code_02180c78_ov088.h"
#include "registers.h"
#include "ov000/code_020adc74.h"
#include "ov010/code_020d9fe4.h"
#include "ov010/code_020f51f0.h"
#include "main/code_0200aed8.h"
#include "main/code_02005230.h"
#include "main/code_02006b64.h"
#include "main/code_02009560.h"
#include "code_01ff9010.h"
#include "code_02061d7c.h"
#include "code_0204430c.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_020030d8::~UnkStruct_020030d8() {}

static inline BOOL func_ov088_02181864_inline1(UnkStruct_020986e0 *a) {
    if (a->mUnk_11c == 2) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_ov088_02181864_inline2(UnkStruct_020986e0 *a) {
    if (a->mUnk_11c == 1) {
        return TRUE;
    }
    return FALSE;
}

void Unk0218258cA::func_ov088_02180c78(UnkStruct_02039208 *a) {
    func_ov010_020f5d70(a, &data_ov010_0212acf0);
    func_ov088_02180d2c();
}

void Unk0218258cA::func_ov088_02180c9c(s32 a, s32 b) {
    func_ov088_02180ea0(a, b);
    func_ov088_02180e6c(a, b);
    func_ov010_020f5f90((UnkStruct_020daf10 *) this, &mUnk_08, 0x30000, 0, 0);
}

BOOL func_ov088_02180ce4(UnkStruct_02018b68 *a) {
    return a->func_02018bc8((NNSG3dResFileHeader *) func_02009cb4(0x5aa)) != 0;
}

void func_ov088_02180d14(void) {
    func_02009c64(0x5aa, 0);
}

// non-matching: size, frame: push {r4, r5, lr} and sub sp, sp, #4 vs push {r4, r5, r6, lr}; ldrh r5, [r4, #34] after str r5,
// [r2] vs ldrh r6, [r4, #34] before it; orr r5, lr, r5, lsl #16 vs orr r5, r6, lr, lsl #16; add sp, sp, #4 and pop {r4,
// r5, pc} vs pop {r4, r5, r6, pc}; size 0x148 vs 0x140
void Unk0218258cA::func_ov088_02180d2c() {
    func_ov010_020f5d4c(&mUnk_08);
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_16 = mUnk_20 | 0xfe000000;
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = 0x1000000;
    reg_G3_VTX_XY = mUnk_20 | 0xfa000000;
    reg_G3_TEXCOORD = mUnk_10;
    reg_G3_VTX_XY = mUnk_22 | 0xfa000000;
    reg_G3_TEXCOORD = mUnk_14;
    reg_G3_VTX_XY = mUnk_22 | 0xfe000000;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_XY = mUnk_20 | 0xfa000000;
    reg_G3_TEXCOORD = mUnk_18;
    reg_G3_VTX_XY = mUnk_20 | (mUnk_26 << 16);
    reg_G3_TEXCOORD = mUnk_1c;
    reg_G3_VTX_XY = mUnk_24 | (mUnk_26 << 16);
    reg_G3_TEXCOORD = 0x100;
    reg_G3_VTX_XY = mUnk_24 | 0xfa000000;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_XY = mUnk_28 | 0xfa000000;
    reg_G3_TEXCOORD = mUnk_18;
    reg_G3_VTX_XY = mUnk_28 | (mUnk_26 << 16);
    reg_G3_TEXCOORD = mUnk_1c;
    reg_G3_VTX_XY = mUnk_22 | (mUnk_26 << 16);
    reg_G3_TEXCOORD = 0x100;
    reg_G3_VTX_XY = mUnk_22 | 0xfa000000;
    reg_G3_END_VTXS = 0;
}

// non-matching: regs, order: mov r1, #1536 and sub r1, r1, r2, lsl #10 vs lsl r1, r2, #10 and sub r1, r1, #1536; rsb
// r3, r3, #0 with strh r3, [r0, #40] vs rsb r2, r3, #0 with strh r2, [r0, #40]; 4 words differ (first +0x14)
void Unk0218258cA::func_ov088_02180e6c(s32 a, s32 b) {
    s32 v1 = a << 9;
    s32 v2 = -v1;
    mUnk_22 = v1;
    s32 v3 = v2 + 0x400;
    mUnk_20 = v2;
    s32 v4 = b << 10;
    s32 v5 = -v4;
    mUnk_24 = v3;
    mUnk_28 = -v3;
    v5 = v5 - 0x600;
    mUnk_26 = v5;
}

void Unk0218258cA::func_ov088_02180ea0(s32 a, s32 b) {
    u16 v1 = (a << 24) >> 16;
    mUnk_10 = v1 | 0x1000000;
    u16 v2 = (b << 24) >> 16;
    mUnk_14 = v1;
    mUnk_18 = v2 << 16;
    mUnk_1c = (v2 << 16) | 0x100;
}

// non-matching: size: ldr r0, [pc, #88] at +0x80 vs ldr r0, [pc, #60] reading the pool word of the earlier ldr ip at
// +0x14; size 0xe4 vs 0xe0 (D1) and 0xec vs 0xe8 (D0)
UnkStruct_0218258c::~UnkStruct_0218258c() {}

void UnkStruct_0218258c::func_ov088_021810a8(NNSG3dSbcCallBackFunc a) {
    mUnk_3f4.func_02019838(a, 0, 6, 2);
}

void func_ov088_021810d0(NNSG3dRS *a) {
    UnkStruct_0218258c *v1 = (UnkStruct_0218258c *) a->mRenderObj->mPtrUser;
    if (a->mC[1] == 2) {
        a->mJntAnmResult->mFlag = a->mJntAnmResult->mFlag & ~2;
        func_020446b4(&data_0208b6e8, v1->mUnk_686);
        func_02044888(&data_0208b6e8, 0);
        func_020448b4(&data_0208b6e8, 0);
        func_0200b26c((s32 *) &data_0208b6e8, (s32 *) &a->mJntAnmResult->mRot);
    }
}

void UnkStruct_0218258c::func_ov088_02181140(void *a) {
    mUnk_3f4.mUnk_04.mPtrUser = a;
}

BOOL UnkStruct_0218258c::func_v3() {
    mUnk_4b0.func_ov000_020ab350();
    mUnk_51c.func_ov000_020ab350();
    mUnk_588.func_ov000_020ab350();
    return TRUE;
}

BOOL UnkStruct_0218258c::func_v9() {
    {
        UnkStruct_02039208 v1 = mUnk_5c;
        v1.mUnk_04 = v1.mUnk_04 & -0x1000;
        v1.mUnk_08 = v1.mUnk_08 & -0x1000;
        v1.mUnk_0c = v1.mUnk_0c + 0x400;
        func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
    }
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.func_v3((Vec3 *) &mUnk_f0);
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    {
        UnkStruct_02039208 v2 = mUnk_5c;
        v2.mUnk_04 = v2.mUnk_04 & -0x1000;
        v2.mUnk_08 = v2.mUnk_08 & -0x1000;
        mUnk_484.func_ov088_02180c78(&v2);
    }
    return TRUE;
}

// non-matching: size: strb r0, [r4, #1657] vs add r0, r4, r0 and strb r1, [r0, #1] with ldr r0, [pc, #52] before mov
// r1, #0; size 0x84 vs 0x90
BOOL UnkStruct_0218258c::func_v20() {
    if (func_ov000_0209adb0(0) != 0) {
        return TRUE;
    }
    func_ov088_02181a54(0);
    func_ov088_02181770();
    mUnk_4b0.func_ov000_020ab2cc();
    mUnk_51c.func_ov000_020ab2cc();
    mUnk_588.func_ov000_020ab2cc();
    mUnk_678[0] = 0;
    mUnk_678[1] = 0;
    mUnk_668.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_668.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_668.mUnk_0c = mUnk_5c.mUnk_0c;
    return TRUE;
}

// non-matching: size, frame: this in r5 vs sl, ldr r4, [r5, #8] vs ldr r7, [sl, #8], lsl sl, r0, #15 vs lsl r8, r0,
// #15; strb r0, [r5, #1657] vs ldr r0, [pc, #628], add r0, sl, r0 and strb r1, [r0, #1]; size 0x2fc vs 0x308
BOOL UnkStruct_0218258c::func_ov088_02181320() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_3b4 = 1;
    mUnk_d0 = 0;
    mUnk_d4 = 0;
    mUnk_d8 = 0;
    mUnk_678[0] = 0;
    mUnk_678[1] = 0;
    u32 v1 = mUnk_08;
    u32 v2 = v1 & 3;
    u32 v3 = (v1 & 0x3000) >> 12;
    func_ov088_021810a8(func_ov088_021810d0);
    func_ov088_02181140(this);
    mUnk_484.func_ov088_02180c9c(v2 + 4, v3 + 3);
    s32 v4 = (v2 + 4) << 15;
    u32 v5 = (v1 & 0x3000000) >> 24;
    u32 v6 = (v1 & 0x10000) >> 16;
    mUnk_684 = data_ov088_02181d30[v6][v5];
    mUnk_686 = 0;
    mUnk_68a = 0;
    mUnk_4b0.func_ov000_020ab81c(this, -v4, -0x8000, v4, -0x17000, (void *) func_ov088_0218199c,
                                 (Unk020abcfcFn) func_ov088_02181938, (Unk020abcfcFn) func_ov088_02181834, 0, 0, 0);
    mUnk_4b0.func_ov000_020ab3b4();
    s32 v7 = -(v3 + 3) << 16;
    s32 v8 = v4 - 0x10000;
    mUnk_51c.func_ov000_020ab81c(this, -v4, -0x17000, -v8, v7 - 0x18000, 0, (Unk020abcfcFn) func_ov088_02181938,
                                 (Unk020abcfcFn) func_ov088_021817fc, 0, 0, 0);
    mUnk_51c.mUnk_6a = 0x20;
    mUnk_51c.func_ov000_020ab3b4();
    mUnk_588.func_ov000_020ab81c(this, v8, -0x17000, v4, v7 - 0x18000, 0, (Unk020abcfcFn) func_ov088_02181938,
                                 (Unk020abcfcFn) func_ov088_021817c4, 0, 0, 0);
    mUnk_588.mUnk_6a = 0x20;
    mUnk_588.func_ov000_020ab3b4();
    UnkStruct_020030d8 v9;
    v9.mUnk_04 = mUnk_5c.mUnk_04;
    v9.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_5f4.func_ov010_020ea18c(&v9, data_ov088_02181d40[v6][v5], 0);
    mUnk_5f4.func_ov010_020ea010();
    mUnk_668.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_668.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_668.mUnk_0c = mUnk_5c.mUnk_0c;
    mUnk_67c = *(Unk0218258cFnA *) &data_020848dc;
    if (((v1 & 0x100000) >> 20) != 0) {
        func_ov088_02181a90(data_ov088_02182568, 0);
    } else {
        func_ov088_02181a90(data_ov088_02182570, 0);
    }
    return TRUE;
}

// non-matching: regs: ldrb r2, [r4, #1635] with ands r0, r2, #1 and bic r2, r2, #1 vs ldrb r0, [r4, #1635] with ands
// r2, r0, #1 and bic r2, r0, #1; 3 words differ (first +0x68)
BOOL UnkStruct_0218258c::func_ov088_02181628(s32 a) {
    s8 v1 = mUnk_688;
    if (v1 == 0) {
        mUnk_688 = v1 + 1;
    } else if (v1 != -1) {
        mUnk_5f4.func_ov010_020ea140();
        {
            UnkStruct_020030d8 v2 = mUnk_5f4.func_ov010_020ea120();
            mUnk_5c.mUnk_04 = v2.mUnk_04;
            mUnk_5c.mUnk_08 = v2.mUnk_08;
        }
        u8 v4 = mUnk_5f4.mUnk_6f;
        s16 v3 = mUnk_684;
        if ((v4 & 1) != 0) {
            mUnk_5f4.mUnk_6f = v4 & ~1;
            mUnk_5f4.mUnk_70 = 1;
            v3 = -v3;
            mUnk_684 = v3;
            mUnk_68a = 8;
        }
        if (mUnk_68a == 0) {
            mUnk_686 = mUnk_686 + v3;
        } else {
            mUnk_68a = mUnk_68a - 1;
            if (mUnk_68a == 0) {
                mUnk_5f4.mUnk_70 = 0;
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218258c::func_ov088_02181710(s32 a) {
    s8 v1 = mUnk_688;
    if (v1 == 0) {
        mUnk_688 = v1 + 1;
        mUnk_689 = 0;
    } else if (v1 != -1) {
        if (mUnk_689 != 0) {
            func_ov088_02181a90(data_ov088_02182560, 0);
        }
    }
    return TRUE;
}

void UnkStruct_0218258c::func_ov088_02181770() {
    s32 v1 = mUnk_5c.mUnk_04 - mUnk_668.mUnk_04;
    u8 *v2 = mUnk_678;
    for (s32 v3 = 0; v3 < 2; v3++) {
        if (*v2++ != 0) {
            Unk02020608 *v4 = func_02020608(v3);
            if (v4 != 0) {
                v4->mUnk_5c.mUnk_04 = v4->mUnk_5c.mUnk_04 + v1;
            }
        }
    }
}

void func_ov088_021817c4(UnkStruct_0218258c *a, UnkStruct_020986e0 *b) {
    if ((data_ov000_020ca8c0 & 3) != 0) {
        return;
    }
    func_ov088_02181864(a, b, &a->mUnk_588);
}

void func_ov088_021817fc(UnkStruct_0218258c *a, UnkStruct_020986e0 *b) {
    if ((data_ov000_020ca8c0 & 3) != 0) {
        return;
    }
    func_ov088_02181864(a, b, &a->mUnk_51c);
}

void func_ov088_02181834(UnkStruct_0218258c *a, UnkStruct_020986e0 *b) {
    if ((data_ov000_020ca8c0 & 3) != 0) {
        return;
    }
    func_ov088_02181864(a, b, &a->mUnk_4b0);
}

// non-matching: regs: ldr r1, [r4, #64] with add r0, r1, r0 and cmp r1, r0 vs ldr r2, [r4, #64] with add r2, r2, r0 and
// cmp r0, r1, at +0x28 and +0x84; 12 words differ (first +0x28)
void func_ov088_02181864(UnkStruct_0218258c *a, UnkStruct_020986e0 *b, Unk020abcfc *c) {
    if (func_ov088_02181864_inline1(b)) {
        s32 v1 = a->mUnk_5c.mUnk_04 + ((c->mUnk_3c.mUnk_04 + c->mUnk_48.mUnk_04) >> 1);
        if (b->mUnk_5c.mUnk_04 < v1) {
            b->mUnk_2bf = b->mUnk_2bf | 2;
        } else {
            b->mUnk_2bf = b->mUnk_2bf | 1;
        }
        return;
    }
    func_ov088_02181a00(a, b);
    if (func_ov088_02181864_inline2(b)) {
        s32 v2 = a->mUnk_5c.mUnk_04 + ((c->mUnk_3c.mUnk_04 + c->mUnk_48.mUnk_04) >> 1);
        if (b->mUnk_5c.mUnk_04 < v2) {
            if (((Unk0218258cB *) a)->mUnk_80 < 0) {
                ((Unk02020608 *) b)->mUnk_9c4 = ((Unk02020608 *) b)->mUnk_9c4 | 4;
            }
        } else {
            if (((Unk0218258cB *) a)->mUnk_80 > 0) {
                ((Unk02020608 *) b)->mUnk_9c4 = ((Unk02020608 *) b)->mUnk_9c4 | 8;
            }
        }
    }
}

void func_ov088_02181938(UnkStruct_0218258c *a, UnkStruct_020986e0 *b) {
    if ((data_ov000_020ca8c0 & 3) != 0) {
        return;
    }
    if (func_ov088_02181864_inline1(b)) {
        b->mUnk_2bf = b->mUnk_2bf | 8;
        return;
    }
    if (((Unk0218258cB *) a)->mUnk_84 < 0) {
        if (func_ov088_02181864_inline2(b)) {
            ((Unk02020608 *) b)->mUnk_9c4 = ((Unk02020608 *) b)->mUnk_9c4 | 2;
        }
    }
}

void func_ov088_0218199c(UnkStruct_0218258c *a, UnkStruct_020986e0 *b) {
    if ((data_ov000_020ca8c0 & 3) != 0) {
        return;
    }
    if (func_ov088_02181864_inline1(b)) {
        b->mUnk_2bf = b->mUnk_2bf | 4;
        return;
    }
    if (((Unk0218258cB *) a)->mUnk_84 > 0) {
        if (func_ov088_02181864_inline2(b)) {
            ((Unk02020608 *) b)->mUnk_9c4 = ((Unk02020608 *) b)->mUnk_9c4 | 1;
        }
    }
}

void func_ov088_02181a00(UnkStruct_0218258c *a, UnkStruct_020986e0 *b) {
    if (func_ov088_02181864_inline2(b)) {
        a->mUnk_689 = 1;
        a->func_ov088_02181a40(b->mUnk_11e);
    }
}

void UnkStruct_0218258c::func_ov088_02181a40(u32 a) {
    if (a < 2) {
        mUnk_678[a] = 1;
    }
}

void UnkStruct_0218258c::func_ov088_02181a54(s32 a) {
    (this->*mUnk_67c)(a);
}

BOOL UnkStruct_0218258c::func_ov088_02181a90(Unk0218258cFnA a, s32 b) {
    if (mUnk_67c != a) {
        if (mUnk_67c != 0) {
            mUnk_688 = -1;
            (this->*mUnk_67c)(b);
        }
        mUnk_67c = a;
        mUnk_688 = 0;
        (this->*mUnk_67c)(b);
    }
    return TRUE;
}
