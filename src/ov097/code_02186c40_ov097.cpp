#include "ov097/code_02186c40_ov097.h"
#include "code_01ff9010.h"
#include "code_02061d7c.h"
#include "code_02066e64.h"
#include "main/code_02005230.h"
#include "main/code_02006b64.h"
#include "main/code_0200c7d4.h"
#include "ov000/code_020986e0.h"
#include "autoload_2/code_0204c568.h"
#include "ov097/unk_types.h"
#include "registers.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_0200bed4.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_02085b10.h"
#include "main/code_02025a44.h"
#include "code_02044cc8.h"

inline Vector::Vector() {}

static inline BOOL func_ov097_02186c40_inline(HeightBump *p) {
    return p->mUnk_00 == &HeightBump::NopHandler;
}

static inline BOOL func_ov097_021872d0_inline(ReactiveObject *a) {
    return a->mGroup == 1;
}

static inline BOOL func_ov097_021872d0_inline2(ReactiveObject *a) {
    return a->mGroup == WORLD_OBJECT_GROUP_REACTIVE_OBJECT;
}

inline StraightLine::StraightLine() {}

inline StraightLine::~StraightLine() {}

Process *CreateHeightBumpSurface(void) {
    return new HeightBumpSurface();
}

BOOL ThreePartHeightBand::LoadThreePartHeightBandFilesWrapper() {
    LoadThreePartHeightBandFiles();
    return TRUE;
}

s32 HeightBumpSurface::TryCreateModelsOrLocateTexture() {
    return mHeightBand.TryLocateAllTexture();
}

void HeightBumpSurface::UpdateContactsAndStartBump() {
    TileContact *v1 = mBounds.mAttachedContacts[1];
    if (v1 != 0) {
        do {
            ReactiveObject *v2 = v1->mOwner;
            if (v2 != 0) {
                if (func_ov097_021872d0_inline(v2)) {
                    s32 v4 = v1->mOwnerSlot;
                    if ((u32) v4 < 2) {
                        s32 v5 = v1->mPosition->x;
                        if (mBumps[0].TryStart(v5 + 0x3000 - mPos.x, v4)) {
                            mTileBoundsRecord.mFirst = v5 + 0x3000 - mPos.x;
                            mMainTileContact.SetBoundsFromObject(this, 0, &mTileBoundsRecord, 0, 0);
                            mMainTileContact.mOwnerSlot = v4;
                            mOwnerSlot = v4;
                        }
                    }
                }
            }
            v1 = v1->mNextAttached[1];
        } while (v1 != 0);
    }
    TileContact *v6 = mBounds.mAttachedContacts[0];
    if (v6 == 0) {
        return;
    }
    do {
        ReactiveObject *v7 = v6->mOwner;
        if (v7 != 0) {
            HeightBump *v8 = mBumps;
            HeightBump *v9 = (HeightBump *) mColumnHeights;
            do {
                if (!func_ov097_02186c40_inline(v8)) {
                    s32 v10 = v8->mCenterX + mPos.x;
                    if (func_ov097_021872d0_inline(v7)) {
                        s32 v12 = v7->mPos.x - v10;
                        if (v12 >= -0x10000 && v12 < 0x10000) {
                            PlaneVector v13;
                            if (v12 < 0) {
                                v13.mX = -0xc00;
                            } else {
                                v13.mX = 0xc00;
                            }
                            v13.mY = 0x3000;
                            ((SlotPlayer *) v7)->TryKnockBackHeavy(&v13, 0);
                            break;
                        }
                    } else {
                        if (func_ov097_021872d0_inline2(v7)) {
                            s32 v14 = v7->mPos.x - v10;
                            if (v14 >= -0x10000 && v14 < 0x10000 &&
                                v7->mBehaviorState != REACTIVE_OBJECT_BEHAVIOR_STATE_BEING_CARRIED &&
                                v7->mKindNumber != PROCESS_KIND_COIN && v7->mHazardTimer == 0) {
                                if ((v7->mFlags & 1) != 0) {
                                    v7->mFlags = v7->mFlags & ~1;
                                }
                                v7->mHazardTimer = 8;
                                v7->SetOwnerSlot(v8->mUnk_14);
                                v7->mPendingReactions = v7->mPendingReactions | REACTIVE_OBJECT_REACTION_HAZARD;
                                v7->mHazardSide = (v14 & 0x80000000) >> 31;
                                break;
                            }
                        }
                    }
                }
                v8++;
            } while (v8 < v9);
        }
        v6 = v6->mNextAttached[0];
    } while (v6 != 0);
}

