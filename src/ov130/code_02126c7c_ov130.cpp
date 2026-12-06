#include "ov130/code_021226e0_ov130.h"
#include "main/code_02008a6c.h"
#include "main/code_0200da60.h"
#include "main/code_020017bc.h"
#include "main/code_020018ec.h"
#include "main/code_02010094.h"
#include "main/code_02012638.h"
#include "main/code_020132a0.h"
#include "main/code_0201f2e0.h"
#include "main/code_020236bc.h"
#include "main/code_02023f80.h"
#include "main/code_02024f1c.h"
#include "code_0204430c.h"
#include "autoload_2/code_02043380.h"
#include "code_0205d1b0.h"
#include "code_0205f7fc.h"
#include "code_0206054c.h"
#include "code_02067e84.h"
#include "ov130/code_02123944_ov130.h"
#include "ov130/code_02123c78_ov130.h"
#include "main/code_0202509c.h"
#include "main/code_02021108.h"
#include "main/code_02005eb0.h"
#include "main/code_020204d0.h"
#include "main/code_02009560.h"
#include "main/unk_types.h"
#include "autoload_2/code_02043fe0.h"
#include "code_01ff8f20.h"
#include "code_01ffc968.h"
#include "code_02059220.h"
#include "code_0205a050.h"
#include "code_0205a70c.h"
#include "code_02057ba8.h"
#include "code_02057ec0.h"
#include "code_0204baf0.h"
#include "ov130/code_021251b0_ov130.h"
#include "main/code_02018fb8.h"
#include "code_01ff8be0.h"
#include "code_02066e98.h"
#include "code_02057b8c.h"
#include "code_020580c4.h"
#include "main/code_0200bed4.h"
#include "ov000/code_020b16a0.h"
#include "ov000/code_020986e0.h"
#include "main/code_0200a234.h"
#include "code_0207d1b8.h"
#include "autoload_3/data_02088b4c.h"
#include "ov130/unk_types.h"
#include "code_02061d7c.h"
#include "code_02066e64.h"

inline UnkStruct_0203d2d0::~UnkStruct_0203d2d0() {}

const s16 data_ov130_02137c0c[6] = {0x14, 0xc, 8, 6, 4, 0};

void UnkStruct_02126a38::func_ov130_021271d0() {
    if (func_0200a4c8(0, 1) != 0) {
        func_ov130_021232bc(15);
        RequestEntryScene(mUnk_6c);
        return;
    }
    if (func_02021514(0) == 0) {
        return;
    }
    s32 v3 = mUnk_68;
    s32 v1 = data_0208b4c8[0].mX;
    s32 v2 = data_0208b4c8[0].mY;
    s32 v4;
    s32 v6;
    s32 v7;
    if (v3 >= 10) {
        v3 = 10;
    }
    for (v4 = 0; v4 < v3; v4++) {
        v6 = strlen((const u8 *) GetEntryText(v4));
        v6 = v6 * 8 + 32;
        v7 = (v4 * 2 + 4) * 8 - 4;
        s32 v8 = v7 + 16;
        if (v1 >= 32 && v1 <= v6 && v2 >= v7 && v2 < v8 && mUnk_64 != 0) {
            func_ov130_021232bc(15);
            if (mUnk_68 < 10) {
                RequestEntryScene(v4);
            } else if (mUnk_6c <= mUnk_68 - 10) {
                RequestEntryScene(v4 + mUnk_6c);
            } else {
                RequestEntryScene(v4 + mUnk_68 - 10);
            }
        }
    }
}

BOOL UnkStruct_02126a38::func_ov130_02127110() {
    if (func_0200a4c8(0, 0x40) != 0) {
        mUnk_70 = 0;
        mUnk_76 = 0;
        mUnk_74 = data_ov130_02137c0c[mUnk_76];
        return 1;
    }
    if (func_0200a488(0, 0x40) != 0) {
        if (func_0204354c(&mUnk_70, mUnk_74, 1) != 0) {
            mUnk_70 = 0;
            mUnk_74 = data_ov130_02137c0c[mUnk_76];
            func_0204354c(&mUnk_76, 4, 1);
            return 1;
        }
    } else {
        mUnk_70 = 0;
        mUnk_76 = 0;
        mUnk_74 = 0;
    }
    return 0;
}

