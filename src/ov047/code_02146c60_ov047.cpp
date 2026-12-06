#include "ov047/code_02146c60_ov047.h"
#include "ov047/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "ov047/code_02148114_ov047.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_02085a04.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_020119e8.h"
#include "main/code_0201a834.h"
#include "main/code_020204d0.h"
#include "main/code_02021d78.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

s16 data_ov047_02148260[2] = {0x4000, -0x4000};
Unk0204c9a4W data_ov047_02148284 = {{func_ov047_02148114, 0x4f, 0x5e}, LoadDossyFiles};

static inline Unk021482f4Fn data_ov047_0214826c_inline() {
    return &Dossy::func_ov047_0214793c;
}

static inline Unk021482f4Fn data_ov047_02148264_inline() {
    return &Dossy::func_ov047_021478a0;
}

static inline Unk021482f4Fn data_ov047_0214827c_inline() {
    return &Dossy::func_ov047_02147840;
}

static inline Unk021482f4Fn data_ov047_02148274_inline() {
    return &Dossy::func_ov047_02147488;
}

struct Init {
    Init() {
        data_ov047_02148400[0] = data_ov047_0214826c_inline();
        data_ov047_02148400[1] = data_ov047_02148264_inline();
        data_ov047_02148400[2] = data_ov047_0214827c_inline();
        data_ov047_02148400[3] = data_ov047_02148274_inline();
    }
};
static Init sInit;
s32 data_ov047_0214829c[4] = {0x1b, 0x1a, 0x1a, 0x1a};
Unk021482f4Fn data_ov047_02148400[4];
s32 data_ov047_021482ac[4] = {0xa00, 0x1000, 0x1200, 0x1800};
Unk0201bc50A data_ov047_021482bc[2] = {{0, 0, 0x24800, 0x2c000, -0x10000, 0, 0},
                                       {0, 0, 0x24800, 0x10000, -0x2c000, 0, 0}};

UnkStruct_0201325c *func_ov047_02148114(void) {
    return new Dossy();
}

s32 Dossy::TryInitOnCreate() {
    Unk021482f4A v1 = *(Unk021482f4A *) &mUnk_08;
    s32 i;
    for (i = 0; i < 4; i++) {
        mUnk_678[i] = 0;
    }
    if (v1.mUnk_00 != 0xff) {
        if (data_02085a1c != 0) {
            if (v1.mUnk_00 == 0) {
                return 0;
            }
        } else {
            if (v1.mUnk_00 != 0) {
                return 0;
            }
        }
    }
    if (func_v13(0xa0, data_0208b720) == 0) {
        return 0;
    }
    mDossyNsbmdAndNsbca.func_02018fb8(0, 10, 0, 0x800, 0);
    mUnk_2bd = v1.mUnk_18;
    mUnk_70c = v1.mUnk_14 & 3;
    s32 v3 = data_ov047_021482ac[mUnk_70c];
    mScale.x = v3;
    mScale.y = v3;
    mScale.z = v3;
    UnkStruct_02039208 *v2 = &mUnk_6b8;
    mUnk_6b8.x = mUnk_5c.x;
    mUnk_6b8.y = mUnk_5c.y;
    mUnk_6b8.z = mUnk_5c.z;
    mUnk_6e8.x = v2->x;
    mUnk_6e8.y = v2->y;
    mUnk_6e8.z = v2->z;
    mUnk_6f8.x = 0;
    mUnk_6f8.y = 0;
    mUnk_6f8.z = 0;
    mUnk_720 = 0;
    mUnk_724 = 0;
    mUnk_728 = 0;
    mUnk_729 = 0;
    mUnk_72a = 0;
    mUnk_72b = 0;
    mUnk_714 = 0x1000;
    mUnk_726 = 0;
    mUnk_71c = 0;
    mUnk_688.TryStartOnPath(v1.mUnk_1c, &mUnk_6e8, &mUnk_cc, &mUnk_b4, v1.mUnk_00, 0);
    mUnk_5c.x = mUnk_6e8.x;
    mUnk_5c.y = mUnk_6e8.y;
    mUnk_5c.z = mUnk_6e8.z;
    mUnk_718 = mUnk_5c.y - 0x8000;
    mUnk_4b8[0].SetupFromRecord(this, &data_ov047_021482bc[mUnk_2bd], &mScale);
    mUnk_4b8[1].SetupFromArgs(this, 0, 0, 0, 0, 0, 0, 0, 0);
    for (i = 0; i < 2; i++) {
        mUnk_598[i].func_0201b918(this, 0, 0, 0, 0);
    }
    mUnk_598[0].mUnk_50 = 3;
    mUnk_598[0].mUnk_4e = 8;
    mUnk_598[1].mUnk_51 = 1;
    func_ov047_021472f8();
    func_ov047_02146f74();
    mUnk_678[0] = &mUnk_4b8[0];
    mUnk_678[1] = &mUnk_4b8[1];
    mUnk_678[2] = &mUnk_598[0];
    mUnk_678[3] = &mUnk_598[1];
    mUnk_678[0]->mUnk_4e |= 0xc00;
    mUnk_678[1]->mUnk_4e |= 0x800;
    mUnk_678[2]->mUnk_4e |= 0xc00;
    mUnk_678[3]->mUnk_4e |= 0x400;
    for (i = 0; i < 4; i++) {
        mUnk_678[i]->mUnk_55 = 11;
    }
    if (data_ov000_020ca2cc.mUnk_00 == 0 || (gFlags & data_ov000_020ca2cc.mUnk_00) != 0) {
        mUnk_9c.mUnk_06 = data_ov047_02148260[mUnk_2bd];
        mUnk_708 = 2;
        for (i = 0; i < 4; i++) {
            mUnk_678[i]->AddToList();
        }
    } else {
        mUnk_9c.mUnk_06 = 0;
        mUnk_708 = 0;
    }
    return 1;
}

