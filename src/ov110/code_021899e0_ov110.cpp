#include "ov110/code_021899e0_ov110.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020a0500.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_02021d78.h"
#include "main/code_0200da60.h"
#include "main/code_020a0edc.h"
#include "autoload_2/code_0204c568.h"
#include "code_0204430c.h"
#include "autoload_2/code_02045760.h"
#include "code_01ffef50.h"
#include "ov110/unk_types.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_020204d0.h"
#include "code_02044cc8.h"

typedef UnkStruct_02039208 (*Unk02045bdcFn)(const UnkStruct_02039208 &, const Vec3 &);

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk0218a814Fn gDefaultFuncEntryOv110 = &UnkStruct_0218a814::func_ov110_02189f90;
Unk0218a814Fn data_ov110_0218a958 = &UnkStruct_0218a814::func_ov110_02189efc;
Unk0218a814Fn data_ov110_0218a950 = &UnkStruct_0218a814::func_ov110_02189e78;
Unk0218a814Fn data_ov110_0218a948 = &UnkStruct_0218a814::func_ov110_02189de0;

UnkStruct_0201325c *func_ov110_0218a69c(void) {
    return new UnkStruct_0218a814();
}

BOOL func_ov110_0218a678(void) {
    func_02009c64(0x5f4, 0);
    return TRUE;
}

BOOL UnkStruct_0218a814::SetCurrentFunc(Unk0218a814Fn *newFuncEntry) {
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

void UnkStruct_0218a814::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&gDefaultFuncEntryOv110);
    }
    (this->*(*mCurrentFuncEntry))();
}

void UnkStruct_0218a814::ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    UnkStruct_020a0edc *v1 = a->mUnk_04;
    UnkStruct_02039208 *v10 = &v1->mUnk_5c;
    UnkStruct_02039208 v2 = *v10;
    UnkStruct_02039208 *v11 = &b->mUnk_5c;
    UnkStruct_02039208 v3 = *v11;
    UnkStruct_02039208 *v13 = &b->mUnk_8c;
    UnkStruct_02039208 v4 = *v13;
    UnkStruct_02039208 *v12 = &v1->mUnk_8c;
    UnkStruct_02039208 v5 = *v12;
    UnkStruct_02039208 v6 = ((Unk02045bdcFn) func_02045b90)(((Unk02045bdcFn) func_02045bdc)(v2, v5),
                                                            ((Unk02045bdcFn) func_02045bdc)(v3, v4));
    v6.z = 0;
    v6 = func_ov000_02098814(v6);
    v6.func_02045abc(0x1700);
    s32 v9 = b->mUnk_11e;
    mUnk_4d3[v9] = v9;
    mUnk_4ca[v9] = 4;
    mUnk_4a4[v9].mUnk_04 = -v6.x;
    mUnk_4a4[v9].mUnk_08 = -v6.y;
    mUnk_4d1 = 1;
    mUnk_4d0 = 0;
    mTimer = 0x40;
    mUnk_4c0 = 0x1300;
    mUnk_4c4 = 0x100;
}

void UnkStruct_0218a814::ReactToPowerThreeContact() {
    UnkStruct_02039208 v1(mUnk_5c);
    func_02022244(v1);
    UnkStruct_020986e0::ReactToPowerThreeContact();
}

void UnkStruct_0218a814::ReactToStomp() {}

s32 UnkStruct_0218a814::ReactToHazard() {}

void UnkStruct_0218a814::ReactToProjectile() {}

void UnkStruct_0218a814::ReactToPlayerAttack() {}

void UnkStruct_0218a814::func_ov110_0218a2ec(s32 a) {
    if (mUnk_4ca[a] != 0) {
        u16 *v2 = mUnk_4ca;
        v2[a] = v2[a] - 1;
    }
    if (mUnk_4ca[a] != 0) {
        UnkStruct_021284e8 *v1 = func_02020608(mUnk_4d3[a]);
        v1->mUnk_b4 = mUnk_4a4[a].mUnk_04;
        v1->mUnk_cc.y = mUnk_4a4[a].mUnk_08;
        mUnk_4ce[a] = a;
        func_02012398(0x15e, &mUnk_5c);
    } else {
        mUnk_4d3[a] = -1;
        mUnk_4ca[a] = 0;
    }
}

