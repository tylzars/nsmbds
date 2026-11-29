#include "ov052/code_02158fe8.h"

BOOL UnkStruct_02159fd4::func_ov052_0215a47c() {
    s32 i;
    mUnk_90 = 2;
    func_ov052_0215a914();
    for (i = 0; i < mUnk_93; i++) {
        mUnk_92 &= ~(1 << (mUnk_94 + i));
    }
    return 1;
}

void UnkStruct_02159fd4::func_ov052_0215a438(UnkStruct_0215954c *a, void *b) {
    if (mUnk_95 == 0) {
        func_ov052_0215a774(0);
        return;
    }
    if (mUnk_90 == 0) {
        func_ov052_0215a774(2);
    }
}

BOOL UnkStruct_02159fd4::func_ov052_0215a3d4() {
    s32 i;
    mUnk_90 = 2;
    func_ov052_0215a914();
    mUnk_95--;
    for (i = 0; i < mUnk_93; i++) {
        mUnk_92 |= 1 << (mUnk_94 + i);
    }
    return 1;
}

void UnkStruct_02159fd4::func_ov052_0215a3ac(UnkStruct_0215954c *a, void *b) {
    if (mUnk_90 != 0) {
        return;
    }
    func_ov052_0215a774(1);
}

BOOL UnkStruct_02159fd4::func_ov052_0215a34c() {
    s32 i;
    func_ov052_0215a914();
    if (mUnk_90 == 0) {
        mUnk_90 = 5;
    }
    for (i = 0; i < 5; i++) {
        mUnk_86[i] = (mUnk_0c[0][0].x - mUnk_0c[mUnk_08][i].x) / mUnk_90;
    }
    return 1;
}

void UnkStruct_02159fd4::func_ov052_0215a2bc(UnkStruct_0215954c *a, void *b) {
    s32 i;
    if (mUnk_90 == 0) {
        if (mUnk_96 == 5) {
            for (i = 0; i < 5; i++) {
                mUnk_7c[i] = 0;
            }
            mUnk_08 = 1;
            mUnk_92 = 0;
            func_ov052_0215a774(0);
        } else {
            func_ov052_0215a774(4);
        }
    } else {
        for (i = 0; i < 5; i++) {
            mUnk_7c[i] += mUnk_86[i];
        }
    }
}

// non-matching: regs: j in r5, not ip, in the loop writing mUnk_7c (mov r5, #0, add r5, r5, #1, cmp r5, #5); 5 words
// differ (first +0x78)
BOOL UnkStruct_02159fd4::func_ov052_0215a1d8() {
    s32 i;
    s32 j;
    s32 k;
    s32 v1;
    func_ov052_0215a914();
    if (mUnk_90 == 0) {
        mUnk_92 = 0;
        if (mUnk_96 >= 5) {
            mUnk_08 = 1;
            v1 = mUnk_96 - 5;
        } else {
            mUnk_08 = 0;
            v1 = mUnk_96;
        }
        for (i = 0; i < v1; i++) {
            mUnk_92 |= 1 << i;
        }
        mUnk_90 = 5;
        for (j = 0; j < 5; j++) {
            mUnk_7c[j] = mUnk_0c[0][0].x - mUnk_0c[mUnk_08][j].x;
        }
    }
    for (k = 0; k < 5; k++) {
        mUnk_86[k] = -mUnk_7c[k] / mUnk_90;
    }
    return 1;
}

void UnkStruct_02159fd4::func_ov052_0215a170(UnkStruct_0215954c *a, void *b) {
    s32 i;
    if (mUnk_90 == 0) {
        for (i = 0; i < 5; i++) {
            mUnk_7c[i] = 0;
        }
        func_ov052_0215a774(0);
    } else {
        for (i = 0; i < 5; i++) {
            mUnk_7c[i] += mUnk_86[i];
        }
    }
}

void UnkStruct_02159fd4::func_ov052_0215a120(UnkStruct_0215954c *a, void *b) {
    if (mUnk_90 > 0) {
        mUnk_90--;
    }
    if (mUnk_00) {
        (this->*mUnk_00)(a, b);
    }
}

