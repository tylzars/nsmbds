#include "ov016/code_0212f900_ov016.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_0200da60.h"
#include "main/code_020204d0.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "ov000/code_020a25ac.h"
#include "ov010/code_020e6320.h"
#include "ov010/code_020f8464.h"
#include "ov010/code_0211ebe4.h"
#include "ov015/code_02134200.h"
#include "ov016/code_021321b4.h"
#include "ov016/code_021337a8.h"
#include "code_01ffbcac.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "code_0205a094.h"

const s16 data_ov016_021336f4[2] = {0, -20480};
const s16 data_ov016_021336f0[2] = {-1024, 0x400};
const s16 data_ov016_021336ec[2] = {0, 0x5000};
const u8 data_ov016_021336e8[4] = {0x7f, 0x46, 0x28, 0};
const s16 data_ov016_021336f8[2] = {0x400, -1024};
const u16 data_ov016_021336fc[4] = {0x60, 0x30, 0x20, 0};
const u16 data_ov016_02133704[4] = {0, 0x10, 8, 0};
const u16 data_ov016_0213370c[4] = {0x80, 0x60, 0x40, 0};
const s32 data_ov016_0213373c[2] = {-32768, 0x8000};
const s32 data_ov016_02133734[2] = {0x8000, -32768};
const u8 data_ov016_0213372c[8] = {2, 1, 0, 2, 1, 0, 2, 1};
const s32 data_ov016_02133724[2] = {0x2000, -8192};
const s32 data_ov016_0213371c[2] = {0x4000, -16384};
const u8 data_ov016_02133714[8] = {2, 1, 0, 2, 1, 0, 2, 1};
const Vec3 data_ov016_02133744 = {0xa000, 0x2000, 0};
const Vec3 data_ov016_02133750 = {0xa000, 0x2000, 0};
const Vec3 data_ov016_0213375c = {0xa000, 0x2000, 0};
const Vec3 data_ov016_02133768 = {0xa000, 0x2000, 0};
const s32 data_ov016_02133774[3] = {4, 5, 6};
const Vec3 data_ov016_02133780 = {0xa000, 0x2000, 0};
const Unk020a47a0 data_ov016_0213378c = {0, 0, 0, 0, 4, 0, 0x93, 0xfffe, 0, func_ov000_02098c78};

static inline BOOL func_ov016_02132960_inline(s32 a, s32 b) {
    return a == b;
}

static inline BOOL func_ov016_02131b38_inline(s32 a, s32 b) {
    return a == b;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_02133a9c *func_ov016_02133630() {
    return new UnkStruct_02133a9c();
}

BOOL func_ov016_021335d0() {
    func_02009c64(0x5d1, 0);
    func_02009c64(0x5d2, 0);
    func_02009c64(0x550, 0);
    func_02009c64(0x54f, 0);
    func_02009c64(0x5d0, 0);
    LoadKoopaKeyNsbmd();
    return 1;
}

BOOL UnkStruct_02133a9c::SetCurrentFunc(Unk02133a9cFn *newFuncEntry) {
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

void UnkStruct_02133a9c::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov016_02133bd0);
    }
    (this->*(*mCurrentFuncEntry))();
}

void UnkStruct_02133a9c::func_ov016_021334a8() {
    if (mUnk_95c != 0) {
        return;
    }
    if (mUnk_95e <= 1) {
        return;
    }
    mUnk_95a = (mUnk_95a + 1) & 1;
    if (mUnk_95a == 0) {
        mUnk_4b8 = 1;
    } else {
        mUnk_4b8 = 0;
    }
    mUnk_95c = 8;
}

BOOL UnkStruct_02133a9c::func_ov016_021333d4(s32 a) {
    if (mUnk_952 >= 0x96) {
        SetCurrentFunc(&data_ov016_02133bc8);
        s32 d = mUnk_8ec.y - mUnk_5c.y;
        if (d < 0) {
            d = -d;
        }
        func_ov000_0209ab90(6, 0, d + 0x18000, mUnk_11e);
        mUnk_4b8 = 1;
        mUnk_95a = 0;
        mUnk_95c = 0;
        mUnk_95e = 0x10;
        func_ov016_021325e8();
        return 1;
    }
    if (a == 0) {
        SetCurrentFunc(&data_ov016_02133c08);
        mUnk_4b8 = 1;
        mUnk_95a = 0;
        mUnk_95c = 0;
        mUnk_95e = 0x20;
        func_ov016_021325e8();
    }
    return 0;
}

void UnkStruct_02133a9c::ResolveEnemyContact(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {}

void UnkStruct_02133a9c::func_ov016_021332a4(UnkStruct_021284e8 *b) {
    if (GetBlueShellSlideKind(b) == 1) {
        if (mUnk_970 != 0) {
            return;
        }
        u8 i = func_ov000_0209acd4(this, &mUnk_5c);
        UnkStruct_020391e8 v;
        v.mUnk_04 = data_ov016_02133724[i];
        v.mUnk_08 = 0x2000;
        b->KnockBackOrNudgeLight(&v);
        mUnk_970 = 10;
        UnkStruct_02039208 w;
        UnkStruct_02039208 *s = &b->mUnk_5c;
        w.x = s->x;
        w.y = s->y;
        w.z = s->z;
        w.x = w.x + data_ov016_0213373c[i];
        w.y = w.y + 0x8000;
        w.z = 0x200000;
        CreateEmitterAt(0x56, &w);
        CreateEmitterAt(0x57, &w);
    } else {
        b->TryTakeDamage(this, 0, 0x4000, 0);
    }
}

void UnkStruct_02133a9c::ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    if (a == &mUnk_120) {
        mUnk_34c = 0x6e;
        if (mUnk_960 != 0) {
            mUnk_34c = -1;
        }
        s8 s = ((UnkStruct_021284e8 *) b)->mPower;
        if (func_ov016_02132960_inline(s, 3)) {
            mUnk_11e = b->mUnk_11e;
            func_ov000_0209cfc4(b);
            if (func_ov000_0209a80c(a, 0x480, 1, 1) != 0) {
                mUnk_977 = 1;
            } else {
                mUnk_977 = 2;
            }
            return;
        }
        u32 f = 0;
        if (func_ov016_02132960_inline(s, 4)) {
            if ((((UnkStruct_021284e8 *) b)->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) != 0) {
                f = 1;
            }
            mUnk_34c = -1;
        }
        s32 r = func_ov000_0209a80c(a, 0x480, 1, 1);
        if (r != 0) {
            if (r != 2) {
                if (f != 0) {
                    UnkStruct_02039208 v;
                    UnkStruct_02039208 *t = &b->mUnk_5c;
                    v.x = t->x;
                    v.y = t->y;
                    v.z = t->z;
                    {
                        UnkStruct_02039208 q;
                        q.x = v.x;
                        q.y = v.y;
                        q.z = v.z + 0x40000;
                        CreateEmitterAt(0xe2, &q);
                    }
                    StartSoundId(0x6e, &mUnk_5c);
                }
                func_ov000_0209cfc4(b);
                mUnk_97d = b->mUnk_11e;
            } else {
                StartSoundId(0x149, &mUnk_5c);
            }
        } else {
            func_ov016_021332a4((UnkStruct_021284e8 *) b);
        }
    } else {
        if (func_ov016_02132960_inline(((UnkStruct_021284e8 *) b)->mPower, 3)) {
            func_ov000_0209cfc4(b);
            mUnk_977 = 2;
        } else {
            func_ov016_021332a4((UnkStruct_021284e8 *) b);
        }
    }
}

