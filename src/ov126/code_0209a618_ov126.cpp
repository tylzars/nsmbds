#include "ov126/code_0209a618_ov126.h"
#include "main/code_02009560.h"
#include "main/code_02022a50.h"
#include "main/code_02008a6c.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_0209a894::UnkStruct_0209a894() {}

UnkStruct_0209a8c0::UnkStruct_0209a8c0() : mUnk_f8(0), mUnk_104(0) {}

UnkStruct_0209a698::UnkStruct_0209a698() : mUnk_00(0), mUnk_0c(0) {}

s32 UnkStruct_0209a8c0::func_v3() {
    data_ov126_0209a92c.func_ov126_02099770();
    data_0208b5e4 = 0;
    if (data_ov130_02137df4 >= 0) {
        func_ov126_02098e60(data_ov130_02137df4);
    }
    func_ov130_02122f60();
    if (func_0202334c(data_0203d2b0) == 0) {
        func_020090f8(20);
        func_020097ec();
    }
    data_ov130_021395e8 = 0;
    return 1;
}

UnkStruct_0209a8c0 *func_ov126_0209a72c(void) {
    return new UnkStruct_0209a8c0();
}
