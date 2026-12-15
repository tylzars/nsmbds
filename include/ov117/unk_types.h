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
#include "main/slot_players.h"
#include "main/file_slot.h"
#include "main/second_startup_screen.h"

struct WBenCreationBits {
    u32 mFacing : 4;
    u32 mUnk_04 : 24;
    u32 mUnk_28 : 4;
};

union WBenCreationView {
    u32 mWord;
    WBenCreationBits mFields;
};

class IDokanYajirushi;
class WBen;

typedef BOOL (IDokanYajirushi::*IDokanYajirushiFn)(s32);
typedef BOOL (WBen::*WBenFn)(s32);

class IDokanYajirushi : public ReactiveObject {
public:
    IDokanYajirushi() {}
    virtual ~IDokanYajirushi() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceHandlerFuncIfNotNull(s32 funcArgument);

    /* 3f4 */ IDokanYajirushiFn mHandlerFunc;
    /* 3fc */ u8 pad_3fc[8];
    /* 404 */ u8 mDrawBits;
    /* 405 */ u8 pad_405;
    /* 406 */ u16 mAngle;
    /* 408 */ u8 pad_408[4];
};

// WBen: W_ben and W_ben_01 are the stems of the two model files /enemy/W_ben.nsbmd and W_ben_01.nsbmd it loads.
class WBen : public ReactiveObject {
public:
    WBen() {}
    virtual ~WBen() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceRotateBack(s32 funcArgument);
    BOOL AdvanceQuiver(s32 funcArgument);
    BOOL AdvanceUntilNearestOutOfRange(s32 funcArgument);
    BOOL AdvanceRotateAway(s32 funcArgument);
    BOOL AdvanceUntilContactThenRotate(s32 funcArgument);
    BOOL SetCurrentFunc(WBenFn newFunc, s32 funcArgument);

    /* 3f4 */ ModelRender mModels[2];
    /* 514 */ Rotation mSavedRotation;
    /* 520 */ Bounds mBounds;
    /* 58c */ WBenFn mCurrentFunc;
    /* 594 */ s16 mCurrentFuncStep;
    /* 596 */ u8 pad_596[2];
    /* 598 */ s32 mTimer;
    /* 59c */ u8 mModelIndex;
    /* 59d */ u8 mHasContact;
    /* 59e */ u8 pad_59e[2];
};

extern const u8 gDrawBitsByIndex[4];
extern const u8 gListIndexByKind[8];
extern const ColliderParams gWBenFacing4ColliderParams;
extern const ColliderParams gWBenFacing6ColliderParams;

void NopWBenUndersideContact(WBen *wben, ReactiveObject *reactiveObject);
void ResolveWBenTopContact(WBen *wben, ReactiveObject *reactiveObject);

BOOL ResolveWBenContact(Collider *collider, Collider *unusedCollider);
