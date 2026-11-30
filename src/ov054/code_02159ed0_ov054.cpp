#include "ov054/code_02159ed0_ov054.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

UnkStruct_0216ded8::~UnkStruct_0216ded8() {}

BOOL UnkStruct_0216ded8::func_ov000_02098a94(UnkStruct_02098c78 *a, UnkStruct_02098c78 *b) {
    return 1;
}

void UnkStruct_0216ded8::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {}

BOOL UnkStruct_0216ded8::func_v3() {
    mUnk_6c0.func_ov000_020ab350();
    if (((mUnk_08 >> 28) & 0xf) != 0) {
        data_ov000_020ca874 = 0;
    }
    if (mUnk_5f3 == 0 && mUnk_600 != 0) {
        Unk0204d2ac *v2 = func_0204d6a8(mUnk_600);
        if (v2 != 0) {
            func_0204d08c((Unk0204ccec *) v2);
        }
    }
    return 1;
}

void UnkStruct_0216ded8::func_v12() {}

BOOL UnkStruct_0216ded8::func_v9() {
    UnkStruct_02039208 v1;
    if (mUnk_5bc == 1) {
        v1.mUnk_04 = mUnk_5c.mUnk_04;
        v1.mUnk_08 = mUnk_5c.mUnk_08;
        v1.mUnk_0c = mUnk_5c.mUnk_0c;
        Unk0216ded8Fn v2 = data_ov054_0216de94;
        UnkStruct_02019948 *v3;
        BOOL v5 = mUnk_5c0 == v2;
        if (v5) {
            v3 = &mUnk_3f4;
        } else {
            Unk0216ded8Fn v4 = data_ov054_0216de9c;
            BOOL v6 = mUnk_5c0 == v4;
            if (v6) {
                v1.mUnk_08 = v1.mUnk_08 + 0x8000;
                v3 = &mUnk_49c;
            } else {
                v1.mUnk_08 = v1.mUnk_08 + 0x8000;
                v3 = &mUnk_52c;
            }
        }
        func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
        func_020448e0(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
        func_0205a2d8((Unk0205a094 *) v3->mUnk_58, 1, 0x80);
        func_0205a2d8((Unk0205a094 *) v3->mUnk_58, 1, 0x400);
        v3->mUnk_60 = data_0208b6e8;
        if (mUnk_5f5 != 0) {
            func_0205a270((Unk0205a094 *) v3->mUnk_58, 1, 0x1f0000);
            func_02059ed0((Unk0205a094 *) v3->mUnk_58, mUnk_5f8);
        }
        v3->func_v3((Vec3 *) &mUnk_f0);
    }
    return 1;
}

void UnkStruct_0216ded8::func_ov054_0215a29c() {
    UnkStruct_02039208 v1(mUnk_5c);
    v1.mUnk_08 = v1.mUnk_08 + 0xc000;
    data_ov000_020ca918.mUnk_04 = v1.mUnk_04;
    data_ov000_020ca918.mUnk_08 = v1.mUnk_08;
    data_ov000_020ca918.mUnk_0c = v1.mUnk_0c;
    data_ov000_020ca874 = 1;
}
