#pragma once

#include "types.h"
#include "main/emitter_managers.h"
#include "main/textured_strip.h"
#include "code_0204f4e0.h"
#include "code_0204e924.h"
#include "ov000/unk_types.h"
#include "ov000/camera_process.h"
#include "main/slot_players.h"
#include "main/file_slot.h"
#include "main/second_startup_screen.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "ov011/unk_types.h"
#include "code_02057ec0.h"
#include "code_0204baf0.h"

struct ProcessKind;

extern ProcessKind gOrthographicCameraRecord;

class Process;

Process *CreateOrthographicCamera(void);

class LookAtCameraProcess : public CameraProcess {
public:
    virtual ~LookAtCameraProcess() {}

    /* cc */ Vector mCamTarget;
    /* dc */ Vector mCamPos;
    /* ec */ Vector mCamUp;
    /* fc */ Rotation mRotation;
};

class OrthographicCamera : public LookAtCameraProcess {
public:
    virtual ~OrthographicCamera() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    void SetOrthoProjection(s32 top, s32 bottom, s32 left, s32 right);
};
