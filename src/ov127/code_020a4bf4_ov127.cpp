#include "ov127/code_020a4bf4_ov127.h"

s32 data_ov127_020b8818;
void **data_ov127_020b881c;
Unk020b882c data_ov127_020b882c[3];

void func_ov127_020a4bf4() {
    s32 i;
    for (i = 2; i >= 0; i--) {
        data_ov127_020b882c[i].func_ov127_020a4cac();
    }
}

void func_ov127_020a4c24() {
    s32 i;
    for (i = 0; i < 3; i++) {
        data_ov127_020b882c[i].func_ov127_020a4d4c();
    }
}

void func_ov127_020a4c58(s32 a, void **b) {
    s32 i;
    for (i = 0; i < 3; i++) {
        data_ov127_020b882c[i].func_ov127_020a4df8();
    }
    data_ov127_020b8818 = a;
    data_ov127_020b881c = b;
}

void Unk020b882c::func_ov127_020a4cac() {
    void *p;
    if (mUnk_20 == 0) {
        return;
    }
    if (data_ov127_020b881c != 0) {
        p = data_ov127_020b881c[mUnk_22];
    } else {
        p = data_ov127_020b381c[mUnk_22];
    }
    func_ov127_02099dc8(p,
                        (mUnk_00.mUnk_04 + MUL_FIXED12_ROUNDED(mUnk_18, data_02080304[((u16) mUnk_24 >> 4) * 2])) >> 12,
                        mUnk_00.mUnk_08 >> 12, -1, -1);
}

void Unk020b882c::func_ov127_020a4d4c() {
    if (mUnk_20 == 0) {
        return;
    }
    mUnk_24 = mUnk_24 + 0x200;
    mUnk_18 = MUL_FIXED12_ROUNDED(mUnk_18, mUnk_1c);
    mUnk_0c.mUnk_08 = mUnk_0c.mUnk_08 - 64;
    func_02043464(&mUnk_1c, 0x800, 16);
    if (func_0204354c(&mUnk_26, 0, 1)) {
        if (mUnk_22 != 2) {
            mUnk_20 = 0;
        }
        return;
    }
    mUnk_00.mUnk_04 = mUnk_00.mUnk_04 + mUnk_0c.mUnk_04;
    mUnk_00.mUnk_08 = mUnk_00.mUnk_08 + mUnk_0c.mUnk_08;
}

void Unk020b882c::func_ov127_020a4df8() {
    mUnk_20 = 0;
}

void func_ov127_020a4e04(s32 a, s32 b) {
    s32 i;
    s32 v1;
    if (data_ov127_020b8818 >= 3) {
        return;
    }
    for (i = 0; i < 3; i++) {
        if (data_ov127_020b882c[i].mUnk_20 == 0) {
            data_ov127_020b882c[i].mUnk_22 = data_ov127_020b8818;
            data_ov127_020b882c[i].mUnk_00.mUnk_04 = a << 12;
            v1 = data_ov127_020b882c[i].mUnk_00.mUnk_04;
            if (v1 < 0x20000) {
                v1 = 0x20000;
            } else if (v1 > 0xe0000) {
                v1 = 0xe0000;
            }
            data_ov127_020b882c[i].mUnk_00.mUnk_04 = v1;
            data_ov127_020b882c[i].mUnk_00.mUnk_08 = b << 12;
            data_ov127_020b882c[i].mUnk_0c.mUnk_04 = 0;
            data_ov127_020b882c[i].mUnk_0c.mUnk_08 = -1024;
            data_ov127_020b882c[i].mUnk_20 = 1;
            data_ov127_020b882c[i].mUnk_24 = 0;
            data_ov127_020b882c[i].mUnk_1c = 4096;
            data_ov127_020b882c[i].mUnk_18 = 196608;
            data_ov127_020b882c[i].mUnk_26 = 90;
            data_ov127_020b8818++;
            return;
        }
    }
}
