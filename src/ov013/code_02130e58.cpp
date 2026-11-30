#include "ov013/code_02130e58.h"

void UnkStruct_021388a8::func_ov013_021316dc() {
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_9c.mUnk_06 = (&data_ov013_0213b358)[mUnk_2bd];
}

void UnkStruct_021388a8::func_ov013_02131694() {
    ((UnkStruct_020abcfc *) &mUnk_c4c)->func_ov000_020ab010((s32) this, &data_ov013_0213b4d4, &data_ov013_0213b4e0, &data_ov013_0213b4ec, 0);
}

void UnkStruct_021388a8::func_ov013_021315f8() {
    mUnk_a62 = 0;
    if (mUnk_a68 == 2) {
        mUnk_ae2 = 24;
    } else {
        mUnk_ae2 = 1;
    }
    mUnk_ae4 = 2;
    mUnk_ae6 = 4;
    if (mUnk_a68 == 2) {
        func_ov013_0213775c(this, data_ov013_0213b748, 1);
        return;
    }
    u32 f = mUnk_08 & 0xf;
    if (f != 0) {
        func_ov013_0213772c();
        return;
    }
    func_ov013_0213775c(this, data_ov013_0213b788, 1);
}

void UnkStruct_021388a8::func_ov013_02131564() {
    switch (mUnk_a68) {
    case 0:
    case 1:
        mUnk_ab8 = (mUnk_5c.mUnk_04 & 0xf00000) + 0x40000;
        mUnk_abc = mUnk_ab8 + 0x84000;
        mUnk_ab8 = mUnk_ab8 - 0x4000;
        mUnk_abc = mUnk_abc - 0x4000;
        break;
    case 2:
        mUnk_ab8 = (mUnk_5c.mUnk_04 & 0xf00000) + 0x40000;
        mUnk_abc = mUnk_ab8 + 0x84000;
        mUnk_ab8 = mUnk_ab8 - 0xa0000;
        mUnk_abc = mUnk_abc - 0x90000;
        break;
    }
}

void UnkStruct_021388a8::func_ov013_02131504() {
    ((UnkStruct_020a4820 *) mUnk_aec)->func_ov000_020a47a0((Unk020ca8b8 *) this, (Unk020a47a0 *) &data_ov013_0213b5cc, 0);
    if (mUnk_9c.mUnk_06 < 0) {
        return;
    }
    mUnk_b00.mUnk_00 = 0x8000 - data_ov013_0213b5cc.mUnk_00;
    mUnk_b00.mUnk_04 = data_ov013_0213b5cc.mUnk_04;
    mUnk_b00.mUnk_08 = (s32) data_ov013_0213b5cc.mUnk_08;
    mUnk_b00.mUnk_0c = data_ov013_0213b5cc.mUnk_0c;
}

void UnkStruct_021388a8::func_ov013_021314a4() {
    ((UnkStruct_020a4820 *) mUnk_aec)->func_ov000_020a47a0((Unk020ca8b8 *) this, (Unk020a47a0 *) &data_ov013_0213b604, 0);
    if (mUnk_9c.mUnk_06 < 0) {
        return;
    }
    mUnk_b00.mUnk_00 = 0x8000 - data_ov013_0213b604.mUnk_00;
    mUnk_b00.mUnk_04 = data_ov013_0213b604.mUnk_04;
    mUnk_b00.mUnk_08 = (s32) data_ov013_0213b604.mUnk_08;
    mUnk_b00.mUnk_0c = data_ov013_0213b604.mUnk_0c;
}

// non-matching: no sub sp, sp, #16 at entry and no add sp, sp, #16 before the pop; `blt 0x64` with the two sums stored in each branch and `b 0x80`,
// not `ldrge`, `subge` and `addge` with the stores
// after the join; size 0xa0 vs 0x9c
void UnkStruct_021388a8::func_ov013_02131408() {
    ((UnkStruct_020a4820 *) mUnk_b9c)->func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov013_0213b5e8, 0);
    s32 y = mUnk_a6c.mUnk_08 - mUnk_5c.mUnk_08;
    s32 x = mUnk_a6c.mUnk_04 - mUnk_5c.mUnk_04;
    if (mUnk_9c.mUnk_06 >= 0) {
        mUnk_bb0.mUnk_00 = x - data_ov013_0213b5e8.mUnk_00;
        mUnk_bb0.mUnk_04 = y + data_ov013_0213b5e8.mUnk_04;
    } else {
        mUnk_bb0.mUnk_00 = x + data_ov013_0213b5e8.mUnk_00;
        mUnk_bb0.mUnk_04 = y + data_ov013_0213b5e8.mUnk_04;
    }
    mUnk_bb0.mUnk_08 = data_ov013_0213b5e8.mUnk_08;
    mUnk_bb0.mUnk_0c = data_ov013_0213b5e8.mUnk_0c;
}

