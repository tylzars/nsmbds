#include "ov109/code_021899e0_ov109.h"
#include "ov109/code_0218ae20_ov109.h"
#include "ov109/code_0218c2e4_ov109.h"
#include "autoload_2/code_0204c568.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020f9900.h"
#include "code_0204baf0.h"
#include "main/code_0200ce10.h"
#include "main/unk_types.h"
#include "main/code_0201e64c.h"
#include "main/code_0202509c.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020af0cc.h"
#include "ov109/unk_types.h"
#include "autoload_3/data_0208b0f4.h"
#include "main/code_0201a834.h"
#include "ov000/code_020b2408.h"
#include "code_02044cc8.h"

static inline Unk0218ba40Fn func_ov109_021899e0_inline7() {
    return (Unk0218ba40Fn) &UnkStruct_0218ba40::func_ov109_0218a534;
}

static inline Unk0218ba40Fn func_ov109_021899e0_inline11() {
    return (Unk0218ba40Fn) &UnkStruct_0218ba40::WriteEndTiles;
}

static inline Unk0218ba40Fn func_ov109_021899e0_inline10() {
    return (Unk0218ba40Fn) &UnkStruct_0218ba40::func_ov109_0218b118;
}

static inline Unk0218ba40Fn func_ov109_021899e0_inline14() {
    return (Unk0218ba40Fn) &UnkStruct_0218ba40::func_ov109_0218b3cc;
}

static inline Unk0218ba40Fn func_ov109_021899e0_inline9() {
    return (Unk0218ba40Fn) &UnkStruct_0218ba40::DrawEnds;
}

static inline Unk0218ba40Fn func_ov109_021899e0_inline8() {
    return (Unk0218ba40Fn) &UnkStruct_0218ba40::AdvanceElementsByVelocity;
}

static inline Unk0218ba40Fn func_ov109_021899e0_inline13() {
    return (Unk0218ba40Fn) &UnkStruct_0218ba40::ReversePath;
}

static inline Unk0218ba40Fn func_ov109_021899e0_inline1() {
    return (Unk0218ba40Fn) &UnkStruct_0218ba40::DrawElementsWrapper;
}

static inline Unk0218ba40Fn func_ov109_021899e0_inline2() {
    return (Unk0218ba40Fn) &UnkStruct_0218ba40::func_ov109_0218ae20;
}

static inline Unk0218ba40Fn func_ov109_021899e0_inline3() {
    return (Unk0218ba40Fn) &UnkStruct_0218ba40::DrawElementsWrapper;
}

static inline Unk0218ba40Fn func_ov109_021899e0_inline4() {
    return (Unk0218ba40Fn) &UnkStruct_0218ba40::func_ov109_0218ae20;
}

static inline Unk0218ba40Fn func_ov109_021899e0_inline5() {
    return (Unk0218ba40Fn) &UnkStruct_0218ba40::AdvanceEndsOrRunPathEndHandler;
}

static inline Unk0218ba40Fn func_ov109_021899e0_inline12() {
    return (Unk0218ba40Fn) &UnkStruct_0218ba40::func_ov109_0218b194;
}

static inline Unk0218ba40Fn func_ov109_021899e0_inline6() {
    return (Unk0218ba40Fn) &UnkStruct_0218ba40::func_ov109_0218a70c;
}

