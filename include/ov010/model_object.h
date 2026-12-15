#pragma once

#include "types.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "ov000/reactive_object.h"
#include "ov000/unk_types.h"
#include "ov011/unk_types.h"
#include "ov010/slot_zoom.h"
#include "ov010/round_banner.h"
#include "main/second_startup_screen.h"
#include "main/file_slot.h"
#include "main/slot_players.h"
#include "main/sub_oam_entries.h"
#include "main/smoothed_value.h"
#include "code_0204baf0.h"
#include "ov011/data_ov011.h"

class ReactiveObject;

class PlaneVector;

struct ProcessKindRecord;

class Process;

class ModelObject : public ReactiveObject {
public:
    ModelObject() {}
    virtual ~ModelObject();
    virtual s32 DrawObject();
    virtual void NotifyBeforeDraw();
    virtual void RefreshNodePositionsAfterDraw();

    /* 3f4 */ ModelRender mModel;
    /* 484 */ PlaneVector mRotationOffset;
    /* 490 */ PlaneVector mDrawOffset;
    /* 49c */ u8 mUnk_49c;
    /* 49d */ u8 mAlpha;
    /* 49e */ u8 pad_49e[2];
};

Process *CreateSceneDriver(void);

extern ProcessKindRecord gSceneDriverRecord;

class SceneDriver : public WorldObject {
public:
    virtual ~SceneDriver() {}
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
};