void UnkStruct_02133a9c::ReactToStomp() {
    if (mUnk_977 == 1) {
        mUnk_977 = 0;
        mUnk_981 = mUnk_11e;
        s32 d = mUnk_8ec.y - mUnk_5c.y;
        if (d < 0) {
            d = -d;
        }
        func_ov000_0209ab90(6, 0, d + 0x18000, mUnk_11e);
        SetCurrentFunc(&data_ov016_02133bc0);
        func_020200d4(mUnk_11e, 10);
        StartSoundId(0x1af, &mUnk_5c);
        UnkStruct_02039208 w(mUnk_5c);
        w.func_ov010_02105640_inline(mUnk_5c.x, mUnk_5c.y + 0x4c000, mUnk_5c.z);
        CreateSecondEmitterAt(0x16, w);
        CreateSecondEmitterAt(0x17, w);
        CreateSecondEmitterAt(0x18, w);
        CreateSecondEmitterAt(0x19, w);
        CreateSecondEmitterAt(0x1a, w);
    } else if (mUnk_977 == 2) {
        mUnk_977 = 0;
        SetCurrentFunc(&data_ov016_02133bd8);
        u8 i = func_ov000_0209acd4(this, &mUnk_5c);
        UnkStruct_02039208 v;
        s32 e = mUnk_8ec.y - 0x10000;
        v.x = mUnk_8ec.x + data_ov016_02133734[i];
        v.y = e;
        v.z = 0x200000;
        CreateSecondEmitterAt(0xe, v);
        CreateSecondEmitterAt(0xf, v);
        CreateSecondEmitterAt(0x10, v);
        UnkStruct_020391e8 w;
        w.mUnk_04 = data_ov016_02133724[i];
        w.mUnk_08 = 0x2000;
        GetObjectBySlot(gCurrentSlot)->KnockBackOrNudgeLight(&w);
        mUnk_cc.x = data_ov016_0213371c[i ^ 1];
    } else {
        UnkStruct_021284e8 *p = GetObjectBySlot(mUnk_97d);
        UnkStruct_02039208 *t = &p->mUnk_5c;
        UnkStruct_02039208 v((const Vec3 *) &t->x);
        v = v;
        if (func_ov016_02132960_inline((s32) mCurrentFuncEntry, (s32) &data_ov016_02133c40) && mUnk_960 != 0) {
            p->EnterDefaultAction();
            p->TryJumpWithSpeed(p->mUnk_6bc->mUnk_20 + 0x580, 0, 1, 1, 0);
            s32 x = p->mUnk_b4 >> 2;
            s32 y = x < 0 ? -x : x;
            if (y < 0x2000) {
                if (v.x < mUnk_5c.x) {
                    x = -0x2000;
                } else {
                    x = 0x2000;
                }
            }
            p->mUnk_b4 = x;
            p->mUnk_cc.x = x;
            s32 c = v.z;
            s32 b = v.y;
            s32 a = v.x;
            p->mUnk_5c.x = a;
            p->mUnk_5c.y = b;
            p->mUnk_5c.z = c;
            return;
        }
        s32 n = func_ov016_021327a0();
        if (mUnk_978 != 0) {
            mUnk_952 = 0x96;
        } else {
            mUnk_952 += 0x32;
        }
        if (func_ov016_021333d4(0) == 0) {
            s32 d = mUnk_8ec.y - mUnk_5c.y;
            if (d < 0) {
                d = -d;
            }
            func_ov000_0209ab90(data_ov016_02133774[n], 0, d + 0x18000, mUnk_11e);
        }
        mUnk_979++;
    }
}

void UnkStruct_02133a9c::func_v47() {}

void UnkStruct_02133a9c::ReactToPowerThreeContact() {}

void UnkStruct_02133a9c::ReactToGroundPoundDive() {
    u32 a;
    if (func_ov016_02132960_inline((s32) mCurrentFuncEntry, (s32) (&data_ov016_02133c10))) {
        return;
    }
    UnkStruct_021284e8 *p = GetObjectBySlot(gCurrentSlot);
    UnkStruct_02039208 v;
    UnkStruct_02039208 *t = &p->mUnk_5c;
    v.x = t->x;
    v.y = t->y;
    v.z = t->z;
    s8 s = p->mPower;
    if (func_ov016_02132960_inline(s, 3)) {
        StartSoundId(0x1af, &mUnk_5c);
        StartSoundId(0x14d, &v);
        UnkStruct_02039208 w(mUnk_5c);
        s32 y = mUnk_5c.y;
        s32 z = mUnk_5c.z;
        s32 x = mUnk_5c.x;
        a = y + 0x4c000;
        w.x = x;
        w.y = a;
        w.z = z;
        CreateSecondEmitterAt(0x16, w);
        CreateSecondEmitterAt(0x17, w);
        CreateSecondEmitterAt(0x18, w);
        CreateSecondEmitterAt(0x19, w);
        CreateSecondEmitterAt(0x1a, w);
        mUnk_981 = mUnk_11e;
        func_020200d4(mUnk_11e, 10);
        s32 d = mUnk_8ec.y - mUnk_5c.y;
        if (d < 0) {
            d = -d;
        }
        func_ov000_0209ab90(6, 0, d + 0x18000, mUnk_11e);
        SetCurrentFunc(&data_ov016_02133bc0);
        return;
    }
    if (func_ov016_02132960_inline(s, 4) || func_ov016_02132960_inline(s, 0)) {
        {
            UnkStruct_02039208 q;
            q.x = v.x;
            q.y = v.y;
            q.z = v.z + 0x40000;
            CreateEmitterAt(0xe2, &q);
        }
        StartSoundId(0x1b2, &mUnk_5c);
    } else {
        {
            UnkStruct_02039208 q;
            q.x = v.x;
            q.y = v.y;
            q.z = v.z + 0x40000;
            CreateEmitterAt(0xe1, &q);
        }
        StartSoundId(0x1b2, &mUnk_5c);
    }
    if (mUnk_979 != 0) {
        mUnk_952 = 0x96;
    } else {
        mUnk_952 += 0x4b;
    }
    if (mUnk_952 >= 0x96) {
        SetCurrentFunc(&data_ov016_02133bc8);
        s32 d = mUnk_8ec.y - mUnk_5c.y;
        if (d < 0) {
            d = -d;
        }
        func_ov000_0209ab90(6, 0, d + 0x18000, mUnk_11e);
        mUnk_4b8 = 1;
        mUnk_95a = 0;
        mUnk_95c = 0;
        mUnk_95e = 0x10;
        func_ov016_021325e8();
    } else {
        mUnk_981 = mUnk_11e;
        UnkStruct_021284e8 *r = GetObjectBySlot(mUnk_981);
        mUnk_928 = r->mUnk_cc.y;
        mUnk_92c = v.y;
        r->TryEnterInertAction(1);
        SetCurrentFunc(&data_ov016_02133c10);
        mUnk_4b8 = 1;
        mUnk_95a = 0;
        mUnk_95c = 0;
        mUnk_95e = 0x10;
        func_ov016_021325e8();
        s32 d = mUnk_8ec.y - mUnk_5c.y;
        if (d < 0) {
            d = -d;
        }
        func_ov000_0209ab90(5, 0, d + 0x18000, mUnk_11e);
    }
    mUnk_978++;
}

void UnkStruct_02133a9c::ReactToProjectile() {
    if (mUnk_95e != 0) {
        return;
    }
    mUnk_4b8 = 1;
    mUnk_95c = 0;
    mUnk_95e = 5;
    mUnk_95a = 1;
    StartSoundId(0x1ae, &mUnk_5c);
    mUnk_952 += 10;
    if (func_ov016_021333d4(1) != 0) {
        StartSoundId(0x70, &mUnk_5c);
    }
}

void UnkStruct_02133a9c::ReactToMovingPlayer() {}

void UnkStruct_02133a9c::ReactToPlayerAttack() {}

void UnkStruct_02133a9c::ReactToEnemyContact() {}

void UnkStruct_02133a9c::ReactToBlueShellSlide() {
    SetCurrentFunc(&data_ov016_02133bd8);
    u8 i = func_ov000_0209acd4(this, &mUnk_5c);
    UnkStruct_020391e8 v;
    v.mUnk_04 = data_ov016_02133724[i];
    v.mUnk_08 = 0x2000;
    GetObjectBySlot(gCurrentSlot)->KnockBackOrNudgeLight(&v);
    mUnk_cc.x = data_ov016_0213371c[i ^ 1];
    StartSoundId(0x1ae, &mUnk_5c);
    s32 n = func_ov016_021327a0();
    mUnk_952 += 0x32;
    if (func_ov016_021333d4(0) == 0) {
        s32 d = mUnk_8ec.y - mUnk_5c.y;
        if (d < 0) {
            d = -d;
        }
        func_ov000_0209ab90(data_ov016_02133774[n], 0, d + 0x18000, mUnk_11e);
    } else {
        StartSoundId(0x70, &mUnk_5c);
    }
}

s32 UnkStruct_02133a9c::func_ov016_021327a0() {
    u16 v = mUnk_952;
    s32 r = 0;
    if (v >= 100) {
        r = 2;
        return r;
    }
    if (v >= 50) {
        r = 1;
    }
    return r;
}