// non-matching: size, frame: v4 and v5 copy is ldrh r1, [sp, #24] then strh r1, [sp, #28], not ldrsh r1, [sp, #28] then
// strh r1, [sp, #24]; v6 copy is ldrh ip, [r0, #12] then strh ip, [sp, #32], not ldrsh r0, [r2, r6]; no add r6, r6, #4;
// size 0x140 vs 0x14c
void UnkStruct_02159fd4::func_ov052_02159fd4(UnkStruct_0215954c *a) {
    s32 v1 = func_ov052_02153a9c();
    s32 v2 = 0;
    s32 i;
    Unk0215af30 *v3 = &data_ov052_0215af30[a->mUnk_03];
    if (mUnk_08 == 1) {
        Unk02003bf8D v4;
        func_0200429c(&v4, v3->mUnk_00);
        Unk02003bf8D v5 = v4;
        func_0200d87c(data_ov052_0215c634[1], v5.x, v5.y, v2, 0, 0, (s32 *) &mUnk_34[0], 0, 0, 0);
        v2++;
    }
    for (i = 0; i < v1; i++) {
        if ((mUnk_92 >> i) & 1) {
            Unk02003bf8D v6 = mUnk_0c[mUnk_08][i];
            v6.x += mUnk_7c[i];
            func_0200d87c(data_ov052_0215c634[0], v6.x, v6.y, 0, 0, 0, (s32 *) &mUnk_34[v2 + i], 0, 0, 0);
        }
    }
}

void UnkStruct_02159b68::func_ov052_02159f3c(UnkStruct_0215954c *a) {
    s32 i;
    if (data_ov052_0215c89c == 2) {
        mUnk_0b = 0;
        func_ov052_02159eb0(6);
    } else {
        mUnk_0b = func_02020570(a->mUnk_02);
        func_ov052_02159eb0(0);
    }
    mUnk_0a = 0;
    for (i = 0; i < mUnk_0b; i++) {
        mUnk_0a |= 1 << i;
    }
    mUnk_08 = 0;
    mUnk_0c = 0;
}

void UnkStruct_02159b68::func_ov052_02159eb0(s32 a) {
    if (a < 6) {
        Unk0215cba0 *v1 = &data_ov052_0215cba0[a];
        if (v1->mUnk_00 && !(this->*v1->mUnk_00)()) {
            return;
        }
        mUnk_00 = v1->mUnk_08;
    } else {
        mUnk_00 = *(Unk02159b68FnB *) &data_020848dc;
    }
}

void UnkStruct_02159b68::func_ov052_02159e80(UnkStruct_0215954c *a) {
    if (func_ov052_0215acf4(a->mUnk_02) == 0) {
        return;
    }
    mUnk_0c = 3;
    func_ov052_02159eb0(1);
}

BOOL UnkStruct_02159b68::func_ov052_02159e54() {
    mUnk_08 = 10;
    mUnk_0a &= ~(1 << (mUnk_0b - 1));
    return 1;
}

void UnkStruct_02159b68::func_ov052_02159e10(UnkStruct_0215954c *a) {
    if (mUnk_0c == 0) {
        func_ov052_02159eb0(3);
        return;
    }
    if (mUnk_08 != 0) {
        return;
    }
    func_ov052_02159eb0(2);
}

BOOL UnkStruct_02159b68::func_ov052_02159ddc() {
    mUnk_08 = 10;
    mUnk_0c--;
    mUnk_0a |= 1 << (mUnk_0b - 1);
    return 1;
}

void UnkStruct_02159b68::func_ov052_02159db4(UnkStruct_0215954c *a) {
    if (mUnk_08 != 0) {
        return;
    }
    func_ov052_02159eb0(1);
}

BOOL UnkStruct_02159b68::func_ov052_02159d9c() {
    if (mUnk_0b != 0) {
        mUnk_0b--;
    }
    return 1;
}

void UnkStruct_02159b68::func_ov052_02159d58(UnkStruct_0215954c *a) {
    if (func_ov052_0215acf4(a->mUnk_02) != 0) {
        return;
    }
    if (mUnk_0b == 1) {
        func_ov052_02159eb0(4);
    } else {
        func_ov052_02159eb0(0);
    }
}