s32 Dossy::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(0x4f5);
    return mDossyNsbmdAndNsbca.TryInitModelAndAnmEntries(v1, FindSlotFileData(0x4f4), 0, 0, 0) != 0;
}

s32 Dossy::Release() {
    s32 i;
    for (i = 0; i < 4; i++) {
        if (mUnk_678[i] != 0) {
            mUnk_678[i]->RemoveFromList();
        }
    }
    return 1;
}

void Dossy::NotifyEndRequested() {}

static inline BOOL func_ov047_02147840_inline(UnkStruct_020986e0 *a) {
    return a->mUnk_11c == 1;
}

s32 Dossy::DrawObject() {
    UnkStruct_02039208 v1 = mUnk_5c;
    UnkStruct_020391f8 v2 = mUnk_9c;
    func_ov000_020a04c0(&v1, &v2, 1);
    v1.y = v1.y + 0x8000;
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    func_0204485c(&data_0208b6e8, v2.mUnk_08);
    func_020448b4(&data_0208b6e8, v2.mUnk_04);
    func_02044888(&data_0208b6e8, v2.mUnk_06);
    mDossyNsbmdAndNsbca.mUnk_60 = data_0208b6e8;
    mDossyNsbmdAndNsbca.DrawWithScale(&mScale);
    mDossyNsbmdAndNsbca.TryGetNodePosition(4, &mUnk_6b8);
    mDossyNsbmdAndNsbca.TryGetNodePosition(3, &mUnk_6c8);
    mDossyNsbmdAndNsbca.TryGetNodePosition(8, &mUnk_6d8);
    return 1;
}

