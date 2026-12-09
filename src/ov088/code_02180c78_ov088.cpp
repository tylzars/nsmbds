#include "ov088/code_02180c78_ov088.h"
#include "registers.h"
#include "ov010/code_020d9fe4.h"
#include "main/code_02009560.h"
#include "ov088/unk_types.h"

static inline void func_ov088_02180d2c_inline1(u32 t, u16 x, u16 y) {
    reg_G3_TEXCOORD = t;
    reg_G3_VTX_XY = x | (y << 16);
}

static inline void func_ov088_02180d2c_inline2(u32 t, u16 x, u16 y, u16 z) {
    reg_G3_TEXCOORD = t;
    reg_G3_VTX_16 = x | (y << 16);
    reg_G3_VTX_16 = z;
}

void Unk0218258cA::func_ov088_02180ea0(s32 a, s32 b) {
    u16 v1 = (a << 24) >> 16;
    mUnk_10 = v1 | 0x1000000;
    u16 v2 = (b << 24) >> 16;
    mUnk_14 = v1;
    mUnk_18 = v2 << 16;
    mUnk_1c = (v2 << 16) | 0x100;
}

void Unk0218258cA::func_ov088_02180e6c(s32 a, s32 b) {
    s32 v1 = a << 9;
    s32 v2 = -v1;
    mRightEdge = v1;
    s32 v3 = v2 + 0x400;
    mLeftEdge = v2;
    u32 v4 = b << 10;
    s32 v5 = -v4;
    mLeftInnerEdge = v3;
    mRightInnerEdge = -v3;
    v5 = v5 - 0x600;
    mBottomEdge = v5;
}

void Unk0218258cA::func_ov088_02180d2c() {
    SetTexImageParamAndPlttBase(&mTextureParams);
    reg_G3_BEGIN_VTXS = 1;
    func_ov088_02180d2c_inline2(0, mLeftEdge, 0xfe00, 0);
    func_ov088_02180d2c_inline1(0x1000000, mLeftEdge, 0xfa00);
    func_ov088_02180d2c_inline1(mUnk_10, mRightEdge, 0xfa00);
    func_ov088_02180d2c_inline1(mUnk_14, mRightEdge, 0xfe00);
    func_ov088_02180d2c_inline1(0, mLeftEdge, 0xfa00);
    func_ov088_02180d2c_inline1(mUnk_18, mLeftEdge, mBottomEdge);
    func_ov088_02180d2c_inline1(mUnk_1c, mLeftInnerEdge, mBottomEdge);
    func_ov088_02180d2c_inline1(0x100, mLeftInnerEdge, 0xfa00);
    func_ov088_02180d2c_inline1(0, mRightInnerEdge, 0xfa00);
    func_ov088_02180d2c_inline1(mUnk_18, mRightInnerEdge, mBottomEdge);
    func_ov088_02180d2c_inline1(mUnk_1c, mRightEdge, mBottomEdge);
    func_ov088_02180d2c_inline1(0x100, mRightEdge, 0xfa00);
    reg_G3_END_VTXS = 0;
}

void LoadObjLiftBlockNsbtx(void) {
    func_02009c64(FILE_ENEMY_OBJ_LIFT_BLOCK_NSBTX, 0);
}

BOOL UnkStruct_02018b68::TryLocateObjLiftBlockTexture() {
    return LocateTexture(FindSlotFileData(FILE_ENEMY_OBJ_LIFT_BLOCK_NSBTX)) != 0;
}

void Unk0218258cA::func_ov088_02180c9c(s32 a, s32 b) {
    func_ov088_02180ea0(a, b);
    func_ov088_02180e6c(a, b);
    WriteTextureParams(&mTextureHolder, &mTextureParams, 0x30000, 0, 0);
}

void Unk0218258cA::func_ov088_02180c78(Vector *a) {
    SetTranslateScaleAndAttr(*a, &gDrawScale);
    func_ov088_02180d2c();
}
