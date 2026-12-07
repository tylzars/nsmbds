#include "ov018/code_0212f900_ov018.h"
#include "ov000/code_020986e0.h"
#include "ov018/code_021303c4_ov018.h"
#include "main/code_020119e8.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "ov018/code_02130b64_ov018.h"
#include "ov018/code_021313b8_ov018.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "main/code_02009560.h"
#include "main/code_0200da60.h"
#include "main/code_020204d0.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "ov000/code_020a25ac.h"
#include "ov010/code_0211ebe4.h"
#include "registers.h"
#include "code_01ffbcac.h"
#include "code_020625d8.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "code_02059220.h"

static inline Unk0213250cFn func_ov018_0212f900_inline12() {
    return (Unk0213250cFn) &Bosspuku::func_ov018_021303c4;
}

static inline Unk0213250cFn func_ov018_0212f900_inline8() {
    return (Unk0213250cFn) &Bosspuku::func_ov018_021313b8;
}

static inline Unk0213250cFn func_ov018_0212f900_inline13() {
    return (Unk0213250cFn) &Bosspuku::func_ov018_02131690;
}

static inline Unk0213250cFn func_ov018_0212f900_inline11() {
    return (Unk0213250cFn) &Bosspuku::func_ov018_021313b8;
}

static inline Unk0213250cFn func_ov018_0212f900_inline1() {
    return (Unk0213250cFn) &Bosspuku::func_ov018_02130d98;
}

static inline Unk0213250cFn func_ov018_0212f900_inline9() {
    return (Unk0213250cFn) &Bosspuku::func_ov018_021311a0;
}

static inline Unk0213250cFn func_ov018_0212f900_inline15() {
    return (Unk0213250cFn) &Bosspuku::func_ov018_021303c4;
}

static inline Unk0213250cFn func_ov018_0212f900_inline14() {
    return (Unk0213250cFn) &Bosspuku::func_ov018_02131690;
}

static inline Unk0213250cFn func_ov018_0212f900_inline10() {
    return (Unk0213250cFn) &Bosspuku::func_ov018_02130d98;
}

static inline Unk0213250cFn func_ov018_0212f900_inline2() {
    return (Unk0213250cFn) &Bosspuku::func_ov018_02130b64;
}

static inline Unk0213250cFn func_ov018_0212f900_inline3() {
    return (Unk0213250cFn) &Bosspuku::func_ov018_021303c4;
}

static inline Unk0213250cFn func_ov018_0212f900_inline4() {
    return (Unk0213250cFn) &Bosspuku::func_ov018_021303c4;
}

static inline Unk0213250cFn func_ov018_0212f900_inline5() {
    return (Unk0213250cFn) &Bosspuku::func_ov018_021303c4;
}

static inline Unk0213250cFn func_ov018_0212f900_inline6() {
    return (Unk0213250cFn) &Bosspuku::func_ov018_02130b64;
}

static inline Unk0213250cFn func_ov018_0212f900_inline7() {
    return (Unk0213250cFn) &Bosspuku::func_ov018_021303c4;
}

static inline BOOL func_ov018_021318d8_inline(s32 a, s32 b) {
    return a == b;
}

static inline BOOL func_ov018_021317f0_inline(Unk0213250cFn *a, Unk0213250cFn *b) {
    return *a == *b;
}

static inline BOOL func_ov018_0212fbd4_inline(Unk0213250cFn *a, Unk0213250cFn *b) {
    return *a == *b;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

const u16 data_ov018_021323a8[4] = {0x6000, 0x6200, 0x6400, 0x6800};
const s32 data_ov018_021323a0[2] = {0x2000, -0x2000};
const s32 data_ov018_021323b0[3] = {0x78, 0x3c, 0x1e};
const Unk0216c014 data_ov018_021323bc = {0, 0, -0x10000};
const Vec3 gNodeOffset = {0, -0x4000, 0};
const s32 data_ov018_021323d4[4] = {4, 5, 6, 6};
const s32 data_ov018_021323e4[3][2] = {{0x2800, -0x2800}, {0x3800, -0x3800}, {0x4800, -0x4800}};
const Unk020a47a0 data_ov018_021323fc = {-0x4000, 0, 0x10000, 0xa000, 5, 0, 0x93, -2, 0, func_ov000_02098c78};
const u8 data_ov018_02132418[8][4] = {{0, 2, 1, 3}, {1, 3, 2, 0}, {3, 2, 1, 0}, {2, 0, 3, 1},
                                      {1, 3, 0, 2}, {2, 1, 0, 3}, {0, 2, 3, 1}, {3, 0, 1, 2}};
const s32 data_ov018_02132438[11] = {-0x14, -0x14, -0x14, -0x14, -0xa, 0, 5, 0xa, 0xf, 0x14, 0x32};

Unk0204c9a4W data_ov018_021324f8 = {{func_ov018_02132344, 0x87, 0x99}, Bosspuku::LoadBosspukuFiles};

Process *func_ov018_02132344(void) {
    return new Bosspuku();
}

BOOL Bosspuku::LoadBosspukuFiles() {
    func_02009c64(0x4df, 0);
    func_02009c64(0x4de, 0);
    func_02009c64(0x4e0, 0);
    LoadPukupukuFiles();
    LoadKoopaKeyNsbmd();
    return 1;
}

s32 Bosspuku::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *a = FindSlotFileData(0x4df);
    void *b = FindSlotFileData(0x4de);
    if (mBosspukuNsbmdAndNsbca.TryInitModelAndAnm(a, b, 0, 0, 0) == 0) {
        return 0;
    }
    void *c = FindSlotFileData(0x4e0);
    return mBosspukuNsbtp.func_02018cf4(&mBosspukuNsbmdAndNsbca.mUnk_04, c, 0, mBosspukuNsbmdAndNsbca.mUnk_5c) != 0;
}

