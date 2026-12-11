#include "itcm/pair_overlap.h"
#include "ov000/code_020a6c28.h"
#include "ov000/unk_types.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020a9c8c.h"
#include "main/code_020a0edc.h"
#include "main/code_02019c88.h"
#include "main/code_02025a44.h"
#include "main/code_02006b64.h"

void TileContact::KeepBestSideTile(u32 tileValue, u32 side) {
    u32 tileKey;
    u8 rank;

    tileKey = tileValue & 0xf0ff;
    rank = gTileRankByKind[tileKey >> 12];
    if (mSideTileRanks[side] > rank) {
        mSideTileRanks[side] = rank;
        mSideTileValues[side] = tileKey;
    }
}

void RecordAllPairContacts(void) {
    Collider *collider;
    Collider *otherCollider;
    u8 secondCategory;
    u16 categoryBit;
    u16 secondCategoryBit;
    u16 secondCategoryMask;
    u16 categoryMask;
    u16 otherCategoryBit;
    u8 category;
    u8 otherCategory;
    u16 k;
    s32 otherCategoryMask;
    collider = gColliderHead;
    if (collider == NULL) {
        return;
    }
    do {
        category = collider->mParams.mCategory;
        secondCategory = collider->mParams.mSecondCategory;
        otherCollider = collider->mNext;
        categoryBit = 1 << category;
        secondCategoryBit = 1 << secondCategory;
        categoryMask = collider->mParams.mCategoryMask;
        secondCategoryMask = collider->mParams.mSecondCategoryMask;
        if (otherCollider != NULL) {
            do {
                if ((u8) (collider->mDisabledBits & COLLIDER_DISABLED_ANY) == 0 &&
                    (u8) (otherCollider->mDisabledBits & COLLIDER_DISABLED_ANY) == 0) {
                    otherCategory = otherCollider->mParams.mCategory;
                    otherCategoryBit = 1 << otherCategory;
                    otherCategoryMask = otherCollider->mParams.mCategoryMask;
                    if ((categoryMask & otherCategoryBit) != 0 && (otherCategoryMask & categoryBit) != 0) {
                        k = collider->mDepthFilter;
                        if (k == COLLIDER_DEPTH_FILTER_ANY ||
                            otherCollider->mDepthFilter == COLLIDER_DEPTH_FILTER_ANY ||
                            k == otherCollider->mDepthFilter) {
                            if (gOverlapFuncs[(u8) (collider->mShapeKind + (otherCollider->mShapeKind << 2))](
                                    collider, otherCollider) != 0) {
                                collider->mContactCategoryBits |= otherCategoryBit;
                                otherCollider->mContactCategoryBits |= categoryBit;
                                if (secondCategory != 0) {
                                    if ((otherCollider->mParams.mSecondCategoryMask & secondCategoryBit) != 0) {
                                        otherCollider->mContactSecondCategoryBits =
                                            otherCollider->mContactSecondCategoryBits | secondCategoryBit;
                                    } else {
                                        collider->mSecondMismatchBits |= COLLIDER_SECOND_MISMATCH_FIRST_BIT;
                                        otherCollider->mSecondMismatchBits |= COLLIDER_SECOND_MISMATCH_SECOND_BIT;
                                    }
                                }
                                if (otherCollider->mParams.mSecondCategory != 0) {
                                    k = 1 << otherCollider->mParams.mSecondCategory;
                                    if ((secondCategoryMask & k) != 0) {
                                        collider->mContactSecondCategoryBits |= k;
                                    } else {
                                        otherCollider->mSecondMismatchBits |= COLLIDER_SECOND_MISMATCH_FIRST_BIT;
                                        collider->mSecondMismatchBits |= COLLIDER_SECOND_MISMATCH_SECOND_BIT;
                                    }
                                }
                                if (collider->mParams.mContactCallback != NULL) {
                                    collider->mParams.mContactCallback(collider, otherCollider);
                                }
                                if (otherCollider->mParams.mContactCallback != NULL) {
                                    otherCollider->mParams.mContactCallback(otherCollider, collider);
                                }
                            }
                        }
                    }
                }
                otherCollider = otherCollider->mNext;
            } while (otherCollider != NULL);
        }
        collider = collider->mNext;
    } while (collider != NULL);
}

