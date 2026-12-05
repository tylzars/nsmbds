#include "ov120/code_0218c7c0_ov120.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "autoload_2/code_0204c568.h"
#include "code_01ffe660.h"
#include "code_01ffef50.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_020119e8.h"
#include "main/code_02021d78.h"
#include "ov120/unk_types.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"

const Unk020a47a0 data_ov120_0218db50 = {0x0, 0x8000, 0x18000, 0x8000, 4, 0, 0xd1, 0x0, 0x0, func_ov000_02098c78};
u8 data_ov120_0218e040;
const Unk020a47a0 data_ov120_0218db6c = {0x0, -0xe0000, 0x1d000, 0xd0000, 4, 0, 0xd1, 0x0, 0x0, func_ov000_02098c78};
const Unk020a47a0 data_ov120_0218db88 = {0x0, -0x8000, 0x18000, 0x8000, 4, 0, 0xd1, 0x0, 0x0, func_ov000_02098c78};
const Unk020a47a0 data_ov120_0218dba4 = {0xe0000, 0x0, 0xd0000, 0x1d000, 4, 0, 0xd1, 0x0, 0x0, func_ov000_02098c78};
const Unk020a47a0 data_ov120_0218dc14 = {-0x8000, 0x0, 0x8000, 0x8000, 4, 0, 0xd1, 0x0, 0x0, func_ov000_02098c78};
const Unk020a47a0 data_ov120_0218dbc0 = {0x8000, 0x0, 0x8000, 0x8000, 4, 0, 0xd1, 0x0, 0x0, func_ov000_02098c78};
const Unk020a47a0 data_ov120_0218dbdc = {0x0, 0xe0000, 0x1d000, 0xd0000, 4, 0, 0xd1, 0x0, 0x0, func_ov000_02098c78};
const s16 gMediumEaseTable[48] = {0x1,  0x2,  0x3,  0x4,  0x5,  0x6,  0x7,  0x8,  0x9,  0xa,  0xb,   0xc,
                                  0xd,  0xe,  0xf,  0x10, 0x10, 0x11, 0x13, 0x15, 0x19, 0x1d, 0x22,  0x29,
                                  0x30, 0x37, 0x40, 0x4a, 0x54, 0x5e, 0x68, 0x72, 0x7c, 0x86, 0x90,  0x9a,
                                  0xa4, 0xae, 0xb8, 0xc2, 0xcc, 0xd6, 0xe0, 0xea, 0xf4, 0xfe, 0x100, 0x100};
Unk0204c9a4W data_ov120_0218de8c = {{func_ov120_0218d934, 0xdd, 0x10d}, func_ov120_0218d0a8};
Unk0204c9a4W data_ov120_0218dec8 = {{func_ov120_0218dad8, 0xd8, 0x108}, func_ov120_0218d0a8};
const Unk020a47a0 data_ov120_0218dbf8 = {-0xe0000, 0x0, 0xd0000, 0x1d000, 4, 0, 0xd1, 0x0, 0x0, func_ov000_02098c78};
const s16 gLongEaseTable[112] = {
    0x1,  0x2,  0x3,  0x4,  0x5,  0x6,  0x7,  0x8,  0x9,  0xa,  0xb,  0xc,  0xd,  0xe,  0xf,  0x10, 0x10, 0x10, 0x10,
    0x10, 0x10, 0x10, 0x10, 0x10, 0x10, 0x10, 0x11, 0x11, 0x12, 0x13, 0x15, 0x16, 0x18, 0x1a, 0x1c, 0x1e, 0x21, 0x24,
    0x27, 0x2a, 0x2d, 0x30, 0x33, 0x36, 0x39, 0x3c, 0x3f, 0x42, 0x45, 0x48, 0x4b, 0x4e, 0x51, 0x54, 0x57, 0x5a, 0x5d,
    0x60, 0x63, 0x66, 0x69, 0x6c, 0x6f, 0x72, 0x75, 0x78, 0x7b, 0x7e, 0x81, 0x84, 0x87, 0x8a, 0x8d, 0x90, 0x93, 0x96,
    0x99, 0x9c, 0x9f, 0xa2, 0xa5, 0xa8, 0xab, 0xae, 0xb1, 0xb4, 0xb7, 0xba, 0xbd, 0xc0, 0xc3, 0xc6, 0xc9, 0xcc, 0xcf,
    0xd2, 0xd5, 0xd8, 0xdb, 0xde, 0xe1, 0xe4, 0xe7, 0xea, 0xed, 0xf0, 0xf3, 0xf6, 0xf9, 0xfc, 0xff, 0x100};
