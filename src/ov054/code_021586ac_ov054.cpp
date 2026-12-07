#include "ov054/code_021586ac_ov054.h"
#include "main/code_020119e8.h"
#include "ov054/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "ov054/code_02158e8c_ov054.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_0200ce10.h"
#include "main/code_020204d0.h"
#include "ov000/code_020b2408.h"
#include "ov010/code_020ced44.h"
#include "ov054/code_02157a40_ov054.h"

extern "C" const u32 data_ov054_0216c10c[2] = {0x8000, 0x10000};

Unk020ab18cA data_ov054_0216d9d0 = {-0x8000,
                                    0x8000,
                                    0x8000,
                                    -0x8000,
                                    (void *) func_ov010_020cf384,
                                    (Unk020abcfcFn) func_ov010_020cf210,
                                    (Unk020abcfcFn) func_ov010_020cf0f0};

extern "C" const u16 data_ov054_0216c108[2] = {5, 6};
extern "C" const s32 data_ov054_0216c120[4] = {0, 1, 3, 3};
extern "C" const s32 data_ov054_0216c114[3] = {9, 9, 4};

Unk0204c9a4W data_ov054_0216d9ac = {{(Process * (*) (void) ) func_ov054_021593a4, 0xfb, 0x69}, 0};
Unk0204c9a4W data_ov054_0216d9b8 = {{(Process * (*) (void) ) func_ov054_02159338, 0xfc, 0x6b}, 0};
Unk0204c9a4W data_ov054_0216d9c4 = {{(Process * (*) (void) ) func_ov054_021592cc, 0xfd, 0x6c}, 0};

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk0216d9f4Fn data_ov054_021717a8 = &UnkStruct_0216d9f4::func_ov054_02158d3c;
Unk0216d9f4Fn data_ov054_021717a0 = &UnkStruct_0216d9f4::func_ov054_02158be8;
Unk0216d9f4Fn data_ov054_021717b0 = &UnkStruct_0216d9f4::func_ov054_02158a94;

UnkStruct_0216d9f4 *func_ov054_021593a4(void) {
    return new UnkStruct_0216d9f4;
}

UnkStruct_0216dc1c *func_ov054_02159338(void) {
    return new UnkStruct_0216dc1c;
}

UnkStruct_0216db08 *func_ov054_021592cc(void) {
    return new UnkStruct_0216db08;
}

BOOL UnkStruct_0216d9f4::SetCurrentFunc(Unk0216d9f4Fn *a) {
    if (mCurrentFuncEntry != a) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = a;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return 1;
}

void UnkStruct_0216d9f4::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov054_021717a8);
    }
    (this->*(*mCurrentFuncEntry))();
}

void UnkStruct_0216d9f4::func_ov054_0215914c() {
    UnkStruct_02039208 v1(mPos.x, mPos.y - 0x8000, 0);
    func_ov000_0209e49c(&v1, data_ov054_0216c120[mUnk_4ac], mUnk_4bc, mUnk_4ba << 18, 0, 0);
    if (mUnk_4ac == 3) {
        data_ov000_020cad40->MarkTileChanged(mUnk_49c.mUnk_04, mUnk_49c.mUnk_08);
    }
}

void UnkStruct_0216d9f4::func_ov054_02159118(SlotPlayer *a) {
    a->TryTakeDamage(this, 0, 0x4000, 0);
}

BOOL UnkStruct_0216d9f4::func_ov054_02158e8c() {
    if (mUnk_411 != 0) {
        s8 v2;
        s8 v1 = mUnk_40d;
        if (v1 != -1) {
            mUnk_4bc = v1;
            v2 = mUnk_40f;
        }
        v1 = mUnk_40e;
        if (v1 != -1) {
            mUnk_4bc = v1;
            v2 = mUnk_410;
        }
        func_ov000_0209eefc(mPos.x, mPos.y, v2, 0, 1, mUnk_4bc, data_ov054_0216c108[mUnk_4b8]);
        func_020200d4(mUnk_4bc, 10);
        this->RequestEnd();
        return 0;
    }
    if (mUnk_4b8 != 0) {
        return 0;
    }
    if (mUnk_412 != 0) {
        s8 v1 = mUnk_407;
        if (v1 != -1) {
            mUnk_4bc = v1;
        }
        v1 = mUnk_408;
        if (v1 != -1) {
            mUnk_4bc = v1;
        }
        s16 v3 = mRotation.mUnk_08;
        if (v3 <= 0x4000 && v3 >= -0x4000) {
            SetCurrentFunc(&data_ov054_021717a0);
            mUnk_4ba = 2;
            if (mUnk_4ac == 0) {
                func_ov054_0215914c();
            }
        } else {
            if (mUnk_407 != -1) {
                func_ov054_02159118(GetObjectBySlot(mUnk_407));
            }
            if (mUnk_408 != -1) {
                func_ov054_02159118(GetObjectBySlot(mUnk_408));
            }
        }
    }
    if (mUnk_413 == 2) {
        u32 v4 = mUnk_4a8;
        if (v4 >= 0x6000 && v4 < 0xa000) {
            mUnk_4ba = 3;
            SetCurrentFunc(&data_ov054_021717b0);
            if (mUnk_4ac == 0) {
                func_ov054_0215914c();
            }
        }
        if (mUnk_407 != -1) {
            func_ov054_02159118(GetObjectBySlot(mUnk_407));
        }
        if (mUnk_408 != -1) {
            func_ov054_02159118(GetObjectBySlot(mUnk_408));
        }
    }
    u32 v5 = mUnk_4a8;
    if (v5 <= 0x2000 || v5 >= 0xe000) {
        if (mUnk_405 != -1) {
            func_ov054_02159118(GetObjectBySlot(mUnk_405));
        }
        if (mUnk_406 != -1) {
            func_ov054_02159118(GetObjectBySlot(mUnk_406));
        }
    }
    return 0;
}