void UnkStruct_0218a814::func_ov110_0218a2ac() {
    if (mUnk_4d3[0] >= 0) {
        func_ov110_0218a2ec(0);
    }
    if (mUnk_4d3[1] < 0) {
        return;
    }
    func_ov110_0218a2ec(1);
}

void UnkStruct_0218a814::func_ov110_0218a148(s32 a) {
    s32 v1;
    if (a != 0) {
        mUnk_4bc = 0x100;
        v1 = mUnk_4c0;
    } else {
        if (mUnk_4c0 > 0x1200) {
            mUnk_4c0 = mUnk_4c0 - 8;
        } else {
            mUnk_4c0 = 0x1200;
        }
        if (mUnk_4bc > 0x20) {
            mUnk_4bc = mUnk_4bc - 4;
        } else {
            mUnk_4bc = 0x20;
        }
        v1 = mUnk_4c0;
    }
    if (mUnk_4d2 == 0) {
        mScale.y = mScale.y + mUnk_4bc;
        mScale.x = mScale.x - (mUnk_4bc >> 1);
        if (mScale.y >= v1) {
            mUnk_4d2 = (mUnk_4d2 + 1) & 3;
        }
        return;
    }
    if (mUnk_4d2 == 1) {
        mScale.y = mScale.y - mUnk_4bc;
        mScale.x = mScale.x + (mUnk_4bc >> 1);
        if (mScale.y <= 0x1000) {
            mUnk_4d2 = (mUnk_4d2 + 1) & 3;
        }
        return;
    }
    if (mUnk_4d2 == 2) {
        mScale.x = mScale.x + mUnk_4bc;
        mScale.y = mScale.y - (mUnk_4bc >> 1);
        if (mScale.x >= v1) {
            mUnk_4d2 = (mUnk_4d2 + 1) & 3;
        }
        return;
    }
    mScale.x = mScale.x - mUnk_4bc;
    mScale.y = mScale.y + (mUnk_4bc >> 1);
    if (mScale.x > 0x1000) {
        return;
    }
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mUnk_4d2 = (mUnk_4d2 + 1) & 3;
}

BOOL UnkStruct_0218a814::func_ov110_02189f90() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_4d1 = 0;
        mTimer = 0;
        mUnk_4d3[0] = -1;
        mUnk_4d3[1] = -1;
        mUnk_4ca[0] = 0;
        mUnk_4ca[1] = 0;
        mUnk_4d2 = ((func_0200e6f4() & 0x7fff) << 2) >> 15;
        if (mUnk_4d2 == 1) {
            mScale.y = 0x1100;
            mScale.x = 0xf80;
        }
        if (mUnk_4d2 == 3) {
            mScale.y = 0xf80;
            mScale.x = 0x1100;
        }
    } else if (v1 != -1) {
        func_ov110_0218a2ac();
        if (mUnk_4d1 != 0) {
            if (mTimer != 0) {
                mTimer = mTimer - 1;
            }
            if (mTimer == 0) {
                mUnk_4d1 = 0;
                mUnk_4ce[0] = -1;
                mUnk_4ce[1] = -1;
                func_ov110_0218a148(0);
            } else {
                func_ov110_0218a148(1);
                if (mTimer >= 16) {
                    if (mUnk_4ce[0] >= 0) {
                        UnkStruct_021284e8 *v2 = func_02020608(0);
                        v2->mUnk_77c |= 0x80;
                    }
                    if (mUnk_4ce[1] >= 0) {
                        UnkStruct_021284e8 *v3 = func_02020608(1);
                        v3->mUnk_77c |= 0x80;
                    }
                }
            }
        } else {
            func_ov110_0218a148(0);
        }
        if (((Unk0209bf10B *) this)->mUnk_33c != 0 && (mUnk_334 & data_0208af3c) != 0) {
            SetCurrentFunc(&data_ov110_0218a958);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218a814::func_ov110_02189efc() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_120.func_ov000_020a4658();
        mScale.x = 0x1000;
        mScale.y = 0x1000;
        mScale.z = 0x1000;
    } else if (v1 == -1) {
        mUnk_11d = 0;
    } else {
        mScale.x -= 0x400;
        if (mScale.x <= 0) {
            mScale.x = 0;
            SetCurrentFunc(&data_ov110_0218a950);
        }
        mScale.y = mScale.x;
        mScale.z = mScale.x;
    }
    return TRUE;
}