const s16 gShortEaseTable[28] = {0x8,  0xf,  0x17, 0x20, 0x28, 0x31, 0x3a, 0x43, 0x4d, 0x56, 0x60,  0x6b,  0x75,  0x80,
                                 0x8b, 0x96, 0xa2, 0xad, 0xb9, 0xc6, 0xd2, 0xdf, 0xec, 0xf9, 0x100, 0x100, 0x100, 0x0};
Unk0204c9a4W data_ov120_0218de98 = {{func_ov120_0218d988, 0xdc, 0x10c}, func_ov120_0218d0a8};
Unk0204c9a4W data_ov120_0218dea4 = {{func_ov120_0218da84, 0xd9, 0x109}, func_ov120_0218d0a8};
Unk0204c9a4W data_ov120_0218de74 = {{func_ov120_0218d8e0, 0xde, 0x10e}, func_ov120_0218d0a8};
Unk0204c9a4W data_ov120_0218de80 = {{func_ov120_0218d88c, 0xdf, 0x10f}, func_ov120_0218d0a8};
Unk0204c9a4W data_ov120_0218deb0 = {{func_ov120_0218da30, 0xda, 0x10a}, func_ov120_0218d0a8};

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL UnkStruct_0218df24::func_v59(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    return FALSE;
}

s32 UnkStruct_0218df24::func_v3() {
    gGroups[mGroupIndex].RemoveMember(this);
    mUnk_488.func_ov000_020a4658();
    mUnk_538.func_ov000_020a4658();
    return TRUE;
}

void UnkStruct_0218df24::func_v12() {}

s32 UnkStruct_0218df24::func_v9() {
    UnkStruct_02039208 v1(mUnk_5c);
    UnkStruct_020391f8 v2 = mUnk_9c;
    if (mUnk_3f3 == 0) {
        v1.y = v1.y + 0xe0000;
        v2.mUnk_08 = 0;
    } else if (mUnk_3f3 == 1) {
        v1.y = v1.y - 0xe0000;
        v2.mUnk_08 = -0x8000;
    } else if (mUnk_3f3 == 2) {
        v1.x = v1.x + 0xe0000;
        v2.mUnk_08 = -0x4000;
    } else if (mUnk_3f3 == 3) {
        v1.x = v1.x - 0xe0000;
        v2.mUnk_08 = 0x4000;
    }
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    func_02044888(&data_0208b6e8, v2.mUnk_06);
    func_0204485c(&data_0208b6e8, v2.mUnk_08);
    mUnk_3f8.mUnk_60 = data_0208b6e8;
    UnkStruct_02019948 *p = &mUnk_3f8;
    p->func_v3(&mUnk_ec);
    return TRUE;
}

s32 GetTotalMemberCount(void) {
    s32 v1 = 0;
    for (s32 v2 = 0; v2 < 3; v2++) {
        v1 += gGroups[v2].mMemberCount;
    }
    return v1;
}

void UnkStruct_0218df24::InitCycleFrames() {
    u32 v1 = mUnk_08;
    if (((v1 >> 24) & 3) == 2) {
        mCycleFrameIndex = mDelayFrameCount + mUnk_618;
        return;
    }
    if ((v1 & 0x8000000) != 0) {
        mCycleOffset = 0;
        mCycleFrameIndex = 0;
    } else {
        mCycleOffset = mDelayFrameCount;
        mCycleFrameIndex = mDelayFrameCount;
    }
}

