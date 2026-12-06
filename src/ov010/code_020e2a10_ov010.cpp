#include "ov010/code_020e6320.h"
#include "ov010/code_020e5ac4.h"
#include "ov010/code_020e4ef8.h"
#include "main/code_020119e8.h"
#include "main/code_0201fb30.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020e39dc.h"
#include "ov010/code_020e24a8.h"
#include "ov000/code_020a9c8c.h"
#include "ov000/code_020a3e04.h"
#include "autoload_3/data_0208b320.h"
#include "main/code_0200aed8.h"
#include "main/code_020204d0.h"
#include "main/code_02022a50.h"
#include "ov000/code_020a6d3c.h"

static inline Vec3 *func_ov010_020e2a3c_inline3(UnkStruct_02039208 *vector) {
    return vector;
}

static inline BOOL func_ov010_020e2a3c_inline2(UnkStruct_021284e8 *slotObject) {
    return slotObject->mPower == 3;
}

static inline BOOL func_ov010_020e2a3c_inline(UnkStruct_021284e8 *slotObject) {
    return slotObject->mUnk_79c != 0 || slotObject->mUnk_7c1 != 0;
}

static inline BOOL IsPlayerTiny(UnkStruct_021284e8 *slotObject) {
    return slotObject->mPower == 4;
}