static inline Unk0218ba40Fn func_ov109_021899e0_inline15() {
    return (Unk0218ba40Fn) &UnkStruct_0218ba40::func_ov109_0218b194;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

void UnkStruct_0218c4d0::AdvancePathIndex() {
    if (mOwner == NULL) {
        return;
    }
    if (mOwner->mUnk_3f3 == 0) {
        mPathIndex = mPathIndex + 1;
    } else {
        mPathIndex = mPathIndex - 1;
    }
}

void UnkStruct_0218c4d0::InitFromRecordAndAddToList() {
    if (mOwner == NULL) {
        return;
    }
    UnkStruct_02039208 *v3 = &mOwner->mPos;
    UnkStruct_02039208 v1 = *v3;
    UnkStruct_0218ba40 *v4 = mOwner;
    v4->mPos.x = mPos.x;
    v4->mPos.y = mPos.y;
    v4->mPos.z = mPos.z;
    UnkStruct_02039208 v2(0x1000, 0x1000, 0x1000);
    mUnk_038.InitFromRecord(mOwner, &data_ov109_0218c644, 0, 0, &v2);
    mUnk_038.mUnk_6b = 4;
    mUnk_038.AddToList();
    v4 = mOwner;
    v4->mPos.x = v1.x;
    v4->mPos.y = v1.y;
    v4->mPos.z = v1.z;
}

void UnkStruct_0218c4d0::RefreshBoundsAtPos() {
    if (mOwner == NULL) {
        return;
    }
    UnkStruct_02039208 *v3 = &mOwner->mPos;
    UnkStruct_02039208 v1 = *v3;
    UnkStruct_02039208 *v4 = &mOwner->mPrevPos;
    UnkStruct_02039208 v2 = *v4;
    UnkStruct_02039208 *v6 = &mPrevPos;
    UnkStruct_0218ba40 *v5 = mOwner;
    v5->mPos.x = mPos.x;
    v5->mPos.y = mPos.y;
    v5->mPos.z = mPos.z;
    v5 = mOwner;
    v5->mPrevPos.x = v6->x;
    v5->mPrevPos.y = v6->y;
    v5->mPrevPos.z = v6->z;
    mUnk_038.RefreshBounds();
    v5 = mOwner;
    v5->mPos.x = v1.x;
    v5->mPos.y = v1.y;
    v5->mPos.z = v1.z;
    v5 = mOwner;
    v5->mPrevPos.x = v2.x;
    v5->mPrevPos.y = v2.y;
    v5->mPrevPos.z = v2.z;
}

void UnkStruct_0218c4d0::RemoveFromListAtPos() {
    if (mOwner == NULL) {
        return;
    }
    UnkStruct_02039208 *v2 = &mOwner->mPos;
    UnkStruct_02039208 v1 = *v2;
    UnkStruct_0218ba40 *v3 = mOwner;
    v3->mPos.x = mPos.x;
    v3->mPos.y = mPos.y;
    v3->mPos.z = mPos.z;
    mUnk_038.RemoveFromList();
    v3 = mOwner;
    v3->mPos.x = v1.x;
    v3->mPos.y = v1.y;
    v3->mPos.z = v1.z;
}

void UnkStruct_0218ac40::DrawElement() {
    mPos.DrawAtTileCenter();
}

void UnkStruct_0218ac40::InitFromRecordAndAddToList() {
    UnkStruct_02039208 *v4 = &mOwner->mPos;
    UnkStruct_02039208 v1 = *v4;
    UnkStruct_02039208 v2;
    v2.x = mPos.mUnk_04;
    v2.y = mPos.mUnk_08;
    v2.z = 0;
    ReactiveObject *v5 = mOwner;
    v5->mPos.x = v2.x;
    v5->mPos.y = v2.y;
    v5->mPos.z = v2.z;
    UnkStruct_02039208 v3(0x1000, 0x1000, 0x1000);
    mUnk_02c.InitFromRecord(mOwner, &data_ov109_0218c660, 0, 0, &v3);
    mUnk_02c.mUnk_6b = 4;
    mUnk_02c.AddToList();
    v5 = mOwner;
    v5->mPos.x = v1.x;
    v5->mPos.y = v1.y;
    v5->mPos.z = v1.z;
}

void UnkStruct_0218ac40::RefreshBoundsAtPos() {
    UnkStruct_02039208 *v5 = &mOwner->mPos;
    UnkStruct_02039208 v1 = *v5;
    UnkStruct_02039208 *v6 = &mOwner->mPrevPos;
    UnkStruct_02039208 v2 = *v6;
    UnkStruct_02039208 v3;
    v3.x = mPos.mUnk_04;
    v3.y = mPos.mUnk_08;
    v3.z = 0;
    UnkStruct_02039208 v4;
    v4.x = mPrevPos.mUnk_04;
    v4.y = mPrevPos.mUnk_08;
    v4.z = 0;
    ReactiveObject *v7 = mOwner;
    v7->mPos.x = v3.x;
    v7->mPos.y = v3.y;
    v7->mPos.z = v3.z;
    v7 = mOwner;
    v7->mPrevPos.x = v4.x;
    v7->mPrevPos.y = v4.y;
    v7->mPrevPos.z = v4.z;
    mUnk_02c.RefreshBounds();
    v7 = mOwner;
    v7->mPos.x = v1.x;
    v7->mPos.y = v1.y;
    v7->mPos.z = v1.z;
    v7 = mOwner;
    v7->mPrevPos.x = v2.x;
    v7->mPrevPos.y = v2.y;
    v7->mPrevPos.z = v2.z;
}

void UnkStruct_0218ac40::RemoveFromListAtPos() {
    UnkStruct_02039208 *v3 = &mOwner->mPos;
    UnkStruct_02039208 v1 = *v3;
    UnkStruct_02039208 v2;
    v2.x = mPos.mUnk_04;
    v2.y = mPos.mUnk_08;
    v2.z = 0;
    ReactiveObject *v4 = mOwner;
    v4->mPos.x = v2.x;
    v4->mPos.y = v2.y;
    v4->mPos.z = v2.z;
    mUnk_02c.RemoveFromList();
    v4 = mOwner;
    v4->mPos.x = v1.x;
    v4->mPos.y = v1.y;
    v4->mPos.z = v1.z;
}

void UnkStruct_0218ac40::func_ov109_0218bc8c() {
    UnkStruct_02039208 *v4 = &mOwner->mPos;
    UnkStruct_02039208 v1 = *v4;
    UnkStruct_02039208 v2;
    v2.x = mPos.mUnk_04;
    v2.y = mPos.mUnk_08;
    v2.z = 0;
    ReactiveObject *v5 = mOwner;
    v5->mPos.x = v2.x;
    v5->mPos.y = v2.y;
    v5->mPos.z = v2.z;
    UnkStruct_02039208 v3(0x1000, 0x1000, 0x1000);
    mUnk_098.SetupFromArgs(mOwner, 0x8000, 0, 0, 0x8000, -0x8000, 0, 0, &v3);
    mUnk_098.mUnk_51 = 1;
    mUnk_098.mUnk_4e = mUnk_098.mUnk_4e & ~0x40;
    mUnk_098.mUnk_4e = mUnk_098.mUnk_4e | 0x2000;
    mUnk_098.AddToList();
    v5 = mOwner;
    v5->mPos.x = v1.x;
    v5->mPos.y = v1.y;
    v5->mPos.z = v1.z;
}

void UnkStruct_0218ac40::func_ov109_0218bb64() {
    UnkStruct_02039208 *v5 = &mOwner->mPos;
    UnkStruct_02039208 v1 = *v5;
    UnkStruct_02039208 *v6 = &mOwner->mPrevPos;
    UnkStruct_02039208 v2 = *v6;
    UnkStruct_02039208 v3;
    v3.x = mPos.mUnk_04;
    v3.y = mPos.mUnk_08;
    v3.z = 0;
    UnkStruct_02039208 v4;
    v4.x = mPrevPos.mUnk_04;
    v4.y = mPrevPos.mUnk_08;
    v4.z = 0;
    ReactiveObject *v7 = mOwner;
    v7->mPos.x = v3.x;
    v7->mPos.y = v3.y;
    v7->mPos.z = v3.z;
    v7 = mOwner;
    v7->mPrevPos.x = v4.x;
    v7->mPrevPos.y = v4.y;
    v7->mPrevPos.z = v4.z;
    mUnk_098.RefreshPointsFromOwner();
    v7 = mOwner;
    v7->mPos.x = v1.x;
    v7->mPos.y = v1.y;
    v7->mPos.z = v1.z;
    v7 = mOwner;
    v7->mPrevPos.x = v2.x;
    v7->mPrevPos.y = v2.y;
    v7->mPrevPos.z = v2.z;
}

void UnkStruct_0218ac40::func_ov109_0218bac0() {
    UnkStruct_02039208 *v5 = &mOwner->mPos;
    UnkStruct_02039208 v1 = *v5;
    UnkStruct_02039208 v2;
    v2.x = mPos.mUnk_04;
    v2.y = mPos.mUnk_08;
    v2.z = 0;
    ReactiveObject *v3 = mOwner;
    v3->mPos.x = v2.x;
    v3->mPos.y = v2.y;
    v3->mPos.z = v2.z;
    mUnk_098.RemoveFromList();
    ReactiveObject *v4 = mOwner;
    v4->mPos.x = v1.x;
    v4->mPos.y = v1.y;
    v4->mPos.z = v1.z;
}

UnkStruct_0218ba40::UnkStruct_0218ba40() {
    mDirectionCodes = NULL;
    mPositions = NULL;
    mElements = NULL;
    gInstanceCount = gInstanceCount + 1;
}

UnkStruct_0218ba40::~UnkStruct_0218ba40() {
    if (mDirectionCodes != NULL) {
        func_0204c0ac(mDirectionCodes);
        mDirectionCodes = NULL;
    }
    if (mPositions != NULL) {
        delete[] mPositions;
        mPositions = NULL;
    }
    if (mElements != NULL) {
        delete[] mElements;
        mElements = NULL;
    }
    gInstanceCount = gInstanceCount - 1;
    if (gInstanceCount < 0) {
        gInstanceCount = 0;
    }
}

BOOL func_ov109_0218b7e0() {
    return TRUE;
}

s32 UnkStruct_0218ba40::TryCreateModelsOrLocateTex() {
    return TRUE;
}

void UnkStruct_0218ba40::func_ov109_0218b764(UnkStruct_0218ba40 *a, SlotPlayer *b) {
    if (b->mKindNumber != 21) {
        return;
    }
    if (a->mDirectionCodes[a->mEnds[0].mPathIndex] != 1) {
        return;
    }
    BOOL isGiant = b->mPower == 3;
    if (!isGiant) {
        return;
    }
    if ((b->mPrevContactFlags & 2) == 0) {
        return;
    }
    b->TryResistCrush();
}

void UnkStruct_0218ba40::func_ov109_0218b6ec(UnkStruct_0218ba40 *a, SlotPlayer *b) {
    UnkStruct_02039208 v4;
    UnkStruct_02039208 v5;
    if (b->mKindNumber != 21) {
        return;
    }
    UnkStruct_0218c4d0 *v6 = &a->mEnds[0];
    u16 v7 = v6->mPathIndex;
    s32 v2 = a->mDirectionCodes[v7];
    s32 v1 = v6->mPos.x;
    s32 v3 = b->mPos.x;
    if (v2 == 4) {
        if (v3 >= v1 + 0x8000) {
            b->mMoverPushedSideBits |= 8;
        }
    } else if (v2 == 3) {
        if (v3 <= v1 - 0x8000) {
            b->mMoverPushedSideBits |= 4;
        }
    }
}

void UnkStruct_0218ba40::SetCurrentFunc(Unk0218ba40Fn newFunc, s32 b) {
    if (mCurrentFunc != 0) {
        mCurrentFuncStep = -1;
        (this->*(Unk0218ba40FnB) mCurrentFunc)(b);
    }
    mCurrentFunc = newFunc;
    mCurrentFuncStep = 0;
    if (newFunc != 0) {
        (this->*(Unk0218ba40FnB) mCurrentFunc)(b);
    }
}

BOOL UnkStruct_0218ba40::AdvanceCurrentFunc(s32 a) {
    if (mCurrentFunc == 0) {
        return TRUE;
    }
    return (this->*(Unk0218ba40FnB) mCurrentFunc)(a);
}

BOOL UnkStruct_0218ba40::AdvanceEndsOrRunPathEndHandler() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if (IsAtPathEnd()) {
            (this->*mPathEndHandler)();
        } else {
            mEnds[0].AdvanceAlongPath();
            mEnds[1].AdvanceAlongPath();
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218ba40::IsAtPathEnd() {
    return mDirectionCodes[mEnds[mUnk_3f3].mPathIndex] == 0;
}

void UnkStruct_0218ba40::WriteEndTiles() {
    UnkStruct_02039208 *v2 = &mEnds[0].mPos;
    UnkStruct_02039208 v1 = *v2;
    gTileMapView->WriteTileValueFromTable(v1.x >> 12 & 0xffff, -v1.y >> 12 & 0xffff, 13, 0);
    UnkStruct_02039208 *v3 = &mEnds[1].mPos;
    v1 = *v3;
    gTileMapView->WriteTileValueFromTable(v1.x >> 12 & 0xffff, -v1.y >> 12 & 0xffff, 13, 0);
    mClearTilesPending = 0;
    mPendingReactions |= 0x2000;
}

void UnkStruct_0218ba40::func_ov109_0218b3cc() {
    ClearPositionTiles();
    mClearTilesPending = 0;
    InitElements();
    mEnds[0].RemoveFromListAtPos();
    mEnds[1].RemoveFromListAtPos();
    mUnk_409 = 0;
    mUnk_498 = func_ov109_021899e0_inline1();
    SetCurrentFunc(func_ov109_021899e0_inline2(), 1);
}

void UnkStruct_0218ba40::ReversePath() {
    s32 i;
    s32 v4;
    s32 v3;
    u8 v2;
    UnkStruct_02039208 *a;
    mUnk_3f3 = mUnk_3f3 ^ 1;
    ClearPositionTiles();
    for (i = 0; i < 2; i++) {
        u16 v1;
        if (mUnk_3f3 != 0) {
            v1 = mEnds[i].mPathIndexReversed;
        } else {
            v1 = mEnds[i].mPathIndexForward;
        }
        mEnds[i].mPathIndex = v1;
    }

    v2 = mInnerCount;
    if (v2 == 0) {
        return;
    }
    if (mPositions == 0) {
        return;
    }
    v3 = v2;
    v4 = 1;
    for (i = 0; i < v2 >> 1; i++) {
        UnkStruct_020030d8 *v8 = &mPositions[v4];
        UnkStruct_020030d8 *v9 = &mPositions[v3];
        UnkStruct_020030d8 v10 = *v8;
        v8->mUnk_04 = v9->mUnk_04;
        v8->mUnk_08 = v9->mUnk_08;
        v9 = &mPositions[v3];
        v9->mUnk_04 = v10.mUnk_04;
        v9->mUnk_08 = v10.mUnk_08;
        v3--;
        v4++;
    }

    UnkStruct_02039208 v6 = mEnds[mUnk_3f3].mPos;
    UnkStruct_02039208 v7 = mEnds[mUnk_3f3 + 1 & 1].mPos;
    mPositions[0].mUnk_04 = v6.x;
    mPositions[0].mUnk_08 = v6.y;
    a = &v7;
    mPositions[v2 + 1].mUnk_04 = a->x;
    mPositions[v2 + 1].mUnk_08 = v7.y;
    WritePositionTiles();
}

void UnkStruct_0218ba40::func_ov109_0218b194() {
    ClearPositionTiles();
    mClearTilesPending = 0;
    InitElements();
    mEnds[0].RemoveFromListAtPos();
    mEnds[1].RemoveFromListAtPos();
    s32 v1 = (mUnk_08 >> 28) & 7;
    if (v1 == 1) {
        mUnk_409 = 1;
    } else if (v1 == 4) {
        mUnk_409 = 2;
    }
    mUnk_498 = func_ov109_021899e0_inline3();
    SetCurrentFunc(func_ov109_021899e0_inline4(), 1);
}

BOOL UnkStruct_0218ba40::func_ov109_0218b118() {
    if (mCurrentFuncStep == 0) {
        SetupBoundsBetweenEnds();
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep == -1) {
        mUnk_41c.RemoveFromList();
    } else if (func_ov109_0218afe8()) {
        SetCurrentFunc(func_ov109_021899e0_inline5(), 0);
    }
    return TRUE;
}

void UnkStruct_0218ba40::SetupBoundsBetweenEnds() {
    UnkStruct_02039208 v1;
    UnkStruct_02039208 v2;
    UnkStruct_02039208 *v6 = &mEnds[0].mPos;
    v1 = *v6;
    UnkStruct_02039208 *v7 = &mEnds[1].mPos;
    v2 = *v7;
    UnkStruct_02039208 v4;
    s32 v3 = v1.x + 0x10000 - v2.x;
    if (v3 < 0) {
        v3 = -v3;
    }
    v4.x = v2.x + (v3 >> 1);
    v4.y = v2.y + 0x2000;
    v4.z = v2.z;
    mPos.x = v4.x;
    mPos.y = v4.y;
    mPos.z = v4.z;
    s32 v5 = v3 >> 1;
    mUnk_41c.SetupFromArgs(this, 0, 0, 0, v5, -v5, 0, 0, NULL);
    mUnk_41c.AddToList();
}

BOOL UnkStruct_0218ba40::func_ov109_0218afe8() {
    Unk0201b0e8B *v1 = mUnk_41c.mUnk_10;
    while (v1 != NULL) {
        if (v1->mUnk_04->mGroup == 1) {
            return TRUE;
        }
        v1 = v1->mUnk_0c;
    }
    return FALSE;
}

BOOL UnkStruct_0218ba40::func_ov109_0218ae20() {
    if (mCurrentFuncStep == 0) {
        mVelocity.x = 0x1000;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mTimer = 48;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        s32 i;
        mTimer = mTimer - 1;
        if (mTimer < 0) {
            BOOL v2 = mUnk_409 == 1;
            if (v2) {
                SetCurrentFunc(func_ov109_021899e0_inline6(), 1);
            } else {
                BOOL v3 = mUnk_409 == 2;
                if (v3) {
                    SetCurrentFunc(func_ov109_021899e0_inline7(), 1);
                } else {
                    BOOL v4 = mUnk_409 == 0;
                    if (v4) {
                        SetCurrentFunc(func_ov109_021899e0_inline8(), 1);
                    }
                }
            }
            return TRUE;
        }
        if (mTimer & 1) {
            mVelocity.x = -mVelocity.x;
        }
        UnkStruct_020030d8 v1;
        for (i = 0; i < mInnerCount + 2; i++) {
            UnkStruct_0218ac40 *v5;
            v1.mUnk_04 = mVelocity.x;
            v1.mUnk_08 = mVelocity.y;
            v5 = &mElements[i];
            v5->mPos.mUnk_04 += v1.mUnk_04;
            v5->mPos.mUnk_08 += v1.mUnk_08;
            mElements[i].RefreshBoundsAtPos();
            v5 = &mElements[i];
            v5->mPrevPos.mUnk_04 = v5->mPos.mUnk_04;
            v5->mPrevPos.mUnk_08 = v5->mPos.mUnk_08;
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218ba40::AdvanceElementsByVelocity() {
    s32 i;
    if (mCurrentFuncStep == 0) {
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mTargetVelocity.x = 0;
        mTargetVelocity.y = -0x2000;
        mTargetVelocity.z = 0;
        mVerticalAcceleration = -0x300;
        mTimer = 360;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        mTimer = mTimer - 1;
        if (mTimer < 0) {
            mPendingReactions |= 0x2000;
            return TRUE;
        }
        AdvanceVelocityY();
        UnkStruct_020030d8 v1;
        for (i = 0; i < mInnerCount + 2; i++) {
            UnkStruct_0218ac40 *v2;
            v1.mUnk_04 = mVelocity.x;
            v1.mUnk_08 = -mVelocity.y;
            v2 = &mElements[i];
            v2->mPos.mUnk_04 += v1.mUnk_04;
            v2->mPos.mUnk_08 += v1.mUnk_08;
            mElements[i].RefreshBoundsAtPos();
            v2 = &mElements[i];
            v2->mPrevPos = v2->mPos;
        }
    }
    return TRUE;
}

UnkStruct_0218ac40::UnkStruct_0218ac40() {
    mPresent = 0;
    mOwner = NULL;
}

UnkStruct_0218ac40::~UnkStruct_0218ac40() {
    RemoveFromListAtPos();
}

void UnkStruct_0218ba40::InitElements() {
    s32 i;
    UnkStruct_0218ac40 *v2;
    if (mInnerCount == 0) {
        return;
    }
    mElements = new UnkStruct_0218ac40[mInnerCount + 2];
    UnkStruct_02039208 *v3 = &mEnds[0].mPos;
    UnkStruct_02039208 v1 = *v3;
    s32 v6 = v1.x;
    s32 v7 = v1.y;
    v2 = mElements;
    v2->mPos.mUnk_04 = v6;
    v2->mPos.mUnk_08 = v7;
    v2 = mElements;
    v2->mPrevPos = v2->mPos;
    v2 = mElements;
    v2->mVelocity.mUnk_04 = 0;
    v2->mVelocity.mUnk_08 = 0;
    mElements->mTimer = 240;
    if (mElements->mOwner == NULL) {
        mElements->mOwner = this;
    }
    mElements->InitFromRecordAndAddToList();
    mElements->mPresent = 1;
    UnkStruct_02039208 *v4 = &mEnds[1].mPos;
    v1 = *v4;
    v6 = v1.x;
    v7 = v1.y;
    v2 = &mElements[mInnerCount + 1];
    v2->mPos.mUnk_04 = v6;
    v2->mPos.mUnk_08 = v7;
    v2 = &mElements[mInnerCount + 1];
    v2->mPrevPos = v2->mPos;
    v2 = &mElements[mInnerCount + 1];
    v2->mVelocity.mUnk_04 = 0;
    v2->mVelocity.mUnk_08 = 0;
    mElements[mInnerCount + 1].mTimer = 240;
    v2 = &mElements[mInnerCount + 1];
    if (v2->mOwner == NULL) {
        v2->mOwner = this;
    }
    mElements[mInnerCount + 1].InitFromRecordAndAddToList();
    mElements[mInnerCount + 1].mPresent = 1;
    for (i = 0; i < mInnerCount; i++) {
        UnkStruct_020030d8 *v5 = &mPositions[i + 1];
        s32 v8 = v5->mUnk_08;
        s32 v9 = v5->mUnk_04;
        v2 = &mElements[i + 1];
        v2->mPos.mUnk_04 = v9;
        v2->mPos.mUnk_08 = v8;
        v2 = &mElements[i + 1];
        v2->mPrevPos = v2->mPos;
        v2 = &mElements[i + 1];
        v2->mVelocity.mUnk_04 = 0;
        v2->mVelocity.mUnk_08 = 0;
        mElements[i + 1].mTimer = 240;
        v2 = &mElements[i + 1];
        if (v2->mOwner == NULL) {
            v2->mOwner = this;
        }
        mElements[i + 1].InitFromRecordAndAddToList();
        mElements[i + 1].mPresent = 1;
    }
}

BOOL UnkStruct_0218ba40::func_ov109_0218a70c() {
    s32 v1;
    s32 v2;
    UnkStruct_0218ac40 *v3;
    s32 i;
    if (mCurrentFuncStep == 0) {
        mUnk_40a = 0;
        mUnk_40a = -1;
        mUnk_40b = -1;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        v1 = mInnerCount + 1;
        BOOL v4 = mElements[v1].mTimer < 0;
        if (v4) {
            mPendingReactions |= 0x2000;
            return TRUE;
        }
        if (mUnk_40a < v1) {
            mUnk_40b = mUnk_40b + 1;
            mUnk_40b = mUnk_40b & 7;
            BOOL v5 = mUnk_40b == 0;
            if (v5) {
                if (mUnk_40a < mInnerCount + 1) {
                    mUnk_40a = mUnk_40a + 1;
                }
                mElements[mUnk_40a].RemoveFromListAtPos();
                mElements[mUnk_40a].func_ov109_0218bc8c();
            }
        }
        v2 = mDirectionCodeCount;
        v3 = mElements;
        for (i = 0; i < mInnerCount + 2; i++) {
            BOOL v6 = v3->mPresent == 1;
            if (v6) {
                v3->mTimer = v3->mTimer - 1;
                BOOL v7 = v3->mTimer < 0;
                if (v7) {
                    v3->func_ov109_0218bac0();
                    v3->mPresent = 0;
                } else {
                    if (i <= mUnk_40a) {
                        if ((u8) (s8) (mDirectionCodes[mDirectionCodeCount] - 1) <= 1) {
                            v3->mVelocity.mUnk_04 = 0x800;
                        }
                        v3->mVelocity.mUnk_08 += 0x300;
                        if (v3->mVelocity.mUnk_08 > 0x4000) {
                            v3->mVelocity.mUnk_08 = 0x4000;
                        }
                        v3->mPos.mUnk_04 += v3->mVelocity.mUnk_04;
                        v3->mPos.mUnk_08 -= v3->mVelocity.mUnk_08;
                        v3->mTimer = v3->mTimer - 1;
                        v3->func_ov109_0218bb64();
                    } else {
                        s32 v8 = mDirectionCodes[v2];
                        UnkStruct_020030d8 v9(gDirectionOffsetX[v8] << 13, gDirectionOffsetY[v8] << 13);
                        v2--;
                        v3->mPos.mUnk_04 += v9.mUnk_04;
                        v3->mPos.mUnk_08 += v9.mUnk_08;
                        v3->RefreshBoundsAtPos();
                    }
                    v3->mPrevPos.mUnk_04 = v3->mPos.mUnk_04;
                    v3->mPrevPos.mUnk_08 = v3->mPos.mUnk_08;
                }
            }
            v3++;
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218ba40::func_ov109_0218a534() {
    UnkStruct_0218ac40 *v1;
    s32 i;
    if (mCurrentFuncStep == 0) {
        mUnk_40a = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        BOOL v2 = mElements[mInnerCount + 1].mTimer < 0;
        if (v2) {
            mPendingReactions |= 0x2000;
            return TRUE;
        }
        mUnk_40b = mUnk_40b + 1;
        mUnk_40b = mUnk_40b & 7;
        BOOL v3 = mUnk_40b == 0;
        if (v3) {
            if (mUnk_40a < mInnerCount + 1) {
                mUnk_40a = mUnk_40a + 1;
            }
        }
        v1 = mElements;
        for (i = 0; i < mInnerCount + 2; i++) {
            BOOL v4 = v1->mPresent == 1;
            if (v4) {
                v1->mTimer = v1->mTimer - 1;
                BOOL v5 = v1->mTimer < 0;
                if (v5) {
                    v1->RemoveFromListAtPos();
                    v1->mPresent = 0;
                } else {
                    if (i <= mUnk_40a) {
                        v1->mVelocity.mUnk_08 += 0x300;
                        if (v1->mVelocity.mUnk_08 > 0x4000) {
                            v1->mVelocity.mUnk_08 = 0x4000;
                        }
                        v1->mPos.mUnk_04 += v1->mVelocity.mUnk_04;
                        v1->mPos.mUnk_08 -= v1->mVelocity.mUnk_08;
                        v1->mTimer = v1->mTimer - 1;
                    }
                    v1->RefreshBoundsAtPos();
                    v1->mPrevPos.mUnk_04 = v1->mPos.mUnk_04;
                    v1->mPrevPos.mUnk_08 = v1->mPos.mUnk_08;
                }
            }
            v1++;
        }
    }
    return TRUE;
}

s32 UnkStruct_0218ba40::TryInitOnCreate() {
    if (((mUnk_08 >> 16) & 0xff) != 0) {
        if (gInstanceCount > 1) {
            return FALSE;
        }
    }
    if (!func_v13(0x40, data_0208b720)) {
        return FALSE;
    }
    InitSpeed();
    mInnerCount = ((mUnk_08 >> 12) & 0xf) + 1;
    mUnk_3f5 = ((mUnk_08 >> 12) & 0xf) + 3;
    mUnk_3f6 = mInnerCount;
    InitDirectionCodes();
    InitEnds();
    mElements = NULL;
    mUnk_3fe = -1;
    InitPositions();
    WritePositionTiles();
    mClearTilesPending = 1;
    InitPathEndHandler();
    mUnk_498 = func_ov109_021899e0_inline9();
    SetCurrentFunc(func_ov109_021899e0_inline10(), 0);
    return TRUE;
}

void UnkStruct_0218ba40::InitSpeed() {
    s32 v1[2] = {0x1000, 0x800};
    mSpeed = v1[(mUnk_08 >> 24) & 1];
}

void UnkStruct_0218ba40::InitPathEndHandler() {
    Unk0218ba40Fn v1[5] = {func_ov109_021899e0_inline11(), func_ov109_021899e0_inline12(),
                           func_ov109_021899e0_inline13(), func_ov109_021899e0_inline14(),
                           func_ov109_021899e0_inline15()};
    mPathEndHandler = v1[(mUnk_08 >> 28) & 7];
}

void UnkStruct_0218ba40::InitEnds() {
    Path *v1 = FindPathById((mUnk_08 >> 4) & 0xf);
    PathPoint *v2 = &((PathPoint *) data_0208b168[11])[v1->mFirstPointIndex];
    s32 v3 = (mUnk_08 >> 16) & 0xff;
    PathPoint *v13 = &v2[v3];
    s32 v4 = (v13[0].mX << 12) & 0xffff0000;
    s32 v12 = v13[0].mY;
    UnkStruct_02039208 v6;
    UnkStruct_02039208 v7;
    UnkStruct_02039208 v8;
    v6.x = v4;
    v6.y = (-v12 << 12) & 0xffff0000;
    s32 v11 = mPos.z;
    v6.z = v11;
    v7.x = v4 + ((mInnerCount + 1) << 16);
    v7.y = (-v12 << 12) & 0xffff0000;
    v7.z = v11;
    v8.x = v4;
    v8.y = (-v12 << 12) & 0xffff0000;
    v8.z = v11;
    s32 v9 = mInnerCount + 2;
    s32 v10 = mDirectionCodeCount;
    mEnds[0].InitEnd(this, &v7, (mInnerCount + 2), &v9, &v10);
    v9 = 1;
    v10 = mDirectionCodeCount - (mInnerCount + 1);
    mEnds[1].InitEnd(this, &v8, 1, &v9, &v10);
    mEnds[0].InitFromRecordAndAddToList();
    mEnds[1].InitFromRecordAndAddToList();
}

void UnkStruct_0218ba40::InitPositions() {
    s32 i;
    s32 v1 = mInnerCount;
    if (v1 == 0) {
        return;
    }
    mPositions = new UnkStruct_020030d8[v1 + 2];
    if (mUnk_3f3 == 0) {
        UnkStruct_02039208 *v4 = &mEnds[0].mPos;
        UnkStruct_02039208 v2 = *v4;
        for (i = 0; i < v1 + 1; i++) {
            mPositions[i].mUnk_04 = v2.x;
            mPositions[i].mUnk_08 = v2.y;
            v2.x -= 0x10000;
        }
    } else {
        UnkStruct_02039208 *v5 = &mEnds[1].mPos;
        UnkStruct_02039208 v3 = *v5;
        for (i = 0; i < (s32) v1 + 1; i++) {
            mPositions[i].mUnk_04 = v3.x;
            mPositions[i].mUnk_08 = v3.y;
            v3.x += 0x10000;
        }
    }
}

void UnkStruct_0218ba40::PushEndPosition() {
    s32 i;
    s32 v1 = mInnerCount;
    if (v1 == 0) {
        return;
    }
    if (mPositions == NULL) {
        return;
    }
    for (i = 0; i < v1 + 1; i++) {
        UnkStruct_020030d8 *v2 = &mPositions[v1 - i];
        UnkStruct_020030d8 *v3 = &mPositions[v1 + 1 - i];
        v3->mUnk_04 = v2->mUnk_04;
        v3->mUnk_08 = v2->mUnk_08;
    }
    UnkStruct_02039208 v4 = mEnds[mUnk_3f3].mPos;
    mPositions[0].mUnk_04 = v4.x;
    mPositions[0].mUnk_08 = v4.y;
}

void UnkStruct_0218ba40::WritePositionTiles() {
    s32 v1 = mInnerCount;
    s32 i;
    if (v1 == 0) {
        return;
    }
    if (mPositions == NULL) {
        return;
    }
    gTileMapView->WriteTileValueFromTable(mPositions[v1 + 1].mUnk_04 >> 12 & 0xffff,
                                          -mPositions[v1 + 1].mUnk_08 >> 12 & 0xffff, 0, 0);
    for (i = 0; i < v1 + 1; i++) {
        gTileMapView->WriteTileValueFromTable(mPositions[i].mUnk_04 >> 12 & 0xffff,
                                              -mPositions[i].mUnk_08 >> 12 & 0xffff, 13, 0);
    }
}

void UnkStruct_0218ba40::ClearPositionTiles() {
    s32 v1 = mInnerCount;
    s32 i;
    if (v1 == 0) {
        return;
    }
    if (mPositions == NULL) {
        return;
    }
    for (i = 0; i < v1 + 2; i++) {
        gTileMapView->WriteTileValueFromTable(mPositions[i].mUnk_04 >> 12 & 0xffff,
                                              -mPositions[i].mUnk_08 >> 12 & 0xffff, 0, 0);
    }
}

void UnkStruct_0218ba40::InitDirectionCodes() {
    Path *v1 = FindPathById((mUnk_08 >> 4) & 0xf);
    u8 startIndex = (mUnk_08 >> 16) & 0xff;
    PathPoint *v3 = (PathPoint *) data_0208b168[11] + v1->mFirstPointIndex;
    s32 stepCount = 0;
    s32 v5;
    s32 v7;
    s32 v8;
    s32 writeIndex;
    s8 horizontalCode;
    s8 verticalCode;
    s32 v13;
    s32 v12;
    s32 v11;
    for (v5 = startIndex; v5 < v1->mPointCount - 1; v5++) {
        s32 a2 = v3[v5].mX >> 4;
        s32 a1 = v3[v5 + 1].mX >> 4;
        s32 b2 = v3[v5].mY >> 4;
        s32 b1 = v3[v5 + 1].mY >> 4;
        s32 a = a1 - a2;
        if (a < 0) {
            a = -a;
        }
        s32 b = b1 - b2;
        if (b < 0) {
            b = -b;
        }
        stepCount += a + b;
    }
    mDirectionCodeCount = stepCount;
    mDirectionCodes = (s8 *) func_0204c0c4(stepCount + 2);
    writeIndex = 1;
    for (v5 = startIndex; v5 < v1->mPointCount - 1; v5++) {
        s32 a = (v3[v5 + 1].mX >> 4) - (v3[v5].mX >> 4);
        s32 b = (v3[v5 + 1].mY >> 4) - (v3[v5].mY >> 4);
        v7 = a;
        if (v7 < 0) {
            v7 = -v7;
        }
        v8 = b;
        if (v8 < 0) {
            v8 = -v8;
        }
        horizontalCode = 0;
        verticalCode = 0;
        if (a > 0) {
            horizontalCode = 4;
        } else if (a < 0) {
            horizontalCode = 3;
        }
        if (b < 0) {
            verticalCode = 1;
        } else if (b > 0) {
            verticalCode = 2;
        }
        v11 = 0;
        if (v7 <= v8) {
            for (v12 = 0; v12 < v7; v12++) {
                mDirectionCodes[writeIndex + v11] = horizontalCode;
                mDirectionCodes[writeIndex + v11 + 1] = verticalCode;
                v11 += 2;
            }
            v13 = v8 - v7;
            for (v12 = 0; v12 < v13; v12++) {
                mDirectionCodes[writeIndex + v11] = verticalCode;
                v11++;
            }
        } else {
            for (v12 = 0; v12 < v8; v12++) {
                mDirectionCodes[writeIndex + v11] = horizontalCode;
                mDirectionCodes[writeIndex + v11 + 1] = verticalCode;
                v11 += 2;
            }
            s32 v14 = v7 - v8;
            for (v12 = 0; v12 < v14; v12++) {
                mDirectionCodes[writeIndex + v11] = horizontalCode;
                v11++;
            }
        }
        writeIndex += v11;
    }
    mDirectionCodes[0] = 0;
    (mDirectionCodes + stepCount)[1] = 0;
}

BOOL UnkStruct_0218ba40::AdvanceNormalState() {
    mEnds[0].RefreshBoundsAtPos();
    mEnds[1].RefreshBoundsAtPos();
    AdvanceCurrentFunc(0);
    return TRUE;
}

s32 UnkStruct_0218ba40::DrawObject() {
    (this->*mUnk_498)();
    return TRUE;
}

void UnkStruct_0218ba40::DrawEnds() {
    mEnds[0].DrawEnd();
    mEnds[1].DrawEnd();
}

void UnkStruct_0218ba40::DrawElementsWrapper() {
    DrawElements();
}

void UnkStruct_0218ba40::DrawElements() {
    UnkStruct_0218ac40 *v1 = mElements;
    s32 i;
    for (i = 0; i < mInnerCount + 2; i++) {
        BOOL v2 = v1->mPresent == 1;
        if (v2) {
            v1->DrawElement();
        }
        v1++;
    }
}

void UnkStruct_020391e8::DrawAtTileCenter() {
    UnkStruct_020030d8 v1(0x1000, 0x1000);
    AddMainOamEntriesScrolled(data_ov011_0212f180[14], mUnk_04 + 0x8000, mUnk_08 - 0x8000, 16, 0, 0, &v1, 0, 0, 0);
}

void UnkStruct_02039208::DrawAtTileCenter() {
    UnkStruct_020030d8 v1(0x1000, 0x1000);
    AddMainOamEntriesScrolled(data_ov011_0212f180[14], x + 0x8000, y - 0x8000, 16, 0, 0, &v1, 0, 0, 0);
}

void UnkStruct_0218ba40::NotifyEndRequested() {}

s32 UnkStruct_0218ba40::Release() {
    if (mClearTilesPending == 1) {
        ClearPositionTiles();
    }
    mEnds[0].RemoveFromListAtPos();
    mEnds[1].RemoveFromListAtPos();
    return TRUE;
}

void UnkStruct_0218ba40::ReactToStomp() {
    RequestEndAndAdjustEntry(1);
}

BOOL UnkStruct_0218ba40::IsOutsideView() {
    return FALSE;
}

const s32 gDirectionOffsetX[5] = {0, 0, 0, -1, 1};
const s32 gDirectionOffsetY[5] = {0, 1, -1, 0, 0};
Unk0204c9a4W data_ov109_0218c638 = {{func_ov109_0218c558, 0xd6, 0x114}, func_ov109_0218b7e0};
Unk020ab18cA data_ov109_0218c660 = {0, 0, 0x10000, -0x10000, 0, 0, 0};
Unk020ab18cA data_ov109_0218c644 = {0,
                                    0,
                                    0x10000,
                                    -0x10000,
                                    UnkStruct_0218ba40::func_ov109_0218b764,
                                    0,
                                    (Unk020abcfcFn) UnkStruct_0218ba40::func_ov109_0218b6ec};
s8 gInstanceCount;
