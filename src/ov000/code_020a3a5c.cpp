#include "ov000/code_020a3a5c.h"
#include "main/code_020018ec.h"
#include "main/code_02013c00.h"
#include "main/code_02006b64.h"
#include "main/code_020a0edc.h"
#include "ov000/unk_types.h"
#include "code_020580c4.h"

extern "C" const Unk020c2544 data_ov000_020c2544[6] = {
    {0, -0x1000, -0x1000, 0x7fff, 0x7fff, 0x18c6, 0x212a},
    {-0x300, 0xa00, -0x1000, 0x7ffb, 0x7fff, 0x18c6, 0x212a},
    {0, 0x1000, -0x1000, 0x7fff, 0x7fff, 0x18c6, 0x212a},
    {-0x1000, -0x5e00, -0x3000, 0x7fff, 0x7fff, 0x18c6, 0x212a},
    {0x1000, 0x7000, -0x4000, 0x7fff, 0x7fff, 0x18cf, 0x213},
    {-0x600, -0x300, -0x1000, 0x7fff, 0x7fff, 0x18c6, 0x212a},
};

void NormalizeAndStoreLightVector(s32 index, Vector *vector) {
    vector->Normalize();
    data_ov000_020caa84[index].x = vector->x;
    data_ov000_020caa84[index].y = vector->y;
    data_ov000_020caa84[index].z = vector->z;
}

void SetLightAndMaterialFromTable(u32 tableIndex) {
    if (tableIndex >= 6) {
        tableIndex = 0;
    }
    const Unk020c2544 *row = &data_ov000_020c2544[tableIndex];
    Vector lightVector(row->mUnk_00, row->mUnk_02, row->mUnk_04);
    lightVector.Normalize();
    NNS_G3dGlbLightVector(0, lightVector.x, lightVector.y, lightVector.z);
    NNS_G3dGlbLightColor(0, row->mUnk_06);
    NormalizeAndStoreLightVector(0, &Vector(lightVector.x, lightVector.y, lightVector.z));
    data_ov000_020caa40[0] = row->mUnk_06;
    gMaterialDiffuse = row->mUnk_08;
    gMaterialAmbient = row->mUnk_0a;
    gMaterialEmission = row->mUnk_0c;
    SetMaterialColors();
}

void SetMaterialColors(void) {
    NNS_G3dGlbMaterialColorDiffAmb(gMaterialDiffuse, gMaterialAmbient, 0);
    NNS_G3dGlbMaterialColorSpecEmi(0x20a, gMaterialEmission, 0);
}

s32 CameraProcess::DrawObject() {
    WriteMatrixAndInverse(&mViewMatrix);
    return TRUE;
}

inline CameraProcess::~CameraProcess() {}

UnkStruct_02003080 data_ov000_020caa84[4];
u16 gMaterialDiffuse;
u16 gMaterialAmbient;
u16 gMaterialEmission;
u16 data_ov000_020caa28;
WorldObject *data_ov000_020caa38;
s32 data_ov000_020caa3c;
u16 data_ov000_020caa40[4];
MtxFx43 data_ov000_020caa54;
