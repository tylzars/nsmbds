#include "autoload_3/data_0208b0f4.h"
#include "autoload_3/data_0208b320.h"

UnkStruct_020fa7c8::UnkStruct_020fa7c8() {}

UnkStruct_020fa7c8::~UnkStruct_020fa7c8() {}

Unk020fa730A *func_ov010_020fa77c(u8 a) {
    Unk020fa730A *v2 = (Unk020fa730A *) data_0208b168[10];
    u32 v1 = data_0208b130[10];
    u32 i;
    for (i = 0; i < v1; i++, v2++) {
        if (v2->mUnk_00 == a) {
            return v2;
        }
    }
    return 0;
}

Unk020fa730A *func_ov010_020fa730(u32 a) {
    Unk020fa730A *v2 = (Unk020fa730A *) data_0208b168[9];
    u32 v1 = data_0208b130[9];
    u32 i;
    for (i = 0; i < v1; i++, v2++) {
        if (v2->mUnk_00 == a) {
            return v2;
        }
    }
    return 0;
}

s32 Unk020fa730A::func_ov010_020fa67c() {
    UnkStruct_020391e8 v1;
    UnkStruct_020391e8 v2;
    s32 v3 = 0;
    if (this != 0 && mUnk_04 > 1) {
        s32 i;
        s32 v5 = mUnk_04;
        Unk020fa118A *v4 = (Unk020fa118A *) data_0208b168[11] + mUnk_02;
        for (i = 1; i < v5; i++) {
            v2.mUnk_04 = v4->mUnk_00;
            v2.mUnk_08 = v4->mUnk_02;
            v4++;
            v1.mUnk_04 = (v4->mUnk_00 - v2.mUnk_04) << 12;
            v1.mUnk_08 = (v4->mUnk_02 - v2.mUnk_08) << 12;
            v3 += ((UnkStruct_020391e8 *) &v1)->func_02045e10();
        }
    }
    return v3;
}

s32 Unk020fa730A::func_ov010_020fa5c4(s32 b) {
    UnkStruct_020391e8 v1;
    UnkStruct_020391e8 v2;
    s32 v3 = 0;
    if (this != 0 && mUnk_04 > 1) {
        s32 i;
        Unk020fa118A *v4 = (Unk020fa118A *) data_0208b168[11] + mUnk_02;
        for (i = 1; i <= b; i++) {
            v2.mUnk_04 = v4->mUnk_00;
            v2.mUnk_08 = v4->mUnk_02;
            v4++;
            v1.mUnk_04 = (v4->mUnk_00 - v2.mUnk_04) << 12;
            v1.mUnk_08 = (v4->mUnk_02 - v2.mUnk_08) << 12;
            v3 += ((UnkStruct_020391e8 *) &v1)->func_02045e10();
        }
    }
    return v3;
}

s32 Unk020fa730A::func_ov010_020fa524(s32 b) {
    UnkStruct_020391e8 v1;
    UnkStruct_020391e8 v2;
    s32 v3 = 0;
    if (this != 0 && mUnk_04 > 1) {
        Unk020fa118A *v4 = (Unk020fa118A *) data_0208b168[11] + mUnk_02;
        Unk020fa118A *v5 = v4 + b;
        v2.mUnk_04 = v4[b].mUnk_00;
        v2.mUnk_08 = v5->mUnk_02;
        v1.mUnk_04 = (v5[1].mUnk_00 - v2.mUnk_04) << 12;
        v1.mUnk_08 = (v5[1].mUnk_02 - v2.mUnk_08) << 12;
        v3 += v1.func_02045e10();
    }
    return v3;
}

s32 Unk020fa730A::func_ov010_020fa444(UnkStruct_02039208 *b) {
    UnkStruct_020391e8 v1;
    UnkStruct_020391e8 v2;
    s32 v4 = 0x7fffffff;
    s32 i;
    s32 v3 = -1;
    s32 v5;
    u16 v6;
    Unk020fa118A *v7;
    if (this != 0) {
        v5 = mUnk_04;
        if (v5 != 0) {
            v6 = mUnk_02;
            v7 = (Unk020fa118A *) data_0208b168[11] + v6;
            v2.mUnk_04 = b->x & data_02085aa4;
            v2.mUnk_08 = -b->y;
            for (i = 0; i < v5; i++, v7++) {
                v1.mUnk_04 = (v7->mUnk_00 << 12) - v2.mUnk_04;
                v1.mUnk_08 = (v7->mUnk_02 << 12) - v2.mUnk_08;
                s32 v8 = v1.func_02045e10();
                if (v8 < v4) {
                    v3 = i;
                    v4 = v8;
                }
            }
        }
    }
    return v3;
}

