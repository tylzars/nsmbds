#include "ov101/burner_1_x_6.h"
#include "main/code_020119e8.h"
#include "ov000/reactive_object.h"
#include "ov000/code_020a25ac.h"
#include "ov000/code_020a3e04.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_02021d78.h"
#include "code_0204430c.h"
#include "autoload_2/code_02043380.h"
#include "ov101/unk_types.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/course_tables_rect_entries.h"
#include "autoload_2/process_create_delete.h"
#include "code_02044cc8.h"
#include "ov000/course_scene.h"

inline Vector::Vector() {}

const s16 gBurner1x6AngleZByDirection[4] = {0, -0x8000, 0x4000, -0x4000};
const ColliderParams gBurner1x6ColliderParams[4] = {{0x38000, 0, 0x30000, 0x5000, 4, 0, 1, 0, 0, func_ov101_02186ac4},
                                                    {-0x38000, 0, 0x30000, 0x5000, 4, 0, 1, 0, 0, func_ov101_02186ac4},
                                                    {0, 0x38000, 0x5000, 0x30000, 4, 0, 1, 0, 0, func_ov101_02186ac4},
                                                    {0, -0x38000, 0x5000, 0x30000, 4, 0, 1, 0, 0, func_ov101_02186ac4}};
const Unk0218738c gBurner1x6OffsetByDirection[4] = {{0x8000, 0, 0}, {-0x8000, 0, 0}, {0, 0x8000, 0}, {0, -0x8000, 0}};
const s16 gBurner1x6EmitterDirections[4][3] = {{0x1000, 0, 0}, {-0x1000, 0, 0}, {0, 0x1000, 0}, {0, -0x1000, 0}};
const BoundsRecord gBurner1x6BoundsRecord = {-0x8000, 0x8000, 0x8000, -0x8000, 0, 0, 0};
const s16 gFireCannonAngleZByDirection[4] = {0, 0, 0x4000, 0x4000};
ProcessKindRecord gBurner1x6Record = {{CreateBurner1x6, 0xeb, 0xc6}, LoadBurner1x6Files};

Process *CreateBurner1x6(void) {
    return new Burner1x6;
}

BOOL LoadBurner1x6Files(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_BURNER1X6_RIGHT_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_FIRE_CANNON_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_BURNER_ALL_NSBTA, 0);
    return TRUE;
}

void func_ov101_02186ac4(Collider *ownCollider, Collider *otherCollider) {
    ReactiveObject *ownOwner = (ReactiveObject *) ownCollider->mOwner;
    ReactiveObject *otherOwner = (ReactiveObject *) otherCollider->mOwner;
    BOOL v3 = otherOwner->mGroup == 1;
    if (v3 != 0) {
        otherOwner->func_v25(ownOwner, 0, 0x4000, 0);
    }
}

s8 func_ov101_02186ab4(u32 initWord) {
    return initWord & 3;
}

Burner1x6::Burner1x6() {
    Burner1x6Fn v1 = 0;
    mCurrentFunc = v1;
    mPrevFunc = v1;
    mDirection = func_ov101_02186ab4(mCreationParam);
}

Burner1x6::~Burner1x6() {}

BOOL Burner1x6::TryCreateModelsOrLocateTexture() {
    if (mBurner1x6RightNsbmd.InitModelRenderObject(FindSlotFileData(FILE_ENEMY_BURNER1X6_RIGHT_NSBMD), 0, 0) == 0) {
        return FALSE;
    }
    if (mBurnerAllNsbta.InitAnimationObjectAndCounter(&mBurner1x6RightNsbmd.mRenderObject,
                                                      FindSlotFileData(FILE_ENEMY_BURNER_ALL_NSBTA), 0, NULL) == 0) {
        return FALSE;
    }
    return mFireCannonNsbmd.InitModelRenderObject(FindSlotFileData(FILE_ENEMY_FIRE_CANNON_NSBMD), 0, 0) != 0;
}

