#include "ov020/code_021315b8_ov020.h"
#include "ov020/unk_types.h"
#include "autoload_2/code_0204c568.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "main/code_020119e8.h"
#include "main/code_02025a44.h"
#include "main/code_0200ce10.h"
#include "main/code_0200da60.h"
#include "main/code_0201f624.h"
#include "main/code_020204d0.h"
#include "main/code_02022a50.h"
#include "ov000/code_020a6d3c.h"
#include "ov000/code_020bec0c.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline BOOL func_ov020_021316a8_inline(s32 a, s32 b) {
    if (a != b) {
        return TRUE;
    }
    return FALSE;
}

Process *func_ov020_02132718() {
    return new UnkStruct_021331e8;
}

Process *func_ov020_021326ec() {
    return new UnkStruct_021331e8;
}

BOOL UnkStruct_021331e8::SetCurrentFunc(const Unk021331e8Fn *newFuncEntry) {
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

void UnkStruct_021331e8::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov020_02133550);
    }
    (this->*(*mCurrentFuncEntry))();
}

void UnkStruct_021331e8::func_ov020_02132510(SlotPlayer *a, s32 b) {
    if (mUnk_4c0 == 2 || mUnk_4c0 == 3) {
        if (a->mUnk_77c & 0x4000000) {
            return;
        }
    }
    if (b == GetCurrentSlotObject()->mOwnerSlot) {
        StartSoundId(0x53, 0);
    } else {
        StartSoundId(0x54, 0);
    }
    func_02020454(b);
    s32 c = func_0202046c(b);
    if (c >= func_ov052_02153a9c()) {
        RequestEnd();
    } else {
        if (mUnk_4c0 != 2 && mUnk_4c0 != 3) {
            data_ov000_020cac98 = 1;
        }
        RequestEnd();
    }
    UnkStruct_02039208 v1(mPos);
    v1.y = v1.y + 0x10000;
    CreateEmitterAt(0xf8, &v1);
    CreateEmitterAt(0xfa, &v1);
}

void UnkStruct_021331e8::ResolveContactWithPlayer(UnkStruct_020a4820 *a, ReactiveObject *b) {
    UnkStruct_021331e8 *c = (UnkStruct_021331e8 *) a->mUnk_04;
    if (c->mUnk_4e4 != 0) {
        return;
    }
    c->mUnk_4e4 = 1;
    func_ov020_02132510((SlotPlayer *) b, b->mOwnerSlot);
}

void UnkStruct_021331e8::ReactToPlayerAttack() {
    s32 a = mOwnerSlot;
    func_ov020_02132510(GetObjectBySlot(a), a);
}

void UnkStruct_021331e8::ReactToPowerThreeContact() {
    UnkStruct_021331e8::ReactToPlayerAttack();
}

void UnkStruct_021331e8::func_v47() {
    UnkStruct_021331e8::ReactToPlayerAttack();
}

void UnkStruct_021331e8::ReactToGroundPoundDive() {
    UnkStruct_021331e8::ReactToPlayerAttack();
}

void UnkStruct_021331e8::ReactToMovingPlayer() {
    UnkStruct_021331e8::ReactToPlayerAttack();
}

void UnkStruct_021331e8::ReactToBlueShellSlide() {
    UnkStruct_021331e8::ReactToPlayerAttack();
}

s32 UnkStruct_021331e8::ReactToHazard() {}

void UnkStruct_021331e8::func_ov020_0213238c() {
    if (mUnk_4d2 == 0) {
        mScale.x = mScale.x - 0x52;
        if (mScale.x <= 0xe66) {
            mScale.x = 0xe66;
            mUnk_4d2 = 1;
        }
    } else if (mUnk_4d2 == 1) {
        mScale.x = mScale.x - 0x82;
        if (mScale.x <= 0xccc) {
            mScale.x = 0xccc;
            mUnk_4d2 = 2;
        }
    } else if (mUnk_4d2 == 2) {
        mScale.x = mScale.x + 0x82;
        if (mScale.x >= 0xe66) {
            mScale.x = 0xe66;
            mUnk_4d2 = 3;
        }
    } else {
        mScale.x = mScale.x + 0x52;
        if (mScale.x >= 0x1000) {
            mScale.x = 0x1000;
            mUnk_4d2 = 0;
        }
    }
    mScale.y = mScale.x;
}