void UnkStruct_02133a9c::func_ov016_02132658() {
    mUnk_82c[0].mUnk_00 = mUnk_8ec.x - mUnk_5c.x;
    mUnk_82c[0].mUnk_04 = mUnk_8ec.y - mUnk_5c.y - 0x2000;
    mUnk_120.mUnk_14.mUnk_00 = mUnk_82c[0].mUnk_00;
    mUnk_120.mUnk_14.mUnk_04 = mUnk_82c[0].mUnk_04;
    mUnk_120.mUnk_14.mUnk_08 = mUnk_82c[0].mUnk_08;
    mUnk_120.mUnk_14.mUnk_0c = mUnk_82c[0].mUnk_0c;
    mUnk_82c[1].mUnk_00 = mUnk_8ac.x - mUnk_5c.x;
    mUnk_82c[1].mUnk_04 = mUnk_8ac.y - mUnk_5c.y;
    mUnk_56c.mUnk_14.mUnk_00 = mUnk_82c[1].mUnk_00;
    mUnk_56c.mUnk_14.mUnk_04 = mUnk_82c[1].mUnk_04;
    mUnk_56c.mUnk_14.mUnk_08 = mUnk_82c[1].mUnk_08;
    mUnk_56c.mUnk_14.mUnk_0c = mUnk_82c[1].mUnk_0c;
    mUnk_82c[2].mUnk_00 = mUnk_8bc.x - mUnk_5c.x;
    mUnk_82c[2].mUnk_04 = mUnk_8bc.y - mUnk_5c.y;
    mUnk_61c.mUnk_14.mUnk_00 = mUnk_82c[2].mUnk_00;
    mUnk_61c.mUnk_14.mUnk_04 = mUnk_82c[2].mUnk_04;
    mUnk_61c.mUnk_14.mUnk_08 = mUnk_82c[2].mUnk_08;
    mUnk_61c.mUnk_14.mUnk_0c = mUnk_82c[2].mUnk_0c;
    mUnk_82c[3].mUnk_00 = mUnk_8cc.x - mUnk_5c.x;
    mUnk_82c[3].mUnk_04 = mUnk_8cc.y - mUnk_5c.y;
    mUnk_6cc.mUnk_14.mUnk_00 = mUnk_82c[3].mUnk_00;
    mUnk_6cc.mUnk_14.mUnk_04 = mUnk_82c[3].mUnk_04;
    mUnk_6cc.mUnk_14.mUnk_08 = mUnk_82c[3].mUnk_08;
    mUnk_6cc.mUnk_14.mUnk_0c = mUnk_82c[3].mUnk_0c;
    mUnk_82c[4].mUnk_00 = mUnk_8dc.x - mUnk_5c.x;
    mUnk_82c[4].mUnk_04 = mUnk_8dc.y - mUnk_5c.y;
    mUnk_77c.mUnk_14.mUnk_00 = mUnk_82c[4].mUnk_00;
    mUnk_77c.mUnk_14.mUnk_04 = mUnk_82c[4].mUnk_04;
    mUnk_77c.mUnk_14.mUnk_08 = mUnk_82c[4].mUnk_08;
    mUnk_77c.mUnk_14.mUnk_0c = mUnk_82c[4].mUnk_0c;
}

void UnkStruct_02133a9c::func_ov016_021325e8() {
    if (mUnk_962 == 0) {
        return;
    }
    mUnk_120.func_ov000_020a4658();
    mUnk_56c.func_ov000_020a4658();
    mUnk_61c.func_ov000_020a4658();
    mUnk_6cc.func_ov000_020a4658();
    mUnk_77c.func_ov000_020a4658();
    mUnk_962 = 0;
}

void UnkStruct_02133a9c::func_ov016_02132578() {
    if (mUnk_962 != 0) {
        return;
    }
    mUnk_120.func_ov000_020a46bc();
    mUnk_56c.func_ov000_020a46bc();
    mUnk_61c.func_ov000_020a46bc();
    mUnk_6cc.func_ov000_020a46bc();
    mUnk_77c.func_ov000_020a46bc();
    mUnk_962 = 1;
}

BOOL UnkStruct_02133a9c::func_ov016_02132454() {
    UnkStruct_021284e8 *p = func_ov000_020a069c(0, 0);
    UnkStruct_02039208 a;
    UnkStruct_02039208 *s = &p->mUnk_5c;
    a.x = s->x;
    a.y = s->y;
    a.z = s->z;
    UnkStruct_02039208 b;
    UnkStruct_02039208 *t = &p->mUnk_8c;
    b.x = t->x;
    b.y = t->y;
    b.z = t->z;
    UnkStruct_02039208 c = ComputeVectorDifference(&ComputeVectorSum(&a, &b), &mUnk_8fc);
    c.z = 0;
    u8 r = func_ov000_0209acd4(this, &mUnk_5c);
    if (mUnk_2bd == r) {
        if (mUnk_2bd != 0) {
            mUnk_974 = func_02043b6c(c.x, -c.y) + 0xc000;
        } else {
            mUnk_974 = func_02043b6c(c.x, -c.y) - 0x4000;
        }
        return 1;
    }
    return 0;
}

void UnkStruct_02133a9c::func_ov016_021323d0() {
    UnkStruct_02039208 v(mUnk_5c);
    v.y = mUnk_88c.y - 0x8000;
    CreateSecondEmitterAt(0x11, v);
    CreateSecondEmitterAt(0x12, v);
    s32 t = mUnk_88c.y - 0x8000;
    v.y = t;
    s32 w = t;
    func_020220d8(0x13, v, &w);
}

void UnkStruct_02133a9c::func_ov016_0213233c() {
    UnkStruct_02039208 v(mUnk_5c);
    v.y = mUnk_88c.y - 0x8000;
    mUnk_940 = KeepOrCreateSecondEmitterEntry(mUnk_940, 0x20, v, 0, 0, 0, 0);
    mUnk_944 = KeepOrCreateSecondEmitterEntry(mUnk_944, 0x21, v, 0, 0, 0, 0);
}

void UnkStruct_02133a9c::func_ov016_021322a0() {
    mUnk_972++;
    if (mUnk_972 & 0x100) {
        mUnk_cc.x = 0x400;
    } else {
        mUnk_cc.x = -0x400;
    }
    UnkStruct_02039208 v(mUnk_5c);
    v.y = mUnk_88c.y - 0x8000;
    mUnk_948 = KeepOrCreateSecondEmitterEntry(mUnk_948, 0x1f, v, 0, 0, 0, 0);
}

BOOL UnkStruct_02133a9c::func_ov016_021321b4() {
    if (mUnk_2bd != 0) {
        mUnk_93e += data_ov016_021336f0[mUnk_984];
        s16 v = mUnk_93e;
        if (data_ov016_021336ec[1] <= v || v <= data_ov016_021336ec[0]) {
            mUnk_93e = data_ov016_021336ec[mUnk_984];
            return 1;
        }
        return 0;
    }
    mUnk_93e += data_ov016_021336f8[mUnk_984];
    s16 v = mUnk_93e;
    if (data_ov016_021336f4[0] <= v || v <= data_ov016_021336f4[1]) {
        mUnk_93e = data_ov016_021336f4[mUnk_984];
        return 1;
    }
    return 0;
}

BOOL UnkStruct_02133a9c::func_ov016_021320d8() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        s32 z = 0;
        mUnk_cc.x = z;
        mUnk_cc.y = z;
        mUnk_cc.z = z;
    } else if (s != -1) {
        if ((gFlags & ((u64) 1 << (mUnk_33c - 1))) != 0) {
            SetCurrentFunc(&data_ov016_02133be8);
            StartShakeOnMatchingSlots(7, mUnk_2be);
            mUnk_94c = 1;
            s16 h = (u16) ((mUnk_88c.x - 0x20000) >> 12);
            data_ov000_020cad40->func_ov000_020acf50(h, 1);
        }
    }
    return 1;
}

BOOL UnkStruct_02133a9c::func_ov016_02131f74() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mUnk_958 = 0x40;
        mUnk_982 = 1;
    } else if (s != -1) {
        if (mUnk_958 != 0) {
            mUnk_958--;
        }
        if (mUnk_958 == 0x20) {
            mUnk_3f4.func_02019440(2, 0x40000000, 0x800, 0);
            StartSoundId(0xc2, &mUnk_5c);
        }
        if (mUnk_958 == 1) {
            mUnk_cc.y = 0x4000;
            func_ov016_021323d0();
            StartSoundId(0xc3, &mUnk_5c);
            StartSeqRememberingId(7);
            func_0202000c(1);
        }
        if (mUnk_958 == 0) {
            AdvancePositionByAngle();
            u32 f = 0;
            if (mUnk_5c.y >= mUnk_914) {
                mUnk_5c.y = mUnk_914;
                f = 1;
            }
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0 && f != 0) {
                ClearShakesWrapper();
                mUnk_94c = 0;
                SetCurrentFunc(&data_ov016_02133c00);
            }
            mUnk_3f4.mUnk_90.func_0201feb8();
        } else if (mUnk_958 <= 0x20) {
            func_ov016_0213233c();
        }
    }
    return 1;
}

