#include "ov127/code_020a4bf4_ov127.h"
inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

Unk020b882c data_ov127_020b882c[3];

void func_ov127_020a4bf4() {
    s32 i;
    for (i = 2; i >= 0; i--) {
        func_ov127_020a4cac(&data_ov127_020b882c[i]);
    }
}

void func_ov127_020a4c24() {
    s32 i;
    for (i = 0; i < 3; i++) {
        func_ov127_020a4d4c(&data_ov127_020b882c[i]);
    }
}

void func_ov127_020a4c58(s32 a, void **b) {
    s32 i;
    for (i = 0; i < 3; i++) {
        func_ov127_020a4df8(&data_ov127_020b882c[i]);
    }
    data_ov127_020b8818 = a;
    data_ov127_020b881c = b;
}

void func_ov127_020a4cac(Unk020b882c *a) {
    void *p;
    if (a->mUnk_20 == 0) {
        return;
    }
    if (data_ov127_020b881c != 0) {
        p = data_ov127_020b881c[a->mUnk_22];
    } else {
        p = data_ov127_020b381c[a->mUnk_22];
    }
    func_ov127_02099dc8(
        p, (a->mUnk_00.mUnk_04 + MUL_FIXED12_ROUNDED(a->mUnk_18, data_02080304[((u16) a->mUnk_24 >> 4) * 2])) >> 12,
        a->mUnk_00.mUnk_08 >> 12, -1, -1);
}

void func_ov127_020a4d4c(Unk020b882c *a) {
    if (a->mUnk_20 == 0) {
        return;
    }
    a->mUnk_24 = a->mUnk_24 + 0x200;
    a->mUnk_18 = MUL_FIXED12_ROUNDED(a->mUnk_18, a->mUnk_1c);
    a->mUnk_0c.mUnk_08 = a->mUnk_0c.mUnk_08 - 64;
    func_02043464(&a->mUnk_1c, 0x800, 16);
    if (func_0204354c(&a->mUnk_26, 0, 1)) {
        if (a->mUnk_22 != 2) {
            a->mUnk_20 = 0;
        }
        return;
    }
    a->mUnk_00.mUnk_04 = a->mUnk_00.mUnk_04 + a->mUnk_0c.mUnk_04;
    a->mUnk_00.mUnk_08 = a->mUnk_00.mUnk_08 + a->mUnk_0c.mUnk_08;
}

void func_ov127_020a4df8(Unk020b882c *a) {
    a->mUnk_20 = 0;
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
