#include "ov109/code_021899e0_ov109.h"
#include "code_0204baf0.h"
#include "main/code_0200ce10.h"
#include "main/unk_types.h"
#include "main/code_0201e64c.h"
#include "main/code_0202509c.h"
#include "ov000/code_0209dab8.h"
#include "ov000/code_020af0cc.h"
#include "ov000/code_020b54f4.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

BOOL UnkStruct_0218ba40::func_v21() {
    return FALSE;
}

void UnkStruct_0218ba40::func_ov000_0209cfc0() {
    func_ov000_02099884(1);
}

BOOL UnkStruct_0218ba40::func_v3() {
    if (mUnk_408 == 1) {
        func_ov109_02189ec4();
    }
    mUnk_4a0[0].func_ov109_0218c050();
    mUnk_4a0[1].func_ov109_0218c050();
    return TRUE;
}

void UnkStruct_0218ba40::func_v12() {}

void func_ov109_02189a38(UnkStruct_02039208 *a) {
    UnkStruct_020030d8 v1(0x1000, 0x1000);
    func_0200d578((Unk0200bed4A *) data_ov011_0212f180.mUnk_38, a->mUnk_04 + 0x8000, a->mUnk_08 - 0x8000, 16, 0, 0,
                  (s32 *) &v1, 0, 0, 0);
}

void func_ov109_02189aac(UnkStruct_020030d8 *a) {
    UnkStruct_020030d8 v1(0x1000, 0x1000);
    func_0200d578((Unk0200bed4A *) data_ov011_0212f180.mUnk_38, a->mUnk_04 + 0x8000, a->mUnk_08 - 0x8000, 16, 0, 0,
                  (s32 *) &v1, 0, 0, 0);
}

void UnkStruct_0218ba40::func_ov109_02189b20() {
    UnkStruct_0218ac40 *v1 = mUnk_5f0;
    s32 i;
    for (i = 0; i < mUnk_3f4 + 2; i++) {
        BOOL v2 = v1->mUnk_000 == 1;
        if (v2) {
            v1->func_ov109_0218c040();
        }
        v1++;
    }
}

void UnkStruct_0218ba40::func_ov109_02189b84() {
    func_ov109_02189b20();
}

void UnkStruct_0218ba40::func_ov109_02189b90() {
    mUnk_4a0[0].func_ov109_0218c458();
    mUnk_4a0[1].func_ov109_0218c458();
}

BOOL UnkStruct_0218ba40::func_v9() {
    (this->*mUnk_498)();
    return TRUE;
}

BOOL UnkStruct_0218ba40::func_v20() {
    mUnk_4a0[0].func_ov109_0218c0e4();
    mUnk_4a0[1].func_ov109_0218c0e4();
    func_ov109_0218b5d8(0);
    return TRUE;
}

