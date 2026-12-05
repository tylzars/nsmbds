#include "ov129/code_020fb814_ov129.h"
#include "ov129/code_020f9824_ov129.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"

void UnkStruct_020fc7e8::func_ov129_020fcb5c() {
    s32 v1 = 0;
    for (s32 i = 0; i < data_02088804; i++) {
        if (mUnk_380.func_ov129_020bfb0c(i) == 0) {
            mUnk_594[i].func_ov130_02125a7c(&data_ov129_0211ec78, 1, 1, 1, 1);
            if (func_ov129_020c0370(i) > 0) {
                v1 = 1;
            }
        }
    }
    mUnk_594[4].func_ov130_02125a7c(&data_ov129_0211ec78, 1, 1, 1, 1);
    for (s32 j = 0; j < 11; j++) {
        for (s32 k = 0; k < 11; k++) {
            if (mUnk_854[j][k].mUnk_18 == 4) {
                v1 = 1;
            }
        }
    }
    if (v1 == 1) {
        func_ov130_021232a8(148);
    }
    mUnk_f4 = 90;
    mUnk_c0 = data_ov129_0211b224;
}

void UnkStruct_020fc7e8::func_ov129_020fcb30() {
    if (mUnk_f4 > 0) {
        mUnk_f4--;
    } else {
        mUnk_c0 = data_ov129_0211b214;
    }
}

void UnkStruct_020fc7e8::func_ov129_020fca6c() {
    mUnk_c0 = data_ov129_0211b1bc;
    u16 v1 = func_02046c28();
    func_ov129_020ba4a8(1);
    if (mUnk_380.func_ov129_020bfab8() == 1) {
        data_ov129_02118548 = 128;
        data_ov129_0211854c = 96;
        func_ov129_020b91cc(12);
    } else {
        data_ov129_02118568 = 128;
        data_ov129_02118554 = 96;
        data_ov129_0211855c = 128;
        data_ov129_02118564 = 96;
        func_ov129_020b91cc(func_ov129_020c033c(v1) + 13);
    }
}

void UnkStruct_020fc7e8::func_ov129_020fca68() {}

UnkStruct_020fca40::~UnkStruct_020fca40() {}

UnkStruct_020fc7e8::~UnkStruct_020fc7e8() {}
