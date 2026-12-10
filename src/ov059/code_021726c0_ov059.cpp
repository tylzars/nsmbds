#include "ov059/code_021726c0_ov059.h"
#include "ov059/unk_types.h"
#include "registers.h"

static inline void func_ov059_021726c0_inline(s32 translationX, s32 translationY, s32 translationZ) {
    reg_G3_MTX_TRANS = translationX;
    reg_G3_MTX_TRANS = translationY;
    reg_G3_MTX_TRANS = translationZ;
}

static inline void func_ov059_021726c0_inline_b(s32 scaleX, s32 scaleY, s32 scaleZ) {
    reg_G3_MTX_SCALE = scaleX;
    reg_G3_MTX_SCALE = scaleY;
    reg_G3_MTX_SCALE = scaleZ;
}

s32 Unk0217472cA::func_ov059_0217277c(s32 height) {
    mUnk_30 = height;
    s32 v1 = MUL_FIXED12_ROUNDED((height >> 1) + 0x20000, 0x80);
    mUnk_34 = v1;
    return MUL_FIXED12_ROUNDED(v1, 0x20000);
}

void Unk0217472cA::DrawAtPosition(Vector *position) {
    func_ov059_021726c0_inline(position->x, position->y, position->z);
    func_ov059_021726c0_inline_b(0x10000, 0x10000, 0x10000);
    s32 v1 = mUnk_30;
    reg_G3_DIF_AMB = ComputeWhiteToRedColor(v1) | 0x8000;
    reg_G3_SPE_EMI = 0;
    reg_G3_POLYGON_ATTR = 0x1f00c0;
    reg_G3_MTX_MODE = 3;
    reg_G3_MTX_IDENTITY = 0;
    reg_G3_MTX_MODE = 2;
    DrawWaveQuads(v1);
}
