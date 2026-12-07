#include "ov097/code_02187828_ov097.h"
#include "ov097/code_02187620_ov097.h"
#include "code_01ff9010.h"
#include "code_02061d7c.h"
#include "registers.h"
#include "main/code_02005230.h"
#include "main/code_02006b64.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_0200bed4.h"
#include "autoload_2/code_0204c568.h"
#include "ov097/unk_types.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_02087660.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_02085b10.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "code_01ffc968.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_02019c18::UnkStruct_02019c18() {}

inline UnkStruct_02019c18::~UnkStruct_02019c18() {}

Process *func_ov097_021884d8(void) {
    return new UnkStruct_02188aac();
}

BOOL LoadWNegiNsbmdAndWBouNsbtx(void) {
    func_02009c64(0x5fd, 0);
    LoadWBouNsbtx();
    return TRUE;
}

s32 UnkStruct_02188aac::TryCreateModelsOrLocateTex() {
    void *v1 = FindSlotFileData(0x5fd);
    if (mWNegiNsbmd.InitModelRenderObject((NNSG3dResFileHeader *) v1, 0, 0) == 0) {
        return FALSE;
    }
    return mUnk_484.TryLocateWBouTexture();
}

void UnkStruct_02188aac::func_ov097_02188460(void *a) {
    mWNegiNsbmd.mUnk_04.mPtrUser = a;
}

void WriteWNegiNodeRotation(NNSG3dRS *a) {
    UnkStruct_02188aac *v1 = (UnkStruct_02188aac *) a->mRenderObj->mPtrUser;
    if (a->mC[1] != 2) {
        return;
    }
    a->mJntAnmResult->mFlag = a->mJntAnmResult->mFlag & ~2;
    WriteRotationMatrixZ(&data_0208b6e8, v1->mUnk_578.mUnk_08);
    func_02044888(&data_0208b6e8, v1->mUnk_578.mUnk_06);
    func_020448b4(&data_0208b6e8, v1->mUnk_578.mUnk_04);
    CopyMatrix(data_0208b6e8.mAxes.mElements, a->mJntAnmResult->mRot.mElements);
}

void UnkStruct_02188aac::SetRenderObjectCallback(NNSG3dSbcCallBackFunc a) {
    mWNegiNsbmd.SetRenderObjectCallback(a, 0, 6, 2);
}

