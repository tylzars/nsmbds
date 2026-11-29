#include "ov050/code_021481d4.h"

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

BOOL UnkStruct_021483c4::func_v15() {
    void *v1 = func_02009cb4(0x5bc);
    void *v2 = func_02009cb4(0x5bb);
    return mUnk_3f4.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) != 0;
}

BOOL func_ov050_0214822c() {
    func_02009c64(0x5bc, 0);
    func_02009c64(0x5bb, 0);
    return 1;
}

UnkStruct_021483c4 *func_ov050_02148260() {
    return new UnkStruct_021483c4();
}