BOOL UnkStruct_021331e8::func_ov020_021322a4() {
    s32 i;
    s32 j;
    s32 a = 0;
    for (i = 0; i < 32; i++) {
        if (data_ov000_020ca4cc[i].mUnk_08 != 0) {
            a++;
        }
    }
    if (a == 0) {
        return FALSE;
    }
    mUnk_4de = a;
    i = a - 1;
    if (i > 0) {
        for (a = 0; a < i; a++) {
            s32 m = i - a;
            for (j = 0; j < m; j++) {
                Unk0209da0c *p = &data_ov000_020ca4cc[j];
                Unk0209da0c *q = &data_ov000_020ca4cc[j + 1];
                if (p->mUnk_08 > q->mUnk_08) {
                    s32 d = p->mUnk_00;
                    s32 e = p->mUnk_04;
                    u16 c = (*(volatile Unk0209da0c *) p).mUnk_08;
                    p->mUnk_00 = q->mUnk_00;
                    p->mUnk_04 = q->mUnk_04;
                    p->mUnk_08 = q->mUnk_08;
                    q->mUnk_00 = d;
                    q->mUnk_04 = e;
                    q->mUnk_08 = c;
                }
            }
        }
    }
    return TRUE;
}

void UnkStruct_021331e8::func_ov020_021320dc(s32 a) {
    s32 b = 0;
    s32 i;
    s32 j;
    if (mUnk_474[0] != 0) {
        b++;
    }
    if (b == 1) {
        return;
    }
    u32 d = 0;
    u16 c = mUnk_4de;
    if (c > 1) {
        d = c * (AdvanceRandomAndSetCaller() & 0x7fff) * 2 >> 16;
        if (mUnk_4c4 & 1 << d) {
            c = mUnk_4de;
            i = c * (AdvanceRandomAndSetCaller() & 0x7fff) * 2;
            d = i;
            d >>= 16;
            s32 f = 0;
            u16 e = mUnk_4de;
            j = (s32) e;
            if (j > 0) {
                u32 g = mUnk_4c4;
                s32 h = 0;
                while (1) {
                    if (!(g & 1 << d)) {
                        break;
                    }
                    d = (u16) (d + 1);
                    if (d >= e) {
                        d = h;
                    }
                    f++;
                    if (f >= e) {
                        break;
                    }
                }
            }
            if (f == e) {
                return;
            }
            if (d >= e) {
                return;
            }
        }
        mUnk_4c4 = mUnk_4c4 | 1 << d;
    }
    mUnk_4c4 = mUnk_4c4 & (-1 ^ 1 << mUnk_4da[b]);
    UnkStruct_02039208 v1;
    v1.x = data_ov000_020ca4cc[d].mUnk_00 + 0x10000;
    v1.y = data_ov000_020ca4cc[d].mUnk_04 - 0x20000;
    v1.z = 0x180000;
    Process *p = func_ov000_020a0b64(0x22, 1, &v1, 0, 0, 0);
    if (p != 0) {
        mUnk_474[b] = p->mId;
        mUnk_4da[b] = d;
        if (a != 0) {
            StartSoundId(0x55, 0);
        }
    }
}

BOOL UnkStruct_021331e8::func_ov020_0213203c() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep++;
        mUnk_4d6 = 600;
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_4d6 != 0) {
            mUnk_4d6--;
        }
        if (mUnk_4d6 == 0) {
            func_ov020_021320dc(1);
        }
        if (mUnk_474[0] != 0) {
            if (func_0204d6a8(mUnk_474[0]) == 0) {
                mUnk_4d6 = 600;
                mUnk_474[0] = 0;
            }
        }
        gProgressMarkerCount = 0;
    }
    return TRUE;
}