// non-matching: no sub sp, sp, #16 at entry and no add sp, sp, #16 before the pop; `blt 0x64` with the two sums stored in each branch and `b 0x80`,
// not `ldrge`, `addge` and `subge` with the stores
// after the join; size 0x9c vs 0x98
void UnkStruct_021388a8::func_ov013_02131370() {
    ((UnkStruct_020a4820 *) mUnk_b9c)->func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov013_0213b620, 0);
    s32 y = mUnk_a6c.mUnk_08 - mUnk_5c.mUnk_08;
    s32 x = mUnk_a6c.mUnk_04 - mUnk_5c.mUnk_04;
    if (mUnk_9c.mUnk_06 >= 0) {
        mUnk_bb0.mUnk_00 = x - data_ov013_0213b620.mUnk_00;
        mUnk_bb0.mUnk_04 = y + data_ov013_0213b620.mUnk_04;
    } else {
        mUnk_bb0.mUnk_00 = x + data_ov013_0213b620.mUnk_00;
        mUnk_bb0.mUnk_04 = y + data_ov013_0213b620.mUnk_04;
    }
    mUnk_bb0.mUnk_08 = 0x16000;
    mUnk_bb0.mUnk_0c = 0xd000;
}

void UnkStruct_021388a8::func_ov013_0213132c() {
    ((UnkStruct_020a4820 *) mUnk_aec)->func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov013_0213b620, 0);
    mUnk_b00.mUnk_00 = 0;
    mUnk_b00.mUnk_04 = 0x14000;
    mUnk_b00.mUnk_08 = 0x14000;
    mUnk_b00.mUnk_0c = 0x14000;
}

void UnkStruct_021388a8::func_ov013_021312e4() {
    ((UnkStruct_020a4820 *) mUnk_aec)->func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov013_0213b620, 0);
    mUnk_b00.mUnk_00 = 0;
    mUnk_b00.mUnk_04 = 0x1b000;
    mUnk_b00.mUnk_08 = 0x16000;
    mUnk_b00.mUnk_0c = 0x1b000;
}

void UnkStruct_021388a8::func_ov013_0213128c() {
    ((UnkStruct_020a4820 *) mUnk_aec)->func_ov000_020a47a0((Unk020ca8b8 *) this, (Unk020a47a0 *) &data_ov013_0213b5cc, 0);
    mUnk_b00.mUnk_00 = 0xd000 - data_ov013_0213b5cc.mUnk_00;
    mUnk_b00.mUnk_04 = data_ov013_0213b5cc.mUnk_04;
    mUnk_b00.mUnk_08 = (s32) data_ov013_0213b5cc.mUnk_08 + 0x5000;
    mUnk_b00.mUnk_0c = data_ov013_0213b5cc.mUnk_0c;
}

void UnkStruct_021388a8::func_ov013_02131230() {
    ((UnkStruct_020a4820 *) mUnk_aec)->func_ov000_020a47a0((Unk020ca8b8 *) this, (Unk020a47a0 *) &data_ov013_0213b5cc, 0);
    mUnk_b00.mUnk_00 = 0x12000 - data_ov013_0213b604.mUnk_00;
    mUnk_b00.mUnk_04 = data_ov013_0213b604.mUnk_04;
    mUnk_b00.mUnk_08 = (s32) data_ov013_0213b604.mUnk_08 + 0x9000;
    mUnk_b00.mUnk_0c = data_ov013_0213b604.mUnk_0c;
}

// non-matching: no sub sp, sp, #16 at entry and no add sp, sp, #16 before the pop; size 0x64 vs 0x6c
void UnkStruct_021388a8::func_ov013_021311c4() {
    ((UnkStruct_020a4820 *) mUnk_aec)->func_ov000_020a47a0((Unk020ca8b8 *) this, (Unk020a47a0 *) &data_ov013_0213b5cc, 0);
    s32 x = mUnk_a6c.mUnk_04 - mUnk_5c.mUnk_04;
    s32 y = mUnk_a6c.mUnk_08 - mUnk_5c.mUnk_08;
    mUnk_b00.mUnk_00 = x + 0x12000;
    mUnk_b00.mUnk_04 = y - 0x12000;
    mUnk_b00.mUnk_08 = 0xe000;
    mUnk_b00.mUnk_0c = 0x1c000;
}

