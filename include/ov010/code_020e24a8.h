#pragma once

#include "ov000/code_020a6c28.h"
#include "main/code_0201cd7c.h"
#include "ov010/code_020df9f8.h"
#include "types.h"

class UnkStruct_02126650 : public UnkStruct_02126428 {
public:
    virtual ~UnkStruct_02126650() {}
};

class UnkStruct_0212653c : public UnkStruct_02126428 {
public:
    virtual ~UnkStruct_0212653c() {}
};

UnkStruct_0212653c *func_ov010_020e257c(void);
UnkStruct_02126650 *func_ov010_020e25b8(void);
UnkStruct_02126428 *func_ov010_020e25f4(void);
BOOL UpdateFrameCycles(void);

struct Unk021263fc {
    /* 00 */ UnkStruct_02126428 *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

struct Unk02126408 {
    /* 00 */ UnkStruct_02126650 *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

struct Unk02126414 {
    /* 00 */ UnkStruct_0212653c *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

void SlotColliderCallback(UnkStruct_020a4820 *self, UnkStruct_020a4820 *other);

extern const u8 gHoldFrameCounts[4];
extern const u8 gQuarterFrameCounts[4];
extern const s16 gProjectileDirectionAngles[2];
extern const s32 gDiagonalVelocityYs[2];
extern const s32 gKindThreeVelocityXs[2];
extern const s32 gDiagonalVelocityXs[2];
extern const s32 gSlotKindVelocityXs[2];
extern const Unk0216c014 data_ov010_0212189c;
extern const Unk0216c014 data_ov010_021218a8;
extern const Unk0216c014 data_ov010_021218b4;
extern const Unk0200ace4 gProjectileBoundsRect;
extern const Unk020a47a0 gOverlapColliderParams;
extern const Unk020a47a0 gSlotColliderParams;
extern const s32 gSlopeVelocityXs[5][2];
extern const s32 gSlopeVelocityYs[5][2];
extern const s32 gKindThreeSlopeVelocityXs[5][2];
extern const s32 gKindThreeSlopeVelocityYs[5][2];
extern UnkStruct_020a6c28 gProjectileContacts[16];
extern UnkStruct_0201d9b8 gProjectilePlacements[16];