BOOL TrySetPairOverlap(Collider *first, Collider *second) {
    ColliderParams *firstBox;
    ColliderParams *secondBox;
    WorldObject *secondOwner;
    WorldObject *firstOwner;
    s32 firstColumn;
    s32 firstRow;
    s32 secondColumn;
    s32 secondRow;
    s32 diffColumn;
    s32 diffRow;
    s32 negatedColumn;
    s32 negatedRow;
    s32 extentColumn;
    s32 extentRow;
    s32 halfOverlapColumn;
    s32 halfOverlapRow;

    firstOwner = first->mOwner;
    secondOwner = second->mOwner;
    if (firstOwner == secondOwner) {
        return FALSE;
    }
    firstBox = &first->mParams;
    secondBox = &second->mParams;
    firstColumn = firstBox->mOffsetX + firstOwner->mPos.x;
    firstRow = firstBox->mOffsetY + firstOwner->mPos.y;
    secondColumn = secondBox->mOffsetX + secondOwner->mPos.x;
    secondRow = secondBox->mOffsetY + secondOwner->mPos.y;
    negatedColumn = 0;
    negatedRow = 0;
    diffColumn = firstColumn - secondColumn;
    if (diffColumn < 0) {
        diffColumn = -diffColumn;
        negatedColumn = 1;
    }
    diffRow = firstRow - secondRow;
    if (diffRow < 0) {
        diffRow = -diffRow;
        negatedRow = 1;
    }
    extentColumn = firstBox->mHalfWidth + secondBox->mHalfWidth;
    if (diffColumn - extentColumn < 0) {
        extentRow = firstBox->mHalfHeight + secondBox->mHalfHeight;
        if (diffRow - extentRow < 0) {
            if ((firstBox->mFlags & 1) == 0 && (secondBox->mFlags & 1) == 0) {
                halfOverlapColumn = (extentColumn - diffColumn) / 2;
                halfOverlapRow = (extentRow - diffRow) / 2;
                if (negatedColumn != 0) {
                    halfOverlapColumn = -halfOverlapColumn;
                }
                if (negatedRow != 0) {
                    halfOverlapRow = -halfOverlapRow;
                }
                first->mHalfOverlapColumns[secondBox->mCategory] = halfOverlapColumn;
                second->mHalfOverlapColumns[firstBox->mCategory] = -halfOverlapColumn;
                first->mHalfOverlapRows[secondBox->mCategory] = halfOverlapRow;
                second->mHalfOverlapRows[firstBox->mCategory] = -halfOverlapRow;
                first->mBoxCenter.mX = firstColumn;
                first->mBoxCenter.mY = firstRow;
                second->mBoxCenter.mX = secondColumn;
                second->mBoxCenter.mY = secondRow;
            }
            return TRUE;
        }
    }
    return FALSE;
}

BOOL TrySetPairOverlapWrapped(Collider *first, Collider *second) {
    s32 firstX;
    s32 secondX;
    u32 wrapMask;
    u32 secondUnmaskedX;
    WorldObject *firstOwner;
    firstOwner = first->mOwner;
    if (firstOwner == second->mOwner) {
        return FALSE;
    }
    firstX = first->mParams.mOffsetX + firstOwner->mPos.x & (wrapMask = gWrapMask);
    secondUnmaskedX = second->mParams.mOffsetX + second->mOwner->mPos.x;
    secondX = secondUnmaskedX & wrapMask;
    if (first->TrySetPairOverlapAtX(second, firstX, secondX) != 0) {
        return TRUE;
    }
    if (firstX < secondX) {
        firstX += gWrapMask + 1;
    } else {
        secondX += gWrapMask + 1;
    }
    return first->TrySetPairOverlapAtX(second, firstX, secondX);
}

BOOL Collider::TrySetPairOverlapAtX(Collider *otherCollider, s32 thisColumn, s32 otherColumn) {
    ColliderParams *box;
    ColliderParams *otherBox;
    s32 thisRow;
    s32 otherRow;
    s32 diffColumn;
    s32 diffRow;
    s32 negatedColumn;
    s32 negatedRow;
    s32 extentColumn;
    s32 extentRow;
    s32 halfOverlapColumn;
    s32 halfOverlapRow;

    box = &mParams;
    otherBox = &otherCollider->mParams;
    thisRow = box->mOffsetY + mOwner->mPos.y;
    otherRow = otherBox->mOffsetY + otherCollider->mOwner->mPos.y;
    negatedColumn = 0;
    negatedRow = 0;
    diffColumn = thisColumn - otherColumn;
    if (diffColumn < 0) {
        diffColumn = -diffColumn;
        negatedColumn = 1;
    }
    diffRow = thisRow - otherRow;
    if (diffRow < 0) {
        diffRow = -diffRow;
        negatedRow = 1;
    }
    extentColumn = box->mHalfWidth + otherBox->mHalfWidth;
    if (diffColumn - extentColumn < 0) {
        extentRow = box->mHalfHeight + otherBox->mHalfHeight;
        if (diffRow - extentRow < 0) {
            if ((box->mFlags & 1) == 0 && (otherBox->mFlags & 1) == 0) {
                halfOverlapColumn = (extentColumn - diffColumn) / 2;
                halfOverlapRow = (extentRow - diffRow) / 2;
                if (negatedColumn != 0) {
                    halfOverlapColumn = -halfOverlapColumn;
                }
                if (negatedRow != 0) {
                    halfOverlapRow = -halfOverlapRow;
                }
                mHalfOverlapColumns[otherBox->mCategory] = halfOverlapColumn;
                otherCollider->mHalfOverlapColumns[box->mCategory] = -halfOverlapColumn;
                mHalfOverlapRows[otherBox->mCategory] = halfOverlapRow;
                otherCollider->mHalfOverlapRows[box->mCategory] = -halfOverlapRow;
                mBoxCenter.mX = thisColumn;
                mBoxCenter.mY = thisRow;
                otherCollider->mBoxCenter.mX = otherColumn;
                otherCollider->mBoxCenter.mY = otherRow;
            }
            return TRUE;
        }
    }
    return FALSE;
}