BOOL Dossy::AdvanceNormalState() {
    mUnk_6f8.y = MUL_FIXED12_ROUNDED(data_02080304[(mUnk_720 >> 4) * 2], 0x2000);
    mUnk_720 = mUnk_720 + 0x200;
    if ((mUnk_724 & 0x7fff) != 0 || (mUnk_708 == 3 && (u16) (mUnk_688.mFlags & 4) == 0)) {
        mUnk_9c.mUnk_06 =
            data_ov047_02148260[mUnk_2bd] + MUL_FIXED12_ROUNDED(data_02080304[(mUnk_724 >> 4) * 2], 0x800);
        mUnk_724 = mUnk_724 + 0x200;
    }
    (this->*data_ov047_02148400[mUnk_708])();
    {
        UnkStruct_02039208 v1 = ComputeVectorSum(&mUnk_6e8, &mUnk_6f8);
        mUnk_5c.x = v1.x;
        mUnk_5c.y = v1.y;
        mUnk_5c.z = v1.z;
    }
    func_ov047_021472f8();
    s32 i;
    for (i = 0; i < 2; i++) {
        mUnk_4b8[i].RefreshPointsFromOwner();
    }
    func_ov047_02146f74();
    s32 j;
    for (j = 0; j < 2; j++) {
        mUnk_598[j].RefreshPointsFromOwner();
    }
    RequestEndIfOutOfBounds(2);
    return 1;
}

void Dossy::func_ov047_0214793c() {
    if ((gFlags & mUnk_334) != 0) {
        mUnk_708 = 1;
    }
}

void Dossy::func_ov047_021478a0() {
    if (ApproachTargetAngleByDivisor(&mUnk_9c.mUnk_06, data_ov047_02148260[mUnk_2bd], 8, 0x100, 0x10) != 0) {
        return;
    }
    s32 i;
    for (i = 0; i < 2; i++) {
        UnkStruct_021284e8 *v1 = (UnkStruct_021284e8 *) GetObjectBySlot(i);
        if (v1 != 0) {
            v1->EnterDefaultAction();
        }
    }
    mUnk_708 = 3;
    for (i = 0; i < 4; i++) {
        mUnk_678[i]->AddToList();
    }
}

void Dossy::func_ov047_02147840() {
    s32 i;
    for (i = 0; i < 4; i++) {
        Unk0201b0e8B *v1 = mUnk_678[i]->mUnk_10;
        while (v1 != 0) {
            if (func_ov047_02147840_inline(v1->mUnk_04)) {
                mUnk_708 = 3;
            }
            v1 = v1->mUnk_0c;
        }
    }
}

void Dossy::func_ov047_02147488() {
    mUnk_688.AdvanceAlongPath(&mUnk_714);
    if ((u16) (mUnk_688.mFlags & 4) == 0) {
        StartSoundIdUnlessRunning(0xf1, &mUnk_5c);
        UnkStruct_02039208 v1(mUnk_5c);
        if (mUnk_718 < mUnk_6e8.y) {
            v1.y = data_ov000_020cae0c[gCurrentSlot] + 0x8000;
            mUnk_71c = func_02022890(mUnk_71c, data_ov047_0214829c[mUnk_70c], v1, 0, 0, 0, 0);
        }
    }
    if (mUnk_726 != 0) {
        mUnk_726 = mUnk_726 - 1;
        if (mUnk_726 == 0) {
            mUnk_714 = 0x1000;
            mUnk_72a |= 4;
        }
    } else {
        s32 i;
        for (i = 0; i < 4; i++) {
            if ((u8) (mUnk_678[i]->mUnk_54 & 1) != 0) {
                mUnk_710 = 0x8000;
                mUnk_722 = 0x8000;
                mUnk_72a |= 8;
                mUnk_714 = 0x2000;
                mUnk_726 = 300;
                break;
            }
        }
    }
    if ((u16) (mUnk_688.mPointBits & 0x100) != 0) {
        mUnk_72a |= 2;
        mUnk_72b = 1;
    } else if ((u16) (mUnk_688.mPointBits & 0x200) != 0) {
        mUnk_72a |= 1;
        mUnk_72b = 0;
    }
    if ((mUnk_72a & 10) != 0) {
        if (mUnk_729 != 1) {
            if (mUnk_728 == 3) {
                mDossyNsbmdAndNsbca.func_02018fb8(1, 10, 0x40000000, -0x800,
                                                  ((mDossyNsbmdAndNsbca.mUnk_90.mUnk_04) >> 12));
            } else {
                mDossyNsbmdAndNsbca.func_02018fb8(2, 10, 0x40000000, 0x800, 0);
            }
            mUnk_728 = 1;
            mUnk_729 = 1;
        }
        mUnk_72a &= ~10;
    }
    if ((mUnk_72a & 5) != 0) {
        if (mUnk_729 != 0) {
            s32 v2 = 0;
            if ((mUnk_72a & 1) != 0) {
                if (mUnk_726 == 0) {
                    v2 = 1;
                }
            }
            if ((mUnk_72a & 4) != 0) {
                if (mUnk_72b == 0) {
                    v2 = 1;
                }
            }
            if (v2 != 0) {
                if (mUnk_728 == 1) {
                    mDossyNsbmdAndNsbca.func_02018fb8(2, 10, 0x40000000, -0x800,
                                                      ((mDossyNsbmdAndNsbca.mUnk_90.mUnk_04) >> 12));
                } else {
                    mDossyNsbmdAndNsbca.func_02018fb8(1, 10, 0x40000000, 0x800, 0);
                }
                mUnk_728 = 3;
                mUnk_729 = 0;
            }
        }
        mUnk_72a &= ~5;
    }
    mDossyNsbmdAndNsbca.func_02019138();
    if (mDossyNsbmdAndNsbca.mUnk_90.func_0201fe34() == 0) {
        return;
    }
    if (mUnk_728 == 1) {
        mUnk_728 = 2;
        mDossyNsbmdAndNsbca.func_02018fb8(3, 10, 0, 0x800, 0);
    } else if (mUnk_728 == 3) {
        mUnk_728 = 0;
        mDossyNsbmdAndNsbca.func_02018fb8(0, 10, 0, 0x800, 0);
    }
}