BOOL UnkStruct_02133a9c::func_ov016_02131e70() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        s32 z = 0;
        mUnk_3f4.func_02019440(z, z, 0x800, z);
        mUnk_958 = 0x80;
    } else if (s != -1) {
        if (mUnk_958 == 0x60) {
            func_ov010_0211f2ec(GetObjectBySlot(mUnk_981));
            mUnk_97e = 0;
            data_ov000_020ca880 &= ~1;
            data_ov000_020ca898 &= ~0x10;
        }
        if (mUnk_958 != 0) {
            mUnk_958--;
        } else {
            mUnk_97b = ((AdvanceRandomAndSetCaller() & 0x7fff) * 6) >> 15;
            SetCurrentFunc(&data_ov016_02133c28);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_02133a9c::func_ov016_02131b38() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mUnk_958 = 0x40;
        mUnk_97f = ((AdvanceRandomAndSetCaller() & 0x7fff) * 10) >> 15;
        if (((1 << mUnk_97f) & mUnk_968) != 0) {
            u8 t = ((AdvanceRandomAndSetCaller() & 0x7fff) * 5) >> 15;
            if (mUnk_97f < 5) {
                mUnk_97f = t + 5;
            } else {
                mUnk_97f = t;
            }
        }
        mUnk_980 = ((AdvanceRandomAndSetCaller() & 0x7fff) << 1) >> 15;
    } else if (s != -1) {
        u8 k = mUnk_97f;
        s32 w = mUnk_88c.x + 0x20000 + (k << 16) + (mUnk_980 << 15);
        if (mUnk_958 != 0) {
            mUnk_958--;
        } else {
            UnkStruct_021284e8 *p = func_ov000_020a069c(0, 0);
            UnkStruct_02039208 *a = &p->mUnk_5c;
            UnkStruct_02039208 v;
            v.x = a->x;
            v.y = a->y;
            v.z = a->z;
            s32 d = 0x20000;
            if (func_ov016_02131b38_inline(p->mPower, 3)) {
                d = 0x40000;
            }
            for (u8 i = 0; i < 6; i++) {
                if (w - d > v.x) {
                    break;
                }
                if (w + d < v.x) {
                    break;
                }
                mUnk_97f = ((AdvanceRandomAndSetCaller() & 0x7fff) * 6) >> 15;
                if (k < 6) {
                    mUnk_97f += 6;
                }
                if (((1 << mUnk_97f) & mUnk_968) != 0) {
                    mUnk_97f++;
                }
                k = mUnk_97f;
                w = mUnk_88c.x + 0x20000;
                w += k << 16;
                if (w >= mUnk_88c.x + 0xc8000) {
                    w = mUnk_88c.x + 0xc8000;
                }
            }
            mUnk_968 = 0;
            mUnk_968 |= 1 << mUnk_97f;
            mUnk_5c.x = w;
            mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
            mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
            mUnk_96e = 0;
            mUnk_97a = 0;
            u32 f = 0;
            s32 n = func_ov016_021327a0();
            if (n != 0) {
                u8 x;
                if (n == 1) {
                    x = data_ov016_02133714[mUnk_97b];
                } else {
                    x = data_ov016_0213372c[mUnk_97b];
                }
                mUnk_97b++;
                if (mUnk_97b >= 6) {
                    mUnk_97b = 0;
                }
                if (x == 0) {
                    mUnk_97a = 1;
                    SetCurrentFunc(&data_ov016_02133c30);
                    func_ov016_02132578();
                    mUnk_960 = 10;
                    f = 1;
                } else if (x == 2) {
                    mUnk_96e = 1;
                } else {
                    mUnk_96e = 2;
                }
            }
            if (f == 0) {
                SetCurrentFunc(&data_ov016_02133c40);
            }
            StartShakeOnMatchingSlots(7, mUnk_2be);
            mUnk_94c = 1;
        }
    }
    return 1;
}

BOOL UnkStruct_02133a9c::func_ov016_0213198c() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        s32 z = 0;
        mUnk_3f4.func_02019440(2, 0x40000000, 0x800, z);
        mUnk_958 = 0x20;
        mUnk_920 = mUnk_91c + 0x38000;
        mUnk_924 = mUnk_91c + 0x30000;
        if (mUnk_96e != 0 && mUnk_96e != 2) {
            mUnk_920 = mUnk_91c + 0x20000;
            mUnk_924 = mUnk_91c + 0x18000;
        }
        StartSoundId(0xc2, &mUnk_5c);
    } else if (s != -1) {
        if (mUnk_958 != 0) {
            mUnk_958--;
        }
        if (mUnk_958 == 1) {
            mUnk_cc.y = 0x2000;
            mUnk_960 = 10;
            func_ov016_021323d0();
            func_ov016_02132578();
            StartSoundId(0xc3, &mUnk_5c);
        }
        if (mUnk_958 == 0) {
            AdvancePositionByAngle();
            u32 f = 0;
            if (mUnk_5c.y >= mUnk_920) {
                mUnk_5c.y = mUnk_920;
                f = 1;
            }
            if (mUnk_5c.y >= mUnk_924) {
                if (mUnk_94c != 0) {
                    ClearShakesWrapper();
                    mUnk_94c = 0;
                }
            }
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0 && f != 0) {
                SetCurrentFunc(&data_ov016_02133c38);
            }
            mUnk_3f4.mUnk_90.func_0201feb8();
        } else {
            func_ov016_0213233c();
        }
    }
    return 1;
}

BOOL UnkStruct_02133a9c::func_ov016_0213173c() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        s32 z = 0;
        mUnk_3f4.func_02019440(z, z, 0x800, z);
        s32 i = func_ov016_021327a0();
        mUnk_958 = data_ov016_021336fc[i];
        if (mUnk_2bd != func_ov000_0209acd4(this, &mUnk_5c)) {
            mUnk_964 = 1;
            mUnk_966 = 0;
            mUnk_984 = 1;
            mUnk_93e = 0;
            mUnk_96a = 1;
            mUnk_97c = 1;
            mUnk_96e = 0;
        } else if (mUnk_96e != 0) {
            mUnk_958 = data_ov016_02133704[i];
        }
        if (mUnk_2bd != 0) {
            mUnk_972 = 0;
        } else {
            mUnk_972 = 0x100;
        }
    } else if (s != -1) {
        func_ov016_021322a0();
        mUnk_cc.y = 0;
        AdvancePositionByAngle();
        if (mUnk_958 != 0) {
            mUnk_958--;
        }
        if (mUnk_958 == 0 && mUnk_964 == 0) {
            mUnk_96a = 0;
            if (mUnk_96e == 1) {
                SetCurrentFunc(&data_ov016_02133c18);
            } else if (mUnk_96e == 2) {
                if (mUnk_2bd == func_ov000_0209acd4(this, &mUnk_5c)) {
                    SetCurrentFunc(&data_ov016_02133c28);
                } else {
                    SetCurrentFunc(&data_ov016_02133c18);
                }
            } else {
                if (mUnk_2bd == func_ov000_0209acd4(this, &mUnk_5c)) {
                    mUnk_97a = 0;
                    SetCurrentFunc(&data_ov016_02133c30);
                } else {
                    SetCurrentFunc(&data_ov016_02133c18);
                }
            }
        }
        if (mUnk_964 != 0) {
            if (func_ov016_021321b4() != 0) {
                mUnk_966++;
                if (mUnk_966 < 2) {
                    mUnk_984 ^= 1;
                } else {
                    mUnk_964 = 0;
                    mUnk_96a = 0;
                }
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_02133a9c::func_ov016_02131560() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        s32 z = 0;
        mUnk_3f4.func_02019440(2, 0x40000000, 0x800, z);
        StartSoundId(0xc2, &mUnk_5c);
        if (mUnk_97a != 0) {
            mUnk_958 = 0x20;
        } else {
            mUnk_cc.y = 0x4000;
            mUnk_958 = z;
        }
    } else if (s == -1) {
        mUnk_97a = 0;
    } else {
        if (mUnk_958 != 0) {
            mUnk_958--;
        }
        if (mUnk_958 == 1) {
            mUnk_cc.y = 0x4000;
            func_ov016_021323d0();
            StartSoundId(0xc3, &mUnk_5c);
        }
        if (mUnk_958 == 0) {
            AdvancePositionByAngle();
            u32 f = 0;
            if (mUnk_5c.y >= mUnk_914) {
                mUnk_5c.y = mUnk_914;
                f = 1;
            }
            if (mUnk_5c.y >= mUnk_918) {
                if (mUnk_94c != 0) {
                    ClearShakesWrapper();
                    mUnk_94c = 0;
                }
            }
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0 && f != 0) {
                SetCurrentFunc(&data_ov016_02133c28);
            }
            UnkStruct_02039208 v(mUnk_5c);
            v.y = mUnk_88c.y - 0x8000;
            mUnk_948 = KeepOrCreateSecondEmitterEntry(mUnk_948, 0x1f, v, 0, 0, 0, 0);
            mUnk_3f4.mUnk_90.func_0201feb8();
        } else {
            func_ov016_0213233c();
        }
    }
    return 1;
}