BOOL UnkStruct_0216d9f4::func_ov054_02158d3c() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        func_ov054_02158e8c();
        if (mUnk_4b8 != 0) {
            return 1;
        }
        if (mUnk_4b6 != 0) {
            mUnk_4b6 = mUnk_4b6 - 1;
        } else {
            mUnk_4a8 = mUnk_4a8 + 0x800;
            u16 v2 = mUnk_4b2;
            u32 v3 = data_ov054_0216c10c[v2];
            if (mUnk_4a8 >= v3) {
                if (v2 == 1) {
                    mUnk_4a8 = 0;
                } else {
                    mUnk_4a8 = v3;
                }
                mUnk_4b2 = (mUnk_4b2 + 1) & 1;
                mUnk_4b6 = 0x50;
            }
        }
        if (mUnk_4b4 == 0) {
            mRotation.mUnk_08 = mUnk_4a8;
        } else {
            mRotation.mUnk_08 = -mUnk_4a8;
        }
        if (mUnk_4b6 == 0) {
            s32 v4 = -1;
            if (mUnk_405 != -1) {
                v4 = mUnk_405;
            }
            if (mUnk_406 != -1) {
                v4 = mUnk_406;
            }
            if (v4 >= 0) {
                SlotPlayer *v5 = GetObjectBySlot(v4);
                UnkStruct_02039208 *v6 = &v5->mVelocity;
                s32 v7;
                if (mUnk_4b4 != 0) {
                    v7 = -0x3000;
                } else {
                    v7 = 0x3000;
                }
                v6->x = v7;
                v5->mMoveSpeed = v7;
                s32 v8 = v6->z;
                s32 v9 = v6->y;
                s32 v10 = v6->x;
                v5->mVelocity.x = v10;
                v5->mVelocity.y = v9;
                v5->mVelocity.z = v8;
            }
        }
    }
    return 1;
}

BOOL UnkStruct_0216d9f4::func_ov054_02158be8() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mVelocity.y = 0x2800;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        mVelocity.y = mVelocity.y - 0x400;
        if (mVelocity.y <= -0x2000) {
            mVelocity.y = -0x2000;
        }
        if (mVelocity.y > 0) {
            mUnk_3f4.mUnk_04 = mUnk_3f4.mUnk_04 + 0x80;
            if (mUnk_3f4.mUnk_04 >= 0x1480) {
                mUnk_3f4.mUnk_04 = 0x1480;
            }
        } else {
            mUnk_3f4.mUnk_04 = mUnk_3f4.mUnk_04 - 0x80;
            if (mUnk_3f4.mUnk_04 <= 0x1000) {
                mUnk_3f4.mUnk_04 = 0x1000;
            }
        }
        mUnk_3f4.mUnk_08 = mUnk_3f4.mUnk_04;
        AdvancePosByVelocity();
        if (mHomeY >= mPos.y) {
            if (mUnk_4ac != 0) {
                func_ov054_0215914c();
            }
            mUnk_3f4.mUnk_04 = 0x1000;
            mUnk_3f4.mUnk_08 = 0x1000;
            mPos.y = mHomeY;
            mUnk_4b8 = 1;
            mRotation.mUnk_08 = 0;
            mUnk_418 = 1;
            mEndBoundsSize.mUnk_04 = 0x1a0;
            mEndBoundsSize.mUnk_08 = 0x10;
            mBoundsOffset.mUnk_04 = 0;
            mBoundsOffset.mUnk_08 = 0x20;
            mViewBoundsSize.mUnk_04 = 0x40;
            mViewBoundsSize.mUnk_08 = 0x40;
            *mEntryFlagsPointer |= 2;
            SetCurrentFunc(&data_ov054_021717a8);
        }
    }
    return 1;
}