BOOL LoadDossyFiles(void) {
    func_02009c64(0x4f5, 0);
    func_02009c64(0x4f4, 0);
    return 1;
}

void Dossy::func_ov047_021472f8() {
    UnkStruct_02039208 v1;
    v1 = ComputeVectorDifference(&mUnk_6b8, &mUnk_5c);
    s32 v2 = v1.y + MUL_FIXED12_ROUNDED(mScale.x, 0x8f3b);
    s32 v3;
    s32 v4;
    if (mUnk_2bd != 0) {
        v3 = v1.x + MUL_FIXED12_ROUNDED(mScale.x, 0x6000);
        v4 = v1.x - MUL_FIXED12_ROUNDED(mScale.x, 0x22000);
    } else {
        v3 = v1.x + MUL_FIXED12_ROUNDED(mScale.x, 0x22000);
        v4 = v1.x - MUL_FIXED12_ROUNDED(mScale.x, 0x6000);
    }
    mUnk_4b8[1].mUnk_64 = v2;
    mUnk_4b8[1].func_0201bc18(v3);
    mUnk_4b8[1].func_0201bc00(v4);
}

void Dossy::func_ov047_02146f74() {
    UnkStruct_020391e8 v1;
    UnkStruct_020391e8 v2;
    UnkStruct_020391e8 v3;
    if (mUnk_2bd != 0) {
        v1.mUnk_04 = mUnk_4b8[1].mUnk_14.mUnk_04 - mUnk_5c.x - 0x1000;
        v1.mUnk_08 = mUnk_4b8[1].mUnk_14.mUnk_08 - mUnk_5c.y;
        v2.mUnk_04 = mUnk_4b8[0].mUnk_20.mUnk_04 - mUnk_5c.x;
        v2.mUnk_08 = mUnk_4b8[0].mUnk_20.mUnk_08 - mUnk_5c.y;
        v3.mUnk_04 = v2.mUnk_04 - v1.mUnk_04;
        v3.mUnk_08 = v2.mUnk_08 - v1.mUnk_08;
        v3.mUnk_04 = MUL_FIXED12_ROUNDED(v3.mUnk_04, 0x1200);
        v3.mUnk_08 = MUL_FIXED12_ROUNDED(v3.mUnk_08, 0x1200);
        v2.mUnk_04 = v1.mUnk_04 + v3.mUnk_04;
        v2.mUnk_08 = v1.mUnk_08 + v3.mUnk_08;
    } else {
        v1.mUnk_04 = mUnk_4b8[0].mUnk_14.mUnk_04 - mUnk_5c.x;
        v1.mUnk_08 = mUnk_4b8[0].mUnk_14.mUnk_08 - mUnk_5c.y;
        v2.mUnk_04 = mUnk_4b8[1].mUnk_20.mUnk_04 - mUnk_5c.x + 0x1000;
        v2.mUnk_08 = mUnk_4b8[1].mUnk_20.mUnk_08 - mUnk_5c.y;
        v3.mUnk_04 = v1.mUnk_04 - v2.mUnk_04;
        v3.mUnk_08 = v1.mUnk_08 - v2.mUnk_08;
        v3.mUnk_04 = MUL_FIXED12_ROUNDED(v3.mUnk_04, 0x1200);
        v3.mUnk_08 = MUL_FIXED12_ROUNDED(v3.mUnk_08, 0x1200);
        v1.mUnk_04 = v2.mUnk_04 + v3.mUnk_04;
        v1.mUnk_08 = v2.mUnk_08 + v3.mUnk_08;
    }
    mUnk_598[0].func_0201b8c0(v1, v2);
    if (mUnk_2bd != 0) {
        v1.mUnk_04 = mUnk_4b8[0].mUnk_14.mUnk_04 - mUnk_5c.x;
        v1.mUnk_08 = mUnk_4b8[0].mUnk_14.mUnk_08 - mUnk_5c.y;
        v2 = func_0200b2ac(MUL_FIXED12_ROUNDED(mScale.x, 0x40000), 0, -0x1800);
        v2.mUnk_04 = v2.mUnk_04 + v1.mUnk_04;
        v2.mUnk_08 = v2.mUnk_08 + v1.mUnk_08;
    } else {
        v2.mUnk_04 = mUnk_4b8[0].mUnk_20.mUnk_04 - mUnk_5c.x;
        v2.mUnk_08 = mUnk_4b8[0].mUnk_20.mUnk_08 - mUnk_5c.y;
        v1 = func_0200b2ac(MUL_FIXED12_ROUNDED(mScale.x, -0x40000), 0, 0x1800);
        v1.mUnk_04 = v1.mUnk_04 + v2.mUnk_04;
        v1.mUnk_08 = v1.mUnk_08 + v2.mUnk_08;
    }
    mUnk_598[1].func_0201b8c0(v1, v2);
}

