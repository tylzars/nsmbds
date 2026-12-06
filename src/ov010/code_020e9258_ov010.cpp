#include "ov010/code_020e8168.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

Unk02126b7c data_ov010_02126b7c = {func_ov010_020e9310, 0x1a0013, 0};

UnkStruct_02126b90 *func_ov010_020e9310(void) {
    return new UnkStruct_02126b90();
}

s32 UnkStruct_02126b90::TryInitOnCreate() {
    if ((mUnk_08 & 0xf) == 0) {
        mTimer = 200;
    } else {
        mTimer = 0x200;
    }
    return 1;
}

s32 UnkStruct_02126b90::AdvanceOnExecute() {
    if (mTimer != 0) {
        mTimer = mTimer - 1;
    }
    return 1;
}

s32 UnkStruct_02126b90::DrawObject() {
    return 1;
}

void UnkStruct_02126b90::NotifyEndRequested() {}

s32 UnkStruct_02126b90::Release() {
    return 1;
}