void Bosspuku::func_ov018_02132164(s32 a) {
    mUnk_53e += a;
    if (a > 10 || mUnk_53e >= 90) {
        s32 t = mUnk_53e;
        if (t > 90) {
            t = 90;
        }
        func_ov000_0209ab90(data_ov018_021323d4[t / 30 - 1], 0, 0x18000, 0);
    }
    mUnk_576 = 1;
    if (a == 10) {
        mUnk_53c = 4;
    } else {
        mUnk_53c = 80;
    }
    if (a < 30) {
        return;
    }
    mBosspukuNsbmdAndNsbca.func_02019440(0, 0x40000000, 0x800, 0);
    mBosspukuNsbtp.func_02018c74(0, 0x40000000, 0x800, 0);
    mUnk_57c = mUnk_57b;
    mUnk_57b = 2;
}

void Bosspuku::ResolveContactWithPlayer(UnkStruct_020a4820 *a, ReactiveObject *b) {
    SlotPlayer *p = (SlotPlayer *) b;
    UnkStruct_02039208 *q = &p->mPos;
    UnkStruct_02039208 v;
    v.x = q->x;
    v.y = q->y;
    v.z = q->z;
    if (mUnk_53c != 0) {
        return;
    }
    if (mUnk_524 != 0) {
        return;
    }
    s32 r = 0;
    if (GetBlueShellSlideKind(b) == 1) {
        s32 i = func_ov000_0209acd4(this, &mPos);
        UnkStruct_020391e8 w;
        w.mUnk_04 = data_ov018_021323a0[i];
        w.mUnk_08 = 0x2000;
        p->KnockBackOrNudgeLight(&w);
        mUnk_524 = 8;
        StartSoundId(0x151, &mPos);
        CreateEmitterAt(0x56, &v);
        CreateEmitterAt(0x57, &v);
    } else {
        Unk0213250cFn t = func_ov018_0212f900_inline1();
        if (func_ov018_021317f0_inline(&mCurrentFunc, &t)) {
            s32 k = mStompSoundId;
            if (p->mPower == 4) {
                mStompSoundId = -1;
            }
            r = func_ov000_0209a80c(a, 0x480, 1, 1);
            mStompSoundId = k;
        }
        if (r == 1) {
            if (func_ov018_021318d8_inline(p->mPower, 3)) {
                StartSoundId(0x1af, &mPos);
                func_ov018_02132164(90);
                func_020200d4(0, 10);
            } else {
                if (func_ov018_021318d8_inline(p->mPower, 4)) {
                    StartSoundId(0x6e, &mPos);
                    CreateEmitterAt(0xe2, &v);
                }
                func_ov018_02132164(30);
            }
            if (mUnk_53e < 90) {
                if (v.x < mPos.x) {
                    r = 0;
                } else if (r == 1) {
                    r = 1;
                }
            } else {
                if (func_ov018_021318d8_inline(p->mPower, 3)) {
                    SetCurrentFunc(func_ov018_0212f900_inline2(), 0);
                } else {
                    SetCurrentFunc(func_ov018_0212f900_inline3(), 0);
                }
            }
        } else if (r == 2) {
            StartSoundId(0x149, &mPos);
        } else if (func_ov018_021318d8_inline(p->mPower, 3)) {
            if (mUnk_57d == 0) {
                r = 1;
                if (mFacing == 0) {
                    if (mPos.x > v.x) {
                        r = 0;
                    }
                } else {
                    if (mPos.x < v.x) {
                        r = 0;
                    }
                }
                p->mMoveSpeed = func_ov000_0209acd4(this, &mPos) != 0 ? -0x3000 : 0x3000;
                if (r != 0) {
                    mVelocity.x = -mVelocity.x;
                }
                mUnk_57d = 1;
                mUnk_1d0.mContactFlags = 0;
                UnkStruct_02039208 u(mPos);
                if (mFacing == 0) {
                    if (mPos.x > v.x) {
                        u.x = u.x - 0x10000;
                    } else {
                        u.x = u.x + 0x10000;
                    }
                } else {
                    if (mPos.x < v.x) {
                        u.x = u.x + 0x10000;
                    } else {
                        u.x = u.x - 0x10000;
                    }
                }
                CreateSecondEmitterAt(8, u);
                CreateSecondEmitterAt(9, u);
                CreateSecondEmitterAt(10, u);
                StartSoundId(0x151, &mPos);
            }
        } else {
            p->TryTakeDamage(this, 0, 0x4000, 0);
        }
    }
}