BOOL UnkStruct_02159b68::func_ov052_02159d2c() {
    mUnk_08 = 10;
    mUnk_0a &= ~(1 << (mUnk_0b - 1));
    return 1;
}

void UnkStruct_02159b68::func_ov052_02159ce0(UnkStruct_0215954c *a) {
    if (func_ov052_0215acf4(a->mUnk_02) != 0) {
        mUnk_0c = 3;
        func_ov052_02159eb0(1);
        return;
    }
    if (mUnk_08 != 0) {
        return;
    }
    func_ov052_02159eb0(5);
}

BOOL UnkStruct_02159b68::func_ov052_02159cb8() {
    mUnk_08 = 10;
    mUnk_0a |= 1 << (mUnk_0b - 1);
    return 1;
}

void UnkStruct_02159b68::func_ov052_02159c6c(UnkStruct_0215954c *a) {
    if (func_ov052_0215acf4(a->mUnk_02) != 0) {
        mUnk_0c = 3;
        func_ov052_02159eb0(1);
        return;
    }
    if (mUnk_08 != 0) {
        return;
    }
    func_ov052_02159eb0(4);
}

void UnkStruct_02159b68::func_ov052_02159c1c(UnkStruct_0215954c *a) {
    if (mUnk_08 > 0) {
        mUnk_08--;
    }
    if (mUnk_00) {
        (this->*mUnk_00)(a);
    }
}

// non-matching: frame, order: v3 and v4 copy is ldrh r1, [sp, #24] then strh r1, [sp, #28], not ldrsh r1, [sp, #28]
// then strh r1, [sp, #24]; v3 address is add r4, sp, #24, not add r4, sp, #28; 7 words differ (first +0x34)
void UnkStruct_02159b68::func_ov052_02159b68(UnkStruct_0215954c *a) {
    Unk0215c734 *v1 = &data_ov052_0215c734[a->mUnk_03];
    s32 *v2 = v1->mUnk_04;
    s32 i;
    for (i = 0; i < mUnk_0b; i++, v2++) {
        if ((mUnk_0a >> i) & 1) {
            Unk02003bf8D v3;
            func_0200429c(&v3, *v2);
            Unk02003bf8D v4 = v3;
            func_0200d87c(v1->mUnk_00, v4.x, v4.y, 0, 0, 0, NULL, 0, NULL, 0);
        }
    }
}

UnkStruct_02159b68::~UnkStruct_02159b68() {}

UnkStruct_02159b68::UnkStruct_02159b68() {}

UnkStruct_02159680::~UnkStruct_02159680() {}

UnkStruct_02159680::UnkStruct_02159680() : mUnk_08(0) {}

void UnkStruct_02159680::func_ov052_02159af8(UnkStruct_0215954c *a) {
    mUnk_16 = 0;
    mUnk_17 = 0;
    mUnk_18 = 0xff;
    mUnk_14 = 0;
    mUnk_19 = data_ov052_0215c8a0[a->mUnk_02];
    mUnk_08.mUnk_04 = 0x1000;
    mUnk_08.mUnk_08 = 0x1000;
    func_ov052_02159a68(0, a);
}

void UnkStruct_02159680::func_ov052_02159a68(s32 a, UnkStruct_0215954c *b) {
    if (a < 6) {
        Unk0215cc00 *v1 = &data_ov052_0215cc00[a];
        if (v1->mUnk_00 && !(this->*v1->mUnk_00)(b)) {
            return;
        }
        mUnk_00 = v1->mUnk_08;
    } else {
        mUnk_00 = *(Unk02159680FnB *) &data_020848dc;
    }
}

BOOL UnkStruct_02159680::func_ov052_02159a24(UnkStruct_0215954c *a) {
    s32 i;
    mUnk_14 = 20;
    for (i = 0; i < mUnk_19; i++) {
        mUnk_16 |= 1 << i;
    }
    return 1;
}

