#pragma once

#include "types.h"
#include "ov010/unk_types.h"
#include "ov010/rotated_strip.h"
#include "ov010/tile_follower.h"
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
#include "main/smoothed_value.h"
#include "main/second_startup_screen.h"
#include "main/line_rider.h"
#include "main/slot_players.h"
#include "main/file_slot.h"
#include "ov000/tile_contact.h"
#include "main/line_attachment.h"
#include "code_0204baf0.h"
#include "itcm/tile_contact_itcm.h"

struct ProcessKindRecord;

class Process;

BOOL LoadSunaSurfaceFiles(void);

Process *CreateSunaSurface(void);

extern ProcessKindRecord gSunaSurfaceRecord;

class SunaSurface;

typedef void (SunaSurface::*SunaSurfaceFn)();

struct SunaSurfaceCreationBits {
    u32 mUnk_00 : 24;
    u32 mShapeIndex : 4;
    u32 mEaseKind : 4;
};

union SunaSurfaceCreationView {
    u32 mWord;
    SunaSurfaceCreationBits mFields;
};

struct PointRecord {
    /* 00 */ s32 mX;
    /* 04 */ s32 mY;
    /* 08 */ s32 mTargetY;
};

#define SUNA_SURFACE_STATE_UNTIL_FLAG_SET 0

#define SUNA_SURFACE_STATE_RAMP_UP 1

#define SUNA_SURFACE_STATE_UNTIL_FLAG_CLEAR 2

#define SUNA_SURFACE_STATE_RAMP_DOWN 3

// SunaSurface: suna is the Japanese word for sand (file /enemy/I_suna.nsbtx).
class SunaSurface : public ReactiveObject {
public:
    virtual ~SunaSurface() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void SetState(s32 state);
    void AdvanceState();
    void AdvanceRampDownState();
    void NopEnterRampDownState();
    void AdvanceUntilFlagClear();
    void NopEnterUntilFlagClearState();
    void AdvanceRampUpState();
    void NopEnterRampUpState();
    void AdvanceUntilFlagSet();
    void NopEnterUntilFlagSetState();

    /* 3f4 */ TwoPointLine mSegments[11];
    /* 8c4 */ PlaneVector mPoints[12];
    /* 954 */ PlaneVector mPointRanges[12];
    /* 9e4 */ SmoothedValue mHeightFraction;
    /* a04 */ TextureHolder mTexture;
    /* a0c */ u32 mTextureImageParams[2];
    /* a14 */ u32 mTexturePaletteBase;
    /* a18 */ SunaSurfaceFn mStateFunc;
    /* a20 */ s32 mState;
    /* a24 */ s32 mEnterPending;
    /* a28 */ s32 mFillBottomY;
    /* a2c */ u8 mUsesFractionEase;
    /* a2d */ u8 pad_a2d[3];
};

extern SunaSurfaceFn gStateEnterFuncsOv097[];
extern SunaSurfaceFn gStateAdvanceFuncsOv097[];
extern s32 gFillBottomYs[2];
extern const PointRecord gPointsPositiveY[12];
extern const PointRecord gPointsNegativeY[12];
extern const PointRecord *gPointTables[2];
extern u32 gSunaStripTextureCoords[28];
extern s16 gSunaStripPoints[56];
