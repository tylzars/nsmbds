#include "itcm/code_01ffdbb8.h"
#include "ov000/code_020a6c28.h"
#include "ov000/unk_types.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020a9c8c.h"
#include "main/code_020a0edc.h"
#include "main/code_02019c88.h"
#include "main/code_02025a44.h"

void TileContact::func_01ffe0a8(u32 b, u32 c) {
    u32 d;
    u8 e;

    d = b & 0xf0ff;
    e = data_ov000_020c2598[d >> 12];
    if (mUnk_a4[c] > e) {
        mUnk_a4[c] = e;
        mUnk_a0[c] = d;
    }
}

void RecordAllPairContacts(void) {
    UnkStruct_020a4820 *a;
    UnkStruct_020a4820 *b;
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
        i = a->mUnk_14.mUnk_10;
        h = a->mUnk_14.mUnk_11;
        b = a->mNext;
        c = 1 << i;
        d = 1 << h;
        f = a->mUnk_14.mUnk_12;
        e = a->mUnk_14.mUnk_14;
        if (b != 0) {
            do {
                if ((u8) (a->mUnk_a6 & 3) == 0 && (u8) (b->mUnk_a6 & 3) == 0) {
                    j = b->mUnk_14.mUnk_10;
                    g = 1 << j;
                    l = b->mUnk_14.mUnk_12;
                    if ((f & g) != 0 && (l & c) != 0) {
                        k = a->mUnk_a4;
                        if (k == 0xff || b->mUnk_a4 == 0xff || k == b->mUnk_a4) {
                            if (gOverlapFuncs[(u8) (a->mUnk_aa + (b->mUnk_aa << 2))](a, b) != 0) {
                                a->mUnk_a0 |= g;
                                b->mUnk_a0 |= c;
                                if (h != 0) {
                                    if ((b->mUnk_14.mUnk_14 & d) != 0) {
                                        b->mUnk_a2 = (u16) (b->mUnk_a2 | d);
                                    } else {
                                        a->mUnk_a5 |= 1;
                                        b->mUnk_a5 |= 2;
                                    }
                                }
                                if (b->mUnk_14.mUnk_11 != 0) {
                                    k = 1 << b->mUnk_14.mUnk_11;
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

BOOL TrySetPairOverlap(UnkStruct_020a4820 *first, UnkStruct_020a4820 *second) {
    Unk020a47a0 *firstBox;
    Unk020a47a0 *secondBox;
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
            if ((firstBox->mUnk_16 & 1) == 0 && (secondBox->mUnk_16 & 1) == 0) {
                halfOverlapColumn = (extentColumn - diffColumn) / 2;
                halfOverlapRow = (extentRow - diffRow) / 2;
                if (negatedColumn != 0) {
                    halfOverlapColumn = -halfOverlapColumn;
                }
                if (negatedRow != 0) {
                    halfOverlapRow = -halfOverlapRow;
                }
                first->mUnk_3c[secondBox->mUnk_10] = halfOverlapColumn;
                second->mUnk_3c[firstBox->mUnk_10] = -halfOverlapColumn;
                first->mUnk_64[secondBox->mUnk_10] = halfOverlapRow;
                second->mUnk_64[firstBox->mUnk_10] = -halfOverlapRow;
                first->mUnk_30.mUnk_04 = firstColumn;
                first->mUnk_30.mUnk_08 = firstRow;
                second->mUnk_30.mUnk_04 = secondColumn;
                second->mUnk_30.mUnk_08 = secondRow;
            }
            return 1;
        }
    }
    return 0;
}

BOOL TrySetPairOverlapWrapped(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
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

BOOL UnkStruct_020a4820::TrySetPairOverlapAtX(UnkStruct_020a4820 *otherCollider, s32 thisColumn, s32 otherColumn) {
    Unk020a47a0 *box;
    Unk020a47a0 *otherBox;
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
            if ((box->mUnk_16 & 1) == 0 && (otherBox->mUnk_16 & 1) == 0) {
                halfOverlapColumn = (extentColumn - diffColumn) / 2;
                halfOverlapRow = (extentRow - diffRow) / 2;
                if (negatedColumn != 0) {
                    halfOverlapColumn = -halfOverlapColumn;
                }
                if (negatedRow != 0) {
                    halfOverlapRow = -halfOverlapRow;
                }
                mUnk_3c[otherBox->mUnk_10] = halfOverlapColumn;
                otherCollider->mUnk_3c[box->mUnk_10] = -halfOverlapColumn;
                mUnk_64[otherBox->mUnk_10] = halfOverlapRow;
                otherCollider->mUnk_64[box->mUnk_10] = -halfOverlapRow;
                mUnk_30.mUnk_04 = thisColumn;
                mUnk_30.mUnk_08 = thisRow;
                otherCollider->mUnk_30.mUnk_04 = otherColumn;
                otherCollider->mUnk_30.mUnk_08 = otherRow;
            }
            return 1;
        }
    }
    return 0;
}
