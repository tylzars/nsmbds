#include "ov059/code_021726c0_ov059.h"
#include "ov059/unk_types.h"
#include "registers.h"

static inline void func_ov059_021726c0_inline(s32 a, s32 b, s32 c) {
    reg_G3_MTX_TRANS = a;
    reg_G3_MTX_TRANS = b;
    reg_G3_MTX_TRANS = c;
}

static inline void func_ov059_021726c0_inline_b(s32 a, s32 b, s32 c) {
    reg_G3_MTX_SCALE = a;
    reg_G3_MTX_SCALE = b;
    reg_G3_MTX_SCALE = c;
}

s32 Unk0217472cA::func_ov059_0217277c(s32 a) {
    mUnk_30 = a;
    s32 v1 = MUL_FIXED12_ROUNDED((a >> 1) + 0x20000, 0x80);
    mUnk_34 = v1;
    return MUL_FIXED12_ROUNDED(v1, 0x20000);
}

void Unk0217472cA::func_ov059_021726c0(UnkStruct_02039208 *a) {
    func_ov059_021726c0_inline(a->x, a->y, a->z);
    func_ov059_021726c0_inline_b(0x10000, 0x10000, 0x10000);
    s32 v1 = mUnk_30;
    reg_G3_DIF_AMB = func_ov059_02172d98(v1) | 0x8000;
    reg_G3_SPE_EMI = 0;
    reg_G3_POLYGON_ATTR = 0x1f00c0;
    reg_G3_MTX_MODE = 3;
    reg_G3_MTX_IDENTITY = 0;
    reg_G3_MTX_MODE = 2;
    func_ov059_021727e0(v1);
}
