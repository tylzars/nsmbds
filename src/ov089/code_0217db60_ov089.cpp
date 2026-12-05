#include "ov089/code_0217db60_ov089.h"
#include "ov010/code_020db4c0.h"
#include "ov000/code_020986e0.h"
#include "ov012/code_02130e10.h"
#include "main/code_02003bf8.h"
#include "main/code_02006b64.h"
#include "code_01ff9010.h"
#include "code_02061d7c.h"
#include "ov089/unk_types.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_02085b10.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

s32 UnkStruct_0217fa64::func_v3() {
    mUnk_430.func_0201c01c();
    return TRUE;
}

s32 UnkStruct_0217fa64::func_v9() {
    UnkStruct_02039208 v1 = mUnk_5c;
    v1.x = v1.x & -0x1000;
    v1.y = v1.y & -0x1000;
    NNS_G3dGeFlushBuffer();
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

s32 UnkStruct_0217fa64::func_v0() {
    if (UnkStruct_021257d0::func_v0() == 0) {
        return 0;
    }
    s32 v1 = ((mUnk_08 & 3) + 1) * 2;
    mUnk_4b8 = v1 << 16;
    mUnk_4a0.x = -v1 << 15;
    mUnk_4a0.y = 0x8000;
    mUnk_4a0.z = 0;
    mUnk_3f4.func_ov010_020db118(0);
    s32 v2 = v1 << 15;
    mUnk_430.func_0201bd60(this, 0, 0, 0x8000, v2 + 0x4000, -(v2 + 0x4000), 0, 0, 0);
    mUnk_430.func_0201c080();
    mUnk_4b0 = 0;
    func_ov089_0217dfa8(&UnkStruct_0217fa64::func_ov089_0217dee8, 0);
    return 1;
}

BOOL UnkStruct_0217fa64::func_ov089_0217de74(s32 a) {
    if (mUnk_4bc == 0) {
        mUnk_4bc = mUnk_4bc + 1;
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mUnk_dc.x = 0;
        mUnk_dc.y = -0x4000;
        mUnk_dc.z = 0;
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
            func_ov089_0217dfa8(&UnkStruct_0217fa64::func_ov089_0217de74, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217fa64::func_ov089_0217df40() {
    Unk0201b0e8B *v1 = mUnk_430.mUnk_10;
    while (v1 != 0) {
        UnkStruct_021284e8 *v2 = (UnkStruct_021284e8 *) v1->mUnk_04;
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

UnkStruct_0201325c *func_ov089_0217e07c(void) {
    return new UnkStruct_0217fa64;
}

Unk0204c9a4W data_ov089_0217fa50 = {{func_ov089_0217e07c, 0xad, 0xd4}, func_ov010_020db4c0};
