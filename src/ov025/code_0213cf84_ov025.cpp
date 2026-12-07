#include "ov025/code_0213cf84_ov025.h"
#include "ov025/unk_types.h"
#include "autoload_2/code_0204c568.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020d775c.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "autoload_3/data_02088b4c.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02009560.h"
#include "main/code_020204d0.h"
#include "code_0205a050.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline BOOL func_02098a10_inline(ReactiveObject *a) {
    SlotPlayer *p = (SlotPlayer *) a;
    return p->mInvulnerableTimer != 0 || p->mUnk_7c1 != 0;
}

static inline Unk0213cf84Fn func_ov025_0213e398_inline();
static inline Unk0213cf84Fn func_ov025_0213df5c_inline();

const u8 data_ov025_021413f0[] = {0, 1, 2, 3};
const u16 data_ov025_021413f8[] = {0, 2};
const s16 data_ov025_021413fc[] = {0x400, -0x400};
const s16 data_ov025_021413f4[] = {0x4000, -0x4000};
Unk0213cf84Fn data_ov025_02141e54 = func_ov025_0213e398_inline();
const s32 data_ov025_02141410[] = {-0x100, 0x100};
const s32 data_ov025_02141418[] = {0x68000, -0x68000};
const s32 data_ov025_02141400[] = {-0x1c0, 0x1c0};
const s32 data_ov025_02141450[] = {-0x400, 0x400};
const s32 data_ov025_02141448[] = {-0x100, 0x100};
const s32 data_ov025_02141440[] = {0x800, -0x800};
const s32 data_ov025_02141438[] = {-0x20, 0x20};
const s32 data_ov025_02141430[] = {0xc00, -0xc00};
const s32 data_ov025_02141428[] = {0xc00, -0xc00};
const s32 data_ov025_02141420[] = {-0x600, 0x600};
const u16 data_ov025_02141458[] = {0x80, 0x68, 0x50, 0x38, 0x20, 0};
const s32 data_ov025_02141464[] = {0x10000, 0x20000, 0x30000};
const s32 data_ov025_02141470[] = {-1, 0, 0x14000, 0};
const Unk0216c014 data_ov025_02141480 = {0, 0, 0, {0}};
const s32 data_ov025_02141490[] = {0, 0x9000, 0, -0x9000};
const Unk020a47a0 data_ov025_021414a0[] = {{0, 0x2000, 0x8000, 0x6000, 5, 0, 0x93, 0x406, 0, func_ov000_02098c78}};

Unk0204c9a4W data_ov025_0214180c = {{func_ov025_0213edb4, 0x1e, 0x2a}, LoadPukupukuFilesAndTexPlttBase};
Unk0204c9a4W data_ov025_02141800 = {{func_ov025_0213edf8, 0x1c, 0x28}, LoadPukupukuFilesAndTexPlttBase};

Process *func_ov025_0213edf8(void) {
    return new Pukupuku;
}

Process *func_ov025_0213edb4(void) {
    return new UnkStruct_0213ee30;
}

BOOL LoadPukupukuFilesAndTexPlttBase(void) {
    void *v1 = func_02009c64(0x5bc, 0);
    if (v1 != 0) {
        NNSG3dResMdlSet *v2 = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) v1);
        NNSG3dResDictEntryHeader *e1 = OFFSET_PTR(NNSG3dResDictEntryHeader, &v2->mDict, v2->mDict.mOfsEntry);
        NNSG3dResMdl *v3 = OFFSET_PTR(NNSG3dResMdl, v2, *(u32 *) e1->mData);
        Unk020207f4A *v4 = OFFSET_PTR(Unk020207f4A, v3, v3->mOfsMat);
        NNSG3dResDictEntryHeader *e2 = OFFSET_PTR(NNSG3dResDictEntryHeader, &v4->mUnk_04, v4->mUnk_04.mOfsEntry);
        Unk020207f4B *v5 = OFFSET_PTR(Unk020207f4B, v4, *(u32 *) e2->mData);
        gPukupukuTexPlttBase = v5->mUnk_1c;
    }
    func_02009c64(0x5bb, 0);
    return TRUE;
}

BOOL Pukupuku::SetCurrentFunc(Unk0213cf84Fn *newFuncEntry) {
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

void Pukupuku::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov025_02141e54);
    }
    (this->*(*mCurrentFuncEntry))();
}

