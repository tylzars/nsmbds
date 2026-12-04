#include "ov109/code_021899e0_ov109.h"
#include "ov109/code_0218ae20_ov109.h"
#include "ov109/code_0218c2e4_ov109.h"
#include "autoload_2/code_0204c568.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020f9900.h"
#include "code_0204baf0.h"
#include "main/code_0200ce10.h"
#include "main/unk_types.h"
#include "main/code_0201e64c.h"
#include "main/code_0202509c.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020af0cc.h"
#include "ov000/code_020b54f4.h"
#include "ov109/unk_types.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

BOOL UnkStruct_0218ba40::func_v21() {
    return FALSE;
}

void UnkStruct_0218ba40::func_v49() {
    func_ov000_02099884(1);
}

s32 UnkStruct_0218ba40::func_v3() {
    if (mUnk_408 == 1) {
        func_ov109_02189ec4();
    }
    mUnk_4a0[0].func_ov109_0218c050();
    mUnk_4a0[1].func_ov109_0218c050();
    return TRUE;
}

void UnkStruct_0218ba40::func_v12() {}

void UnkStruct_02039208::func_ov109_02189a38() {
    UnkStruct_020030d8 v1(0x1000, 0x1000);
    func_0200d578((Unk0200bed4A *) data_ov011_0212f180.mUnk_38, x + 0x8000, y - 0x8000, 16, 0, 0,
                  (s32 *) &v1, 0, 0, 0);
}