// non-matching: regs, order: first loop: ldrsh r7, [r4, r7] before ldrsh r3, [r3, #2], then sub r2, r3, r2, asr #4 and
// cmp r2, #0; rsblt vs ldrsh r3, [r4, r2] before ldrsh r7, [r7, #2], then asr r7 and subs r2, r6, r7; rsbmi; second
// loop: v6 in r6 vs ip, v7 in lr vs r6, v8 in ip vs lr, v12 in r8 vs r7, v13 in r9 vs r8; 47 words differ (first +0x60)
void UnkStruct_0218ba40::func_ov109_02189c28() {
    Unk020fa77c *v1 = (Unk020fa77c *) func_ov010_020fa77c((mUnk_08 >> 4) & 0xf);
    u8 v2 = (mUnk_08 >> 16) & 0xff;
    Unk02189c28A *v3 = (Unk02189c28A *) data_0208b168[11] + v1->mUnk_02;
    s32 v4 = 0;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    s8 v10;
    s32 v13;
    s32 v12;
    s32 v11;
    for (v5 = v2; v5 < v1->mUnk_04 - 1; v5++) {
        s32 a = (v3[v5 + 1].mUnk_00 >> 4) - (v3[v5].mUnk_00 >> 4);
        s32 b = (v3[v5 + 1].mUnk_02 >> 4) - (v3[v5].mUnk_02 >> 4);
        if (a < 0) {
            a = -a;
        }
        if (b < 0) {
            b = -b;
        }
        v4 += a + b;
    }
    mUnk_404 = v4;
    mUnk_400 = (s8 *) func_0204c0c4(v4 + 2);
    v6 = 1;
    for (v5 = v2; v5 < v1->mUnk_04 - 1; v5++) {
        s32 a = (v3[v5 + 1].mUnk_00 >> 4) - (v3[v5].mUnk_00 >> 4);
        s32 b = (v3[v5 + 1].mUnk_02 >> 4) - (v3[v5].mUnk_02 >> 4);
        v7 = a;
        if (v7 < 0) {
            v7 = -v7;
        }
        v8 = b;
        if (v8 < 0) {
            v8 = -v8;
        }
        v9 = 0;
        v10 = 0;
        if (a > 0) {
            v9 = 4;
        } else if (a < 0) {
            v9 = 3;
        }
        if (b < 0) {
            v10 = 1;
        } else if (b > 0) {
            v10 = 2;
        }
        v11 = 0;
        if (v7 <= v8) {
            for (v12 = 0; v12 < v7; v12++) {
                mUnk_400[v6 + v11] = v9;
                mUnk_400[v6 + v11 + 1] = v10;
                v11 += 2;
            }
            v13 = v8 - v7;
            for (v12 = 0; v12 < v13; v12++) {
                mUnk_400[v6 + v11] = v10;
                v11++;
            }
        } else {
            for (v12 = 0; v12 < v8; v12++) {
                mUnk_400[v6 + v11] = v9;
                mUnk_400[v6 + v11 + 1] = v10;
                v11 += 2;
            }
            v13 = v7 - v8;
            for (v12 = 0; v12 < v13; v12++) {
                mUnk_400[v6 + v11] = v9;
                v11++;
            }
        }
        v6 += v11;
    }
    mUnk_400[0] = 0;
    (mUnk_400 + v4)[1] = 0;
}

void UnkStruct_0218ba40::func_ov109_02189ec4() {
    s32 v1 = mUnk_3f4;
    s32 i;
    if (v1 == 0) {
        return;
    }
    if (mUnk_3f8 == NULL) {
        return;
    }
    for (i = 0; i < v1 + 2; i++) {
        func_ov000_020af30c(data_ov000_020cad40, mUnk_3f8[i].mUnk_04 >> 12 & 0xffff,
                            -mUnk_3f8[i].mUnk_08 >> 12 & 0xffff, 0, 0);
    }
}

void UnkStruct_0218ba40::func_ov109_02189f60() {
    s32 v1 = mUnk_3f4;
    s32 i;
    if (v1 == 0) {
        return;
    }
    if (mUnk_3f8 == NULL) {
        return;
    }
    func_ov000_020af30c(data_ov000_020cad40, mUnk_3f8[v1 + 1].mUnk_04 >> 12 & 0xffff,
                        -mUnk_3f8[v1 + 1].mUnk_08 >> 12 & 0xffff, 0, 0);
    for (i = 0; i < v1 + 1; i++) {
        func_ov000_020af30c(data_ov000_020cad40, mUnk_3f8[i].mUnk_04 >> 12 & 0xffff,
                            -mUnk_3f8[i].mUnk_08 >> 12 & 0xffff, 13, 0);
    }
}

void UnkStruct_0218ba40::func_ov109_0218a03c() {
    s32 i;
    s32 v1 = mUnk_3f4;
    if (v1 == 0) {
        return;
    }
    if (mUnk_3f8 == NULL) {
        return;
    }
    for (i = 0; i < v1 + 1; i++) {
        UnkStruct_020030d8 *v2 = &mUnk_3f8[v1 - i];
        UnkStruct_020030d8 *v3 = &mUnk_3f8[v1 + 1 - i];
        v3->mUnk_04 = v2->mUnk_04;
        v3->mUnk_08 = v2->mUnk_08;
    }
    UnkStruct_02039208 v4 = mUnk_4a0[mUnk_3f3].mUnk_000;
    mUnk_3f8[0].mUnk_04 = v4.mUnk_04;
    mUnk_3f8[0].mUnk_08 = v4.mUnk_08;
}

