#include "ov019/code_02130e20_ov019.h"

static inline BOOL func_ov019_02130e20_inline(s32 a, s32 b) {
    if (a == b) {
        return TRUE;
    }
    return FALSE;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

// non-matching: c is set by eor ip, r2, #1 at +0x24 and and r6, ip, #255 at +0x34, not eor r6, r2, #1 and and r6, r6,
// #255; 2 words differ (first +0x24)
void UnkStruct_0213746c::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    u8 c;
    UnkStruct_020391e8 e(0);
    c = (((u32) a->mUnk_30.mUnk_04.z & 0x80000000) >> 31) ^ 1;
    s32 r = ((UnkStruct_0209a0f4 *) this)->func_ov000_0209a80c((Unk02099b6c *) a, 0x480, 1, 1);
    if (r != 0) {
        b->mUnk_b4 = data_ov019_0213704c[c];
        if (r == 1) {
            s32 v = mUnk_870;
            func_ov019_02130ff8(0x1000);
            s32 w = mUnk_870 >> 12;
            if (w > (v >> 12)) {
                s32 d = mUnk_80c.mUnk_08 - mUnk_5c.mUnk_08 + 0x18000;
                s32 f = mUnk_80c.mUnk_04 - mUnk_5c.mUnk_04;
                e.mUnk_04 = f;
                e.mUnk_08 = d;
                ((UnkStruct_020986e0 *) this)
                    ->func_ov000_0209ab90(data_ov019_02137180[w - 1], e.mUnk_04, e.mUnk_08, b->mUnk_11e);
            }
        }
    } else {
        b->func_v25(this, 0, 0x4000, 0);
    }
}

void UnkStruct_0213746c::func_ov019_02130f24(Unk02020608 *a, s32 b) {
    s32 v = b + a->mUnk_6bc->mUnk_20;
    if (a->mUnk_7ac == 4) {
        v = MUL_FIXED12_ROUNDED(v, 0xd00);
    } else if (func_ov011_0212bb90((UnkStruct_0209a0f4 *) a)) {
        v = MUL_FIXED12_ROUNDED(v, 0xd80);
    }
    func_ov011_0212be70(a, v, 0, 0, 1, a->mUnk_7b8);
    data_ov000_020ca290 = 4;
}

void UnkStruct_0213746c::func_ov019_02130ff8(s32 a) {
    s32 v = mUnk_870;
    mUnk_870 = v + a;
    s32 w = mUnk_870 >> 12;
    if (w == (v >> 12)) {
        func_ov019_0213651c(data_ov019_02137420);
        return;
    }
    if (mUnk_870 >= 0x3000) {
        func_ov019_021366b8(data_ov019_02137438);
        func_ov019_0213651c(data_ov019_02137360);
        return;
    }
    func_ov019_0213651c(data_ov019_021373d8);
}

BOOL UnkStruct_0213746c::func_v3() {
    if (mUnk_7ec != 0) {
        Unk0204d2ac *p = func_0204d6a8(mUnk_7ec);
        if (p != 0) {
            ((UnkStruct_020986e0 *) p)->func_ov000_02099884(0);
        }
    }
    mUnk_764.func_ov000_020ab350();
    s32 i;
    Unk020abcfc *p = (Unk020abcfc *) ((u8 *) this + 0x99c);
    Unk020abcfc *q = (Unk020abcfc *) ((u8 *) this + 0xae0);
    for (i = 0; i < 3; i++) {
        p->func_ov000_020ab350();
        q->func_ov000_020ab350();
        p++;
        q++;
    }
    return 1;
}

void UnkStruct_0213746c::func_v12() {}

// non-matching: v in r1 (ldrbne r1, [r0, #174], mvneq r1, #0, cmp r1, #1) and ldr r0, [r0, #4] before ldr r5, [r0,
// #44], not v in r2 and ldr r1, [r0, #4] before ldr r5, [r1, #44]; 7 words differ (first +0x14)
void func_ov019_021310f0(NNSG3dRS *a) {
    NNSG3dJntAnmResult *p = a->mJntAnmResult;
    s32 v = (a->mFlag & 0x10) ? a->mCurrentNodeDesc : -1;
    UnkStruct_0213746c *q = (UnkStruct_0213746c *) a->mRenderObj->mPtrUser;
    switch (v) {
        case 1:
            func_ov019_021311f8(p, &q->mUnk_ccc[0]);
            func_ov019_021311b4(p, &q->mUnk_cf0[0]);
            break;
        case 2:
            func_ov019_021311f8(p, (Unk0213746cC *) ((u8 *) q + 0xccc) + 1);
            func_ov019_021311b4(p, (UnkStruct_02003070 *) ((u8 *) q + 0xcf0) + 1);
            break;
        case 3:
            func_ov019_021311f8(p, (Unk0213746cC *) ((u8 *) q + 0xccc) + 2);
            func_ov019_021311b4(p, (UnkStruct_02003070 *) ((u8 *) q + 0xcf0) + 2);
            break;
    }
}

void func_ov019_021311b4(NNSG3dJntAnmResult *a, UnkStruct_02003070 *b) {
    a->mFlag &= ~2;
    func_02044774(&data_0208b6e8, b->mUnk_04, b->mUnk_06, b->mUnk_08);
    MTX_Concat33(&a->mRot, (MtxFx33 *) &data_0208b6e8, &a->mRot);
}

void func_ov019_021311f8(NNSG3dJntAnmResult *a, Unk0213746cC *b) {
    a->mTrans.x = b->mUnk_00;
    a->mTrans.y = b->mUnk_04;
    a->mTrans.z = b->mUnk_08;
}