void UnkStruct_0218df24::InitColliders() {
    switch (mUnk_3f3) {
        case 0:
            mUnk_488.func_ov000_020a47a0(this, &data_ov120_0218dbdc, 0);
            mUnk_538.func_ov000_020a47a0(this, &data_ov120_0218db50, 0);
            mUnk_538.mUnk_aa = 3;
            mUnk_538.mUnk_8c = -0x10000;
            mUnk_538.mUnk_90 = 0x10000;
            mUnk_538.mUnk_94 = -0x1000;
            mUnk_538.mUnk_98 = 0x1000;
            break;
        case 1:
            mUnk_488.func_ov000_020a47a0(this, &data_ov120_0218db6c, 0);
            mUnk_538.func_ov000_020a47a0(this, &data_ov120_0218db88, 0);
            mUnk_538.mUnk_aa = 3;
            mUnk_538.mUnk_8c = -0x1000;
            mUnk_538.mUnk_90 = 0x1000;
            mUnk_538.mUnk_94 = -0x10000;
            mUnk_538.mUnk_98 = 0x10000;
            break;
        case 2:
            mUnk_488.func_ov000_020a47a0(this, &data_ov120_0218dba4, 0);
            mUnk_538.func_ov000_020a47a0(this, &data_ov120_0218dbc0, 0);
            mUnk_538.mUnk_aa = 2;
            mUnk_538.mUnk_8c = 0x1000;
            mUnk_538.mUnk_90 = -0x1000;
            mUnk_538.mUnk_94 = 0x10000;
            mUnk_538.mUnk_98 = -0x10000;
            break;
        case 3:
            mUnk_488.func_ov000_020a47a0(this, &data_ov120_0218dbf8, 0);
            mUnk_538.func_ov000_020a47a0(this, &data_ov120_0218dc14, 0);
            mUnk_538.mUnk_aa = 2;
            mUnk_538.mUnk_8c = 0x10000;
            mUnk_538.mUnk_90 = -0x10000;
            mUnk_538.mUnk_94 = 0x1000;
            mUnk_538.mUnk_98 = -0x1000;
            break;
    }
    mUnk_488.mUnk_a4 = data_ov000_020c4ec0[(mUnk_08 >> 31) & 1];
    mUnk_538.mUnk_a4 = data_ov000_020c4ec0[(mUnk_08 >> 31) & 1];
    mUnk_488.func_ov000_020a46bc();
    mUnk_538.func_ov000_020a46bc();
}

void UnkStruct_0218df24::InitCurves() {
    static Unk0218ded4 v1[3] = {
        {0x30, gLookupMediumEaseFunc},
        {0x1b, gLookupShortEaseFunc},
        {0x70, gLookupLongEaseFunc},
    };
    static Unk0218ded4 v2[3] = {
        {0x6e, gComputeLinearRetract2Func},
        {0x1b, gLookupShortEaseReversedFunc},
        {0xc8, data_ov120_0218de44},
    };
    mUnk_618 = v1[mGroupIndex].mFrameCount;
    mUnk_5f8 = v1[mGroupIndex].mCurveFunc;
    mUnk_610 = v2[mGroupIndex].mFrameCount;
    mUnk_600 = v2[mGroupIndex].mCurveFunc;
}

