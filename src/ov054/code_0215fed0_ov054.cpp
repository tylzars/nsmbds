#include "ov054/code_0215fed0_ov054.h"

void UnkStruct_0215fed0::func_ov054_0215fed0(UnkStruct_02039208 *a) {
    s32 v2;
    s32 v3;
    s32 v4;
    Unk0215fed0A *v5;
    s32 *v6;
    u32 v7;
    u32 v8;
    Unk0215fed0A *v1;
    if (mUnk_134 == 0) {
        return;
    }
    func_ov054_0216016c();
    v5 = mUnk_40;
    v1 = mUnk_130;
    v2 = a->z;
    v3 = a->y;
    v4 = a->x;
    reg_G3_MTX_TRANS = v4;
    reg_G3_MTX_TRANS = v3;
    reg_G3_MTX_TRANS = v2;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_DIF_AMB = 0xffff;
    reg_G3_SPE_EMI = 0;
    reg_G3_POLYGON_ATTR = 0x1f00c0;
    reg_G3_MTX_MODE = 3;
    reg_G3_MTX_IDENTITY = 0;
    reg_G3_MTX_MODE = 2;
    reg_G3_TEXIMAGE_PARAM = mUnk_08;
    reg_G3_TEXPLTT_BASE = mUnk_0c;
    reg_G3_BEGIN_VTXS = 3;
    v6 = mUnk_f4;
    v7 = (u16) (s16) (v5->mUnk_04 >> 7);
    reg_G3_TEXCOORD = v7;
    reg_G3_VTX_16 = (u16) (s16) (v5->mUnk_04 >> 6) | (u16) (s16) (v5->mUnk_08 >> 6) << 16;
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = v7 | 0x800000;
    reg_G3_VTX_XY = (u16) (s16) (v5->mUnk_04 >> 6) | (u16) (s16) ((v5->mUnk_08 - *v6) >> 6) << 16;
    v5++;
    v6++;
    while (v5 < v1) {
        v8 = (u16) (s16) (v5->mUnk_04 >> 7);
        reg_G3_TEXCOORD = v8;
        reg_G3_VTX_XY = (u16) (s16) (v5->mUnk_04 >> 6) | (u16) (s16) (v5->mUnk_08 >> 6) << 16;
        reg_G3_TEXCOORD = v8 | 0x800000;
        reg_G3_VTX_XY = (u16) (s16) (v5->mUnk_04 >> 6) | (u16) (s16) ((v5->mUnk_08 - *v6) >> 6) << 16;
        v5++;
        v6++;
    }
    reg_G3_END_VTXS = 0;
}

void UnkStruct_0215fed0::func_ov054_02160118() {
    u32 v1;
    u32 v2;
    mUnk_134 = 0;
    func_02018b98(&v1, 0);
    v1 = v1 & ~0xf0000;
    v1 = v1 | 0x10000;
    mUnk_08 = v1;
    func_02018b68(&v2, 0);
    mUnk_0c = v2;
}
