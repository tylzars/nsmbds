#include "ov054/code_0215fed0_ov054.h"

// non-matching: regs: a in r7, v1 in r5, zero in ip, v5 in r1 vs r6, lr, r1, ip; 50 words differ (first +0xc)
void UnkStruct_0215fed0::func_ov054_0215fed0(UnkStruct_02039208 *a) {
    if (mUnk_134 == 0) {
        return;
    }
    func_ov054_0216016c();
    Unk0215fed0A *v1 = mUnk_130;
    s32 v2 = a->mUnk_0c;
    s32 v3 = a->mUnk_08;
    s32 v4 = a->mUnk_04;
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
    Unk0215fed0A *v5 = mUnk_40;
    s32 *v6 = mUnk_f4;
    u32 v7 = (u16) (v5->mUnk_04 << 9 >> 16);
    reg_G3_TEXCOORD = v7;
    reg_G3_VTX_16 = (u16) (v5->mUnk_04 << 10 >> 16) | (u16) (v5->mUnk_08 << 10 >> 16) << 16;
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = v7 | 0x800000;
    reg_G3_VTX_XY = (u16) (v5->mUnk_04 << 10 >> 16) | (u16) ((v5->mUnk_08 - *v6) << 10 >> 16) << 16;
    Unk0215fed0A *v9 = v5 + 1;
    v6++;
    while (v9 < v1) {
        u32 v8 = (u16) (v9->mUnk_04 << 9 >> 16);
        reg_G3_TEXCOORD = v8;
        reg_G3_VTX_XY = (u16) (v9->mUnk_04 << 10 >> 16) | (u16) (v9->mUnk_08 << 10 >> 16) << 16;
        reg_G3_TEXCOORD = v8 | 0x800000;
        reg_G3_VTX_XY = (u16) (v9->mUnk_04 << 10 >> 16) | (u16) ((v9->mUnk_08 - *v6) << 10 >> 16) << 16;
        v9++;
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