void UnkStruct_02148298::UpdateSpeedAndVelocity(s32 *a) {
    s32 v1 = 0x1000;
    if (a != 0) {
        v1 = *a;
    }
    if (mPoints == 0) {
        return;
    }
    PathPoint *v2 = &mPoints[mReachedIndex];
    s32 v3 = v2->mTargetSpeed;
    s32 v4 = v2->mSpeedPerCall;
    if (v1 == 0x1000) {
        if (v4 == 0) {
            *mSpeed = v3;
        } else if (*mSpeed < v3) {
            s32 v5 = *mSpeed + v4;
            if (v5 <= v3) {
                v3 = v5;
            }
            *mSpeed = v3;
        } else {
            s32 v5 = *mSpeed - v4;
            if (v5 >= v3) {
                v3 = v5;
            }
            *mSpeed = v3;
        }
    } else {
        s32 v5 = MUL_FIXED12_ROUNDED(v3, v1);
        if (*mSpeed < v5) {
            s32 v6 = *mSpeed + 0x100;
            if (v6 <= v5) {
                v5 = v6;
            }
            *mSpeed = v5;
        } else {
            s32 v6 = *mSpeed - 0x100;
            if (v6 >= v5) {
                v5 = v6;
            }
            *mSpeed = v5;
        }
    }
    mVelocity->x = MUL_FIXED12_ROUNDED(*mSpeed, data_02080304[(mTargetAngle >> 4) * 2 + 1]);
    mVelocity->y = MUL_FIXED12_ROUNDED(*mSpeed, data_02080304[(mTargetAngle >> 4) * 2]);
    mVelocity->z = 0;
}