BOOL Pukupuku::func_ov025_0213ec24() {
    s32 v1 = data_ov000_020cae0c[gCurrentSlot] - data_ov025_02141464[mUnk_d18];
    if (mPos.y >= v1) {
        mPos.y = v1;
        return TRUE;
    }
    return FALSE;
}

void Pukupuku::func_ov025_0213ebc4() {
    if (mUnk_d14 - 4 > 1) {
        return;
    }
    for (s32 i = 0; i < 5; i++) {
        if (mUnk_4bc[i] != 0) {
            Process *v1 = func_0204d6a8(mUnk_4bc[i]);
            if (v1 != 0) {
                ((UnkStruct_ov010_02125228 *) v1)->func_ov010_020d81dc(mFacing, i);
            }
        }
    }
}

void Pukupuku::ResolveEnemyContact(UnkStruct_020a4820 *a, ReactiveObject *b) {
    Pukupuku *v1 = (Pukupuku *) a->mUnk_04;
    if (b->mKindNumber == 0xe2) {
        v1->mUnk_d3e = 1;
    }
}

void Pukupuku::ResolveContactWithPlayer(UnkStruct_020a4820 *a, ReactiveObject *b) {
    BOOL v1 = mCurrentFuncEntry == &data_ov025_02141e34;
    if (v1) {
        if (mBehaviorState == 2) {
            return;
        }
        s32 v3 = func_ov000_0209a80c(a, 0x480, 1, 0);
        if (v3 != 0) {
            if (v3 == 2) {
                return;
            }
            StartDefeatedFlight(0, 0, -0x300, 1);
            RequestStomp(b);
            return;
        }
        if (b->func_v25(this, 0, 0x4000, 0) == 0) {
            return;
        }
        u8 v2 = IsRightOfOther(b);
        mUnk_3d2 = 2;
        mUnk_49e = data_ov025_021413f4[v2];
    } else {
        if (func_02098a10_inline(b)) {
            return;
        }
        if (GetBlueShellSlideKind(b) == 1) {
            return;
        }
        if (b->func_v25(this, 0, 0x4000, 0) == 0) {
            return;
        }
        u8 v2 = IsRightOfOther(b);
        mUnk_3d2 = 2;
        mUnk_49e = data_ov025_021413f4[v2];
    }
}

void Pukupuku::ReactToStomp() {
    mCollider.func_ov000_020a4658();
}

s32 Pukupuku::ReactToHazard() {
    if (mUnk_d14 == 2) {
        ReactiveObject::ReactToHazard();
        return;
    }
    mCollider.func_ov000_020a4658();
    mTargetVelocity.y = -0x1000;
    StartDefeatedFlight(data_ov025_02141440[mHazardSide], 0x1800, -0x100, 0);
    StartSoundId(0x70, &mPos);
}

void Pukupuku::ReactToPlayerAttack() {
    mUnk_3f4.mUnk_90.mUnk_08 = 0x800;
    func_ov025_0213ebc4();
    ReactiveObject::ReactToPlayerAttack();
    if (mUnk_d14 == 2) {
        mTargetVelocity.y = -0x4000;
        mVelocity.y = 0x3000;
        mVerticalAcceleration = -0x300;
    } else {
        mTargetVelocity.y = -0x1000;
        mVelocity.y = 0x1800;
        mVerticalAcceleration = -0x100;
    }
}

void Pukupuku::ReactToEnemyContact() {
    mCollider.func_ov000_020a4658();
    mUnk_3f4.mUnk_90.mUnk_08 = 0x800;
    func_ov025_0213ebc4();
    if (mUnk_d14 == 2) {
        mTargetVelocity.y = -0x4000;
        StartDefeatedFlight(data_ov025_02141440[mFacing], 0x3000, -0x300, 0);
    } else {
        mTargetVelocity.y = -0x1000;
        StartDefeatedFlight(data_ov025_02141440[mFacing], 0x1800, -0x100, 0);
    }
}

