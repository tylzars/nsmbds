#include "ov057/code_021726c0_ov057.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

static inline void func_ov057_02173248_inline(UnkStruct_02039208 *a, const Unk02039208A &b) {
    VEC_Subtract((Vec3 *) (Unk02039208A *) a, (Vec3 *) &b, (Vec3 *) (Unk02039208A *) a);
}

// non-matching: regs: lsl r0, r0, #16 and lsl lr, r1, #16 vs lsl r3, r0, #16 and lsl r1, r0, #16; mov ip, #0 and str
// ip, [r3] vs mov lr, #0 and str lr, [ip]; orr r2, r0, #65024 vs orr r2, r3, #65024; 26 words differ (first +0x34)
void UnkStruct_021726c0::func_ov057_021726c0(UnkStruct_02039208 *a, s32 b) {
    func_ov010_020f5d70(a, &data_ov010_0212acf0);
    func_ov010_020f5d4c(&mUnk_08);
    s32 v3 = b << 10 >> 16;
    u32 v1 = (u16) v3 << 16;
    s32 v4 = b << 8 >> 16;
    u32 v2 = (u16) v4 << 16;
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_16 = v1 | 0xfe00;
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = v2;
    reg_G3_VTX_XY = 0xfe00;
    reg_G3_TEXCOORD = v2 | 0x100;
    reg_G3_VTX_XY = 0x200;
    reg_G3_TEXCOORD = 0x100;
    reg_G3_VTX_XY = v1 | 0x200;
    reg_G3_END_VTXS = 0;
}

void UnkStruct_021726c0::func_ov057_0217278c() {
    func_ov010_020f5f90((UnkStruct_020daf10 *) this, &mUnk_08, 0, 0, 0);
}

BOOL UnkStruct_021726c0::func_ov057_021727b0() {
    return mUnk_00.func_02018bc8((NNSG3dResFileHeader *) func_02009cb4(0x5fe)) != 0;
}

void func_ov057_021727e0(void) {
    func_02009c64(0x5fe, 0);
}

UnkStruct_02175574::~UnkStruct_02175574() {}

BOOL UnkStruct_02175574::func_v3() {
    if (mUnk_48a != 1) {
        if (mUnk_48a == 2) {
            func_ov057_02172e18();
        }
    } else {
        func_ov057_02172e68();
    }
    mUnk_3f4.func_ov000_020ab350();
    return TRUE;
}

BOOL UnkStruct_02175574::func_v9() {
    UnkStruct_02039208 v1;
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
    v1.mUnk_04 = v1.mUnk_04 & -0x1000;
    v1.mUnk_08 = v1.mUnk_08 & -0x1000;
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    mUnk_460.func_ov057_021726c0(&v1, mUnk_480);
    return TRUE;
}

BOOL UnkStruct_02175574::func_v20() {
    if (func_ov000_0209adb0(0) != 0) {
        return TRUE;
    }
    func_ov057_02172f4c(0);
    mUnk_3f4.func_ov000_020ab2cc();
    return TRUE;
}

// non-matching: order: lsl r0, r4, #16 and rsb r6, r0, #200704 vs mov r0, #200704 and sub r6, r0, r4, lsl #16; 2 words
// differ (first +0xbc)
BOOL UnkStruct_02175574::func_ov057_021729cc() {
    mUnk_48a = 0;
    u32 v1 = func_ov010_020cdc4c(mUnk_5c.mUnk_04, mUnk_5c.mUnk_08) & 0xf;
    if (v1 >= 3) {
        return FALSE;
    }
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_48a = 1;
    mUnk_489 = v1;
    mUnk_36c.mUnk_04 = 0xf8;
    mUnk_36c.mUnk_08 = 0x8c;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x36;
    mUnk_378.mUnk_04 = 0x10;
    mUnk_378.mUnk_08 = 0x6c;
    u32 v2 = mUnk_08 & 0xf;
    if (v2 > 1) {
        func_020045ec();
    }
    func_ov057_02172eb8(v2);
    s32 v3 = 0x31000 - (v1 << 16);
    mUnk_480 = v3;
    mUnk_484 = v3;
    mUnk_460.func_ov057_0217278c();
    mUnk_3f4.func_ov000_020ab81c(this, -0x7000, v3, 0x6000, -0xf000, 0, 0, 0, 0, 0, 0);
    mUnk_3f4.func_ov000_020ab3b4();
    mUnk_478 = *(Unk02175574Fn *) &data_020848dc;
    func_ov057_02172f88(data_ov057_02175540, 0);
    return TRUE;
}