static inline BOOL func_ov010_020e3198_inline2(UnkStruct_021284e8 *slotObject) {
    return data_0208b350[slotObject->mUnk_11e] != 0;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

s8 gProjectileCounts[3];
ProjectilePool *gProjectilePool;
UnkStruct_020a6c28 gProjectileContacts[16];
UnkStruct_0201d9b8 gProjectilePlacements[16];
UnkStruct_020a4820 gProjectileCollider;
extern "C" const s16 gProjectileDirectionAngles[2] = {0x4000, -16384};
extern "C" const s32 gSlotKindVelocityXs[2] = {0x3a00, -14848};
extern "C" const s32 gKindThreeVelocityXs[2] = {0x1d00, -7424};
extern "C" const s32 gDiagonalVelocityYs[2] = {0xb00, 0x500};
extern "C" const s32 gDiagonalVelocityXs[2] = {0xb00, 0xe00};
extern "C" const Unk0216c014 data_ov010_021218b4 = {0, 0x4000, 0x4000};
extern "C" const Unk0216c014 data_ov010_0212189c = {0, 0, 0};
extern "C" const Unk0216c014 data_ov010_021218a8 = {0, 0, 0x8000};
extern "C" const Unk0200ace4 gProjectileBoundsRect = {0, 0, 0x8000, 0x8000};
extern "C" const Unk020a47a0 gSlotColliderParams = {0, 0, 0x3000, 0x3000, 7, 1, 0x373, 0, 0, SlotColliderCallback};

ProjectilePool::ProjectilePool() {
    gProjectilePool = this;
    for (s32 i = 0; i < 3; i++) {
        gProjectileCounts[i] = 0;
    }
}

ProjectilePool::~ProjectilePool() {
    gProjectilePool = 0;
}

BOOL ProjectilePool::func_ov010_020e4008() {
    return 1;
}

void ProjectilePool::DrawProjectiles() {
    UnkStruct_020391e8 scale;
    s16 zeroRecord[2];
    zeroRecord[0] = 0;
    zeroRecord[1] = 0;
    s32 i = 0;
    Projectile *projectile = mProjectiles;
    for (; i < 16; i++) {
        if (projectile->mPresent != 0) {
            scale.mUnk_04 = projectile->mScale.x;
            scale.mUnk_08 = projectile->mScale.y;
            projectile->mEntryTable.func_0200b3f4(projectile->mPos.x, projectile->mPos.y + 0x4000,
                                                  (u8) (projectile->mTileDrawBits | (projectile->mDirection ^ 1)), 0, 3,
                                                  &scale, 0, zeroRecord, 0);
        }
        projectile++;
    }
}

void ProjectilePool::UpdateProjectiles() {
    s32 i = 0;
    Projectile *projectile = mProjectiles;
    for (; i < 16; i++) {
        if (projectile->mPresent != 0) {
            projectile->Update();
        }
        projectile++;
    }
}

void ProjectilePool::UpdateSlotKindsOrRemove() {
    s32 i = 0;
    Projectile *projectile = mProjectiles;
    for (; i < 16; i++) {
        if (projectile->mPresent != 0) {
            projectile->UpdateSlotKindOrRemove();
        }
        projectile++;
    }
}

BOOL ProjectilePool::AddProjectile(s8 kind, UnkStruct_02039208 *pos, u8 direction, UnkStruct_02039208 *unusedPos) {
    Projectile *projectile = mProjectiles;
    for (s32 i = 0; i < 16; i++) {
        if (projectile->mPresent == 0) {
            return projectile->SetupAtPosition(kind, pos, direction, unusedPos, i);
        }
        projectile++;
    }
    return 0;
}

BOOL func_ov010_020e3e84(void) {
    return 1;
}

BOOL func_ov010_020e3e6c(void) {
    return gProjectilePool->func_ov010_020e4008();
}

void DrawProjectilePool(void) {
    gProjectilePool->DrawProjectiles();
}

void UpdateProjectilePool(void) {
    gProjectilePool->UpdateProjectiles();
}

void UpdateSlotKindsOrRemoveInPool(void) {
    gProjectilePool->UpdateSlotKindsOrRemove();
}

BOOL AddProjectileToPool(s8 kind, UnkStruct_02039208 *pos, u8 direction, UnkStruct_02039208 *unusedPos) {
    return gProjectilePool->AddProjectile(kind, pos, direction, unusedPos);
}

BOOL AddSlotProjectile(s8 kind, UnkStruct_02039208 *pos, u8 direction) {
    if (gProjectileCounts[kind] >= 2) {
        return 0;
    }
    UnkStruct_02039208 unusedPos(0x1e99, 0x1e99, 0x1e99);
    return AddProjectileToPool(kind, pos, direction, &unusedPos);
}

BOOL UnkStruct_02039208::AddDiagonalProjectile(u8 direction, UnkStruct_02039208 *unusedPos) {
    if (gProjectileCounts[2] >= 12) {
        return 0;
    }
    return AddProjectileToPool(2, this, direction, unusedPos);
}

BOOL UnkStruct_02039208::AddKindThreeProjectile(u8 direction) {
    if (gProjectileCounts[2] >= 12) {
        return 0;
    }
    UnkStruct_02039208 unusedPos(0x1e99, 0x1e99, 0x1e99);
    return AddProjectileToPool(3, this, direction, &unusedPos);
}

Projectile::Projectile() {
    mPresent = 0;
    mKind = 0;
    mUnk_82 = -1;
    mCurrentFunc = 0;
}

Projectile::~Projectile() {}

void Projectile::UpdateVelocityY() {
    s32 clampedVelocity = mVelocityYLimit;
    s32 velocity = mVelocity.y;
    if (velocity < clampedVelocity) {
        s32 velocityMinusPerCall = velocity - mVelocityYPerCall;
        if (velocityMinusPerCall <= clampedVelocity) {
            clampedVelocity = velocityMinusPerCall;
        }
        mVelocity.y = clampedVelocity;
    } else if (velocity > clampedVelocity) {
        s32 velocityPlusPerCall = velocity + mVelocityYPerCall;
        if (velocityPlusPerCall >= clampedVelocity) {
            clampedVelocity = velocityPlusPerCall;
        }
        mVelocity.y = clampedVelocity;
    }
}

void Projectile::UpdateTileDrawBits(UnkStruct_02039208 *pos) {
    if ((func_ov000_020a6d18(pos->x, pos->y) & 0x3000) != 0) {
        mTileDrawBits = 0x10;
    } else {
        mTileDrawBits = 0;
    }
}

BOOL Projectile::SetupAtPosition(s8 kind, UnkStruct_02039208 *pos, u8 direction, UnkStruct_02039208 *unusedPos,
                                 u8 poolIndex) {
    mPresent = 1;
    mKind = kind;
    mPos.x = pos->x;
    mPos.y = pos->y;
    mPos.z = pos->z;
    mPrevPos.x = pos->x;
    mPrevPos.y = pos->y;
    mPrevPos.z = pos->z;
    mDirection = direction;
    mPosRectId = func_0201f000(&mPos);
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mEntryTable.SetupEntryTable(data_ov011_0212ed10, 0, 1, 0x1000, 0);
    mPoolIndex = poolIndex;
    UpdateTileDrawBits(&mPos);
    gProjectileCounts[mKind] = gProjectileCounts[mKind] + 1;
    if (mKind == 2) {
        SetupDiagonal();
    } else if (mKind == 3) {
        SetupKindThree();
    } else {
        SetupSlotKind();
    }
    gProjectileContacts[mPoolIndex].func_ov000_020ab0b0();
    return 1;
}

void Projectile::RemoveFromPool() {
    if (gProjectileCounts[mKind] != 0) {
        gProjectileCounts[mKind]--;
    }
    mPresent = 0;
    mKind = 0;
    mUnk_82 = -1;
    mCurrentFunc = 0;
}

void Projectile::Update() {
    mEntryTable.AdvanceEntryTable();
    if (mCurrentFunc != 0) {
        mPrevPos.x = mPos.x;
        mPrevPos.y = mPos.y;
        mPrevPos.z = mPos.z;
        (this->*mCurrentFunc)(0);
    }
}

BOOL Projectile::SetCurrentFunc(Unk020e3c0cFn func, s32 argument) {
    if (mCurrentFunc != func) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(argument);
        }
        mCurrentFunc = func;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(argument);
    }
    return 1;
}