void UnkStruct_02159680::func_ov052_021599bc(UnkStruct_0215954c *a) {
    mUnk_17 = 1;
    if (mUnk_14 != 0) {
        return;
    }
    u8 v1 = data_ov052_0215c8a0[a->mUnk_02];
    if (v1 != mUnk_19) {
        mUnk_18 = v1 - 1;
        func_ov052_02159a68(2, a);
    } else {
        func_ov052_02159a68(0, a);
    }
}

BOOL UnkStruct_02159680::func_ov052_0215998c(UnkStruct_0215954c *a) {
    mUnk_08.mUnk_04 = 0x2000;
    mUnk_08.mUnk_08 = 0x2000;
    mUnk_16 |= 1 << mUnk_18;
    mUnk_14 = 20;
    return 1;
}

// non-matching: size: beq at +0x14 branches over the first block, whose instructions are not predicated (ldr r1, [r0,
// #12], add sp, sp, #4, ldmfd sp!, {pc}), not ldrne, addne, subne, strne, ldmfdne; size 0x58 vs 0x54
void UnkStruct_02159680::func_ov052_02159938(UnkStruct_0215954c *a) {
    if (mUnk_14 != 0) {
        mUnk_08.mUnk_04 -= 0xcd;
        mUnk_08.mUnk_08 = mUnk_08.mUnk_04;
    } else {
        mUnk_08.mUnk_04 = 0x1000;
        mUnk_08.mUnk_08 = 0x1000;
        mUnk_1a = 5;
        func_ov052_02159a68(3, a);
    }
}

BOOL UnkStruct_02159680::func_ov052_02159914(UnkStruct_0215954c *a) {
    mUnk_14 = 8;
    mUnk_16 |= 1 << mUnk_18;
    return 1;
}

void UnkStruct_02159680::func_ov052_021598cc(UnkStruct_0215954c *a) {
    if (mUnk_1a == 0) {
        func_ov052_02159a68(0, a);
        return;
    }
    if (mUnk_14 != 0) {
        return;
    }
    func_ov052_02159a68(4, a);
}

BOOL UnkStruct_02159680::func_ov052_02159898(UnkStruct_0215954c *a) {
    mUnk_14 = 5;
    mUnk_1a--;
    mUnk_16 &= ~(1 << mUnk_18);
    return 1;
}

void UnkStruct_02159680::func_ov052_0215986c(UnkStruct_0215954c *a) {
    if (mUnk_14 != 0) {
        return;
    }
    func_ov052_02159a68(3, a);
}

BOOL UnkStruct_02159680::func_ov052_02159858(UnkStruct_0215954c *a) {
    mUnk_16 = 0;
    mUnk_17 = 0;
    return 1;
}

void UnkStruct_02159680::func_ov052_02159808(UnkStruct_0215954c *a) {
    if (mUnk_14 > 0) {
        mUnk_14--;
    }
    if (mUnk_00) {
        (this->*mUnk_00)(a);
    }
}

// non-matching: sched: add fp, sp, #32 at +0x50 comes before mov r6, r7, not after it; 2 words differ (first +0x50)
void UnkStruct_02159680::func_ov052_021596a8(UnkStruct_0215954c *a) {
    Unk0215c7b4 *v2;
    s32 *v1;
    u8 v4;
    s32 i;
    if (mUnk_17 == 0) {
        return;
    }
    v2 = &data_ov052_0215c7b4[a->mUnk_03];
    v1 = v2->mUnk_10[func_ov052_02153a64() - 1];
    v4 = 0;
    for (i = 0; i < 3; i++, v1++) {
        if ((mUnk_16 >> i) & 1) {
            UnkStruct_020391e8 v3(0x1000, 0x1000);
            if (mUnk_18 == i) {
                v3.mUnk_04 = mUnk_08.mUnk_04;
                v3.mUnk_08 = mUnk_08.mUnk_08;
            }
            func_0200421c(*v1, v2->mUnk_34, 0, 0, 0, (s32) &v3, 0, 0, 0, 0, 0);
        }
    }
    if (a->mUnk_02 == data_02085a7c) {
        v4 = 6;
    }
    func_0200421c(v2->mUnk_08, v2->mUnk_0c, 0, v4, 0, 0, 0, 0, 0, 0, 0);
    func_0200421c(v2->mUnk_00, v2->mUnk_04, 0, 0, 0, 0, 0, 0, 0, 0, 0);
}

