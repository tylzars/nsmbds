#include "ov002/code_020cd098_ov002.h"

UnkStruct_020cd2b8 *func_ov002_020cd0e8(void) {
    return new UnkStruct_020cd2b8();
}

s32 UnkStruct_020cd2b8::func_v0() {
    return 1;
}

s32 UnkStruct_020cd2b8::func_v15() {
    return 1;
}

s32 UnkStruct_020cd2b8::func_v3() {
    func_02009b64();
    u16 a = 0;
    GX_LoadBGPltt(&a, 0, 2);
    return 1;
}

void UnkStruct_020cd2b8::func_v12() {}

s32 UnkStruct_020cd2b8::func_v9() {
    return 1;
}

s32 UnkStruct_020cd2b8::func_v4() {
    return 1;
}

void (UnkStruct_020cd2b8::*data_ov002_020cd308[2])() = {&UnkStruct_020cd2b8::func_ov002_020cc514,
                                                        &UnkStruct_020cd2b8::func_ov002_020cc328};
