#pragma once

#include "types.h"
#include "ov127/unk_types.h"
#include "ov130/model_render_default_scale.h"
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
#include "code_02057ec0.h"
#include "main/file_slot.h"
#include "main/slot_players.h"
#include "main/second_startup_screen.h"
#include "main/unk_types.h"
#include "main/end_fade_process.h"
#include "main/sub_oam_entries.h"
#include "code_0204430c.h"
#include "main/scene_hooks.h"
#include "code_0206c648.h"
#include "main/screen_oam.h"
#include "ov130/mgvs_sound_ids.h"
#include "ov127/data_ov127.h"

struct Quaternion;

struct NNSG3dResFileHeader;

class FallingPart {
public:
    FallingPart();
    ~FallingPart();
    void RefreshModelMatrix();
    void RefreshAndDrawModel();
    void AdvanceFallAndTumble();
    void StartFall(Vector startPos, Vector startVelocity);
    void InitModelAndDeactivate(NNSG3dResFileHeader *modelResource);

    /* 00 */ Vector mPos;
    /* 10 */ Vector mVelocity;
    /* 20 */ Vector mGravity;
    /* 30 */ Vector mUpAxis;
    /* 40 */ Quaternion mRotation;
    /* 50 */ s32 mIsActive;
    /* 54 */ ModelRenderDefaultScale mModel;
    /* e4 */ s16 mTimer;
    /* e6 */ u8 pad_e6[0x2];
};

class PartDropper;

typedef void (PartDropper::*PartDropperFn)();

class PartDropper {
public:
    PartDropper();
    ~PartDropper();
    void NopHateFileAnmHandler();
    void StartHateFileAnm();
    void NopLikeFileAnmHandler();
    void StartLikeFileAnm();
    void AdvanceDropThenEnterReady();
    void StartDropPart();
    void NopHandler();
    void EnterReadyState();
    void ClearFallingPartsAndEnterReady();
    void DrawModelAndFallingParts();
    void AdvanceHandlerAndFallingParts();
    BOOL InitModelAndFallingParts();

    /* 00 */ PartDropperFn mHandlerFunc;
    /* 08 */ FallingPart mFallingParts[22];
    /* 13f8 */ ModelRenderDefaultScaleAnimation mModel;
    /* 14a4 */ ModelFile mModelFile;
    /* 14ac */ ModelFile mFallingPartModelFile;
    /* 14b4 */ ReferenceCountedFileById mWaitAnimationFile;
    /* 14bc */ ReferenceCountedFileById mPickAnimationFile;
    /* 14c4 */ ReferenceCountedFileById mLikeAnimationFile;
    /* 14cc */ ReferenceCountedFileById mHateAnimationFile;
    /* 14d4 */ Vector mUnk_14d4;
    /* 14e4 */ Rotation mUnk_14e4;
};

extern const Vec3 gUpVector;

struct MtxFx43;

extern const MtxFx43 gFigureIdentityMatrix;