BOOL UnkStruct_021331e8::func_ov020_02131f7c() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep++;
        mUnk_4e8 = 0;
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_4e8 == 0) {
            mScale.x = mScale.x + 0x200;
            if (mScale.x >= 0x1800) {
                mScale.x = 0x1800;
                mUnk_4e8 = 1;
                mCollider.func_ov000_020a46bc();
            }
            mScale.y = mScale.x;
        } else if (mUnk_4e8 == 1) {
            mScale.x = mScale.x - 0x200;
            if (mScale.x <= 0x1000) {
                mScale.x = 0x1000;
                mUnk_4e8 = 2;
            }
            mScale.y = mScale.x;
        } else {
            func_ov020_0213238c();
        }
    }
    return TRUE;
}

BOOL UnkStruct_021331e8::func_ov020_02131c54() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep++;
        if (mUnk_4c0 == 3) {
            mVelocity.x = data_ov020_02132f08[mFacing];
            mVelocity.y = 0x6000;
        } else {
            if (mUnk_4e6 != 0) {
                mVelocity.x = data_ov020_02132f00[mFacing];
            } else {
                mVelocity.x = data_ov020_02132f10[mFacing];
            }
            mVelocity.y = 0x7000;
        }
        mUnk_4d8 = 0x28;
        mUnk_4d6 = 600;
        mUnk_4d4 = 0;
        mUnk_4ea = 0;
        mUnk_49c.mUnk_00 = 0xc0000000;
        mUnk_49c.mUnk_04 = 0;
        mUnk_49c.mUnk_08 = 0;
        mUnk_4a8.mUnk_00 = 0xc0000000;
        mUnk_4a8.mUnk_04 = 0;
        mUnk_4a8.mUnk_08 = 0x20000;
        mUnk_4b4.mUnk_00 = 0xc0000000;
        mUnk_4b4.mUnk_04 = 0x10000;
        mUnk_4b4.mUnk_08 = 0x10000;
        mUnk_1d0.SetBoundsFromObject(this, &mUnk_49c, &mUnk_4a8, &mUnk_4b4, 0);
    } else if (mCurrentFuncStep != -1) {
        mUnk_4ec = 0;
        if (mUnk_4ea != 0) {
            mUnk_4ea--;
        }
        if (mUnk_4d8 != 0) {
            mUnk_4d8--;
        }
        if (mUnk_4d8 == 0) {
            mCollider.func_ov000_020a46bc();
        }
        AdvanceVelocityY();
        AdvancePositionByAngle();
        if (mUnk_4e6 != 0) {
            if (mVelocity.y < 0) {
                mUnk_4e6 = 0;
            }
        }
        if (mUnk_4e6 == 0) {
            if (mUnk_4d4 == 0) {
                if (mVelocity.y < 0) {
                    s32 a = 0;
                    if (mUnk_1d0.func_ov000_020a917c()) {
                        a = 1;
                    }
                    if (mUnk_1d0.RefreshContactFlags(0)) {
                        a = 1;
                    }
                    if (mUnk_1d0.func_01ffe778(0, 0)) {
                        a = 1;
                    }
                    if (a == 0) {
                        mUnk_4d4 = 1;
                        mUnk_49c.mUnk_00 = 0;
                        mUnk_4a8.mUnk_00 = 0;
                        mUnk_4b4.mUnk_00 = 0;
                    }
                }
                mUnk_4ea = 0;
            } else {
                u32 b = func_ov000_020991f8();
                if (b & 1) {
                    mVelocity.y = 0x4000;
                    mUnk_4ec = 1;
                }
                if (mUnk_4ea == 0) {
                    if (b & 2) {
                        mVelocity.y = -0x2000;
                        mUnk_4ec = 1;
                    }
                    if (b & 4) {
                        mFacing = mFacing ^ 1;
                        mVelocity.x = -mVelocity.x;
                        mUnk_4ec = 1;
                    }
                }
            }
        }
        func_ov000_0209c820(-0x300);
        if (mUnk_4d6 != 0) {
            mUnk_4d6--;
        }
        if (mUnk_4d6 < 0x78) {
            if (mUnk_4d6 == 0) {
                RequestEnd();
            } else {
                if (mUnk_4e0 != 0) {
                    mUnk_4e0--;
                } else {
                    mUnk_4e0 = 4;
                    mUnk_4e2 = mUnk_4e2 ^ 1;
                }
            }
        }
        mUnk_47c.AddProgressMarker(1);
    }
    return TRUE;
}