BOOL UnkStruct_02126a38::func_ov130_02127050() {
    if (func_0200a4c8(0, 0x80) != 0) {
        mUnk_72 = 0;
        mUnk_7a = 0;
        mUnk_78 = data_ov130_02137c0c[mUnk_7a];
        return 1;
    }
    if (func_0200a488(0, 0x80) != 0) {
        if (func_0204354c(&mUnk_72, mUnk_78, 1) != 0) {
            mUnk_78 = data_ov130_02137c0c[mUnk_7a];
            func_0204354c(&mUnk_7a, 4, 1);
            mUnk_72 = 0;
            return 1;
        }
    } else {
        mUnk_72 = 0;
        mUnk_7a = 0;
        mUnk_78 = 0;
    }
    return 0;
}

void UnkStruct_02126a38::func_ov130_02126fc8() {
    if (func_ov130_02127110() != 0) {
        func_ov130_021232bc(6);
        if (mUnk_6c > 0) {
            mUnk_6c = mUnk_6c - 1;
        } else {
            mUnk_6c = mUnk_68 - 1;
        }
        func_ov130_02126c7c();
        return;
    }
    if (func_ov130_02127050() != 0) {
        func_ov130_021232bc(6);
        if (mUnk_6c < mUnk_68 - 1) {
            mUnk_6c = mUnk_6c + 1;
        } else {
            mUnk_6c = 0;
        }
        func_ov130_02126c7c();
    }
}

void UnkStruct_02126a38::func_ov130_02126c7c() {
    u16 *a = (u16 *) G2_GetBG1ScrPtr();
    u16 *b = (u16 *) G2S_GetBG1ScrPtr();
    s32 v1 = mUnk_6c;
    s32 v2 = 0;
    s32 v3 = 0;
    s32 v4;
    s8 *v6;
    s32 v5;
    if (mUnk_68 <= 10) {
        v1 = 0;
    } else if (v1 > mUnk_68 - 10) {
        v1 = mUnk_68 - 10;
    }
    for (v4 = 0; v4 < 24; v4++) {
        if (v4 < 4) {
            if (v4 == 0) {
                v6 = (s8 *) data_02088bb4;
                v5 = v2;
                do {
                    if (*v6 != 0) {
                        MIi_CpuClear16(*v6, a, 2);
                        MIi_CpuClear16(*v6, b, 2);
                        v6++;
                    } else {
                        MIi_CpuClear16(32, a, 2);
                        MIi_CpuClear16(32, b, 2);
                    }
                    v5++;
                    a++;
                    b++;
                } while (v5 < 32);
            } else {
                MIi_CpuClear16(32, a, 64);
                MIi_CpuClear16(32, b, 64);
                a += 32;
                b += 32;
            }
        } else {
            s32 v7 = v1 + (v4 - 4);
            s32 v9;
            char *v8;
            if (v7 >= 0 && v7 < mUnk_68) {
                v8 = GetEntryText(v7);
            } else {
                MIi_CpuClear16(32, a, 64);
                MIi_CpuClear16(32, b, 64);
                a += 32;
                b += 32;
                continue;
            }
            v9 = v3;
            do {
                if (v9 > 4 && *v8 != 0) {
                    MIi_CpuClear16(*v8, a, 2);
                    MIi_CpuClear16(*v8, b, 2);
                    v8++;
                } else {
                    MIi_CpuClear16(32, a, 2);
                    MIi_CpuClear16(32, b, 2);
                }
                v9++;
                a++;
                b++;
            } while (v9 < 32);
            MIi_CpuClear16(32, a, 64);
            MIi_CpuClear16(32, b, 64);
            a += 32;
            b += 32;
        }
    }
    v4 = mUnk_68;
    if (v4 <= 10) {
        MIi_CpuClear16(0x103e, (u16 *) G2_GetBG1ScrPtr() + (mUnk_6c * 2 + 4) * 32 + 2, 2);
        MIi_CpuClear16(0x103e, (u16 *) G2S_GetBG1ScrPtr() + (mUnk_6c * 2 + 4) * 32 + 2, 2);
        return;
    }
    v5 = mUnk_6c;
    if (v5 <= v4 - 10) {
        u16 *v8 = (u16 *) G2_GetBG1ScrPtr() + 130;
        MIi_CpuClear16(0x103e, v8, 2);
        u16 *v9 = (u16 *) G2S_GetBG1ScrPtr() + 130;
        MIi_CpuClear16(0x103e, v9, 2);
        return;
    }
    u16 *v8 = (u16 *) G2_GetBG1ScrPtr() + ((v5 - v4 + 10) * 2 + 4) * 32 + 2;
    MIi_CpuClear16(0x103e, v8, 2);
    u16 *v9 = (u16 *) G2S_GetBG1ScrPtr() + ((mUnk_6c - mUnk_68 + 10) * 2 + 4) * 32 + 2;
    MIi_CpuClear16(0x103e, v9, 2);
}