BOOL Projectile::AdvanceSlotKind() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if (func_0200aed8(&mPos, &gProjectileBoundsRect, mPosRectId) != 0 ||
            func_ov000_0209ae88(&mPos, &gProjectileBoundsRect, mPosRectId) != 0) {
            RemoveFromPool();
            return 1;
        }
        UnkStruct_020a6c28 *contact = &gProjectileContacts[mPoolIndex];
        UnkStruct_0201d9b8 *placement = &gProjectilePlacements[mPoolIndex];
        VEC_Add(func_ov010_020e2a3c_inline3(&mPos), &mVelocity, func_ov010_020e2a3c_inline3(&mPos));
        UpdateVelocityY();
        ((UnkStruct_020a6c28 *) contact)->func_ov000_020ab05c();
        gProjectilePlacements[mPoolIndex].func_0201d954(0);
        ((UnkStruct_020a6c28 *) contact)
            ->func_ov000_020a9090(&mPos, (UnkStruct_02039208 *) &mVelocity, (s8 *) &mKind, &data_ov010_0212189c,
                                  &data_ov010_021218a8, &data_ov010_021218b4, placement, 0);
        UpdateTileDrawBits(&mPos);
        if (mPos.func_ov000_0209c590(&mPrevPos, 1, 1) == 2) {
            func_02012398(0x125, &mPos);
            CreateEmittersAndRemove();
            return 1;
        }
        u32 contactBits = ((UnkStruct_020a6c28 *) contact)->mUnk_7c;
        if ((contactBits & 0xff7f) != 0) {
            if ((contactBits & 0xe03f) != 0) {
                func_02012398(0x125, &mPos);
                CreateEmittersAndRemove();
                return 1;
            }
            if ((contactBits & 0x1f40) != 0 &&
                ((contactBits & 0x400) == 0 || gProjectilePlacements[mPoolIndex].func_0201c1e4(0x200) == 0)) {
                if (((UnkStruct_020a6c28 *) contact)->func_ov000_020a8140() != 0x3000) {
                    BOOL slopeClass = ((UnkStruct_020a6c28 *) contact)->func_ov000_020a805c();
                    u8 slopeSide = ((UnkStruct_020a6c28 *) contact)->func_ov000_020a7fd4();
                    if (((UnkStruct_020a6c28 *) contact)->func_ov000_020a7ecc(mDirection) >= 0x2d16) {
                        func_02012398(0x125, &mPos);
                        CreateEmittersAndRemove();
                        return 1;
                    }
                    SetVelocityFromSlope(slopeClass, slopeSide);
                }
            } else {
                func_02012398(0x125, &mPos);
                CreateEmittersAndRemove();
                return 1;
            }
        }
        if (TryContactForSlot() != 0 ||
            (placement->func_0201d940() != 0 && (u16) (placement->func_0201d940()->mUnk_4e & 0x1000) != 0)) {
            if ((u16) (gProjectileCollider.mUnk_a0 & 1) != 0) {
                UnkStruct_020a4820 *collider = (UnkStruct_020a4820 *) &gProjectileCollider;
                UnkStruct_021284e8 *hitObject = (UnkStruct_021284e8 *) func_ov000_020a3d68(collider);
                UnkStruct_021284e8 *hitObjectForSlot = (UnkStruct_021284e8 *) func_ov000_020a3d68(collider);
                if (func_ov000_02098dd8(mPos.y, (UnkStruct_020a4820 *) collider, hitObjectForSlot->mUnk_11e) == 0) {
                    if (func_ov010_020e2a3c_inline2(hitObject) ||
                        (hitObject->mUnk_778 & PLAYER_FLAG_IN_BLUE_SHELL) != 0) {
                        func_02012398(0x125, &mPos);
                    }
                    CreateEmittersAndRemove();
                    return 1;
                }
            } else {
                CreateEmittersAndRemove();
                return 1;
            }
        }
        mTrailFrames = mTrailFrames + 1;
        if (mTrailFrames > 2) {
            mTrailFrames = 0;
            AddTransientToPool(0x12, &mPos, 0, 0, 0, mTileDrawBits);
        }
    }
    return 1;
}