void UnkStruct_021331e8::func_ov020_02131bbc() {
    if (mUnk_4c8 == 0) {
        return;
    }
    mUnk_4c8--;
    u8 a = mFacing;
    u8 b = a ^ 1;
    if ((mUnk_4c8 & 1) == 0) {
        b = a;
    }
    SlotPlayer *p = GetObjectBySlot(mUnk_4cc);
    UnkStruct_02039208 v1;
    UnkStruct_02039208 *q = &p->mPos;
    v1.x = q->x;
    v1.y = q->y;
    v1.z = q->z;
    func_ov000_020a0b64(0x22, (b << 31) | 3, &v1, 0, 0, 0);
}

s32 UnkStruct_021331e8::TryInitOnCreate() {
    u32 a = mUnk_08;
    mUnk_4c0 = a & 0xf;
    mUnk_4c8 = (a >> 12) & 0xf;
    mUnk_4c4 = 0;
    mUnk_4e6 = 0;
    mUnk_4e0 = 0;
    mUnk_4e2 = 0;
    mUnk_4d4 = 0;
    mUnk_4e4 = 0;
    mUnk_4d8 = 0;
    mPendingReactions = mPendingReactions & ~6;
    if (mUnk_4c0 == 0) {
        if (func_ov020_021322a4() == 0) {
            return FALSE;
        }
        mVisible = 0;
        mUnk_474[0] = 0;
        mUnk_4da[0] = 0;
        gProgressMarkerCount = 0;
        func_ov020_021320dc(0);
        SetCurrentFunc(&data_ov020_02133550);
    } else if (mUnk_4c0 == 1) {
        SetCurrentFunc(&data_ov020_02133548);
    } else {
        mFacing = ((mUnk_08 >> 31) & 0xff) ^ 1;
        mVerticalAcceleration = -0x300;
        mTargetVelocity.x = 0x1000;
        mTargetVelocity.y = -0x4000;
        mTargetVelocity.z = 0;
        StartSoundId(0x55, &mPos);
        SetCurrentFunc(&data_ov020_02133540);
    }
    if (mUnk_4c0 != 0) {
        if (mUnk_4c0 == 1) {
            mScale.x = 0x100;
            mScale.y = 0x100;
            mScale.z = 0x100;
        } else {
            mScale.x = 0x1000;
            mScale.y = 0x1000;
            mScale.z = 0x1000;
        }
        mCollider.func_ov000_020a47a0(this, &data_ov020_02132f18, 0);
        mCenterOffset.x = 0;
        mCenterOffset.y = 0x10000;
        mCenterOffset.z = 0;
        mRotation.mUnk_06 = gSpinRotation.mUnk_06;
        mPos.z = 0x180000;
        mUnk_4d2 = 0;
        mUnk_4d0 = 5;
        mEndBoundsSize.mUnk_04 = 0x20;
        mEndBoundsSize.mUnk_08 = 0x20;
        mViewBoundsSize.mUnk_04 = 0x20;
        mViewBoundsSize.mUnk_08 = 0x20;
        mBoundsOffset.mUnk_04 = 0x20;
        mBoundsOffset.mUnk_08 = 0x10;
        mUnk_47c.InitForOwner(this);
        mAlwaysInView = 1;
        if (mUnk_4c0 == 1) {
            mUnk_47c.RefreshProgressMarker(1);
        } else {
            mUnk_47c.AddProgressMarker(1);
        }
        if (mUnk_4c8 >= 3) {
            mUnk_4c8 = 3;
        }
        if (mUnk_4c8 != 0) {
            mUnk_4c8--;
        }
        mUnk_4cc = (a >> 8) & 0xf;
        if (a & 0xf0) {
            mUnk_4e6 = 1;
            UnkStruct_02039208 v1(mPos);
            v1.y = v1.y + 0x80000;
            v1.x = v1.x & data_02085aa4;
            mContainingRectId = GetContainingRectId(&v1);
            mPos.y = mPos.y + 0x20000;
            mVelocity.y = 0x8000;
        }
    }
    return TRUE;
}