BOOL UnkStruct_02175574::func_ov057_02172b30(s32 a) {
    s8 v1 = mUnk_488;
    if (v1 == 0) {
        mUnk_488 = v1 + 1;
        if (mUnk_48b != 0) {
            mUnk_484 = 0x1000;
        } else {
            mUnk_484 = mUnk_484 - 0x10000;
        }
    } else if (v1 != -1) {
        s32 v2 = mUnk_480;
        mUnk_480 = v2 - 0x2000;
        func_ov057_02172d04();
        s32 v3 = mUnk_484;
        if (v2 - 0x2000 <= v3) {
            mUnk_480 = v3;
            func_ov057_02172d04();
            u32 v4;
            if (mUnk_48b != 0) {
                v4 = 3;
            } else {
                v4 = mUnk_489 + 1;
            }
            u32 v5 = v4 & 0xf;
            mUnk_489 = v5;
            u32 v6 = func_ov010_020cdc4c(mUnk_5c.mUnk_04, mUnk_5c.mUnk_08);
            v6 = v6 & ~0xf;
            v6 = v6 | v5;
            func_ov010_020cdb80(mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, (u16) v6);
            if (v5 < 3) {
                func_ov057_02172f88(data_ov057_02175558, 0);
            } else {
                mUnk_48a = 2;
                for (s32 i = 0; i < 3; i++) {
                    func_ov000_020a0b64(0x42, 0xb, &mUnk_5c, 0, 0, 0);
                }
                func_0204d08c((Unk0204ccec *) this);
                if (mUnk_3d8 != 0) {
                    *mUnk_3d8 = 0;
                }
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_02175574::func_ov057_02172c7c(s32 a) {
    s8 v1 = mUnk_488;
    if (v1 == 0) {
        mUnk_488 = v1 + 1;
    } else if (v1 != -1) {
        s32 v2 = func_ov057_02172d9c();
        if (v2 != 1) {
            if (v2 == 2) {
                mUnk_48b = 1;
                func_ov057_02172f88(data_ov057_02175550, 0);
            }
        } else {
            mUnk_48b = 0;
            func_ov057_02172f88(data_ov057_02175548, 0);
        }
    }
    return TRUE;
}

void UnkStruct_02175574::func_ov057_02172d04() {
    s32 v1 = mUnk_480;
    UnkStruct_020391e8 *v2 = &mUnk_3f4.mUnk_3c;
    UnkStruct_020391e8 v4 = *v2;
    UnkStruct_020391e8 *v3 = &mUnk_3f4.mUnk_48;
    UnkStruct_020391e8 v5 = *v3;
    v4.mUnk_08 = v1;
    UnkStruct_020391e8 v6 = v4;
    UnkStruct_020391e8 v7 = v5;
    mUnk_3f4.func_ov000_020ab560(&v6, &v7, 0);
}

s32 UnkStruct_02175574::func_ov057_02172d9c() {
    UnkStruct_020a8140 *v1 = mUnk_3f4.mUnk_0c;
    while (v1 != 0) {
        Unk02175574A *v2 = (Unk02175574A *) v1->mUnk_04;
        if (v2 != 0) {
            BOOL v3 = v2->mUnk_11c == 1;
            if (v3) {
                if ((v2->mUnk_778 & 0x800000) != 0) {
                    BOOL v4 = v2->mUnk_7ac == 3;
                    return v4 ? 2 : 1;
                }
            }
        }
        v1 = v1->mUnk_28[0];
    }
    return 0;
}

void UnkStruct_02175574::func_ov057_02172e18() {
    s32 *v1 = &mUnk_470;
    s32 *v2 = v1 + v1[1];
    for (; v1 < v2; v1++) {
        if (*v1 != 0) {
            Unk0204d2ac *v3 = func_0204d6a8(*v1);
            if (v3 == 0) {
                *v1 = 0;
            } else {
                func_ov057_021750b4(v3);
                *v1 = 0;
            }
        }
    }
}

void UnkStruct_02175574::func_ov057_02172e68() {
    s32 *v1 = &mUnk_470;
    s32 *v2 = v1 + v1[1];
    for (; v1 < v2; v1++) {
        if (*v1 != 0) {
            Unk0204d2ac *v3 = func_0204d6a8(*v1);
            if (v3 == 0) {
                *v1 = 0;
            } else {
                func_ov057_0217501c(v3);
                *v1 = 0;
            }
        }
    }
}

void UnkStruct_02175574::func_ov057_02172eb8(s32 a) {
    s32 *v1 = &mUnk_470;
    v1[1] = a;
    UnkStruct_02039208 v2(mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, 0x81000);
    s32 *v3 = v1 + a;
    for (; v1 < v3; v1++) {
        Unk0204ccec *v4 = func_ov000_020a0b64(0x2d, 0, &v2, 0, 0, 0);
        if (v4 != 0) {
            *v1 = *(s32 *) v4->mUnk_04;
        } else {
            *v1 = 0;
        }
    }
}

void UnkStruct_02175574::func_ov057_02172f4c(s32 a) {
    (this->*mUnk_478)(a);
}

BOOL UnkStruct_02175574::func_ov057_02172f88(Unk02175574Fn a, s32 b) {
    if (mUnk_478 != a) {
        if (mUnk_478 != 0) {
            mUnk_488 = -1;
            (this->*mUnk_478)(b);
        }
        mUnk_478 = a;
        mUnk_488 = 0;
        (this->*mUnk_478)(b);
    }
    return TRUE;
}

BOOL UnkStruct_02175574::func_v15() {
    return mUnk_460.func_ov057_021727b0();
}

BOOL func_ov057_0217307c(void) {
    func_ov057_021727e0();
    func_ov057_021753b8();
    return TRUE;
}

UnkStruct_02175574 *func_ov057_02173098(void) {
    return new UnkStruct_02175574;
}

void UnkStruct_021730d8::func_ov057_021730d8() {
    mUnk_28.mUnk_08 = ((func_0200e6f4() & 0x7fff) << 14 >> 15) + 0x4000;
    mUnk_28.mUnk_04 = ((func_0200e6f4() & 0x7fff) << 14 >> 15) - 0x2000;
    mUnk_34 = 0;
    mUnk_00 = data_ov057_02175688;
}

void UnkStruct_021730d8::func_ov057_02173140() {
    (this->*mUnk_00)();
    mUnk_18.mUnk_04 = mUnk_08.mUnk_04;
    mUnk_18.mUnk_08 = mUnk_08.mUnk_08;
    mUnk_18.mUnk_0c = mUnk_08.mUnk_0c;
    mUnk_18.mUnk_08 = mUnk_18.mUnk_08 + mUnk_34;
}

void UnkStruct_021730d8::func_ov057_02173194() {
    mUnk_34 = 0;
    mUnk_28.mUnk_04 = 0;
    mUnk_28.mUnk_08 = 0;
    mUnk_00 = data_ov057_02175680;
}

void UnkStruct_021730d8::func_ov057_021731c0() {
    s32 v1 = mUnk_28.mUnk_08 - 0x300;
    if (v1 < -0x8000) {
        v1 = -0x8000;
    }
    mUnk_28.mUnk_08 = v1;
    mUnk_08.mUnk_04 = mUnk_08.mUnk_04 + mUnk_28.mUnk_04;
    mUnk_08.mUnk_08 = mUnk_08.mUnk_08 + v1;
}

void UnkStruct_021730d8::func_ov057_021731fc() {}

void UnkStruct_02173200::func_ov057_02173200() {
    UnkStruct_021730d8 *v1 = mUnk_18;
    UnkStruct_021730d8 *v2 = v1 + 7;
    for (; v1 < v2; v1++) {
        v1->func_ov057_021730d8();
    }
    mUnk_00 = data_ov057_021756a8;
}

// non-matching: size, frame: sub sp, sp, #20 vs sub sp, sp, #68 and add sp, sp, #20 vs add sp, sp, #68; mvn r7, #0 vs
// and r5, r4, #31 and sub r8, r5, #1; str r0, [sp] vs str fp, [sp, #32]; mla r1, r0, r3, r8 vs mla r0, r8, r1, r3; size
// 0x174 vs 0x178
void UnkStruct_02173200::func_ov057_02173248(UnkStruct_02039208 *a) {
    UnkStruct_020030d8 *v1 = mUnk_1a0;
    UnkStruct_020030d8 *v9 = v1 + 32;
    for (; v1 < v9; v1++) {
        v1->mUnk_04 = a->mUnk_04;
        v1->mUnk_08 = a->mUnk_08 + mUnk_3c4;
    }
    u8 v2 = 0;
    mUnk_3ce = v2;
    s32 v3 = v2 & 0x1f;
    UnkStruct_020030d8 *v10 = mUnk_1a0;
    v10[v3].mUnk_04 = a->mUnk_04;
    v10[v3].mUnk_08 = a->mUnk_08 + mUnk_3c4;
    s32 v4 = v3 - 1;
    UnkStruct_02039208 *v5 = a;
    UnkStruct_021730d8 *v6 = mUnk_18;
    UnkStruct_021730d8 *v11 = v6 + 7;
    for (; v6 < v11; v6++) {
        v6->mUnk_34 = 0;
        UnkStruct_02039208 *v12 = &v6->mUnk_08;
        UnkStruct_02039208 v7 = *v12;
        func_ov057_02173248_inline(&v7, *v5);
        v7.mUnk_04 = v7.mUnk_04 >> 1;
        v7.mUnk_08 = v7.mUnk_08 >> 1;
        v7.func_ov000_020a0aac_inline(*v5);
        v4 = v4 & 0x1f;
        s32 v8 = (v4 - 1) & 0x1f;
        v7.mUnk_08 = v7.mUnk_08 + mUnk_3c4;
        v10[v4].mUnk_04 = v7.mUnk_04;
        v10[v4].mUnk_08 = v7.mUnk_08;
        v4 = v8 - 1;
        v5 = v12;
        v10[v8].mUnk_04 = v12->mUnk_04;
        v10[v8].mUnk_08 = v12->mUnk_08 + mUnk_3c4;
    }
    mUnk_00 = data_ov057_021756a0;
}

void UnkStruct_02173200::func_ov057_021733c0() {
    mUnk_3c8 = 0x8000;
    mUnk_3cc = 0;
    mUnk_00 = data_ov057_02175690;
}

void UnkStruct_02173200::func_ov057_021733f0() {
    if (mUnk_3b0 == 0) {
        return;
    }
    UnkStruct_021730d8 *v1 = mUnk_18;
    UnkStruct_021730d8 *v2 = v1 + 7;
    for (; v1 < v2; v1++) {
        Vec3 *v3 = (Vec3 *) &v1->mUnk_18.mUnk_04;
        func_02044814(&data_0208b6e8, v3->x, v3->y, v3->z);
        mUnk_320.mUnk_60 = data_0208b6e8;
        mUnk_320.func_v3((Vec3 *) &mUnk_3b4.mUnk_04);
    }
}

void UnkStruct_02173200::func_ov057_02173490(UnkStruct_02039208 *a) {
    (this->*mUnk_00)(a);
    UnkStruct_021730d8 *v1 = mUnk_18;
    UnkStruct_021730d8 *v2 = v1 + 7;
    for (; v1 < v2; v1++) {
        v1->func_ov057_02173140();
    }
}

void UnkStruct_02173200::func_ov057_021734ec(UnkStruct_02039208 *a) {
    mUnk_00 = data_ov057_02175698;
    mUnk_08.mUnk_04 = a->mUnk_04;
    mUnk_08.mUnk_08 = a->mUnk_08;
    mUnk_08.mUnk_0c = a->mUnk_0c;
    UnkStruct_021730d8 *v1 = mUnk_18;
    UnkStruct_021730d8 *v4 = v1 + 7;
    for (; v1 < v4; v1++) {
        v1->func_ov057_02173194();
        UnkStruct_02039208 *v5 = &v1->mUnk_08;
        v5->mUnk_04 = a->mUnk_04;
        v5->mUnk_08 = a->mUnk_08;
        v5->mUnk_0c = a->mUnk_0c;
    }
    s32 v2 = data_ov057_021754cc;
    mUnk_3b4.mUnk_04 = v2;
    mUnk_3b4.mUnk_08 = v2;
    mUnk_3b4.mUnk_0c = v2;
    mUnk_3c4 = data_ov057_021754d0;
}

void UnkStruct_02173200::func_ov057_0217359c() {}

// non-matching: regs, sched: ldrb r2, [r9, #974] and add r1, r9, #416 vs ldrb r1 and add r2, r9, #416; ldr r0, [r4, #4]
// and ldr r4, [r4, #8] before add r8, r9, #24 vs ldr r5 and ldr r4 after it; ldr r0, [sp, #24] and sub r1, r6, #2 vs
// ldr r1, [sp, #24] and sub r0, r6, #2; 23 words differ (first +0x18)
void UnkStruct_02173200::func_ov057_021735a0(UnkStruct_02039208 *a) {
    func_ov057_02173954(a, 0x4000);
    UnkStruct_02039208 v1 = *a;
    UnkStruct_021730d8 *v5 = mUnk_18;
    UnkStruct_021730d8 *v6 = v5 + 7;
    s32 v2 = (mUnk_3ce + 1) & 0x1f;
    UnkStruct_020030d8 *v3 = &mUnk_1a0[v2];
    s32 v4 = (v2 - 1) & 0x1f;
    mUnk_3ce = v2;
    v3->mUnk_04 = v1.mUnk_04;
    v3->mUnk_08 = v1.mUnk_08 + mUnk_3c4;
    for (; v5 < v6; v5++) {
        v5->mUnk_08.mUnk_08 = func_ov057_02173654(v4).mUnk_08;
        v4 = (v4 - 2) & 0x1f;
        v5->mUnk_08.mUnk_0c = mUnk_08.mUnk_0c;
    }
}

UnkStruct_02039208 UnkStruct_02173200::func_ov057_02173654(s32 a) {
    UnkStruct_020030d8 *v1 = mUnk_1a0;
    return UnkStruct_02039208(v1[a].mUnk_04, v1[a].mUnk_08, -0x40000);
}

void UnkStruct_02173200::func_ov057_0217368c(UnkStruct_02039208 *a) {
    func_ov057_021739b0(a);
    func_ov057_02173954(a, 0x8000);
}

void UnkStruct_02173200::func_ov057_021736b8() {
    s16 v4 = data_02080304[(mUnk_3cc >> 4) * 2];
    s32 v2 = 0x924;
    UnkStruct_021730d8 *v3 = mUnk_18;
    UnkStruct_021730d8 *v5 = v3 + 7;
    s32 v1 = v4 * mUnk_3c8;
    for (; v3 < v5; v3++) {
        v3->mUnk_34 = MUL_FIXED12_ROUNDED(v1 >> 12, data_02080304[(v2 >> 4) * 2]);
        v2 += 0x1249;
    }
    mUnk_3cc = mUnk_3cc + 0x2000;
    mUnk_3c8 = mUnk_3c8 - ((mUnk_3c8 >> 4) + 0x200);
    if (mUnk_3c8 < 0) {
        mUnk_3c8 = 0;
    }
}

// non-matching: size, frame: ldr r3, [r6, #16] and ldr r2, [r6, #12] vs ldr r3, [r6, #12] and ldr r2, [r6, #16]; ldr
// r9, [pc, #332] before mov sl, #0 vs after it, followed by str sl, [sp, #12]; size 0x1c0 vs 0x1c4
void UnkStruct_02173200::func_ov057_02173790(UnkStruct_02039208 *a) {
    UnkStruct_02039208 v1;
    s32 v2 = func_01ffcedc(mUnk_08.mUnk_08 - a->mUnk_08, mUnk_08.mUnk_04 - a->mUnk_04) >> 4;
    s32 v3 = data_02080304[v2 * 2 + 1];
    s32 v4 = data_02080304[v2 * 2];
    v1.mUnk_04 = MUL_FIXED12_ROUNDED(v3, 0x8000);
    v1.mUnk_08 = MUL_FIXED12_ROUNDED(v4, 0x8000);
    v1.mUnk_0c = 0;
    UnkStruct_02039208 v5 = *a;
    UnkStruct_02039208 v6 = v5;
    v5.mUnk_04 = v5.mUnk_04 + (v1.mUnk_04 >> 1);
    v5.mUnk_08 = v5.mUnk_08 + (v1.mUnk_08 >> 1);
    UnkStruct_021730d8 *v7 = mUnk_18;
    UnkStruct_021730d8 *v10 = v7 + 7;
    for (; v7 < v10; v7++) {
        UnkStruct_02039208 *v11 = &v7->mUnk_08;
        if (v5.mUnk_08 >= mUnk_08.mUnk_08) {
            v11->mUnk_04 = v5.mUnk_04;
            v11->mUnk_08 = v5.mUnk_08;
            v11->mUnk_0c = v5.mUnk_0c;
        } else {
            v11->mUnk_08 = mUnk_08.mUnk_08;
            s32 v12 = v6.mUnk_04 - v11->mUnk_04;
            if (v12 < -0x8000) {
                v11->mUnk_04 = v6.mUnk_04 + 0x8000;
            } else if (v12 > 0x8000) {
                v11->mUnk_04 = v6.mUnk_04 - 0x8000;
            }
        }
        v6.mUnk_04 = v11->mUnk_04;
        v6.mUnk_08 = v11->mUnk_08;
        v6.mUnk_0c = v11->mUnk_0c;
        v7->mUnk_28.mUnk_08 = 0;
        v5.func_ov000_020a0aac_inline(v1);
    }
}

void UnkStruct_02173200::func_ov057_02173954(UnkStruct_02039208 *a, s32 b) {
    s32 v1 = a->mUnk_04;
    s32 v2 = v1 - (b >> 1);
    s32 v3 = v1 + (b >> 1);
    UnkStruct_021730d8 *v4 = mUnk_18;
    UnkStruct_021730d8 *v6 = v4 + 7;
    for (; v4 < v6; v4++) {
        s32 *v7 = &v4->mUnk_08.mUnk_04;
        s32 v5 = *v7;
        if (v5 < v2) {
            v5 = v2;
            *v7 = v2;
        } else if (v5 > v3) {
            v5 = v3;
            *v7 = v3;
        }
        v2 = v5 - b;
        v3 = v5 + b;
    }
}

// non-matching: regs: add r2, r0, #24 and add r6, r2, #392 vs add r6, r0, #24 and add r5, r6, #392; ldr r3, [r2, #48]
// and add r5, r2, #8 vs ldr r2, [r6, #48] and add lr, r6, #8; add ip, ip, r4 vs add r3, r3, r4; 21 words differ (first
// +0x8)
void UnkStruct_02173200::func_ov057_021739b0(UnkStruct_02039208 *a) {
    UnkStruct_021730d8 *v2 = mUnk_18;
    s32 v1 = a->mUnk_08 - 0x4000;
    UnkStruct_021730d8 *v5 = v2 + 7;
    for (; v2 < v5; v2++) {
        UnkStruct_02039208 *v6 = &v2->mUnk_08;
        s32 v3 = v2->mUnk_28.mUnk_08 - 0x300;
        if (v3 < -0x8000) {
            v3 = -0x8000;
        }
        s32 v4 = v6->mUnk_08 + v3;
        if (v1 < mUnk_08.mUnk_08) {
            v1 = mUnk_08.mUnk_08;
        }
        if (v4 < v1) {
            v3 = 0;
            v4 = v1;
        }
        v2->mUnk_28.mUnk_08 = v3;
        v6->mUnk_08 = v4;
        v1 = v4 - 0x8000;
    }
}

BOOL UnkStruct_02173200::func_ov057_02173a34() {
    mUnk_3b0 = mUnk_320.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x60f), 0, 0);
    return mUnk_3b0 != 0;
}

BOOL func_ov057_02173a74(void) {
    func_02009c64(0x60f, 0);
    return TRUE;
}
