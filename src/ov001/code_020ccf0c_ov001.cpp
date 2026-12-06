#include "ov001/code_020ccb1c.h"
#include "autoload_2/code_0204c568.h"
#include "ov001/unk_types.h"

UnkStruct_020ccf0c::UnkStruct_020ccf0c() {
    func_ov001_020cd084(0, 0);
}

void UnkStruct_020ccf0c::func_ov001_020cd094() {}

s32 UnkStruct_020ccf0c::func_ov001_020cd084(s32 a, s32 b) {
    mState = 1;
    return 1;
}

s32 UnkStruct_020ccf0c::func_ov001_020cd074() {
    mState = 2;
    return 1;
}

s32 UnkStruct_020ccf0c::func_ov001_020cd060() {
    if (mState == 1) {
        return 1;
    }
    return 0;
}

s32 UnkStruct_020ccf0c::func_ov001_020cd04c() {
    if (mState == 2) {
        return 1;
    }
    return 0;
}

s32 UnkStruct_020ccf0c::func_ov001_020cd038() {
    if (mState != 1) {
        return 1;
    }
    return 0;
}

void UnkStruct_020ccf0c::func_ov001_020cd034() {}

void UnkStruct_020ccf0c::func_ov001_020cd030() {}

u8 gSecondStartupThreadDone;

Unk0204c9a4V data_ov001_020ceb24 = {func_ov001_020ccffc, 0x146, 0x146};

UnkStruct_0201325c *func_ov001_020ccffc(void) {
    return new UnkStruct_020ceb64();
}

inline UnkStruct_0203d2d0::~UnkStruct_0203d2d0() {}

UnkStruct_020ceb64::~UnkStruct_020ceb64() {}