void UnkStruct_020391e8::func_ov109_02189aac() {
    UnkStruct_020030d8 v1(0x1000, 0x1000);
    func_0200d578((Unk0200bed4A *) data_ov011_0212f180.mUnk_38, mUnk_04 + 0x8000, mUnk_08 - 0x8000, 16, 0, 0,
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

s32 UnkStruct_0218ba40::func_v9() {
    (this->*mUnk_498)();
    return TRUE;
}

BOOL UnkStruct_0218ba40::func_v20() {
    mUnk_4a0[0].func_ov109_0218c0e4();
    mUnk_4a0[1].func_ov109_0218c0e4();
    func_ov109_0218b5d8(0);
    return TRUE;
}

void UnkStruct_0218ba40::func_ov109_02189c28() {
    Unk020fa730A *v1 = func_ov010_020fa77c((mUnk_08 >> 4) & 0xf);
    u8 v2 = (mUnk_08 >> 16) & 0xff;
    Unk02189c28A *v3 = (Unk02189c28A *) data_0208b168[11] + v1->mUnk_02;
    s32 v4 = 0;
    s32 v5;
    s32 v7;
    s32 v8;
    s32 v6;
    s8 v9;
    s8 v10;
    s32 v13;
    s32 v12;
    s32 v11;
    for (v5 = v2; v5 < v1->mUnk_04 - 1; v5++) {
        s32 a2 = v3[v5].mUnk_00 >> 4;
        s32 a1 = v3[v5 + 1].mUnk_00 >> 4;
        s32 b2 = v3[v5].mUnk_02 >> 4;
        s32 b1 = v3[v5 + 1].mUnk_02 >> 4;
        s32 a = a1 - a2;
        if (a < 0) {
            a = -a;
        }
        s32 b = b1 - b2;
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
            s32 v14 = v7 - v8;
            for (v12 = 0; v12 < v14; v12++) {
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
        data_ov000_020cad40->func_ov000_020af30c(mUnk_3f8[i].mUnk_04 >> 12 & 0xffff,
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
    data_ov000_020cad40->func_ov000_020af30c(mUnk_3f8[v1 + 1].mUnk_04 >> 12 & 0xffff,
                                             -mUnk_3f8[v1 + 1].mUnk_08 >> 12 & 0xffff, 0, 0);
    for (i = 0; i < v1 + 1; i++) {
        data_ov000_020cad40->func_ov000_020af30c(mUnk_3f8[i].mUnk_04 >> 12 & 0xffff,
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
    mUnk_3f8[0].mUnk_04 = v4.x;
    mUnk_3f8[0].mUnk_08 = v4.y;
}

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
            mUnk_3f8[i].mUnk_04 = v2.x;
            mUnk_3f8[i].mUnk_08 = v2.y;
            v2.x -= 0x10000;
        }
    } else {
        UnkStruct_02039208 *v5 = &mUnk_4a0[1].mUnk_000;
        UnkStruct_02039208 v3 = *v5;
        for (i = 0; i < (s32) v1 + 1; i++) {
            mUnk_3f8[i].mUnk_04 = v3.x;
            mUnk_3f8[i].mUnk_08 = v3.y;
            v3.x += 0x10000;
        }
    }
}

void UnkStruct_0218ba40::func_ov109_0218a1e0() {
    Unk020fa730A *v1 = func_ov010_020fa77c((mUnk_08 >> 4) & 0xf);
    Unk02189c28A *v2 = &((Unk02189c28A *) data_0208b168[11])[v1->mUnk_02];
    s32 v3 = (mUnk_08 >> 16) & 0xff;
    Unk02189c28A *v13 = &v2[v3];
    s32 v4 = (v13[0].mUnk_00 << 12) & 0xffff0000;
    s32 v12 = v13[0].mUnk_02;
    UnkStruct_02039208 v6;
    UnkStruct_02039208 v7;
    UnkStruct_02039208 v8;
    v6.x = v4;
    v6.y = (-v12 << 12) & 0xffff0000;
    s32 v11 = mUnk_5c.z;
    v6.z = v11;
    v7.x = v4 + ((mUnk_3f4 + 1) << 16);
    v7.y = (-v12 << 12) & 0xffff0000;
    v7.z = v11;
    v8.x = v4;
    v8.y = (-v12 << 12) & 0xffff0000;
    v8.z = v11;
    s32 v9 = mUnk_3f4 + 2;
    s32 v10 = mUnk_404;
    mUnk_4a0[0].func_ov109_0218c464(this, &v7, (mUnk_3f4 + 2), &v9, &v10);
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

s32 UnkStruct_0218ba40::func_v0() {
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
    s32 v6 = v1.x;
    s32 v7 = v1.y;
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
    v6 = v1.x;
    v7 = v1.y;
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
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mUnk_dc.x = 0;
        mUnk_dc.y = -0x2000;
        mUnk_dc.z = 0;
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
            v1.mUnk_04 = mUnk_cc.x;
            v1.mUnk_08 = -mUnk_cc.y;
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

BOOL UnkStruct_0218ba40::func_ov109_0218ae20() {
    if (mUnk_494 == 0) {
        mUnk_cc.x = 0x1000;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mUnk_3fc = 48;
        mUnk_494 = mUnk_494 + 1;
    } else if (mUnk_494 != -1) {
        s32 i;
        mUnk_3fc = mUnk_3fc - 1;
        if (mUnk_3fc < 0) {
            BOOL v2 = mUnk_409 == 1;
            if (v2) {
                func_ov109_0218b628((Unk0218ba40Fn) &UnkStruct_0218ba40::func_ov109_0218a70c, 1);
            } else {
                BOOL v3 = mUnk_409 == 2;
                if (v3) {
                    func_ov109_0218b628((Unk0218ba40Fn) &UnkStruct_0218ba40::func_ov109_0218a534, 1);
                } else {
                    BOOL v4 = mUnk_409 == 0;
                    if (v4) {
                        func_ov109_0218b628((Unk0218ba40Fn) &UnkStruct_0218ba40::func_ov109_0218accc, 1);
                    }
                }
            }
            return TRUE;
        }
        if (mUnk_3fc & 1) {
            mUnk_cc.x = -mUnk_cc.x;
        }
        UnkStruct_020030d8 v1;
        for (i = 0; i < mUnk_3f4 + 2; i++) {
            UnkStruct_0218ac40 *v5;
            v1.mUnk_04 = mUnk_cc.x;
            v1.mUnk_08 = mUnk_cc.y;
            v5 = &mUnk_5f0[i];
            v5->mUnk_004.mUnk_04 += v1.mUnk_04;
            v5->mUnk_004.mUnk_08 += v1.mUnk_08;
            mUnk_5f0[i].func_ov109_0218be3c();
            v5 = &mUnk_5f0[i];
            v5->mUnk_010.mUnk_04 = v5->mUnk_004.mUnk_04;
            v5->mUnk_010.mUnk_08 = v5->mUnk_004.mUnk_08;
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218ba40::func_ov109_0218afe8() {
    Unk0201b0e8B *v1 = mUnk_41c.mUnk_10;
    while (v1 != NULL) {
        if (v1->mUnk_04->mUnk_11c == 1) {
            return TRUE;
        }
        v1 = v1->mUnk_0c;
    }
    return FALSE;
}

void UnkStruct_0218ba40::func_ov109_0218b01c() {
    UnkStruct_02039208 v1;
    UnkStruct_02039208 v2;
    UnkStruct_02039208 *v6 = &mUnk_4a0[0].mUnk_000;
    v1 = *v6;
    UnkStruct_02039208 *v7 = &mUnk_4a0[1].mUnk_000;
    v2 = *v7;
    UnkStruct_02039208 v4;
    s32 v3 = v1.x + 0x10000 - v2.x;
    if (v3 < 0) {
        v3 = -v3;
    }
    v4.x = v2.x + (v3 >> 1);
    v4.y = v2.y + 0x2000;
    v4.z = v2.z;
    mUnk_5c.x = v4.x;
    mUnk_5c.y = v4.y;
    mUnk_5c.z = v4.z;
    s32 v5 = v3 >> 1;
    mUnk_41c.func_0201bd60(this, 0, 0, 0, v5, -v5, 0, 0, NULL);
    mUnk_41c.func_0201c080();
}

BOOL UnkStruct_0218ba40::func_ov109_0218b118() {
    if (mUnk_494 == 0) {
        func_ov109_0218b01c();
        mUnk_494 = mUnk_494 + 1;
    } else if (mUnk_494 == -1) {
        mUnk_41c.func_0201c01c();
    } else if (func_ov109_0218afe8()) {
        func_ov109_0218b628((Unk0218ba40Fn) &UnkStruct_0218ba40::func_ov109_0218b550, 0);
    }
    return TRUE;
}

void UnkStruct_0218ba40::func_ov109_0218b194() {
    func_ov109_02189ec4();
    mUnk_408 = 0;
    func_ov109_0218a9c8();
    mUnk_4a0[0].func_ov109_0218c050();
    mUnk_4a0[1].func_ov109_0218c050();
    s32 v1 = (mUnk_08 >> 28) & 7;
    if (v1 == 1) {
        mUnk_409 = 1;
    } else if (v1 == 4) {
        mUnk_409 = 2;
    }
    mUnk_498 = &UnkStruct_0218ba40::func_ov109_02189b84;
    func_ov109_0218b628((Unk0218ba40Fn) &UnkStruct_0218ba40::func_ov109_0218ae20, 1);
}

void UnkStruct_0218ba40::func_ov109_0218b224() {
    s32 i;
    s32 v4;
    s32 v3;
    u8 v2;
    UnkStruct_02039208 *a;
    mUnk_3f3 = mUnk_3f3 ^ 1;
    func_ov109_02189ec4();
    for (i = 0; i < 2; i++) {
        u16 v1;
        if (mUnk_3f3 != 0) {
            v1 = mUnk_4a0[i].mUnk_030;
        } else {
            v1 = mUnk_4a0[i].mUnk_02c;
        }
        mUnk_4a0[i].mUnk_034 = v1;
    }

    v2 = mUnk_3f4;
    if (v2 == 0) {
        return;
    }
    if (mUnk_3f8 == 0) {
        return;
    }
    v3 = v2;
    v4 = 1;
    for (i = 0; i < v2 >> 1; i++) {
        UnkStruct_020030d8 *v8 = &mUnk_3f8[v4];
        UnkStruct_020030d8 *v9 = &mUnk_3f8[v3];
        UnkStruct_020030d8 v10 = *v8;
        v8->mUnk_04 = v9->mUnk_04;
        v8->mUnk_08 = v9->mUnk_08;
        v9 = &mUnk_3f8[v3];
        v9->mUnk_04 = v10.mUnk_04;
        v9->mUnk_08 = v10.mUnk_08;
        v3--;
        v4++;
    }

    UnkStruct_02039208 v6 = mUnk_4a0[mUnk_3f3].mUnk_000;
    UnkStruct_02039208 v7 = mUnk_4a0[mUnk_3f3 + 1 & 1].mUnk_000;
    mUnk_3f8[0].mUnk_04 = v6.x;
    mUnk_3f8[0].mUnk_08 = v6.y;
    a = &v7;
    mUnk_3f8[v2 + 1].mUnk_04 = a->x;
    mUnk_3f8[v2 + 1].mUnk_08 = v7.y;
    func_ov109_02189f60();
}

void UnkStruct_0218ba40::func_ov109_0218b3cc() {
    func_ov109_02189ec4();
    mUnk_408 = 0;
    func_ov109_0218a9c8();
    mUnk_4a0[0].func_ov109_0218c050();
    mUnk_4a0[1].func_ov109_0218c050();
    mUnk_409 = 0;
    mUnk_498 = &UnkStruct_0218ba40::func_ov109_02189b84;
    func_ov109_0218b628((Unk0218ba40Fn) &UnkStruct_0218ba40::func_ov109_0218ae20, 1);
}

void UnkStruct_0218ba40::func_ov109_0218b43c() {
    UnkStruct_02039208 *v2 = &mUnk_4a0[0].mUnk_000;
    UnkStruct_02039208 v1 = *v2;
    data_ov000_020cad40->func_ov000_020af30c(v1.x >> 12 & 0xffff, -v1.y >> 12 & 0xffff, 13, 0);
    UnkStruct_02039208 *v3 = &mUnk_4a0[1].mUnk_000;
    v1 = *v3;
    data_ov000_020cad40->func_ov000_020af30c(v1.x >> 12 & 0xffff, -v1.y >> 12 & 0xffff, 13, 0);
    mUnk_408 = 0;
    mUnk_3b4 |= 0x2000;
}

BOOL UnkStruct_0218ba40::func_ov109_0218b524() {
    return mUnk_400[mUnk_4a0[mUnk_3f3].mUnk_034] == 0;
}

BOOL UnkStruct_0218ba40::func_ov109_0218b550() {
    if (mUnk_494 == 0) {
        mUnk_494 = mUnk_494 + 1;
    } else if (mUnk_494 != -1) {
        if (func_ov109_0218b524()) {
            (this->*mUnk_40c)();
        } else {
            mUnk_4a0[0].func_ov109_0218c2e4();
            mUnk_4a0[1].func_ov109_0218c2e4();
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218ba40::func_ov109_0218b5d8(s32 a) {
    if (mUnk_48c == 0) {
        return TRUE;
    }
    return (this->*(Unk0218ba40FnB) mUnk_48c)(a);
}

void UnkStruct_0218ba40::func_ov109_0218b628(Unk0218ba40Fn a, s32 b) {
    if (mUnk_48c != 0) {
        mUnk_494 = -1;
        (this->*(Unk0218ba40FnB) mUnk_48c)(b);
    }
    mUnk_48c = a;
    mUnk_494 = 0;
    if (a != 0) {
        (this->*(Unk0218ba40FnB) mUnk_48c)(b);
    }
}

void UnkStruct_0218ba40::func_ov109_0218b6ec(Unk0218b6ecA *b) {
    UnkStruct_02039208 v4;
    UnkStruct_02039208 v5;
    if (b->mUnk_0c != 21) {
        return;
    }
    UnkStruct_0218c4d0 *v6 = &mUnk_4a0[0];
    u16 v7 = v6->mUnk_034;
    s32 v2 = mUnk_400[v7];
    s32 v1 = v6->mUnk_000.x;
    s32 v3 = b->mUnk_60;
    if (v2 == 4) {
        if (v3 >= v1 + 0x8000) {
            b->mUnk_9c4 |= 8;
        }
    } else if (v2 == 3) {
        if (v3 <= v1 - 0x8000) {
            b->mUnk_9c4 |= 4;
        }
    }
}

void UnkStruct_0218ba40::func_ov109_0218b764(Unk0218b6ecA *b) {
    if (b->mUnk_0c != 21) {
        return;
    }
    if (mUnk_400[mUnk_4a0[0].mUnk_034] != 1) {
        return;
    }
    BOOL v1 = b->mUnk_7ac == 3;
    if (!v1) {
        return;
    }
    if ((b->mUnk_78c & 2) == 0) {
        return;
    }
    ((UnkStruct_021284e8 *) b)->func_ov010_02102108();
}

s32 UnkStruct_0218ba40::func_v15() {
    return TRUE;
}

BOOL func_ov109_0218b7e0() {
    return TRUE;
}

UnkStruct_0218ba40::~UnkStruct_0218ba40() {
    if (mUnk_400 != NULL) {
        func_0204c0ac(mUnk_400);
        mUnk_400 = NULL;
    }
    if (mUnk_3f8 != NULL) {
        delete[] mUnk_3f8;
        mUnk_3f8 = NULL;
    }
    if (mUnk_5f0 != NULL) {
        delete[] mUnk_5f0;
        mUnk_5f0 = NULL;
    }
    data_ov109_0218c7a0 = data_ov109_0218c7a0 - 1;
    if (data_ov109_0218c7a0 < 0) {
        data_ov109_0218c7a0 = 0;
    }
}

UnkStruct_0218ba40::UnkStruct_0218ba40() {
    mUnk_400 = NULL;
    mUnk_3f8 = NULL;
    mUnk_5f0 = NULL;
    data_ov109_0218c7a0 = data_ov109_0218c7a0 + 1;
}

void UnkStruct_0218ac40::func_ov109_0218bac0() {
    UnkStruct_02039208 *v5 = &mUnk_108->mUnk_5c;
    UnkStruct_02039208 v1 = *v5;
    UnkStruct_02039208 v2;
    v2.x = mUnk_004.mUnk_04;
    v2.y = mUnk_004.mUnk_08;
    v2.z = 0;
    UnkStruct_020986e0 *v3 = mUnk_108;
    v3->mUnk_5c.x = v2.x;
    v3->mUnk_5c.y = v2.y;
    v3->mUnk_5c.z = v2.z;
    mUnk_098.func_0201c01c();
    UnkStruct_020986e0 *v4 = mUnk_108;
    v4->mUnk_5c.x = v1.x;
    v4->mUnk_5c.y = v1.y;
    v4->mUnk_5c.z = v1.z;
}

void UnkStruct_0218ac40::func_ov109_0218bb64() {
    UnkStruct_02039208 *v5 = &mUnk_108->mUnk_5c;
    UnkStruct_02039208 v1 = *v5;
    UnkStruct_02039208 *v6 = &mUnk_108->mUnk_6c;
    UnkStruct_02039208 v2 = *v6;
    UnkStruct_02039208 v3;
    v3.x = mUnk_004.mUnk_04;
    v3.y = mUnk_004.mUnk_08;
    v3.z = 0;
    UnkStruct_02039208 v4;
    v4.x = mUnk_010.mUnk_04;
    v4.y = mUnk_010.mUnk_08;
    v4.z = 0;
    UnkStruct_020986e0 *v7 = mUnk_108;
    v7->mUnk_5c.x = v3.x;
    v7->mUnk_5c.y = v3.y;
    v7->mUnk_5c.z = v3.z;
    v7 = mUnk_108;
    v7->mUnk_6c.x = v4.x;
    v7->mUnk_6c.y = v4.y;
    v7->mUnk_6c.z = v4.z;
    mUnk_098.func_v2();
    v7 = mUnk_108;
    v7->mUnk_5c.x = v1.x;
    v7->mUnk_5c.y = v1.y;
    v7->mUnk_5c.z = v1.z;
    v7 = mUnk_108;
    v7->mUnk_6c.x = v2.x;
    v7->mUnk_6c.y = v2.y;
    v7->mUnk_6c.z = v2.z;
}

void UnkStruct_0218ac40::func_ov109_0218bc8c() {
    UnkStruct_02039208 *v4 = &mUnk_108->mUnk_5c;
    UnkStruct_02039208 v1 = *v4;
    UnkStruct_02039208 v2;
    v2.x = mUnk_004.mUnk_04;
    v2.y = mUnk_004.mUnk_08;
    v2.z = 0;
    UnkStruct_020986e0 *v5 = mUnk_108;
    v5->mUnk_5c.x = v2.x;
    v5->mUnk_5c.y = v2.y;
    v5->mUnk_5c.z = v2.z;
    UnkStruct_02039208 v3(0x1000, 0x1000, 0x1000);
    mUnk_098.func_0201bd60((UnkStruct_020a0edc *) mUnk_108, 0x8000, 0, 0, 0x8000, -0x8000, 0, 0,
                           (UnkStruct_020030d8 *) &v3);
    mUnk_098.mUnk_51 = 1;
    mUnk_098.mUnk_4e = mUnk_098.mUnk_4e & ~0x40;
    mUnk_098.mUnk_4e = mUnk_098.mUnk_4e | 0x2000;
    mUnk_098.func_0201c080();
    v5 = mUnk_108;
    v5->mUnk_5c.x = v1.x;
    v5->mUnk_5c.y = v1.y;
    v5->mUnk_5c.z = v1.z;
}

void UnkStruct_0218ac40::func_ov109_0218bd98() {
    UnkStruct_02039208 *v3 = &mUnk_108->mUnk_5c;
    UnkStruct_02039208 v1 = *v3;
    UnkStruct_02039208 v2;
    v2.x = mUnk_004.mUnk_04;
    v2.y = mUnk_004.mUnk_08;
    v2.z = 0;
    UnkStruct_020986e0 *v4 = mUnk_108;
    v4->mUnk_5c.x = v2.x;
    v4->mUnk_5c.y = v2.y;
    v4->mUnk_5c.z = v2.z;
    mUnk_02c.func_ov000_020ab350();
    v4 = mUnk_108;
    v4->mUnk_5c.x = v1.x;
    v4->mUnk_5c.y = v1.y;
    v4->mUnk_5c.z = v1.z;
}

void UnkStruct_0218ac40::func_ov109_0218be3c() {
    UnkStruct_02039208 *v5 = &mUnk_108->mUnk_5c;
    UnkStruct_02039208 v1 = *v5;
    UnkStruct_02039208 *v6 = &mUnk_108->mUnk_6c;
    UnkStruct_02039208 v2 = *v6;
    UnkStruct_02039208 v3;
    v3.x = mUnk_004.mUnk_04;
    v3.y = mUnk_004.mUnk_08;
    v3.z = 0;
    UnkStruct_02039208 v4;
    v4.x = mUnk_010.mUnk_04;
    v4.y = mUnk_010.mUnk_08;
    v4.z = 0;
    UnkStruct_020986e0 *v7 = mUnk_108;
    v7->mUnk_5c.x = v3.x;
    v7->mUnk_5c.y = v3.y;
    v7->mUnk_5c.z = v3.z;
    v7 = mUnk_108;
    v7->mUnk_6c.x = v4.x;
    v7->mUnk_6c.y = v4.y;
    v7->mUnk_6c.z = v4.z;
    mUnk_02c.func_ov000_020ab2cc();
    v7 = mUnk_108;
    v7->mUnk_5c.x = v1.x;
    v7->mUnk_5c.y = v1.y;
    v7->mUnk_5c.z = v1.z;
    v7 = mUnk_108;
    v7->mUnk_6c.x = v2.x;
    v7->mUnk_6c.y = v2.y;
    v7->mUnk_6c.z = v2.z;
}

void UnkStruct_0218ac40::func_ov109_0218bf5c() {
    UnkStruct_02039208 *v4 = &mUnk_108->mUnk_5c;
    UnkStruct_02039208 v1 = *v4;
    UnkStruct_02039208 v2;
    v2.x = mUnk_004.mUnk_04;
    v2.y = mUnk_004.mUnk_08;
    v2.z = 0;
    UnkStruct_020986e0 *v5 = mUnk_108;
    v5->mUnk_5c.x = v2.x;
    v5->mUnk_5c.y = v2.y;
    v5->mUnk_5c.z = v2.z;
    UnkStruct_02039208 v3(0x1000, 0x1000, 0x1000);
    mUnk_02c.func_ov000_020ab7b8(mUnk_108, &data_ov109_0218c660, 0, 0, &v3);
    mUnk_02c.mUnk_6b = 4;
    mUnk_02c.func_ov000_020ab3b4();
    v5 = mUnk_108;
    v5->mUnk_5c.x = v1.x;
    v5->mUnk_5c.y = v1.y;
    v5->mUnk_5c.z = v1.z;
}

void UnkStruct_0218ac40::func_ov109_0218c040() {
    mUnk_004.func_ov109_02189aac();
}

void UnkStruct_0218c4d0::func_ov109_0218c050() {
    if (mUnk_0a4 == NULL) {
        return;
    }
    UnkStruct_02039208 *v2 = &mUnk_0a4->mUnk_5c;
    UnkStruct_02039208 v1 = *v2;
    UnkStruct_0218ba40 *v3 = mUnk_0a4;
    v3->mUnk_5c.x = mUnk_000.x;
    v3->mUnk_5c.y = mUnk_000.y;
    v3->mUnk_5c.z = mUnk_000.z;
    mUnk_038.func_ov000_020ab350();
    v3 = mUnk_0a4;
    v3->mUnk_5c.x = v1.x;
    v3->mUnk_5c.y = v1.y;
    v3->mUnk_5c.z = v1.z;
}

void UnkStruct_0218c4d0::func_ov109_0218c0e4() {
    if (mUnk_0a4 == NULL) {
        return;
    }
    UnkStruct_02039208 *v3 = &mUnk_0a4->mUnk_5c;
    UnkStruct_02039208 v1 = *v3;
    UnkStruct_02039208 *v4 = &mUnk_0a4->mUnk_6c;
    UnkStruct_02039208 v2 = *v4;
    UnkStruct_02039208 *v6 = &mUnk_010;
    UnkStruct_0218ba40 *v5 = mUnk_0a4;
    v5->mUnk_5c.x = mUnk_000.x;
    v5->mUnk_5c.y = mUnk_000.y;
    v5->mUnk_5c.z = mUnk_000.z;
    v5 = mUnk_0a4;
    v5->mUnk_6c.x = v6->x;
    v5->mUnk_6c.y = v6->y;
    v5->mUnk_6c.z = v6->z;
    mUnk_038.func_ov000_020ab2cc();
    v5 = mUnk_0a4;
    v5->mUnk_5c.x = v1.x;
    v5->mUnk_5c.y = v1.y;
    v5->mUnk_5c.z = v1.z;
    v5 = mUnk_0a4;
    v5->mUnk_6c.x = v2.x;
    v5->mUnk_6c.y = v2.y;
    v5->mUnk_6c.z = v2.z;
}

void UnkStruct_0218c4d0::func_ov109_0218c1dc() {
    if (mUnk_0a4 == NULL) {
        return;
    }
    UnkStruct_02039208 *v3 = &mUnk_0a4->mUnk_5c;
    UnkStruct_02039208 v1 = *v3;
    UnkStruct_0218ba40 *v4 = mUnk_0a4;
    v4->mUnk_5c.x = mUnk_000.x;
    v4->mUnk_5c.y = mUnk_000.y;
    v4->mUnk_5c.z = mUnk_000.z;
    UnkStruct_02039208 v2(0x1000, 0x1000, 0x1000);
    mUnk_038.func_ov000_020ab7b8(mUnk_0a4, &data_ov109_0218c644, 0, 0, &v2);
    mUnk_038.mUnk_6b = 4;
    mUnk_038.func_ov000_020ab3b4();
    v4 = mUnk_0a4;
    v4->mUnk_5c.x = v1.x;
    v4->mUnk_5c.y = v1.y;
    v4->mUnk_5c.z = v1.z;
}

void UnkStruct_0218c4d0::func_ov109_0218c2b4() {
    if (mUnk_0a4 == NULL) {
        return;
    }
    if (mUnk_0a4->mUnk_3f3 == 0) {
        mUnk_034 = mUnk_034 + 1;
    } else {
        mUnk_034 = mUnk_034 - 1;
    }
}

const s32 data_ov109_0218c58c[5] = {0, 0, 0, -1, 1};
const s32 data_ov109_0218c5a0[5] = {0, 1, -1, 0, 0};
Unk0204c9a4W data_ov109_0218c638 = {{func_ov109_0218c558, 0xd6, 0x114}, func_ov109_0218b7e0};
Unk020ab18cA data_ov109_0218c660 = {0, 0, 0x10000, -0x10000, 0, 0, 0};
Unk020ab18cA data_ov109_0218c644 = {
    0, 0, 0x10000, -0x10000, (void *) func_ov109_0218b764, 0, (Unk020abcfcFn) func_ov109_0218b6ec};
s8 data_ov109_0218c7a0;