s32 UnkStruct_0218df24::func_v0() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    switch (mUnk_0c) {
        case 0xd8:
            mKind = 0;
            mUnk_3f3 = 0;
            break;
        case 0xd9:
            mKind = 0;
            mUnk_3f3 = 1;
            break;
        case 0xda:
            mKind = 0;
            mUnk_3f3 = 2;
            break;
        case 0xdb:
            mKind = 0;
            mUnk_3f3 = 3;
            break;
        case 0xdc:
            mKind = 1;
            mUnk_3f3 = 0;
            break;
        case 0xdd:
            mKind = 1;
            mUnk_3f3 = 1;
            break;
        case 0xde:
            mKind = 1;
            mUnk_3f3 = 2;
            break;
        case 0xdf:
            mKind = 1;
            mUnk_3f3 = 3;
            break;
    }
    mGroupIndex = (mUnk_08 >> 28) & 3;
    gGroups[mGroupIndex].AddMember(this);
    if (mUnk_3f3 <= 1) {
        mHomeCoord = mUnk_5c.y;
    } else if (mUnk_3f3 == 2 || mUnk_3f3 == 3) {
        mHomeCoord = mUnk_5c.x;
    }
    if (((mUnk_08 >> 31) & 1) != 0) {
        mUnk_5c.z = -0x180000;
    } else {
        mUnk_5c.z = 0x80000;
    }
    mUnk_5c.z = mUnk_5c.z + (GetTotalMemberCount() << 8);
    mDelayFrameCount = 0xfff & (mUnk_08 >> 12);
    if (mKind != 0) {
        mDelayFrameCount = mDelayFrameCount & 0xff;
    }
    mHoldFrameCount = mUnk_08 & 0xfff;
    if (mKind != 0) {
        mHoldFrameCount = mHoldFrameCount & 0xff;
    }
    InitCurves();
    InitCycleFrames();
    InitColliders();
    if (mUnk_5c.y <= data_ov000_020cae0c[data_02085a7c]) {
        mAtOrBelowLimit = 1;
    } else {
        mAtOrBelowLimit = 0;
    }
    mUnk_3b4 = 1;
    return TRUE;
}

s32 UnkStruct_0218df24::func_v15() {
    if (!mUnk_3f8.func_02019948(func_02009cb4(0x554), 0, 0)) {
        return 0;
    }
    return 1;
}

BOOL func_ov120_0218d0a8(void) {
    func_02009c64(0x554, 0);
    return TRUE;
}

BOOL UnkStruct_0218df24::func_v20() {
    s32 v1 = data_02088bd8;
    if (v1 != gLastUpdateStamp) {
        AdvanceGroups(0);
        gLastUpdateStamp = v1;
    }
    func_ov000_0209adb0(0);
    return TRUE;
}

s32 UnkStruct_0218df24::func_ov120_0218d120(s32 *outFrame, u8 *outHoldStart, u32 cycleFrame) {
    s32 v1[5];
    v1[0] = 0;
    v1[1] = mDelayFrameCount;
    v1[2] = v1[1] + mUnk_618;
    v1[3] = v1[2] + mHoldFrameCount;
    v1[4] = v1[3] + mUnk_610;
    *outHoldStart = 0;
    if (cycleFrame == v1[2]) {
        *outHoldStart = 1;
    }
    for (s32 v2 = 0; v2 < 4; v2++) {
        if (cycleFrame >= v1[v2]) {
            if (cycleFrame < v1[v2 + 1]) {
                *outFrame = cycleFrame - v1[v2];
                return v2;
            }
        }
    }
    return -1;
}

void UnkStruct_0218df24::func_ov120_0218d1b8() {
    func_ov010_020f982c(4, mUnk_2be);
    if (func_ov120_0218d818() == 0) {
        return;
    }
    UnkStruct_02039208 v1;
    s32 v2 = mUnk_5c.z;
    s32 v3 = func_0200aca0(0);
    v1.x = func_0200acc4(0);
    v1.y = v3;
    v1.z = v2;
    func_02012398(0x8a, &v1);
    func_ov120_0218d834();
}

s32 UnkStruct_0218df24::func_ov120_0218d230(s32 frame) {
    return 0x100000 - (0x100000 / mUnk_610) * frame;
}

s32 UnkStruct_0218df24::LookupShortEaseReversed(s32 frame) {
    return 0x100000 - (gShortEaseTable[frame] << 12);
}

s32 UnkStruct_0218df24::ComputeLinearRetract2(s32 a) {
    return 0x100000 - (0x100000 / mUnk_610) * a;
}

