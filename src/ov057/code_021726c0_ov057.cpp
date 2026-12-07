#include "ov057/code_021726c0_ov057.h"
#include "ov057/unk_types.h"
#include "main/code_02009560.h"
#include "ov010/code_020d9fe4.h"
#include "registers.h"

void LoadWPileNsbtx(void) {
    func_02009c64(0x5fe, 0);
}

BOOL UnkStruct_ov057_021726c0::TryLocateWPileTexture() {
    return mUnk_00.LocateTexture(FindSlotFileData(0x5fe)) != 0;
}

void UnkStruct_ov057_021726c0::func_ov057_0217278c() {
    WriteTextureParams(&mUnk_00, &mUnk_08, 0, 0, 0);
}

void UnkStruct_ov057_021726c0::func_ov057_021726c0(UnkStruct_02039208 *a, s32 b) {
    a->SetTranslateScaleAndAttr(&gDrawScale);
    SetTexImageParamAndPlttBase(&mUnk_08);
    s32 v3 = b << 10 >> 16;
    s32 v1 = (u16) v3 << 16;
    s32 v4 = b << 8 >> 16;
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_16 = v1 | 0xfe00u;
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = (u32) ((u16) v4 << 16);
    reg_G3_VTX_XY = 0xfe00;
    reg_G3_TEXCOORD = (u32) ((u16) v4 << 16) | 0x100;
    reg_G3_VTX_XY = 0x200;
    reg_G3_TEXCOORD = 0x100;
    reg_G3_VTX_XY = v1 | (u32) 0x200;
    reg_G3_END_VTXS = 0;
}