void Pukupuku::ReactToProjectile() {
    mCollider.func_ov000_020a4658();
    mUnk_3f4.mUnk_90.mUnk_08 = 0x800;
    func_ov025_0213ebc4();
    if (mUnk_d14 == 2) {
        func_ov000_0209d694();
        AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, mOwnerSlot);
        StartSoundId(0x70, &mPos);
        mTargetVelocity.y = -0x4000;
        StartDefeatedFlight(data_ov025_02141440[mFacing], 0x3000, -0x300, 0);
    } else {
        func_ov000_0209d694();
        AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, mOwnerSlot);
        StartSoundId(0x70, &mPos);
        mTargetVelocity.y = -0x1000;
        StartDefeatedFlight(data_ov025_02141440[mFacing], 0x1800, -0x100, 0);
    }
}

BOOL Pukupuku::AdvanceDefeatedFlightState() {
    func_ov025_0213ebc4();
    if (mUnk_d14 == 2) {
        if (mPos.y <= data_ov000_020cae0c[gCurrentSlot] - data_ov025_02141464[mUnk_d18]) {
            if (mUnk_d4e == 0) {
                mTargetVelocity.y = -0x1000;
                mVelocity.y = 0x1800;
                mVerticalAcceleration = -0x100;
                mUnk_d4e = 1;
            }
        }
    }
    ReactiveObject::AdvanceDefeatedFlightState();
    return TRUE;
}

void Pukupuku::func_ov025_0213e670() {
    if (mUnk_d4b != 1) {
        if (mUnk_d3e != 0) {
            mUnk_3f4.mUnk_90.mUnk_08 = 0x2000;
        } else {
            mUnk_3f4.mUnk_90.mUnk_08 = 0x800;
        }
    }
}

BOOL Pukupuku::func_ov025_0213e62c() {
    if (mUnk_d38 != 0) {
        if (AdvanceRotationToLimit(data_ov025_021413f4, data_ov025_021413fc) != 0) {
            mUnk_d38 = 0;
        }
    }
    return FALSE;
}

void Pukupuku::func_ov025_0213e604() {
    if ((s32) data_02088b94[2] > 0) {
        mUnk_d40 = 1;
        mUnk_d28 = 0;
    }
}