void Projectile::SetupSlotKind() {
    if (func_ov000_020a7684(mPos.x, mPos.y) != 0) {
        func_02012398(0x125, &mPos);
        CreateEmittersAndRemove();
        return;
    }
    UpdateTileDrawBits(&mPos);
    mRotation.mUnk_06 = gProjectileDirectionAngles[mDirection];
    mVelocity.x = gSlotKindVelocityXs[mDirection];
    mVelocity.y = -0x3000;
    mVelocity.z = 0;
    mVelocityYPerCall = -0x700;
    mVelocityYLimit = -0x4000;
    SetCurrentFunc((Unk020e3c0cFn) &Projectile::AdvanceSlotKind, 0);
}

void Projectile::CreateEmittersAndRemove() {
    CreateEmitterAt(0xac, &mPos);
    CreateEmitterAt(0xad, &mPos);
    RemoveFromPool();
}

void Projectile::SetVelocityFromSlope(s32 slopeClass, u8 slopeSide) {
    s32 sideIndex = 0;
    if (mDirection == slopeSide) {
        sideIndex = 1;
    }
    mVelocity.x = data_ov000_020c4ec4[mDirection] * gSlopeVelocityXs[slopeClass][sideIndex];
    mVelocity.y = gSlopeVelocityYs[slopeClass][sideIndex];
    mVelocity.z = 0;
}

void Projectile::SetKindThreeVelocityFromSlope(s32 slopeClass, u8 slopeSide) {
    s32 sideIndex = 0;
    if (mDirection == slopeSide) {
        sideIndex = 1;
    }
    mVelocity.x = data_ov000_020c4ec4[mDirection] * gKindThreeSlopeVelocityXs[slopeClass][sideIndex];
    mVelocity.y = gKindThreeSlopeVelocityYs[slopeClass][sideIndex];
    mVelocity.z = 0;
}

