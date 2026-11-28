#include "ov025/code_0213f074_ov025.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_0213f074::UnkStruct_0213f074() {}

UnkStruct_0213f074::~UnkStruct_0213f074() {}

void UnkStruct_0213f074::func_ov000_0209d988() {}

void UnkStruct_0213f074::func_ov000_0209d158() {
    u8 v1 = mUnk_1058;
    if (v1 != 0) {
        func_ov000_020a4658((u8 *) &mUnk_760[v1]);
        mUnk_1057 = mUnk_1057 | (u8) (1 << mUnk_1058);
        func_02022220(*(UnkStruct_02039208 *) &mUnk_fc0[mUnk_1058]);
        func_02012398(0x70, (Unk02012038 *) &mUnk_fc0[mUnk_1058]);
    } else {
        UnkStruct_020986e0::func_ov000_0209d158();
    }
}

BOOL UnkStruct_0213f074::func_v23() {
    func_ov000_020a08a4();
    func_ov000_0209c85c();
    func_ov025_0213fc84();
    func_ov000_0209c820(-0x300);
    func_ov000_0209adb0(0);
    return TRUE;
}

void UnkStruct_0213f074::func_ov000_0209d2a0() {
    u8 v1 = mUnk_1058;
    if (v1 != 0) {
        func_ov000_020a4658((u8 *) &mUnk_760[v1]);
        mUnk_1057 = mUnk_1057 | (u8) (1 << mUnk_1058);
        func_02022220(*(UnkStruct_02039208 *) &mUnk_fc0[mUnk_1058]);
        func_02012398(0x70, (Unk02012038 *) &mUnk_fc0[mUnk_1058]);
    } else {
        UnkStruct_020986e0::func_ov000_0209d2a0();
    }
}

void UnkStruct_0213f074::func_ov000_0209d84c() {
    u8 v1 = mUnk_1058;
    if (v1 != 0) {
        UnkStruct_02003080 *v4 = &mUnk_fc0[v1];
        UnkStruct_02039208 v2;
        v2.mUnk_04 = v4->mUnk_04;
        v2.mUnk_08 = v4->mUnk_08;
        v2.mUnk_0c = v4->mUnk_0c;
        Unk0204ccec *v3 = func_ov000_020a0b64(0x42, 5, &v2, 0, 0, 0);
        if (v3 != 0) {
            ((UnkStruct_020986e0 *) v3)->mUnk_5c.mUnk_04 = ((UnkStruct_020986e0 *) v3)->mUnk_5c.mUnk_04 - 0x8000;
        }
        func_ov000_020a4658((u8 *) &mUnk_760[mUnk_1058]);
        mUnk_1057 = mUnk_1057 | (u8) (1 << mUnk_1058);
        func_02022220(*(UnkStruct_02039208 *) &mUnk_fc0[mUnk_1058]);
        func_02012398(0x70, (Unk02012038 *) &mUnk_fc0[mUnk_1058]);
    } else {
        UnkStruct_020986e0::func_ov000_0209d84c();
    }
}

void UnkStruct_0213f074::func_ov000_0209d568() {
    u8 v1 = mUnk_1058;
    if (v1 != 0) {
        func_ov000_020a4658((u8 *) &mUnk_760[v1]);
        mUnk_1057 = mUnk_1057 | (u8) (1 << mUnk_1058);
        func_02022220(*(UnkStruct_02039208 *) &mUnk_fc0[mUnk_1058]);
        func_02012398(0x70, (Unk02012038 *) &mUnk_fc0[mUnk_1058]);
    } else {
        UnkStruct_020986e0::func_ov000_0209d568();
    }
}

