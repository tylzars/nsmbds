#include "ov088/code_0218061c_ov088.h"
#include "ov012/code_02130e10.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_0209ef98.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02005eb0.h"
#include "main/code_02006b64.h"
#include "main/code_02009560.h"
#include "main/code_0201a834.h"
#include "main/code_0201da28.h"
#include "code_01ff9010.h"
#include "code_02061d7c.h"
#include "code_0204430c.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL UnkStruct_02182454::func_ov088_0218061c() {
    if (func_ov010_020db45c((UnkStruct_02132378 *) this) == 0) {
        return FALSE;
    }
    mUnk_bc = 0;
    u32 v1 = mUnk_08;
    u32 v2 = (v1 & 0xf) + 1;
    if (v2 < 2) {
        v2 = 2;
    }
    mUnk_4d0 = v2 << 16;
    mUnk_4a0.mUnk_04 = -v2 << 15;
    mUnk_4a0.mUnk_08 = 0x8000;
    mUnk_4a0.mUnk_0c = 0;
    mUnk_3f4.func_ov010_020db118(0);
    s32 v3 = (v2 << 15) + 0x4000;
    mUnk_430.func_0201bd60((Unk0201a834A *) this, 0, 0, 0x8000, v3, -v3, 0, 0, 0);
    mUnk_4d9 = (v1 & 0x100000) >> 20;
    mUnk_4b0 = *(Unk02182454FnA *) &data_020848dc;
    u32 v4 = v1 & 0x100;
    mUnk_4d4 = v4;
    if (v4 != 0) {
        mUnk_4c0.mUnk_04 = mUnk_5c.mUnk_04;
        mUnk_4c0.mUnk_08 = mUnk_5c.mUnk_08;
        mUnk_4c0.mUnk_0c = mUnk_5c.mUnk_0c;
        func_ov088_02180b28(data_ov088_02182408, 0);
    } else {
        func_ov088_02180b28(data_ov088_02182418, 0);
    }
    return TRUE;
}

void UnkStruct_02182454::func_ov088_02180748() {
    UnkStruct_02039208 v1 = mUnk_5c;
    v1.mUnk_04 = v1.mUnk_04 & -0x1000;
    v1.mUnk_08 = v1.mUnk_08 & -0x1000;
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    mUnk_3f4.func_ov010_020daf10(&v1, &mUnk_4a0, mUnk_4d0, 0);
}

void UnkStruct_02182454::func_ov088_021807cc() {}

// non-matching: regs, sched: and r0, r2, #196608 after add ip, r1, r3, lsl #5 vs before it; ldr r0, [ip, r3, lsl #3]
// before add r2, ip, r3, lsl #3 and ldr r0, [r2, #4] vs add lr, ip, r3, lsl #3 and ldr r1, [lr, #4] before it, in both
// groups; mov r1, #0 with str r1, [r4, #216] and [r4, #232] vs mov r2, #0 with str r2; 14 words differ (first +0x38)
BOOL UnkStruct_02182454::func_ov088_021807d0(s32 a) {
    s8 v1 = mUnk_4d8;
    if (v1 == 0) {
        mUnk_4d8 = v1 + 1;
        u32 v3 = (mUnk_08 & 0x3000000) >> 24;
        if (v3 >= 3) {
            v3 = 2;
        }
        u32 v4 = (mUnk_08 & 0x30000) >> 16;
        Unk02181cd0A *v5 = data_ov088_02181cd0[v3];
        mUnk_d0 = v5[v4].mUnk_00;
        mUnk_d4 = v5[v4].mUnk_04;
        mUnk_d8 = 0;
        mUnk_e0 = v5[v4].mUnk_00;
        mUnk_e4 = v5[v4].mUnk_04;
        mUnk_e8 = 0;
    } else if (v1 != -1) {
        func_ov000_020a0a70();
        if (mUnk_4d9 != 0) {
            if (mUnk_5c.mUnk_08 > -0x128000) {
                mUnk_5c.mUnk_08 = -0x128000;
            }
        }
        func_ov088_02180ab4();
        if (mUnk_4d4 != 0 && (data_0208af3c & mUnk_334) == 0) {
            mUnk_430.func_0201c01c();
            func_ov088_02180b28(data_ov088_02182410, 0);
        }
        mUnk_430.func_v2();
    }
    return TRUE;
}

BOOL UnkStruct_02182454::func_ov088_021808f8(s32 a) {
    s8 v1 = mUnk_4d8;
    if (v1 == 0) {
        mUnk_4d8 = v1 + 1;
        mUnk_430.func_0201c080();
        mUnk_4b8 = data_ov088_02182430;
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
    } else if (v1 != -1) {
        if (mUnk_4d4 != 0 && (data_0208af3c & mUnk_334) == 0) {
            mUnk_430.func_0201c01c();
            func_ov088_02180b28(data_ov088_02182428, 0);
        } else if (func_ov088_02180ab4() != 0) {
            func_ov088_02180b28(data_ov088_02182420, 0);
        }
        mUnk_430.func_v2();
    }
    return TRUE;
}

BOOL UnkStruct_02182454::func_ov088_021809f8(s32 a) {
    s8 v1 = mUnk_4d8;
    if (v1 == 0) {
        mUnk_4d8 = v1 + 1;
        mUnk_4b8 = data_ov088_02182400;
        mUnk_5c.mUnk_04 = mUnk_4c0.mUnk_04;
        mUnk_5c.mUnk_08 = mUnk_4c0.mUnk_08;
        mUnk_5c.mUnk_0c = mUnk_4c0.mUnk_0c;
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
    } else if (v1 != -1) {
        if ((data_0208af3c & mUnk_334) != 0) {
            func_ov088_02180b28(data_ov088_02182438, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_02182454::func_ov088_02180ab4() {
    Unk0201b0e8B *v1 = mUnk_430.mUnk_10;
    while (v1 != 0) {
        UnkStruct_020986e0 *v2 = v1->mUnk_04;
        if (v2->mUnk_11c == 1) {
            ((Unk02020608 *) v2)->mUnk_9c4 = ((Unk02020608 *) v2)->mUnk_9c4 | 1;
            return TRUE;
        }
        v1 = v1->mUnk_0c;
    }
    return FALSE;
}

void UnkStruct_02182454::func_ov088_02180af4(s32 a) {
    (this->*mUnk_4b0)(a);
}

BOOL UnkStruct_02182454::func_ov088_02180b28(Unk02182454FnA a, s32 b) {
    if (mUnk_4b0 != a) {
        if (mUnk_4b0 != 0) {
            mUnk_4d8 = -1;
            (this->*mUnk_4b0)(b);
        }
        mUnk_4b0 = a;
        mUnk_4d8 = 0;
        (this->*mUnk_4b0)(b);
    }
    return TRUE;
}

UnkStruct_02182454 *func_ov088_02180bfc(void) {
    return new UnkStruct_02182454();
}
