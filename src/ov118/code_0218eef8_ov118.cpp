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

inline UnkStruct_02039208::UnkStruct_02039208() {}
inline UnkStruct_020030e8::~UnkStruct_020030e8() {}
void Unk0218f0ac::NopAdvance() {}

void Unk0218f0ac::AdvanceEaseToLowestY() {
    s32 v1 = mPos.mUnk_08;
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
    mPos.mUnk_08 = v1;
}

void Unk0218f0ac::Reset(s32 a) {
    mAdvanceFunc = (Unk0218f0acFn) &Unk0218f0ac::NopAdvance;
    mPos.mUnk_04 = 0;
    mPos.mUnk_08 = 0;
    mLowestY = 0;
    mUnk_18 = a;
    mUnk_1c = 0;
    mUnk_1d = 0;
}

void Unk0218f0ac::func_ov118_0218f8f4(UnkStruct_020391e8 *a, u32 b, s32 c) {
    if (mAdvanceFunc == (Unk0218f0acFn) &Unk0218f0ac::AdvanceEaseToLowestY) {
        return;
    }
    if (b >= 2) {
        return;
    }
    UnkStruct_021284e8 *v1 = GetObjectBySlot(b);
    if (v1 == 0) {
        return;
    }
    BOOL isGiant = v1->mPower == 3;
    if (isGiant) {
        mUnk_1d = 1;
    } else {
        mUnk_1d = 0;
    }
    mPos.mUnk_04 = a->mUnk_04;
    mPos.mUnk_08 = a->mUnk_08;
    mUnk_1c = b;
    s32 v3 = a->mUnk_08 - 0x20000;
    if (v3 < c) {
        v3 = c;
    }
    mLowestY = v3;
    mAdvanceFunc = (Unk0218f0acFn) &Unk0218f0ac::AdvanceEaseToLowestY;
}

static inline s32 func_ov118_0218f188_inline(s32 v3) {
    return v3 + 0x8000;
}

BOOL Unk0218f0ac::TryGetPos(UnkStruct_020391e8 *a) {
    if (mAdvanceFunc == (Unk0218f0acFn) &Unk0218f0ac::NopAdvance) {
        return FALSE;
    }
    a->mUnk_04 = mPos.mUnk_04;
    a->mUnk_08 = mPos.mUnk_08;
    return TRUE;
}

Unk0218f098::Unk0218f098() {}

Unk0218f0ac::Unk0218f0ac() {}

UnkStruct_0201325c *func_ov118_0218f7a0(void) {
    return new UnkStruct_02190048;
}

void UnkStruct_02190048::InitSegments(s32 bottom) {
    s32 v2 = 0;
    s32 v3 = 0;
    Unk0218f098 *segment = mSegments;
    Unk0218f098 *segmentsEnd = mSegmentsEnd;
    do {
        v3 += 0x10000;
        segment->mUnk_00.func_ov000_020ab81c(this, v2, 0, v3, bottom, 0, 0, 0, 0, 0, 0);
        segment->mUnk_00.func_ov000_020ab3b4();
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
        v1->mUnk_00.func_ov000_020ab2cc();
        v1++;
    } while (v1 < v2);
}

void UnkStruct_02190048::func_ov118_0218f6a8() {
    Unk0218f098 *v1 = mSegments;
    Unk0218f098 *v2 = mSegmentsEnd;
    do {
        v1->mUnk_00.func_ov000_020ab350();
        v1++;
    } while (v1 < v2);
}

void UnkStruct_02190048::func_ov118_0218f57c() {
    Unk0218f098 *segment = mSegments;
    Unk0218f098 *segmentsEnd = mSegmentsEnd;
    do {
        UnkStruct_020391e8 *v9 = &segment->mUnk_00.mUnk_3c;
        UnkStruct_020391e8 top = *v9;
        UnkStruct_020391e8 *v10 = &segment->mUnk_00.mUnk_48;
        UnkStruct_020391e8 bottom = *v10;
        if (segment->mUnk_6e != 0) {
            top.mUnk_08 += 0x200;
            segment->mUnk_6e--;
        } else {
            s32 v4 = segment->mRiseSpeed + 0x500;
            if (v4 > 0x2800) {
                v4 = 0x2800;
            }
            segment->mRiseSpeed = v4;
            s32 v5 = (-top.mUnk_08 >> 4) + 0x200;
            if (v5 > 0x2800) {
                v5 = 0x2800;
            }
            if (v4 <= v5) {
                v5 = v4;
            }
            top.mUnk_08 += v5;
        }
        if (top.mUnk_08 > 0) {
            top.mUnk_08 = 0;
        }
        UnkStruct_020391e8 v6 = top;
        UnkStruct_020391e8 v7 = bottom;
        segment->mUnk_00.func_ov000_020ab560(&v6, &v7, 0);
        segment++;
    } while (segment < segmentsEnd);
}

