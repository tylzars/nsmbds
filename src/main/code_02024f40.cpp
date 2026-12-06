#include "main/code_02024f1c.h"
#include "ov130/unk_types.h"
#include "main/code_0202509c.h"
#include "main/code_02018220.h"
#include "main/code_02023f04.h"

u16 gNextObjectId = 0x181;
u16 data_0203d31c = 0x181;
Unk0203d320 data_0203d320 = {func_0202584c, 0x1470147};

inline UnkStruct_0203d2d0::~UnkStruct_0203d2d0() {}

s32 UnkStruct_0203d330::DrawObject() {
    s32 i;
    if (mElements != 0 && mHasElements != 0) {
        for (i = 0; i < 4; i++) {
            mElements[i].DrawItem();
        }
    }
    if (mTimer != 0 && mState > 0) {
        mTimer = mTimer - 1;
        if (mTimer == 0) {
            RenderTextToScreenMap(0x98, 0, 0, 1, 0);
        }
    }
    return 1;
}

s32 UnkStruct_0203d330::Release() {
    if (mElements != 0) {
        delete[] mElements;
        mElements = 0;
    }
    ClearFourWordTable();
    func_02024f1c();
    SetCaptureOutputFromLevel(0);
    return 1;
}