BOOL UnkStruct_02188aac::SetCurrentFunc(Unk02188aacFn newFunc, s32 b) {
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

void UnkStruct_02188aac::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

s32 UnkStruct_02188aac::func_ov097_021881fc(s32 *a, s32 *b, s32 *c) {
    s32 v1 = 0;
    s32 v2 = 0;
    s32 v3 = 0;
    s32 v4 = 0;
    UnkStruct_0201a544 *v5 = mUnk_4a8.mUnk_10;
    if (v5 != 0) {
        do {
            s32 v6 = (v5->mUnk_00)->mOwnerSlot;
            if ((u32) v6 < 2) {
                u16 v7 = data_02087660[v6];
                v1++;
                if ((v7 & 0x20) != 0) {
                    v3++;
                    v2--;
                } else if ((v7 & 0x10) != 0) {
                    v3++;
                    v2++;
                } else if ((v7 & 0x40) != 0 || (v7 & 0x80) != 0) {
                    v4++;
                }
            }
            v5 = v5->mUnk_04;
        } while (v5 != 0);
    }
    *a = v2;
    *b = v3;
    *c = v4;
    return v1;
}

void UnkStruct_02188aac::func_ov097_021881cc() {
    u16 v1 = mUnk_590;
    s32 v2 = mUnk_596;
    s32 v3 = data_02080304[(v1 >> 4) * 2];
    mRotation.mUnk_08 = (s32) ((u32) v3 * v2) >> 12;
}

void UnkStruct_02188aac::func_ov097_021880e4(s32 a, s32 b) {
    s32 v1 = mUnk_590;
    s32 v2 = data_02080304[((v1 & 0x7fff) >> 4) * 2];
    s32 v3 = 0x1000 - v2;
    if (b != 0) {
        a = 2;
    } else if (a != 0) {
        s32 v4 = (s16) (v1 + 0x4000);
        if ((v4 ^ a) < 0) {
            a = 2;
        } else {
            a = 1;
        }
    } else {
        a = 0;
    }
    switch (a) {
        case 0:
            v3 = v3 * mUnk_59c >> 12;
            break;

        case 1:
            v3 = v3 * mUnk_598 >> 12;
            break;

        default:
            v3 = v3 * mUnk_59a >> 12;
            break;
    }

    u32 v5 = mUnk_596;
    v3 = v5 + v3;
    if (v3 < 0) {
        v3 = 0;
    } else if (v3 > 0x3fff) {
        v3 = 0x3fff;
    }
    mUnk_596 = v3;
}

BOOL UnkStruct_02188aac::func_ov097_02187ef4(s32 a) {
    s32 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_590 = 0;
        mUnk_594 = mUnk_590;
        mRotation.mUnk_08 = 0;
    } else if (v1 != -1) {
        s32 v2;
        s32 v3;
        s32 v4;
        s32 v5 = func_ov097_021881fc(&v2, &v3, &v4);
        if (v5 != 0 && mUnk_5a1 == 0) {
            s32 v6 = mRotation.mUnk_08;
            s32 v7 = mUnk_4a8.mUnk_18 * data_02080304[((u16) v6 >> 4) * 2 + 1];
            if (v6 < 0) {
                s32 v8 = v7 >> 14;
                if (v8 < 0) {
                    u32 v9 = -v6;
                    mUnk_596 = v9 - v8;
                    mUnk_590 = ComputeAngleFromSineRatio(v6, mUnk_596);
                    mUnk_590 = 0x8000 - mUnk_590;
                } else {
                    u32 v9 = -v6;
                    mUnk_596 = v9 + v8;
                    mUnk_590 = ComputeAngleFromSineRatio(v6, mUnk_596);
                }
            } else {
                s32 v8 = v7 >> 14;
                if (v8 < 0) {
                    mUnk_596 = v6 - v8;
                    mUnk_590 = ComputeAngleFromSineRatio(v6, mUnk_596);
                    mUnk_590 = 0x8000 - mUnk_590;
                } else {
                    mUnk_596 = v6 + v8;
                    mUnk_590 = ComputeAngleFromSineRatio(v6, mUnk_596);
                }
            }
        }
        s32 v10 = mUnk_596;
        if (v10 < 0) {
            mUnk_596 = 0;
        } else if (v10 > 0x3fff) {
            mUnk_596 = 0x3fff;
        }
        s16 v11 = mUnk_590 + mUnk_592;
        mUnk_590 = v11;
        func_ov097_021881cc();
        func_ov097_021880e4(v2, v4);
        if (mUnk_596 <= 0) {
            if (v2 < 0) {
                v11 = -0x8000;
            } else {
                v11 = 0;
            }
            mUnk_590 = v11;
        }
        mUnk_5a1 = v5;
        mUnk_594 = v11;
    }
    return TRUE;
}