void UnkStruct_0213f074::func_ov000_0209d920() {
    u8 v1 = mUnk_1058;
    if (v1 != 0) {
        func_ov000_020a4658((u8 *) &mUnk_760[v1]);
        mUnk_1057 = mUnk_1057 | (u8) (1 << mUnk_1058);
        func_02022220(*(UnkStruct_02039208 *) &mUnk_fc0[mUnk_1058]);
        func_02012398(0x70, (Unk02012038 *) &mUnk_fc0[mUnk_1058]);
    } else {
        UnkStruct_020986e0::func_ov000_0209d920();
    }
}

void UnkStruct_0213f074::func_ov000_0209c994(s32 a, s32 b, s32 c) {
    func_ov000_0209c9d0(a, b, c, 0);
    func_02012398(0x178, (Unk02012038 *) &mUnk_5c);
}

void UnkStruct_0213f074::func_ov000_0209c9d0(s32 a, s32 b, s32 c, u8 d) {
    for (s32 i = 0; i < mUnk_104e; i++) {
        func_ov000_020a4658((u8 *) &mUnk_760[i]);
    }
    UnkStruct_020986e0::func_ov000_0209c9d0(0, b, c, d);
    mUnk_1056 = 0;
    mUnk_e4 = -0x4000;
    mUnk_bc = -0x300;
    mUnk_9c.mUnk_06 = 0;
    mUnk_9c.mUnk_04 = -0x8000;
}

static inline BOOL func_0213f5fc_inline(s32 a, s32 b) {
    return a == b;
}

void func_ov025_0213f5fc(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    UnkStruct_0213f074 *v1 = (UnkStruct_0213f074 *) a->mUnk_04;
    UnkStruct_020986e0 *v2 = (UnkStruct_020986e0 *) b->mUnk_04;
    u8 v3 = a->mUnk_9c;
    a->mUnk_a6 = a->mUnk_a6 | 2;
    if (v2->mUnk_11c == 1) {
        if (func_ov000_02098dd8(v1->mUnk_5c.mUnk_08, (UnkStruct_02098c78 *) a, v2->mUnk_11e) != 0) {
            return;
        }
        if (func_0213f5fc_inline(((Unk02020608 *) v2)->mUnk_7ac, 3)) {
            if (v1->func_ov000_0209d3d0(v2) != 0) {
                v1->mUnk_1058 = v3;
                return;
            }
        }
        BOOL v4 = data_0208b350[v2->mUnk_11e] != 0;
        if (v4) {
            if (v1->func_ov000_0209d7e0(v2) != 0) {
                v1->mUnk_1058 = v3;
                return;
            }
        }
        if (func_ov011_0212bba4(v2) == 2) {
            if (v1->func_ov000_0209ccd0(v2) != 0) {
                v1->mUnk_1058 = v3;
                return;
            }
        } else if (func_ov011_0212bba4(v2) == 1) {
            return;
        }
        if (b->mUnk_14.mUnk_10 == 1) {
            v1->mUnk_1058 = v3;
            return;
        }
        v2->func_v25(v1, 0, 0x4000, 0);
    } else if (v2->mUnk_11c == 2) {
        if (b->mUnk_14.mUnk_11 == 10) {
            v1->mUnk_1058 = v3;
        }
    } else {
        if (b->mUnk_14.mUnk_11 == 1) {
            v1->mUnk_1058 = v3;
        }
    }
}

BOOL UnkStruct_0213f074::func_v3() {
    for (s32 i = 0; i < mUnk_104e; i++) {
        func_ov000_020a4658((u8 *) &mUnk_760[i]);
    }
    return TRUE;
}

void UnkStruct_0213f074::func_v12() {}

