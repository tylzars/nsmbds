#include "ov058/code_021731bc_ov058.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_021737bc::UnkStruct_021737bc() {}

UnkStruct_021737bc::~UnkStruct_021737bc() {}

BOOL UnkStruct_021737bc::func_v6() {
    func_ov058_021734f4();
    return TRUE;
}

BOOL UnkStruct_021737bc::func_ov058_02173294() {
    mUnk_402 = mUnk_08 >> 8;
    mUnk_11d = 0;
    mUnk_3b4 = 1;
    func_ov058_02173528(data_ov058_021737a0);
    return TRUE;
}

BOOL UnkStruct_021737bc::func_ov058_021732d4() {
    s8 v1 = mUnk_403;
    if (v1 == 0) {
        mUnk_2cc = 0;
        mUnk_3fc = 0;
        mUnk_403 = mUnk_403 + 1;
    } else if (v1 != -1) {
        UnkStruct_020986e0 *v2 = (UnkStruct_020986e0 *) func_020205ec();
        if (v2 == 0) {
            func_ov000_02099884(0);
            return TRUE;
        }
        if (mUnk_2be != v2->mUnk_2be) {
            func_ov000_02099884(0);
            return TRUE;
        }
        if (func_ov000_02098908(v2, mUnk_402) != 0) {
            if (mUnk_3fc == 0) {
                if (mUnk_400 != 0) {
                    mUnk_400 = mUnk_400 - 1;
                } else if (mUnk_2cc == 0) {
                    mUnk_3fc = func_ov058_02173424(v2);
                }
            } else if (func_0204d6a8(mUnk_3fc) == 0) {
                mUnk_3fc = 0;
                mUnk_400 = 0x80;
            }
        } else if (mUnk_3fc != 0) {
            UnkStruct_020986e0 *v3 = (UnkStruct_020986e0 *) func_0204d6a8(mUnk_3fc);
            if (v3 != 0) {
                v3->mUnk_2ca = 1;
            } else {
                mUnk_3fc = 0;
                mUnk_400 = 0x80;
            }
        }
    }
    return TRUE;
}

s32 UnkStruct_021737bc::func_ov058_02173424(UnkStruct_020986e0 *a) {
    UnkStruct_02039208 v1;
    s8 v2 = a->mUnk_11e;
    UnkStruct_02039208 *v7 = &data_ov000_020caed8[v2];
    u8 v3 = ((u32) v7->mUnk_04 & 0x80000000) >> 31;
    s32 v4 = data_ov000_020cada4[v2];
    s32 v5 = data_ov000_020cae1c[v2] + (v4 >> 1);
    v1.mUnk_04 = v5;
    v1.mUnk_04 = v5 + data_ov000_020c4ec4[v3] * ((v4 >> 1) + 0x20000);
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = 0x80000;
    Unk0209bf10B *v6 = func_ov000_0209c178(0x102, 0x10, &v1);
    if (v6 != 0) {
        ((UnkStruct_02173694 *) v6)->mUnk_4ac = ((Unk0209bf10B *) this)->mUnk_04;
        return v6->mUnk_04;
    }
    return 0;
}

void UnkStruct_021737bc::func_ov058_021734f4() {
    (this->*mUnk_3f4)();
}

BOOL UnkStruct_021737bc::func_ov058_02173528(Unk021737bcFn a) {
    if (mUnk_3f4 != a) {
        if (mUnk_3f4 != 0) {
            mUnk_403 = -1;
            (this->*mUnk_3f4)();
        }
        mUnk_3f4 = a;
        mUnk_403 = 0;
        (this->*mUnk_3f4)();
    }
    return TRUE;
}

BOOL func_ov058_021735e8(void) {
    func_ov058_02172b18();
    return TRUE;
}

UnkStruct_021737bc *func_ov058_02173600(void) {
    return new UnkStruct_021737bc;
}

Unk021737bcFn data_ov058_021737a0 = &UnkStruct_021737bc::func_ov058_021732d4;
