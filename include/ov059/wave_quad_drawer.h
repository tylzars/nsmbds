#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "ov000/tile_contact_find.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "ov010/unk_types.h"
#include "ov010/rotated_strip.h"

class Process;

Process *CreateBellowsCorkParent(void);

BOOL LoadBellowsCorkParentFiles(void);

struct WaveQuadDrawer {
    u16 ComputeWhiteToRedColor(s32 scaleFactor);
    void DrawAtPosition(Vector *position);
    s32 SetHeightAndComputeScaledHeight(s32 height);
    void DrawWaveQuads(s32 amplitude);

    /* 00 */ TextureParams mTextureParams[4];
    /* 20 */ u8 pad_20[0x10];
    /* 30 */ s32 mHeight;
    /* 34 */ s16 mCoordFactor;
    /* 36 */ u8 pad_36[2];
};