s32 Burner1x6::TryInitOnCreate() {
    s8 direction = mDirection;
    if (TryCreateFittedHeap(0x60, gProcessHeap) == 0) {
        return FALSE;
    }
    mEndBoundsSize.mX = 0xb0;
    mEndBoundsSize.mY = 0xb0;
    mBoundsOffset.mX = 0;
    mBoundsOffset.mY = 0;
    mViewBoundsSize.mX = 0xb0;
    mViewBoundsSize.mY = 0xb0;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mPos.z = 0x100000;
    mUnk_5e0 = 1;
    mRotation.mAngleX = 0;
    mRotation.mAngleY = 0;
    mRotation.mAngleZ = gBurner1x6AngleZByDirection[direction];
    mFireCannonScale.x = 0x1000;
    mFireCannonScale.y = 0x1000;
    mFireCannonScale.z = 0x1000;
    mFireCannonRotation.mAngleX = 0;
    mFireCannonRotation.mAngleY = 0;
    mFireCannonRotation.mAngleZ = gFireCannonAngleZByDirection[direction];
    mEmitterHandle = 0;
    mEmitterDirection[0] = gBurner1x6EmitterDirections[direction][0];
    mEmitterDirection[1] = gBurner1x6EmitterDirections[direction][1];
    mEmitterDirection[2] = gBurner1x6EmitterDirections[direction][2];
    mCollider.SetupCollider(this, &gBurner1x6ColliderParams[direction], 0);
    mBounds.InitFromRecord(this, (BoundsRecord *) &gBurner1x6BoundsRecord, 0, 0, NULL);
    mBounds.AddToList();
    SetCurrentFunc(&Burner1x6::AdvanceBurnerShown, 0);
    if (gCourseTables[0]->mFileAndHandlerTableIndex == 0x2f) {
        mIsExecuteHoldSkipped = 1;
    }
    return TRUE;
}

s32 Burner1x6::DrawObject() {
    Vector drawPos = mPos;
    Rotation drawRotation = mFireCannonRotation;
    CallWrapPositionFunc(&drawPos, &drawRotation, 0);
    WriteTranslationMatrix(&gScratchMatrix, drawPos.x, drawPos.y, drawPos.z);
    ConcatRotationMatrixZ(&gScratchMatrix, drawRotation.mAngleZ);
    mFireCannonNsbmd.mDrawMatrix = gScratchMatrix;
    mFireCannonNsbmd.DrawWithScale(&mFireCannonScale);
    Burner1x6Fn shownFunc = &Burner1x6::AdvanceBurnerShown;
    BOOL isBurnerShown = mCurrentFunc == shownFunc;
    if (isBurnerShown != 0) {
        const Unk0218738c *offsetRow = &gBurner1x6OffsetByDirection[mDirection];
        s32 drawX = mPos.x + offsetRow->mOffsetX;
        s32 drawZ = mPos.z + offsetRow->mOffsetZ;
        s32 drawY = mPos.y + offsetRow->mOffsetY;
        drawPos.x = drawX;
        drawPos.z = drawZ;
        drawPos.y = drawY;
        drawRotation.mAngleX = mRotation.mAngleX;
        drawRotation.mAngleY = mRotation.mAngleY;
        drawRotation.mAngleZ = mRotation.mAngleZ;
        CallWrapPositionFunc(&drawPos, &drawRotation, 0);
        WriteTranslationMatrix(&gScratchMatrix, drawPos.x, drawPos.y, drawPos.z);
        ConcatRotationMatrixZ(&gScratchMatrix, drawRotation.mAngleZ);
        mBurner1x6RightNsbmd.mDrawMatrix = gScratchMatrix;
        mBurner1x6RightNsbmd.DrawWithScale(&mScale);
    }
    return TRUE;
}

BOOL Burner1x6::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault(0);
    RequestEndIfOutOfBounds(0);
    mBurnerAllNsbta.AdvanceAnimationFrame();
    mBounds.RefreshBounds();
    return TRUE;
}

BOOL Burner1x6::SetCurrentFunc(Burner1x6Fn newFunc, s32 funcArgument) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(funcArgument);
        }
        mPrevFunc = mCurrentFunc;
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(funcArgument);
    }
    return TRUE;
}

void Burner1x6::AdvanceCurrentFuncOrDefault(s32 funcArgument) {
    if (mCurrentFunc == 0) {
        SetCurrentFunc(&Burner1x6::AdvanceBurnerHidden, 0);
    }
    (this->*mCurrentFunc)(funcArgument);
}