void Bosspuku::ReactToProjectile() {
    if (mUnk_53c != 0) {
        return;
    }
    func_ov018_02132164(10);
    StartSoundId(0x1ae, &mPos);
    if (mUnk_53e < 90) {
        return;
    }
    mBosspukuNsbmdAndNsbca.func_02019440(0, 0x40000000, 0x800, 0);
    mBosspukuNsbtp.func_02018c74(0, 0x40000000, 0x800, 0);
    mUnk_57c = mUnk_57b;
    mUnk_57b = 2;
    StartSoundId(0x70, &mPos);
    SetCurrentFunc(func_ov018_0212f900_inline4(), 0);
}

void Bosspuku::ReactToBlueShellSlide() {
    if (mUnk_53c != 0) {
        return;
    }
    if (mUnk_524 != 0) {
        return;
    }
    SlotPlayer *p = GetObjectBySlot(mOwnerSlot);
    UnkStruct_02039208 *q = &p->mPos;
    UnkStruct_02039208 v;
    v.x = q->x;
    v.y = q->y;
    v.z = q->z;
    StartSoundId(0x1ae, &mPos);
    func_ov018_02132164(30);
    p->mMoveSpeed = -p->mMoveSpeed;
    p->TryJumpWithSpeed(0x4480, 0, 1, 1, 0);
    if (mUnk_53e >= 90) {
        mBosspukuNsbmdAndNsbca.func_02019440(0, 0x40000000, 0x800, 0);
        mBosspukuNsbtp.func_02018c74(0, 0x40000000, 0x800, 0);
        mUnk_57c = mUnk_57b;
        mUnk_57b = 2;
        StartSoundId(0x70, &mPos);
        SetCurrentFunc(func_ov018_0212f900_inline5(), 0);
    }
}

void Bosspuku::ReactToGroundPoundDive() {
    if (mUnk_53c != 0) {
        return;
    }
    SlotPlayer *p = GetObjectBySlot(mOwnerSlot);
    UnkStruct_02039208 *q = &p->mPos;
    UnkStruct_02039208 v;
    v.x = q->x;
    v.y = q->y;
    v.z = q->z;
    if (func_ov018_021318d8_inline(p->mPower, 3)) {
        StartSoundId(0x1af, &mPos);
        StartSoundId(0x14e, &mPos);
        func_ov018_02132164(90);
        func_020200d4(0, 10);
    } else {
        StartSoundId(0x1b2, &mPos);
        func_ov018_02132164(60);
    }
    if (mUnk_53e < 90) {
        p->TryJumpWithSpeed(0x4480, 0, 1, 1, 0);
        p->mMoveSpeed = mFacing != 0 ? -0x3000 : 0x3000;
    } else {
        p->TryJumpWithSpeed(0x4480, 0, 1, 1, 0);
        p->mMoveSpeed = mFacing != 0 ? 0x1800 : -0x1800;
    }
    v.z += 0x40000;
    if (func_ov018_021318d8_inline(p->mPower, 4) || func_ov018_021318d8_inline(p->mPower, 0)) {
        CreateEmitterAt(0xe2, &v);
    } else {
        CreateEmitterAt(0xe1, &v);
    }
    if (mUnk_53e >= 90) {
        mBosspukuNsbmdAndNsbca.func_02019440(0, 0x40000000, 0x800, 0);
        mBosspukuNsbtp.func_02018c74(0, 0x40000000, 0x800, 0);
        mUnk_57c = mUnk_57b;
        mUnk_57b = 2;
        if (func_ov018_021318d8_inline(p->mPower, 3)) {
            SetCurrentFunc(func_ov018_0212f900_inline6(), 0);
        } else {
            SetCurrentFunc(func_ov018_0212f900_inline7(), 0);
        }
    }
}

BOOL Bosspuku::SetCurrentFunc(Unk0213250cFn newFunc, s32 b) {
    if (!(mCurrentFunc == newFunc)) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mCurrentFunc = newFunc;
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = 0;
            (this->*mCurrentFunc)(b);
        }
    }
    return TRUE;
}

BOOL Bosspuku::func_ov018_02131690(s32 a) {
    if (mCurrentFuncStep == 0) {
        mSpeedPerCall = 0x100;
        mBosspukuNsbmdAndNsbca.func_02019440(3, 0, 0x800, 0);
        mUnk_57b = 0;
        mPos.x += 0x30000;
        mUnk_4c8.x = mPos.x;
        mUnk_4c8.y = mPos.y;
        mUnk_4c8.z = mPos.z;
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep != -1) {
        if ((mUnk_334 & gFlags) != 0) {
            func_ov010_0211f2ec(GetObjectBySlot(0));
            mUnk_4e8 = data_ov000_020cae1c[0];
            mUnk_4ec = mUnk_4e8 + 0x100000;
            data_ov000_020ca880 &= ~1;
            data_ov000_020ca898 &= ~0x10;
            SetCurrentFunc(func_ov018_0212f900_inline8(), 0);
            for (s32 i = 0; i < 4; i++) {
                mUnk_569[i] = 0;
            }
            mUnk_575 = 4;
            func_ov018_021300dc(3);
            mUnk_57a = 1;
        }
    }
    return 1;
}