BOOL UnkStruct_0218a814::func_ov110_02189e78() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1 && ((Unk0209bf10B *) this)->mUnk_33c != 0 && (mUnk_334 & data_0208af3c) == 0) {
        SetCurrentFunc(&data_ov110_0218a948);
    }
    return TRUE;
}

BOOL UnkStruct_0218a814::func_ov110_02189de0() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_11d = 1;
        mScale.x = 0;
        mScale.y = 0;
        mScale.z = 0;
    } else if (v1 == -1) {
        mUnk_120.func_ov000_020a46bc();
    } else {
        mScale.x += 0x400;
        if (mScale.x >= 0x1000) {
            mScale.x = 0x1000;
            SetCurrentFunc(&gDefaultFuncEntryOv110);
        }
        mScale.y = mScale.x;
        mScale.z = mScale.x;
    }
    return TRUE;
}

s32 UnkStruct_0218a814::TryCreateModelsOrLocateTex() {
    return mUnk_3f4.func_02019948(func_02009cb4(0x5f4), 0, 0) != 0;
}

s32 UnkStruct_0218a814::TryInitOnCreate() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    u32 v1 = mUnk_08;
    u32 v2 = v1 >> 4;
    mUnk_5c.z = 0x80000;
    u32 v3 = v1 & 0xf;
    v2 &= 0xf;
    if (v2 != 0) {
        if (v3 != 0) {
            mUnk_5c.x += v2 << 13;
        } else {
            mUnk_5c.x -= v2 << 13;
        }
    }
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_120.func_ov000_020a47a0(this, &data_ov110_0218a724, 0);
    mUnk_120.mUnk_aa = 1;
    mUnk_120.func_ov000_020a46bc();
    mUnk_484.mUnk_04 = 0;
    mUnk_484.mUnk_08 = 0;
    mUnk_490.mUnk_04 = 0;
    mUnk_490.mUnk_08 = 0;
    mUnk_49d = 0xff;
    mUnk_49c = 0;
    mUnk_8c.x = 0;
    mUnk_8c.y = 0;
    mUnk_8c.z = 0;
    mUnk_4ce[0] = -1;
    mUnk_4ce[1] = -1;
    if (data_ov000_020ca2a4.mUnk_00 != 0 && (data_ov000_020ca2cc.mUnk_00 & data_0208af3c) != 0) {
        SetCurrentFunc(&data_ov110_0218a950);
        return 1;
    }
    SetCurrentFunc(&gDefaultFuncEntryOv110);
    return 1;
}

BOOL UnkStruct_0218a814::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault();
    func_ov000_0209adb0(0);
    return TRUE;
}

s32 UnkStruct_0218a814::DrawObject() {
    UnkStruct_02039208 v1(mUnk_5c);
    UnkStruct_020391f8 v2 = mUnk_9c;
    mUnk_35c.x = mScale.x;
    mUnk_35c.y = mScale.y;
    mUnk_35c.z = mScale.z;
    func_ov000_020a04c0(&v1, &v2, 1);
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    func_02044888(&data_0208b6e8, v2.mUnk_06);
    func_020448b4(&data_0208b6e8, v2.mUnk_04);
    func_0204485c(&data_0208b6e8, v2.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    UnkStruct_02019948 *p = &mUnk_3f4;
    p->DrawWithScale(&mUnk_35c);
    return 1;
}

Unk0204c9a4W data_ov110_0218a800 = {{func_ov110_0218a69c, 0x7c, 0x8f}, func_ov110_0218a678};
const Unk020a47a0 data_ov110_0218a724 = {0, -0x2000, 0x1c000, 0x1c000, 4, 0, 0x83, 0x406, 0, func_ov000_02098c78};