// non-matching: regs: in the second loop v1 + 1 in r1 and i in r2 vs v1 + 1 in r2 and i in r1; 6 words differ (first
// +0xa4)
void UnkStruct_0218ba40::func_ov109_0218a0d8() {
    s32 i;
    s32 v1 = mUnk_3f4;
    if (v1 == 0) {
        return;
    }
    mUnk_3f8 = new UnkStruct_020030d8[v1 + 2];
    if (mUnk_3f3 == 0) {
        UnkStruct_02039208 *v4 = &mUnk_4a0[0].mUnk_000;
        UnkStruct_02039208 v2 = *v4;
        for (i = 0; i < v1 + 1; i++) {
            mUnk_3f8[i].mUnk_04 = v2.mUnk_04;
            mUnk_3f8[i].mUnk_08 = v2.mUnk_08;
            v2.mUnk_04 -= 0x10000;
        }
    } else {
        UnkStruct_02039208 *v5 = &mUnk_4a0[1].mUnk_000;
        UnkStruct_02039208 v3 = *v5;
        for (i = 0; i < v1 + 1; i++) {
            mUnk_3f8[i].mUnk_04 = v3.mUnk_04;
            mUnk_3f8[i].mUnk_08 = v3.mUnk_08;
            v3.mUnk_04 += 0x10000;
        }
    }
}

// non-matching: frame, regs, order: push {r4, lr} and sub sp, sp, #64 vs push {r4, r5, lr} and sub sp, sp, #68; v4 in
// lr vs r5, v5 in r2 vs lr; str r0, [sp, #36] after the stores to [sp, #40], [sp, #56] and [sp, #52] vs before them; 33
// words differ (first +0x0)
void UnkStruct_0218ba40::func_ov109_0218a1e0() {
    Unk020fa77c *v1 = (Unk020fa77c *) func_ov010_020fa77c((mUnk_08 >> 4) & 0xf);
    Unk02189c28A *v2 = (Unk02189c28A *) data_0208b168[11] + v1->mUnk_02;
    s32 v3 = (mUnk_08 >> 16) & 0xff;
    s32 v5;
    s32 v4;
    s32 v12 = v2[v3].mUnk_02;
    v4 = (v2[v3].mUnk_00 << 12) & 0xffff0000;
    v5 = (-v12 << 12) & 0xffff0000;
    UnkStruct_02039208 v6;
    UnkStruct_02039208 v7;
    UnkStruct_02039208 v8;
    s32 v11 = mUnk_5c.mUnk_0c;
    v6.mUnk_04 = v4;
    v6.mUnk_08 = v5;
    v6.mUnk_0c = v11;
    v7.mUnk_04 = v4 + ((mUnk_3f4 + 1) << 16);
    v7.mUnk_08 = v5;
    v7.mUnk_0c = v11;
    v8.mUnk_04 = v4;
    v8.mUnk_08 = v5;
    v8.mUnk_0c = v11;
    s32 v9 = mUnk_3f4 + 2;
    s32 v10 = mUnk_404;
    mUnk_4a0[0].func_ov109_0218c464(this, &v7, (u16) (mUnk_3f4 + 2), &v9, &v10);
    v9 = 1;
    v10 = mUnk_404 - (mUnk_3f4 + 1);
    mUnk_4a0[1].func_ov109_0218c464(this, &v8, 1, &v9, &v10);
    mUnk_4a0[0].func_ov109_0218c1dc();
    mUnk_4a0[1].func_ov109_0218c1dc();
}