// non-matching: no sub sp, sp, #16 at entry and no add sp, sp, #16 before the pop; size 0x64 vs 0x6c
void UnkStruct_021388a8::func_ov013_02131158() {
    ((UnkStruct_020a4820 *) mUnk_aec)->func_ov000_020a47a0((Unk020ca8b8 *) this, (Unk020a47a0 *) &data_ov013_0213b5cc, 0);
    s32 x = mUnk_a6c.mUnk_04 - mUnk_5c.mUnk_04;
    s32 y = mUnk_a6c.mUnk_08 - mUnk_5c.mUnk_08;
    mUnk_b00.mUnk_00 = x + 0x12000;
    mUnk_b00.mUnk_04 = y - 0x1a000;
    mUnk_b00.mUnk_08 = 0x14000;
    mUnk_b00.mUnk_0c = 0x22000;
}

void UnkStruct_021388a8::func_ov013_02131114() {
    MtxFx43 m;
    mUnk_3f4.func_0201972c(15, &m);
    Vec3 v = {0, 0, 0};
    MTX_MultVec43(&v, &m, (Vec3 *) &mUnk_a6c.mUnk_04);
}

void UnkStruct_021388a8::func_ov013_021310d0() {
    MtxFx43 m;
    mUnk_3f4.func_0201972c(10, &m);
    Vec3 v = {0, 0, 0};
    MTX_MultVec43(&v, &m, (Vec3 *) &mUnk_a7c.mUnk_04);
}

void UnkStruct_021388a8::func_ov013_0213108c() {
    MtxFx43 m;
    mUnk_3f4.func_0201972c(3, &m);
    Vec3 v = {0, 0, 0};
    MTX_MultVec43(&v, &m, (Vec3 *) &mUnk_a8c.mUnk_04);
}

void UnkStruct_021388a8::func_ov013_02131048() {
    MtxFx43 m;
    mUnk_3f4.func_0201972c(6, &m);
    Vec3 v = {0, 0, 0};
    MTX_MultVec43(&v, &m, (Vec3 *) &mUnk_a9c.mUnk_04);
}

// non-matching: `ldr r0, [r5, #1400]` and `ldr r0, [r5, #1404]` for the second and third words,
// not `add r2, r5, r0` with `ldr r0, [r2, #4]` and `ldr r0, [r2, #8]`; size 0xd4 vs 0xe0
void UnkStruct_021388a8::func_ov013_02130f68() {
    UnkStruct_0209a0f4 *r5 = (UnkStruct_0209a0f4 *) func_02020608(0);
    UnkStruct_02039208 v = func_ov011_0212bbdc(r5);
    UnkStruct_02039208 w = *(UnkStruct_02039208 *) ((u8 *) r5 + 0x570);
    s16 t = func_02043b6c(v.mUnk_04 - mUnk_a6c.mUnk_04, -(v.mUnk_08 - mUnk_a6c.mUnk_08));
    s16 h;
    if (mUnk_9c.mUnk_06 < 0) {
        h = t + 0x4200;
    } else {
        h = 0x4200 - t;
    }
    func_020433f8((s16 *) &mUnk_ad2, h, 0x400);
    if (*(s16 *) &mUnk_ad2 < -0x2000) {
        *(s16 *) &mUnk_ad2 = -0x2000;
    } else if (*(s16 *) &mUnk_ad2 > 0x2000) {
        *(s16 *) &mUnk_ad2 = 0x2000;
    }
}

BOOL UnkStruct_021388a8::func_ov013_02130f48() {
    return func_020433f8((s16 *) &mUnk_ad2, 0, 0x400);
}

BOOL UnkStruct_021388a8::func_ov013_02130f28() {
    return func_020433f8((s16 *) &mUnk_ad2, 0, 0x400);
}

BOOL UnkStruct_021388a8::func_ov013_02130f08() {
    return func_020433f8((s16 *) &mUnk_ad2, 0, 0x400);
}

// non-matching: `ldr r0, [r5, #1400]` and `ldr r0, [r5, #1404]` for the second and third words,
// not `add r2, r5, r0` with `ldr r0, [r2, #4]` and `ldr r0, [r2, #8]`; size 0xa4 vs 0xb0
void UnkStruct_021388a8::func_ov013_02130e58() {
    UnkStruct_0209a0f4 *r5 = (UnkStruct_0209a0f4 *) func_02020608(0);
    UnkStruct_02039208 v = func_ov011_0212bbdc(r5);
    UnkStruct_02039208 w = *(UnkStruct_02039208 *) ((u8 *) r5 + 0x570);
    if (v.mUnk_08 - 0x10000 >= mUnk_a6c.mUnk_08) {
        func_020433f8((s16 *) &mUnk_ad2, -0x2000, 0x400);
    } else {
        func_020433f8((s16 *) &mUnk_ad2, 0, 0x400);
    }
}