BOOL UnkStruct_0216d9f4::func_ov054_02158a94() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mVelocity.y = -0x2800;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        mVelocity.y = mVelocity.y + 0x400;
        if (mVelocity.y >= 0x2000) {
            mVelocity.y = 0x2000;
        }
        if (mVelocity.y > 0) {
            mUnk_3f4.mUnk_04 = mUnk_3f4.mUnk_04 + 0x80;
            if (mUnk_3f4.mUnk_04 >= 0x1480) {
                mUnk_3f4.mUnk_04 = 0x1480;
            }
        } else {
            mUnk_3f4.mUnk_04 = mUnk_3f4.mUnk_04 - 0x80;
            if (mUnk_3f4.mUnk_04 <= 0x1000) {
                mUnk_3f4.mUnk_04 = 0x1000;
            }
        }
        mUnk_3f4.mUnk_08 = mUnk_3f4.mUnk_04;
        AdvancePosByVelocity();
        if (mHomeY <= mPos.y) {
            if (mUnk_4ac != 0) {
                func_ov054_0215914c();
            }
            mUnk_3f4.mUnk_04 = 0x1000;
            mUnk_3f4.mUnk_08 = 0x1000;
            mPos.y = mHomeY;
            mUnk_4b8 = 1;
            mUnk_418 = 1;
            mRotation.mUnk_08 = 0;
            mEndBoundsSize.mUnk_04 = 0x1a0;
            mEndBoundsSize.mUnk_08 = 0x10;
            mBoundsOffset.mUnk_04 = 0;
            mBoundsOffset.mUnk_08 = 0x20;
            mViewBoundsSize.mUnk_04 = 0x40;
            mViewBoundsSize.mUnk_08 = 0x40;
            *mEntryFlagsPointer |= 2;
            SetCurrentFunc(&data_ov054_021717a8);
        }
    }
    return 1;
}

s32 UnkStruct_0216d9f4::TryInitOnCreate() {
    if (mKindNumber == 0xfc) {
        mUnk_4b0 = 0;
    } else {
        mUnk_4b0 = 1;
    }
    if ((*data_ov000_020ca2ac & 2) == 0) {
        mUnk_4b8 = 0;
    } else {
        mUnk_4b8 = 1;
        mUnk_418 = 1;
        mEndBoundsSize.mUnk_04 = 0x1a0;
        mEndBoundsSize.mUnk_08 = 0x10;
        mBoundsOffset.mUnk_04 = 0;
        mBoundsOffset.mUnk_08 = 0x20;
        mViewBoundsSize.mUnk_04 = 0x40;
        mViewBoundsSize.mUnk_08 = 0x40;
    }
    mUnk_49c.mUnk_04 = mPos.x >> 12;
    mUnk_49c.mUnk_08 = -(mPos.y >> 12);
    if (data_ov000_020cad40->IsTileChanged(mUnk_49c.mUnk_04, mUnk_49c.mUnk_08) != 0) {
        mUnk_4b8 = 1;
        mUnk_418 = 1;
        mEndBoundsSize.mUnk_04 = 0x1a0;
        mEndBoundsSize.mUnk_08 = 0x10;
        mBoundsOffset.mUnk_04 = 0;
        mBoundsOffset.mUnk_08 = 0x20;
        mViewBoundsSize.mUnk_04 = 0x40;
        mViewBoundsSize.mUnk_08 = 0x40;
    }
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    u32 v1 = mUnk_08;
    mUnk_4ac = v1 & 0xf;
    mUnk_4b4 = (v1 >> 4) & 0xf;
    mUnk_48c.x = mScale.x;
    mUnk_48c.y = mScale.y;
    mUnk_48c.z = mScale.z;
    mUnk_420.func_ov000_020ab7b8(this, &data_ov054_0216d9d0, 0, 0, &mUnk_48c);
    mUnk_420.mUnk_60 = 0x80000;
    mUnk_420.mUnk_6b = 0x10;
    mUnk_420.func_ov000_020ab3b4();
    mHomeY = mPos.y;
    mUnk_4b2 = 0;
    mUnk_4a8 = 0;
    mUnk_4b6 = 0;
    ((UnkStruct_020cee6c *) this)->func_ov010_020cee6c();
    mUnk_3dd = 1;
    SetCurrentFunc(&data_ov054_021717a8);
    return 1;
}

BOOL UnkStruct_0216d9f4::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault();
    mUnk_420.func_ov000_020ab2cc();
    mUnk_412 = 0;
    mUnk_407 = -1;
    mUnk_408 = -1;
    mUnk_409 = -1;
    mUnk_40a = -1;
    mUnk_405 = -1;
    mUnk_406 = -1;
    mUnk_40d = -1;
    mUnk_40e = -1;
    mUnk_413 = 0;
    mUnk_411 = 0;
    RequestEndIfOutOfBounds(0);
    return 1;
}

s32 UnkStruct_0216d9f4::DrawObject() {
    u16 v1 = mUnk_4b0;
    if (mUnk_4b8 != 0) {
        v1 = 2;
    }
    AddMainOamEntriesScrolled(data_ov011_0212f180[data_ov054_0216c114[v1]], mPos.x, mPos.y, 0x20, 0, 0, &mUnk_3f4,
                              mRotation.mUnk_08, 0, 0);
    return 1;
}

s32 UnkStruct_0216d9f4::Release() {
    mUnk_420.func_ov000_020ab350();
    return 1;
}
