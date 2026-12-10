#include "itcm/code_01ffdbb8.h"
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
    Collider *a;
    Collider *b;
    u8 h;
    u16 c;
    u16 d;
    u16 e;
    u16 f;
    u16 g;
    u8 i;
    u8 j;
    u32 k;
    s32 l;
    a = gColliderHead;
    if (a == 0) {
        return;
    }
    do {
        i = a->mParams.mCategory;
        h = a->mParams.mSecondCategory;
        b = a->mNext;
        c = 1 << i;
        d = 1 << h;
        f = a->mParams.mCategoryMask;
        e = a->mParams.mSecondCategoryMask;
        if (b != 0) {
            do {
                if ((u8) (a->mDisabledBits & COLLIDER_DISABLED_ANY) == 0 &&
                    (u8) (b->mDisabledBits & COLLIDER_DISABLED_ANY) == 0) {
                    j = b->mParams.mCategory;
                    g = 1 << j;
                    l = b->mParams.mCategoryMask;
                    if ((f & g) != 0 && (l & c) != 0) {
                        k = a->mDepthFilter;
                        if (k == COLLIDER_DEPTH_FILTER_ANY || b->mDepthFilter == COLLIDER_DEPTH_FILTER_ANY ||
                            k == b->mDepthFilter) {
                            if (gOverlapFuncs[(u8) (a->mShapeKind + (b->mShapeKind << 2))](a, b) != 0) {
                                a->mContactCategoryBits |= g;
                                b->mContactCategoryBits |= c;
                                if (h != 0) {
                                    if ((b->mParams.mSecondCategoryMask & d) != 0) {
                                        b->mContactSecondCategoryBits = (u16) (b->mContactSecondCategoryBits | d);
                                    } else {
                                        a->mSecondMismatchBits |= 1;
                                        b->mSecondMismatchBits |= 2;
                                    }
                                }
                                if (b->mParams.mSecondCategory != 0) {
                                    k = 1 << b->mParams.mSecondCategory;
                                    if ((e & (u16) k) != 0) {
                                        a->mContactSecondCategoryBits |= (u16) k;
                                    } else {
                                        b->mSecondMismatchBits |= 1;
                                        a->mSecondMismatchBits |= 2;
                                    }
                                }
                                if (a->mParams.mContactCallback != 0) {
                                    a->mParams.mContactCallback(a, b);
                                }
                                if (b->mParams.mContactCallback != 0) {
                                    b->mParams.mContactCallback(b, a);
                                }
                            }
                        }
                    }
                }
                b = b->mNext;
            } while (b != 0);
        }
        a = a->mNext;
    } while (a != 0);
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
        return 0;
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
            return 1;
        }
    }
    return 0;
}

BOOL TrySetPairOverlapWrapped(Collider *a, Collider *b) {
    s32 c;
    s32 d;
    u32 e;
    u32 f;
    WorldObject *g;
    g = a->mOwner;
    if (g == b->mOwner) {
        return 0;
    }
    c = a->mParams.mOffsetX + g->mPos.x & (e = gWrapMask);
    f = b->mParams.mOffsetX + b->mOwner->mPos.x;
    d = f & e;
    if (a->TrySetPairOverlapAtX(b, c, d) != 0) {
        return 1;
    }
    if (c < d) {
        c += gWrapMask + 1;
    } else {
        d += gWrapMask + 1;
    }
    return a->TrySetPairOverlapAtX(b, c, d);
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
            return 1;
        }
    }
    return 0;
}
