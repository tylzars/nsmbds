#include "ov129/code_020bf864_ov129.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

void UnkStruct_020bba38::func_ov129_020bf864(UnkStruct_020391e8 *a, s16 b) {
    Unk020bbb7cA v1(0);
    v1.mUnk_00.mUnk_04 = a->mUnk_04;
    v1.mUnk_00.mUnk_08 = a->mUnk_08;
    v1.mUnk_0c = b;
    func_ov129_020bf9e4(&v1);
}

void UnkStruct_020bf8a4::func_ov129_020bf8a4(Unk020bbb7cA *a) {
    UnkStruct_020391e8 v1(0);
    v1.mUnk_04 = a->mUnk_00.mUnk_04;
    v1.mUnk_08 = a->mUnk_00.mUnk_08;
    func_v3(&v1, a->mUnk_0c);
}

void UnkStruct_020bba38::func_ov129_020bf8f0() {
    for (UnkStruct_020bbea0 *v1 = mUnk_108; v1 != 0; v1 = v1->mUnk_1c) {
        v1->func_v2();
    }
}

void UnkStruct_020bba38::func_ov129_020bf920() {
    for (UnkStruct_020bbea0 *v1 = mUnk_108; v1 != 0; v1 = v1->mUnk_1c) {
        v1->func_v1();
    }
}

void UnkStruct_020bba38::func_ov129_020bf950() {
    for (s32 i = 0; i < mUnk_00; i++) {
        mUnk_04[i]->mUnk_14 = 0;
    }
    mUnk_108 = 0;
}

void UnkStruct_020bba38::func_ov129_020bf98c(UnkStruct_020bbea0 *a) {
    UnkStruct_020bbea0 *v1 = mUnk_108;
    if (v1 == a) {
        mUnk_108 = a->mUnk_1c;
        return;
    }
    UnkStruct_020bbea0 *v2 = v1->mUnk_1c;
    while (v2 != 0) {
        if (v2 == a) {
            v1->mUnk_1c = a->mUnk_1c;
            return;
        }
        v1 = v2;
        v2 = v2->mUnk_1c;
    }
}

void UnkStruct_020bba38::func_ov129_020bf9d0(UnkStruct_020bbea0 *a) {
    a->mUnk_1c = mUnk_108;
    mUnk_108 = a;
    a->mUnk_18 = this;
}

void UnkStruct_020bba38::func_ov129_020bf9e4(Unk020bbb7cA *a) {
    for (s32 i = 0; i < mUnk_00; i++) {
        if (mUnk_04[i]->mUnk_14 == 0) {
            mUnk_04[i]->func_v0(a);
            mUnk_04[i]->func_ov129_020bfaa0(this);
            return;
        }
    }
}

void UnkStruct_020bba38::func_ov129_020bfa50(u8 *a, s32 b, s32 c) {
    for (s32 i = 0; i < c; i++) {
        mUnk_04[i] = (UnkStruct_020bbea0 *) a;
        a += b;
    }
    mUnk_00 = c;
    func_ov129_020bf950();
}

void UnkStruct_020bbea0::func_ov129_020bfa8c() {
    mUnk_18->func_ov129_020bf98c(this);
}

void UnkStruct_020bbea0::func_ov129_020bfaa0(UnkStruct_020bba38 *a) {
    a->func_ov129_020bf9d0(this);
}
