#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "main/second_startup_screen.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "ov010/unk_types.h"
#include "ov010/horizontal_quad_mover.h"
#include "ov010/tile_follower.h"
#include "ov010/tiled_part_quad_bar.h"
#include "main/file_slot.h"
#include "ov100/lift.h"

struct ProcessKindRecord;

extern ProcessKindRecord gTriLiftRecord;

class Lift;

class TriLift : public Lift {
public:
    virtual ~TriLift() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();

    /* 4a4 */ ModelRender mTriLiftNsbmd;
    /* 534 */ AngleLine mStopLines[3];
};