s32 UnkStruct_0218df24::LookupLongEase(s32 frame) {
    return gLongEaseTable[frame] << 12;
}

s32 UnkStruct_0218df24::LookupShortEase(s32 frame) {
    return gShortEaseTable[frame] << 12;
}

s32 UnkStruct_0218df24::LookupMediumEase(s32 frame) {
    return gMediumEaseTable[frame] << 12;
}

static inline s32 func_ov120_0218d2d4_inline(UnkStruct_0218df24 *a, Unk0218df24Fn *f, s32 b) {
    return (a->**f)(b);
}

static inline s32 func_ov120_0218d2d4_inline2(UnkStruct_0218df24 *a, Unk0218df24Fn f, s32 b) {
    return (a->*f)(b);
}

void UnkStruct_0218df24::AdvanceMotion() {
    u32 cycleFrame;
    if (((mUnk_08 >> 24) & 3) == 0) {
        UnkStruct_0218e058 *v2 = &gGroups[mGroupIndex];
        cycleFrame = (mCycleOffset + data_02088bd8 - v2->mStartStamp) %
                     (mUnk_610 + mDelayFrameCount + mUnk_618 + mHoldFrameCount);
    } else {
        s32 n = mUnk_610 + mDelayFrameCount + mUnk_618 + mHoldFrameCount;
        mCycleFrameIndex++;
        mCycleFrameIndex %= n;
        cycleFrame = mCycleFrameIndex;
    }
    s32 v3 = 0;
    u8 holdStart = 0;
    s32 offset;
    switch (func_ov120_0218d120(&v3, &holdStart, cycleFrame)) {
        case 0:
            offset = 0;
            break;
        case 1: {
            s32 k = v3;
            offset = (this->*mUnk_5f8)(k);
        } break;
        case 2:
            offset = 0x100000;
            break;
        case 3: {
            s32 k = v3;
            offset = (this->*mUnk_600)(k);
        } break;
        case -1:
            return;
    }
    if (holdStart != 0) {
        func_ov120_0218d1b8();
    }
    if (mKind != 0) {
        switch ((mUnk_08 >> 20) & 0xf) {
            case 1:
                offset = (offset * 7) / 16;
                break;
            case 2:
                offset = (offset * 14) / 16;
                break;
            case 3:
                offset = (offset * 10) / 16;
                break;
        }
    }
    if (mUnk_3f3 == 0) {
        mUnk_5c.y = mHomeCoord - offset;
    } else if (mUnk_3f3 == 1) {
        mUnk_5c.y = offset + mHomeCoord;
    } else if (mUnk_3f3 == 2) {
        mUnk_5c.x = mHomeCoord - offset;
    } else if (mUnk_3f3 == 3) {
        mUnk_5c.x = offset + mHomeCoord;
    }
    s32 yLimit = data_ov000_020cae0c[data_02085a7c];
    s8 atOrBelowLimit;
    if (mUnk_5c.y <= yLimit) {
        atOrBelowLimit = 1;
    } else {
        atOrBelowLimit = 0;
    }
    if (mAtOrBelowLimit == atOrBelowLimit) {
        return;
    }
    UnkStruct_02039208 v8;
    v8.x = mUnk_5c.x;
    v8.y = yLimit;
    v8.z = 0x200000;
    func_02012398(0x173, &mUnk_5c);
    if (atOrBelowLimit != 0) {
        func_02022b64(0x110, &v8);
        func_02022b64(0x111, &v8);
        func_ov054_021646e0(mUnk_5c.x, 3);
    } else {
        func_ov054_021646e0(mUnk_5c.x, 2);
    }
    mAtOrBelowLimit = atOrBelowLimit;
}

BOOL UnkStruct_0218df24::func_ov120_0218d5e0() {
    Unk0200ace4 v1[4] = {
        {0, 0xe0000, 0x20000, 0x1c0000},
        {0, 0xfff20000, 0x20000, 0x1c0000},
        {0xe0000, 0, 0x1c0000, 0x20000},
        {0xfff20000, 0, 0x1c0000, 0x20000},
    };
    UnkStruct_021284e8 *v2 = func_ov000_020a069c(0, 0);
    return func_0200ae9c((Unk0200ace4 *) &mUnk_5c, &v1[mUnk_3f3], *((s8 *) v2 + 0x11e)) == 0;
}

