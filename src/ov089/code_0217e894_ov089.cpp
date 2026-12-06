#include "ov089/code_0217e894_ov089.h"
#include "ov010/code_02108bec.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_02045760.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02006b64.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_020119e8.h"
#include "main/code_0201e64c.h"
#include "main/code_020204d0.h"
#include "main/code_02022a50.h"
#include "ov000/code_020a25ac.h"
#include "ov089/unk_types.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

static inline BOOL func_ov089_0217f738_inline(u8 a) {
    if (a == 1) {
        return TRUE;
    }
    return FALSE;
}

inline UnkStruct_020030a4::~UnkStruct_020030a4() {}

UnkStruct_0201325c *func_ov089_0217f8a4(void) {
    return new UnkStruct_0217fd20;
}

BOOL func_ov089_0217f860(void) {
    func_02009c64(0x5f9, 0);
    func_02009c64(0x5f8, 0);
    func_02009c64(0x5fa, 0);
    return TRUE;
}

const Unk020a47a0 data_ov089_0217f93c = {0, -0x18000, 0x18000, 0x16000, 4, 0, 3, 0xfffe, 0, 0};
BOOL UnkStruct_0217fd20::SetCurrentFunc(Unk0217fd20Fn *newFuncEntry) {
    if (mCurrentFuncEntry != newFuncEntry) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = newFuncEntry;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return TRUE;
}

void UnkStruct_0217fd20::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&gDefaultFuncEntryOv089);
    }
    (this->*(*mCurrentFuncEntry))();
}

void func_ov089_0217f738(UnkStruct_0217fd20 *a, UnkStruct_021284e8 *b) {
    if (!func_ov089_0217f738_inline(b->mUnk_11c)) {
        return;
    }
    s8 v1 = b->mPower;
    s8 v2 = b->mUnk_11e;
    if (v1 == 3) {
        return;
    }
    s32 v3 = b->mUnk_5c.x - a->mUnk_5c.x;
    if (v3 < 0) {
        v3 = -v3;
    }
    if (v3 <= 0x8000) {
        a->mUnk_6f4 = v2;
        a->mUnk_6f2 = 1;
    }
}

BOOL UnkStruct_0217fd20::func_ov089_0217f5a4() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_6e8 = 0;
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_6e8 == 0) {
            if (mUnk_6f2 != 0) {
                UnkStruct_021284e8 *v1 = func_02020608(mUnk_6f4);
                if (v1->TryClaimForApproach() != 0) {
                    mUnk_6e8 = 1;
                    UnkStruct_02039208 *v5 = &v1->mUnk_5c;
                    UnkStruct_02039208 v2 = *v5;
                    UnkStruct_02039208 v3 = v2;
                    v3.x = mUnk_5c.x;
                    v3.y = mUnk_5c.y + 0x18000;
                    v1->StartApproachTargetPosAndFlag(&v3);
                    data_ov000_020ca898 = data_ov000_020ca898 | 0x10;
                    data_ov000_020ca880 = data_ov000_020ca880 | 0x10;
                }
            }
        } else if (mUnk_6e8 == 1) {
            UnkStruct_021284e8 *v4 = func_02020608(mUnk_6f4);
            if ((v4->mUnk_77c & 0x80000) != 0) {
                mUnk_6f3 = mUnk_6f4;
                mUnk_6d8 = 1;
                mUnk_420.func_ov000_020ab350();
                mUnk_564.func_0201c01c();
                mUnk_5d4.func_0201c01c();
                mUnk_644.func_0201c01c();
                SetCurrentFunc(&data_ov089_0217fe58);
            }
        }
    }
    return TRUE;
}

