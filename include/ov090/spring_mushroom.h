#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "ov000/unk_types.h"
#include "ov010/unk_types.h"
#include "ov010/rotated_strip.h"
#include "ov010/horizontal_quad_mover.h"
#include "ov010/tile_follower.h"
#include "main/second_startup_screen.h"
#include "main/file_slot.h"
#include "main/model_render.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/line_attachment.h"
#include "code_0204baf0.h"
#include "ov090/mushroom_drawers.h"

struct ProcessKindRecord;

class Process;

BOOL LoadSpringMushroomFiles(void);

Process *CreateSpringMushroom(void);

extern ProcessKindRecord gSpringMushroomRecord;

// SpringMushroom: kinoko is Japanese for mushroom, as in the I_kinoko_ashib_t.nsbtx texture file.
class SpringMushroom : public ZIndexReactiveObject {
public:
    SpringMushroom() {}
    virtual ~SpringMushroom() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void LaunchPlayersAndStartSpring();
    void RefreshDisplacement();

    /* 3f4 */ AngleLine mLine;
    /* 464 */ SpringMushroomDrawer mDrawer;
    /* 5e0 */ u8 mBoostWindowBySlot[2][2];
    /* 5e4 */ Vector mDrawPos;
    /* 5f4 */ s32 mDisplacement;
    /* 5f8 */ s32 mSpringAmplitude;
    /* 5fc */ u16 mSpringAngle;
    /* 5fe */ u8 pad_5fe[2];
};
