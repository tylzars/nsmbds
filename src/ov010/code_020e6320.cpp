#include "ov010/code_020e6320.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_020e6320::~UnkStruct_020e6320() {}

UnkStruct_020e6334::~UnkStruct_020e6334() {}

UnkStruct_020e6334::UnkStruct_020e6334() {
    mUnk_aa = 0;
    mUnk_ab = 0;
    mUnk_ac = 0;
    Unk020e6334Fn v1 = *(Unk020e6334Fn *) &data_020848dc;
    mUnk_04 = v1;
    mUnk_0c = v1;
}

UnkStruct_020e6320::UnkStruct_020e6320() {}

void func_ov010_020e64f0(s32 a) {
    data_ov010_0212a420->func_ov010_020e65cc(a);
}

void func_ov010_020e650c(void) {
    data_ov010_0212a420->func_ov010_020e66bc();
}

void func_ov010_020e6524(void) {
    data_ov010_0212a420->func_ov010_020e6710();
}

void func_ov010_020e653c(u32 a, UnkStruct_02039208 *b, u32 c, s16 d, s8 e, u32 f) {
    data_ov010_0212a420->func_ov010_020e6764(a, b, c, d, e, f);
}

BOOL func_ov010_020e657c(s8 a, UnkStruct_02039208 *b, s8 c) {
    return data_ov010_0212a420->func_ov010_020e6764(a, b, 0, 0, c, 0);
}

BOOL func_ov010_020e65b4(void) {
    return data_ov010_0212a420->func_ov010_020e6834();
}

// non-matching: ldrsb r3, [r2, #164] at +0x70 and cmp r6, r3, not r1; sub r1, r3, #1 at +0xbc reuses the loaded r3,
// with no add r0, r5, #14848 and ldrsb r1, [r0, #164] before it; size 0xe8 vs 0xf0
void UnkStruct_020e683c::func_ov010_020e65cc(s32 a) {
    s8 i = 0;
    for (; i < mUnk_3aa4; i++) {
        if (a == mUnk_3a84[i]) {
            mUnk_04[mUnk_3a84[i]].func_ov010_020e59ec();
            if (mUnk_04[mUnk_3a84[i]].mUnk_ac == 22) {
                func_ov010_020e4510();
            }
            s8 j = i + 1;
            while (j < mUnk_3aa4) {
                mUnk_3a84[i] = mUnk_3a84[j];
                i++;
                j++;
            }
            mUnk_3aa4 = mUnk_3aa4 - 1;
            return;
        }
    }
}

void UnkStruct_020e683c::func_ov010_020e66bc() {
    s8 i = 0;
    for (; i < mUnk_3aa4; i++) {
        mUnk_04[mUnk_3a84[i]].func_ov010_020e5964();
    }
}

void UnkStruct_020e683c::func_ov010_020e6710() {
    s8 i = 0;
    for (; i < mUnk_3aa4; i++) {
        mUnk_04[mUnk_3a84[i]].func_ov010_020e59a8();
    }
}

BOOL UnkStruct_020e683c::func_ov010_020e6764(s32 a, UnkStruct_02039208 *b, u32 c, s16 d, s8 e, u32 f) {
    s8 i;
    UnkStruct_020e6334 *v1 = mUnk_04;
    if (mUnk_3aa4 >= 32) {
        func_ov010_020e65cc(mUnk_3a84[0]);
    }
    i = 0;
    for (; i < 32; i++) {
        if (v1->mUnk_ab == 0) {
            v1->func_ov010_020e5ac4(a, b, c, d, e, f);
            if (a == 22) {
                func_ov010_020e4538();
            }
            mUnk_3a84[mUnk_3aa4] = i;
            mUnk_3aa4 = mUnk_3aa4 + 1;
            return 1;
        }
        v1++;
    }
    return 0;
}

BOOL UnkStruct_020e683c::func_ov010_020e6834() {
    return 1;
}

UnkStruct_020e683c::~UnkStruct_020e683c() {
    data_ov010_0212a420 = 0;
}

UnkStruct_020e683c::UnkStruct_020e683c() {
    data_ov010_0212a420 = this;
    mUnk_3aa4 = 0;
    s8 i = 0;
    for (; i < 32; i++) {
        mUnk_04[i].mUnk_aa = i;
    }
}

void func_ov010_020e694c(void) {
    data_ov010_0212a680->func_ov010_020e6a40();
}

void func_ov010_020e6964(s32 a, UnkStruct_02039208 *b, s32 c, s16 d, UnkStruct_02039208 *e, s32 f) {
    data_ov010_0212a680->func_ov010_020e6b60(a, b, c, d, e, f);
}

BOOL func_ov010_020e69a4(s32 a, UnkStruct_02039208 *b, s32 c, u8 d, s32 e) {
    return data_ov010_0212a680->func_ov010_020e6bbc(a, b, c, d, e);
}

void func_ov010_020e69dc(void) {
    data_ov010_0212a680->func_ov010_020e6abc();
}

void func_ov010_020e69f4(UnkStruct_020e6334 *a) {
    data_ov010_0212a680->func_ov010_020e6af8(a);
}

void func_ov010_020e6a10(void) {
    data_ov010_0212a680->func_ov010_020e6b24();
}

void func_ov010_020e6a28(void) {
    data_ov010_0212a680->func_ov010_020e6c10();
}

void UnkStruct_020e6da4::func_ov010_020e6a40() {
    s8 i = 0;
    UnkStruct_020e6ebc **v1 = mUnk_1684;
    for (; i < 5; i++) {
        if (*v1 != 0) {
            delete *v1;
            *v1 = 0;
        }
        v1++;
    }
    func_02045134(mUnk_1698);
    mUnk_1698 = 0;
}

void UnkStruct_020e6da4::func_ov010_020e6abc() {
    s32 i = 0;
    UnkStruct_020e73e0 *v1 = mUnk_04;
    for (; i < 32; i++) {
        if (v1->mUnk_a8 != 0) {
            v1->func_ov010_020e7038();
        }
        v1++;
    }
}

void UnkStruct_020e6da4::func_ov010_020e6af8(UnkStruct_020e6334 *a) {
    mUnk_1684[a->mUnk_aa]->func_v3((s32) a);
}

void UnkStruct_020e6da4::func_ov010_020e6b24() {
    s32 i = 0;
    UnkStruct_020e73e0 *v1 = mUnk_04;
    for (; i < 32; i++) {
        if (v1->mUnk_a8 != 0) {
            v1->func_ov010_020e7144();
        }
        v1++;
    }
}

BOOL UnkStruct_020e6da4::func_ov010_020e6b60(s32 a, UnkStruct_02039208 *b, s32 c, s32 d, UnkStruct_02039208 *e, s32 f) {
    UnkStruct_020e73e0 *v1 = mUnk_04;
    s32 i = 0;
    for (; i < 32; i++) {
        if (v1->mUnk_a8 == 0) {
            return v1->func_ov010_020e71d8(a, b, c, d, e, f);
        }
        v1++;
    }
    return 0;
}

BOOL UnkStruct_020e6da4::func_ov010_020e6bbc(s32 a, UnkStruct_02039208 *b, s32 c, u8 d, s32 e) {
    UnkStruct_020e73e0 *v1 = mUnk_04;
    s32 i = 0;
    for (; i < 32; i++) {
        if (v1->mUnk_a8 == 0) {
            return v1->func_ov010_020e72f0(a, b, c, d, e);
        }
        v1++;
    }
    return 0;
}