BOOL UnkStruct_02133a9c::func_ov016_0213131c() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        s32 z = 0;
        mUnk_3f4.func_02019440(1, 0x40000000, 0x800, z);
        mUnk_910 = z;
        mUnk_96a = 1;
        mUnk_97c = z;
        mUnk_93c = 0x1000;
        mUnk_96c = z;
        mUnk_cc.y = z;
        if (mUnk_2bd != 0) {
            mUnk_972 = z;
        } else {
            mUnk_972 = 0x100;
        }
    } else if (s != -1) {
        func_ov016_021322a0();
        AdvancePositionByAngle();
        if (mUnk_96c == 0) {
            if (func_ov016_02132454() != 0) {
                u16 t;
                if (mUnk_2bd != 0) {
                    t = 0x9000 - mUnk_974;
                } else {
                    t = mUnk_974 + 0x1000;
                }
                if ((s16) t >= 0x3000) {
                    t = 0x3000;
                }
                if ((s16) t < -0x800) {
                    t = 0xf800;
                }
                mUnk_93c = t;
                mUnk_96c = 1;
                if (mUnk_2bd != 0) {
                    mUnk_974 = 0x9000 - t;
                } else {
                    mUnk_974 = t - 0x1000;
                }
            } else {
                SetCurrentFunc(&data_ov016_02133bf0);
                mUnk_96a = 0;
                mUnk_96c = 0;
            }
        } else {
            s32 r = (mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000;
            if (r == 0xc000 && mUnk_910 != r) {
                s16 h = mUnk_974;
                UnkStruct_02039208 v(mUnk_8fc);
                UnkStruct_02039208 w;
                w.x = 0x1000;
                w.y = 0x1000;
                w.z = 0x1000;
                AddModelProjectileWithRotation(3, &v, 0, h, &w, 0);
                mUnk_910 = r;
                StartSoundId(0xc5, &mUnk_5c);
            }
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                SetCurrentFunc(&data_ov016_02133bf0);
                mUnk_96a = 0;
            }
            mUnk_3f4.mUnk_90.func_0201feb8();
        }
    }
    return 1;
}