void UnkStruct_02159680::func_ov052_02159694(UnkStruct_0215954c *a) {
    func_ov052_02159a68(1, a);
}

void UnkStruct_02159680::func_ov052_02159680(UnkStruct_0215954c *a) {
    func_ov052_02159a68(5, a);
}

UnkStruct_0215954c::UnkStruct_0215954c() {}

UnkStruct_0215954c::~UnkStruct_0215954c() {}

void UnkStruct_0215954c::func_ov052_021595f0(u8 a) {
    func_ov052_0215aa28(a);
    mUnk_04.func_ov052_0215a800(this);
    mUnk_ac.func_ov052_02159f3c(this);
    mUnk_bc.func_ov052_02159af8(this);
}

void UnkStruct_0215954c::func_ov052_021595a4(void *a) {
    func_ov052_0215aa10();
    mUnk_04.func_ov052_0215a120(this, a);
    mUnk_ac.func_ov052_02159c1c(this);
    mUnk_bc.func_ov052_02159808(this);
    func_ov052_0215aa04();
}

void UnkStruct_0215954c::func_ov052_02159574() {
    mUnk_04.func_ov052_02159fd4(this);
    mUnk_ac.func_ov052_02159b68(this);
    mUnk_bc.func_ov052_021596a8(this);
}

void UnkStruct_0215954c::func_ov052_02159560() {
    mUnk_bc.func_ov052_02159694(this);
}

void UnkStruct_0215954c::func_ov052_0215954c() {
    mUnk_bc.func_ov052_02159680(this);
}

void func_ov052_02159508(void) {
    s32 i;
    if (data_ov052_0215cb4c == 0) {
        return;
    }
    for (i = 0; i < 2; i++) {
        data_ov052_0215cb4c->mUnk_5c[i].func_ov052_02159560();
    }
}

void func_ov052_021594c4(void) {
    s32 i;
    if (data_ov052_0215cb4c == 0) {
        return;
    }
    for (i = 0; i < 2; i++) {
        data_ov052_0215cb4c->mUnk_5c[i].func_ov052_0215954c();
    }
}

UnkStruct_02157190::UnkStruct_02157190() : mUnk_04(0), mUnk_10(0) {
    mUnk_26 = 0;
}

UnkStruct_02159464::UnkStruct_02159464() : mUnk_28(0) {}

inline UnkStruct_021570b0::UnkStruct_021570b0() {}

UnkStruct_021570b0 *func_ov052_02159388(void) {
    return new UnkStruct_021570b0();
}

void func_ov052_02159370(s32 a, UnkStruct_020031f0 *b) {
    ((UnkStruct_021570b0 *) b)->func_ov052_02157454(a);
}

void func_ov052_0215934c(u32 a) {
    func_ov052_021535a0();
    data_0208ae58 = 1;
}

