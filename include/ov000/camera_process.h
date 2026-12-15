#pragma once
#include "types.h"
#include "main/second_startup_screen.h"
#include "code_0204baf0.h"
#include "main/file_slot.h"
#include "code_01ffc378.h"
#include "code_01ffbbe0.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "code_0205803c.h"
#include "code_0205339c.h"
#include "ov000/sub_screen_panel.h"
#include "ov000/sub_screen_panel_entries.h"

class Vector;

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
extern u16 gMaterialAmbient;
extern u16 gMaterialDiffuse;

class CameraProcess : public EndOnFailedCreateProcess {
public:
    CameraProcess() {
        MTX_Identity44_(&mUnk_5c);
        MTX_Identity43_(&mViewMatrix);
    }
    virtual ~CameraProcess() {}
    virtual s32 DrawObject();

    /* 5c */ MtxFx44 mUnk_5c;
    /* 9c */ MtxFx43 mViewMatrix;
};
