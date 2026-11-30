#include "ov109/code_0218ae20_ov109.h"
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

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

BOOL UnkStruct_0218ba40::func_ov109_0218ae20() {
    if (mUnk_494 == 0) {
        mUnk_d0 = 0x1000;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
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
            mUnk_d0 = -mUnk_d0;
        }
        UnkStruct_020030d8 v1;
        for (i = 0; i < mUnk_3f4 + 2; i++) {
            UnkStruct_0218ac40 *v5;
            v1.mUnk_04 = mUnk_d0;
            v1.mUnk_08 = mUnk_d4;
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

// non-matching: size, frame: ldr r1 of the vtable constant for the stores to [sp, #24] and [sp, #40], and ldr ip before
// the store to [sp, #56], vs ldr lr kept for all three; size 0x100 vs 0xfc
void UnkStruct_0218ba40::func_ov109_0218b01c() {
    UnkStruct_02039208 v1;
    UnkStruct_02039208 v2;
    UnkStruct_02039208 *v6 = &mUnk_4a0[0].mUnk_000;
    v1 = *v6;
    UnkStruct_02039208 *v7 = &mUnk_4a0[1].mUnk_000;
    v2 = *v7;
    s32 v3 = v1.mUnk_04 + 0x10000 - v2.mUnk_04;
    if (v3 < 0) {
        v3 = -v3;
    }
    UnkStruct_02039208 v4(v2.mUnk_04 + (v3 >> 1), v2.mUnk_08 + 0x2000, v2.mUnk_0c);
    mUnk_5c.mUnk_04 = v4.mUnk_04;
    mUnk_5c.mUnk_08 = v4.mUnk_08;
    mUnk_5c.mUnk_0c = v4.mUnk_0c;
    s32 v5 = v3 >> 1;
    mUnk_41c.func_0201bd60((Unk0201a834A *) this, 0, 0, 0, v5, -v5, 0, 0, NULL);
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

// non-matching: regs: v2 in r6 vs ip, v3 in r8 vs r7, v4 in r7 vs r8, the asr #1 result in ip vs lr, the 12 in r5 vs
// r6, the mul product in lr vs r5; 17 words differ (first +0x5c)
void UnkStruct_0218ba40::func_ov109_0218b224() {
    s32 i;
    s32 v5;
    s32 v3;
    s32 v4;
    s32 v2;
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
    if (mUnk_3f8 == NULL) {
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
    v5 = v2 + 1;
    UnkStruct_02039208 v6 = mUnk_4a0[mUnk_3f3].mUnk_000;
    UnkStruct_02039208 v7 = mUnk_4a0[(mUnk_3f3 + 1) & 1].mUnk_000;
    mUnk_3f8[0].mUnk_04 = v6.mUnk_04;
    mUnk_3f8[0].mUnk_08 = v6.mUnk_08;
    mUnk_3f8[v5].mUnk_04 = v7.mUnk_04;
    mUnk_3f8[v5].mUnk_08 = v7.mUnk_08;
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
    func_ov000_020af30c(data_ov000_020cad40, v1.mUnk_04 >> 12 & 0xffff, -v1.mUnk_08 >> 12 & 0xffff, 13, 0);
    UnkStruct_02039208 *v3 = &mUnk_4a0[1].mUnk_000;
    v1 = *v3;
    func_ov000_020af30c(data_ov000_020cad40, v1.mUnk_04 >> 12 & 0xffff, -v1.mUnk_08 >> 12 & 0xffff, 13, 0);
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

// non-matching: regs: v6 in r3 vs ip, a->mUnk_400 loaded into r0 vs r3, v1 in r3 vs r0, v2 in r0 vs r3; 9 words differ
// (first +0x14)
void func_ov109_0218b6ec(UnkStruct_0218ba40 *a, Unk0218b6ecA *b) {
    UnkStruct_02039208 v4;
    UnkStruct_02039208 v5;
    if (b->mUnk_0c != 21) {
        return;
    }
    UnkStruct_0218c4d0 *v6 = &a->mUnk_4a0[0];
    u16 v7 = v6->mUnk_034;
    s32 v1 = v6->mUnk_000.mUnk_04;
    s32 v2 = a->mUnk_400[v7];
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

void func_ov109_0218b764(UnkStruct_0218ba40 *a, Unk0218b6ecA *b) {
    if (b->mUnk_0c != 21) {
        return;
    }
    if (a->mUnk_400[a->mUnk_4a0[0].mUnk_034] != 1) {
        return;
    }
    BOOL v1 = b->mUnk_7ac == 3;
    if (!v1) {
        return;
    }
    if ((b->mUnk_78c & 2) == 0) {
        return;
    }
    func_ov010_02102108((Unk02020608 *) b);
}

BOOL UnkStruct_0218ba40::func_v15() {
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
    v2.mUnk_04 = mUnk_004.mUnk_04;
    v2.mUnk_08 = mUnk_004.mUnk_08;
    v2.mUnk_0c = 0;
    UnkStruct_020986e0 *v3 = mUnk_108;
    v3->mUnk_5c.mUnk_04 = v2.mUnk_04;
    v3->mUnk_5c.mUnk_08 = v2.mUnk_08;
    v3->mUnk_5c.mUnk_0c = v2.mUnk_0c;
    mUnk_098.func_0201c01c();
    UnkStruct_020986e0 *v4 = mUnk_108;
    v4->mUnk_5c.mUnk_04 = v1.mUnk_04;
    v4->mUnk_5c.mUnk_08 = v1.mUnk_08;
    v4->mUnk_5c.mUnk_0c = v1.mUnk_0c;
}

void UnkStruct_0218ac40::func_ov109_0218bb64() {
    UnkStruct_02039208 *v5 = &mUnk_108->mUnk_5c;
    UnkStruct_02039208 v1 = *v5;
    UnkStruct_02039208 *v6 = &mUnk_108->mUnk_6c;
    UnkStruct_02039208 v2 = *v6;
    UnkStruct_02039208 v3;
    v3.mUnk_04 = mUnk_004.mUnk_04;
    v3.mUnk_08 = mUnk_004.mUnk_08;
    v3.mUnk_0c = 0;
    UnkStruct_02039208 v4;
    v4.mUnk_04 = mUnk_010.mUnk_04;
    v4.mUnk_08 = mUnk_010.mUnk_08;
    v4.mUnk_0c = 0;
    UnkStruct_020986e0 *v7 = mUnk_108;
    v7->mUnk_5c.mUnk_04 = v3.mUnk_04;
    v7->mUnk_5c.mUnk_08 = v3.mUnk_08;
    v7->mUnk_5c.mUnk_0c = v3.mUnk_0c;
    v7 = mUnk_108;
    v7->mUnk_6c.mUnk_04 = v4.mUnk_04;
    v7->mUnk_6c.mUnk_08 = v4.mUnk_08;
    v7->mUnk_6c.mUnk_0c = v4.mUnk_0c;
    mUnk_098.func_v2();
    v7 = mUnk_108;
    v7->mUnk_5c.mUnk_04 = v1.mUnk_04;
    v7->mUnk_5c.mUnk_08 = v1.mUnk_08;
    v7->mUnk_5c.mUnk_0c = v1.mUnk_0c;
    v7 = mUnk_108;
    v7->mUnk_6c.mUnk_04 = v2.mUnk_04;
    v7->mUnk_6c.mUnk_08 = v2.mUnk_08;
    v7->mUnk_6c.mUnk_0c = v2.mUnk_0c;
}

void UnkStruct_0218ac40::func_ov109_0218bc8c() {
    UnkStruct_02039208 *v4 = &mUnk_108->mUnk_5c;
    UnkStruct_02039208 v1 = *v4;
    UnkStruct_02039208 v2;
    v2.mUnk_04 = mUnk_004.mUnk_04;
    v2.mUnk_08 = mUnk_004.mUnk_08;
    v2.mUnk_0c = 0;
    UnkStruct_020986e0 *v5 = mUnk_108;
    v5->mUnk_5c.mUnk_04 = v2.mUnk_04;
    v5->mUnk_5c.mUnk_08 = v2.mUnk_08;
    v5->mUnk_5c.mUnk_0c = v2.mUnk_0c;
    UnkStruct_02039208 v3(0x1000, 0x1000, 0x1000);
    mUnk_098.func_0201bd60((Unk0201a834A *) mUnk_108, 0x8000, 0, 0, 0x8000, -0x8000, 0, 0, (UnkStruct_020030d8 *) &v3);
    mUnk_098.mUnk_51 = 1;
    mUnk_098.mUnk_4e = mUnk_098.mUnk_4e & ~0x40;
    mUnk_098.mUnk_4e = mUnk_098.mUnk_4e | 0x2000;
    mUnk_098.func_0201c080();
    v5 = mUnk_108;
    v5->mUnk_5c.mUnk_04 = v1.mUnk_04;
    v5->mUnk_5c.mUnk_08 = v1.mUnk_08;
    v5->mUnk_5c.mUnk_0c = v1.mUnk_0c;
}

void UnkStruct_0218ac40::func_ov109_0218bd98() {
    UnkStruct_02039208 *v3 = &mUnk_108->mUnk_5c;
    UnkStruct_02039208 v1 = *v3;
    UnkStruct_02039208 v2;
    v2.mUnk_04 = mUnk_004.mUnk_04;
    v2.mUnk_08 = mUnk_004.mUnk_08;
    v2.mUnk_0c = 0;
    UnkStruct_020986e0 *v4 = mUnk_108;
    v4->mUnk_5c.mUnk_04 = v2.mUnk_04;
    v4->mUnk_5c.mUnk_08 = v2.mUnk_08;
    v4->mUnk_5c.mUnk_0c = v2.mUnk_0c;
    mUnk_02c.func_ov000_020ab350();
    v4 = mUnk_108;
    v4->mUnk_5c.mUnk_04 = v1.mUnk_04;
    v4->mUnk_5c.mUnk_08 = v1.mUnk_08;
    v4->mUnk_5c.mUnk_0c = v1.mUnk_0c;
}

void UnkStruct_0218ac40::func_ov109_0218be3c() {
    UnkStruct_02039208 *v5 = &mUnk_108->mUnk_5c;
    UnkStruct_02039208 v1 = *v5;
    UnkStruct_02039208 *v6 = &mUnk_108->mUnk_6c;
    UnkStruct_02039208 v2 = *v6;
    UnkStruct_02039208 v3;
    v3.mUnk_04 = mUnk_004.mUnk_04;
    v3.mUnk_08 = mUnk_004.mUnk_08;
    v3.mUnk_0c = 0;
    UnkStruct_02039208 v4;
    v4.mUnk_04 = mUnk_010.mUnk_04;
    v4.mUnk_08 = mUnk_010.mUnk_08;
    v4.mUnk_0c = 0;
    UnkStruct_020986e0 *v7 = mUnk_108;
    v7->mUnk_5c.mUnk_04 = v3.mUnk_04;
    v7->mUnk_5c.mUnk_08 = v3.mUnk_08;
    v7->mUnk_5c.mUnk_0c = v3.mUnk_0c;
    v7 = mUnk_108;
    v7->mUnk_6c.mUnk_04 = v4.mUnk_04;
    v7->mUnk_6c.mUnk_08 = v4.mUnk_08;
    v7->mUnk_6c.mUnk_0c = v4.mUnk_0c;
    mUnk_02c.func_ov000_020ab2cc();
    v7 = mUnk_108;
    v7->mUnk_5c.mUnk_04 = v1.mUnk_04;
    v7->mUnk_5c.mUnk_08 = v1.mUnk_08;
    v7->mUnk_5c.mUnk_0c = v1.mUnk_0c;
    v7 = mUnk_108;
    v7->mUnk_6c.mUnk_04 = v2.mUnk_04;
    v7->mUnk_6c.mUnk_08 = v2.mUnk_08;
    v7->mUnk_6c.mUnk_0c = v2.mUnk_0c;
}

void UnkStruct_0218ac40::func_ov109_0218bf5c() {
    UnkStruct_02039208 *v4 = &mUnk_108->mUnk_5c;
    UnkStruct_02039208 v1 = *v4;
    UnkStruct_02039208 v2;
    v2.mUnk_04 = mUnk_004.mUnk_04;
    v2.mUnk_08 = mUnk_004.mUnk_08;
    v2.mUnk_0c = 0;
    UnkStruct_020986e0 *v5 = mUnk_108;
    v5->mUnk_5c.mUnk_04 = v2.mUnk_04;
    v5->mUnk_5c.mUnk_08 = v2.mUnk_08;
    v5->mUnk_5c.mUnk_0c = v2.mUnk_0c;
    UnkStruct_02039208 v3(0x1000, 0x1000, 0x1000);
    mUnk_02c.func_ov000_020ab7b8(mUnk_108, &data_ov109_0218c660, 0, 0, (UnkStruct_020030d8 *) &v3);
    mUnk_02c.mUnk_6b = 4;
    mUnk_02c.func_ov000_020ab3b4();
    v5 = mUnk_108;
    v5->mUnk_5c.mUnk_04 = v1.mUnk_04;
    v5->mUnk_5c.mUnk_08 = v1.mUnk_08;
    v5->mUnk_5c.mUnk_0c = v1.mUnk_0c;
}

void UnkStruct_0218ac40::func_ov109_0218c040() {
    func_ov109_02189aac(&mUnk_004);
}

void UnkStruct_0218c4d0::func_ov109_0218c050() {
    if (mUnk_0a4 == NULL) {
        return;
    }
    UnkStruct_02039208 *v2 = &mUnk_0a4->mUnk_5c;
    UnkStruct_02039208 v1 = *v2;
    UnkStruct_0218ba40 *v3 = mUnk_0a4;
    v3->mUnk_5c.mUnk_04 = mUnk_000.mUnk_04;
    v3->mUnk_5c.mUnk_08 = mUnk_000.mUnk_08;
    v3->mUnk_5c.mUnk_0c = mUnk_000.mUnk_0c;
    mUnk_038.func_ov000_020ab350();
    v3 = mUnk_0a4;
    v3->mUnk_5c.mUnk_04 = v1.mUnk_04;
    v3->mUnk_5c.mUnk_08 = v1.mUnk_08;
    v3->mUnk_5c.mUnk_0c = v1.mUnk_0c;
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
    v5->mUnk_5c.mUnk_04 = mUnk_000.mUnk_04;
    v5->mUnk_5c.mUnk_08 = mUnk_000.mUnk_08;
    v5->mUnk_5c.mUnk_0c = mUnk_000.mUnk_0c;
    v5 = mUnk_0a4;
    v5->mUnk_6c.mUnk_04 = v6->mUnk_04;
    v5->mUnk_6c.mUnk_08 = v6->mUnk_08;
    v5->mUnk_6c.mUnk_0c = v6->mUnk_0c;
    mUnk_038.func_ov000_020ab2cc();
    v5 = mUnk_0a4;
    v5->mUnk_5c.mUnk_04 = v1.mUnk_04;
    v5->mUnk_5c.mUnk_08 = v1.mUnk_08;
    v5->mUnk_5c.mUnk_0c = v1.mUnk_0c;
    v5 = mUnk_0a4;
    v5->mUnk_6c.mUnk_04 = v2.mUnk_04;
    v5->mUnk_6c.mUnk_08 = v2.mUnk_08;
    v5->mUnk_6c.mUnk_0c = v2.mUnk_0c;
}

void UnkStruct_0218c4d0::func_ov109_0218c1dc() {
    if (mUnk_0a4 == NULL) {
        return;
    }
    UnkStruct_02039208 *v3 = &mUnk_0a4->mUnk_5c;
    UnkStruct_02039208 v1 = *v3;
    UnkStruct_0218ba40 *v4 = mUnk_0a4;
    v4->mUnk_5c.mUnk_04 = mUnk_000.mUnk_04;
    v4->mUnk_5c.mUnk_08 = mUnk_000.mUnk_08;
    v4->mUnk_5c.mUnk_0c = mUnk_000.mUnk_0c;
    UnkStruct_02039208 v2(0x1000, 0x1000, 0x1000);
    mUnk_038.func_ov000_020ab7b8(mUnk_0a4, &data_ov109_0218c644, 0, 0, (UnkStruct_020030d8 *) &v2);
    mUnk_038.mUnk_6b = 4;
    mUnk_038.func_ov000_020ab3b4();
    v4 = mUnk_0a4;
    v4->mUnk_5c.mUnk_04 = v1.mUnk_04;
    v4->mUnk_5c.mUnk_08 = v1.mUnk_08;
    v4->mUnk_5c.mUnk_0c = v1.mUnk_0c;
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
