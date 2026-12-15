#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "ov000/unk_types.h"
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

struct TileBoundsRecord;

#pragma once




















class Process;

struct ProcessKindRecord;

BOOL LoadTogeMetBodyNsbmdAndMetNsbca(void);

Process *CreateTogeMetBody(void);

extern ProcessKindRecord gTogeMetBodyRecord;

class Collider;

class TogeMetBody;

typedef BOOL (TogeMetBody::*TogeMetBodyFn)(s32);

// TogeMetBody: toge is Japanese for a spike.
class TogeMetBody : public ReactiveObject {
public:
    virtual ~TogeMetBody() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual BOOL AdvanceDefeatedFlightState();
    virtual BOOL AdvanceSoundStartedFlightState();
    virtual s32 ReactToHazard();
    virtual void ResolveEnemyContact(Collider *collider, ReactiveObject *otherObject);
    virtual void StartDefeatedFlight(s32 horizontalVelocity, s32 verticalVelocity, s32 verticalAcceleration, u8 d);
    BOOL ReverseCrawlAndTurn(s32 funcArgument);
    BOOL AdvanceCrawl(s32 funcArgument);
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(TogeMetBodyFn newFunc, s32 funcArgument);

    /* 3f4 */ ModelRenderAnimation mTogeMetBodyNsbmdAndMetNsbca;
    /* 49c */ TogeMetBodyFn mCurrentFunc;
    /* 4a4 */ Vector mCrawlPos;
    /* 4b4 */ PlaneVector mPathPoints[64];
    /* 7b4 */ s32 mDirectionSign;
    /* 7b8 */ s8 mCurrentFuncStep;
    /* 7b9 */ u8 mCrawlPathIndex;
    /* 7ba */ u8 mPosPathIndex;
    /* 7bb */ u8 mAnglePathIndex;
    /* 7bc */ u8 mCrawlDirection;
    /* 7bd */ u8 mCrawlSideIndex;
    /* 7be */ u8 pad_7be[2];
};

extern const s16 gTogeMetBodyDefeatedAngleXByFacing[2];
extern const s16 gTogeMetBodySoundStartedAngleXByFacing[2];
extern const s16 gTogeMetBodyDrawAngleYByCrawlDirection[2];
extern const s32 gMoveSpeedByCrawlDirection[2];
extern const s32 gTogeMetBodyCrawlSideOffsetsX[4];
extern const s32 gTogeMetBodyCrawlSideOffsetsY[4];
extern const s32 gTogeMetBodyCrawlPosOffsetsX[4];
extern const s32 gTogeMetBodyCrawlPosOffsetsY[4];
extern const s32 gTogeMetBodyBoundsOffsetsX[4];
extern const s32 gTogeMetBodyBoundsOffsetsY[4];
extern s32 gTogeMetBodyPathOffsetsX[4];
extern const s32 gTogeMetBodyPathOffsetsY[4];
extern const u8 gTogeMetBodyCrawlSideBySideIndex[4];
extern const u8 gTogeMetBodyCrawlPathIndexByDirection[4];
extern const u8 gTogeMetBodyAnglePathIndexByDirection[4];
extern const ColliderParams gTogeMetBodyColliderParams;
extern const TileBoundsRecord gTogeMetBodyZeroBoundsRecord;
