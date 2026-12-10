#include "ov096/code_02185b88_ov096.h"
#include "ov000/code_020986e0.h"
#include "main/code_0201cd7c.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02006b64.h"
#include "code_01ff9010.h"
#include "code_02061d7c.h"
#include "code_0204430c.h"
#include "main/code_02009560.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_02085b10.h"
#include "autoload_2/code_0204c568.h"
#include "ov010/code_020d9fe4.h"
#include "ov096/unk_types.h"
#include "code_02044cc8.h"

inline Vector::Vector() {}

ProcessKindRecord gKuruma4Record = {{CreateKuruma4, 0xb7, 0xde}, LoadKuruma4FilesAndResetNextZIndex};

Kuruma4Line::Kuruma4Line() {}

Process *CreateKuruma4(void) {
    return new Kuruma4();
}

BOOL LoadKuruma4FilesAndResetNextZIndex(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_KURUMA4_NSBMD, 0);
    LoadFileById(FILE_ENEMY_KURUMA_LIFT_NSBTX);
    return ResetNextZIndex();
}

s32 Kuruma4::TryCreateModelsOrLocateTexture() {
    if (mKuruma4Nsbmd.InitModelRenderObject(FindSlotFileData(FILE_ENEMY_KURUMA4_NSBMD), 0, 0) == 0) {
        return FALSE;
    }
    return mKurumaLiftNsbtx.TryLocateTextureById(0x588);
}

inline AngleLine::~AngleLine() {}

inline UnkStruct_021256bc::~UnkStruct_021256bc() {}

BOOL Kuruma4::IsTileBitSetAtPos(PlaneVector *a) {
    return (GetTileValueAtFixedPos(a->mX, a->mY) & 0x10000) != 0;
}

void Kuruma4::InitLines() {
    Kuruma4Line *entry = mLines;
    Kuruma4Line *entriesEnd = mLines + 4;
    do {
        entry->mLine.SetupFromArgs(this, 0, 0, 0x8000, 0x14000, -0x14000, 0, 0, 0);
        s32 v3 = mPos.y;
        s32 v4 = mPos.x;
        entry->mPos.mX = v4;
        entry->mPos.mY = v3;
        entry->mPrevPos.mX = entry->mPos.mX;
        entry->mPrevPos.mY = entry->mPos.mY;
        entry->mAngle = 0;
        entry++;
    } while (entry < entriesEnd);
}

void Kuruma4::RemoveLinesFromList() {
    Kuruma4Line *entry = mLines;
    Kuruma4Line *entriesEnd = mLines + 4;
    do {
        entry->mLine.RemoveFromList();
        entry++;
    } while (entry < entriesEnd);
}

void Kuruma4::UpdateLinePointsFromOwner() {
    Kuruma4Line *entry = mLines;
    Kuruma4Line *entriesEnd = mLines + 4;
    do {
        entry->mLine.RefreshPointsFromOwner();
        entry++;
    } while (entry < entriesEnd);
}

void Kuruma4::DrawAtEachRoundedPosition() {
    Kuruma4Line *v1 = mLines;
    Kuruma4Line *v4 = mLines + 4;
    do {
        Vector v2;
        v2.x = v1->mPos.mX;
        v2.y = v1->mPos.mY;
        v2.z = mPos.z;
        v2.x = v2.x & -0x1000;
        v2.y = v2.y & -0x1000;
        G3_LoadMtx43(&gViewMatrix);
        static Vector v3(-0x10000, 0x8000, 0);
        mKurumaLiftNsbtx.DrawQuadsOfLength(&v2, &v3, 0x20000, 0);
        v1++;
    } while (v1 < v4);
}

void Kuruma4::UpdateLineOffsetsAndPositions() {
    s32 angle = (u16) mAngle;
    Kuruma4Line *entry = mLines;
    Kuruma4Line *entriesEnd = mLines + 4;
    do {
        s32 newAngle = (u16) angle;
        s32 tableIndex = newAngle >> 4;
        entry->mPos.mX = data_02080304[tableIndex * 2 + 1] << 5;
        entry->mPos.mY = data_02080304[tableIndex * 2] << 5;
        angle += 0x4000;
        entry->mLine.mOffset.mX = entry->mPos.mX;
        entry->mLine.mOffset.mY = entry->mPos.mY;
        entry->mPos.mX = entry->mPos.mX + mPos.x;
        entry->mPos.mY = entry->mPos.mY + mPos.y;
        entry->mAngle = newAngle;
        entry++;
    } while (entry < entriesEnd);
}

