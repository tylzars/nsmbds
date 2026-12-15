#pragma once

#include "types.h"
#include "main/line_attachment.h"
#include "main/plane_vector.h"
#include "ov000/unk_types.h"
#include "ov011/unk_types.h"
#include "ov000/reactive_object.h"
#include "ov010/slot_zoom.h"
#include "ov010/round_banner.h"
#include "autoload_2/process_create_delete.h"
#include "main/second_startup_screen.h"
#include "main/file_slot.h"
#include "main/slot_players.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/sub_oam_entries.h"
#include "main/smoothed_value.h"
#include "code_0204baf0.h"
#include "ov011/data_ov011.h"

class Rotation;

class TileContact;

class Vector;

class Collider;

void SlotColliderCallback(Collider *self, Collider *other);

extern TileContact gProjectileContacts[16];
extern LineAttachment gProjectilePlacements[16];

BOOL AddSlotProjectile(s8 kind, Vector *pos, u8 direction);

BOOL AddProjectileToPool(s8 kind, Vector *pos, u8 direction, Vector *unusedPos);

void UpdateSlotKindsOrRemoveInPool(void);
void UpdateProjectilePool(void);
void DrawProjectilePool(void);

BOOL ForwardToProjectilePoolNop(void);

BOOL NopAlwaysTrueBeforeLoadShape(void);

extern s8 gProjectileCounts[3];
extern Collider gProjectileCollider;

class Projectile;

typedef BOOL (Projectile::*ProjectileFn)(s32);

class Projectile {
public:
    Projectile();
    virtual ~Projectile();
    void UpdateSlotKindOrRemove();
    BOOL AdvanceKindThree(s32 funcArgument);
    void SetupKindThree();
    BOOL IsOverlappingObject();
    BOOL AdvanceDiagonal(s32 funcArgument);
    void SetupDiagonal();
    BOOL TryContactForSlot();
    void SetKindThreeVelocityFromSlope(s32 slopeClass, u8 slopeSide);
    void SetVelocityFromSlope(s32 slopeClass, u8 slopeSide);
    void CreateEmittersAndRemove();
    void SetupSlotKind();
    BOOL AdvanceSlotKind(s32 funcArgument);
    BOOL SetCurrentFunc(ProjectileFn func, s32 argument);
    void Update();
    void RemoveFromPool();
    BOOL SetupAtPosition(s8 kind, Vector *pos, u8 direction, Vector *unusedPos, u8 poolIndex);
    void UpdateTileDrawBits(Vector *pos);
    void UpdateVelocityY();
    static void operator delete(void *memory) {
        ::operator delete(memory);
    }

    /* 04 */ ProjectileFn mCurrentFunc;
    /* 0c */ Vector mPos;
    /* 1c */ Vector mPrevPos;
    /* 2c */ Vector mVelocity;
    /* 3c */ Vector mScale;
    /* 4c */ Rotation mRotation;
    /* 58 */ EntryTableAnimation mEntryTable;
    /* 70 */ s32 mVelocityYPerCall;
    /* 74 */ s32 mVelocityYLimit;
    /* 78 */ u8 pad_78[8];
    /* 80 */ s8 mPresent;
    /* 81 */ s8 mKind;
    /* 82 */ s8 mUnk_82;
    /* 83 */ s8 mCurrentFuncStep;
    /* 84 */ u8 mTileDrawBits;
    /* 85 */ u8 mDirection;
    /* 86 */ u8 mPoolIndex;
    /* 87 */ u8 mTrailFrames;
    /* 88 */ u8 mPosRectId;
    /* 89 */ u8 pad_89[3];
};

class ProjectilePool {
public:
    ProjectilePool();
    virtual ~ProjectilePool();
    BOOL AddProjectile(s8 kind, Vector *pos, u8 direction, Vector *unusedPos);
    void UpdateSlotKindsOrRemove();
    void UpdateProjectiles();
    void DrawProjectiles();
    BOOL NopAlwaysTrue();
    static void operator delete(void *memory) {
        ::operator delete(memory);
    }

    /* 004 */ Projectile mProjectiles[16];
};

extern ProjectilePool *gProjectilePool;
