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
#include "main/second_startup_screen.h"
#include "main/file_slot.h"
#include "main/slot_players.h"
#include "ov000/unk_types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadITekkyuFiles(void);

Process *CreateITekkyu(void);

extern ProcessKindRecord gITekkyuRecord;

class ITekkyu;

typedef BOOL (ITekkyu::*ITekkyuFn)(s32);

extern const s16 gITekkyuAngleZPerFrameByOptionBit[];
extern const s32 gITekkyuPointDistances[];
extern const s16 gITekkyuAngleZTable[];
extern const ColliderParams gITekkyuColliderParams;

// ITekkyu: tekkyu is Japanese for an iron ball.
class ITekkyu : public ReactiveObject {
public:
    ITekkyu();
    virtual ~ITekkyu();
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void UpdateColliderAndPointsFromAngle();
    BOOL AdvanceRotationState(s32 funcArgument);
    void AdvanceCurrentFuncOrDefault(s32 funcArgument);
    BOOL SetCurrentFunc(ITekkyuFn newFunc, s32 funcArgument);

    /* 3f4 */ ModelRenderAnimation mITekkyuNsbmdAndNsbca;
    /* 49c */ ITekkyuFn mCurrentFunc;
    /* 4a4 */ ITekkyuFn mPrevFunc;
    /* 4ac */ Vector mUnk_4ac[2];
    /* 4cc */ u8 pad_4cc[8];
    /* 4d4 */ s16 mAngleZPerFrame;
    /* 4d6 */ s8 mCurrentFuncStep;
    /* 4d7 */ u8 pad_4d7;
};
