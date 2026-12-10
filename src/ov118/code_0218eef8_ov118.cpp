#include "ov118/code_0218dd28_ov118.h"
#include "main/code_020119e8.h"
#include "registers.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_020cc2e0_ov010.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_02013c00.h"
#include "main/code_0201da28.h"
#include "code_0204430c.h"
#include "code_01ffef50.h"
#include "autoload_2/code_0204c568.h"
#include "ov118/unk_types.h"
#include "ov010/code_02108bec.h"
#include "main/code_02006b64.h"
#include "code_01ff9010.h"
#include "code_02061d7c.h"
#include "ov011/code_0212b160.h"
#include "autoload_3/data_02085b10.h"
#include "main/code_020204d0.h"
#include "ov118/code_0218eef8_ov118.h"

inline Vector::Vector() {}
inline AngleLine::~AngleLine() {}
void Dip::NopAdvance() {}

void Dip::AdvanceEaseToLowestY() {
    s32 v1 = mPos.mY;
    s32 v2 = mLowestY;
    s32 v3 = v2 - v1;
    if (v3 >= 0) {
        mIsGiant = 0;
        mAdvanceFunc = &Dip::NopAdvance;
        return;
    }
    s32 v4 = (v3 >> 3) - 0x200;
    if (v4 < -0x2000) {
        v4 = -0x2000;
    }
    v1 += v4;
    if (v1 < v2) {
        v1 = v2;
    }
    mPos.mY = v1;
}

void Dip::Reset(s32 a) {
    mAdvanceFunc = &Dip::NopAdvance;
    mPos.mX = 0;
    mPos.mY = 0;
    mLowestY = 0;
    mSurfaceY = a;
    mPlayerSlot = 0;
    mIsGiant = 0;
}

void Dip::Start(PlaneVector *position, u32 slot, s32 c) {
    if (mAdvanceFunc == &Dip::AdvanceEaseToLowestY) {
        return;
    }
    if (slot >= 2) {
        return;
    }
    SlotPlayer *player = GetObjectBySlot(slot);
    if (player == NULL) {
        return;
    }
    BOOL isGiant = player->mPower == SLOT_PLAYER_STATE_POWER_GIANT;
    if (isGiant) {
        mIsGiant = 1;
    } else {
        mIsGiant = 0;
    }
    mPos.mX = position->mX;
    mPos.mY = position->mY;
    mPlayerSlot = slot;
    s32 v3 = position->mY - 0x20000;
    if (v3 < c) {
        v3 = c;
    }
    mLowestY = v3;
    mAdvanceFunc = &Dip::AdvanceEaseToLowestY;
}

static inline s32 func_ov118_0218f188_inline(s32 v3) {
    return v3 + 0x8000;
}

BOOL Dip::TryGetPos(PlaneVector *a) {
    if (mAdvanceFunc == &Dip::NopAdvance) {
        return FALSE;
    }
    a->mX = mPos.mX;
    a->mY = mPos.mY;
    return TRUE;
}

Segment::Segment() {}

Dip::Dip() {}

Process *CreateDippingSurface(void) {
    return new DippingSurface;
}

void DippingSurface::InitSegments(s32 bottom) {
    s32 v2 = 0;
    s32 v3 = 0;
    Segment *segment = mSegments;
    Segment *segmentsEnd = mSegmentsEnd;
    do {
        v3 += 0x10000;
        segment->mBounds.InitWithBounds(this, v2, 0, v3, bottom, 0, 0, 0, 0, 0, 0);
        segment->mBounds.AddToList();
        segment->mRiseSpeed = 0x200;
        segment->mTimer = 0;
        segment++;
        v2 += 0x10000;
    } while (segment < segmentsEnd);
}

void DippingSurface::UpdateSegmentBounds() {
    Segment *segment = mSegments;
    Segment *segmentsEnd = mSegmentsEnd;
    do {
        segment->mBounds.RefreshBounds();
        segment++;
    } while (segment < segmentsEnd);
}

void DippingSurface::RemoveSegmentsFromList() {
    Segment *segment = mSegments;
    Segment *segmentsEnd = mSegmentsEnd;
    do {
        segment->mBounds.RemoveFromList();
        segment++;
    } while (segment < segmentsEnd);
}

void DippingSurface::UpdateSegmentRise() {
    Segment *segment = mSegments;
    Segment *segmentsEnd = mSegmentsEnd;
    do {
        PlaneVector *v9 = &segment->mBounds.mLocalTopLeft;
        PlaneVector top = *v9;
        PlaneVector *v10 = &segment->mBounds.mLocalBottomRight;
        PlaneVector bottom = *v10;
        if (segment->mTimer != 0) {
            top.mY += 0x200;
            segment->mTimer--;
        } else {
            s32 riseSpeed = segment->mRiseSpeed + 0x500;
            if (riseSpeed > 0x2800) {
                riseSpeed = 0x2800;
            }
            segment->mRiseSpeed = riseSpeed;
            s32 v5 = (-top.mY >> 4) + 0x200;
            if (v5 > 0x2800) {
                v5 = 0x2800;
            }
            if (riseSpeed <= v5) {
                v5 = riseSpeed;
            }
            top.mY += v5;
        }
        if (top.mY > 0) {
            top.mY = 0;
        }
        PlaneVector v6 = top;
        PlaneVector v7 = bottom;
        segment->mBounds.SetLocalBoundsFromVectors(&v6, &v7, 0);
        segment++;
    } while (segment < segmentsEnd);
}

