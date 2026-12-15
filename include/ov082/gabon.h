#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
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
#include "main/file_slot.h"
#include "ov000/tile_contact.h"
#include "ov000/tile_contact_find.h"
#include "main/line_attachment.h"
#include "code_0204baf0.h"
#include "itcm/tile_contact_itcm.h"
#include "ov000/unk_types.h"

struct TileBoundsRecord;

struct ProcessKindRecord;

class Process;

BOOL LoadGabonFilesAndIYukidamaNsbmd(void);

Process *CreateGabon(void);

extern ProcessKindRecord gGabonRecord;

class Collider;

class Gabon;

typedef BOOL (Gabon::*GabonFn)();

// Gabon: gabon is the stem of its model and animation files.
class Gabon : public ReactiveObject {
public:
    Gabon() {}
    virtual ~Gabon() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual BOOL IsOutsideView();
    virtual void AdvanceVisualsAfterMove();
    virtual void ReactToStomp();
    virtual void ResolveContactWithPlayer(Collider *collider, ReactiveObject *otherObject);
    BOOL RequestEndIfEveryPartOutside();
    BOOL TryResolveContactAndReflect(ReactiveObject *other);
    BOOL AdvanceThrowProjectileState();
    BOOL AdvanceCarryProjectileState();
    BOOL AdvanceProjectileFlightState();
    BOOL AdvanceTurnState();
    BOOL AdvanceHoldThenProjectileFlight();
    void AdvanceCurrentFunc();
    BOOL SetCurrentFunc(GabonFn newFunc);

    /* 3f4 */ ModelRenderAnimation mModel;
    /* 49c */ ModelRender mProjectileModel;
    /* 52c */ GabonFn mCurrentFunc;
    /* 534 */ GabonFn mPrevFunc;
    /* 53c */ Vector mThrowNodePos;
    /* 54c */ Vector mCarriedNodePos;
    /* 55c */ Vector mProjectilePos;
    /* 56c */ Vector mUnk_56c;
    /* 57c */ Vector mProjectileScale;
    /* 58c */ PlaneVector mProjectileVelocity;
    /* 598 */ s16 mReflectAngleY;
    /* 59a */ u8 mIsOutsideView;
    /* 59b */ u8 mIsProjectileShown;
    /* 59c */ s8 mCurrentFuncStep;
    /* 59d */ u8 pad_59d[3];
};

extern const s16 gGabonYawByFacing[2];
extern const s32 gGabonCarriedNodeByFacing[2];
extern const s32 gGabonFlightVelocityXByFacing[2];
extern const s32 gGabonThrowVelocityXByFacing[2];
extern const Vec3 gGabonCarriedNodeOffset;
extern const TileBoundsRecord gGabonUndersideBounds;
extern const TileBoundsRecord gGabonTopBounds;
extern const TileBoundsRecord gGabonSideBounds;
extern const ColliderParams gGabonColliderParams;