void UnkStruct_02190048::func_ov118_0218f498() {
    Unk0218f098 *v6 = mSegmentsEnd;
    Unk0218f098 *v1 = mSegments;
    do {
        for (UnkStruct_020a6c28 *v2 = v1->mUnk_00.mUnk_0c[0]; v2 != 0; v2 = v2->mUnk_28[0]) {
            Unk0218f498A *v3 = (Unk0218f498A *) v2->mUnk_04;
            if (v3 != 0 && v3->mUnk_11c == 1) {
                UnkStruct_020391e8 *v7 = &v3->mUnk_5c;
                v7->mUnk_08 = v1->mUnk_00.mUnk_3c.mUnk_08 + mUnk_5c.y;
                if (v3->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) {
                    s8 v5 = v3->mUnk_11e;
                    if ((u32) v5 < 2) {
                        UnkStruct_020391e8 v4;
                        v4.mUnk_04 = v7->mUnk_04;
                        v4.mUnk_04 = v4.mUnk_04 - mUnk_5c.x;
                        v4.mUnk_08 = v7->mUnk_08;
                        v4.mUnk_08 = v4.mUnk_08 - mUnk_5c.y;
                        mUnk_af8[v5].func_ov118_0218f8f4(&v4, v5, mMinLowestY);
                    }
                }
            }
        }
        v1++;
    } while (v1 < v6);
}

void UnkStruct_02190048::InitControlPoints() {
    UnkStruct_020391e8 *v1 = mControlPoints;
    s32 v2 = 0;
    UnkStruct_020391e8 *v3 = &mControlPoints[mSegmentCount * 2 + 2];
    mControlPointsEnd = v3;
    do {
        v1[0].mUnk_04 = v2;
        v1[0].mUnk_08 = 0;
        v1[1].mUnk_04 = v2;
        v1[1].mUnk_08 = 0;
        v1 += 2;
        v2 += 0x10000;
    } while (v1 < v3);
}

void UnkStruct_02190048::func_ov118_0218f404() {
    s32 v1 = mUnk_5c.y;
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
        UnkStruct_020391e8 v2;
        if (v1->TryGetPos(&v2)) {
            s32 v14 = v2.mUnk_04;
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
                    UnkStruct_020391e8 *v13 = &v5->mUnk_00.mUnk_3c;
                    UnkStruct_020391e8 v3 = *v13;
                    if (v3.mUnk_08 > v2.mUnk_08) {
                        v3.mUnk_08 = v2.mUnk_08;
                        UnkStruct_020391e8 *v12 = &v5->mUnk_00.mUnk_48;
                        UnkStruct_020391e8 v4 = *v12;
                        {
                            UnkStruct_020391e8 v9 = v3;
                            UnkStruct_020391e8 v10 = v4;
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
    UnkStruct_020391e8 *v2 = &mControlPoints[1];
    Unk0218f098 *segmentsEnd = mSegmentsEnd;
    Unk0218f098 *segment = mSegments;
    do {
        s32 v3 = segment->mUnk_00.mUnk_3c.mUnk_08;
        segment++;
        v2[0].mUnk_08 = v3;
        v2[1].mUnk_08 = v3;
        v2 += 2;
    } while (segment < segmentsEnd);
}

s32 UnkStruct_02190048::TryInitOnCreate() {
    mSegmentsEnd = 0;
    mUnk_3b4 = 1;
    mUnk_5c.z = 0xc0000;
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
    DrawVertexStrip(&mBottomCoord, &mUnk_5c, mControlPoints, mControlPointsEnd, mCurvePoints);
    return TRUE;
}

s32 UnkStruct_02190048::Release() {
    if (mSegmentsEnd != 0) {
        func_ov118_0218f6a8();
    }
    return TRUE;
}

Unk0204c9a4W data_ov118_02190034 = {{func_ov118_0218f7a0, 0xc7, 0xf6}, 0};
