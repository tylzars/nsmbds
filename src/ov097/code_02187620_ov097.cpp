#include "ov097/code_02187620_ov097.h"
#include "code_01ff9010.h"
#include "code_02061d7c.h"
#include "registers.h"
#include "main/code_02005230.h"
#include "main/code_02006b64.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_0200bed4.h"
#include "ov097/unk_types.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020d9fe4.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_02019c18::UnkStruct_02019c18() {}

inline UnkStruct_02019c18::~UnkStruct_02019c18() {}

void LoadWBouNsbtx(void) {
    func_02009c64(0x5f7, 0);
}

BOOL UnkStruct_02187620::TryLocateWBouTexture() {
    return mUnk_00.LocateTexture(FindSlotFileData(0x5f7)) != 0;
}

void UnkStruct_02187620::func_ov097_021877b4(s32 a) {
    s32 v1 = (a << 9) >> 16;
    mUnk_20 = a >> 6;
    u32 v2 = (u16) v1 << 16;
    mUnk_18 = v2;
    mUnk_1c = v2 | 0x100;
}

void UnkStruct_02187620::func_ov097_02187774() {
    WriteTextureParams(&mUnk_00, &mUnk_08[0], 0x20000, 0, 0);
    WriteTextureParams(&mUnk_00, &mUnk_08[1], 0, 1, 1);
}

void UnkStruct_02187620::func_ov097_0218775c(s32 a) {
    func_ov097_021877b4(a);
    func_ov097_02187774();
}

void UnkStruct_02187620::func_ov097_02187620(UnkStruct_02039208 *a, u16 b) {
    a->SetTranslateScaleRotZAndAttr(&gDrawScale, b);
    s16 v1 = -mUnk_20;
    SetTexImageParamAndPlttBase(&mUnk_08[0]);
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_16 = 0xff00;
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = mUnk_18;
    u32 v3 = ((u16) v1 << 16) | 0xff00;
    reg_G3_VTX_XY = v3;
    reg_G3_TEXCOORD = mUnk_1c;
    u32 v4 = ((u16) v1 << 16) | 0x100;
    reg_G3_VTX_XY = v4;
    reg_G3_TEXCOORD = 0x100;
    reg_G3_VTX_XY = 0x100;
    reg_G3_END_VTXS = 0;
    SetTexImageParamAndPlttBase(&mUnk_08[1]);
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_16 = v3;
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = 0x1000000;
    reg_G3_VTX_XY = ((u16) (s16) (v1 - 0x200) << 16) | 0xff00;
    reg_G3_TEXCOORD = 0x1000100;
    reg_G3_VTX_XY = ((u16) (s16) (v1 - 0x200) << 16) | 0x100;
    reg_G3_TEXCOORD = 0x100;
    reg_G3_VTX_XY = v4;
    reg_G3_END_VTXS = 0;
}