void Kuruma4::SetPrevPositions() {
    Kuruma4Line *entry = mLines;
    Kuruma4Line *entriesEnd = mLines + 4;
    do {
        entry->mPrevPos.mX = entry->mPos.mX;
        entry->mPrevPos.mY = entry->mPos.mY;
        entry++;
    } while (entry < entriesEnd);
}

BOOL Kuruma4::TryGetRiderLineAngle(s16 *a) {
    Kuruma4Line *entry = mLines;
    Kuruma4Line *entriesEnd = mLines + 4;
    do {
        LineAttachment *attachment = entry->mLine.mFirstRider;
        while (attachment != 0) {
            if (attachment->mOwner->mGroup == 1) {
                *a = entry->mAngle;
                return TRUE;
            }
            attachment = attachment->mNextObject;
        }
        entry++;
    } while (entry < entriesEnd);
    return FALSE;
}

BOOL Kuruma4::IsAnyLineSideOnTileBit() {
    Kuruma4Line *v1 = mLines;
    Kuruma4Line *v2 = mLines + 4;
    do {
        PlaneVector v3;
        v3.mX = v1->mPos.mX;
        v3.mY = v1->mPos.mY;
        v3.mX = v3.mX - 0x10000;
        if (IsTileBitSetAtPos(&v3) != 0) {
            return TRUE;
        }
        v3.mX = v3.mX + 0x20000;
        if (IsTileBitSetAtPos(&v3) != 0) {
            return TRUE;
        }
        v1++;
    } while (v1 < v2);
    return FALSE;
}

void Kuruma4::func_ov096_02186690() {
    Kuruma4Line *v1 = mLines;
    Kuruma4Line *v2 = mLines + 4;
    do {
        s32 v5 = mPos.z;
        Vector v3(v1->mPos.mX, v1->mPos.mY - 0x8000, v5);
        Vector v4(v1->mPrevPos.mX, v1->mPrevPos.mY - 0x8000, v5);
        AddCrossingRippleAndEmitters(v3, &v4, 1, 1);
        v1++;
    } while (v1 < v2);
}

void Kuruma4::func_ov096_02186654() {
    Kuruma4Line *v1 = mLines;
    Kuruma4Line *v2 = mLines + 4;
    do {
        v1->mLine.RemoveFromList();
        v1++;
    } while (v1 < v2);
}

void Kuruma4::AddLinesToList() {
    Kuruma4Line *entry = mLines;
    Kuruma4Line *entriesEnd = mLines + 4;
    do {
        entry->mLine.AddToList();
        entry++;
    } while (entry < entriesEnd);
}

void Kuruma4::NopDraw() {}

void Kuruma4::FlushBufferAndDrawWithModel() {
    NNS_G3dGeFlushBuffer();
    DrawAtEachRoundedPosition();
    {
        Vector v1 = mPos;
        v1.z = v1.z - 0x400;
        WriteTranslationMatrix(&gScratchMatrix, v1.x, v1.y, v1.z);
    }
    ConcatRotationMatrixZ(&gScratchMatrix, mAngle);
    mKuruma4Nsbmd.mDrawMatrix = gScratchMatrix;
    static Vector v2(0x1000, 0x1000, 0x1000);
    mKuruma4Nsbmd.DrawWithScale(&v2);
}

BOOL Kuruma4::SetCurrentFunc(Unk02188054FnA newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
    return TRUE;
}

void Kuruma4::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

void Kuruma4::ReduceAnglePerCallTowardZero() {
    s32 anglePerCall = mAnglePerCall;
    if (anglePerCall < 0) {
        anglePerCall = anglePerCall + 4;
        if (anglePerCall > 0) {
            anglePerCall = 0;
        }
    } else {
        anglePerCall = anglePerCall - 4;
        if (anglePerCall < 0) {
            anglePerCall = 0;
        }
    }
    mAnglePerCall = anglePerCall;
}

void Kuruma4::UpdateAnglePerCallFromRider() {
    s16 angle;
    if (TryGetRiderLineAngle(&angle) != 0) {
        angle = angle + 0x4000;
        if (angle < -0x200 && angle > -0x7e00) {
            mAnglePerCall = mAnglePerCall + 12;
            ReduceAnglePerCallTowardZero();
            return;
        }
        if (angle > 0x200 && angle < 0x7e00) {
            mAnglePerCall = mAnglePerCall - 12;
            ReduceAnglePerCallTowardZero();
            return;
        }
        if ((u16) (s16) (angle - 0x7e00) <= 0x400) {
            ReduceAnglePerCallTowardZero();
            return;
        }
        if ((u16) (s16) (mAnglePerCall + 0x48) > 0x90) {
            return;
        }
        s16 anglePerCall;
        if (angle < 0) {
            anglePerCall = 0x48;
            angle += 0x48;
            if (angle > 0) {
                anglePerCall -= angle;
            }
        } else {
            anglePerCall = -0x48;
            angle -= 0x48;
            if (angle < 0) {
                anglePerCall = anglePerCall - angle;
            }
        }
        mAnglePerCall = anglePerCall;
    } else {
        ReduceAnglePerCallTowardZero();
    }
}

