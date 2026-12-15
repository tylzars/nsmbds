#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "main/second_startup_screen.h"
#include "main/file_slot.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "ov010/unk_types.h"
#include "ov010/rotated_strip.h"
#include "ov010/horizontal_quad_mover.h"
#include "ov010/tile_follower.h"
#include "ov010/three_part_quad.h"
#include "ov010/tile_follower_platform_scale.h"
#include "ov000/tile_contact_find.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"

class Process;

class TextureHolder;

void LoadBLiftNsbtx(void);

BOOL TryLocateBLiftTexture(TextureHolder *holder);

BOOL LoadShiftingLiftFiles(void);

Process *CreateShiftingLift(void);

class LiftDrawer {
public:
    void DrawSegments(Vector *translation, u16 angleZ);
    void InitSegments();

    /* 00 */ TextureHolder mTextureHolder;
    /* 08 */ TextureParams mTextureParams[9];
    /* 50 */ u8 mSegmentTextureIndices[7];
    /* 57 */ u8 pad_57;
};
