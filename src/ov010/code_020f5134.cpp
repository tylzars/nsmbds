#include "ov010/code_020f5134.h"
#include "autoload_3/data_02085b10.h"
#include "ov010/code_020f3860.h"
#include "code_02061d7c.h"
#include "code_01ff9010.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL UnkStruct_021270c8::AdvanceNormalState() {
    (this->*mCurrentFunc)(0);
    return 1;
}

s32 UnkStruct_021270c8::DrawObject() {
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    UnkStruct_02039208 drawPos(mPos);
    drawPos.x += mDrawOffsetX;
    drawPos.z += 0x1000;
    DrawAtSnappedPos(&mPartQuadBar, &drawPos, mRotation.mUnk_08);
    return 1;
}
