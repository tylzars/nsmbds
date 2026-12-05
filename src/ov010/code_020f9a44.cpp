#include "autoload_3/data_0208b0f4.h"
#include "autoload_3/data_0208b320.h"
#include "main/code_02025a44.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

void func_ov010_020f9f50(void) {
    s32 i;
    data_ov010_0212ad5c = 0;
    data_ov010_0212ad68.mUnk_00 = -1;
    data_ov010_0212ad68.mUnk_04 = -1;
    for (i = 0; i < 16; i++) {
        data_ov010_0212adbc[i].mUnk_00 = 0;
        data_ov010_0212adbc[i].mUnk_04 = 0;
    }
    for (i = 0; i < 19; i++) {
        data_ov010_0212ad70[i] = 0;
    }
    data_ov010_0212ad64 = 0;
    data_ov010_0212ad60 = 0;
    data_ov010_0212ad58 = 0;
}

void func_ov010_020f9ee0(void) {
    u8 v2;
    Unk020fa730A *v1 = (Unk020fa730A *) data_0208b168[9];
    u32 i;
    for (i = 0; i < data_0208b130[9]; i++, v1++) {
        v2 = v1->mUnk_00;
        if (v2 != 0 && v2 <= 16) {
            data_ov010_0212adbc[(u8) (v2 - 1)].mUnk_00 = v1->func_ov010_020fa67c();
        }
    }
}

void func_ov010_020f9ea4(void) {
    s32 v1 = 0;
    s32 i;
    for (i = 0; i < 16; i++) {
        data_ov010_0212adbc[i].mUnk_04 = v1;
        v1 += data_ov010_0212adbc[i].mUnk_00;
    }
    data_ov010_0212ad5c = v1;
}

void UnkStruct_ov010_020f9a44::func_ov010_020f9e64(UnkStruct_020986e0 *a) {
    mUnk_00 = a;
    mUnk_1a = 0xff;
    mUnk_14 = 0;
    if (mUnk_00->mUnk_11e < 0) {
        return;
    }
    func_ov010_020f9e2c();
}

void UnkStruct_ov010_020f9a44::func_ov010_020f9e2c() {
    mUnk_14 = func_ov010_020f9acc(mUnk_00->mUnk_2be);
    ((s32 *) &data_ov010_0212ad68)[mUnk_00->mUnk_11e] = mUnk_14;
}

void UnkStruct_ov010_020f9a44::func_ov010_020f9dd4(s32 a) {
    if (a != 0) {
        mUnk_14 = func_ov010_020f9acc(func_0201f000(&mUnk_00->mUnk_5c));
    }
    s32 v1 = data_ov010_0212ad64;
    if (v1 < 19) {
        data_ov010_0212ad70[v1] = mUnk_14;
        data_ov010_0212ad64 = v1 + 1;
    }
}

void UnkStruct_ov010_020f9a44::func_ov010_020f9d84(s32 a) {
    if (a != 0) {
        mUnk_14 = func_ov010_020f9acc(func_0201f000(&mUnk_00->mUnk_5c));
    }
    data_ov010_0212ad60 = mUnk_14;
    data_ov010_0212ad58 = 1;
}

void UnkStruct_ov010_020f9a44::func_ov010_020f9d64() {
    data_ov010_0212ad60 = 0;
    data_ov010_0212ad58 = 0;
}

void UnkStruct_ov010_020f9a44::func_ov010_020f9d2c() {
    mUnk_14 = func_ov010_020f9acc(func_0201f000(&mUnk_00->mUnk_5c));
    data_02085ab8 = mUnk_14;
}

static inline s16 func_ov010_020f9acc_inline(Unk020fa118A *v7) {
    return *((volatile s16 *) (&v7->mUnk_02));
}

s32 UnkStruct_ov010_020f9a44::func_ov010_020f9acc(u8 a) {
    s32 b;
    s16 c;
    if (data_ov010_0212ad5c == 0) {
        return 0;
    }
    UnkStruct_020391e8 v1;
    s32 v3 = -1;
    Unk020fa118A *v6;
    Unk020fa118A *v7;
    if (mUnk_1a != a && a != 255) {
        mUnk_1a = a;
        u32 v4 = func_0201f0b4(a);
        if (v4 == 0) {
            mUnk_04 = 0;
        } else {
            mUnk_04 = func_ov010_020fa730(v4);
        }
        if (mUnk_04 != 0) {
            mUnk_08 = data_ov010_0212adbc[v4 - 1].mUnk_04;
            mUnk_1b = mUnk_04->func_ov010_020fa444(&mUnk_00->mUnk_5c);
            mUnk_1c = mUnk_04->mUnk_04;
            if (mUnk_1c != 0) {
                v3 = func_01ffc9c0(mUnk_08 + mUnk_04->func_ov010_020fa5c4(mUnk_1b), data_ov010_0212ad5c);
            }
            if (mUnk_1c < 2) {
                mUnk_04 = 0;
            } else {
                if (mUnk_1b >= mUnk_1c - 1) {
                    mUnk_1b--;
                }
                func_ov010_020f9a44();
            }
        }
    }
    if (mUnk_04 != 0) {
        s32 v5 = 1;
        while (1) {
            v6 = (Unk020fa118A *) data_0208b168[11] + mUnk_04->mUnk_02;
            v7 = v6 + mUnk_1b;
            b = mUnk_00->mUnk_5c.x & data_02085aa4;
            b = (u32) b;
            c = *((volatile s16 *) (&v6[mUnk_1b].mUnk_00));
            v1.mUnk_04 = b - (c << 12);
            v1.mUnk_08 = mUnk_00->mUnk_5c.y + (func_ov010_020f9acc_inline(v7) << 12);
            v1 = func_0200b2ac(v1.mUnk_04, v1.mUnk_08, mUnk_18);
            if (v1.mUnk_04 < 0) {
                v1.mUnk_04 = 0;
                if (mUnk_1b != 0 && v5 != 0) {
                    mUnk_1b--;
                    func_ov010_020f9a44();
                    v5 = 0;
                    continue;
                }
            } else if (v1.mUnk_04 > mUnk_10) {
                v1.mUnk_04 = mUnk_10;
                if (mUnk_1b < mUnk_1c - 2 && v5 != 0) {
                    mUnk_1b++;
                    func_ov010_020f9a44();
                    v5 = 0;
                    continue;
                }
            }
            break;
        }

        v3 = func_01ffc9c0(mUnk_0c + v1.mUnk_04, data_ov010_0212ad5c);
    }
    return v3;
}

void UnkStruct_ov010_020f9a44::func_ov010_020f9a44() {
    mUnk_0c = mUnk_08 + mUnk_04->func_ov010_020fa5c4(mUnk_1b);
    mUnk_10 = mUnk_04->func_ov010_020fa524(mUnk_1b);
    Unk020fa118A *v1 = (Unk020fa118A *) data_0208b168[11] + mUnk_04->mUnk_02;
    Unk020fa118A *v2 = v1 + mUnk_1b;
    mUnk_18 = -func_02043b6c((-(v2[1].mUnk_02 - v2->mUnk_02)) << 12, (v2[1].mUnk_00 - v1[mUnk_1b].mUnk_00) << 12);
}

u8 data_ov010_0212ad58;
s32 data_ov010_0212ad5c;
s32 data_ov010_0212ad64;
s32 data_ov010_0212ad60;
Unk0212ad68 data_ov010_0212ad68;
s32 data_ov010_0212ad70[19];
Unk0212ad68 data_ov010_0212adbc[16];
