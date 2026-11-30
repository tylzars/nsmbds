#include "ov089/code_0217db60_ov089.h"
#include "ov000/code_02099b6c.h"
#include "ov012/code_02130e10.h"
#include "main/code_02003bf8.h"
#include "main/code_02006b64.h"
#include "code_01ff9010.h"
#include "code_02061d7c.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030d8::UnkStruct_020030d8() {}

inline UnkStruct_020030d8::~UnkStruct_020030d8() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_021256bc::~UnkStruct_021256bc() {}

inline UnkStruct_021257d0::~UnkStruct_021257d0() {}

inline UnkStruct_0217fa64::UnkStruct_0217fa64() {}

// non-matching: size: ldr r0, [pc, #80] before str r0, [r4, #924] has its own pool word vs ldr r0, [pc, #64] reusing
// the pool word of the ldr r1 at +0x1c; size 0xb0 vs 0xac
UnkStruct_0217fa64::~UnkStruct_0217fa64() {}

BOOL UnkStruct_0217fa64::func_v3() {
    mUnk_430.func_0201c01c();
    return TRUE;
}

BOOL UnkStruct_0217fa64::func_v9() {
    UnkStruct_02039208 v1 = mUnk_5c;
    v1.mUnk_04 = v1.mUnk_04 & -0x1000;
    v1.mUnk_08 = v1.mUnk_08 & -0x1000;
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    mUnk_3f4.func_ov010_020daf10(&v1, &mUnk_4a0, mUnk_4b8, 0);
    return TRUE;
}

BOOL UnkStruct_0217fa64::func_v20() {
    func_ov089_0217df74(0);
    mUnk_430.func_v2();
    func_ov000_0209adb0(0);
    return TRUE;
}

// non-matching: regs: lsl r1, r5, #15 and mov r0, #32768 vs lsl r0, r5, #15 and mov r1, #32768, with the add #16384,
// the stores to [sp] and [sp, #4] and the rsb using the swapped registers; 6 words differ (first +0x5c)
BOOL UnkStruct_0217fa64::func_ov089_0217dd98() {
    if (func_ov010_020db45c((UnkStruct_02132378 *) this) == 0) {
        return FALSE;
    }
    s32 v1 = ((mUnk_08 & 3) + 1) * 2;
    mUnk_4b8 = v1 << 16;
    mUnk_4a0.mUnk_04 = -v1 << 15;
    mUnk_4a0.mUnk_08 = 0x8000;
    mUnk_4a0.mUnk_0c = 0;
    mUnk_3f4.func_ov010_020db118(0);
    s32 v2 = v1 << 15;
    s32 v3 = v2 + 0x4000;
    mUnk_430.func_0201bd60((Unk0201a834A *) this, 0, 0, 0x8000, v3, -v3, 0, 0, 0);
    mUnk_430.func_0201c080();
    mUnk_4b0 = *(Unk0217fa64Fn *) &data_020848dc;
    func_ov089_0217dfa8(data_ov089_0217fa40, 0);
    return TRUE;
}

BOOL UnkStruct_0217fa64::func_ov089_0217de74(s32 a) {
    if (mUnk_4bc == 0) {
        mUnk_4bc = mUnk_4bc + 1;
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        mUnk_e0 = 0;
        mUnk_e4 = -0x4000;
        mUnk_e8 = 0;
        mUnk_bc = -0x200;
    } else if (mUnk_4bc != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
    }
    return TRUE;
}

BOOL UnkStruct_0217fa64::func_ov089_0217dee8(s32 a) {
    if (mUnk_4bc == 0) {
        mUnk_4bc = mUnk_4bc + 1;
    } else if (mUnk_4bc != -1) {
        if (func_ov089_0217df40() != 0) {
            func_ov089_0217dfa8(data_ov089_0217fa48, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217fa64::func_ov089_0217df40() {
    Unk0201b0e8B *v1 = mUnk_430.mUnk_10;
    while (v1 != 0) {
        UnkStruct_0209a0f4 *v2 = (UnkStruct_0209a0f4 *) v1->mUnk_04;
        if (v2->mUnk_11c == 1) {
            return TRUE;
        }
        v1 = v1->mUnk_0c;
    }
    return FALSE;
}

void UnkStruct_0217fa64::func_ov089_0217df74(s32 a) {
    (this->*mUnk_4b0)(a);
}

BOOL UnkStruct_0217fa64::func_ov089_0217dfa8(Unk0217fa64Fn a, s32 b) {
    if (mUnk_4b0 != a) {
        if (mUnk_4b0 != 0) {
            mUnk_4bc = -1;
            (this->*mUnk_4b0)(b);
        }
        mUnk_4b0 = a;
        mUnk_4bc = 0;
        (this->*mUnk_4b0)(b);
    }
    return TRUE;
}

UnkStruct_0217fa64 *func_ov089_0217e07c(void) {
    return new UnkStruct_0217fa64;
}