// non-matching: ldr fp, [pc, #412] before mov r6, r8, not after add r5, r8, #1012; in the else branch ldr r0, [r8,
// #244], asr and str r0, [sp, #24] come before ldr r0, [r8, #248], not ldr r1, [r8, #248] and ldr r0, [r8, #244] ahead
// of both asr; 10 words differ (first +0x34)
BOOL UnkStruct_0213f074::func_v9() {
    UnkStruct_02039208 v1;
    UnkStruct_02039208 v2;
    UnkStruct_020391f8 v3;
    for (s32 i = 0; i < mUnk_104e; i++) {
        if ((mUnk_1057 & (1 << i)) == 0) {
            v1.mUnk_04 = mUnk_fc0[i].mUnk_04;
            v1.mUnk_08 = mUnk_fc0[i].mUnk_08;
            v1.mUnk_0c = mUnk_fc0[i].mUnk_0c;
            v3.mUnk_04 = mUnk_9c.mUnk_04;
            v3.mUnk_06 = mUnk_9c.mUnk_06;
            v3.mUnk_08 = mUnk_9c.mUnk_08;
            func_ov000_020a04c0(&v1, (s32) &v3, 1);
            func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
            func_020448e0(&data_0208b6e8, v3.mUnk_04, v3.mUnk_06, v3.mUnk_08);
            mUnk_3f4[i].mUnk_60 = data_0208b6e8;
            if (i == 0) {
                func_ov000_02099440();
                v2.mUnk_04 = mUnk_35c.mUnk_04;
                v2.mUnk_08 = mUnk_35c.mUnk_08;
                v2.mUnk_0c = mUnk_35c.mUnk_0c;
            } else {
                v2.mUnk_08 = mUnk_f4 >> 1;
                v2.mUnk_0c = mUnk_f8 >> 1;
                v2.mUnk_04 = mUnk_f0 >> 1;
            }
            if (mUnk_1056 != 0) {
                func_02059f50((Unk0205a094 *) mUnk_3f4[i].mUnk_58, 2);
                mUnk_3f4[i].func_v3((Vec3 *) &v2.mUnk_04);
                func_02059f50((Unk0205a094 *) mUnk_3f4[i].mUnk_58, 0);
            } else {
                mUnk_3f4[i].func_v3((Vec3 *) &v2.mUnk_04);
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0213f074::func_v20() {
    s32 v1 = 0x800;
    if (mUnk_11d != 0) {
        s32 v2 = mUnk_f4;
        mUnk_f4 = (data_02088bd8 & 0x20) != 0 ? v2 + 0x20 : v2 - 0x20;
        if (mUnk_0c == 0x91) {
            if (mUnk_1056 != 0) {
                mUnk_1056 = mUnk_1056 - 1;
                if (mUnk_1056 == 0) {
                    mUnk_1059 = mUnk_1057;
                    mUnk_105a = 0;
                    mUnk_ad0.mUnk_04 = mUnk_fc0[0].mUnk_04;
                    mUnk_ad0.mUnk_08 = mUnk_fc0[0].mUnk_08;
                    mUnk_ad0.mUnk_0c = mUnk_fc0[0].mUnk_0c;
                    for (s32 i = 1; i < 5; i++) {
                        if ((mUnk_1059 & (1 << i)) == 0) {
                            mUnk_105a++;
                        }
                        func_ov000_020a4658((u8 *) &mUnk_760[i]);
                    }
                    mUnk_104e = 1;
                    mUnk_1057 = 0;
                }
            } else {
                mUnk_104c = mUnk_104c - 1;
                if (mUnk_104c == 0) {
                    mUnk_104c = 0x80;
                    if (mUnk_104e == 5) {
                        mUnk_1056 = 0x40;
                    } else {
                        mUnk_744 = data_ov025_02141508;
                        mUnk_744.mUnk_08 = data_ov025_021414f4[mUnk_104e];
                        mUnk_744.mUnk_0c = data_ov025_021414e0[mUnk_104e];
                        func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_760[mUnk_104e], (Unk020ca8b8 *) this,
                                            &mUnk_744, 0);
                        mUnk_760[mUnk_104e].mUnk_9c = mUnk_104e;
                        func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_760[mUnk_104e]);
                        mUnk_104e = mUnk_104e + 1;
                    }
                }
            }
            if (mUnk_105a != 0) {
                mUnk_105a = mUnk_105a - 1;
                for (s32 i = 1; i < 5; i++) {
                    if ((mUnk_1059 & (1 << i)) == 0) {
                        mUnk_1059 |= (u8) (1 << i);
                        func_ov000_020a0b64(0x92, (i - 1) | 0xff0, &mUnk_ad0, 0, &v1, 0);
                    }
                }
            }
        }
    }
    func_ov025_021408a4(0);
    func_ov025_0213fc84();
    func_ov000_0209adb0(0);
    return TRUE;
}

void UnkStruct_0213f074::func_ov025_0213fc84() {
    u8 v1;
    if (mUnk_0c == 0x91) {
        v1 = mUnk_104e;
        mUnk_104e = 5;
    }
    func_ov025_0213fcd0();
    func_ov025_0213fe40();
    if (mUnk_0c == 0x91) {
        mUnk_104e = v1;
    }
}

// non-matching: the #4036 loads and sub sl, sl, ip come before the #4040 pair, not ldr ip, [r1, #4040] first with str
// r1, [sp, #20] and str r1, [sp, #4]; sub sp, sp, #20, not #28; stack slots [sp, #4] [sp, #8] [sp, #12], not #8 #12
// #16; size 0x160 vs 0x170
void UnkStruct_0213f074::func_ov025_0213fcd0() {
    UnkStruct_02003080 *v1 = &mUnk_ae0[mUnk_1038[0]];
    v1->mUnk_04 = mUnk_5c.mUnk_04;
    v1->mUnk_08 = mUnk_5c.mUnk_08;
    v1->mUnk_0c = mUnk_5c.mUnk_0c;
    mUnk_ea0[mUnk_103d[0]] = mUnk_3f4[0].mUnk_a4;
    mUnk_de0[mUnk_103d[0]] = mUnk_3f4[0].mUnk_90.mUnk_04;
    for (s32 i = 0; i < mUnk_104e; i++) {
        func_ov000_020a4714((u8 *) &mUnk_760[i]);
        UnkStruct_02003080 *v2 = &mUnk_ae0[mUnk_1038[i]];
        mUnk_fc0[i].mUnk_04 = v2->mUnk_04;
        mUnk_fc0[i].mUnk_08 = v2->mUnk_08;
        mUnk_fc0[i].mUnk_0c = v2->mUnk_0c;
        mUnk_1024[i] = mUnk_ea0[mUnk_103d[i]];
        mUnk_1010[i] = mUnk_de0[mUnk_103d[i]];
        mUnk_760[i].mUnk_14.mUnk_00 = mUnk_fc0[i].mUnk_04 - mUnk_fc0[0].mUnk_04;
        mUnk_760[i].mUnk_14.mUnk_04 = mUnk_fc0[i].mUnk_08 - mUnk_fc0[0].mUnk_08;
        mUnk_3f4[i].func_02019440(mUnk_1024[i], 0x40000000, 0x800, 0);
        mUnk_3f4[i].mUnk_90.mUnk_04 = mUnk_1010[i];
    }
}

void UnkStruct_0213f074::func_ov025_0213fe40() {
    for (s32 i = 0; i < mUnk_104e; i++) {
        mUnk_1038[i] = mUnk_1038[i] + 1;
        if (mUnk_1038[i] >= 0x30) {
            mUnk_1038[i] = 0;
        }
        mUnk_103d[i] = mUnk_103d[i] + 1;
        if (mUnk_103d[i] >= 0x30) {
            mUnk_103d[i] = 0;
        }
        mUnk_1042[i] = mUnk_1042[i] + 1;
        if (mUnk_1042[i] >= 0x30) {
            mUnk_1042[i] = 0;
        }
    }
}

BOOL UnkStruct_0213f074::func_ov025_0213fef4() {
    s32 v1;
    if (mUnk_0c == 0x8f) {
        mUnk_104e = 1;
        v1 = 0x60;
    } else {
        mUnk_104e = 5;
        v1 = 0xe0;
    }
    if (func_v13(v1, data_0208b720) == 0) {
        return FALSE;
    }
    if (mUnk_0c == 0x91) {
        mUnk_104e = 3;
    }
    if (data_ov000_020ca2a4.mUnk_00b[0] != 0) {
        if ((data_ov000_020ca2cc.mUnk_00 & data_0208af3c) == 0) {
            mUnk_11d = 0;
        }
    }
    func_ov025_02140004();
    func_ov025_0213fc84();
    if (mUnk_11d != 0) {
        func_ov025_021408e0(&UnkStruct_0213f074::func_ov025_021404c0, 0);
    } else {
        func_ov025_021408e0(&UnkStruct_0213f074::func_ov025_02140728, 0);
    }
    return TRUE;
}

// non-matching: k is set by mov r3, #0 and j by mov r2, r3, not j by mov r2, #0 and k by mov r3, r2 before the loop; 2
// words differ (first +0xa0)
void UnkStruct_0213f074::func_ov025_02140004() {
    ((UnkStruct_020abcfc *) &mUnk_1d0)
        ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) data_ov025_021414c8, (Unk020abcfcB *) data_ov025_021414bc,
                              (Unk020abcfcB *) data_ov025_021414d4, 0);
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_8c.mUnk_04.x = 0;
    mUnk_8c.mUnk_04.y = 0x6000;
    mUnk_8c.mUnk_04.z = 0;
    mUnk_c4 = 0x200;
    mUnk_bc = 0x200;
    mUnk_d0 = 0;
    mUnk_d4 = 0;
    mUnk_d8 = 0;
    mUnk_e0 = 0;
    mUnk_e4 = 0;
    mUnk_e8 = 0;
    for (s32 i = 0; i < 0x30; i++) {
        mUnk_ae0[i].mUnk_04 = mUnk_5c.mUnk_04;
        mUnk_ae0[i].mUnk_08 = mUnk_5c.mUnk_08;
        mUnk_ae0[i].mUnk_0c = mUnk_5c.mUnk_0c;
    }
    s32 k = 0;
    s32 j;
    for (j = 0; j < 0x30; j++) {
        mUnk_ea0[j] = 1;
        mUnk_de0[j] = k;
    }
    for (; k < 0x30; k++) {
        mUnk_f60[k] = mUnk_9c.mUnk_08;
    }
    if (mUnk_11d != 0) {
        func_ov025_021401b4();
    }
    u8 v1;
    if (mUnk_0c == 0x91) {
        v1 = mUnk_104e;
        mUnk_104e = 5;
    }
    for (s32 i = 0; i < mUnk_104e; i++) {
        if (i != 0) {
            u8 v2 = 0x28 - ((i - 1) << 3);
            mUnk_1038[i] = v2;
            mUnk_103d[i] = v2;
            mUnk_1042[i] = v2;
        } else {
            mUnk_1038[i] = 0;
            mUnk_103d[i] = 0;
            mUnk_1042[i] = 0;
        }
    }
    if (mUnk_0c == 0x91) {
        mUnk_104e = v1;
    }
    mUnk_1055 = 0;
    mUnk_105a = 0;
    mUnk_104c = 0x3f;
}

