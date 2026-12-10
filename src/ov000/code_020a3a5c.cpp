#include "ov000/code_020a3a5c.h"
#include "main/code_020018ec.h"
#include "main/code_02013c00.h"
#include "main/code_02006b64.h"
#include "main/code_020a0edc.h"
#include "ov000/unk_types.h"
#include "code_020580c4.h"

extern "C" const LightMaterialRow gLightMaterialTable[6] = {
    {0, -0x1000, -0x1000, 0x7fff, 0x7fff, 0x18c6, 0x212a},
    {-0x300, 0xa00, -0x1000, 0x7ffb, 0x7fff, 0x18c6, 0x212a},
    {0, 0x1000, -0x1000, 0x7fff, 0x7fff, 0x18c6, 0x212a},
    {-0x1000, -0x5e00, -0x3000, 0x7fff, 0x7fff, 0x18c6, 0x212a},
    {0x1000, 0x7000, -0x4000, 0x7fff, 0x7fff, 0x18cf, 0x213},
    {-0x600, -0x300, -0x1000, 0x7fff, 0x7fff, 0x18c6, 0x212a},
};

void NormalizeAndStoreLightVector(s32 index, Vector *vector) {
    vector->Normalize();
    gLightVectors[index].x = vector->x;
    gLightVectors[index].y = vector->y;
    gLightVectors[index].z = vector->z;
}

void SetLightAndMaterialFromTable(u32 tableIndex) {
    if (tableIndex >= 6) {
        tableIndex = 0;
    }
    const LightMaterialRow *row = &gLightMaterialTable[tableIndex];
    Vector lightVector(row->mLightVectorX, row->mLightVectorY, row->mLightVectorZ);
    lightVector.Normalize();
    NNS_G3dGlbLightVector(0, lightVector.x, lightVector.y, lightVector.z);
    NNS_G3dGlbLightColor(0, row->mLightColor);
    NormalizeAndStoreLightVector(0, &Vector(lightVector.x, lightVector.y, lightVector.z));
    gLightColors[0] = row->mLightColor;
    gMaterialDiffuse = row->mMaterialDiffuse;
    gMaterialAmbient = row->mMaterialAmbient;
    gMaterialEmission = row->mMaterialEmission;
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

UnkStruct_02003080 gLightVectors[4];
u16 gMaterialDiffuse;
u16 gMaterialAmbient;
u16 gMaterialEmission;
u16 gArchiveHeap;
WorldObject *gCameraObject;
s32 gCameraZoom;
u16 gLightColors[4];
MtxFx43 gCameraRotationMatrix;
