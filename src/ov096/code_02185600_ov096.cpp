#include "ov096/code_02185600_ov096.h"
#include "ov096/unk_types.h"
#include "autoload_2/code_0204c568.h"

ProcessKindRecord data_ov096_02187ee0 = {{func_ov096_021859e0, 0xc5, 0xf3}, func_ov096_021859c8};

UnkStruct_02185938::UnkStruct_02185938() {}

Process *func_ov096_021859e0(void) {
    return new UnkStruct_02187ef4();
}

BOOL func_ov096_021859c8(void) {
    LoadWTutaNsbtx();
    return TRUE;
}

s32 UnkStruct_02187ef4::TryCreateModelsOrLocateTex() {
    return mUnk_784.TryLocateWTutaTexture();
}

void UnkStruct_02187ef4::ResetPointsAndLengths() {
    mUnk_784.func_ov054_021617c8();
}

void UnkStruct_02187ef4::SetPointOffset(PlaneVector *a, s32 b) {
    mUnk_784.mUnk_2c8[b].mX = a->mX;
    mUnk_784.mUnk_2c8[b].mY = a->mY;
}

void UnkStruct_02187ef4::SetSegmentLength(s32 a, s32 b) {
    mUnk_784.mUnk_334[b] = a;
}

void UnkStruct_02187ef4::DrawThroughPoints(Vector *a, s32 b) {
    mUnk_784.FlushAndDraw(a, mTotalLength, b);
}

UnkStruct_02185938::~UnkStruct_02185938() {}