BOOL Burner1x6::AdvanceBurnerHidden(s32 funcArgument) {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep++;
        mTimer = 0x78;
    } else if (step != -1) {
        if ((gCourseEndFlags & COURSE_END_SLOT_BITS) == 0) {
            if (mTimer < 0x2d) {
                const Unk0218738c *offsetRow = &gBurner1x6OffsetByDirection[mDirection];
                Vector emitterPos(mPos.x + offsetRow->mOffsetX, mPos.y + offsetRow->mOffsetY, mPos.z);
                mEmitterHandle =
                    KeepOrAddEmitterEntry(mEmitterHandle, 0x6a, emitterPos, mEmitterDirection, NULL, NULL, NULL);
            }
            if (DecrementSignedHalfwordUnlessZero(&mTimer) == 0) {
                SetCurrentFunc(&Burner1x6::AdvanceBurnerShown, 0);
            }
        }
    }
    return TRUE;
}

BOOL Burner1x6::AdvanceBurnerShown(s32 funcArgument) {
    if (mCurrentFuncStep != -1) {
        switch (mCurrentFuncStep) {
            case 0:
                mCurrentFuncStep++;
                mTimer = 0x5a;
                break;

            default:
                if (mCurrentFuncStep == 1) {
                    mCurrentFuncStep++;
                    StartSoundId(SE_OBJ_BURNER, &mPos);
                }
                if (DecrementSignedHalfwordUnlessZero(&mTimer) == 0 || (gCourseEndFlags & COURSE_END_SLOT_BITS) != 0) {
                    mScale.x -= 0x1e0;
                    if (mScale.x < 0x100) {
                        mScale.x = 0x100;
                        SetCurrentFunc(&Burner1x6::AdvanceBurnerHidden, 0);
                    }
                    mScale.y = mScale.x;
                } else {
                    mScale.x += 0x1e0;
                    if (mScale.x > 0x1000) {
                        mScale.x = 0x1000;
                    }
                    mScale.y = mScale.x;
                }
                switch (mDirection) {
                    case BURNER_1X6_DIRECTION_UP:
                        UpdateColliderUp();
                        break;

                    case BURNER_1X6_DIRECTION_DOWN:
                        UpdateColliderDown();
                        break;

                    case BURNER_1X6_DIRECTION_LEFT:
                        UpdateColliderLeft();
                        break;

                    case BURNER_1X6_DIRECTION_RIGHT:

                    default:
                        UpdateColliderRight();
                        break;
                }

                mCollider.RecordListContacts(0);
                break;
        }
    }
    return TRUE;
}

void Burner1x6::UpdateColliderRight() {
    mCollider.mParams.mOffsetX = MUL_FIXED12_ROUNDED(gBurner1x6ColliderParams[0].mOffsetX, mScale.x);
    mCollider.mParams.mHalfWidth = MUL_FIXED12_ROUNDED(gBurner1x6ColliderParams[0].mHalfWidth, mScale.x);
    mCollider.mParams.mHalfHeight = MUL_FIXED12_ROUNDED(gBurner1x6ColliderParams[0].mHalfHeight, mScale.x);
}

void Burner1x6::UpdateColliderLeft() {
    const ColliderParams *tableRow;
    tableRow = &gBurner1x6ColliderParams[1];
    mCollider.mParams.mOffsetX = ((s64) tableRow->mOffsetX * mScale.x + 0x800 >> 12);
    mCollider.mParams.mHalfWidth = ((s64) tableRow->mHalfWidth * mScale.x + 0x800 >> 12);
    mCollider.mParams.mHalfHeight = ((s64) tableRow->mHalfHeight * mScale.x + 0x800 >> 12);
}

void Burner1x6::UpdateColliderUp() {
    const ColliderParams *tableRow;
    tableRow = &gBurner1x6ColliderParams[2];
    mCollider.mParams.mOffsetY = ((s64) tableRow->mOffsetY * mScale.x + 0x800 >> 12);
    mCollider.mParams.mHalfWidth = ((s64) tableRow->mHalfWidth * mScale.x + 0x800 >> 12);
    mCollider.mParams.mHalfHeight = ((s64) tableRow->mHalfHeight * mScale.x + 0x800 >> 12);
}

void Burner1x6::UpdateColliderDown() {
    const ColliderParams *const tableRow = &gBurner1x6ColliderParams[3];
    mCollider.mParams.mOffsetY = ((s64) tableRow->mOffsetY * mScale.x + 0x800 >> 12);
    mCollider.mParams.mHalfWidth = ((s64) tableRow->mHalfWidth * mScale.x + 0x800 >> 12);
    mCollider.mParams.mHalfHeight = ((s64) tableRow->mHalfHeight * mScale.x + 0x800 >> 12);
}