BOOL Bosspuku::func_ov018_021313b8(s32 a) {
    if (mCurrentFuncStep == 0) {
        mBosspukuNsbmdAndNsbca.func_02019440(3, 0, 0x800, 0);
        mUnk_57b = 0;
        mUnk_579 = 0;
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep != -1) {
        SlotPlayer *p = FindNearestSlotObject(0, 0);
        s8 r = p->mOwnerSlot;
        AdvancePosByVelocity();
        ApproachTargetVelocityX();
        s32 g = data_ov000_020cae0c[gCurrentSlot];
        if (mPos.y + 0xc000 < g) {
            mVelocity.y += 0x200;
            if (mVelocity.y > 0x400) {
                mVelocity.y = 0x400;
            }
        } else {
            mPos.y = g - 0xc000;
            mVelocity.y = 0;
            mSpeedPerCall = 0x200;
        }
        s32 t = mVelocity.x;
        if (mTargetVelocity.x == t) {
            if ((t > 0 && data_ov000_020cae1c[r] + data_ov000_020cada4[r] - 0x30000 < mPos.x) ||
                (t < 0 && data_ov000_020cae1c[r] + 0x30000 > mPos.x)) {
                mTargetVelocity.x = -mTargetVelocity.x;
            }
        }
        mFacing = (mVelocity.x & 0x80000000) >> 31;
        if (mTargetVelocity.x > 0 && mVelocity.x > -0x200) {
            mRotation.mUnk_06 += 0x800;
            s16 m = data_ov000_020c4ec8[0];
            if (mRotation.mUnk_06 > m) {
                mRotation.mUnk_06 = m;
            }
        } else if (mTargetVelocity.x < 0 && mVelocity.x < 0x200) {
            mRotation.mUnk_06 -= 0x800;
            s16 m = data_ov000_020c4ec8[1];
            if (mRotation.mUnk_06 < m) {
                mRotation.mUnk_06 = m;
            }
        }
        s32 v = mVelocity.x;
        if ((v < 0 ? -v : v) > 0x1000) {
            s16 w = func_02043b6c(-mVelocity.y, v * data_ov000_020c4ec4[mFacing]);
            mRotation.mUnk_04 = w;
            func_02043604(&mRotation.mUnk_04, w, 0x40, 0x800);
        }
        mBosspukuNsbmdAndNsbca.mUnk_90.func_0201feb8();
        if (mRotation.mUnk_06 == data_ov000_020c4ec8[mFacing]) {
            BOOL k = 1;
            if (mFacing == 0) {
                if (mPos.x > mUnk_4ec - 0x70000) {
                    k = 0;
                }
            } else {
                if (mPos.x < mUnk_4e8 + 0x70000) {
                    k = 0;
                }
            }
            if (k != 0 && func_ov018_021301ac(3) == 0) {
                mUnk_579 = 1;
                SetCurrentFunc(func_ov018_0212f900_inline9(), 0);
            }
        }
    }
    return 1;
}

