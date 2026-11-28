#include "ov130/code_0212ea24_ov130.h"
#include "ov130/code_021251b0_ov130.h"
#include "main/code_02023f80.h"
#include "main/code_02003bf8.h"
#include "main/code_0200da60.h"
#include "code_02063894.h"

inline UnkStruct_0203d2d0::~UnkStruct_0203d2d0() {}

inline UnkStruct_02138c98::UnkStruct_02138c98() {}

UnkStruct_02138c98 *func_ov130_0212ea24(void) {
    return new UnkStruct_02138c98();
}

UnkStruct_02138d48::~UnkStruct_02138d48() {}

void UnkStruct_02138d48::func_ov130_0212eb9c(s32 a) {
    s32 v5;
    s32 v4;
    if (a != 0) {
        v5 = 1;
        v4 = 0;
    } else {
        v5 = 0;
        v4 = data_0208b5b4;
    }
    if (mUnk_1c8 != func_ov130_02137460()) {
        s32 v6 = 152 - v4;
        func_ov130_021262dc(data_02042590.mUnk_0c8, v6, 72, -1, v5);
        func_ov130_021262dc(((void **) &data_02042590)[mUnk_1c8 + 24], v6, 72, -1, v5);
        func_ov130_021262dc(((void **) &data_02042590)[func_ov130_02137460() + 24], 176 - v4, 80, -1, v5);
    } else {
        func_ov130_021262dc(data_02042590.mUnk_25c, 124 - v4, 76, -1, v5);
    }
}

void UnkStruct_02138d48::func_ov130_0212ec6c() {
    u8 v1;
    if (mUnk_1c5 < 7) {
        return;
    }
    if (mUnk_1c5 < 8) {
        func_ov130_021262dc(data_02042590.mUnk_0d0, 104, 112, -1, 1);
        v1 = func_0200e6f4() % 100;
        func_ov130_021262dc(((void **) &data_02042590)[v1 / 10 + 34], 136, 112, -1, 1);
        func_ov130_021262dc(((void **) &data_02042590)[v1 % 10 + 34], 152, 112, -1, 1);
        return;
    }
    if (data_ov130_0213acb4 + 1 == 10) {
        v1 = 100;
    } else {
        v1 = 104;
    }
    func_ov130_021262dc(data_02042590.mUnk_0d0, v1, 112, -1, 1);
    if (data_ov130_0213acb4 + 1 == 10) {
        func_ov130_021262dc(data_02042590.mUnk_08c, (u8) (v1 + 24), 112, -1, 1);
        v1 = v1 + 40;
    } else {
        v1 = v1 + 32;
    }
    func_ov130_021262dc(((void **) &data_02042590)[(data_ov130_0213acb4 + 1) % 10 + 34], v1, 112, -1, 1);
    func_ov130_021262dc(data_02042590.mUnk_088, (u8) (v1 + 16), 112, -1, 1);
}

void UnkStruct_02138d48::func_ov130_0212ee64() {
    s32 v1;
    if (mUnk_1cd == 3) {
        v1 = 6;
    } else {
        v1 = 0;
    }
    if (mUnk_1c5 >= 6) {
        mUnk_1bc = mUnk_1bc + 1;
        if ((mUnk_1bc & 7) == 0) {
            mUnk_1c0 = mUnk_1c0 + 1;
            mUnk_1c0 = mUnk_1c0 & 3;
        }
    }
    if (mUnk_1c5 == 1) {
        return;
    }
    func_ov130_021262dc(((void **) &data_02042590)[data_ov130_02138ce0[mUnk_1c0]], data_ov130_02138cfc[mUnk_1c6 + v1],
                        data_ov130_02138cec[mUnk_1c6 + v1], -1, 1);
}

void UnkStruct_02138d48::func_ov130_0212ef1c() {
    if (func_ov130_02137480() != 4) {
        return;
    }
    func_ov130_02126290(((void **) &data_02042590)[mUnk_1c9 + 218], 128 - data_0208b5b4, 112);
    func_ov130_0212eb9c(0);
}

void UnkStruct_02138d48::func_ov130_0212ef6c() {}

void UnkStruct_02138d48::func_ov130_0212ef70(s32 a) {
    u8 *v1 = (u8 *) func_020087f0(data_ov130_02137c90[mUnk_1cd]);
    if (a == 0) {
        GXS_LoadBGPltt(v1 + (mUnk_1c6 * 2 + 1) * 32, (mUnk_1c6 + 7) * 32, 32);
    } else {
        GXS_LoadBGPltt(v1 + mUnk_1c6 * 64, (mUnk_1c6 + 7) * 32, 32);
    }
    func_020087c0(v1);
}

void UnkStruct_02138d48::func_ov130_0212efe4() {
    u16 *v1;
    if (mUnk_1cd != 4) {
        v1 = (u16 *) func_020087f0(data_ov130_02137c90[mUnk_1cd]);
        s32 v2;
        if (mUnk_1cd == 3) {
            v2 = 8;
        } else {
            v2 = 6;
        }
        for (s32 v3 = 0; v3 < v2; v3++) {
            GXS_LoadBGPltt(v1 + v3 * 32, (v3 + 7) * 32, 32);
        }
    } else {
        v1 = (u16 *) func_020087f0(0xc809);
        GXS_LoadBGPltt(v1 + 192, 96, 96);
    }
    func_020087c0(v1);
}

u8 func_ov130_0212f084(void) {
    return data_ov130_0213acb4;
}

void UnkStruct_02138d48::func_ov130_0212f094() {
    func_02023b58(data_ov130_02137ca0[mUnk_1cd], data_ov130_02137c80[mUnk_1cd]);
    if (mUnk_1cd == 3) {
        func_02023b44(256, 0);
    } else {
        func_02023b44(0, 0);
    }
}

s32 UnkStruct_02138d48::func_v3() {
    return 1;
}

s32 UnkStruct_02138d48::func_v9() {
    for (s32 v1 = data_02088804 - 1; v1 >= 0; v1--) {
        mUnk_64[data_ov130_0213accc[v1 & 0xff]].func_v3();
    }
    func_ov130_0212ef1c();
    func_ov130_0212ee64();
    func_ov130_0212ec6c();
    func_ov130_0212eb9c(1);
    return 1;
}