void UnkStruct_0218ba40::func_ov109_0218a340() {
    Unk0218ba40Fn v1[5] = {&UnkStruct_0218ba40::func_ov109_0218b43c, &UnkStruct_0218ba40::func_ov109_0218b194,
                           &UnkStruct_0218ba40::func_ov109_0218b224, &UnkStruct_0218ba40::func_ov109_0218b3cc,
                           &UnkStruct_0218ba40::func_ov109_0218b194};
    mUnk_40c = v1[(mUnk_08 >> 28) & 7];
}

void UnkStruct_0218ba40::func_ov109_0218a3ec() {
    s32 v1[2] = {0x1000, 0x800};
    mUnk_418 = v1[(mUnk_08 >> 24) & 1];
}

BOOL UnkStruct_0218ba40::func_ov109_0218a428() {
    if (((mUnk_08 >> 16) & 0xff) != 0) {
        if (data_ov109_0218c7a0 > 1) {
            return FALSE;
        }
    }
    if (!func_v13(0x40, data_0208b720)) {
        return FALSE;
    }
    func_ov109_0218a3ec();
    mUnk_3f4 = ((mUnk_08 >> 12) & 0xf) + 1;
    mUnk_3f5 = ((mUnk_08 >> 12) & 0xf) + 3;
    mUnk_3f6 = mUnk_3f4;
    func_ov109_02189c28();
    func_ov109_0218a1e0();
    mUnk_5f0 = NULL;
    mUnk_3fe = -1;
    func_ov109_0218a0d8();
    func_ov109_02189f60();
    mUnk_408 = 1;
    func_ov109_0218a340();
    mUnk_498 = &UnkStruct_0218ba40::func_ov109_02189b90;
    func_ov109_0218b628((Unk0218ba40Fn) &UnkStruct_0218ba40::func_ov109_0218b118, 0);
    return TRUE;
}