BOOL Pukupuku::func_ov025_0213e398() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if ((data_02088bd8 & 7) == 0) {
            u8 v1 = mUnk_d4c & 1;
            if (mUnk_d43 != 0) {
                mVelocity.y = mVelocity.y + data_ov025_02141400[v1];
                if (v1 == 0) {
                    if (mVelocity.y <= data_ov025_02141420[v1]) {
                        mVelocity.y = data_ov025_02141420[v1];
                        mUnk_d4c = mUnk_d4c + 1;
                    }
                } else {
                    if (mVelocity.y >= data_ov025_02141420[v1]) {
                        mVelocity.y = data_ov025_02141420[v1];
                        mUnk_d4c = mUnk_d4c + 1;
                    }
                }
            } else if (mUnk_d20 != 0) {
                mVelocity.y = mVelocity.y + data_ov025_02141438[v1];
                if (mVelocity.y == data_ov025_02141448[v1]) {
                    mUnk_d4c = mUnk_d4c + 1;
                }
            } else {
                mVelocity.y = mVelocity.y + data_ov025_02141410[v1];
                if (mVelocity.y == data_ov025_02141450[v1]) {
                    mUnk_d4c = mUnk_d4c + 1;
                }
            }
        }
        if (mUnk_d3c == 0) {
            if (mUnk_d43 == 0) {
                mVelocity.y = 0;
            }
        }
        if (mUnk_d4b == 0) {
            UnkStruct_02039208 v2(mVelocity);
            v2.z = 0;
            {
                UnkStruct_02039208 v3 = func_ov000_02098814(v2);
                v2.x = v3.x;
                v2.y = v3.y;
                v2.z = v3.z;
            }
            s16 v4;
            if (mFacing != 0) {
                v4 = func_02043b6c(v2.x, -v2.y) + 0x4000;
            } else {
                v4 = func_02043b6c(v2.x, v2.y) - 0x4000;
            }
            if (mUnk_d18 == 0) {
                func_020433f8(&mRotation.mUnk_04, v4, 0x100);
            } else {
                func_020433f8(&mRotation.mUnk_04, v4, 0x40);
            }
            func_ov025_0213e604();
        }
        AdvancePosByVelocity();
        func_ov025_0213e670();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL Pukupuku::func_ov025_0213df5c() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_d4d = 0;
    } else if (mCurrentFuncStep != -1) {
        SlotPlayer *v1 = FindNearestSlotObject(0, 0);
        if (mUnk_d4b == 0 || mUnk_d4b == 2) {
            if (mUnk_d4d != 0) {
                mUnk_d4d = mUnk_d4d - 1;
            }
            if (mUnk_d4b == 2) {
                UnkStruct_02039208 v2(mVelocity);
                v2.z = 0;
                v2 = func_ov000_02098814(v2);
                s16 v4;
                if (mFacing != 0) {
                    v4 = func_02043b6c(v2.x, -v2.y) + 0x4000;
                } else {
                    v4 = func_02043b6c(v2.x, v2.y) - 0x4000;
                }
                if (func_020433f8(&mRotation.mUnk_04, v4, 0x100) != 0) {
                    mUnk_d4b = 0;
                }
            }
            UnkStruct_02039208 v5(0, mPos.y - 0x60000, 0);
            UnkStruct_02039208 v6(0, mPos.y + 0x60000, 0);
            UnkStruct_02039208 *v7 = &v1->mPos;
            if (mFacing == 0) {
                v5.x = mPos.x + data_ov025_02141418[mFacing];
                v6.x = mPos.x + 0xd000;
            } else {
                v6.x = mPos.x + data_ov025_02141418[mFacing];
                v5.x = mPos.x - 0xd000;
            }
            if (v5.x >= v7->x && v6.x <= v7->x && v5.y <= v7->y && v6.y >= v7->y && mUnk_d4d == 0) {
                mUnk_d4b = 1;
                mUnk_3f4.StartAnimation(0, 0, 0x2000, 0);
            }
            func_ov025_0213e398();
            func_ov025_0213ec24();
        } else {
            UnkStruct_02039208 v8;
            UnkStruct_02039208 *v13 = &v1->mPos;
            v8.x = v13->x;
            v8.y = v13->y;
            v8.z = v13->z;
            UnkStruct_02039208 v9 = ComputeVectorDifference(&v8, &mPos);
            s16 v10;
            if (mFacing != 0) {
                v10 = func_02043b6c(v9.x, -v9.y) + 0x4000;
            } else {
                v10 = func_02043b6c(v9.x, v9.y) - 0x4000;
            }
            func_020433f8(&mRotation.mUnk_04, v10, 0x100);
            v9.z = 0;
            v9 = func_ov000_02098814(v9);
            v9.MultiplyInPlace(0xc00);
            mVelocity.func_ov010_02105640_inline(v9.x, v9.y, 0);
            AdvancePosByVelocity();
            UnkStruct_020391e8 v12;
            s32 v14 = v8.x - mPos.x;
            if (v14 < 0) {
                v14 = -v14;
            }
            v12.mUnk_04 = v14;
            s32 v15 = v8.y - mPos.y;
            if (v15 < 0) {
                v15 = -v15;
            }
            v12.mUnk_08 = v15;
            if (v12.mUnk_04 < 0x2000 && v12.mUnk_08 < 0x2000) {
                mUnk_d4d = 8;
                mUnk_d4b = 2;
            }
            func_ov025_0213ec24();
            if (mFacing == 0) {
                if (mPos.x + 0xd000 >= v8.x) {
                    mUnk_d4b = 2;
                }
            } else {
                if (mPos.x - 0xd000 < v8.x) {
                    mUnk_d4b = 2;
                }
            }
            if (mUnk_d4b == 2) {
                mVelocity.x = data_ov025_02141440[mFacing];
                mVelocity.y = 0;
                mVelocity.z = 0;
                mUnk_d4c = 0;
                mUnk_3f4.StartAnimation(0, 0, 0x800, 0);
            }
            func_ov025_0213e670();
            mUnk_3f4.mUnk_90.func_0201feb8();
        }
    }
    return TRUE;
}