Unk0204c9a4W data_ov089_0217fcf0 = {{func_ov089_0217f8a4, 0x10d, 0x67}, func_ov089_0217f860};
BOOL UnkStruct_0217fd20::func_ov089_0217f4f8() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mTimer = 0x10;
    } else if (mCurrentFuncStep != -1) {
        if (mTimer != 0) {
            mTimer = mTimer - 1;
        }
        if (mTimer == 1) {
            func_02012398(0x19d, &mUnk_5c);
        }
        if (mTimer == 0) {
            mUnk_6b8.x = mUnk_6b8.x + 0x1000;
            if (mUnk_6b8.x >= 0x30000) {
                mUnk_6b8.x = 0x30000;
                SetCurrentFunc(&data_ov089_0217fe68);
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217fd20::func_ov089_0217f3c4() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_6e2 = data_ov089_0217f938[1];
        mTimer = 0x10;
        mUnk_6dc = 0;
        mUnk_6ee = 0;
    } else if (mCurrentFuncStep != -1) {
        if (mTimer != 0) {
            mTimer = mTimer - 1;
        }
        if (mTimer == 1) {
            func_02012398(0x19e, &mUnk_5c);
        }
        if (mTimer == 0) {
            mUnk_6e4 = mUnk_6e4 - 0x100;
            if (mUnk_6e4 <= -0x4000) {
                mUnk_6e4 = -0x4000;
                if (mUnk_6ee == 0) {
                    func_02012398(0x19f, &mUnk_5c);
                    mUnk_6ee = 1;
                }
            }
            mUnk_6e0 = mUnk_6e0 + 0x200;
            mUnk_6dc = mUnk_6dc + 0x200;
            if (mUnk_6dc >= 0xdc00) {
                mUnk_6e0 = mUnk_6e2;
                SetCurrentFunc(&data_ov089_0217fe40);
            }
            func_02012314(0x1a0, &mUnk_5c);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217fd20::func_ov089_0217f304() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mTimer = 0x10;
    } else if (mCurrentFuncStep != -1) {
        if (mTimer != 0) {
            mTimer = mTimer - 1;
        }
        if (mTimer == 1) {
            func_02012398(0x19e, &mUnk_5c);
        }
        if (mTimer == 0) {
            s32 v1 = mUnk_6e4;
            s32 v2 = -0x2000;
            mUnk_6e4 = v1 + 0x100;
            if (mUnk_6e4 >= v2) {
                mUnk_6e4 = v2;
                func_02012398(0x19f, &mUnk_5c);
                SetCurrentFunc(&data_ov089_0217fe50);
            }
        }
    }
    return TRUE;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk020ab18cA data_ov089_0217fcfc = {-0xc000, 0x18000, 0xc000, -0x10000, (void *) func_ov089_0217f738, 0, 0};
BOOL UnkStruct_0217fd20::func_ov089_0217f14c() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_cc.x = 0;
        mUnk_cc.y = 0x1000;
        mUnk_cc.z = 0;
        mTimer = 0x10;
    } else if (mCurrentFuncStep != -1) {
        if (mTimer != 0) {
            mTimer = mTimer - 1;
        }
        if (mTimer == 0) {
            UnkStruct_021284e8 *v1 = func_02020608(mUnk_6f3);
            if (v1->TryLaunchFromCarriedState(this, 0x4000, (s16) -mUnk_6e4, 0x6000, 1, 1, 0x3c) != 0) {
                SetCurrentFunc(&data_ov089_0217fe60);
                func_0201ec30(1);
                if (func_02020260(mUnk_6f3) == 0) {
                    func_02012398(0x44, &mUnk_5c);
                } else {
                    func_02012398(0x140, &mUnk_5c);
                }
                UnkStruct_02039208 v2 = func_02045b90(&mUnk_544, &mUnk_534);
                v2.func_02045908();
                s16 v4[3];
                v4[0] = v2.x;
                v4[1] = v2.y;
                v4[2] = v2.z;
                func_02022a7c(0x7b, &mUnk_544, v4);
                func_02022a7c(0x7c, &mUnk_544, v4);
                func_02022a7c(0x7d, &mUnk_544, v4);
            }
            mUnk_48c.mUnk_90.func_0201feb8();
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217fd20::func_ov089_0217f0fc() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_6d8 = 0;
    } else if (mCurrentFuncStep != -1) {
        mUnk_48c.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

void UnkStruct_0217fd20::func_ov089_0217f0f4(UnkStruct_0217fd20 *b) {
    mUnk_48c.mUnk_04.mPtrUser = b;
}

void func_ov089_0217f030(NNSG3dRS *a) {
    NNSG3dJntAnmResult *v1 = a->mJntAnmResult;
    s32 v2;
    if ((a->mFlag & 0x10) != 0) {
        v2 = a->mCurrentNodeDesc;
    } else {
        v2 = -1;
    }
    UnkStruct_0217fd20 *v3 = (UnkStruct_0217fd20 *) a->mRenderObj->mPtrUser;
    if (v3 == 0) {
        return;
    }
    if (v2 == 2) {
        v1->mFlag = v1->mFlag & ~2;
        Vec3 *v4 = &v3->mUnk_6b8;
        v1->mTrans = *v4;
        func_02044734(&data_0208b6e8, v3->mUnk_6e0);
        func_0200b26c(data_0208b6e8.mAxes.mElements, a->mJntAnmResult->mRot.mElements);
    }
    if (v2 == 4) {
        a->mJntAnmResult->mFlag = a->mJntAnmResult->mFlag & ~2;
        func_020446b4(&data_0208b6e8, v3->mUnk_6e4);
        func_0200b26c(data_0208b6e8.mAxes.mElements, a->mJntAnmResult->mRot.mElements);
    }
}

void UnkStruct_0217fd20::func_ov089_0217f000(NNSG3dSbcCallBackFunc a) {
    mUnk_48c.func_02019838(a, 0, 6, 2);
}

s32 UnkStruct_0217fd20::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *v1 = func_02009cb4(0x5f9);
    void *v2 = func_02009cb4(0x5f8);
    if (mUnk_48c.func_02019530(v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    void *v3 = func_02009cb4(0x5fa);
    return mUnk_3f4.func_02018cf4(&mUnk_48c.mUnk_04, v3, 0, mUnk_48c.mUnk_5c) != 0;
}

void UnkStruct_0217fd20::func_ov089_0217eea0() {
    mUnk_564.func_0201b918(this, 0x18000, 0x9000, -0x18000, 0x9000);
    mUnk_564.func_0201c080();
    mUnk_5d4.func_0201b918(this, -0x18000, 0x9000, -0x20000, -0x4000);
    mUnk_5d4.func_0201c080();
    mUnk_644.func_0201b918(this, 0x20000, -0x4000, 0x18000, 0x9000);
    mUnk_644.func_0201c080();
}

s32 UnkStruct_0217fd20::TryInitOnCreate() {
    if (func_v13(0xa0, data_0208b720) == 0) {
        return FALSE;
    }
    func_ov089_0217f000(func_ov089_0217f030);
    func_ov089_0217f0f4(this);
    s32 v5 = mUnk_5c.x;
    s32 v6 = mUnk_5c.y;
    mUnk_5c.x = v5 + 0x10000;
    mUnk_5c.y = v6 + 0x10000;
    mUnk_5c.z = 0x180000;
    mUnk_6b8.x = 0xa000;
    mUnk_6b8.y = 0;
    mUnk_6b8.z = 0;
    mUnk_3e9 = 1;
    mUnk_6e0 = 0x4000;
    mUnk_6c8 = mUnk_5c.y + 0x20000;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_6e4 = 0;
    mUnk_6d8 = 0;
    mUnk_6f2 = 0;
    mUnk_6ec = (mUnk_08 >> 28) & 0xf;
    if (mUnk_6ec >= 9) {
        mUnk_6ec = 0;
    }
    if (mUnk_6ec >= 5) {
        mUnk_6ec = mUnk_6ec - 5;
    } else {
        mUnk_6ec = 0;
    }
    mUnk_3f4.func_02018c3c(mUnk_6ec);
    mUnk_120.func_ov000_020a47a0(this, &data_ov089_0217f93c, 0);
    mUnk_554.x = 0x1200;
    mUnk_554.y = 0x1200;
    mUnk_554.z = 0x1200;
    mUnk_420.func_ov000_020ab7b8(this, &data_ov089_0217fcfc, 0, 0, &mUnk_554);
    mUnk_420.func_ov000_020ab3b4();
    func_ov089_0217eea0();
    mUnk_36c.mUnk_04 = 0x100;
    mUnk_36c.mUnk_08 = 0x100;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x20;
    mUnk_378.mUnk_04 = 0x100;
    mUnk_378.mUnk_08 = 0x100;
    mUnk_48c.func_02019440(0, 0x40000000, 0x1000, 0);
    SetCurrentFunc(&gDefaultFuncEntryOv089);
    mUnk_120.func_ov000_020a46bc();
    return TRUE;
}

BOOL UnkStruct_0217fd20::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault();
    mUnk_420.func_ov000_020ab2cc();
    mUnk_564.RefreshPointsFromOwner();
    mUnk_5d4.RefreshPointsFromOwner();
    mUnk_644.RefreshPointsFromOwner();
    if (mUnk_6d8 != 0) {
        UnkStruct_021284e8 *v1 = func_02020608(mUnk_6f3);
        v1->TryEnterCarriedStateAtPoint(this, &mUnk_534, (s16) -mUnk_6e4, (s16) (mUnk_6e0 + 0x4400));
        Unk0217fd20B v2 = *(Unk0217fd20B *) &mUnk_08;
        u32 v3 = v2.mUnk_28;
        s32 v4;
        if (v3 != 0) {
            v4 = v3 - 1;
        } else {
            v4 = data_02088bdc.mUnk_20;
        }
        data_02085ac4 = v4 | 0x2000;
    }
    mUnk_6f2 = 0;
    func_ov000_0209adb0(0);
    return TRUE;
}

s32 UnkStruct_0217fd20::DrawObject() {
    UnkStruct_02039208 v1 = mUnk_5c;
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    func_020448e0(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
    mUnk_48c.mUnk_60 = data_0208b6e8;
    mUnk_48c.DrawWithScale(&mScale);
    mUnk_48c.func_020196dc(4, &mUnk_534);
    mUnk_48c.func_020196dc(8, &mUnk_544);
    return TRUE;
}

const s16 data_ov089_0217f938[2] = {-0x1c00, 0x1c00};
void UnkStruct_0217fd20::AdvanceVisualsAfterMove() {}

void UnkStruct_0217fd20::NotifyEndRequested() {}

s32 UnkStruct_0217fd20::Release() {
    mUnk_420.func_ov000_020ab350();
    mUnk_564.func_0201c01c();
    mUnk_5d4.func_0201c01c();
    mUnk_644.func_0201c01c();
    return TRUE;
}

Unk0217fd20Fn data_ov089_0217fe68;
Unk0217fd20Fn data_ov089_0217fe60;
Unk0217fd20Fn data_ov089_0217fe58;
Unk0217fd20Fn data_ov089_0217fe50;
Unk0217fd20Fn gDefaultFuncEntryOv089;
Unk0217fd20Fn data_ov089_0217fe40;

static inline Unk0217fd20Fn func_ov089_0217f3c4_inline() {
    return &UnkStruct_0217fd20::func_ov089_0217f3c4;
}

static inline Unk0217fd20Fn func_ov089_0217f304_inline() {
    return &UnkStruct_0217fd20::func_ov089_0217f304;
}

static inline Unk0217fd20Fn func_ov089_0217f14c_inline() {
    return &UnkStruct_0217fd20::func_ov089_0217f14c;
}

static inline Unk0217fd20Fn func_ov089_0217f0fc_inline() {
    return &UnkStruct_0217fd20::func_ov089_0217f0fc;
}

static inline Unk0217fd20Fn func_ov089_0217f5a4_inline() {
    return &UnkStruct_0217fd20::func_ov089_0217f5a4;
}

static inline Unk0217fd20Fn func_ov089_0217f4f8_inline() {
    return &UnkStruct_0217fd20::func_ov089_0217f4f8;
}

struct Init {
    Init() {
        gDefaultFuncEntryOv089 = func_ov089_0217f5a4_inline();
        data_ov089_0217fe58 = func_ov089_0217f4f8_inline();
        data_ov089_0217fe68 = func_ov089_0217f3c4_inline();
        data_ov089_0217fe40 = func_ov089_0217f304_inline();
        data_ov089_0217fe50 = func_ov089_0217f14c_inline();
        data_ov089_0217fe60 = func_ov089_0217f0fc_inline();
    }
};
static Init sInit;