void SlotColliderCallback(UnkStruct_020a4820 *self, UnkStruct_020a4820 *other) {
    if ((u16) (other->mUnk_14.mUnk_14 & 2) == 0) {
        return;
    }
    UnkStruct_020986e0 *selfOwner = (UnkStruct_020986e0 *) self->mUnk_04;
    UnkStruct_020986e0 *otherOwner = (UnkStruct_020986e0 *) other->mUnk_04;
    self->mUnk_a6 = self->mUnk_a6 | 2;
    if (otherOwner->mUnk_11c == 2) {
        if ((otherOwner->mUnk_3b4 & 0x20) != 0) {
            return;
        }
        otherOwner->mUnk_3ee = (u32) (selfOwner->mUnk_cc.x & 0x80000000) >> 31;
        if (otherOwner->mUnk_340 != 5) {
            otherOwner->func_ov000_020a0b5c(selfOwner->mUnk_11e);
        }
        otherOwner->mUnk_3b4 = otherOwner->mUnk_3b4 | 0x20;
    } else if (otherOwner->mUnk_11c == 1) {
        s8 otherSlot = otherOwner->mUnk_11e;
        if (func_ov000_02098dd8(selfOwner->mUnk_5c.y, self, otherSlot) != 0) {
            return;
        }
        if (otherSlot == selfOwner->mUnk_11e) {
            self->mUnk_a0 = self->mUnk_a0 & ~1;
            return;
        }
        UnkStruct_021284e8 *slotObject = func_02020608(otherSlot);
        if (func_ov010_020e2a3c_inline(slotObject)) {
            self->mUnk_a0 = self->mUnk_a0 & ~1;
            return;
        }
        if (IsPlayerTiny(slotObject)) {
            slotObject->TryTakeDamage(0, 0, 0x4000, 0);
            return;
        }
        if ((slotObject->mUnk_77c & 0x4000000) != 0) {
            return;
        }
        if (func_ov010_020e2a3c_inline2(slotObject)) {
            return;
        }
        if (func_ov010_020e3198_inline2(slotObject)) {
            return;
        }
        if ((slotObject->mUnk_778 & PLAYER_FLAG_IN_BLUE_SHELL) != 0) {
            return;
        }
        UnkStruct_020391e8 horizontalVector;
        horizontalVector.mUnk_04 = data_ov000_020c4ec4[(u8) ((u32) (selfOwner->mUnk_cc.x & 0x80000000) >> 31)] * 0x1600;
        horizontalVector.mUnk_08 = 0;
        slotObject->TryKnockBackLight(&horizontalVector);
    }
}

BOOL Projectile::TryContactForSlot() {
    UnkStruct_021284e8 *slotObject = func_02020608(mKind);
    UnkStruct_020a4820 *collider = &gProjectileCollider;
    data_ov000_020ca8b8->mUnk_cc.x = mVelocity.x;
    data_ov000_020ca8b8->func_ov000_020a0b5c(mKind);
    collider->func_ov000_020a4714();
    collider->func_ov000_020a445c(&mPos, (Unk020a47a0 *) &gSlotColliderParams, slotObject->mUnk_120.mUnk_a4, 0);
    if ((u16) (collider->mUnk_a0 & 0x331) != 0) {
        if ((u8) (collider->mUnk_a5 & 1) != 0) {
            func_02012398(0x125, &mPos);
        }
        return 1;
    }
    return 0;
}