BOOL Kuruma4::AdvanceHiddenState(s32 a) {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mDrawFunc = &Kuruma4::NopDraw;
        func_ov096_02186654();
    } else if (step != -1) {
        if ((gFlags & mFlagMask) != 0) {
            SetCurrentFunc(&Kuruma4::AdvanceShownState, 0);
        }
    }
    return TRUE;
}

BOOL Kuruma4::AdvanceShownState(s32 a) {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mPos.x = mHomePos.x;
        mPos.y = mHomePos.y;
        mPos.z = mHomePos.z;
        mAngle = -0x1000;
        mAnglePerCall = 0;
        if (mIsFollowingTiles != 0) {
            {
                PlaneVector v2(mPos.x, mPos.y);
                mTileFollower.InitAtPosWithSpeed(&v2, 0, 1);
            }
            mTileFollower.StartOnLeftTileOrFall();
        }
        AddLinesToList();
        mDrawFunc = &Kuruma4::FlushBufferAndDrawWithModel;
    } else if (step != -1) {
        if (mFlagGated != 0 && (gFlags & mFlagMask) == 0) {
            SetCurrentFunc(&Kuruma4::AdvanceHiddenState, 0);
        } else {
            Vector v3 = mPos;
            s16 v4 = mAngle;
            u8 v5 = mIsFollowingTiles;
            UpdateAnglePerCallFromRider();
            if (mAnglePerCall < -0x100) {
                mAnglePerCall = -0x100;
            } else if (mAnglePerCall > 0x100) {
                mAnglePerCall = 0x100;
            }
            mAngle = mAngle + mAnglePerCall;
            s32 v6 = -mAnglePerCall << 3;
            if (v5 == 0) {
                mPos.x = mPos.x + v6;
            } else {
                mTileFollower.SetSpeedWithDirection(v6);
                mTileFollower.AdvanceUnlessStopped();
                PlaneVector v7 = mTileFollower.GetPos();
                mPos.x = v7.mX;
                mPos.y = v7.mY;
            }
            UpdateLineOffsetsAndPositions();
            if (IsAnyLineSideOnTileBit() != 0) {
                mAngle = v4;
                mAnglePerCall = 0;
                mPos.x = v3.x;
                mPos.y = v3.y;
                mPos.z = v3.z;
                UpdateLineOffsetsAndPositions();
                if (v5 != 0) {
                    PlaneVector v8(v3.x, v3.y);
                    mTileFollower.SetPos(&v8);
                }
            }
            func_ov096_02186690();
            SetPrevPositions();
        }
    }
    return TRUE;
}

s32 Kuruma4::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x40, gProcessHeap) == 0) {
        return FALSE;
    }
    if (UnkStruct_021256bc::TryInitOnCreate() == 0) {
        return FALSE;
    }
    mKurumaLiftNsbtx.SetupWithFlipBits(0);
    mHomePos.x = mPos.x;
    mHomePos.y = mPos.y;
    mHomePos.z = mPos.z;
    mAngle = -0x1000;
    mAnglePerCall = 0;
    InitLines();
    UpdateLineOffsetsAndPositions();
    SetPrevPositions();
    u32 v1 = mUnk_08;
    mIsFollowingTiles = (v1 & 0x100000) >> 20;
    mCurrentFunc = 0;
    u32 v2 = v1 & 0x10000000;
    mFlagGated = v2;
    if (v2 != 0) {
        SetCurrentFunc(&Kuruma4::AdvanceHiddenState, 0);
    } else {
        SetCurrentFunc(&Kuruma4::AdvanceShownState, 0);
    }
    return TRUE;
}

BOOL Kuruma4::AdvanceNormalState() {
    if (RequestEndIfOutOfBounds(0) != 0) {
        return TRUE;
    }
    AdvanceCurrentFunc(0);
    UpdateLinePointsFromOwner();
    return TRUE;
}

s32 Kuruma4::DrawObject() {
    (this->*mDrawFunc)();
    return TRUE;
}

s32 Kuruma4::Release() {
    RemoveLinesFromList();
    return TRUE;
}
