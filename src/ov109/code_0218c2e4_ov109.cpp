#include "ov109/code_0218c2e4_ov109.h"
#include "ov109/code_021899e0_ov109.h"
#include "code_01ffef50.h"
#include "main/code_020018ec.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

BOOL UnkStruct_0218c4d0::func_ov109_0218c2e4() {
    s8 *v1 = mUnk_0a4->mUnk_400;
    if (v1 == NULL) {
        return FALSE;
    }
    s32 v2 = v1[mUnk_034];
    if (v2 == 0) {
        return FALSE;
    }
    mUnk_010.mUnk_04 = mUnk_000.mUnk_04;
    mUnk_010.mUnk_08 = mUnk_000.mUnk_08;
    mUnk_010.mUnk_0c = mUnk_000.mUnk_0c;
    UnkStruct_0218ba40 *v3 = mUnk_0a4;
    s32 v4 = v3->mUnk_418;
    if (v3->mUnk_3f3 == 0) {
        mUnk_000.mUnk_04 += v4 * data_ov109_0218c58c[v2];
        mUnk_000.mUnk_08 += v4 * data_ov109_0218c5a0[v2];
    } else {
        mUnk_000.mUnk_04 -= v4 * data_ov109_0218c58c[v2];
        mUnk_000.mUnk_08 -= v4 * data_ov109_0218c5a0[v2];
    }
    s32 v5;
    if ((u8) (s8) (v2 - 3) <= 1) {
        v5 = mUnk_000.mUnk_04 - mUnk_020.mUnk_04;
    } else if ((u8) (s8) (v2 - 1) <= 1) {
        v5 = mUnk_000.mUnk_08 - mUnk_020.mUnk_08;
    }
    if (v5 < 0) {
        v5 = -v5;
    }
    if (v5 >= 0x10000) {
        UnkStruct_0218ba40 *v6 = mUnk_0a4;
        if (this == &v6->mUnk_4a0[v6->mUnk_3f3]) {
            func_02012398(0x85, (Unk02012038 *) this);
            mUnk_0a4->func_ov109_0218a03c();
            mUnk_0a4->func_ov109_02189f60();
        }
        func_ov109_0218c2b4();
        s32 v7 = mUnk_000.mUnk_08;
        s32 v8 = mUnk_000.mUnk_04;
        mUnk_020.mUnk_04 = v8;
        mUnk_020.mUnk_08 = v7;
        return TRUE;
    }
    return FALSE;
}

void UnkStruct_0218c4d0::func_ov109_0218c458() {
    func_ov109_02189a38(&mUnk_000);
}

void UnkStruct_0218c4d0::func_ov109_0218c464(UnkStruct_0218ba40 *a, UnkStruct_02039208 *b, u16 c, s32 *d, s32 *e) {
    mUnk_000.mUnk_04 = b->mUnk_04;
    mUnk_000.mUnk_08 = b->mUnk_08;
    mUnk_000.mUnk_0c = b->mUnk_0c;
    mUnk_010.mUnk_04 = b->mUnk_04;
    mUnk_010.mUnk_08 = b->mUnk_08;
    mUnk_010.mUnk_0c = b->mUnk_0c;
    s32 v1 = b->mUnk_08;
    s32 v2 = b->mUnk_04;
    mUnk_020.mUnk_04 = v2;
    mUnk_020.mUnk_08 = v1;
    if (mUnk_0a4 == NULL) {
        mUnk_0a4 = a;
    }
    mUnk_034 = c;
    mUnk_02c = *d;
    mUnk_030 = *e;
}

UnkStruct_0218c4d0::~UnkStruct_0218c4d0() {
    if (mUnk_0a4 == NULL) {
        mUnk_0a4 = NULL;
    }
}

UnkStruct_0218c4d0::UnkStruct_0218c4d0() {
    if (mUnk_0a4 == NULL) {
        mUnk_0a4 = NULL;
    }
}

UnkStruct_0218ba40 *func_ov109_0218c558(void) {
    return new UnkStruct_0218ba40;
}
