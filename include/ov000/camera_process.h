#pragma once

#include "types.h"
#include "main/second_startup_screen.h"

struct LightMaterialRow {
    /* 00 */ s16 mLightVectorX;
    /* 02 */ s16 mLightVectorY;
    /* 04 */ s16 mLightVectorZ;
    /* 06 */ u16 mLightColor;
    /* 08 */ u16 mMaterialDiffuse;
    /* 0a */ u16 mMaterialAmbient;
    /* 0c */ u16 mMaterialEmission;
};

extern const LightMaterialRow gLightMaterialTable[6];
extern Vector gLightVectors[4];
extern u16 gLightColors[4];
extern u16 gMaterialAmbient;
extern u16 gMaterialDiffuse;
extern u16 gMaterialEmission;

void SetMaterialColors(void);
void SetLightAndMaterialFromTable(u32 tableIndex);
void NormalizeAndStoreLightVector(s32 index, Vector *vector);
class CameraPose;
extern CameraPose *gCameraObject;
extern s32 gCameraZoom;
