#include "ov020/code_021329b0_ov020.h"
#include "ov020/unk_types.h"
#include "autoload_2/code_0204c568.h"
#include "ov010/code_020db4c0.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "main/code_020119e8.h"
#include "autoload_3/data_02085b10.h"
#include "ov020/code_02132744_ov020.h"
#include "code_02061d7c.h"
#include "code_01ff9010.h"

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk0204c9a4W data_ov020_02133414 = {{func_ov020_02132e38, 0xb2, 0xd9}, LoadFileAndResetNextZIndex};

Process *func_ov020_02132e38() {
    return new UnkStruct_02133428;
}

s32 UnkStruct_02133428::TryInitOnCreate() {
    if (UnkStruct_021257d0::TryInitOnCreate() == 0) {
        return FALSE;
    }
    u32 a = mUnk_08;
    mUnk_4a0 = (a & 0x10000000) >> 28;
    const Unk02132f54 *b = &data_ov020_02132f54[a & 3];
    mPos.x = mPos.x + b->mUnk_00;
    mPos.y = mPos.y + b->mUnk_04;
    mThreePartQuad.SetupWithFlipBits(0);
    mEndBoundsSize.mUnk_04 = 0x40;
    mEndBoundsSize.mUnk_08 = 0x180;
    mBoundsOffset.mUnk_04 = 0x20;
    mBoundsOffset.mUnk_08 = -8;
    mViewBoundsSize.mUnk_04 = 0x40;
    mViewBoundsSize.mUnk_08 = 0x10;
    mUnk_430.SetupFromArgs(this, 0, 0, 0, 0x44000, -0x4000, 0, 0, 0);
    mUnk_430.AddToList();
    s32 c = b->mUnk_0c;
    s32 d = b->mUnk_08;
    mVelocity.x = d;
    mVelocity.y = c;
    mVelocity.z = 0;
    c = b->mUnk_0c;
    d = b->mUnk_08;
    mTargetVelocity.x = d;
    mTargetVelocity.y = c;
    mTargetVelocity.z = 0;
    mVerticalAcceleration = 0;
    return TRUE;
}

BOOL UnkStruct_02133428::AdvanceNormalState() {
    if (mUnk_4a0 == 0) {
        if (RequestEndIfOutOfBounds(0)) {
            return TRUE;
        }
    }
    AdvanceVelocityY();
    AdvancePosByVelocity();
    mUnk_430.RefreshPointsFromOwner();
    if (mVelocity.y > 0) {
        s32 a = 0x7fffffff;
        u32 b = func_02020280();
        for (s32 c = 0; c < 2; c++) {
            if (b & 1) {
                s32 d = data_ov000_020cad74[c];
                if (d < a) {
                    a = d;
                }
            }
            b = b >> 1;
        }
        a = -a;
        if (mPos.y >= a + 0x20000) {
            RequestEnd();
            return TRUE;
        }
    }
    Unk0200ace4 v1;
    v1.mUnk_00 = mBoundsOffset.mUnk_04 << 12;
    v1.mUnk_04 = mBoundsOffset.mUnk_08 << 12;
    v1.mUnk_08 = 0x20000;
    v1.mUnk_0c = 0x8000;
    if (func_ov000_0209ae88(&mPos, &v1, mContainingRectId)) {
        RequestEnd();
    }
    return TRUE;
}

s32 UnkStruct_02133428::DrawObject() {
    static UnkStruct_02039208 v1(0, 0, 0);
    NNS_G3dGeFlushBuffer();
    UnkStruct_02039208 v2(mPos);
    func_ov000_020a04c0(&v2, 0, 1);
    v2.x = v2.x & -0x1000;
    v2.y = v2.y & -0x1000;
    G3_LoadMtx43(&data_02085b20);
    mThreePartQuad.DrawQuadsOfLength(&v2, &v1, 0x40000, 0);
    return TRUE;
}

s32 UnkStruct_02133428::Release() {
    mUnk_430.RemoveFromList();
    return TRUE;
}
