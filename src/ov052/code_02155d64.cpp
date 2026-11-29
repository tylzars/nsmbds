#include "ov052/code_02155d64.h"

void UnkStruct_02155d64::func_ov052_02155fa0() {
    func_ov052_02155fac();
}

void UnkStruct_02155d64::func_ov052_02155f94() {
    func_ov052_02155fac();
}

void UnkStruct_02155d64::func_ov052_02155f88() {
    func_ov052_02155fac();
}

void UnkStruct_02155d64::func_ov052_02155f54(s32 a) {
    if (mUnk_70 == 5) {
        a += 2;
    }
    MIi_CpuCopy32((const u32 *) (HW_DB_BG_PLTT + data_ov052_0215af18[a]), (u32 *) HW_DB_BG_PLTT, 0x20);
}

void UnkStruct_02155d64::func_ov052_02155e84() {
    mUnk_74--;
    if (mUnk_74 < 0) {
        if (mUnk_73 == 5) {
            mUnk_73 = 2;
        } else {
            mUnk_73++;
        }
        mUnk_74 = 8;
        s32 i;
        u16 *a = (u16 *) (G2_GetBG1ScrPtr() + 0x40);
        for (i = 0; i < 0x80; i++) {
            a[i] = (a[i] & 0xfff) | (mUnk_73 << 12);
        }
    }
    mUnk_78--;
    if (mUnk_78 >= 0) {
        return;
    }
    if (mUnk_76 == 13) {
        mUnk_76 = 0;
    } else {
        mUnk_76++;
    }
    mUnk_78 = 6;
    MIi_CpuCopy32((const u32 *) (mUnk_7c + (mUnk_76 << 5)), (u32 *) 0x05000140, 0x20);
}

void UnkStruct_02155d64::func_ov052_02155dec() {
    mUnk_74--;
    if (mUnk_74 >= 0) {
        return;
    }
    mUnk_73++;
    if (mUnk_73 == 6) {
        mUnk_73 = 0;
        mUnk_74 = 180;
    } else {
        mUnk_74 = 8;
    }
    u16 *a = (u16 *) (G2_GetBG1ScrPtr() + 0x4c0);
    u16 *b = a + 0x80;
    u8 c = data_ov052_0215af1c[mUnk_73];
    for (; a != b; a++) {
        *a = (*a & 0xfff) | (c << 12);
    }
}

void UnkStruct_02155d64::func_ov052_02155db4() {
    if (func_02011dd4() == 0) {
        return;
    }
    func_0200e7c4(0);
    mUnk_64 = &UnkStruct_02155d64::func_ov052_02155d64;
}

void UnkStruct_02155d64::func_ov052_02155d64() {
    if (func_0200e7ac(0) == 0) {
        return;
    }
    func_0200e7b8(0);
    mUnk_6c = 1;
    func_02011e7c(0x20, 0);
    mUnk_64 = *(Unk02155d64Fn *) &data_020848dc;
}
