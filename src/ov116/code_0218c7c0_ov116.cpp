#include "ov116/code_0218c7c0_ov116.h"
#include "registers.h"
#include "ov010/code_020cc2e0_ov010.h"
#include "ov010/code_020d9fe4.h"
#include "main/code_02009560.h"
#include "ov116/unk_types.h"

void LoadIYukiYukaNsbtx(void) {
    func_02009c64(0x55b, 0);
}

BOOL UnkStruct_ov116_0218c7c0::TryLocateIYukiYukaTexture() {
    return LocateTexture(FindSlotFileData(0x55b)) != 0;
}

void UnkStruct_ov116_0218c7c0::func_ov116_0218ca24(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b) {
    SetTexImageParamAndPlttBase(&mUnk_08);
    reg_G3_BEGIN_VTXS = 3;
    s32 v3 = (s16) (a->mUnk_08 >> 6);
    s32 v1 = (s16) (a->mUnk_04 >> 8);
    s32 v2 = (s16) (a->mUnk_04 >> 6);
    reg_G3_TEXCOORD = (u16) v1;
    reg_G3_VTX_16 = (u16) v2 | (u16) v3 << 16;
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = (u16) v1 | 0x2300000;
    reg_G3_VTX_XY = -0x4c00000 | (u16) v2;
    a++;
    do {
        s32 v6 = (s16) (a->mUnk_04 >> 6);
        s32 v7 = (s16) (a->mUnk_08 >> 6);
        s32 v5 = (s16) (a->mUnk_04 >> 8);
        a++;
        reg_G3_TEXCOORD = (u16) v5;
        reg_G3_VTX_XY = (u16) v6 | (u16) v7 << 16;
        reg_G3_TEXCOORD = (u16) v5 | 0x2300000;
        reg_G3_VTX_XY = -0x4c00000 | (u16) v6;
    } while (a < b);
    reg_G3_END_VTXS = 0;
}

void UnkStruct_ov116_0218c7c0::func_ov116_0218c960(s32 a, s32 b) {
    SetTexImageParamAndPlttBase(&mUnk_10);
    s16 v1 = b;
    s32 v2 = ((a - 0x10000) << 10) >> 16;
    s32 v3 = (a << 10) >> 16;
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_XY = (u16) v2 | (u16) v1 << 16;
    reg_G3_TEXCOORD = 0x2300000;
    reg_G3_VTX_XY = -0x4c00000 | (u16) v2;
    reg_G3_TEXCOORD = 0x2300100;
    reg_G3_VTX_XY = -0x4c00000 | (u16) v3;
    reg_G3_TEXCOORD = 0x100;
    reg_G3_VTX_XY = (u16) v3 | (u16) v1 << 16;
    reg_G3_END_VTXS = 0;
}

void UnkStruct_ov116_0218c7c0::func_ov116_0218c89c(s32 a, s32 b) {
    SetTexImageParamAndPlttBase(&mUnk_18);
    s16 v1 = b;
    s32 v2 = (a << 10) >> 16;
    s32 v3 = ((a + 0x10000) << 10) >> 16;
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_XY = (u16) v2 | (u16) v1 << 16;
    reg_G3_TEXCOORD = 0x2300000;
    reg_G3_VTX_XY = -0x4c00000 | (u16) v2;
    reg_G3_TEXCOORD = 0x2300100;
    reg_G3_VTX_XY = -0x4c00000 | (u16) v3;
    reg_G3_TEXCOORD = 0x100;
    reg_G3_VTX_XY = (u16) v3 | (u16) v1 << 16;
    reg_G3_END_VTXS = 0;
}

void UnkStruct_ov116_0218c7c0::func_ov116_0218c844() {
    WriteTextureParams(this, &mUnk_08, 0x10000, 0, 0);
    WriteTextureParams(this, &mUnk_10, 0, 1, 1);
    WriteTextureParams(this, &mUnk_18, 0, 2, 2);
}

void UnkStruct_ov116_0218c7c0::func_ov116_0218c7c0(UnkStruct_02039208 *a, UnkStruct_020391e8 *b, UnkStruct_020391e8 *c,
                                                   UnkStruct_020391e8 *d) {
    UnkStruct_020391e8 *v1 = WriteCurveFromControlPoints(b, c, d, 4, 0x400);
    a->SetTranslateScaleAndAttr(&gDrawScale);
    func_ov116_0218ca24(d, v1);
    s32 v2 = d->mUnk_08 >> 6;
    func_ov116_0218c960(d->mUnk_04, v2);
    func_ov116_0218c89c(v1[-1].mUnk_04, v2);
}