void DippingSurface::UpdateContactsAndStartDips() {
    Segment *segmentsEnd = mSegmentsEnd;
    Segment *segment = mSegments;
    do {
        for (TileContact *contact = segment->mBounds.mAttachedContacts[0]; contact != 0;
             contact = contact->mNextAttached[0]) {
            Unk0218f498A *owner = (Unk0218f498A *) contact->mOwner;
            if (owner != 0 && owner->mGroup == 1) {
                PlaneVector *position = &owner->mPos;
                position->mY = segment->mBounds.mLocalTopLeft.mY + mPos.y;
                if (owner->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) {
                    s8 slot = owner->mOwnerSlot;
                    if ((u32) slot < 2) {
                        PlaneVector v4;
                        v4.mX = position->mX;
                        v4.mX = v4.mX - mPos.x;
                        v4.mY = position->mY;
                        v4.mY = v4.mY - mPos.y;
                        mDips[slot].Start(&v4, slot, mMinLowestY);
                    }
                }
            }
        }
        segment++;
    } while (segment < segmentsEnd);
}

void DippingSurface::InitControlPoints() {
    PlaneVector *v1 = mControlPoints;
    s32 v2 = 0;
    PlaneVector *v3 = &mControlPoints[mSegmentCount * 2 + 2];
    mControlPointsEnd = v3;
    do {
        v1[0].mX = v2;
        v1[0].mY = 0;
        v1[1].mX = v2;
        v1[1].mY = 0;
        v1 += 2;
        v2 += 0x10000;
    } while (v1 < v3);
}

void DippingSurface::ResetDips() {
    s32 v1 = mPos.y;
    Dip *v2 = mDips;
    Dip *v3 = v2 + 2;
    do {
        v2->Reset(v1);
        v2++;
    } while (v2 < v3);
}

void DippingSurface::AdvanceDips() {
    Dip *v1 = mDips;
    Dip *v2 = v1 + 2;
    do {
        (v1->*(v1->mAdvanceFunc))();
        v1++;
    } while (v1 < v2);
}

void DippingSurface::LowerSegmentsToDips() {
    u32 segmentCount = mSegmentCount;
    s32 v7;
    s32 v6;
    Segment *segment;
    Dip *v1 = mDips;
    Dip *v11 = v1 + 2;
    do {
        PlaneVector v2;
        if (v1->TryGetPos(&v2)) {
            s32 v14 = v2.mX;
            if (v1->mIsGiant) {
                v7 = v14 - 0x18000;
            } else {
                v7 = v14 - 0x8000;
            }
            v7 = v7 - 0x800;
            v7 >>= 16;
            switch (v1->mIsGiant) {
                default:
                    v6 = v7 + 3;
                    break;

                case 0:
                    v6 = v7 + 1;
                    break;
            }

            segment = &mSegments[v7];
            do {
                if (v7 < segmentCount) {
                    PlaneVector *v13 = &segment->mBounds.mLocalTopLeft;
                    PlaneVector v3 = *v13;
                    if (v3.mY > v2.mY) {
                        v3.mY = v2.mY;
                        PlaneVector *v12 = &segment->mBounds.mLocalBottomRight;
                        PlaneVector v4 = *v12;
                        {
                            PlaneVector v9 = v3;
                            PlaneVector v10 = v4;
                            segment->mBounds.SetLocalBoundsFromVectors(&v9, &v10, 0);
                        }
                        segment->mRiseSpeed = 0x200;
                        segment->mTimer = 0x60;
                    }
                }
                segment++;
                v7++;
            } while (v7 < v6 + 1);
        }
        v1++;
    } while (v1 < v11);
}

void DippingSurface::CopyHeightsToControlPoints() {
    PlaneVector *v2 = &mControlPoints[1];
    Segment *segmentsEnd = mSegmentsEnd;
    Segment *segment = mSegments;
    do {
        s32 height = segment->mBounds.mLocalTopLeft.mY;
        segment++;
        v2[0].mY = height;
        v2[1].mY = height;
        v2 += 2;
    } while (segment < segmentsEnd);
}

s32 DippingSurface::TryInitOnCreate() {
    mSegmentsEnd = NULL;
    mPendingReactions = 1;
    mPos.z = 0xc0000;
    u32 creationValue = mUnk_08;
    s32 segmentCount = (creationValue & 0xf) + 1;
    u32 bottom = -(((creationValue & 0xf0) >> 4) + 1) << 16;
    mSegmentCount = segmentCount;
    mSegmentsEnd = &mSegments[segmentCount];
    mMinLowestY = func_ov118_0218f188_inline(bottom);
    SetVertexCoord(&mBottomCoord, bottom);
    InitSegments(bottom);
    ResetDips();
    InitControlPoints();
    return 1;
}

BOOL DippingSurface::AdvanceNormalState() {
    if (RequestEndIfOutOfBounds(0) != 0) {
        return TRUE;
    }
    AdvanceDips();
    UpdateSegmentRise();
    LowerSegmentsToDips();
    UpdateContactsAndStartDips();
    UpdateSegmentBounds();
    CopyHeightsToControlPoints();
    return TRUE;
}

s32 DippingSurface::DrawObject() {
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    DrawVertexStrip(&mBottomCoord, &mPos, mControlPoints, mControlPointsEnd, mCurvePoints);
    return TRUE;
}

s32 DippingSurface::Release() {
    if (mSegmentsEnd != NULL) {
        RemoveSegmentsFromList();
    }
    return TRUE;
}

ProcessKindRecord gDippingSurfaceRecord = {{CreateDippingSurface, 0xc7, 0xf6}, 0};