BOOL AdvanceGroups(s32 a) {
    func_ov120_0218d848();
    for (s32 groupIndex = 0; groupIndex < 3; groupIndex++) {
        UnkStruct_0218e058 *group = &gGroups[groupIndex];
        if (group->mMemberCount != 0) {
            BOOL v3 = group->mUnk_00 == 0;
            if (v3) {
                group->func_ov120_0218d780();
            } else {
                group->AdvanceMembers();
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218e058::RemoveMember(UnkStruct_0218df24 *member) {
    for (s32 slot = 0; slot < 12; slot++) {
        if (mMembers[slot] == member) {
            mMembers[slot] = 0;
            mMemberCount = mMemberCount - 1;
            if (mMemberCount == 0) {
                mUnk_00 = 0;
            }
            return TRUE;
        }
    }
    return FALSE;
}

BOOL UnkStruct_0218e058::AddMember(UnkStruct_0218df24 *member) {
    if (mMemberCount >= 12) {
        return FALSE;
    }
    if (mMemberCount == 0) {
        mStartStamp = data_02088bd8;
    }
    for (s32 slot = 0; slot < 12; slot++) {
        if (mMembers[slot] == 0) {
            mMembers[slot] = member;
            mMemberCount = mMemberCount + 1;
            return TRUE;
        }
    }
    return FALSE;
}

void UnkStruct_0218e058::func_ov120_0218d780() {
    for (s32 v1 = 0; v1 < 12; v1++) {
        if (mMembers[v1] != 0) {
            if (mMembers[v1]->func_ov120_0218d5e0() != 0) {
                mStartStamp = data_02088bd8;
                mUnk_00 = 1;
                return;
            }
        }
    }
}

void UnkStruct_0218e058::AdvanceMembers() {
    for (s32 v1 = 0; v1 < 12; v1++) {
        if (mMembers[v1] != 0) {
            mMembers[v1]->AdvanceMotion();
        }
    }
}

BOOL func_ov120_0218d818(void) {
    return data_ov120_0218e040 == 0;
}

void func_ov120_0218d834(void) {
    data_ov120_0218e040 = 1;
}

void func_ov120_0218d848(void) {
    data_ov120_0218e040 = 0;
}

UnkStruct_0218e058::~UnkStruct_0218e058() {}

UnkStruct_0218e058::UnkStruct_0218e058() {
    mMemberCount = 0;
    mStartStamp = 0;
    mUnk_00 = 0;
    for (s32 v1 = 0; v1 < 12; v1++) {
        mMembers[v1] = 0;
    }
}

UnkStruct_0201325c *func_ov120_0218d88c(void) {
    return new UnkStruct_0218df24;
}

UnkStruct_0201325c *func_ov120_0218d8e0(void) {
    return new UnkStruct_0218df24;
}

UnkStruct_0201325c *func_ov120_0218d934(void) {
    return new UnkStruct_0218df24;
}

UnkStruct_0201325c *func_ov120_0218d988(void) {
    return new UnkStruct_0218df24;
}

UnkStruct_0201325c *func_ov120_0218d9dc(void) {
    return new UnkStruct_0218df24;
}

UnkStruct_0201325c *func_ov120_0218da30(void) {
    return new UnkStruct_0218df24;
}

UnkStruct_0201325c *func_ov120_0218da84(void) {
    return new UnkStruct_0218df24;
}

UnkStruct_0201325c *func_ov120_0218dad8(void) {
    return new UnkStruct_0218df24;
}

Unk0204c9a4W data_ov120_0218debc = {{func_ov120_0218d9dc, 0xdb, 0x10b}, func_ov120_0218d0a8};
UnkStruct_0218e058 gGroups[3];