BOOL Bosspuku::func_ov018_021311a0(s32 a) {
    SlotPlayer *p = FindNearestSlotObject(0, 0);
    if (mCurrentFuncStep == 0) {
        mBosspukuNsbmdAndNsbca.func_02019440(4, 0, 0x800, 0);
        mUnk_57b = 1;
        mVerticalAcceleration = -0x600;
        mVerticalTarget = -0x3000;
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep != -1) {
        s8 v7 = p->mOwnerSlot;
        AdvancePosByVelocity();
        ApproachTargetVelocityY();
        UnkStruct_02039208 *e = &data_ov000_020caed8[v7];
        mPos.x += e->x;
        s32 g = data_ov000_020cae0c[gCurrentSlot];
        if (mPos.y + 0xc000 > g) {
            UnkStruct_02039208 x(mPos.x, g, mPos.z);
            s32 h = 0x1800;
            CreateEmitterAt(0x10e, &x);
            CreateEmitterAt(0x10f, &x);
            CreateEmitterAt(0x113, &x);
            x.y = x.y - 0x8000;
            func_ov000_020a0b64(0x12e, 0, &x, 0, &h, 0);
            StartSoundId(0x173, &mPos);
            func_ov054_021646e0(mPos.x, 3);
            SetCurrentFunc(func_ov018_0212f900_inline10(), 0);
            return 1;
        }
        if (mVelocity.y == mVerticalTarget) {
            mVerticalTarget = 0x4e00;
        }
        s16 t = func_02043b6c(-mVelocity.y, mVelocity.x * data_ov000_020c4ec4[mFacing]);
        mRotation.mUnk_04 = t;
        func_02043604(&mRotation.mUnk_04, t, 8, 0x1000);
        mBosspukuNsbmdAndNsbca.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL Bosspuku::func_ov018_02130d98(s32 a) {
    FindNearestSlotObject(0, 0);
    if (mCurrentFuncStep == 0) {
        u8 v3 = AdvanceRandomAndSetCaller() & 3;
        s32 v4 = data_ov018_021323a8[v3];
        mVelocity.y = v4;
        mVerticalTarget = -v4;
        mUnk_510 = mVelocity.x;
        s32 v5 = mVelocity.x;
        if (v5 < 0) {
            v5 = -v5;
        }
        if (v5 < 0x1c00) {
            mVelocity.x = data_ov000_020c4ec4[mFacing] * 0x1c00;
        }
        mVerticalAcceleration = -0x300;
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep == -1) {
        mVerticalTarget = 0;
        mVerticalAcceleration = 0;
    } else {
        AdvancePosByVelocity();
        ApproachTargetVelocityY();
        if (mRotation.mUnk_04 != 0) {
            func_02043b6c(-mVelocity.y, mVelocity.x * data_ov000_020c4ec4[mFacing]);
            func_02043604(&mRotation.mUnk_04, 0, 8, 0x2000);
        }
        u32 v = 0;
        if (mUnk_57d == 0 && mPos.x > mUnk_4e8 + 0x20000 && mPos.x < mUnk_4ec - 0x20000 &&
            mPos.y + 0x5000 >= data_ov000_020cae0c[gCurrentSlot]) {
            v = mUnk_1d0.func_ov000_020a917c();
        } else {
            mUnk_1d0.mContactFlags = 0;
        }
        if (v != 0) {
            StartSoundId(0x1b1, &mPos);
            StartShakeOnMatchingSlots(4, mContainingRectId);
            UnkStruct_02039208 w(mNodeOffsetPosition);
            w.y = w.y - 0x18000;
            CreateSecondEmitterAt(11, w);
            CreateSecondEmitterAt(12, w);
            CreateSecondEmitterAt(13, w);
            mVelocity.y = 0x3000;
        }
        if (mVelocity.y < 0) {
            if (mUnk_579 != 0 && mPos.y - 0x20000 < data_ov000_020cae0c[gCurrentSlot]) {
                func_ov018_021300dc(3);
                mUnk_579 = 0;
            }
            s32 v6 = data_ov000_020cae0c[gCurrentSlot];
            if (mPos.y + 0xc000 < v6) {
                UnkStruct_02039208 x(mPos.x, v6, mPos.z);
                s32 h = 0x1800;
                CreateEmitterAt(0x10e, &x);
                CreateEmitterAt(0x10f, &x);
                CreateEmitterAt(0x113, &x);
                x.y = x.y - 0x8000;
                func_ov000_020a0b64(0x12e, 0, &x, 0, &h, 0);
                StartSoundId(0x173, &mPos);
                func_ov054_021646e0(mPos.x, 3);
                mVelocity.x = data_ov018_021323e4[mUnk_53e / 30][mFacing];
                mVelocity.y = -0x1800;
                mUnk_57d = 0;
                SetCurrentFunc(func_ov018_0212f900_inline11(), 0);
                return 1;
            }
        }
        mBosspukuNsbmdAndNsbca.mUnk_90.func_0201feb8();
        if (mUnk_57b == 2) {
            mBosspukuNsbtp.func_02018c54();
            if (mBosspukuNsbmdAndNsbca.mUnk_90.func_0201fe34() != 0 && mUnk_57c == 1) {
                mBosspukuNsbmdAndNsbca.func_02019440(4, 0, 0x800, 0);
                mUnk_57c = mUnk_57b;
                mUnk_57b = 1;
            }
        }
    }
    return 1;
}

BOOL Bosspuku::func_ov018_02130b64(s32 a) {
    if (mCurrentFuncStep == 0) {
        GetObjectBySlot(0)->mUnk_7b7 = 0;
        data_ov000_020ca298 = 0;
        data_ov000_020ca8c0 |= 1;
        StopSeqAndClearRequest(60);
        mUnk_3e6 = 1;
        CreateSecondEmitterAt(14, mPos);
        CreateSecondEmitterAt(15, mPos);
        CreateSecondEmitterAt(16, mPos);
        CreateSecondEmitterAt(17, mPos);
        CreateSecondEmitterAt(18, mPos);
        mUnk_57e = 1;
        mUnk_57f = 0;
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_57f < 8) {
            mUnk_580.x += 0x400;
            mUnk_580.y -= 0x200;
        } else {
            mUnk_580.x -= 0x400;
            mUnk_580.y += 0x200;
        }
        UnkStruct_02039208 v(mUnk_580);
        if (v.y <= 0) {
            v.y = 0x200;
        }
        mDrawScale.x = MUL_FIXED12_ROUNDED(v.x, mScale.x);
        mDrawScale.y = MUL_FIXED12_ROUNDED(v.y, mScale.y);
        mDrawScale.z = MUL_FIXED12_ROUNDED(v.z, mScale.z);
        mUnk_57f++;
        if (mUnk_57f == 7) {
            GetObjectBySlot(0)->TryJumpWithSpeed(0x6480, 0, 1, 1, 0);
        }
        if (mUnk_57f >= 16) {
            mDrawScale.x = mScale.x;
            mDrawScale.y = mScale.y;
            mDrawScale.z = mScale.z;
            mUnk_57e = 0;
            SetCurrentFunc(func_ov018_0212f900_inline12(), 0);
        }
    }
    return 1;
}

BOOL Bosspuku::func_ov018_021303c4(s32 a) {
    if (mCurrentFuncStep == 0) {
        GetObjectBySlot(0)->mUnk_7b7 = 0;
        data_ov000_020ca298 = 0;
        data_ov000_020ca8c0 |= 1;
        StopSeqAndClearRequest(60);
        mUnk_3e6 = 1;
        mCollider.func_ov000_020a4658();
        mUnk_579 = 0;
        mUnk_53a = 0;
        mUnk_508 = 0;
        mUnk_50c = 0;
        mUnk_590 = 1;
        mUnk_594 = 0;
        mUnk_598 = data_ov018_02132438[(((mPos.y + 0x8000) & 0xf0000) >> 16) - 4];
        if (mUnk_598 < -20) {
            mUnk_598 = -20;
        }
        if (mUnk_598 > 20) {
            mUnk_598 = 20;
        }
        if ((u32) mPos.y < (u32) -0x1b0000) {
            mUnk_598 = -30;
        }
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep != -1) {
        mBosspukuNsbmdAndNsbca.mUnk_90.func_0201feb8();
        mBosspukuNsbtp.func_02018c54();
        switch (mUnk_53a) {
            case 0:
                if (mBosspukuNsbmdAndNsbca.mUnk_90.func_0201fe34() != 0 && mUnk_576 == 0) {
                    mBosspukuNsbmdAndNsbca.func_02019440(1, 0x40000000, 0x800, 0);
                    mBosspukuNsbtp.func_02018c74(1, 0x40000000, 0x800, 0);
                    mUnk_540 = 1;
                    mUnk_542 = 6;
                    mUnk_543 = 0;
                    mUnk_544 = 0;
                    G3X_SetFog(1, 0, 2, 0x1800);
                    mUnk_545 = 0x80;
                    u32 v1 = mUnk_545;
                    for (s32 i = 0; i < 8; i++) {
                        mUnk_548[i] = v1 << 24 | v1 << 16 | v1 << 8 | v1;
                    }
                    G3X_SetFogTable(mUnk_548);
                    reg_G3X_FOG_COLOR = 0x1f7fff;
                    mUnk_576 = 1;
                    func_02021f58(0x8000);
                    mUnk_53a = 1;
                }
                break;
            case 1:
                if (mBosspukuNsbmdAndNsbca.mUnk_90.func_0201fe34() != 0) {
                    mBosspukuNsbmdAndNsbca.func_02019440(2, 0, 0x800, 0);
                    mBosspukuNsbtp.func_02018c74(2, 0, 0x800, 0);
                    mSpeedPerCall = 0;
                    mVelocity.x = 0;
                    mVelocity.y = 0;
                    mVerticalAcceleration = -0x300;
                    mTargetVelocity.y = -0x4000;
                    mUnk_53a = 2;
                }
                break;
            case 2:
            case 3:
            case 4:
                this->AdvanceVelocityY();
                this->AdvancePositionByAngle();
                if ((u16) mRotation.mUnk_08 < 0x8000) {
                    mRotation.mUnk_08 += 0x450;
                    if ((u16) mRotation.mUnk_08 >= 0x8000) {
                        mRotation.mUnk_08 = -0x8000;
                    }
                }
                if (mPos.y < data_ov000_020cae0c[gCurrentSlot] && mUnk_53a == 2) {
                    UnkStruct_02039208 v(mPos);
                    func_ov000_020a0b64(0x5d, 0, &v, 0, 0, 0);
                    mUnk_53a = 3;
                    mUnk_590 = 0;
                    CreateSecondEmitterAt(0, v);
                    CreateSecondEmitterAt(1, v);
                    CreateSecondEmitterAt(2, v);
                    CreateSecondEmitterAt(3, v);
                    CreateSecondEmitterAt(4, v);
                    CreateSecondEmitterAt(5, v);
                    func_02021f30();
                    RequestEndAndAdjustEntry(1);
                }
                if (mPos.y - 0x10000 < data_ov000_020cae0c[gCurrentSlot] && mUnk_579 == 0) {
                    mUnk_579 = 1;
                    UnkStruct_02039208 x(mPos.x, data_ov000_020cae0c[gCurrentSlot], mPos.z);
                    s32 h = 0x1800;
                    CreateEmitterAt(0x10e, &x);
                    CreateEmitterAt(0x10f, &x);
                    CreateEmitterAt(0x113, &x);
                    x.y = x.y - 0x8000;
                    func_ov000_020a0b64(0x12e, 0, &x, 0, &h, 0);
                    StartSoundId(0x173, &mPos);
                    func_ov054_021646e0(mPos.x, 3);
                    UnkStruct_02039208 y(mPos);
                    func_ov000_020a0b64(0x5d, 0, &y, 0, 0, 0);
                    mUnk_53a = 3;
                    mUnk_590 = 0;
                    CreateSecondEmitterAt(0, y);
                    CreateSecondEmitterAt(1, y);
                    CreateSecondEmitterAt(2, y);
                    CreateSecondEmitterAt(3, y);
                    CreateSecondEmitterAt(4, y);
                    CreateSecondEmitterAt(5, y);
                    func_02021f30();
                    RequestEndAndAdjustEntry(1);
                }
                if (mPos.y + 0x10000 < data_ov000_020cae0c[gCurrentSlot] && mUnk_579 == 1) {
                    mUnk_579 = 2;
                    mVelocity.y = mVelocity.y >> 10;
                    mTargetVelocity.y = mTargetVelocity.y >> 2;
                    mVerticalAcceleration = -0x300;
                }
                if (mPos.y + 0x60000 < data_ov000_020cae0c[gCurrentSlot]) {
                    RequestEndAndAdjustEntry(1);
                }
                break;
        }
        if (mUnk_590 != 0) {
            mUnk_594++;
            if (mUnk_594 >= mUnk_598 + 0x4e) {
                if (mUnk_540 == 1) {
                    mUnk_545 += 12;
                    mUnk_542--;
                    if (mUnk_542 == 0) {
                        mUnk_542 = 4;
                        mUnk_540 = 2;
                    }
                } else if (mUnk_540 == 2) {
                    mUnk_545 -= 12;
                    mUnk_542--;
                    if (mUnk_542 == 0) {
                        mUnk_542 = 6;
                        mUnk_540 = 1;
                        mUnk_544++;
                        if (mUnk_544 == 2) {
                            mUnk_540 = 3;
                        }
                    }
                } else if (mUnk_540 == 3) {
                    if (mUnk_545 < 0xff) {
                        if (mUnk_545 >= 0xf8) {
                            mUnk_545 = 0xff;
                        } else {
                            mUnk_545 += 8;
                        }
                    } else {
                        mUnk_540 = 4;
                    }
                }
                u32 v2 = mUnk_545;
                for (s32 i = 0; i < 8; i++) {
                    mUnk_548[i] = v2 << 24 | v2 << 16 | v2 << 8 | v2;
                }
                G3X_SetFogTable(mUnk_548);
                if (mUnk_508 == 0) {
                    StartSoundId(0x1b3, &mPos);
                }
                mUnk_508 = KeepOrCreateSecondEmitterEntry(mUnk_508, 6, mPos, 0, 0, 0, GetEmitterKeeper());
                mUnk_50c = KeepOrCreateSecondEmitterEntry(mUnk_50c, 7, mPos, 0, 0, 0, GetEmitterKeeper());
            }
        }
    }
    return 1;
}

void Bosspuku::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

Unk02130324 *Bosspuku::func_ov018_02130324(s32 a) {
    UnkStruct_02039208 v(mUnk_4c8.x, mUnk_4c8.y, 0x80000);
    Unk02130324 *r = (Unk02130324 *) func_ov000_020a0b64(0x88, a | 0x10, &v, 0, 0, 0);
    mUnk_569[a] = 0;
    return r;
}

void Bosspuku::func_ov018_021302d8(s32 a) {
    if (a == 0) {
        mUnk_4fc = 0;
        mUnk_4f0 = 0;
    } else if (a == 1) {
        mUnk_500 = 0;
        mUnk_4f4 = 0;
    } else if (a == 2) {
        mUnk_504 = 0;
        mUnk_4f8 = 0;
    }
    if (mUnk_57a >= 4) {
        mUnk_528 = 120;
    }
}

BOOL Bosspuku::func_ov018_021301ac(s32 a) {
    if (mUnk_52c == 0) {
        u8 r = mUnk_575;
        u8 s = mUnk_56d[r];
        if (a == s) {
            BOOL v = 0;
            for (s32 i = 0; i < 4; i++) {
                if (i != a && mUnk_569[i] != 0) {
                    v = 1;
                }
            }
            if (v == 0) {
                mUnk_569[a] = 1;
                mUnk_575++;
            }
            return v;
        }
        switch (s) {
            case 0:
                if (mUnk_4f0 == 0 && mUnk_571[0] != 0) {
                    mUnk_575 = r + 1;
                }
                break;
            case 1:
                if (mUnk_4f4 == 0 && mUnk_571[1] != 0) {
                    mUnk_575 = r + 1;
                }
                break;
            case 2:
                if (mUnk_4f8 == 0 && mUnk_571[2] != 0) {
                    mUnk_575 = r + 1;
                }
                break;
        }
        if (mUnk_575 >= 4) {
            func_ov018_021300dc(mUnk_56d[mUnk_575]);
        }
    } else {
        mUnk_52c--;
    }
    return 1;
}

void Bosspuku::func_ov018_021300dc(s32 a) {
    mUnk_569[a] = 0;
    if (mUnk_575 < 4) {
        return;
    }
    u8 r = AdvanceRandomAndSetCaller() & 7;
    for (s32 i = 0; i < 4; i++) {
        mUnk_56d[i] = data_ov018_02132418[r][i];
    }
    mUnk_575 = 0;
    u16 q = mUnk_53e / 30;
    u32 x = AdvanceRandomAndSetCaller();
    mUnk_52c = x % 60 + data_ov018_021323b0[q];
}

void Bosspuku::func_ov018_0212ff8c() {
    if (mUnk_57a == 0) {
        return;
    }
    Unk02130324 *p = 0;
    if (mUnk_528 == 0) {
        if (mUnk_4f0 == 0 && mUnk_571[0] == 0) {
            p = func_ov018_02130324(0);
            mUnk_4fc = p->mUnk_04;
            mUnk_4f0 = func_0204d6a8(mUnk_4fc);
            mUnk_571[0] = 1;
        } else if (mUnk_4f4 == 0 && mUnk_571[1] == 0) {
            p = func_ov018_02130324(1);
            mUnk_500 = p->mUnk_04;
            mUnk_4f4 = func_0204d6a8(mUnk_500);
            mUnk_571[1] = 1;
        } else if (mUnk_4f8 == 0 && mUnk_571[2] == 0) {
            p = func_ov018_02130324(2);
            mUnk_504 = p->mUnk_04;
            mUnk_4f8 = func_0204d6a8(mUnk_504);
            mUnk_571[2] = 1;
            mUnk_57a = 0;
        }
        if (p == 0) {
            return;
        }
        p->mUnk_49c = mId;
        if (mUnk_57a < 4) {
            mUnk_57a++;
            mUnk_528 = 80;
        } else {
            mUnk_528 = 120;
        }
    } else {
        mUnk_528--;
    }
}

BOOL Bosspuku::AdvanceNormalState() {
    AdvanceCurrentFunc(0);
    mUnk_514 = mNodeOffsetPosition.x - mPos.x + ((mFacing != 0 ? -4 : 4) << 12);
    mUnk_518 = mNodeOffsetPosition.y - mPos.y;
    mCollider.mUnk_14.mUnk_00 = mUnk_514;
    mCollider.mUnk_14.mUnk_04 = mUnk_518;
    mCollider.mUnk_14.mUnk_08 = mUnk_51c;
    mCollider.mUnk_14.mUnk_0c = mUnk_520;
    func_ov018_0212ff8c();
    func_ov018_0212fbd4();
    Unk0213250cFn t = func_ov018_0212f900_inline13();
    if (!func_ov018_0212fbd4_inline(&mCurrentFunc, &t)) {
        {
            UnkStruct_02039208 v(mNodeOffsetPosition);
            func_0202004c(&v);
        }
        func_0202002c(1);
    }
    if (mUnk_524 != 0) {
        mUnk_524--;
    }
    return 1;
}

s32 Bosspuku::TryInitOnCreate() {
    if (func_v13(0xa0, data_0208b720) == 0) {
        return 0;
    }
    mScale.x = 0x14cc;
    mScale.y = 0x14cc;
    mScale.z = 0x14cc;
    mFacing = func_ov000_0209acd4(this, &mPos);
    mRotation.mUnk_06 = data_ov000_020c4ec8[mFacing];
    mCenterOffset.x = 0;
    mCenterOffset.y = 0;
    mCenterOffset.z = 0;
    mUnk_51c = 0x10000;
    mUnk_520 = 0xa000;
    mCollider.func_ov000_020a47a0(this, &data_ov018_021323fc, 0);
    mCollider.func_ov000_020a46bc();
    mUnk_1d0.SetBoundsFromObject(this, &data_ov018_021323bc, 0, 0, 0);
    mUnk_578 = 0;
    mUnk_579 = 0;
    mVelocity.x = data_ov018_021323e4[mUnk_53e / 30][mFacing];
    mTargetVelocity.x = mVelocity.x;
    mUnk_4f0 = 0;
    mUnk_4f4 = 0;
    mUnk_4f4 = 0;
    mUnk_4fc = 0;
    mUnk_500 = 0;
    mUnk_504 = 0;
    mUnk_57a = 0;
    mUnk_528 = 60;
    mUnk_52c = 20;
    mUnk_575 = 0;
    for (s32 i = 0; i < 4; i++) {
        mUnk_569[i] = 1;
        mUnk_571[i] = 0;
    }
    mUnk_57e = 0;
    mUnk_580.x = 0x1000;
    mUnk_580.y = 0x1000;
    mUnk_580.z = 0x1000;
    mUnk_540 = 0;
    mUnk_524 = 0;
    SetCurrentFunc(func_ov018_0212f900_inline14(), 0);
    mPendingReactions = 1;
    return 1;
}

void Bosspuku::func_ov018_0212fbd4() {
    if (mUnk_540 != 0) {
        return;
    }
    if (mUnk_53c <= 0) {
        return;
    }
    mUnk_53c--;
    if ((mUnk_53c & 3) == 0) {
        mUnk_576 ^= 1;
    }
    if (mUnk_53c != 0) {
        return;
    }
    Unk0213250cFn t = func_ov018_0212f900_inline15();
    if (!func_ov018_0212fbd4_inline(&mCurrentFunc, &t)) {
        mCollider.func_ov000_020a46bc();
    }
    mUnk_576 = 0;
}

void Bosspuku::RefreshNodeOffsetPosition() {
    MtxFx43 m;
    mBosspukuNsbmdAndNsbca.TryGetNodeMatrix(1, &m);
    Vec3 t = gNodeOffset;
    MTX_MultVec43(&t, &m, &mNodeOffsetPosition);
}

s32 Bosspuku::DrawObject() {
    UnkStruct_02039208 a(mPos);
    UnkStruct_020391f8 b = mRotation;
    func_ov000_020a04c0(&a, &b, 1);
    func_02044814(&data_0208b6e8, a.x, a.y, a.z);
    ConcatRotationsYXZ(&data_0208b6e8, b.mUnk_04, b.mUnk_06, b.mUnk_08);
    if (mUnk_57e == 0) {
        RefreshDrawScale();
    }
    mBosspukuNsbmdAndNsbca.mUnk_60 = data_0208b6e8;
    if (mUnk_576 != 0) {
        NNS_G3dMdlSetMdlFogEnableFlagAll(mBosspukuNsbmdAndNsbca.mUnk_58, 1);
        UnkStruct_020194e0 *p = &mBosspukuNsbmdAndNsbca;
        p->DrawWithScale(&mDrawScale);
        NNS_G3dMdlSetMdlFogEnableFlagAll(mBosspukuNsbmdAndNsbca.mUnk_58, 0);
    } else {
        UnkStruct_020194e0 *p = &mBosspukuNsbmdAndNsbca;
        p->DrawWithScale(&mDrawScale);
    }
    RefreshNodeOffsetPosition();
    return 1;
}

void Bosspuku::NotifyEndRequested() {
    mCollider.func_ov000_020a4658();
}

s32 Bosspuku::Release() {
    mCollider.func_ov000_020a4658();
    return 1;
}