BOOL UnkStruct_021331e8::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault();
    func_ov020_02131bbc();
    if (mUnk_4c0 != 0) {
        mRotation.mUnk_06 = gSpinRotation.mUnk_06;
    }
    if (mUnk_4c0 == 2 || mUnk_4c0 == 3) {
        if (mVelocity.x < 0) {
            mRotation.mUnk_04 = mRotation.mUnk_04 - 0x100;
        } else {
            mRotation.mUnk_04 = mRotation.mUnk_04 + 0x100;
        }
        if (mUnk_4d8 == 0) {
            UnkStruct_02039208 v1(mPos);
            if (func_ov000_020a76d4(v1.x, v1.y + 0x10000)) {
                mUnk_4ea = 8;
            }
        }
        Unk0200ace4 v2;
        v2.mUnk_00 = mBoundsOffset.mUnk_04 << 12;
        v2.mUnk_04 = mBoundsOffset.mUnk_08 << 12;
        v2.mUnk_08 = mEndBoundsSize.mUnk_04 << 11;
        v2.mUnk_0c = mEndBoundsSize.mUnk_08 << 11;
        if (func_ov000_0209ae88(&mPos, &v2, mContainingRectId)) {
            if (mVelocity.y < 0) {
                RequestEnd();
            }
        }
    }
    mUnk_4ec = 0;
    mUnk_4e4 = 0;
    return TRUE;
}

s32 UnkStruct_021331e8::DrawObject() {
    if (func_ov020_021316a8_inline(data_02085a84, 0)) {
        if (mUnk_4e2 != 0) {
            return TRUE;
        }
        s32 a = 0;
        if (mUnk_3ea != 0) {
            a = 32;
        }
        UnkStruct_020391e8 v1;
        v1.mUnk_04 = mScale.x;
        v1.mUnk_08 = mScale.y;
        UnkStruct_02039208 v2(mPos);
        UnkStruct_020391f8 v3(mRotation);
        func_ov000_020a04c0(&v2, &v3, 1);
        AddMainOamEntriesScrolled(data_ov052_0215c43c, v2.x, v2.y + 0x10000, a, 0, 3, &v1, v3.mUnk_04, 0, 0);
    }
    return TRUE;
}

s32 UnkStruct_021331e8::Release() {
    if (mUnk_4c0 == 1) {
        mUnk_47c.ClearProgressMarker();
    }
    return TRUE;
}

Unk0204c9a4W data_ov020_021331d4 = {{func_ov020_021326ec, 0x22, 0x2f}, 0};
const Unk020a47a0 data_ov020_02132f18 = {0, 0xd000, 0xc000, 0xf000, 6, 0, 0x13, 0x1f8, 0x8000, func_ov000_02098c78};
Unk021331e8Fn data_ov020_02133550 = &UnkStruct_021331e8::func_ov020_0213203c;
const s32 data_ov020_02132f10[] = {0x1000, -0x1000};
Unk021331e8Fn data_ov020_02133548 = &UnkStruct_021331e8::func_ov020_02131f7c;
Unk0204c9a4W data_ov020_021331c8 = {{func_ov020_02132718, 0x21, 0x2e}, 0};
Unk021331e8Fn data_ov020_02133540 = &UnkStruct_021331e8::func_ov020_02131c54;
const s32 data_ov020_02132f08[] = {0x1c00, -0x1c00};
const s32 data_ov020_02132f00[] = {0x1400, -0x1400};