void Projectile::SetupDiagonal() {
    UnkStruct_020391e8 screenPos;
    u8 direction = mDirection;
    u8 flipX = direction & 1;
    u8 flipY = (direction & 2) >> 1;
    mRotation.mUnk_06 = gProjectileDirectionAngles[direction & 1];
    s32 offCenter = 0;
    u32 pixelRow;
    pixelRow = mPos.y >> 12;
    data_ov000_020ca858(mPos.x >> 12, pixelRow, &screenPos.mUnk_04, &screenPos.mUnk_08);
    if (screenPos.mUnk_04 <= -0x50 || screenPos.mUnk_04 >= 0x50) {
        offCenter = 1;
    }
    mVelocity.x = gDiagonalVelocityXs[offCenter];
    mVelocity.y = gDiagonalVelocityYs[offCenter];
    if (flipX != 0) {
        mVelocity.x = -mVelocity.x;
    }
    if (flipY != 0) {
        mVelocity.y = -mVelocity.y;
    }
    mVelocity.z = 0;
    mVelocityYPerCall = 0;
    mVelocityYLimit = 0;
    SetCurrentFunc((Unk020e3c0cFn) &Projectile::AdvanceDiagonal, 0);
}

BOOL Projectile::AdvanceDiagonal() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if (func_0200aed8(&mPos, &gProjectileBoundsRect, mPosRectId) != 0 ||
            func_ov000_0209ae88(&mPos, &gProjectileBoundsRect, mPosRectId) != 0) {
            RemoveFromPool();
            return 1;
        }
        VEC_Add(func_ov010_020e2a3c_inline3(&mPos), &mVelocity, func_ov010_020e2a3c_inline3(&mPos));
        if (mPos.func_ov000_0209c590(&mPrevPos, 1, 1) == 2) {
            func_02012398(0x125, &mPos);
            CreateEmittersAndRemove();
            return 1;
        }
        if (IsOverlappingObject() != 0) {
            UnkStruct_020a4820 *collider = &gProjectileCollider;
            UnkStruct_021284e8 *hitObject = func_ov000_020a3d68(collider);
            UnkStruct_021284e8 *hitObjectForSlot = func_ov000_020a3d68(collider);
            s32 hitSlot = hitObjectForSlot->mUnk_11e;
            if (!func_ov010_020e2a3c_inline(hitObject)) {
                if (func_ov000_02098dd8(mPos.y, collider, hitSlot) == 0) {
                    if (func_ov010_020e2a3c_inline2(hitObject) ||
                        (hitObject->mUnk_778 & PLAYER_FLAG_IN_BLUE_SHELL) != 0) {
                        func_02012398(0x125, &mPos);
                        CreateEmittersAndRemove();
                    } else {
                        hitObject->TryTakeDamage(0, 0, 0x4000, 0);
                    }
                    return 1;
                }
            }
        }
    }
    return 1;
}

BOOL Projectile::IsOverlappingObject() {
    gProjectileCollider.func_ov000_020a4714();
    ((UnkStruct_020a4820 *) &gProjectileCollider)
        ->func_ov000_020a445c(&mPos, (Unk020a47a0 *) &gOverlapColliderParams, 0, 0);
    return (u16) (gProjectileCollider.mUnk_a0 & 1) != 0;
}

void Projectile::SetupKindThree() {
    mRotation.mUnk_06 = gProjectileDirectionAngles[mDirection];
    mVelocity.x = gKindThreeVelocityXs[mDirection];
    mVelocity.y = -0x1800;
    mVelocity.z = 0;
    mVelocityYPerCall = -0x700;
    mVelocityYLimit = -0x4000;
    SetCurrentFunc((Unk020e3c0cFn) &Projectile::AdvanceKindThree, 0);
}

extern "C" const Unk020a47a0 gOverlapColliderParams = {0, 0, 0x3000, 0x3000, 4, 0, 3, 0, 0, NULL};
extern "C" const s32 gSlopeVelocityXs[5][2] = {
    {0x3a00, 0x3a00}, {0x3800, 0x3a00}, {0x3800, 0x3a00}, {0x3300, 0x3a00}, {0x3100, 0x3a00}};
extern "C" const s32 gKindThreeSlopeVelocityXs[5][2] = {
    {0x2a00, 0x2a00}, {0x2800, 0x2a00}, {0x2800, 0x2a00}, {0x2300, 0x2a00}, {0x2100, 0x2a00}};