s32 UnkStruct_02188aac::TryInitOnCreate() {
    s32 v3;
    s32 v4;
    s32 v5;
    u32 v6;
    u32 v1;
    if (!func_v13(0x40, data_0208b720)) {
        return FALSE;
    }
    mPendingReactions = 1;
    mEndBoundsSize.mUnk_04 = 0x400;
    mEndBoundsSize.mUnk_08 = 0x400;
    mViewBoundsSize.mUnk_04 = 0x100;
    mViewBoundsSize.mUnk_08 = 0xa0;
    mUnk_5a1 = 0;
    mUnk_596 = 0;
    v1 = mUnk_08;
    v3 = (v1 & 7) + 4;
    v4 = v3 << 12;
    mUnk_592 = (v1 & 7) * 0xffe0 + 0x200;
    mUnk_598 = FX_Div(0x200000, v4) >> 12;
    mUnk_59a = FX_Div(-0x800000, v4) >> 12;
    mUnk_59c = FX_Div(-0x200000, v4) >> 12;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mPos.z = 0x100000;
    v5 = v3 << 16;
    mUnk_58c = v5;
    mUnk_4a8.func_0201a2f8(this, 0, 0, 0xd000, -0x8000 - v5, 0, 0, &mScale, 1, 1);
    mUnk_4a8.AddToList();
    v6 = (v1 & 0x10) >> 4;
    mUnk_5a2 = v6;
    if (v6 != 0) {
        s32 v7 = data_ov097_021886e8[(v1 & 0x100) >> 8];
        UnkStruct_020030d8 v8(mPos.x, mPos.y);
        mUnk_504.InitAtPosWithSpeed(&v8, v7, 0);
        mUnk_504.StartOnLeftTileOrFall();
    }
    SetRenderObjectCallback(WriteWNegiNodeRotation);
    func_ov097_02188460(this);
    mUnk_578.mUnk_04 = 0;
    mUnk_578.mUnk_06 = 0;
    mUnk_578.mUnk_08 = 0;
    mUnk_484.func_ov097_0218775c(v5 - 0x8000);
    if (v6 == 0) {
        mUnk_59e = 0x400;
    } else {
        mUnk_59e = data_ov097_021886e4[(v1 & 0x100) >> 8];
    }
    mTimer = 0;
    mCurrentFunc = 0;
    SetCurrentFunc(&UnkStruct_02188aac::func_ov097_02187ef4, 0);
    return TRUE;
}

BOOL UnkStruct_02188aac::AdvanceNormalState() {
    if (mUnk_4a8.mUnk_10 == 0) {
        if (RequestEndIfOutOfBounds(0)) {
            return TRUE;
        }
    }
    if (mUnk_5a2 != 0) {
        mUnk_504.AdvanceUnlessStopped();
        UnkStruct_020030d8 v1 = mUnk_504.GetPos();
        mPos.x = v1.mUnk_04;
        mPos.y = v1.mUnk_08;
    }
    AdvanceCurrentFunc(0);
    s32 v2 = mUnk_59e;
    if (mUnk_5a2 != 0 && (mUnk_504.mBlockedFlags & 1) != 0) {
        mUnk_504.mBlockedFlags &= ~1;
        mUnk_504.mStopped = 1;
        v2 = (s16) -v2;
        mUnk_59e = v2;
        mTimer = 8;
    }
    if (mTimer == 0) {
        mUnk_578.mUnk_08 = mUnk_578.mUnk_08 + v2;
    } else {
        mTimer = mTimer - 1;
        if (mTimer == 0) {
            mUnk_504.mStopped = 0;
        }
    }
    mUnk_4a8.mUnk_1e = mUnk_590;
    mUnk_4a8.func_0201a020(mRotation.mUnk_08);
    mUnk_4a8.func_0201a1fc();
    return TRUE;
}

s32 UnkStruct_02188aac::DrawObject() {
    {
        UnkStruct_02039208 v1(mPos);
        v1.x = v1.x & -0x1000;
        v1.y = v1.y & -0x1000;
        v1.z = v1.z + 0x400;
        func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    }
    mWNegiNsbmd.mUnk_60 = data_0208b6e8;
    mWNegiNsbmd.DrawWithScale(&mScale);
    UnkStruct_02039208 v2(mPos);
    v2.x = v2.x & -0x1000;
    v2.y = v2.y & -0x1000;
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    mUnk_484.func_ov097_02187620(&v2, mRotation.mUnk_08);
    return TRUE;
}

s32 UnkStruct_02188aac::Release() {
    mUnk_4a8.RemoveFromList();
    return TRUE;
}

const s16 data_ov097_021886e4[2] = {-0x400, 0x400};
const s32 data_ov097_021886e8[2] = {0x800, -0x800};
Unk0204c9a4W data_ov097_02188a98 = {{func_ov097_021884d8, 0xb8, 0xdf}, LoadWNegiNsbmdAndWBouNsbtx};