BOOL Pukupuku::func_ov025_0213ddf0() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_4e8 = data_ov000_020c4ec4[mFacing] << 11;
        mUnk_d3a = 0;
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_d3a == 0) {
            u16 v1 = mUnk_1d0.mSlopeAngle;
            mVelocity.x = MUL_FIXED12_ROUNDED(mUnk_4e8, data_02080304[(v1 >> 4) * 2 + 1]);
            mVelocity.y = MUL_FIXED12_ROUNDED(mUnk_4e8, data_02080304[(v1 >> 4) * 2]);
            mVelocity.z = 0;
            AdvancePosByVelocity();
            mUnk_d42 = (((u16) mRotation.mUnk_04 + 0x2000) & 0xc000) >> 14;
            if (mUnk_1d0.func_ov000_020a8d20() == 0) {
                mUnk_d3a = 1;
            }
            ApproachTargetAngleByDivisor(&mRotation.mUnk_04, (s16) v1, 8, 0x2000, 0x100);
            mCollider.func_ov000_020a4758(mRotation.mUnk_04, 0, 0x8000);
        } else {
            if (mUnk_1d0.func_ov000_020a8d20() != 0) {
                mUnk_d3a = 0;
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL Pukupuku::func_ov025_0213dc38() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mVerticalAcceleration = -0x300;
        mVelocity.x = data_ov025_02141440[mFacing];
        mVelocity.y = 0x3000;
        mVelocity.z = 0;
        mTargetVelocity.y = -0x4000;
    } else if (mCurrentFuncStep != -1) {
        s32 v1;
        s32 v2;
        UnkStruct_02039208 v3(mVelocity);
        v3.z = 0;
        {
            UnkStruct_02039208 v4 = func_ov000_02098814(v3);
            v3.x = v4.x;
            v3.y = v4.y;
            v3.z = v4.z;
        }
        s16 v5;
        if (mFacing != 0) {
            v5 = func_02043b6c(v3.x, -v3.y) + 0x4000;
        } else {
            v5 = func_02043b6c(v3.x, v3.y) - 0x4000;
        }
        if (mUnk_d18 == 0) {
            func_020433f8(&mRotation.mUnk_04, v5, 0x100);
        } else {
            func_020433f8(&mRotation.mUnk_04, v5, 0x40);
        }
        AdvanceVelocityY();
        AdvancePositionByAngle();
        s32 v6 = data_ov000_020cae0c[gCurrentSlot];
        if (mPos.y <= v6) {
            mPos.y = v6;
            FindNearestSlotObject(&v1, &v2);
            s32 v7 = v1;
            if (v7 < 0) {
                v7 = -v7;
            }
            if (v7 + 0x40 < 0x80) {
                mVelocity.y = 0x6000;
            } else {
                mVelocity.y = 0x3000;
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL Pukupuku::func_ov025_0213db80() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mRotation.mUnk_06 = 0;
        mUnk_d38 = 0;
    } else if (mCurrentFuncStep != -1) {
        s32 v1;
        s32 v2;
        FindNearestSlotObject(&v1, &v2);
        s32 v3 = v1 < 0 ? -v1 : v1;
        if (v3 <= 0x58) {
            s32 v4 = v2;
            if (v4 < 0) {
                v4 = -v4;
            }
            if (v4 <= 0x60) {
                if (v1 < 0) {
                    mFacing = 0;
                } else {
                    mFacing = 1;
                }
                SetCurrentFunc(&data_ov025_02141e5c);
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL Pukupuku::func_ov025_0213d98c() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_d38 = 1;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mTargetVelocity.x = data_ov025_02141430[mFacing];
        mSpeedPerCall = 0x80;
    } else if (mCurrentFuncStep != -1) {
        if ((data_02088bd8 & 7) == 0) {
            u8 v1 = mUnk_d4c & 1;
            mVelocity.y = mVelocity.y + data_ov025_02141400[v1];
            if (v1 == 0) {
                if (mVelocity.y <= data_ov025_02141420[v1]) {
                    mVelocity.y = data_ov025_02141420[v1];
                    mUnk_d4c = mUnk_d4c + 1;
                }
            } else {
                if (mVelocity.y >= data_ov025_02141420[v1]) {
                    mVelocity.y = data_ov025_02141420[v1];
                    mUnk_d4c = mUnk_d4c + 1;
                }
            }
        }
        UnkStruct_02039208 v2(mVelocity);
        v2.z = 0;
        {
            UnkStruct_02039208 v3 = func_ov000_02098814(v2);
            v2.x = v3.x;
            v2.y = v3.y;
            v2.z = v3.z;
        }
        s16 v4;
        if (mFacing != 0) {
            v4 = func_02043b6c(v2.x, -v2.y) + 0x4000;
        } else {
            v4 = func_02043b6c(v2.x, v2.y) - 0x4000;
        }
        if (mUnk_d18 == 0) {
            func_020433f8(&mRotation.mUnk_04, v4, 0x100);
        } else {
            func_020433f8(&mRotation.mUnk_04, v4, 0x40);
        }
        ApproachTargetVelocityX();
        AdvancePosByVelocity();
        func_ov025_0213e62c();
        func_ov025_0213ec24();
        func_ov025_0213e604();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

s32 Pukupuku::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(0x5bc);
    void *v2 = FindSlotFileData(0x5bb);
    return mUnk_3f4.TryInitModelAndAnm(v1, v2, 0, 0, 0) != 0;
}

s32 Pukupuku::TryInitOnCreate() {
    u32 v2 = mUnk_08;
    mUnk_d14 = v2 & 0xf;
    mUnk_d1c = (v2 >> 8) & 0xf;
    mUnk_d20 = (v2 >> 12) & 0xf;
    if (mKindNumber == 0x1c) {
        mUnk_d18 = 0;
        mCenterOffset.x = 0;
        mCenterOffset.y = 0x2000;
        mCenterOffset.z = 0;
    } else {
        mUnk_d18 = 0;
        mCenterOffset.x = 0;
        mCenterOffset.y = 0x2000;
        mCenterOffset.z = 0;
        if (mUnk_d14 != 0) {
            mUnk_d14 = 5;
        } else {
            mUnk_d14 = 4;
        }
    }
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mCollider.func_ov000_020a47a0(this, data_ov025_021414a0, 0);
    mCollider.func_ov000_020a46bc();
    u8 v1 = 0;
    mUnk_4a0.mUnk_04 = 0;
    mUnk_4a0.mUnk_08 = 0;
    mUnk_4ac.mUnk_04 = 0;
    mUnk_4ac.mUnk_08 = 0;
    mUnk_4b9 = 0xff;
    mUnk_4b8 = 0;
    mUnk_49c = -1;
    mUnk_4e4 = mPos.y;
    mUnk_d4a = 0;
    mUnk_d2c = 0;
    mUnk_d24 = 0;
    mUnk_d40 = 0;
    mUnk_d28 = 0;
    for (s32 i = 0; i < 0x100; i++) {
        mUnk_4ec[i] = mPos.x;
        mUnk_8ec[i] = mPos.y;
    }
    for (s32 i = 0; i < 5; i++) {
        mUnk_4bc[i] = 0;
        mUnk_d2e[i] = data_ov025_02141458[i];
        mUnk_cec[i] = 0;
        mUnk_d44[i] = v1;
        if (v1 != 0) {
            mUnk_d00[i] = -0x400;
        } else {
            mUnk_d00[i] = 0x400;
        }
        v1 = v1 ^ 1;
    }
    mEndBoundsSize.mUnk_04 = 0x20;
    mEndBoundsSize.mUnk_08 = 0x20;
    mBoundsOffset.mUnk_04 = 0;
    mBoundsOffset.mUnk_08 = 0x10;
    mViewBoundsSize.mUnk_04 = 0x20;
    mViewBoundsSize.mUnk_08 = 0x20;
    mUnk_3f4.StartAnimation(0, 0, 0x800, 0);
    if (mUnk_d14 == 6 || mUnk_d14 == 7 || mUnk_d14 - 3 <= 1) {
        mFacing = mUnk_08 >> 31;
    } else {
        mFacing = func_ov000_0209acd4(this, &mPos);
    }
    mRotation.mUnk_06 = data_ov025_021413f4[mFacing];
    if (mUnk_d20 != 0) {
        mVelocity.x = data_ov025_02141408[mFacing];
        mVelocity.y = 0;
        mVelocity.z = 0;
    } else {
        mVelocity.x = data_ov025_02141440[mFacing];
        mVelocity.y = 0;
        mVelocity.z = 0;
    }
    mUnk_d4c = 0;
    mUnk_d4e = 0;
    mUnk_d43 = 0;
    mUnk_d4b = 0;
    mUnk_d3c = 0;
    mUnk_d3e = 0;
    if (mUnk_d14 == 0) {
        SetCurrentFunc(&data_ov025_02141e54);
    } else if (mUnk_d14 == 3) {
        mEndBoundsSize.mUnk_04 = 0x20;
        mEndBoundsSize.mUnk_08 = 0x40;
        mBoundsOffset.mUnk_04 = 0;
        mBoundsOffset.mUnk_08 = 0;
        mViewBoundsSize.mUnk_04 = 0x20;
        mViewBoundsSize.mUnk_08 = 0x40;
        mPos.x = mPos.x + data_ov025_02141490[mUnk_d1c];
        mPos.y = mPos.y + data_ov025_02141470[mUnk_d1c];
        mUnk_4a0.mUnk_04 = 0;
        mUnk_4a0.mUnk_08 = -0x8000;
        mUnk_4ac.mUnk_04 = 0;
        mUnk_4ac.mUnk_08 = 0;
        mUnk_1d0.SetBoundsFromObject(this, &data_ov025_02141480, &data_ov025_02141480, &data_ov025_02141480, 0);
        mUnk_1d0.func_ov000_020a9030(data_ov025_021413f0[mUnk_d1c], mFacing);
        mRotation.mUnk_04 = mUnk_1d0.mSlopeAngle;
        SetCurrentFunc(&data_ov025_02141e4c);
    } else if (mUnk_d14 == 1) {
        mUnk_d3c = 1;
        mUnk_d20 = 0;
        mVelocity.x = data_ov025_02141440[mFacing];
        mVelocity.y = 0;
        mVelocity.z = 0;
        SetCurrentFunc(&data_ov025_02141e44);
    } else if (mUnk_d14 == 4) {
        mUnk_d4a = 5;
        mUnk_d43 = 1;
        mVelocity.x = data_ov025_02141440[mFacing];
        mVelocity.y = 0;
        mVelocity.z = 0;
        SetCurrentFunc(&data_ov025_02141e54);
    } else if (mUnk_d14 == 5) {
        mUnk_d43 = 1;
        mUnk_d4a = 5;
        SetCurrentFunc(&data_ov025_02141e3c);
    } else if (mUnk_d14 == 2) {
        mVelocity.x = data_ov025_02141428[mFacing];
        SetCurrentFunc(&data_ov025_02141e34);
    } else if (mUnk_d14 == 7) {
        mUnk_d3c = 1;
        mUnk_d20 = 0;
        mVelocity.x = data_ov025_02141440[mFacing];
        mVelocity.y = 0;
        mVelocity.z = 0;
        SetCurrentFunc(&data_ov025_02141e44);
    } else {
        SetCurrentFunc(&data_ov025_02141e54);
    }
    return TRUE;
}

void Pukupuku::func_ov025_0213d2c4() {
    UnkStruct_02039208 v1;
    if (mUnk_d4a != 0) {
        v1.x = mPos.x;
        v1.y = mPos.y;
        v1.z = mPos.z;
        Process *v2 = func_ov000_020a0b64(0x42, 8, &v1, 0, 0, 0);
        if (v2 != 0) {
            mUnk_4bc[mUnk_d4a - 1] = v2->mId;
        }
        mUnk_d4a = mUnk_d4a - 1;
    }
    if (mUnk_d14 - 4 <= 1) {
        mUnk_4ec[mUnk_d2c] = mPos.x;
        mUnk_8ec[mUnk_d2c] = mPos.y;
        mUnk_d2c = mUnk_d2c + 1;
        if (mUnk_d2c >= 0x100) {
            mUnk_d2c = 0;
        }
        for (s32 i = 0; i < 5; i++) {
            if (mUnk_4bc[i] != 0) {
                ReactiveObject *v3 = (ReactiveObject *) func_0204d6a8(mUnk_4bc[i]);
                if (v3 == 0) {
                    mUnk_4bc[i] = 0;
                } else {
                    u16 v4 = mUnk_d2c - mUnk_d2e[i];
                    if ((s16) v4 < 0) {
                        v4 = v4 + 0x100;
                    }
                    v1.x = mUnk_4ec[v4];
                    v1.y = mUnk_8ec[v4] - 0x8000;
                    v1.z = mPos.z;
                    v3->mPos.x = v1.x;
                    v3->mPos.y = v1.y;
                    v3->mPos.z = v1.z;
                }
            }
        }
        if (IsOutsideView() == 0) {
            mDefeated = 1;
        }
    }
}

void Pukupuku::func_ov025_0213d280() {
    for (s32 i = 0; i < 5; i++) {
        if (mUnk_4bc[i] != 0) {
            Process *v1 = func_0204d6a8(mUnk_4bc[i]);
            if (v1 != 0) {
                v1->RequestEnd();
            }
        }
    }
}

BOOL Pukupuku::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault();
    if (mUnk_d14 == 0 || mUnk_d14 - 4 <= 2) {
        if (mUnk_d40 != 0) {
            mRotation.mUnk_08 = mRotation.mUnk_08 + 0x555;
            mUnk_d28 = mUnk_d28 + 0x555;
            if (mUnk_d28 >= 0x10000) {
                mRotation.mUnk_08 = 0;
                mUnk_d28 = 0;
                mUnk_d40 = 0;
            }
        }
    }
    func_ov025_0213d2c4();
    if (RequestEndIfOutOfBounds(0) != 0) {
        if (mUnk_d14 - 4 <= 1) {
            func_ov025_0213d280();
        }
    }
    mUnk_d3e = 0;
    if (mUnk_3d2 != 0) {
        mUnk_3d2 = mUnk_3d2 - 1;
    }
    return TRUE;
}

s32 Pukupuku::DrawObject() {
    if (mUnk_d14 != 3) {
        UnkStruct_020cee34::DrawObject();
    } else {
        UnkStruct_02039208 v1(mPos);
        UnkStruct_020391f8 v2(mRotation);
        if (mUnk_3d2 != 0) {
            v2.mUnk_06 = mUnk_49e;
        }
        v1.y = v1.y + 0x8000;
        RefreshDrawScale();
        func_ov000_020a04c0(&v1, &v2, 1);
        func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
        func_02044888(&data_0208b6e8, v2.mUnk_06);
        ConcatTranslationMatrix(&data_0208b6e8, 0, mUnk_4a0.mUnk_08, 0);
        if (mFacing != 0) {
            func_020448b4(&data_0208b6e8, v2.mUnk_04);
        } else {
            func_020448b4(&data_0208b6e8, -v2.mUnk_04);
        }
        ConcatTranslationMatrix(&data_0208b6e8, 0, -mUnk_4a0.mUnk_08, 0);
        func_0204485c(&data_0208b6e8, v2.mUnk_08);
        mUnk_3f4.mUnk_60 = data_0208b6e8;
        mUnk_3f4.DrawWithScale(&mDrawScale);
    }
    return TRUE;
}

void Pukupuku::func_v67() {
    NNSG3dResMatData *v1 = mUnk_3f4.func_0201980c(0);
    u16 v2 = data_ov025_021413f8[mUnk_d3c];
    v1->mTexPlttBase = v2 + gPukupukuTexPlttBase;
}

void Pukupuku::NotifyEndRequested() {}

s32 Pukupuku::Release() {
    return TRUE;
}

Unk0213cf84Fn data_ov025_02141e44 = func_ov025_0213df5c_inline();
const s32 data_ov025_02141408[] = {0x400, -0x400};
static inline Unk0213cf84Fn func_ov025_0213ddf0_inline() {
    return &Pukupuku::func_ov025_0213ddf0;
}

static inline Unk0213cf84Fn func_ov025_0213dc38_inline() {
    return &Pukupuku::func_ov025_0213dc38;
}

Unk0213cf84Fn data_ov025_02141e4c = func_ov025_0213ddf0_inline();
static inline Unk0213cf84Fn func_ov025_0213df5c_inline() {
    return &Pukupuku::func_ov025_0213df5c;
}

static inline Unk0213cf84Fn func_ov025_0213db80_inline() {
    return &Pukupuku::func_ov025_0213db80;
}

static inline Unk0213cf84Fn func_ov025_0213d98c_inline() {
    return &Pukupuku::func_ov025_0213d98c;
}

Unk0213cf84Fn data_ov025_02141e34 = func_ov025_0213dc38_inline();
Unk0213cf84Fn data_ov025_02141e3c = func_ov025_0213db80_inline();
Unk0213cf84Fn data_ov025_02141e5c = func_ov025_0213d98c_inline();
static inline Unk0213cf84Fn func_ov025_0213e398_inline() {
    return &Pukupuku::func_ov025_0213e398;
}

u16 gPukupukuTexPlttBase;
