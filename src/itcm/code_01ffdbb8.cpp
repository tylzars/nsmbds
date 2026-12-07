#include "itcm/code_01ffdbb8.h"
#include "ov000/code_020a6c28.h"
#include "ov000/unk_types.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020a9c8c.h"
#include "main/code_020a0edc.h"
#include "main/code_02019c88.h"
#include "main/code_02025a44.h"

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
        i = a->mUnk_14.mCategory;
        h = a->mUnk_14.mSecondCategory;
        b = a->mNext;
        c = 1 << i;
        d = 1 << h;
        f = a->mUnk_14.mCategoryMask;
        e = a->mUnk_14.mSecondCategoryMask;
        if (b != 0) {
            do {
                if ((u8) (a->mUnk_a6 & 3) == 0 && (u8) (b->mUnk_a6 & 3) == 0) {
                    j = b->mUnk_14.mCategory;
                    g = 1 << j;
                    l = b->mUnk_14.mCategoryMask;
                    if ((f & g) != 0 && (l & c) != 0) {
                        k = a->mUnk_a4;
                        if (k == 0xff || b->mUnk_a4 == 0xff || k == b->mUnk_a4) {
                            if (gOverlapFuncs[(u8) (a->mShapeKind + (b->mShapeKind << 2))](a, b) != 0) {
                                a->mUnk_a0 |= g;
                                b->mUnk_a0 |= c;
                                if (h != 0) {
                                    if ((b->mUnk_14.mSecondCategoryMask & d) != 0) {
                                        b->mUnk_a2 = (u16) (b->mUnk_a2 | d);
                                    } else {
                                        a->mUnk_a5 |= 1;
                                        b->mUnk_a5 |= 2;
                                    }
                                }
                                if (b->mUnk_14.mSecondCategory != 0) {
                                    k = 1 << b->mUnk_14.mSecondCategory;
                                    if ((e & (u16) k) != 0) {
                                        a->mUnk_a2 |= (u16) k;
                                    } else {
                                        b->mUnk_a5 |= 1;
                                        a->mUnk_a5 |= 2;
                                    }
                                }
                                if (a->mUnk_14.mContactCallback != 0) {
                                    a->mUnk_14.mContactCallback(a, b);
                                }
                                if (b->mUnk_14.mContactCallback != 0) {
                                    b->mUnk_14.mContactCallback(b, a);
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
    UnkStruct_020a0edc *secondOwner;
    UnkStruct_020a0edc *firstOwner;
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
    firstBox = &first->mUnk_14;
    secondBox = &second->mUnk_14;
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
                first->mUnk_3c[secondBox->mCategory] = halfOverlapColumn;
                second->mUnk_3c[firstBox->mCategory] = -halfOverlapColumn;
                first->mUnk_64[secondBox->mCategory] = halfOverlapRow;
                second->mUnk_64[firstBox->mCategory] = -halfOverlapRow;
                first->mUnk_30.mX = firstColumn;
                first->mUnk_30.mY = firstRow;
                second->mUnk_30.mX = secondColumn;
                second->mUnk_30.mY = secondRow;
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
    UnkStruct_020a0edc *g;
    g = a->mOwner;
    if (g == b->mOwner) {
        return 0;
    }
    c = a->mUnk_14.mOffsetX + g->mPos.x & (e = data_02085aa4);
    f = b->mUnk_14.mOffsetX + b->mOwner->mPos.x;
    d = f & e;
    if (a->TrySetPairOverlapAtX(b, c, d) != 0) {
        return 1;
    }
    if (c < d) {
        c += data_02085aa4 + 1;
    } else {
        d += data_02085aa4 + 1;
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

    box = &mUnk_14;
    otherBox = &otherCollider->mUnk_14;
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
                mUnk_3c[otherBox->mCategory] = halfOverlapColumn;
                otherCollider->mUnk_3c[box->mCategory] = -halfOverlapColumn;
                mUnk_64[otherBox->mCategory] = halfOverlapRow;
                otherCollider->mUnk_64[box->mCategory] = -halfOverlapRow;
                mUnk_30.mX = thisColumn;
                mUnk_30.mY = thisRow;
                otherCollider->mUnk_30.mX = otherColumn;
                otherCollider->mUnk_30.mY = otherRow;
            }
            return 1;
        }
    }
    return 0;
}