void UnkStruct_0213f074::func_ov025_021401b4() {
    for (s32 i = 0; i < mUnk_104e; i++) {
        mUnk_744 = data_ov025_02141508;
        mUnk_744.mUnk_08 = data_ov025_021414f4[i];
        mUnk_744.mUnk_0c = data_ov025_021414e0[i];
        if (i != 0) {
            mUnk_744.mUnk_10 = 5;
            mUnk_744.mUnk_12 = mUnk_744.mUnk_12 | 0x10;
        }
        func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_760[i], (Unk020ca8b8 *) this, &mUnk_744, 0);
        mUnk_760[i].mUnk_9c = i;
        func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_760[i]);
    }
}

BOOL UnkStruct_0213f074::func_ov025_021402fc(s32 a) {
    if (mUnk_104d == 0) {
        mUnk_1055 = mUnk_1055 + 1;
        mUnk_3f4[0].func_02019440(0, 0x40000000, 0x800, 0);
        u32 v1;
        Unk02020608 *v2 = func_ov000_020a069c(&v1, 0);
        if ((mUnk_08 & 1) != 0) {
            mUnk_2bd = ((UnkStruct_020986e0 *) v2)->mUnk_2bd;
        } else if (mUnk_1055 <= 2) {
            mUnk_2bd = (v1 & 0x80000000) >> 31;
        } else {
            mUnk_1055 = 0;
            mUnk_2bd = ((func_0200e6f4() & 0x7fff) << 1) >> 15;
        }
        mUnk_e0 = data_ov000_020c4ec4[mUnk_2bd] * 0x2400;
        mUnk_e4 = 0x2400;
        mUnk_104d = mUnk_104d + 1;
    } else if (mUnk_104d != -1) {
        if (mUnk_1056 != 0) {
            mUnk_3f4[0].mUnk_90.func_0201feb8();
            return TRUE;
        }
        func_ov000_020a08c4();
        func_ov025_02140a94();
        func_ov000_020a0a70();
        mUnk_1d0.func_ov000_020aa990(0);
        func_01ffe778((Unk01ffe778 *) &mUnk_1d0, 0, 0);
        s32 v3 = mUnk_d4;
        if (v3 <= 0 && mUnk_e4 == -0x800) {
            func_ov025_021408e0(&UnkStruct_0213f074::func_ov025_021404c0, 0);
            return TRUE;
        }
        if (v3 == 0x2400) {
            mUnk_e0 = 0;
            mUnk_e4 = -0x800;
            mUnk_e8 = 0;
        }
        mUnk_3f4[0].mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0213f074::func_ov025_021404c0(s32 a) {
    UnkStruct_02039208 v1;
    if (mUnk_104d == 0) {
        mUnk_3f4[0].func_02019440(1, 0x40000000, 0x800, 0);
        mUnk_e0 = 0;
        mUnk_e4 = -0x800;
        mUnk_e8 = 0;
        mUnk_104f = 0x12;
        mUnk_1050 = 0;
        mUnk_1054 = 0x20;
        mUnk_104d = mUnk_104d + 1;
    } else if (mUnk_104d != -1) {
        if (mUnk_1056 != 0) {
            mUnk_3f4[0].mUnk_90.func_0201feb8();
            return TRUE;
        }
        func_ov000_020a08c4();
        func_ov025_02140a94();
        func_ov000_020a0a70();
        if (func_01fff93c((Unk01fff93c *) &mUnk_1d0, 0) != 0) {
            if (mUnk_1050 == 0) {
                mUnk_3f4[0].func_02019440(2, 0x40000000, 0x800, 0);
            }
        }
        mUnk_1050 = mUnk_24c & 0x1f40;
        func_01ffe778((Unk01ffe778 *) &mUnk_1d0, 0, 0);
        if (mUnk_d0 == 0 && mUnk_d4 == -0x800) {
            if (mUnk_104f != 0) {
                mUnk_104f = mUnk_104f - 1;
            } else {
                if (mUnk_1050 != 0) {
                    if (mUnk_1054 != 0) {
                        mUnk_1054 = mUnk_1054 - 1;
                    }
                } else {
                    mUnk_1054 = 0x20;
                }
                s32 v2;
                Unk02020608 *v3 = func_ov000_020a069c(0, &v2);
                {
                    UnkStruct_02039208 v4 = func_ov011_0212bbdc((UnkStruct_0209a0f4 *) v3);
                    v1.mUnk_04 = v4.mUnk_04;
                    v1.mUnk_08 = v4.mUnk_08;
                    v1.mUnk_0c = v4.mUnk_0c;
                }
                s32 v5 = v2;
                if (v5 < 0) {
                    v5 = -v5;
                }
                if ((v5 < 0x30 && mUnk_1050 != 0 && mUnk_1054 == 0) || mUnk_5c.mUnk_08 < v1.mUnk_08 + 0x10000) {
                    func_ov025_021408e0(&UnkStruct_0213f074::func_ov025_02140728, 0);
                    return TRUE;
                }
            }
        }
        mUnk_3f4[0].mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0213f074::func_ov025_02140728(s32 a) {
    if (mUnk_104d == 0) {
        mUnk_3f4[0].func_02019440(1, 0x40000000, 0x800, 0);
        mUnk_f0 = 0;
        mUnk_f4 = 0;
        mUnk_f8 = 0;
        mUnk_1048 = 0;
        mUnk_104d = mUnk_104d + 1;
    } else if (mUnk_104d != -1) {
        if ((mUnk_334 & data_0208af3c) != 0) {
            if (mUnk_11d == 0) {
                mUnk_11d = 1;
                UnkStruct_02039208 v1(mUnk_5c.mUnk_04 + mUnk_8c.mUnk_04.x, mUnk_5c.mUnk_08 + mUnk_8c.mUnk_04.y,
                                      0x200000);
                func_02022244(v1);
            }
            mUnk_1048 += 0x100;
            s32 v2 = mUnk_1048;
            if (v2 >= 0x1000) {
                mUnk_1048 = 0x1000;
                v2 = mUnk_1048;
                mUnk_f0 = v2;
                mUnk_f4 = v2;
                mUnk_f8 = v2;
                func_ov025_021401b4();
                func_ov025_021408e0(&UnkStruct_0213f074::func_ov025_02140728, 0);
                return TRUE;
            }
            mUnk_f0 = v2;
            mUnk_f4 = v2;
            mUnk_f8 = v2;
        }
        mUnk_3f4[0].mUnk_90.func_0201feb8();
    }
    return TRUE;
}

void UnkStruct_0213f074::func_ov025_021408a4(s32 a) {
    (this->*mUnk_73c)(a);
}

BOOL UnkStruct_0213f074::func_ov025_021408e0(Unk0213f074Fn a, s32 b) {
    if (mUnk_73c != a) {
        if (mUnk_73c != 0) {
            mUnk_104d = -1;
            (this->*mUnk_73c)(b);
        }
        mUnk_73c = a;
        mUnk_104d = 0;
        (this->*mUnk_73c)(b);
    }
    return TRUE;
}

BOOL UnkStruct_0213f074::func_v15() {
    for (s32 i = 0; i < mUnk_104e; i++) {
        void *v1 = func_02009cb4(0x50c);
        void *v2 = func_02009cb4(0x50b);
        if (mUnk_3f4[i].func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) == 0) {
            return FALSE;
        }
    }
    return TRUE;
}

BOOL func_ov025_02140a60(void) {
    func_02009c64(0x50c, 0);
    func_02009c64(0x50b, 0);
    return TRUE;
}

void UnkStruct_0213f074::func_ov025_02140a94() {
    s32 v1 = mUnk_d4;
    s32 v2 = mUnk_e4;
    if (v1 < v2) {
        v1 = v1 + mUnk_bc;
        if (v1 > v2) {
            v1 = v2;
        }
    } else if (v1 > v2) {
        v1 = v1 - mUnk_bc;
        if (v1 < v2) {
            v1 = v2;
        }
    }
    mUnk_d4 = v1;
}

UnkStruct_0213f074 *func_ov025_02140ad8(void) {
    return new UnkStruct_0213f074;
}

UnkStruct_0213f074 *func_ov025_02140ba4(void) {
    return new UnkStruct_0213f074;
}

UnkStruct_0213f074 *func_ov025_02140c70(void) {
    return new UnkStruct_0213f074;
}
