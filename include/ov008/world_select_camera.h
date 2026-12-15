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
#include "ov008/world_map_camera.h"
#include "ov008/fixed_orthographic_camera.h"
#include "code_0206f3bc.h"
#include "ov008/scripted_cursor.h"

struct ProcessKind;

extern ProcessKind gWorldSelectCameraRecord;

class WorldMapScene;

extern void (WorldMapScene::*gStateHandlerTable[])();

class ScriptedCursor;

extern void (ScriptedCursor::*gScriptedCursorEnterFuncs[])();
extern void (ScriptedCursor::*gScriptedCursorStateFuncs[])();

class WorldSelectCamera : public CameraPose {
public:
    virtual ~WorldSelectCamera() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    void NopStateHandler();
    void NopEnterHandler();
    void SetState(s32 newState);
    void AdvanceState();

    /* 108 */ void (WorldSelectCamera::*mStateFunc)();
    /* 110 */ s32 mState;
    /* 114 */ s32 mEnterPending;
    /* 118 */ s32 mDistance;
    /* 11c */ s16 mPitchAngle;
    /* 11e */ u8 pad_11e[0x2];
};

extern void (WorldMapCamera::*gWorldMapCameraStateEnterFuncs[])();
extern void (WorldMapCamera::*gWorldMapCameraStateAdvanceFuncs[])();
extern void (FixedOrthographicCamera::*gFixedOrthographicCameraStateFuncs[])();
extern void (FixedOrthographicCamera::*gFixedOrthographicCameraEnterFuncs[])();
