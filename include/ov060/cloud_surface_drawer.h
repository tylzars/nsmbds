#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "main/second_startup_screen.h"
#include "main/file_slot.h"
#include "main/model_render.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"

class PlaneVector;

class Process;

void LoadIKumoNsbtx(void);

BOOL LoadIKumoNsbtxWrapper(void);

Process *CreateCloudPlatform(void);

class CloudSurfaceDrawer {
public:
    void DrawSurface(Vector *drawPosition, PlaneVector *controlPoints, PlaneVector *controlPointsEnd,
                     PlaneVector *curvePointPtr);
    void InitTextureParams();
    BOOL TryLocateIKumoTexture();

    /* 00 */ TextureHolder mTexture;
    /* 08 */ u32 mStripParams;
    /* 0c */ u32 mLeftCapParams;
    /* 10 */ u32 mRightCapParams;
    /* 14 */ u32 mTexPlttBase;
    /* 18 */ BoundsRect mViewBounds;
};
