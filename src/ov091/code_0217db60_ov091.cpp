#include "ov091/code_0217db60_ov091.h"
#include "registers.h"
#include "ov000/code_020986e0.h"
#include "main/code_02006b64.h"
#include "main/code_0200a234.h"
#include "code_02066e98.h"
#include "code_02061d7c.h"
#include "code_01ff9010.h"
#include "ov091/unk_types.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_02085b10.h"

void UnkStruct_0217e228::InitSegments() {
    UnkStruct_020030a4 *v1 = mSegments;
    UnkStruct_020030a4 *v2 = v1 + 32;
    s32 v3 = 0;
    do {
        v1->func_0201b918(this, v3, 0, v3 + 0x8000, 0);
        v1->mUnk_4e |= 1;
        v1->AddToList();
        v1++;
        v3 += 0x8000;
    } while (v1 < v2);
}

void UnkStruct_0217e228::SetSegmentEnds() {
    UnkStruct_020030a4 *v2 = mSegments;
    UnkStruct_020030a4 *v3 = v2 + 32;
    s32 v4 = 0;
    s32 *v1 = mWaveValues;
    do {
        v2->func_0201b88c(v4, v1[0], v4 + 0x8000, v1[1]);
        v2++;
        v4 += 0x8000;
        v1++;
    } while (v2 < v3);
}

void UnkStruct_0217e228::func_ov091_0217de34() {
    UnkStruct_020030a4 *v1 = mSegments;
    UnkStruct_020030a4 *v2 = v1 + 32;
    do {
        v1->RefreshPointsFromOwner();
        v1++;
    } while (v1 < v2);
}

s32 UnkStruct_0217e228::TryInitOnCreate() {
    mUnk_3b4 = 1;
    MIi_CpuClear32(0, mWaveValues, 0x84);
    InitSegments();
    return TRUE;
}

BOOL UnkStruct_0217e228::AdvanceNormalState() {
    if (RequestEndIfOutOfBounds(0) != 0) {
        return TRUE;
    }
    SetSegmentEnds();
    func_ov091_0217de34();
    return TRUE;
}

s32 UnkStruct_0217e228::DrawObject() {
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    s32 v3 = mUnk_5c.z;
    s32 v5 = 0;
    s32 *v4 = mWaveValues;
    s32 v2 = mUnk_5c.y;
    s32 v1 = mUnk_5c.x;
    reg_G3_MTX_TRANS = v1;
    reg_G3_MTX_TRANS = v2;
    reg_G3_MTX_TRANS = v3;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_DIF_AMB = 0x8000;
    reg_G3_SPE_EMI = v5;
    reg_G3_POLYGON_ATTR = 0x100080;
    reg_G3_TEXIMAGE_PARAM = v5;
    reg_G3_BEGIN_VTXS = 3;
    reg_G3_COLOR = 0x3ff;
    reg_G3_VTX_16 = (u16) ((mWaveValues[0] << 10) >> 16) << 16;
    reg_G3_VTX_16 = v5;
    reg_G3_COLOR = 0x210;
    reg_G3_VTX_XY = v5;
    s32 *v7 = v4 + 33;
    v5 += 0x200;
    v4++;
    do {
        reg_G3_COLOR = 0x3ff;
        u16 v6 = (s16) v5;
        reg_G3_VTX_XY = v6 | (u16) ((*v4 << 10) >> 16) << 16;
        reg_G3_COLOR = 0x210;
        v4++;
        reg_G3_VTX_XY = v6;
        v5 += 0x200;
    } while (v4 < v7);
    reg_G3_END_VTXS = 0;
    return TRUE;
}

UnkStruct_0217e228::~UnkStruct_0217e228() {}