extern "C" const s32 gKindThreeSlopeVelocityYs[5][2] = {
    {0x3000, 0x3000}, {0x4c00, 0x2000}, {0x4c00, 0x2000}, {0x6800, 0x1000}, {0x9400, 0x800}};
extern "C" const s32 gSlopeVelocityYs[5][2] = {
    {0x4000, 0x4000}, {0x5c00, 0x3000}, {0x5c00, 0x3000}, {0x7800, 0x2000}, {0xa400, 0x1000}};

BOOL Projectile::AdvanceKindThree() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if (func_0200aed8(&mPos, &gProjectileBoundsRect, mPosRectId) != 0 ||
            func_ov000_0209ae88(&mPos, &gProjectileBoundsRect, mPosRectId) != 0) {
            RemoveFromPool();
            return 1;
        }
        UnkStruct_020a6c28 *contact = &gProjectileContacts[mPoolIndex];
        VEC_Add(func_ov010_020e2a3c_inline3(&mPos), &mVelocity, func_ov010_020e2a3c_inline3(&mPos));
        UpdateVelocityY();
        ((UnkStruct_020a6c28 *) contact)->func_ov000_020ab05c();
        gProjectilePlacements[mPoolIndex].func_0201d954(0);
        ((UnkStruct_020a6c28 *) contact)
            ->func_ov000_020a9090(&mPos, (UnkStruct_02039208 *) &mVelocity, (s8 *) &mKind, &data_ov010_0212189c,
                                  &data_ov010_021218a8, &data_ov010_021218b4, &gProjectilePlacements[mPoolIndex], 0);
        if (mPos.func_ov000_0209c590(&mPrevPos, 1, 1) == 2) {
            func_02012398(0x125, &mPos);
            CreateEmittersAndRemove();
            return 1;
        }
        u32 contactBits = contact->mUnk_7c;
        if ((contactBits & 0xff7f) != 0) {
            if ((contactBits & 0xe03f) != 0) {
                func_02012398(0x125, &mPos);
                CreateEmittersAndRemove();
                return 1;
            }
            if ((contactBits & 0x1f40) != 0) {
                if (contact->func_ov000_020a8140() != 0x3000) {
                    BOOL slopeClass = contact->func_ov000_020a805c();
                    u8 slopeSide = contact->func_ov000_020a7fd4();
                    if (contact->func_ov000_020a7ecc(mDirection) >= 0x2d16) {
                        func_02012398(0x125, &mPos);
                        CreateEmittersAndRemove();
                        return 1;
                    }
                    SetKindThreeVelocityFromSlope(slopeClass, slopeSide);
                }
            }
        }
        if (IsOverlappingObject() != 0) {
            UnkStruct_020a4820 *collider = &gProjectileCollider;
            UnkStruct_021284e8 *hitObject = func_ov000_020a3d68(collider);
            UnkStruct_021284e8 *hitObjectForSlot = func_ov000_020a3d68(collider);
            s32 hitSlot = hitObjectForSlot->mUnk_11e;
            if (!func_ov010_020e2a3c_inline(hitObject)) {
                if (func_ov000_02098dd8(mPos.y, collider, hitSlot) == 0) {
                    if (func_ov010_020e2a3c_inline2(hitObject) ||
                        (hitObject->mUnk_778 & PLAYER_FLAG_IN_BLUE_SHELL) != 0) {
                        func_02012398(0x125, &mPos);
                    } else {
                        hitObject->TryTakeDamage(0, 0, 0x4000, 0);
                    }
                    CreateEmittersAndRemove();
                    return 1;
                }
            }
        }
    }
    return 1;
}

void Projectile::UpdateSlotKindOrRemove() {
    if ((u8) mKind <= 1) {
        Update();
    } else {
        CreateEmittersAndRemove();
    }
}