BOOL UnkStruct_02133a9c::func_ov016_02131258() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        s32 z = 0;
        mUnk_3f4.func_02019440(z, z, 0x800, z);
        mUnk_958 = data_ov016_0213370c[func_ov016_021327a0()];
    } else if (s != -1) {
        func_ov016_021322a0();
        AdvancePositionByAngle();
        if (mUnk_958 != 0) {
            mUnk_958--;
        } else {
            mUnk_cc.x = 0;
            SetCurrentFunc(&data_ov016_02133c18);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_02133a9c::func_ov016_02131128() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        s32 z = 0;
        mUnk_3f4.func_02019440(4, 0x40000000, 0x800, z);
        mUnk_cc.y = -0x3000;
        func_ov016_021323d0();
        StartSoundId(0xc4, &mUnk_5c);
        StartShakeOnMatchingSlots(7, mUnk_2be);
        mUnk_94c = 1;
    } else if (s == -1) {
        func_ov016_021325e8();
    } else {
        AdvancePositionByAngle();
        u32 f = 0;
        if (mUnk_5c.y <= mUnk_91c) {
            mUnk_5c.y = mUnk_91c;
            f = 1;
        }
        if (mUnk_5c.y < mUnk_91c + 0x8000) {
            func_ov016_021325e8();
        }
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0 && f != 0) {
            if (mUnk_94c != 0) {
                ClearShakesWrapper();
                mUnk_94c = 0;
            }
            SetCurrentFunc(&data_ov016_02133be0);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_02133a9c::func_ov016_02130ff4() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mUnk_3f4.func_02019440(3, 0x40000000, 0x800, 0);
        if (mUnk_5c.y <= mUnk_920) {
            mUnk_cc.y = 0x3800;
        } else {
            mUnk_cc.y = 0x2000;
        }
        if (mUnk_94c != 0) {
            ClearShakesWrapper();
            mUnk_94c = 0;
        }
        s32 z = 0;
        mUnk_cc.x = z;
        mUnk_bc = -0x300;
        mUnk_dc.x = z;
        mUnk_dc.y = -0x4000;
        mUnk_dc.z = z;
        func_ov016_021323d0();
        StartSoundId(0xc4, &mUnk_5c);
    } else if (s != -1) {
        func_ov000_020a08a4();
        AdvancePositionByAngle();
        u32 f = 0;
        if (mUnk_5c.y <= mUnk_91c) {
            mUnk_5c.y = mUnk_91c;
            f = 1;
        }
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0 && f != 0) {
            SetCurrentFunc(&data_ov016_02133be0);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_02133a9c::func_ov016_02130eb8() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        s32 z = 0;
        mUnk_3f4.func_02019440(5, 0x40000000, 0x800, z);
        mUnk_2cc = 0x20;
        mUnk_930 = mUnk_5c.y;
        mUnk_cc.x = 0;
        mUnk_cc.y = -0x3000;
        mUnk_3e9 = 1;
    } else if (s == -1) {
        mUnk_3e9 = 0;
    } else {
        func_ov000_020a08a4();
        AdvancePositionByAngle();
        UnkStruct_021284e8 *p = GetObjectBySlot(mUnk_981);
        UnkStruct_02039208 v;
        UnkStruct_02039208 *a = &p->mUnk_5c;
        s32 w = a->x;
        v.x = w;
        v.y = a->y;
        s32 z = a->z;
        v.z = z;
        s32 y = mUnk_8ec.y + 0x6000;
        v.y = y;
        p->mUnk_5c.x = w;
        p->mUnk_5c.y = y;
        p->mUnk_5c.z = z;
        if (mUnk_5c.y <= mUnk_930 - 0x8000) {
            mUnk_5c.y = mUnk_930 - 0x8000;
        }
        s32 r = (mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000;
        if (r == 0xf000) {
            SetCurrentFunc(&data_ov016_02133c20);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_02133a9c::func_ov016_02130d0c() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        UnkStruct_021284e8 *p = GetObjectBySlot(mUnk_981);
        mUnk_983 = mUnk_981;
        p->EnterDefaultAction();
        UnkStruct_02039208 v;
        {
            UnkStruct_02039208 *a = &p->mUnk_5c;
            v.x = a->x;
            v.y = a->y;
            v.z = a->z;
        }
        UnkStruct_02039208 *q = &p->mUnk_cc;
        s32 x;
        if (v.x < mUnk_5c.x) {
            x = -0x6000;
        } else {
            x = 0x6000;
        }
        q->x = x;
        p->mUnk_b4 = x;
        s32 c = q->z;
        s32 b = q->y;
        s32 d = q->x;
        p->mUnk_cc.x = d;
        p->mUnk_cc.y = b;
        p->mUnk_cc.z = c;
        (p)->func_ov011_0212beb8(0x3800, 8, 1, 1, 0);
        s32 y = mUnk_92c;
        s32 z = v.z;
        s32 w = v.x;
        v.y = y;
        p->mUnk_5c.x = w;
        p->mUnk_5c.y = y;
        p->mUnk_5c.z = z;
        p->mUnk_77c |= 0x80000000;
        mUnk_cc.x = 0;
        mUnk_cc.y = 0x3000;
    } else if (s == -1) {
        UnkStruct_021284e8 *p = GetObjectBySlot(mUnk_983);
        p->mUnk_778 &= ~0x80000;
        func_ov016_02132578();
    } else {
        u32 f = 0;
        if (mUnk_5c.y >= mUnk_930) {
            mUnk_5c.y = mUnk_930;
            f = 1;
        }
        func_ov000_020a08a4();
        AdvancePositionByAngle();
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0 && f != 0) {
            mUnk_cc.x = 0;
            SetCurrentFunc(&data_ov016_02133c18);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_02133a9c::func_ov016_02130c44() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mUnk_c4 = 0x300;
        mUnk_cc.y = 0;
        mUnk_dc.x = 0;
        mUnk_3f4.func_02019440(3, 0x40000000, 0x800, 0);
    } else if (s != -1) {
        func_ov000_020a08c4();
        AdvancePositionByAngle();
        s32 a = mUnk_88c.x;
        s32 b = a + 0xc8000;
        if (mUnk_5c.x <= a) {
            mUnk_5c.x = a;
        }
        if (mUnk_5c.x >= b) {
            mUnk_5c.x = b;
        }
        if (mUnk_dc.x == mUnk_cc.x) {
            SetCurrentFunc(&data_ov016_02133c18);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_02133a9c::func_ov016_02130a1c() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mUnk_3f4.func_02019440(5, 0x40000000, 0x800, 0);
        mUnk_cc.x = 0;
        mUnk_cc.y = -0x3000;
        mUnk_94e = 0x3c;
        mUnk_976 = 0;
        mUnk_930 = mUnk_5c.y;
        UnkStruct_021284e8 *p = GetObjectBySlot(mUnk_981);
        ((void (*)(UnkStruct_021284e8 *, s32))(*(void ***) p)[45])(p, 1);
        mUnk_4b8 = 1;
        mUnk_95a = 0;
        mUnk_95c = 0;
        mUnk_95e = 0x20;
    } else if (s == -1) {
        UnkStruct_021284e8 *p = GetObjectBySlot(mUnk_981);
        ((void (*)(UnkStruct_021284e8 *))(*(void ***) p)[46])(p);
    } else {
        AdvancePositionByAngle();
        UnkStruct_021284e8 *p = GetObjectBySlot(mUnk_981);
        UnkStruct_02039208 *q = &p->mUnk_5c;
        UnkStruct_02039208 v(*q);
        v.y = mUnk_8ec.y + 0x6000;
        p->mUnk_5c.func_ov010_02105640_inline(v.x, v.y, v.z);
        if (mUnk_5c.y <= mUnk_930 - 0x8000) {
            mUnk_5c.y = mUnk_930 - 0x8000;
        }
        if (mUnk_976 == 0) {
            mScale.y -= 0x100;
            mScale.x += 0x100;
            if (mScale.x >= 0x1800) {
                mScale.x = 0x1800;
                mUnk_94e = 0x20;
                mUnk_976++;
            }
        } else if (mUnk_976 == 1) {
            if (mUnk_94e != 0) {
                mUnk_94e--;
            }
            if (mUnk_94e == 0) {
                mUnk_976++;
            }
        } else {
            mScale.y += 0x200;
            mScale.x -= 0x200;
            if (mScale.x <= 0x1000) {
                mScale.x = 0x1000;
                mScale.y = 0x1000;
                mScale.z = 0x1000;
                SetCurrentFunc(&data_ov016_02133bc8);
                func_ov016_021325e8();
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

void UnkStruct_02133a9c::func_ov016_021309ac() {
    s32 r = (mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000;
    if (r != 0x30000 && r != 0x41000) {
        return;
    }
    if (mUnk_938 == r) {
        return;
    }
    mUnk_938 = r;
    u32 i = 0;
    if (r == 0x41000) {
        i = 1;
    }
    StartSoundIdWithVolume(0x1b0, &mUnk_5c, data_ov016_021336e8[i]);
}

BOOL UnkStruct_02133a9c::func_ov016_02130840() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        StopSeqAndClearRequest(30);
        s32 z = 0;
        mUnk_3f4.func_02019440(6, 0x40000000, 0x800, z);
        mUnk_cc.x = z;
        mUnk_cc.y = 0x4000;
        if (mUnk_94c != 0) {
            ClearShakesWrapper();
            mUnk_94c = z;
        }
        data_ov000_020ca298 = 0;
        data_ov000_020ca8c0 |= 1;
        StopSeqAndClearRequest(60);
        mUnk_3e6 = 1;
        GetObjectBySlot(data_ov000_020ca298)->mUnk_7b7 = 0;
        mUnk_958 = 0x51;
        mUnk_954 = 0;
        mUnk_950 = 0;
        mUnk_938 = 0;
    } else if (s != -1) {
        AdvancePositionByAngle();
        u32 f = 0;
        if (mUnk_5c.y >= mUnk_914) {
            mUnk_5c.y = mUnk_914;
            f = 1;
        }
        s32 r = (mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000;
        if (r >= 0x3c000) {
            func_ov016_02130510();
        }
        func_ov016_021309ac();
        if (r >= 0x40000 && f != 0) {
            SetCurrentFunc(&data_ov016_02133bf8);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

void UnkStruct_02133a9c::func_ov016_02130510() {
    if (mUnk_958 != 0) {
        mUnk_958--;
    }
    UnkStruct_02039208 v;
    u8 n = 0;
    if (mUnk_958 == 0x50) {
        v.x = mUnk_8ac.x;
        v.y = mUnk_8ac.y;
        v.z = mUnk_8ac.z;
        n++;
    }
    if (mUnk_958 == 0x48) {
        v.x = mUnk_8bc.x;
        v.y = mUnk_8bc.y;
        v.z = mUnk_8bc.z;
        n++;
    }
    if (mUnk_958 == 0x40) {
        v.x = mUnk_8cc.x;
        v.y = mUnk_8cc.y;
        v.z = mUnk_8cc.z;
        n++;
    }
    if (mUnk_958 == 0x38) {
        v.x = mUnk_8dc.x;
        v.y = mUnk_8dc.y;
        v.z = mUnk_8dc.z;
        n++;
    }
    if (mUnk_958 == 0x30) {
        v.x = mUnk_8ec.x;
        v.y = mUnk_8ec.y;
        v.z = mUnk_8ec.z;
        n++;
    }
    if (n != 0) {
        StartSoundId(0x1b3, &v);
        CreateSecondEmitterAt(0xc, v);
        CreateSecondEmitterAt(0xd, v);
    }
    if (mUnk_958 != 0) {
        return;
    }
    if (mUnk_950 < 5) {
        if (mUnk_954 != 0) {
            mUnk_954--;
        }
        if (mUnk_954 == 0) {
            mUnk_954 = 8;
            mUnk_934 += 0x1000;
            if (mUnk_950 == 0) {
                v.x = mUnk_8ac.x;
                v.y = mUnk_8ac.y;
                v.z = mUnk_8ac.z;
            } else if (mUnk_950 == 1) {
                v.x = mUnk_8bc.x;
                v.y = mUnk_8bc.y;
                v.z = mUnk_8bc.z;
            } else if (mUnk_950 == 2) {
                v.x = mUnk_8cc.x;
                v.y = mUnk_8cc.y;
                v.z = mUnk_8cc.z;
            } else if (mUnk_950 == 3) {
                v.x = mUnk_8dc.x;
                v.y = mUnk_8dc.y;
                v.z = mUnk_8dc.z;
            } else if (mUnk_950 == 4) {
                v.x = mUnk_8ec.x;
                v.y = mUnk_8ec.y;
                v.z = mUnk_8ec.z;
            }
            mUnk_950++;
            StartSoundId(0xc6, &v);
            if (mUnk_950 == 5) {
                CreateSecondEmitterAt(6, v);
                CreateSecondEmitterAt(7, v);
                CreateSecondEmitterAt(8, v);
                CreateSecondEmitterAt(9, v);
                CreateSecondEmitterAt(10, v);
                CreateSecondEmitterAt(11, v);
            } else {
                CreateSecondEmitterAt(0, v);
                CreateSecondEmitterAt(1, v);
                CreateSecondEmitterAt(2, v);
                CreateSecondEmitterAt(3, v);
                CreateSecondEmitterAt(4, v);
                CreateSecondEmitterAt(5, v);
            }
        }
    }
}

BOOL UnkStruct_02133a9c::func_ov016_02130434() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
    } else if (s != -1) {
        func_ov016_02130510();
        *mUnk_54c.mUnk_14 = mUnk_934;
        func_ov016_021309ac();
        if (mUnk_958 == 0 && mUnk_950 >= 5) {
            UnkStruct_02039208 v(mUnk_8ec);
            v.y += 0x8000;
            func_ov000_020a0b64(0x5d, 0, &v, 0, 0, 0);
            RequestEndAndAdjustEntry(1);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

s32 UnkStruct_02133a9c::TryCreateModelsOrLocateTex() {
    void *a = FindSlotFileData(0x5d1);
    void *b = FindSlotFileData(0x5d0);
    if (!mUnk_3f4.TryInitModelAndAnm((NNSG3dResFileHeader *) a, b, 0, 0, 0)) {
        return 0;
    }
    void *c = FindSlotFileData(0x5d2);
    if (!((UnkStruct_02018c3c *) &mUnk_54c)->InitAnmObj(&mUnk_3f4.mUnk_04, c, 0, 0)) {
        return 0;
    }
    void *d = FindSlotFileData(0x550);
    return mUnk_4bc.InitModelRenderObject((NNSG3dResFileHeader *) d, 0, 0) != 0;
}

void UnkStruct_02133a9c::func_ov016_02130368(void *a) {
    mUnk_3f4.mUnk_04.mPtrUser = a;
}

void WriteNodeRotationYOrX(NNSG3dRS *a) {
    UnkStruct_02133a9c *p;
    if (a->mC[1] != 6) {
        return;
    }
    p = (UnkStruct_02133a9c *) a->mRenderObj->mPtrUser;
    if (p == 0) {
        return;
    }
    if (p->mUnk_96a == 0) {
        return;
    }
    a->mJntAnmResult->mFlag &= ~2;
    if (p->mUnk_97c == 0) {
        WriteRotationMatrixY(&data_0208b6e8, p->mUnk_93c);
    } else {
        WriteRotationMatrixX(&data_0208b6e8, p->mUnk_93e);
    }
    CopyMatrix(data_0208b6e8.mAxes.mElements, a->mJntAnmResult->mRot.mElements);
}

void UnkStruct_02133a9c::SetRenderObjectCallback(NNSG3dSbcCallBackFunc a) {
    mUnk_3f4.SetRenderObjectCallback(a, 0, 6, 2);
}

s32 UnkStruct_02133a9c::TryInitOnCreate() {
    if (func_v13(0xc0, data_0208b720) == 0) {
        return 0;
    }
    SetRenderObjectCallback(WriteNodeRotationYOrX);
    func_ov016_02130368(this);
    func_0205a2d8(mUnk_4bc.mUnk_58, 1, 0x80);
    func_0205a2d8(mUnk_4bc.mUnk_58, 1, 0x400);
    mUnk_88c.x = mUnk_5c.x;
    mUnk_88c.y = mUnk_5c.y;
    mUnk_88c.z = mUnk_5c.z;
    mUnk_934 = 0;
    *mUnk_54c.mUnk_14 = mUnk_934;
    mUnk_5c.x += 0xa0000;
    mUnk_89c.x = mUnk_5c.x - 0x80000;
    mUnk_89c.y = mUnk_5c.y - 0x28000;
    mUnk_89c.z = 0x100000;
    mUnk_914 = mUnk_88c.y;
    mUnk_91c = mUnk_88c.y - 0x59000;
    mUnk_5c.y = mUnk_91c;
    mUnk_918 = mUnk_5c.y + 0x50000;
    mUnk_920 = mUnk_5c.y + 0x38000;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    mUnk_93c = 0;
    mUnk_952 = 0;
    mUnk_95c = 0;
    mUnk_95e = 0;
    mUnk_962 = 1;
    mUnk_964 = 0;
    mUnk_968 = 0;
    mUnk_94c = 0;
    mUnk_97e = 1;
    mUnk_960 = 0;
    mUnk_97b = 0;
    mUnk_97a = 0;
    mUnk_940 = 0;
    mUnk_944 = 0;
    mUnk_948 = 0;
    mUnk_978 = 0;
    mUnk_979 = 0;
    mUnk_977 = 0;
    mUnk_3e9 = 1;
    mUnk_982 = 0;
    mUnk_4a0.mUnk_04 = 0;
    mUnk_4a0.mUnk_08 = 0;
    mUnk_4ac.mUnk_04 = 0;
    mUnk_4ac.mUnk_08 = 0;
    mUnk_4b9 = 0xff;
    mUnk_4b8 = 0;
    mUnk_49c = -1;
    mUnk_82c[0].mUnk_00 = 0;
    mUnk_82c[0].mUnk_04 = 0;
    mUnk_82c[0].mUnk_08 = 0x8000;
    mUnk_82c[0].mUnk_0c = 0x6000;
    mUnk_120.func_ov000_020a47a0(this, &data_ov016_0213378c, 0);
    mUnk_120.mUnk_14.mUnk_00 = mUnk_82c[0].mUnk_00;
    mUnk_120.mUnk_14.mUnk_04 = mUnk_82c[0].mUnk_04;
    mUnk_120.mUnk_14.mUnk_08 = mUnk_82c[0].mUnk_08;
    mUnk_120.mUnk_14.mUnk_0c = mUnk_82c[0].mUnk_0c;
    mUnk_120.func_ov000_020a46bc();
    mUnk_82c[1].mUnk_00 = 0;
    mUnk_82c[1].mUnk_04 = 0;
    mUnk_82c[1].mUnk_08 = 0x8000;
    mUnk_82c[1].mUnk_0c = 0x8000;
    mUnk_56c.func_ov000_020a47a0(this, &data_ov016_0213378c, 0);
    mUnk_56c.mUnk_14.mUnk_00 = mUnk_82c[1].mUnk_00;
    mUnk_56c.mUnk_14.mUnk_04 = mUnk_82c[1].mUnk_04;
    mUnk_56c.mUnk_14.mUnk_08 = mUnk_82c[1].mUnk_08;
    mUnk_56c.mUnk_14.mUnk_0c = mUnk_82c[1].mUnk_0c;
    mUnk_56c.mUnk_aa = 1;
    mUnk_56c.func_ov000_020a46bc();
    mUnk_82c[2].mUnk_00 = 0;
    mUnk_82c[2].mUnk_04 = 0;
    mUnk_82c[2].mUnk_08 = 0x8000;
    mUnk_82c[2].mUnk_0c = 0x8000;
    mUnk_61c.func_ov000_020a47a0(this, &data_ov016_0213378c, 0);
    mUnk_61c.mUnk_14.mUnk_00 = mUnk_82c[2].mUnk_00;
    mUnk_61c.mUnk_14.mUnk_04 = mUnk_82c[2].mUnk_04;
    mUnk_61c.mUnk_14.mUnk_08 = mUnk_82c[2].mUnk_08;
    mUnk_61c.mUnk_14.mUnk_0c = mUnk_82c[2].mUnk_0c;
    mUnk_61c.mUnk_aa = 1;
    mUnk_61c.func_ov000_020a46bc();
    mUnk_82c[3].mUnk_00 = 0;
    mUnk_82c[3].mUnk_04 = 0;
    mUnk_82c[3].mUnk_08 = 0x8000;
    mUnk_82c[3].mUnk_0c = 0x8000;
    mUnk_6cc.func_ov000_020a47a0(this, &data_ov016_0213378c, 0);
    mUnk_6cc.mUnk_14.mUnk_00 = mUnk_82c[3].mUnk_00;
    mUnk_6cc.mUnk_14.mUnk_04 = mUnk_82c[3].mUnk_04;
    mUnk_6cc.mUnk_14.mUnk_08 = mUnk_82c[3].mUnk_08;
    mUnk_6cc.mUnk_14.mUnk_0c = mUnk_82c[3].mUnk_0c;
    mUnk_6cc.mUnk_aa = 1;
    mUnk_6cc.func_ov000_020a46bc();
    mUnk_82c[4].mUnk_00 = 0;
    mUnk_82c[4].mUnk_04 = 0;
    mUnk_82c[4].mUnk_08 = 0x8000;
    mUnk_82c[4].mUnk_0c = 0x8000;
    mUnk_77c.func_ov000_020a47a0(this, &data_ov016_0213378c, 0);
    mUnk_77c.mUnk_14.mUnk_00 = mUnk_82c[4].mUnk_00;
    mUnk_77c.mUnk_14.mUnk_04 = mUnk_82c[4].mUnk_04;
    mUnk_77c.mUnk_14.mUnk_08 = mUnk_82c[4].mUnk_08;
    mUnk_77c.mUnk_14.mUnk_0c = mUnk_82c[4].mUnk_0c;
    mUnk_77c.mUnk_aa = 1;
    mUnk_77c.func_ov000_020a46bc();
    mUnk_36c.mUnk_04 = 0x200;
    mUnk_36c.mUnk_08 = 0x100;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x80;
    mUnk_378.mUnk_04 = 0x80;
    mUnk_378.mUnk_08 = 0x80;
    mUnk_3b4 = 1;
    SetCurrentFunc(&data_ov016_02133bd0);
    return 1;
}

BOOL UnkStruct_02133a9c::AdvanceNormalState() {
    func_ov016_02132658();
    if (mUnk_960 != 0) {
        mUnk_960--;
    }
    if (mUnk_970 != 0) {
        mUnk_970--;
    }
    if (mUnk_95c != 0) {
        mUnk_95c--;
    }
    if (mUnk_95e != 0) {
        mUnk_95e--;
        if (mUnk_95e == 1) {
            mUnk_4b8 = 0;
        }
        func_ov016_021334a8();
    }
    AdvanceCurrentFuncOrDefault();
    if (mUnk_982 != 0) {
        {
            UnkStruct_02039208 v(mUnk_8ec);
            func_0202004c(&v);
        }
        func_0202002c(1);
    }
    mUnk_56c.func_ov000_020a4714();
    mUnk_61c.func_ov000_020a4714();
    mUnk_6cc.func_ov000_020a4714();
    mUnk_77c.func_ov000_020a4714();
    return 1;
}

void UnkStruct_02133a9c::UpdateScalePulse() {
    u16 r = 0;
    if ((u16) (mUnk_120.mUnk_a0 & 0x80) != 0) {
        r++;
    } else if ((u16) (mUnk_56c.mUnk_a0 & 0x80) != 0) {
        r++;
    } else if ((u16) (mUnk_61c.mUnk_a0 & 0x80) != 0) {
        r++;
    } else if ((u16) (mUnk_6cc.mUnk_a0 & 0x80) != 0) {
        r++;
    } else if ((u16) (mUnk_77c.mUnk_a0 & 0x80) != 0) {
        r++;
    }
    if (r != 0) {
        mUnk_3bc = 0x18;
        mUnk_3a8 = 0x1000;
    }
    if (mUnk_3bc == 0) {
        return;
    }
    (mUnk_3bc)--;
    if (mUnk_3bc & 4) {
        mUnk_3a8 += 0x100;
    } else {
        mUnk_3a8 -= 0x100;
    }
}

void UnkStruct_02133a9c::RefreshNodePositionsAfterDraw() {
    UnkStruct_02039208 a(mUnk_89c);
    UnkStruct_020391f8 b;
    b.mUnk_06 = 0;
    b.mUnk_04 = 0;
    b.mUnk_08 = 0;
    UnkStruct_02039208 c;
    c.x = 0x1000;
    c.y = 0x1000;
    c.z = 0x1000;
    MtxFx43 m;
    func_02044814(&data_0208b6e8, a.x, a.y, a.z);
    func_02044888(&data_0208b6e8, b.mUnk_06);
    func_020448b4(&data_0208b6e8, b.mUnk_04);
    func_0204485c(&data_0208b6e8, b.mUnk_08);
    mUnk_4bc.mUnk_60 = data_0208b6e8;
    mUnk_4bc.DrawWithScale(&c);
    mUnk_3f4.TryGetNodeMatrix(1, &m);
    {
        Vec3 t = data_ov016_02133744;
        MTX_MultVec43(&t, &m, &mUnk_8ac);
    }
    mUnk_3f4.TryGetNodeMatrix(2, &m);
    {
        Vec3 t = data_ov016_0213375c;
        MTX_MultVec43(&t, &m, &mUnk_8bc);
    }
    mUnk_3f4.TryGetNodeMatrix(3, &m);
    {
        Vec3 t = data_ov016_02133780;
        MTX_MultVec43(&t, &m, &mUnk_8cc);
    }
    mUnk_3f4.TryGetNodeMatrix(4, &m);
    {
        Vec3 t = data_ov016_02133750;
        MTX_MultVec43(&t, &m, &mUnk_8dc);
    }
    mUnk_3f4.TryGetNodeMatrix(6, &m);
    {
        Vec3 t = data_ov016_02133768;
        MTX_MultVec43(&t, &m, &mUnk_8ec);
    }
    mUnk_3f4.TryGetNodePosition(8, &mUnk_8fc);
}

void UnkStruct_02133a9c::NotifyEndRequested() {
    mUnk_56c.func_ov000_020a4658();
    mUnk_61c.func_ov000_020a4658();
    mUnk_6cc.func_ov000_020a4658();
    mUnk_77c.func_ov000_020a4658();
}

s32 UnkStruct_02133a9c::Release() {
    return 1;
}

Unk0204c9a4W data_ov016_02133a88 = {{(UnkStruct_0201325c * (*) (void) ) func_ov016_02133630, 0x80, 0x92},
                                    func_ov016_021335d0};

Unk02133a9cFn data_ov016_02133bc0;
Unk02133a9cFn data_ov016_02133c20;
Unk02133a9cFn data_ov016_02133c28;
Unk02133a9cFn data_ov016_02133c30;
Unk02133a9cFn data_ov016_02133c38;
Unk02133a9cFn data_ov016_02133c18;
Unk02133a9cFn data_ov016_02133c10;
Unk02133a9cFn data_ov016_02133c08;
Unk02133a9cFn data_ov016_02133c00;
Unk02133a9cFn data_ov016_02133bf8;
Unk02133a9cFn data_ov016_02133bf0;
Unk02133a9cFn data_ov016_02133be8;
Unk02133a9cFn data_ov016_02133be0;
Unk02133a9cFn data_ov016_02133bd8;
Unk02133a9cFn data_ov016_02133c40;
Unk02133a9cFn data_ov016_02133bd0;
Unk02133a9cFn data_ov016_02133bc8;

static inline Unk02133a9cFn func_ov016_02130eb8_inline2() {
    return (Unk02133a9cFn) &UnkStruct_02133a9c::func_ov016_02130eb8;
}

static inline Unk02133a9cFn func_ov016_02131258_inline2() {
    return (Unk02133a9cFn) &UnkStruct_02133a9c::func_ov016_02131258;
}

static inline Unk02133a9cFn func_ov016_02131128_inline2() {
    return (Unk02133a9cFn) &UnkStruct_02133a9c::func_ov016_02131128;
}

static inline Unk02133a9cFn func_ov016_02131560_inline2() {
    return (Unk02133a9cFn) &UnkStruct_02133a9c::func_ov016_02131560;
}

static inline Unk02133a9cFn func_ov016_02130a1c_inline2() {
    return (Unk02133a9cFn) &UnkStruct_02133a9c::func_ov016_02130a1c;
}

static inline Unk02133a9cFn func_ov016_021320d8_inline2() {
    return (Unk02133a9cFn) &UnkStruct_02133a9c::func_ov016_021320d8;
}

static inline Unk02133a9cFn func_ov016_02130840_inline2() {
    return (Unk02133a9cFn) &UnkStruct_02133a9c::func_ov016_02130840;
}

static inline Unk02133a9cFn func_ov016_02130434_inline2() {
    return (Unk02133a9cFn) &UnkStruct_02133a9c::func_ov016_02130434;
}

static inline Unk02133a9cFn func_ov016_02130d0c_inline2() {
    return (Unk02133a9cFn) &UnkStruct_02133a9c::func_ov016_02130d0c;
}

static inline Unk02133a9cFn func_ov016_0213173c_inline2() {
    return (Unk02133a9cFn) &UnkStruct_02133a9c::func_ov016_0213173c;
}

static inline Unk02133a9cFn func_ov016_0213131c_inline2() {
    return (Unk02133a9cFn) &UnkStruct_02133a9c::func_ov016_0213131c;
}

static inline Unk02133a9cFn func_ov016_0213198c_inline2() {
    return (Unk02133a9cFn) &UnkStruct_02133a9c::func_ov016_0213198c;
}

static inline Unk02133a9cFn func_ov016_02131b38_inline3() {
    return (Unk02133a9cFn) &UnkStruct_02133a9c::func_ov016_02131b38;
}

static inline Unk02133a9cFn func_ov016_02131e70_inline2() {
    return (Unk02133a9cFn) &UnkStruct_02133a9c::func_ov016_02131e70;
}

static inline Unk02133a9cFn func_ov016_02130c44_inline2() {
    return (Unk02133a9cFn) &UnkStruct_02133a9c::func_ov016_02130c44;
}

static inline Unk02133a9cFn func_ov016_02130ff4_inline2() {
    return (Unk02133a9cFn) &UnkStruct_02133a9c::func_ov016_02130ff4;
}

static inline Unk02133a9cFn func_ov016_02131f74_inline2() {
    return (Unk02133a9cFn) &UnkStruct_02133a9c::func_ov016_02131f74;
}

struct Init {
    Init() {
        data_ov016_02133bd0 = func_ov016_021320d8_inline2();
        data_ov016_02133be8 = func_ov016_02131f74_inline2();
        data_ov016_02133c00 = func_ov016_02131e70_inline2();
        data_ov016_02133be0 = func_ov016_02131b38_inline3();
        data_ov016_02133c40 = func_ov016_0213198c_inline2();
        data_ov016_02133c38 = func_ov016_0213173c_inline2();
        data_ov016_02133c30 = func_ov016_02131560_inline2();
        data_ov016_02133c28 = func_ov016_0213131c_inline2();
        data_ov016_02133bf0 = func_ov016_02131258_inline2();
        data_ov016_02133c18 = func_ov016_02131128_inline2();
        data_ov016_02133c08 = func_ov016_02130ff4_inline2();
        data_ov016_02133c10 = func_ov016_02130eb8_inline2();
        data_ov016_02133c20 = func_ov016_02130d0c_inline2();
        data_ov016_02133bd8 = func_ov016_02130c44_inline2();
        data_ov016_02133bc0 = func_ov016_02130a1c_inline2();
        data_ov016_02133bc8 = func_ov016_02130840_inline2();
        data_ov016_02133bf8 = func_ov016_02130434_inline2();
    }
};
static Init sInit;
