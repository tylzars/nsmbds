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

inline Vector::Vector() {}
inline UnkStruct_020030e8::~UnkStruct_020030e8() {}
void Unk0218f0ac::NopAdvance() {}

void Unk0218f0ac::AdvanceEaseToLowestY() {
    s32 v1 = mPos.mY;
    s32 v2 = mLowestY;
    s32 v3 = v2 - v1;
    if (v3 >= 0) {
        mUnk_1d = 0;
        mAdvanceFunc = (Unk0218f0acFn) &Unk0218f0ac::NopAdvance;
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

void Unk0218f0ac::Reset(s32 a) {
    mAdvanceFunc = (Unk0218f0acFn) &Unk0218f0ac::NopAdvance;
    mPos.mX = 0;
    mPos.mY = 0;
    mLowestY = 0;
    mUnk_18 = a;
    mUnk_1c = 0;
    mUnk_1d = 0;
}

void Unk0218f0ac::func_ov118_0218f8f4(PlaneVector *a, u32 b, s32 c) {
    if (mAdvanceFunc == (Unk0218f0acFn) &Unk0218f0ac::AdvanceEaseToLowestY) {
        return;
    }
    if (b >= 2) {
        return;
    }
    SlotPlayer *v1 = GetObjectBySlot(b);
    if (v1 == 0) {
        return;
    }
    BOOL isGiant = v1->mPower == 3;
    if (isGiant) {
        mUnk_1d = 1;
    } else {
        mUnk_1d = 0;
    }
    mPos.mX = a->mX;
    mPos.mY = a->mY;
    mUnk_1c = b;
    s32 v3 = a->mY - 0x20000;
    if (v3 < c) {
        v3 = c;
    }
    mLowestY = v3;
    mAdvanceFunc = (Unk0218f0acFn) &Unk0218f0ac::AdvanceEaseToLowestY;
}

static inline s32 func_ov118_0218f188_inline(s32 v3) {
    return v3 + 0x8000;
}

BOOL Unk0218f0ac::TryGetPos(PlaneVector *a) {
    if (mAdvanceFunc == (Unk0218f0acFn) &Unk0218f0ac::NopAdvance) {
        return FALSE;
    }
    a->mX = mPos.mX;
    a->mY = mPos.mY;
    return TRUE;
}

Unk0218f098::Unk0218f098() {}

Unk0218f0ac::Unk0218f0ac() {}

Process *func_ov118_0218f7a0(void) {
    return new UnkStruct_02190048;
}

void UnkStruct_02190048::InitSegments(s32 bottom) {
    s32 v2 = 0;
    s32 v3 = 0;
    Unk0218f098 *segment = mSegments;
    Unk0218f098 *segmentsEnd = mSegmentsEnd;
    do {
        v3 += 0x10000;
        segment->mUnk_00.InitWithBounds(this, v2, 0, v3, bottom, 0, 0, 0, 0, 0, 0);
        segment->mUnk_00.AddToList();
        segment->mRiseSpeed = 0x200;
        segment->mUnk_6e = 0;
        segment++;
        v2 += 0x10000;
    } while (segment < segmentsEnd);
}

void UnkStruct_02190048::func_ov118_0218f6d8() {
    Unk0218f098 *v1 = mSegments;
    Unk0218f098 *v2 = mSegmentsEnd;
    do {
        v1->mUnk_00.RefreshBounds();
        v1++;
    } while (v1 < v2);
}

void UnkStruct_02190048::func_ov118_0218f6a8() {
    Unk0218f098 *v1 = mSegments;
    Unk0218f098 *v2 = mSegmentsEnd;
    do {
        v1->mUnk_00.RemoveFromList();
        v1++;
    } while (v1 < v2);
}

void UnkStruct_02190048::func_ov118_0218f57c() {
    Unk0218f098 *segment = mSegments;
    Unk0218f098 *segmentsEnd = mSegmentsEnd;
    do {
        PlaneVector *v9 = &segment->mUnk_00.mUnk_3c;
        PlaneVector top = *v9;
        PlaneVector *v10 = &segment->mUnk_00.mUnk_48;
        PlaneVector bottom = *v10;
        if (segment->mUnk_6e != 0) {
            top.mY += 0x200;
            segment->mUnk_6e--;
        } else {
            s32 v4 = segment->mRiseSpeed + 0x500;
            if (v4 > 0x2800) {
                v4 = 0x2800;
            }
            segment->mRiseSpeed = v4;
            s32 v5 = (-top.mY >> 4) + 0x200;
            if (v5 > 0x2800) {
                v5 = 0x2800;
            }
            if (v4 <= v5) {
                v5 = v4;
            }
            top.mY += v5;
        }
        if (top.mY > 0) {
            top.mY = 0;
        }
        PlaneVector v6 = top;
        PlaneVector v7 = bottom;
        segment->mUnk_00.func_ov000_020ab560(&v6, &v7, 0);
        segment++;
    } while (segment < segmentsEnd);
}

void UnkStruct_02190048::func_ov118_0218f498() {
    Unk0218f098 *v6 = mSegmentsEnd;
    Unk0218f098 *v1 = mSegments;
    do {
        for (TileContact *v2 = v1->mUnk_00.mUnk_0c[0]; v2 != 0; v2 = v2->mNextAttached[0]) {
            Unk0218f498A *v3 = (Unk0218f498A *) v2->mOwner;
            if (v3 != 0 && v3->mUnk_11c == 1) {
                PlaneVector *v7 = &v3->mUnk_5c;
                v7->mY = v1->mUnk_00.mUnk_3c.mY + mPos.y;
                if (v3->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) {
                    s8 v5 = v3->mUnk_11e;
                    if ((u32) v5 < 2) {
                        PlaneVector v4;
                        v4.mX = v7->mX;
                        v4.mX = v4.mX - mPos.x;
                        v4.mY = v7->mY;
                        v4.mY = v4.mY - mPos.y;
                        mUnk_af8[v5].func_ov118_0218f8f4(&v4, v5, mMinLowestY);
                    }
                }
            }
        }
        v1++;
    } while (v1 < v6);
}

void UnkStruct_02190048::InitControlPoints() {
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

void UnkStruct_02190048::func_ov118_0218f404() {
    s32 v1 = mPos.y;
    Unk0218f0ac *v2 = mUnk_af8;
    Unk0218f0ac *v3 = v2 + 2;
    do {
        v2->Reset(v1);
        v2++;
    } while (v2 < v3);
}

void UnkStruct_02190048::func_ov118_0218f3b8() {
    Unk0218f0ac *v1 = mUnk_af8;
    Unk0218f0ac *v2 = v1 + 2;
    do {
        (v1->*(v1->mAdvanceFunc))();
        v1++;
    } while (v1 < v2);
}

void UnkStruct_02190048::func_ov118_0218f258() {
    u32 segmentCount = mSegmentCount;
    s32 v7;
    s32 v6;
    Unk0218f098 *v5;
    Unk0218f0ac *v1 = mUnk_af8;
    Unk0218f0ac *v11 = v1 + 2;
    do {
        PlaneVector v2;
        if (v1->TryGetPos(&v2)) {
            s32 v14 = v2.mX;
            if (v1->mUnk_1d) {
                v7 = v14 - 0x18000;
            } else {
                v7 = v14 - 0x8000;
            }
            v7 = v7 - 0x800;
            v7 >>= 16;
            switch (v1->mUnk_1d) {
                default:
                    v6 = v7 + 3;
                    break;

                case 0:
                    v6 = v7 + 1;
                    break;
            }

            v5 = &mSegments[v7];
            do {
                if (v7 < segmentCount) {
                    PlaneVector *v13 = &v5->mUnk_00.mUnk_3c;
                    PlaneVector v3 = *v13;
                    if (v3.mY > v2.mY) {
                        v3.mY = v2.mY;
                        PlaneVector *v12 = &v5->mUnk_00.mUnk_48;
                        PlaneVector v4 = *v12;
                        {
                            PlaneVector v9 = v3;
                            PlaneVector v10 = v4;
                            v5->mUnk_00.func_ov000_020ab560(&v9, &v10, 0);
                        }
                        v5->mRiseSpeed = 0x200;
                        v5->mUnk_6e = 0x60;
                    }
                }
                v5++;
                v7++;
            } while (v7 < v6 + 1);
        }
        v1++;
    } while (v1 < v11);
}

void UnkStruct_02190048::CopyHeightsToControlPoints() {
    PlaneVector *v2 = &mControlPoints[1];
    Unk0218f098 *segmentsEnd = mSegmentsEnd;
    Unk0218f098 *segment = mSegments;
    do {
        s32 v3 = segment->mUnk_00.mUnk_3c.mY;
        segment++;
        v2[0].mY = v3;
        v2[1].mY = v3;
        v2 += 2;
    } while (segment < segmentsEnd);
}

s32 UnkStruct_02190048::TryInitOnCreate() {
    mSegmentsEnd = 0;
    mPendingReactions = 1;
    mPos.z = 0xc0000;
    u32 v1 = mUnk_08;
    s32 v2 = (v1 & 0xf) + 1;
    u32 v3 = -(((v1 & 0xf0) >> 4) + 1) << 16;
    mSegmentCount = v2;
    mSegmentsEnd = &mSegments[v2];
    mMinLowestY = func_ov118_0218f188_inline(v3);
    SetVertexCoord(&mBottomCoord, v3);
    InitSegments(v3);
    func_ov118_0218f404();
    InitControlPoints();
    return 1;
}

BOOL UnkStruct_02190048::AdvanceNormalState() {
    if (RequestEndIfOutOfBounds(0) != 0) {
        return TRUE;
    }
    func_ov118_0218f3b8();
    func_ov118_0218f57c();
    func_ov118_0218f258();
    func_ov118_0218f498();
    func_ov118_0218f6d8();
    CopyHeightsToControlPoints();
    return TRUE;
}

s32 UnkStruct_02190048::DrawObject() {
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    DrawVertexStrip(&mBottomCoord, &mPos, mControlPoints, mControlPointsEnd, mCurvePoints);
    return TRUE;
}

s32 UnkStruct_02190048::Release() {
    if (mSegmentsEnd != 0) {
        func_ov118_0218f6a8();
    }
    return TRUE;
}

Unk0204c9a4W data_ov118_02190034 = {{func_ov118_0218f7a0, 0xc7, 0xf6}, 0};