BOOL UnkStruct_0218ba40::func_ov109_0218a534() {
    UnkStruct_0218ac40 *v1;
    s32 i;
    if (mUnk_494 == 0) {
        mUnk_40a = 0;
        mUnk_494 = mUnk_494 + 1;
    } else if (mUnk_494 != -1) {
        BOOL v2 = mUnk_5f0[mUnk_3f4 + 1].mUnk_028 < 0;
        if (v2) {
            mUnk_3b4 |= 0x2000;
            return TRUE;
        }
        mUnk_40b = mUnk_40b + 1;
        mUnk_40b = mUnk_40b & 7;
        BOOL v3 = mUnk_40b == 0;
        if (v3) {
            if (mUnk_40a < mUnk_3f4 + 1) {
                mUnk_40a = mUnk_40a + 1;
            }
        }
        v1 = mUnk_5f0;
        for (i = 0; i < mUnk_3f4 + 2; i++) {
            BOOL v4 = v1->mUnk_000 == 1;
            if (v4) {
                v1->mUnk_028 = v1->mUnk_028 - 1;
                BOOL v5 = v1->mUnk_028 < 0;
                if (v5) {
                    v1->func_ov109_0218bd98();
                    v1->mUnk_000 = 0;
                } else {
                    if (i <= mUnk_40a) {
                        v1->mUnk_01c.mUnk_08 += 0x300;
                        if (v1->mUnk_01c.mUnk_08 > 0x4000) {
                            v1->mUnk_01c.mUnk_08 = 0x4000;
                        }
                        v1->mUnk_004.mUnk_04 += v1->mUnk_01c.mUnk_04;
                        v1->mUnk_004.mUnk_08 -= v1->mUnk_01c.mUnk_08;
                        v1->mUnk_028 = v1->mUnk_028 - 1;
                    }
                    v1->func_ov109_0218be3c();
                    v1->mUnk_010.mUnk_04 = v1->mUnk_004.mUnk_04;
                    v1->mUnk_010.mUnk_08 = v1->mUnk_004.mUnk_08;
                }
            }
            v1++;
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218ba40::func_ov109_0218a70c() {
    s32 v1;
    s32 v2;
    UnkStruct_0218ac40 *v3;
    s32 i;
    if (mUnk_494 == 0) {
        mUnk_40a = 0;
        mUnk_40a = -1;
        mUnk_40b = -1;
        mUnk_494 = mUnk_494 + 1;
    } else if (mUnk_494 != -1) {
        v1 = mUnk_3f4 + 1;
        BOOL v4 = mUnk_5f0[v1].mUnk_028 < 0;
        if (v4) {
            mUnk_3b4 |= 0x2000;
            return TRUE;
        }
        if (mUnk_40a < v1) {
            mUnk_40b = mUnk_40b + 1;
            mUnk_40b = mUnk_40b & 7;
            BOOL v5 = mUnk_40b == 0;
            if (v5) {
                if (mUnk_40a < mUnk_3f4 + 1) {
                    mUnk_40a = mUnk_40a + 1;
                }
                mUnk_5f0[mUnk_40a].func_ov109_0218bd98();
                mUnk_5f0[mUnk_40a].func_ov109_0218bc8c();
            }
        }
        v2 = mUnk_404;
        v3 = mUnk_5f0;
        for (i = 0; i < mUnk_3f4 + 2; i++) {
            BOOL v6 = v3->mUnk_000 == 1;
            if (v6) {
                v3->mUnk_028 = v3->mUnk_028 - 1;
                BOOL v7 = v3->mUnk_028 < 0;
                if (v7) {
                    v3->func_ov109_0218bac0();
                    v3->mUnk_000 = 0;
                } else {
                    if (i <= mUnk_40a) {
                        if ((u8) (s8) (mUnk_400[mUnk_404] - 1) <= 1) {
                            v3->mUnk_01c.mUnk_04 = 0x800;
                        }
                        v3->mUnk_01c.mUnk_08 += 0x300;
                        if (v3->mUnk_01c.mUnk_08 > 0x4000) {
                            v3->mUnk_01c.mUnk_08 = 0x4000;
                        }
                        v3->mUnk_004.mUnk_04 += v3->mUnk_01c.mUnk_04;
                        v3->mUnk_004.mUnk_08 -= v3->mUnk_01c.mUnk_08;
                        v3->mUnk_028 = v3->mUnk_028 - 1;
                        v3->func_ov109_0218bb64();
                    } else {
                        s32 v8 = mUnk_400[v2];
                        UnkStruct_020030d8 v9(data_ov109_0218c58c[v8] << 13, data_ov109_0218c5a0[v8] << 13);
                        v2--;
                        v3->mUnk_004.mUnk_04 += v9.mUnk_04;
                        v3->mUnk_004.mUnk_08 += v9.mUnk_08;
                        v3->func_ov109_0218be3c();
                    }
                    v3->mUnk_010.mUnk_04 = v3->mUnk_004.mUnk_04;
                    v3->mUnk_010.mUnk_08 = v3->mUnk_004.mUnk_08;
                }
            }
            v3++;
        }
    }
    return TRUE;
}

void UnkStruct_0218ba40::func_ov109_0218a9c8() {
    s32 i;
    UnkStruct_0218ac40 *v2;
    if (mUnk_3f4 == 0) {
        return;
    }
    mUnk_5f0 = new UnkStruct_0218ac40[mUnk_3f4 + 2];
    UnkStruct_02039208 *v3 = &mUnk_4a0[0].mUnk_000;
    UnkStruct_02039208 v1 = *v3;
    s32 v6 = v1.mUnk_04;
    s32 v7 = v1.mUnk_08;
    v2 = mUnk_5f0;
    v2->mUnk_004.mUnk_04 = v6;
    v2->mUnk_004.mUnk_08 = v7;
    v2 = mUnk_5f0;
    v2->mUnk_010 = v2->mUnk_004;
    v2 = mUnk_5f0;
    v2->mUnk_01c.mUnk_04 = 0;
    v2->mUnk_01c.mUnk_08 = 0;
    mUnk_5f0->mUnk_028 = 240;
    if (mUnk_5f0->mUnk_108 == NULL) {
        mUnk_5f0->mUnk_108 = this;
    }
    mUnk_5f0->func_ov109_0218bf5c();
    mUnk_5f0->mUnk_000 = 1;
    UnkStruct_02039208 *v4 = &mUnk_4a0[1].mUnk_000;
    v1 = *v4;
    v6 = v1.mUnk_04;
    v7 = v1.mUnk_08;
    v2 = &mUnk_5f0[mUnk_3f4 + 1];
    v2->mUnk_004.mUnk_04 = v6;
    v2->mUnk_004.mUnk_08 = v7;
    v2 = &mUnk_5f0[mUnk_3f4 + 1];
    v2->mUnk_010 = v2->mUnk_004;
    v2 = &mUnk_5f0[mUnk_3f4 + 1];
    v2->mUnk_01c.mUnk_04 = 0;
    v2->mUnk_01c.mUnk_08 = 0;
    mUnk_5f0[mUnk_3f4 + 1].mUnk_028 = 240;
    v2 = &mUnk_5f0[mUnk_3f4 + 1];
    if (v2->mUnk_108 == NULL) {
        v2->mUnk_108 = this;
    }
    mUnk_5f0[mUnk_3f4 + 1].func_ov109_0218bf5c();
    mUnk_5f0[mUnk_3f4 + 1].mUnk_000 = 1;
    for (i = 0; i < mUnk_3f4; i++) {
        UnkStruct_020030d8 *v5 = &mUnk_3f8[i + 1];
        s32 v8 = v5->mUnk_08;
        s32 v9 = v5->mUnk_04;
        v2 = &mUnk_5f0[i + 1];
        v2->mUnk_004.mUnk_04 = v9;
        v2->mUnk_004.mUnk_08 = v8;
        v2 = &mUnk_5f0[i + 1];
        v2->mUnk_010 = v2->mUnk_004;
        v2 = &mUnk_5f0[i + 1];
        v2->mUnk_01c.mUnk_04 = 0;
        v2->mUnk_01c.mUnk_08 = 0;
        mUnk_5f0[i + 1].mUnk_028 = 240;
        v2 = &mUnk_5f0[i + 1];
        if (v2->mUnk_108 == NULL) {
            v2->mUnk_108 = this;
        }
        mUnk_5f0[i + 1].func_ov109_0218bf5c();
        mUnk_5f0[i + 1].mUnk_000 = 1;
    }
}

UnkStruct_0218ac40::~UnkStruct_0218ac40() {
    func_ov109_0218bd98();
}

UnkStruct_0218ac40::UnkStruct_0218ac40() {
    mUnk_000 = 0;
    mUnk_108 = NULL;
}

BOOL UnkStruct_0218ba40::func_ov109_0218accc() {
    s32 i;
    if (mUnk_494 == 0) {
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        mUnk_e0 = 0;
        mUnk_e4 = -0x2000;
        mUnk_e8 = 0;
        mUnk_bc = -0x300;
        mUnk_3fc = 360;
        mUnk_494 = mUnk_494 + 1;
    } else if (mUnk_494 != -1) {
        mUnk_3fc = mUnk_3fc - 1;
        if (mUnk_3fc < 0) {
            mUnk_3b4 |= 0x2000;
            return TRUE;
        }
        func_ov000_020a08a4();
        UnkStruct_020030d8 v1;
        for (i = 0; i < mUnk_3f4 + 2; i++) {
            UnkStruct_0218ac40 *v2;
            v1.mUnk_04 = mUnk_d0;
            v1.mUnk_08 = -mUnk_d4;
            v2 = &mUnk_5f0[i];
            v2->mUnk_004.mUnk_04 += v1.mUnk_04;
            v2->mUnk_004.mUnk_08 += v1.mUnk_08;
            mUnk_5f0[i].func_ov109_0218be3c();
            v2 = &mUnk_5f0[i];
            v2->mUnk_010 = v2->mUnk_004;
        }
    }
    return TRUE;
}
