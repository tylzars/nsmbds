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

struct ProcessKindRecord;

class Process;

BOOL LoadIYukidamaNsbmd(void);

Process *CreateIYukidama(void);

extern ProcessKindRecord gIYukidamaRecord;

class Collider;

class IYukidama;

typedef BOOL (IYukidama::*IYukidamaFn)(s32);

// IYukidama: yukidama is Japanese for a snowball.
class IYukidama : public ReactiveObject {
public:
    virtual ~IYukidama() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual BOOL AdvanceDefeatedFlightState();
    virtual BOOL AdvanceSoundStartedFlightState();
    virtual s32 ReactToHazard();
    virtual void ReactToEnemyContact();
    virtual void StartDefeatedFlight(s32 velocityX, s32 velocityY, s32 verticalAcceleration, u8 d);
    BOOL AdvanceRollAndGrow(s32 funcArgument);
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(IYukidamaFn newFunc, s32 funcArgument);

    /* 3f4 */ ModelRender mIYukidamaNsbmd;
    /* 484 */ IYukidamaFn mCurrentFunc;
    /* 48c */ FixedTileBoundsRecord mUnk_48c;
    /* 49c */ FixedTileBoundsRecord mUnk_49c;
    /* 4ac */ FixedTileBoundsRecord mUnk_4ac;
    /* 4bc */ s32 mColliderOffsetX;
    /* 4c0 */ s32 mColliderOffsetY;
    /* 4c4 */ s32 mColliderHalfWidth;
    /* 4c8 */ s32 mColliderHalfHeight;
    /* 4cc */ s32 mSizeFactor;
    /* 4d0 */ s32 mRolledDistance;
    /* 4d4 */ s32 mEmitter242Handle;
    /* 4d8 */ u8 pad_4d8;
    /* 4d9 */ s8 mCurrentFuncStep;
    /* 4da */ u8 pad_4da[2];
};

extern const FixedTileBoundsRecord gIYukidamaUndersideBoundsRecord;
extern const FixedTileBoundsRecord gIYukidamaTopBoundsRecord;
extern const FixedTileBoundsRecord gIYukidamaSideBoundsRecord;
extern const ColliderParams gIYukidamaColliderParams;

BOOL ResolveIYukidamaContact(Collider *ownerCollider, Collider *otherCollider);