s32 UnkStruct_021570b0::func_v0() {
    s32 i;
    func_02009510((s32) SDK_OVERLAY_OV010_ID);
    func_02009510((s32) SDK_OVERLAY_OV011_ID);
    func_02009510((s32) SDK_OVERLAY_OV052_ID);
    func_0200917c(5, 0);
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x7000000;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x38000000) | 0x8000000;
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    func_02061ac4(8);
    func_02061958(1);
    func_02060d78(1, 0, 0);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x200010;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x108;
    func_02008784(0x75f, (void *) G2_GetBG3CharPtr());
    func_02008784(0x761, (void *) G2_GetBG3ScrPtr());
    func_02008784(0x760, (void *) HW_BG_PLTT);
    func_0200b87c();
    data_02087700 = 0;
    func_0200b83c(0);
    func_02008784(0x763, (void *) HW_OBJ_PLTT);
    data_02085a88 = 24;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 3;
    reg_G2_BG3OFS = 0;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
    func_020613c8(0x80);
    func_0206134c(0x100);
    GXS_SetGraphicsMode(0);
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0xd00;
    func_02008784(0x75f, (void *) G2S_GetBG3CharPtr());
    func_02008784(0x762, (void *) G2S_GetBG3ScrPtr());
    func_02008784(0x760, (void *) HW_DB_BG_PLTT);
    func_02008784(0x78f, (void *) HW_DB_OBJ_VRAM);
    func_ov000_020bd604();
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x10;
    func_02008784(0x763, (void *) HW_DB_OBJ_PLTT);
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    reg_G2S_DB_BG3OFS = 0;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~0x40;
    mUnk_5c = 0x9c;
    mUnk_60 = 0xf;
    mUnk_15c = 0;
    mUnk_168 = 3;
    mUnk_16c = 0;
    mUnk_170 = 0;
    mUnk_17b = 0;
    mUnk_17c = 0;
    mUnk_17d = 0;
    mUnk_17f = 0;
    mUnk_180 = 0;
    mUnk_164 = 0;
    for (i = 0; i < 6; i++) {
        mUnk_174[i] = 0;
    }
    mUnk_17a = 0;
    mUnk_204.func_02010bb0(2, func_ov052_02159370, (UnkStruct_020031f0 *) this);
    mUnk_21c = data_02085ad4[0];
    mUnk_21d = data_02088bdc.mUnk_344;
    mUnk_17e = 0;
    for (i = 0; i < 3; i++) {
        mUnk_134[i] = 0;
    }
    mUnk_64[2].func_ov052_021572c8(0, 0, 0, 0);
    mUnk_220.func_020180c0(4);
    mUnk_2d0.func_020180c0(2);
    func_ov052_02158d24(&data_ov052_0215cb30);
    mUnk_160 = 0;
    func_02006674(1);
    func_02011d24(0x24);
    func_02011c64();
    func_02011e7c(0x1f, 0);
    func_02008980();
    return 1;
}

Unk0215cb50 data_ov052_0215cb50[5] = {
    {&UnkStruct_02159fd4::func_ov052_0215a73c, &UnkStruct_02159fd4::func_ov052_0215a4d8},
    {&UnkStruct_02159fd4::func_ov052_0215a47c, &UnkStruct_02159fd4::func_ov052_0215a438},
    {&UnkStruct_02159fd4::func_ov052_0215a3d4, &UnkStruct_02159fd4::func_ov052_0215a3ac},
    {&UnkStruct_02159fd4::func_ov052_0215a34c, &UnkStruct_02159fd4::func_ov052_0215a2bc},
    {&UnkStruct_02159fd4::func_ov052_0215a1d8, &UnkStruct_02159fd4::func_ov052_0215a170},
};

Unk0215cba0 data_ov052_0215cba0[6] = {
    {0, &UnkStruct_02159b68::func_ov052_02159e80},
    {&UnkStruct_02159b68::func_ov052_02159e54, &UnkStruct_02159b68::func_ov052_02159e10},
    {&UnkStruct_02159b68::func_ov052_02159ddc, &UnkStruct_02159b68::func_ov052_02159db4},
    {&UnkStruct_02159b68::func_ov052_02159d9c, &UnkStruct_02159b68::func_ov052_02159d58},
    {&UnkStruct_02159b68::func_ov052_02159d2c, &UnkStruct_02159b68::func_ov052_02159ce0},
    {&UnkStruct_02159b68::func_ov052_02159cb8, &UnkStruct_02159b68::func_ov052_02159c6c},
};

Unk0215cc00 data_ov052_0215cc00[6] = {
    {0, 0},
    {&UnkStruct_02159680::func_ov052_02159a24, &UnkStruct_02159680::func_ov052_021599bc},
    {&UnkStruct_02159680::func_ov052_0215998c, &UnkStruct_02159680::func_ov052_02159938},
    {&UnkStruct_02159680::func_ov052_02159914, &UnkStruct_02159680::func_ov052_021598cc},
    {&UnkStruct_02159680::func_ov052_02159898, &UnkStruct_02159680::func_ov052_0215986c},
    {&UnkStruct_02159680::func_ov052_02159858, 0},
};
