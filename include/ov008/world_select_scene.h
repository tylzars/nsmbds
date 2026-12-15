#pragma once

#include "types.h"
#include "ov000/unk_types.h"
#include "main/second_startup_screen.h"
#include "main/file_slot.h"
#include "main/slot_players.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"

struct ProcessKind;

extern ProcessKind gWorldSelectSceneRecord;

class WorldSelectScene : public ScreenTransitionProcess {
public:
    WorldSelectScene() {}
    virtual ~WorldSelectScene() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();

    /* 64 */ u8 pad_64[0x4];
};
