#include "ov130/code_02127ea0_ov130.h"
#include "main/code_0202509c.h"

inline UnkStruct_0203d2d0::~UnkStruct_0203d2d0() {}

inline UnkStruct_02126a38::~UnkStruct_02126a38() {}

UnkStruct_021389d0::~UnkStruct_021389d0() {}

void UnkStruct_021389d0::func_v20(s32 a) {
    switch (a) {
        case 0:
            func_ov130_02137518(1);
            func_02024bec(0x153, 0, 0);
            break;
        case 1:
            data_ov130_02137de4 = 0x14a;
            func_02024bec(0x14e, 0, 0);
            func_ov130_02137518(2);
            break;
        case 2:
            data_ov130_02137de4 = 0x14a;
            func_02024bec(0x14e, 1, 0);
            func_ov130_02137518(2);
            break;
        case 3:
            data_ov130_02137de4 = 0x14a;
            func_02024bec(0x14e, 2, 0);
            func_ov130_02137518(2);
            break;
        case 4:
            data_ov130_02137de4 = 0x152;
            func_02024bec(0x14e, 3, 0);
            func_ov130_02137518(2);
            break;
    }
    mUnk_64 = 0;
}

s8 *UnkStruct_021389d0::func_v19(s32 a) {
    return data_ov130_02138980[a];
}

void UnkStruct_021389d0::func_v18() {
    mUnk_68 = 5;
}

inline UnkStruct_02126a38::UnkStruct_02126a38() {}

inline UnkStruct_021389d0::UnkStruct_021389d0() {}

UnkStruct_021389d0 *func_ov130_0212804c(void) {
    return new UnkStruct_021389d0();
}