s32 HeightBumpSurface::TryInitOnCreate() {
    if (!TryCreateFittedHeap(0x40, data_0208b720)) {
        return FALSE;
    }
    mPendingReactions = 1;
    mHeightBand.SetupTextureParams();
    s32 v1 = (mUnk_08 & 15) + 1;
    s32 v4 = -v1 << 15;
    mLeftX = v4;
    mBounds.InitWithBounds(this, v4 + 0x2000, 0x4000, -(v4 + 0x2000), -0x8000, NULL, NULL, NULL, 0, 0, NULL);
    mBounds.AddToList();
    mColumnCount = v1 * 4 + 1;
    mTileBoundsRecord.mFlags = data_ov097_021886d8[0];
    mTileBoundsRecord.mFirst = data_ov097_021886d8[1];
    mTileBoundsRecord.mSecond = data_ov097_021886d8[2];
    mViewBoundsSize.mX = v1 << 4;
    mViewBoundsSize.mY = 0x20;
    HeightBump *v2 = mBumps;
    HeightBump *v3 = v2 + 1;
    for (; v2 < v3; v2++) {
        v2->Init(0);
    }
    return TRUE;
}

BOOL HeightBumpSurface::AdvanceNormalState() {
    if (RequestEndIfOutOfBounds(0)) {
        return TRUE;
    }
    UpdateContactsAndStartBump();
    HeightBump *v1 = mBumps;
    HeightBump *v2 = v1 + 1;
    for (; v1 < v2; v1++) {
        BOOL v3 = func_ov097_02186c40_inline(v1);
        if (!v3) {
            mMainTileContact.RefreshContactFlags(0);
        }
        v1->AdvanceHandler();
    }
    mBounds.RefreshBounds();
    return TRUE;
}

void HeightBumpSurface::UpdateColumnHeights() {
    u32 columnCount = mColumnCount;
    s16 *columnHeights = mColumnHeights;
    MIi_CpuClear16(0, columnHeights, columnCount * 2);
    HeightBump *bump = mBumps;
    HeightBump *bumpEnd = bump + 1;
    for (; bump < bumpEnd; bump++) {
        s32 bumpCenter = bump->mCenterX;
        s32 bumpHeight = bump->mHeight;
        if (data_02085a98 != 0) {
            s32 v9;
            s32 v7 = -0x3000;
            u32 v8 = data_02085aa4;
            s32 v10 = (bumpCenter & v8) - (mLeftX & v8);
            v9 = (v10 & v8) - 0x10000;
            for (s32 i = 0; i < 8; i++) {
                v9 &= v8;
                s32 k = v9 / 0x4000;
                if (k < columnCount) {
                    s32 t = data_02080304[((u16) v7 >> 4) * 2] + 0x1000;
                    s32 w = (s32) (((s64) t * bumpHeight + 0x800) >> 12) >> 6;
                    if (columnHeights[k] < w) {
                        columnHeights[k] = w;
                    }
                }
                v7 += 0x2000;
                v9 += 0x4000;
            }
        } else {
            s32 j = (bumpCenter - mLeftX - 0x10000) / 0x4000;
            s32 e = j + 8;
            s32 v7 = -0x3000;
            for (; j < e; j++) {
                if (j < columnCount) {
                    s32 t = data_02080304[((u16) v7 >> 4) * 2] + 0x1000;
                    s32 w = (s32) (((s64) t * bumpHeight + 0x800) >> 12) >> 6;
                    if (columnHeights[j] < w) {
                        columnHeights[j] = w;
                    }
                }
                v7 += 0x2000;
            }
        }
    }
}

s32 HeightBumpSurface::DrawObject() {
    UpdateColumnHeights();
    HeightBump *bump = mBumps;
    HeightBump *bumpEnd = bump + 1;
    BOOL isBumpActive = FALSE;
    do {
        BOOL v5 = func_ov097_02186c40_inline(bump);
        if (!v5) {
            isBumpActive = TRUE;
            break;
        }
        bump++;
    } while (bump < bumpEnd);
    NNS_G3dGeFlushBuffer();
    Vector drawPos(mPos);
    func_ov000_020a04c0(&drawPos, NULL, 1);
    G3_LoadMtx43(&data_02085b20);
    mHeightBand.DrawWithHeights(&drawPos, mColumnHeights, mColumnCount, mLeftX, !isBumpActive);
    if (data_02085a98 == 1) {
        if ((drawPos.x >> 19) != 0) {
            drawPos.x -= 0x100000;
        } else {
            drawPos.x += 0x100000;
        }
        G3_LoadMtx43(&data_02085b20);
        mHeightBand.DrawWithHeights(&drawPos, mColumnHeights, mColumnCount, mLeftX, !isBumpActive);
    }
    return TRUE;
}

s32 HeightBumpSurface::Release() {
    mBounds.RemoveFromList();
    return TRUE;
}

const s32 data_ov097_021886d8[3] = {(s32) 0x90080000, 0, 0xc000};
ProcessKindRecord gHeightBumpSurfaceRecord = {{CreateHeightBumpSurface, 0xbc, 0xea},
                                              ThreePartHeightBand::LoadThreePartHeightBandFilesWrapper};