BOOL UnkStruct_020fa7c8::func_ov010_020fa33c(u8 a, UnkStruct_02039208 *b, UnkStruct_02039208 *c, s32 *d, u32 e, u8 f) {
    mUnk_20 = 0;
    mUnk_04 = 0;
    Unk020fa730A *v1 = func_ov010_020fa77c(a);
    if (v1 == 0) {
        return 0;
    }
    u16 v3 = v1->mUnk_04;
    Unk020fa118A *v2 = (Unk020fa118A *) data_0208b168[11] + v1->mUnk_02;
    mUnk_20 = v3;
    mUnk_14 = b;
    if (v3 <= e) {
        e = 0;
    }
    mUnk_14->x = v2[e].mUnk_00 << 12;
    mUnk_14->y = -(v2[e].mUnk_02 << 12);
    mUnk_18 = c;
    mUnk_1c = d;
    mUnk_04 = v2;
    mUnk_22 = (s16) e;
    mUnk_24 = (s16) e;
    mUnk_26 = v2->mUnk_0c;
    mUnk_2e = f;
    mUnk_2a = v1->mUnk_06;
    mUnk_2c = mUnk_04[e].mUnk_0e;
    func_ov010_020fa2c0();
    func_ov010_020fa24c();
    func_ov010_020fa118(NULL);
    return 1;
}

void UnkStruct_020fa7c8::func_ov010_020fa2c0() {
    if (mUnk_2e != 0) {
        mUnk_24--;
        if (mUnk_24 >= 0) {
            return;
        }
        if (mUnk_2a & 2) {
            mUnk_24 = mUnk_20 - 1;
        } else {
            mUnk_24 = 1;
        }
    } else {
        mUnk_24++;
        if (mUnk_24 < mUnk_20) {
            return;
        }
        if (mUnk_2a & 2) {
            mUnk_24 = 0;
        } else {
            mUnk_24 = mUnk_20 - 2;
        }
    }
}

void UnkStruct_020fa7c8::func_ov010_020fa24c() {
    if (mUnk_04 == 0) {
        return;
    }
    mUnk_08.mUnk_04 = mUnk_04[mUnk_24].mUnk_00 << 12;
    mUnk_08.mUnk_08 = -(mUnk_04[mUnk_24].mUnk_02 << 12);
    mUnk_28 = func_02043b6c(mUnk_08.mUnk_08 - mUnk_14->y, mUnk_08.mUnk_04 - mUnk_14->x);
    mUnk_2f = 8;
}

void UnkStruct_020fa7c8::func_ov010_020fa118(s32 *a) {
    if (mUnk_04 == 0) {
        return;
    }
    Unk020fa118A *v1 = &mUnk_04[mUnk_22];
    s32 v2 = v1->mUnk_08;
    s32 v3 = v1->mUnk_04;
    if (v2 == 0) {
        *mUnk_1c = v3;
    } else if (*mUnk_1c < v3) {
        s32 v4 = *mUnk_1c + v2;
        if (v4 <= v3) {
            v3 = v4;
        }
        *mUnk_1c = v3;
    } else {
        s32 v4 = *mUnk_1c - v2;
        if (v4 >= v3) {
            v3 = v4;
        }
        *mUnk_1c = v3;
    }
    if (mUnk_2f != 0) {
        mUnk_2f--;
    } else {
        mUnk_2f = 8;
        mUnk_28 = func_02043b6c(mUnk_08.mUnk_08 - mUnk_14->y, mUnk_08.mUnk_04 - mUnk_14->x);
    }
    mUnk_18->x = (s32) (((s64) *mUnk_1c * data_02080304[(mUnk_28 >> 4) * 2 + 1] + 0x800) >> 12);
    mUnk_18->y = (s32) (((s64) *mUnk_1c * data_02080304[(mUnk_28 >> 4) * 2] + 0x800) >> 12);
    mUnk_18->z = 0;
}

BOOL UnkStruct_020fa7c8::func_ov010_020f9fdc(s32 *a) {
    BOOL v1 = 0;
    mUnk_2c = 0;
    if (mUnk_04 != 0) {
        if (!(mUnk_2a & 8)) {
            mUnk_2a &= ~4;
            if (mUnk_26 != 0) {
                mUnk_26--;
                mUnk_2a |= 4;
            } else {
                mUnk_14->func_ov000_020a0aac_inline(*mUnk_18);
                s32 v3 = mUnk_08.mUnk_04 - mUnk_14->x;
                s32 v2 = mUnk_08.mUnk_08 - mUnk_14->y;
                s64 l = (s64) v3 * v3;
                l += (s64) v2 * v2;
                if (l < (s64) *mUnk_1c * *mUnk_1c) {
                    mUnk_2c = mUnk_04[mUnk_24].mUnk_0e;
                    if (mUnk_2c & 1) {
                        mUnk_2a |= 0xc;
                    } else {
                        mUnk_26 = mUnk_04[mUnk_24].mUnk_0c;
                        mUnk_22 = mUnk_24;
                        func_ov010_020fa2c0();
                        func_ov010_020fa24c();
                    }
                    v1 = 1;
                }
                func_ov010_020fa118(a);
            }
        }
    }
    return v1;
}
