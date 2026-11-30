#include "ov119/code_0218c7c0_ov119.h"

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}
inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

UnkStruct_0218e194::~UnkStruct_0218e194() {}

BOOL func_ov119_0218ca48(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    UnkStruct_020986e0 *v1 = (UnkStruct_020986e0 *) b->mUnk_04;
    s32 v2 = a->mUnk_3c[0];
    if (v1->mUnk_11c == 1) {
        v2 = v2 * 2;
        s32 v4 = b->mUnk_14.mUnk_08;
        s32 v3 = v2 < 0 ? -v2 : v2;
        if (v3 > v4) {
            if (v2 > 0) {
                v2 -= v4;
            } else {
                v2 += v4;
            }
            v1->mUnk_5c.mUnk_04 -= v2;
            if (((u32) (v2 & 0x80000000) >> 31) == v1->mUnk_2bd) {
                v1->mUnk_b4 = 0;
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218e194::func_v21() {
    Unk0200ace4 v2;
    UnkStruct_02039208 v1;
    s32 i;
    mUnk_34f6[0] = 0;
    v1 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)((UnkStruct_02039208 *) &mUnk_83c[0],
                                                                               (Vec3 *) &mUnk_3034[0].mUnk_04);
    v2.mUnk_08 = data_ov119_0218e138[0] + 0x10000;
    v2.mUnk_0c = data_ov119_0218e138[0] + 0x18000;
    v2.mUnk_00 = mUnk_3034[0].mUnk_04 + 0x10000;
    v2.mUnk_04 = mUnk_3034[0].mUnk_08 + 0x18000;
    if (func_0200ae9c((Unk0200ace4 *) &mUnk_5c, &v2, (s8) data_02085a7c) != 0) {
        mUnk_34f6[0] = 1;
    }
    for (i = 1; i < 29; i++) {
        mUnk_34f6[i] = 0;
        v1 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)((UnkStruct_02039208 *) &mUnk_83c[i],
                                                                                   (Vec3 *) &mUnk_3034[i].mUnk_04);
        v2.mUnk_08 = data_ov119_0218e138[mUnk_3530[i]] + 0x6000;
        v2.mUnk_0c = data_ov119_0218e138[mUnk_3530[i]] + 0x6000;
        v2.mUnk_00 = mUnk_3034[i].mUnk_04;
        v2.mUnk_04 = mUnk_3034[i].mUnk_08;
        if (func_0200ae9c((Unk0200ace4 *) &mUnk_5c, &v2, (s8) data_02085a7c) != 0) {
            mUnk_34f6[i] = 1;
        }
    }
    return FALSE;
}

BOOL UnkStruct_0218e194::func_ov119_0218cc74(s32 a) {
    if (data_02085abc & 2) {
        return FALSE;
    }
    Unk0200ace4 v2;
    UnkStruct_02039208 v1;
    if (a != 0) {
        v1 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)((UnkStruct_02039208 *) &mUnk_83c[a],
                                                                                   (Vec3 *) &mUnk_3034[a].mUnk_04);
        v2.mUnk_08 = data_ov119_0218e138[mUnk_3530[a]] + 0x6000;
        v2.mUnk_0c = data_ov119_0218e138[mUnk_3530[a]] + 0x6000;
        v2.mUnk_00 = mUnk_3034[a].mUnk_04;
        v2.mUnk_04 = mUnk_3034[a].mUnk_08;
        if (func_0200aed8((Unk0200ace4 *) &mUnk_5c, &v2, mUnk_2be) != 0 ||
            func_ov000_0209ae88(&mUnk_5c, &v2, mUnk_2be) != 0) {
            return TRUE;
        }
    } else {
        v1 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)((UnkStruct_02039208 *) &mUnk_83c[0],
                                                                                   (Vec3 *) &mUnk_3034[0].mUnk_04);
        v2.mUnk_08 = data_ov119_0218e138[0] + 0x10000;
        v2.mUnk_0c = data_ov119_0218e138[0] + 0x18000;
        v2.mUnk_00 = mUnk_3034[0].mUnk_04 + 0x10000;
        v2.mUnk_04 = mUnk_3034[0].mUnk_08 + 0x18000;
        if (func_0200aed8((Unk0200ace4 *) &mUnk_5c, &v2, mUnk_2be) != 0 ||
            func_ov000_0209ae88(&mUnk_5c, &v2, mUnk_2be) != 0) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL UnkStruct_0218e194::func_v3() {
    s32 i;
    for (i = 0; i < 30; i++) {
        mUnk_bdc[i].func_0201c01c();
    }
    data_ov000_020cace8[0] = 1;
    return TRUE;
}

void UnkStruct_0218e194::func_v12() {}

BOOL UnkStruct_0218e194::func_v9() {
    UnkStruct_02039208 v1;
    UnkStruct_020391f8 v2;
    UnkStruct_02039208 v3;
    s32 i;
    for (i = 0; i < 29; i++) {
        if (mUnk_34f6[i] != 0) {
            continue;
        }
        v1.mUnk_04 = mUnk_83c[i].mUnk_04;
        v1.mUnk_08 = mUnk_83c[i].mUnk_08;
        v1.mUnk_0c = mUnk_83c[i].mUnk_0c;
        v1.mUnk_0c -= i << 17;
        v2.mUnk_04 = mUnk_9c.mUnk_04;
        v2.mUnk_06 = mUnk_9c.mUnk_06;
        v2.mUnk_08 = mUnk_9c.mUnk_08;
        func_ov000_020a04c0(&v1, &v2, 1);
        func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
        func_020448e0(&data_0208b6e8, v2.mUnk_04, v2.mUnk_06, v2.mUnk_08);
        v3.mUnk_04 = mUnk_f0;
        v3.mUnk_08 = mUnk_f4;
        v3.mUnk_0c = mUnk_f8;
        if (mUnk_3530[i] == 0) {
            s32 v4 = mUnk_f8 + 0x400;
            s32 v5 = mUnk_f4 + 0x400;
            s32 v6 = mUnk_f0 + 0x400;
            v3.mUnk_04 = v6;
            v3.mUnk_08 = v5;
            v3.mUnk_0c = v4;
        } else if (mUnk_3530[i] & 1) {
            s32 v4 = mUnk_f8 + 0x300;
            s32 v5 = mUnk_f4 + 0x300;
            s32 v6 = mUnk_f0 + 0x300;
            v3.mUnk_04 = v6;
            v3.mUnk_08 = v5;
            v3.mUnk_0c = v4;
        }
        if (mUnk_3530[i] == 0) {
            mUnk_440.mUnk_60 = data_0208b6e8;
            mUnk_440.func_v3((Vec3 *) &v3.mUnk_04);
        } else {
            mUnk_4e8[mUnk_3530[i] - 1].mUnk_60 = data_0208b6e8;
            mUnk_4e8[mUnk_3530[i] - 1].func_v3((Vec3 *) &v3.mUnk_04);
        }
    }
    return TRUE;
}
