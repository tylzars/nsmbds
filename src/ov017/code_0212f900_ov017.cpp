#include "ov017/code_0212f900.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "ov017/code_02130de0.h"
#include "ov017/code_02132188.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208af3c.h"
#include "main/code_02025a44.h"
#include "main/code_02009560.h"
#include "main/code_020204d0.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "ov000/code_020a25ac.h"
#include "ov000/code_020ac7bc.h"
#include "ov010/code_0211ebe4.h"
#include "ov015/code_02134200.h"
#include "ov042/code_0214e308.h"
#include "registers.h"
#include "code_020625d8.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

static inline BOOL func_ov017_0212f9b8_inline(s32 a, s32 b) {
    return a == b;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline BOOL func_ov017_021325a4_inline(s32 a, s32 b) {
    return a == b;
}

UnkStruct_0201325c *func_ov017_02133000(void) {
    return new UnkStruct_ov017_0212f900();
}

BOOL func_ov017_02132fc4(void) {
    func_02009c64(0x5e5, 0);
    func_02009c64(0x5e4, 0);
    LoadTogezoPaipoAndShellFiles();
    func_ov040_021462c8();
    return 1;
}

BOOL UnkStruct_ov017_0212f900::SetCurrentFunc(Unk0212f900Fn *newFuncEntry) {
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

void UnkStruct_ov017_0212f900::SetCurrentFuncOnly(Unk0212f900Fn *a) {
    mCurrentFuncEntry = a;
}

void UnkStruct_ov017_0212f900::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov017_02133e40);
    }
    (this->*(*mCurrentFuncEntry))();
}

void UnkStruct_ov017_0212f900::func_ov017_02132e94() {
    if (mUnk_55c != 0) {
        return;
    }
    if (mUnk_55e <= 1) {
        return;
    }
    mUnk_55a = (mUnk_55a + 1) & 1;
    if (mUnk_55a == 0) {
        mUnk_4b8 = 1;
    } else {
        mUnk_4b8 = 0;
    }
    mUnk_55c = 8;
}

BOOL UnkStruct_ov017_0212f900::func_ov017_02132e04() {
    BOOL r = 0;
    if (mUnk_548 < 150) {
        mUnk_55e = 0x40;
    } else {
        SetCurrentFunc(&data_ov017_02133e70);
        func_ov000_0209ab90(6, 0, 0x18000, mUnk_11e);
        mUnk_55e = 16;
        r = 1;
    }
    mUnk_4b8 = 1;
    mUnk_55a = 0;
    mUnk_55c = 0;
    mUnk_120.func_ov000_020a4658();
    return r;
}

void UnkStruct_ov017_0212f900::ResolveEnemyContact(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {}

void UnkStruct_ov017_0212f900::ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    s8 s = ((UnkStruct_021284e8 *) b)->mPower;
    if (func_ov017_021325a4_inline(s, 3)) {
        mUnk_582 = b->mUnk_11e;
        mUnk_11e = b->mUnk_11e;
        func_ov000_0209cfc4(b);
        if (func_ov000_0209a80c(a, 0x480, 1, 1) != 0) {
            mUnk_57d = 1;
        } else {
            mUnk_57d = 2;
        }
        return;
    }
    s32 f = 0;
    if (func_ov017_021325a4_inline(s, 4)) {
        if ((((UnkStruct_021284e8 *) b)->mUnk_778 & 0x800000) != 0) {
            f = 1;
        }
    }
    s32 r = func_ov000_0209a80c(a, 0x480, 1, 1);
    if (r != 0) {
        if (r == 2) {
            return;
        }
        if (f != 0) {
            UnkStruct_02039208 *q = &b->mUnk_5c;
            UnkStruct_02039208 v;
            v.x = q->x;
            v.y = q->y;
            v.z = q->z;
            func_02022b64(0xe2, &UnkStruct_02039208(v.x, v.y, v.z + 0x40000));
        }
        func_ov000_0209cfc4(b);
        mUnk_582 = b->mUnk_11e;
        return;
    }
    if (func_ov011_0212bba4(b) == 1) {
        if (mUnk_576 != 0) {
            return;
        }
        s32 i = func_ov000_0209acd4(this, &mUnk_5c);
        UnkStruct_020391e8 u;
        u.mUnk_04 = data_ov017_021338f4[i];
        u.mUnk_08 = 0x2000;
        ((UnkStruct_021284e8 *) b)->KnockBackOrNudgeLight(&u);
        mUnk_576 = 10;
        return;
    }
    if (b->func_v25(this, 0, 0x4000, 0) == 0) {
        return;
    }
    s32 k = func_ov000_020a0444(b);
    mUnk_3d2 = 2;
    mUnk_49e = data_ov017_02133898[k];
}

void UnkStruct_ov017_0212f900::ReactToStomp() {
    if (func_ov017_021325a4_inline((s32) mCurrentFuncEntry, (s32) (&data_ov017_02133e88))) {
        return;
    }
    if (func_ov017_021325a4_inline((s32) mCurrentFuncEntry, (s32) (&data_ov017_02133e78))) {
        return;
    }
    UnkStruct_021284e8 *p = func_02020608(mUnk_582);
    if (mUnk_57d == 1) {
        mUnk_57d = 0;
        func_ov000_0209ab90(6, 0, 0x18000, mUnk_11e);
        func_020200d4(mUnk_11e, 10);
        func_02012398(0x1af, &mUnk_5c);
        SetCurrentFunc(&data_ov017_02133e80);
        return;
    } else if (mUnk_57d == 2) {
        mUnk_57d = 0;
        mSavedFuncEntry = mCurrentFuncEntry;
        SetCurrentFunc(&data_ov017_02133e58);
        s32 i = func_ov000_0209acd4(this, &mUnk_5c);
        UnkStruct_02039208 v;
        s32 n = mUnk_5c.x;
        s32 o = mUnk_5c.y;
        v.x = n + data_ov017_021338a4[i];
        v.y = o;
        v.z = 0x200000;
        func_02022134(8, v);
        func_02022134(9, v);
        func_02022134(10, v);
        UnkStruct_020391e8 u;
        u.mUnk_04 = data_ov017_021338f4[i];
        u.mUnk_08 = 0x2000;
        func_02020608(data_02085a7c)->KnockBackOrNudgeLight(&u);
        mUnk_cc.x = data_ov017_021338e4[i ^ 1];
        return;
    }
    p->TryJumpWithSpeed(p->mUnk_6bc->mUnk_20 + 0x580, 0, 1, 1, 0);
    UnkStruct_02039208 *q = &p->mUnk_5c;
    UnkStruct_02039208 w;
    w.x = q->x;
    w.y = q->y;
    w.z = q->z;
    s32 y = p->mUnk_b4;
    s32 x = mUnk_5c.x;
    s32 d = y >> 2;
    s32 a;
    if (d < 0) {
        a = -d;
    } else {
        a = d;
    }
    if (a < 0x1000) {
        s32 e = w.x - x;
        s32 t = data_02085aa4;
        s32 h = t + 1 >> 1;
        if (e < 0) {
            e = -e;
        }
        if (e > h) {
            if (x < h) {
                x += t + 0x1000;
            } else if (w.x < h) {
                w.x = w.x + (t + 0x1000);
            }
        }
        if (w.x < x) {
            d = -0x1000;
        } else {
            d = 0x1000;
        }
    }
    p->mUnk_b4 = d;
    p->mUnk_cc.x = d;
    s32 r = func_ov017_021323c4();
    mSavedFuncEntry = mCurrentFuncEntry;
    SetCurrentFunc(&data_ov017_02133e88);
    if (mUnk_57e != 0) {
        mUnk_548 = 150;
    } else {
        mUnk_548 += 0x32;
    }
    mUnk_550 = 0;
    if (func_ov017_02132e04() == 0) {
        func_ov000_0209ab90(data_ov017_02133904[r], 0, 0x18000, mUnk_11e);
    }
    mUnk_556 = 0x20;
    mUnk_57f++;
}

void UnkStruct_ov017_0212f900::func_v47() {}

void UnkStruct_ov017_0212f900::ReactToPowerThreeContact() {}

void UnkStruct_ov017_0212f900::ReactToPlayerPlunge() {
    if (func_ov017_021325a4_inline((s32) mCurrentFuncEntry, (s32) &data_ov017_02133e88)) {
        return;
    }
    if (func_ov017_021325a4_inline((s32) mCurrentFuncEntry, (s32) &data_ov017_02133e78)) {
        return;
    }
    UnkStruct_021284e8 *p = func_02020608(data_02085a7c);
    UnkStruct_02039208 *q = &p->mUnk_5c;
    UnkStruct_02039208 v;
    v.x = q->x;
    v.y = q->y;
    v.z = q->z;
    s8 s = p->mPower;
    if (func_ov017_021325a4_inline(s, 3)) {
        func_02012398(0x14d, &v);
        func_02012398(0x1af, &mUnk_5c);
        func_020200d4(mUnk_11e, 10);
        func_ov000_0209ab90(6, 0, 0x18000, mUnk_11e);
        SetCurrentFunc(&data_ov017_02133e80);
        return;
    }
    if (func_ov017_021325a4_inline(s, 4) || func_ov017_021325a4_inline(s, 0)) {
        {
            UnkStruct_02039208 w;
            w.x = v.x;
            w.y = v.y;
            w.z = v.z + 0x40000;
            func_02022b64(0xe2, &w);
        }
        func_02012398(0x1b2, &mUnk_5c);
    } else {
        {
            UnkStruct_02039208 w;
            w.x = v.x;
            w.y = v.y;
            w.z = v.z + 0x40000;
            func_02022b64(0xe1, &w);
        }
        func_02012398(0x1b2, &mUnk_5c);
    }
    if (mUnk_57f != 0) {
        mUnk_548 = 150;
    } else {
        mUnk_548 += 75;
    }
    mUnk_550 = 0;
    if (mUnk_548 >= 150) {
        SetCurrentFunc(&data_ov017_02133e70);
        func_ov000_0209ab90(6, 0, 0x18000, mUnk_11e);
        mUnk_4b8 = 1;
        mUnk_55a = 0;
        mUnk_55c = 0;
        mUnk_55e = 16;
        mUnk_120.func_ov000_020a4658();
    } else {
        mSavedFuncEntry = mCurrentFuncEntry;
        SetCurrentFunc(&data_ov017_02133e78);
        mUnk_4b8 = 1;
        mUnk_55a = 0;
        mUnk_55c = 0;
        mUnk_55e = 0x40;
        mUnk_120.func_ov000_020a4658();
        func_ov000_0209ab90(5, 0, 0x18000, mUnk_11e);
    }
    mUnk_57e++;
}

void UnkStruct_ov017_0212f900::ReactToProjectile() {
    if (mUnk_55e != 0) {
        return;
    }
    mUnk_530 = mUnk_3f4.mUnk_a4;
    mUnk_572 = 1;
    mUnk_3f4.func_02019440(2, 0x40000000, 0x800, 0);
    func_02012398(0x1ae, &mUnk_5c);
    mUnk_548 += 10;
    if (func_ov017_02132e04() != 0) {
        func_02012398(0x70, &mUnk_5c);
    }
    mUnk_55e = 5;
    mUnk_55a = 1;
}

void UnkStruct_ov017_0212f900::ReactToMovingPlayer() {}

void UnkStruct_ov017_0212f900::ReactToPlayerAttack() {}

void UnkStruct_ov017_0212f900::ReactToEnemyContact() {}

void UnkStruct_ov017_0212f900::ReactToPlayerSlide() {
    mSavedFuncEntry = mCurrentFuncEntry;
    SetCurrentFunc(&data_ov017_02133e58);
    UnkStruct_020391e8 v;
    s32 i = func_ov000_0209acd4(this, &mUnk_5c);
    v.mUnk_04 = data_ov017_021338f4[i];
    v.mUnk_08 = 0x2000;
    func_02020608(data_02085a7c)->KnockBackOrNudgeLight(&v);
    mUnk_cc.x = data_ov017_021338e4[i ^ 1];
    func_02012398(0x1ae, &mUnk_5c);
    s32 r = func_ov017_021323c4();
    mUnk_548 += 0x32;
    if (func_ov017_02132e04() == 0) {
        func_ov000_0209ab90(data_ov017_02133904[r], 0, 0x18000, mUnk_11e);
    } else {
        func_02012398(0x70, &mUnk_5c);
    }
}

BOOL UnkStruct_ov017_0212f900::func_ov017_021323c4() {
    u16 v = mUnk_548;
    BOOL r = 0;
    if (v >= 100) {
        r = 2;
    } else if (v >= 50) {
        r = 1;
    }
    return r;
}

void UnkStruct_ov017_0212f900::func_ov017_02132188() {
    u32 v;
    u32 w;
    switch (mUnk_5ae) {
        case 0:
            mUnk_5a8 = 1;
            mUnk_5ab = 0;
            G3X_SetFog(1, 0, 2, 0x1800);
            mUnk_5ad = 0x80;
            v = mUnk_5ad;
            w = (v << 24) | (v << 16) | (v << 8) | v;
            for (s32 i = 0; i < 8; i++) {
                mUnk_588[i] = w;
            }
            G3X_SetFogTable(mUnk_588);
            reg_G3X_FOG_COLOR = 0x1f7fff;
            mUnk_5ae = 1;
            mUnk_5ac = 0;
            mUnk_4b8 = 1;
            break;
        case 1:
            mUnk_5ab = 1;
            mUnk_5aa = 12;
            mUnk_5ae = 2;
            mUnk_5a9 = 0;
            func_02021f58(0x8000);
            break;
        case 2:
            if (mUnk_5a8 == 1) {
                mUnk_5ad += 0x20;
                mUnk_5aa--;
                if (mUnk_5aa == 0) {
                    mUnk_5aa = 12;
                    mUnk_5a8 = 2;
                }
            } else if (mUnk_5a8 == 2) {
                mUnk_5ad -= 0x20;
                mUnk_5aa--;
                if (mUnk_5aa == 0) {
                    mUnk_5aa = 12;
                    mUnk_5a8 = 1;
                    mUnk_5ac++;
                    if (mUnk_5ac == 2) {
                        mUnk_5ae = 3;
                    }
                }
            }
            v = mUnk_5ad;
            w = (v << 24) | (v << 16) | (v << 8) | v;
            for (s32 i = 0; i < 8; i++) {
                mUnk_588[i] = w;
            }
            G3X_SetFogTable(mUnk_588);
            break;
        case 3:
            if (mUnk_5ad < 0xff) {
                if (mUnk_5ad >= 0xf8) {
                    mUnk_5ad = 0xff;
                } else {
                    mUnk_5ad += 8;
                }
            } else {
                mUnk_5aa = 20;
                mUnk_5ae = 4;
            }
            v = mUnk_5ad;
            w = (v << 24) | (v << 16) | (v << 8) | v;
            for (s32 i = 0; i < 8; i++) {
                mUnk_588[i] = w;
            }
            G3X_SetFogTable(mUnk_588);
            break;
        case 4:
            if (mUnk_5a9 >= 0x50) {
                mUnk_5ae = 5;
            }
            break;
    }
}

BOOL UnkStruct_ov017_0212f900::func_ov017_02132118(s32 a) {
    Unk0200ace4 r;
    r.mUnk_00 = 0;
    r.mUnk_04 = mUnk_384.mUnk_08 << 12;
    r.mUnk_08 = data_ov017_02133910[a] << 11;
    r.mUnk_0c = mUnk_378.mUnk_08 << 11;
    if (func_0200ae9c((Unk0200ace4 *) &mUnk_5c, &r, data_02085a7c)) {
        return TRUE;
    }
    return FALSE;
}

void UnkStruct_ov017_0212f900::func_ov017_021320e0() {
    mUnk_514 = func_02022824(mUnk_514, 15, mUnk_5c, 0, 0, 0, 0);
}

void UnkStruct_ov017_0212f900::func_ov017_02132084() {
    mUnk_518 = func_02022824(mUnk_518, 11, mUnk_5c, 0, 0, 0, 0);
    mUnk_51c = func_02022824(mUnk_51c, 12, mUnk_5c, 0, 0, 0, 0);
}

void UnkStruct_ov017_0212f900::func_ov017_02132068() {
    func_02022020(mUnk_518);
    func_02022020(mUnk_51c);
}

void UnkStruct_ov017_0212f900::func_ov017_0213200c() {
    mUnk_520 = func_02022824(mUnk_520, 13, mUnk_5c, 0, 0, 0, 0);
    mUnk_524 = func_02022824(mUnk_524, 14, mUnk_5c, 0, 0, 0, 0);
}

void UnkStruct_ov017_0212f900::func_ov017_02131ff0() {
    func_02022020(mUnk_520);
    func_02022020(mUnk_524);
}

void UnkStruct_ov017_0212f900::func_ov017_02131f40() {
    BOOL r = func_ov017_021323c4();
    mUnk_550 = (mUnk_550 + 1) & 3;
    if (r == 0) {
        if (mUnk_550 >= 3) {
            mUnk_550 = 0;
        }
    }
    u8 k = data_ov017_0213391c[mUnk_550 + r * 4];
    if (k == 0) {
        SetCurrentFunc(&data_ov017_02133ea8);
    } else if (k == 1) {
        mUnk_560 = 0;
        SetCurrentFunc(&data_ov017_02133ea0);
    } else {
        mUnk_560 = 0;
        mUnk_552 = 0;
        SetCurrentFunc(&data_ov017_02133e90);
    }
}

s32 UnkStruct_ov017_0212f900::func_ov017_02131ed4(s32 a, s32 b) {
    s32 c;
    s32 v1 = data_ov000_020cae1c[b];
    c = data_ov000_020cada4[b];
    c = v1 + (c >> 1);
    u32 m = data_02085aa4;
    s32 d = c - a;
    s32 h = (s32) (m + 1) >> 1;
    if (d < 0) {
        d = -d;
    }
    if (d > h) {
        c = data_ov000_020cada4[b];
        c = v1 + (c >> 1);
        if (a < h) {
            a += m + 0x1000;
        } else if (c < h) {
            c = c + (m + 0x1000);
            c = (u32) c;
        }
    }
    return a > c;
}

s32 UnkStruct_ov017_0212f900::func_ov017_02131eac(s32 a, s32 b) {
    a += ((UnkStruct_02039208 *) &data_ov000_020caed8[b])->x;
    return a & data_02085aa4;
}

void UnkStruct_ov017_0212f900::func_ov017_02131cdc(s32 a) {
    s32 x;
    s32 y;
    u8 f = 0;
    UnkStruct_021284e8 *p = func_ov000_020a069c(&x, &y);
    s8 t = p->mUnk_11e;
    if (a == 2) {
        if (func_ov017_02132118(1) != 0) {
            f++;
        }
    }
    if (f != 0) {
        s32 i = func_ov017_02131ed4(mUnk_5c.x, t);
        s32 v1 = mUnk_cc.x;
        mUnk_cc.x = data_ov017_021338cc[i];
        func_ov000_020a0a70();
        mUnk_cc.x = v1;
    } else {
        func_ov000_020a08c4();
        func_ov000_020a0a70();
    }
    if (a == 2) {
        mUnk_5c.x &= data_02085aa4;
    } else {
        mUnk_5c.x = func_ov017_02131eac(mUnk_5c.x, t);
    }
    if (mUnk_cc.x == mUnk_dc.x) {
        if (a == 0 || a == 2) {
            mUnk_dc.x = data_ov017_021338dc[func_ov017_02131ed4(mUnk_5c.x, t)];
        } else {
            mUnk_2bd ^= 1;
            mUnk_dc.x = data_ov017_021338fc[mUnk_2bd];
        }
    }
    if (a == 2 && mUnk_56e == 0) {
        s32 v2 = data_ov000_020cae1c[t];
        s32 v3 = v2 + data_ov000_020cada4[t];
        s32 c = mUnk_5c.x;
        if (c - 0x8000 <= v2) {
            mUnk_5c.x = v2 + 0x8000;
        } else if (c + 0x8000 >= v3) {
            mUnk_5c.x = v3 - 0x8000;
        }
    }
    if (y > 0) {
        y = -y;
    }
    func_02043604(&mUnk_9c.mUnk_06, func_02043b6c(x, -y), 0x10, 0x200);
    func_ov017_021320e0();
}

void UnkStruct_ov017_0212f900::func_ov017_02131b94() {
    s32 a;
    s32 b;
    UnkStruct_021284e8 *p = func_ov000_020a069c(&a, &b);
    s8 t = p->mUnk_11e;
    if (mUnk_56a == 0) {
        if (mUnk_cc.y > 0) {
            mUnk_500 = 0xc0;
            mUnk_c4 = mUnk_500;
        }
    } else if (mUnk_56a == 2) {
        if (mUnk_cc.y > 0) {
            mUnk_500 = 0xc0;
            mUnk_c4 = mUnk_500;
        }
    }
    mUnk_cc.y += 0x100;
    if (mUnk_cc.y >= 0x2000) {
        mUnk_cc.y = 0x2000;
    }
    func_ov000_020a08c4();
    func_ov000_020a0a70();
    if (mUnk_cc.x == mUnk_dc.x) {
        s32 i = func_ov017_02131ed4(mUnk_5c.x, t);
        if (mUnk_56a == 0) {
            mUnk_dc.x = data_ov017_021338bc[i];
        } else if (mUnk_56a == 1) {
            mUnk_dc.x = data_ov017_021338c4[i];
        } else if (mUnk_56a == 2) {
            mUnk_dc.x = data_ov017_0213389c[i];
        }
    }
    if (b > 0) {
        b = -b;
    }
    func_02043604(&mUnk_9c.mUnk_06, func_02043b6c(a, -b), 0x10, 0x200);
    func_ov017_021320e0();
}

void UnkStruct_ov017_0212f900::func_ov017_02131aa0() {
    s32 a;
    s32 b;
    UnkStruct_021284e8 *p = func_ov000_020a069c(&a, &b);
    mUnk_4e8.x = func_ov017_02131eac(mUnk_4e8.x, p->mUnk_11e);
    if (mUnk_2bd == 0) {
        mUnk_57a -= 0x800;
    } else {
        mUnk_57a += 0x800;
    }
    mUnk_538 += 0x800;
    s32 i = ((u16) mUnk_57a) >> 4;
    mUnk_5c.x = mUnk_4e8.x + MUL_FIXED12_ROUNDED(data_02080304[i * 2 + 1], 0x10000);
    mUnk_5c.y = mUnk_4e8.y + MUL_FIXED12_ROUNDED(data_02080304[i * 2], 0x10000);
}

BOOL UnkStruct_ov017_0212f900::func_ov017_021319b0() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
    } else if (s != -1) {
        if ((data_0208af3c & ((u64) 1 << (mUnk_33c - 1))) != 0) {
            mUnk_120.func_ov000_020a46bc();
            mUnk_581 = 0;
            mUnk_11d = 1;
            mUnk_5c.x = data_ov000_020cae1c[mUnk_581] + data_ov000_020cada4[mUnk_581] - 0x40000;
            SetCurrentFunc(&data_ov017_02133e50);
            mUnk_534 |= 0x80000001;
            data_ov000_020cac80 = 1;
        }
    }
    return 1;
}

BOOL UnkStruct_ov017_0212f900::func_ov017_021317dc() {
    s32 a;
    s32 b;
    UnkStruct_021284e8 *p = func_ov000_020a069c(&a, &b);
    s8 s = mCurrentFuncStep;
    s8 t = p->mUnk_11e;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mUnk_3f4.func_02019440(8, 0, 0x800, 0);
        mScale.x = 0;
        mScale.y = 0;
        mScale.z = 0;
        mUnk_538 = 0;
        mUnk_508 = 0x20000;
        mUnk_5c.x = data_ov000_020cae1c[t] + data_ov000_020cada4[t] - 0x40000;
        mUnk_50c = mUnk_5c.x;
        func_02012398(0x59, &mUnk_5c);
        mUnk_583 = 1;
    } else if (s != -1) {
        mUnk_538 += 0x400;
        mUnk_508 -= 0x303;
        if (mUnk_508 <= 0) {
            mUnk_508 = 0;
        }
        mUnk_5c.x = mUnk_50c + MUL_FIXED12_ROUNDED(mUnk_508, data_02080304[(((u16) mUnk_538) >> 4) * 2 + 1]);
        s32 e = mScale.x + 24;
        if (e >= 0x1000) {
            e = 0x1000;
        }
        mScale.x = e;
        mScale.y = e;
        mScale.z = e;
        if (b > 0) {
            b = -b;
        }
        func_02043604(&mUnk_9c.mUnk_06, func_02043b6c(a, -b), 0x10, 0x200);
        if (e == 0x1000 && mUnk_508 == 0) {
            func_02011f04(7);
            SetCurrentFunc(&data_ov017_02133e48);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_ov017_0212f900::func_ov017_021315c0() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mUnk_56c = 0x40;
        mUnk_542 = 0x4f;
        mUnk_544 = 0;
        mUnk_3f4.func_02019440(4, 0x40000000, 0x800, 0);
        func_ov017_02132084();
        func_02012398(0x5a, &mUnk_5c);
    } else if (s != -1) {
        if (mUnk_56c != 0) {
            mUnk_56c--;
        }
        if (mUnk_542 != 0) {
            mUnk_542--;
        }
        if (mUnk_544 != 0) {
            mUnk_544--;
        }
        if (mUnk_542 != 0) {
            func_ov017_02132084();
        }
        if (mUnk_56c == 15) {
            mUnk_544 = 15;
        }
        if (mUnk_56c == 14) {
            func_ov017_02131ff0();
        }
        if (mUnk_544 != 0) {
            func_ov017_0213200c();
        }
        if (mUnk_56c == 1) {
            mUnk_3f4.func_02019440(5, 0x40000000, 0x800, 0);
            func_ov017_02132068();
            UnkStruct_02039208 v(mUnk_5c);
            UnkStruct_02133d1c *r = func_ov017_02133208(&v);
            if (r != 0) {
                r->func_ov017_02133200(this);
                func_02012398(0x5d, &mUnk_5c);
                func_0202000c(1);
            }
            mUnk_2cc = 0x20;
            mUnk_2cd = 0x40;
            mUnk_552++;
        }
        if (mUnk_3f4.mUnk_a4 == 5 && mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            mUnk_3f4.func_02019440(8, 0, 0x800, 0);
            SetCurrentFunc(&data_ov017_02133e68);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_ov017_0212f900::func_ov017_021314dc() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mUnk_2cc = 0x20;
        mUnk_2bd = 0;
        mUnk_cc.x = 0;
        mUnk_dc.x = data_ov017_021338fc[mUnk_2bd];
        mUnk_c4 = 0x80;
    } else if (s != -1) {
        func_ov017_02131cdc(1);
        if (mUnk_2cc == 0) {
            func_ov010_0211f2ec(func_02020608(mUnk_581));
            data_ov000_020ca880 &= ~1;
            data_ov000_020ca898 &= ~0x10;
            SetCurrentFunc(&data_ov017_02133e60);
            mUnk_580 = 1;
            mUnk_534 &= ~1;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

void UnkStruct_ov017_0212f900::func_ov017_02131350() {
    UnkStruct_021284e8 *p = func_ov000_020a069c(0, 0);
    s32 t = (s64) p->mUnk_11e;
    UnkStruct_02039208 *c = &p->mUnk_5c;
    UnkStruct_02039208 v;
    v.x = c->x;
    v.y = c->y;
    v.z = c->z;
    s32 a = func_ov017_02131ed4(mUnk_5c.x, t);
    s32 b = func_ov017_02131ed4(v.x, t);
    s32 d = v.x - data_ov000_020cae1c[t];
    if (d <= 0x30000) {
        if (a != 0) {
            mUnk_56a = 2;
        } else {
            mUnk_56a = 1;
        }
    } else if (d >= 0xc0000) {
        if (a == 0) {
            mUnk_56a = 2;
        } else {
            mUnk_56a = 1;
        }
    } else if ((a ^ b) == 0) {
        mUnk_56a = 1;
    }
    if (mUnk_56a == 0) {
        mUnk_500 = 0x100;
        mUnk_dc.x = data_ov017_021338bc[a];
    }
    if (mUnk_56a == 1) {
        mUnk_500 = 0xa0;
        mUnk_dc.x = data_ov017_021338c4[a];
    }
    if (mUnk_56a == 2) {
        mUnk_500 = 0x100;
        mUnk_dc.x = data_ov017_0213389c[a];
    }
    mUnk_cc.x = 0;
    mUnk_cc.y = -0x3800;
    mUnk_c4 = mUnk_500;
    mUnk_3f4.func_02019440(0, 0, 0x800, 0);
}

BOOL UnkStruct_ov017_0212f900::func_ov017_021311e4() {
    UnkStruct_021284e8 *p = func_ov000_020a069c(0, 0);
    s8 s = mCurrentFuncStep;
    s8 t = p->mUnk_11e;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        s32 i = func_ov017_02131ed4(mUnk_5c.x, t);
        mUnk_4e8.x = mUnk_5c.x;
        mUnk_4e8.y = mUnk_5c.y;
        mUnk_4e8.z = mUnk_5c.z;
        mUnk_4e8.x += data_ov017_021338ec[i];
        mUnk_568 = 0;
        mUnk_538 = 0;
        mUnk_56a = 0;
        if (i == 0) {
            mUnk_57a = -0x8000;
        } else {
            mUnk_57a = 0;
        }
        mUnk_2bd = i;
        func_02012398(0x56, &mUnk_5c);
    } else if (s != -1) {
        if (mUnk_568 == 0) {
            func_ov017_02131aa0();
            if (mUnk_538 >= 0x10000) {
                mUnk_4e8.x -= data_ov017_021338ec[mUnk_2bd];
                mUnk_5c.x = mUnk_4e8.x;
                mUnk_5c.y = mUnk_4e8.y;
                mUnk_5c.z = mUnk_4e8.z;
                mUnk_568++;
                func_ov017_02131350();
            }
        } else {
            func_ov017_02131b94();
            func_02012314(0x57, &mUnk_5c);
            if (mUnk_5c.y >= mUnk_4fc) {
                mUnk_5c.y = mUnk_4fc;
                func_ov017_02131f40();
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_ov017_0212f900::func_ov017_02131124() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mUnk_cc.y = 0;
        mUnk_2cc = 2;
        mUnk_2bd ^= 1;
        mUnk_dc.x = data_ov017_021338fc[mUnk_2bd];
        mUnk_c4 = 0x80;
        mUnk_3f4.func_02019440(8, 0, 0x800, 0);
    } else if (s != -1) {
        func_ov017_02131cdc(1);
        if (mUnk_2cc == 0) {
            SetCurrentFunc(&data_ov017_02133e60);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_ov017_0212f900::func_ov017_02131008() {
    s32 a;
    s32 b;
    UnkStruct_021284e8 *p = func_ov000_020a069c(&a, &b);
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mUnk_dc.x = data_ov017_021338dc[func_ov017_02131ed4(mUnk_5c.x, p->mUnk_11e)];
        mUnk_cc.y = 0;
        mUnk_c4 = 0x80;
        mUnk_554 = 0x20;
        mUnk_3f4.func_02019440(8, 0, 0x800, 0);
    } else if (s != -1) {
        func_ov017_02131cdc(0);
        if (mUnk_560 < 2) {
            if (mUnk_554 != 0) {
                mUnk_554--;
            }
            if (mUnk_554 == 0) {
                SetCurrentFunc(&data_ov017_02133e98);
            }
        } else {
            s32 v = mUnk_cc.x;
            if (v < 0) {
                v = -v;
            }
            if (v < 0x800) {
                func_ov017_02131f40();
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

void UnkStruct_ov017_0212f900::func_ov017_02130fa4(UnkStruct_021526e0 *a) {
    s32 r = func_ov000_020a069c(0, 0)->mUnk_cc.x;
    if (func_ov000_0209acd4(this, &mUnk_5c) != 0) {
        r -= 0x1000;
    } else {
        r += 0x1000;
    }
    s32 t = r + mUnk_cc.x;
    a->mUnk_2bd = (t & 0x80000000) >> 31;
    a->mUnk_cc.x = t;
    a->mUnk_cc.y = -0x2000;
    a->mUnk_cc.z = 0;
}

BOOL UnkStruct_ov017_0212f900::func_ov017_02130de0() {
    s32 a;
    s32 b;
    UnkStruct_021284e8 *p = func_ov000_020a069c(&a, &b);
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        UnkStruct_021526e0 *q = (UnkStruct_021526e0 *) CreateWithMaskedParam(&mUnk_5c, 0x1001);
        if (q != 0) {
            q->mSecondCarrierObjectId = mUnk_04;
            q->mIsCarried = 1;
            mUnk_4c4 = q->mUnk_04;
        }
        mUnk_3f4.func_02019440(3, 0x40000000, 0x1000, 0);
    } else if (s == -1) {
        mUnk_3f4.func_02019440(8, 0, 0x800, 0);
    } else {
        func_ov017_02131cdc(0);
        if ((((u32) mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16) == 0x37 && mUnk_4c4 != 0) {
            UnkStruct_021526e0 *r = (UnkStruct_021526e0 *) func_0204d6a8(mUnk_4c4);
            if (r != 0) {
                r->mIsCarried = 0;
                func_ov017_02130fa4(r);
                s32 y = mUnk_4c8.y;
                r->mUnk_5c.x = mUnk_4c8.x;
                r->mUnk_5c.y = y;
                r->mUnk_5c.z = 0xc0000;
                func_02012398(0x5b, &mUnk_5c);
            }
            mUnk_4c4 = 0;
        }
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            mUnk_560++;
            SetCurrentFunc(&data_ov017_02133ea0);
            if (mUnk_560 > 2) {
                mUnk_dc.x = data_ov017_021338d4[func_ov017_02131ed4(mUnk_5c.x, p->mUnk_11e)];
                mUnk_cc.y = 0;
                mUnk_c4 = 0x100;
            }
            mUnk_554 = 10;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

void UnkStruct_ov017_0212f900::func_ov017_02130d4c() {
    s8 t = func_ov000_020a069c(0, 0)->mUnk_11e;
    UnkStruct_02039208 v;
    s32 z = mUnk_5c.z;
    s32 x = data_ov000_020cad94[t] + (data_ov000_020cad8c[t] >> 1);
    s32 y = data_ov000_020cae1c[t] + (data_ov000_020cada4[t] >> 1);
    v.x = y;
    v.y = -x;
    v.z = z;
    func_02022134(16, v);
}

void UnkStruct_ov017_0212f900::func_ov017_02130cd8() {
    s8 t = func_ov000_020a069c(0, 0)->mUnk_11e;
    mUnk_56e = 0;
    mUnk_574 = 0;
    s32 v1 = data_ov000_020cae1c[t];
    s32 v2 = v1 + data_ov000_020cada4[t];
    s32 x = mUnk_5c.x;
    if (x - 0x8000 <= v1) {
        mUnk_56e = 1;
        return;
    }
    if (x + 0x8000 >= v2) {
        mUnk_56e = 1;
    }
}

BOOL UnkStruct_ov017_0212f900::func_ov017_0213093c() {
    s32 a;
    s32 b;
    UnkStruct_021284e8 *p = func_ov000_020a069c(&a, &b);
    s8 s = mCurrentFuncStep;
    s8 t = p->mUnk_11e;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mUnk_dc.x = data_ov017_021338dc[func_ov017_02131ed4(mUnk_5c.x, t)];
        mUnk_cc.y = 0;
        mUnk_c4 = 0x80;
        mUnk_2cc = 0x40;
        mUnk_56c = 0;
        func_ov017_02130cd8();
        mUnk_3f4.func_02019440(8, 0, 0x800, 0);
    } else if (s == -1) {
        mUnk_11d = 1;
    } else {
        if (mUnk_574 == 0) {
            if (mUnk_56e != 0) {
                s32 v1 = data_ov000_020cae1c[t];
                s32 v2 = data_ov000_020cada4[t];
                s32 x = mUnk_5c.x;
                s32 v3 = v1 + v2;
                if (x - 0x8000 > v1 && x + 0x8000 < v3) {
                    mUnk_56e = 0;
                }
            }
            if (mUnk_56e != 0) {
                func_ov017_02131cdc(0);
                mUnk_2cc++;
            } else {
                func_ov017_02131cdc(2);
            }
        }
        BOOL c = func_ov017_021323c4();
        u32 v4 = 2;
        if (c != 0) {
            v4 = 3;
        }
        if (mUnk_552 >= v4) {
            if (mUnk_2cd == 0) {
                s32 d = mUnk_cc.x;
                if (d < 0) {
                    d = -d;
                }
                if (d < 0x800) {
                    func_ov017_02131f40();
                } else if (mUnk_574 != 0) {
                    func_ov017_02131cdc(2);
                }
            }
        } else if (mUnk_2cc == 0) {
            if (mUnk_56c == 0) {
                mUnk_56c = 0x40;
                mUnk_542 = 0x4f;
                mUnk_544 = 0;
                mUnk_3f4.func_02019440(4, 0x40000000, 0x800, 0);
                func_ov017_02132084();
                func_02012398(0x5a, &mUnk_5c);
            }
        }
        if (mUnk_56c != 0) {
            mUnk_56c--;
        }
        if (mUnk_542 != 0) {
            mUnk_542--;
        }
        if (mUnk_544 != 0) {
            mUnk_544--;
        }
        if (mUnk_542 != 0) {
            func_ov017_02132084();
        }
        if (mUnk_56c == 15) {
            mUnk_544 = 15;
        }
        if (mUnk_56c == 14) {
            func_ov017_02131ff0();
        }
        if (mUnk_544 != 0) {
            func_ov017_0213200c();
        }
        if (mUnk_56c == 1) {
            mUnk_3f4.func_02019440(5, 0x40000000, 0x800, 0);
            func_ov017_02132068();
            UnkStruct_02039208 v(mUnk_5c);
            UnkStruct_02133d1c *r = func_ov017_02133208(&v);
            if (r != 0) {
                r->func_ov017_02133200(this);
                func_02012398(0x5d, &mUnk_5c);
            }
            func_ov017_02130d4c();
            mUnk_2cc = 0x20;
            mUnk_2cd = 0x40;
            mUnk_552++;
        }
        if (mUnk_3f4.mUnk_a4 == 5) {
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                mUnk_3f4.func_02019440(8, 0, 0x800, 0);
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_ov017_0212f900::func_ov017_0213087c() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mUnk_3f4.func_02019440(2, 0x40000000, 0x800, 0);
    } else if (s != -1) {
        s32 a;
        s32 b;
        s8 t = func_ov000_020a069c(&a, &b)->mUnk_11e;
        mUnk_5c.x = func_ov017_02131eac(mUnk_5c.x, t);
        if (mUnk_556 != 0) {
            mUnk_556--;
        }
        if (mUnk_556 == 0) {
            SetCurrentFuncOnly(mSavedFuncEntry);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_ov017_0212f900::func_ov017_021306b4() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mUnk_3f4.func_02019440(2, 0x40000000, 0x800, 0);
        mUnk_c4 = 0x300;
        mUnk_cc.y = 0;
        mUnk_dc.x = 0;
        mUnk_578 = mUnk_9c.mUnk_06;
        mUnk_510 = 0x1000;
        mUnk_57c = 0;
        mUnk_120.func_ov000_020a4658();
    } else if (s != -1) {
        func_ov000_020a08c4();
        func_ov000_0209c85c();
        u8 r = 0;
        if (mUnk_57c == 0) {
            if (mUnk_2bd != 0) {
                mUnk_9c.mUnk_06 += mUnk_510;
            } else {
                mUnk_9c.mUnk_06 -= mUnk_510;
            }
        } else {
            s32 v = mUnk_510;
            if (v == 0x200) {
                if (func_020433f8(&mUnk_9c.mUnk_06, mUnk_578, v) != 0) {
                    r = 1;
                }
            } else if (mUnk_2bd != 0) {
                mUnk_9c.mUnk_06 += v;
            } else {
                mUnk_9c.mUnk_06 -= v;
            }
        }
        if (mUnk_dc.x == mUnk_cc.x) {
            mUnk_57c = 1;
            mUnk_510 -= 0x80;
            if (mUnk_510 <= 0x200) {
                mUnk_510 = 0x200;
                if (r != 0) {
                    func_ov017_02130cd8();
                    if (mSavedFuncEntry == &data_ov017_02133e60 && mUnk_568 == 0) {
                        mUnk_568 = 1;
                        func_ov017_02131350();
                    }
                    SetCurrentFuncOnly(mSavedFuncEntry);
                    mUnk_120.func_ov000_020a46bc();
                }
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_ov017_0212f900::func_ov017_0213040c() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mScale.x = 0x1000;
        mScale.y = 0x1000;
        mScale.z = 0x1000;
        func_02020608(mUnk_582)->TryEnterInertAction(1);
        mUnk_57c = 0;
        mUnk_4b8 = 1;
        mUnk_55a = 0;
        mUnk_55c = 0;
        mUnk_55e = 0x20;
        mUnk_1d0.func_ov000_020ab010(this, &data_ov017_02133928, 0, &data_ov017_02133938, 0);
        mUnk_120.func_ov000_020a4658();
        mUnk_cc.x = 0;
        mUnk_cc.y = -0x4000;
        UnkStruct_02039208 v(mUnk_5c);
        v.func_ov010_02105640_inline(mUnk_5c.x, mUnk_5c.y + 0x18000, mUnk_5c.z);
        func_02022134(23, v);
        func_02022134(24, v);
        func_02022134(25, v);
        func_02022134(26, v);
        func_02022134(27, v);
    } else if (s == -1) {
        func_02020608(mUnk_581)->EnterDefaultAction();
    } else {
        func_ov000_0209c85c();
        UnkStruct_021284e8 *p = func_02020608(mUnk_581);
        UnkStruct_02039208 *q = &p->mUnk_5c;
        UnkStruct_02039208 w(*q);
        w.y = mUnk_4d8.y;
        p->mUnk_5c.func_ov010_02105640_inline(w.x, w.y, w.z);
        u32 r = mUnk_1d0.func_ov000_020a917c();
        if (r != 0) {
            mUnk_cc.y = 0;
        }
        u8 c = mUnk_57c;
        if (c == 0) {
            if (r != 0) {
                mUnk_57c = c + 1;
            }
        } else if (c == 1) {
            mScale.y -= 0x100;
            mScale.x += 0x100;
            if (mScale.x >= 0x1800) {
                mScale.x = 0x1800;
                mUnk_54e = 0x20;
                mUnk_57c++;
            }
        } else if (c == 2) {
            if (mUnk_54e == 0) {
                mUnk_57c = c + 1;
            }
        } else {
            mScale.y += 0x200;
            mScale.x -= 0x200;
            if (mScale.x <= 0x1000) {
                mScale.x = 0x1000;
                mScale.y = 0x1000;
                mScale.z = 0x1000;
                SetCurrentFunc(&data_ov017_02133e70);
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_ov017_0212f900::func_ov017_0213027c() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mUnk_53c = 0;
        mUnk_540 = 0x1000;
        mUnk_54a = 0;
        mUnk_500 = 0xa0;
        mUnk_dc.x = data_ov017_021338b4[mUnk_2bd];
        mUnk_cc.x = 0;
        mUnk_cc.y = -0x2000;
        mUnk_c4 = mUnk_500;
    } else if (s != -1) {
        func_ov017_02131b94();
        u8 r = 0;
        s8 t = func_ov000_020a069c(0, 0)->mUnk_11e;
        mUnk_5c.x = func_ov017_02131eac(mUnk_5c.x, t);
        if (mUnk_53c >= 0x14000) {
            mUnk_540 -= 0x200;
            if (mUnk_540 <= 0x200) {
                mUnk_540 = 0x200;
            }
        }
        mUnk_9c.mUnk_04 += mUnk_540;
        mUnk_53c += mUnk_540;
        if (mUnk_53c >= 0x20000) {
            mUnk_53c = 0x20000;
            mUnk_9c.mUnk_04 = 0;
            r++;
        }
        if (mUnk_5c.y >= mUnk_4fc) {
            mUnk_5c.y = mUnk_4fc;
            mUnk_500 = 0;
            mUnk_dc.x = 0;
            mUnk_cc.x = 0;
            mUnk_c4 = mUnk_500;
            r++;
        }
        if (r == 2) {
            mUnk_570 = 0x10;
            SetCurrentFuncOnly(mSavedFuncEntry);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

void UnkStruct_ov017_0212f900::func_ov017_021301f8() {
    s32 i = 0;
    s32 y = mUnk_4f8 + 0x10000;
    for (; i < 11; i++) {
        s32 q = -y >> 12;
        data_ov000_020cad40->func_ov000_020af30c(0x210, q, 0, 0);
        data_ov000_020cad40->func_ov000_020af30c(0x360, q, 0, 0);
        y += 0x10000;
    }
}

BOOL UnkStruct_ov017_0212f900::func_ov017_0212fd14() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
        mUnk_562 = 0x60;
        mUnk_564 = 0x10;
        mUnk_566 = 0;
        mUnk_3f4.func_02019440(6, 0x40000000, 0x800, 0);
        data_ov000_020ca298 = 0;
        data_ov000_020ca8c0 |= 1;
        func_02011e3c(0x3c);
        mUnk_3e6 = 1;
        func_02020608(data_ov000_020ca298)->mUnk_7b7 = 0;
        mUnk_1d0.func_ov000_020ab010(this, &data_ov017_02133928, 0, &data_ov017_02133938, 0);
        mUnk_558 = 0;
        mUnk_504 = mUnk_5c.y;
        mUnk_bc = 0;
        mUnk_cc.y = -0x3000;
        mUnk_cc.x = 0;
        mUnk_5ae = 0;
        mUnk_4f8 = 0;
        mUnk_580 = 0;
        mUnk_534 |= 8;
        func_02012398(0x5c, &mUnk_5c);
        data_ov000_020cad08 |= 1;
    } else if (s != -1) {
        this->func_ov000_020a08a4();
        this->func_ov000_0209c85c();
        if (mUnk_558 == 0) {
            s32 t = mUnk_504 - 0x18000;
            if (mUnk_5c.y <= t) {
                mUnk_5c.y = t;
                mUnk_558 = 1;
                s32 d = mUnk_5c.x - data_ov000_020cae1c[0];
                s32 i = 1;
                if (d <= 0x40000) {
                    i = 0;
                } else if (d < 0xb0000) {
                    i = mUnk_2bd;
                }
                mUnk_cc.x = data_ov017_021338ac[i];
                mUnk_cc.y = 0x6000;
                mUnk_546 = 5;
                mUnk_54c = 0;
                mUnk_bc = -0x300;
            }
        } else if (mUnk_558 == 1) {
            if (mUnk_5c.x <= 0x200000) {
                mUnk_5c.x = 0x200000;
                mUnk_cc.x = -mUnk_cc.x;
            }
            if (mUnk_546 != 0) {
                mUnk_546--;
            }
            if (mUnk_546 == 0) {
                if (mUnk_1d0.func_ov000_020a917c() != 0) {
                    mUnk_4f8 = mUnk_5c.y;
                    mUnk_54c++;
                    mUnk_bc = -0x500;
                    mUnk_cc.x >>= 1;
                    func_02012354(0x1b0, &mUnk_5c, data_ov017_02133894[mUnk_54c - 1]);
                    if (mUnk_cc.y < 0) {
                        mUnk_cc.y = -mUnk_cc.y;
                        if (mUnk_cc.y <= 0x500) {
                            mUnk_cc.y = 0;
                            mUnk_cc.x = 0;
                        }
                        mUnk_cc.y = MUL_FIXED12_ROUNDED(mUnk_cc.y, 0xe00);
                    }
                }
                if (mUnk_1d0.func_01ffe778(0, 0) != 0) {
                    mUnk_cc.x = -mUnk_cc.x;
                }
                if (mUnk_54c >= 3) {
                    mUnk_cc.x = 0;
                    mUnk_cc.y = 0;
                    mUnk_558 = 2;
                    mUnk_3f4.func_02019440(7, 0x40000000, 0x800, 0);
                }
            }
        } else {
            mUnk_1d0.func_ov000_020a917c();
            s32 t = mUnk_4ac.mUnk_08 - 0x1000;
            if (t <= -0x8000) {
                t = -0x8000;
            }
            mUnk_4ac.mUnk_08 = t;
            UnkStruct_02039208 v(mUnk_5c);
            v.y += 0x8000;
            if (mUnk_562 != 0) {
                mUnk_562--;
            }
            if (mUnk_562 == 0) {
                func_ov017_021301f8();
                data_ov000_020cac80 = 0;
                func_ov000_020a0b64(0x5d, 0, &v, 0, 0, 0);
                func_02022134(0, v);
                func_02022134(1, v);
                func_02022134(2, v);
                func_02022134(3, v);
                func_02022134(4, v);
                func_02022134(5, v);
                func_ov000_02099884(1);
            } else if (mUnk_562 == 0x51) {
                func_ov017_02132188();
            } else if (mUnk_562 <= 0x50) {
                if (mUnk_528 == 0) {
                    func_02012398(0x1b3, &v);
                }
                mUnk_528 = func_02022824(mUnk_528, 6, v, 0, 0, 0, func_02021cfc());
                mUnk_52c = func_02022824(mUnk_52c, 7, v, 0, 0, 0, func_02021cfc());
                func_ov017_02132188();
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

s32 UnkStruct_ov017_0212f900::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *a = func_02009cb4(0x5e5);
    void *b = func_02009cb4(0x5e4);
    return mUnk_3f4.func_02019530(a, b, 0, 0, 0) != 0;
}

s32 UnkStruct_ov017_0212f900::TryInitOnCreate() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return 0;
    }
    s32 a;
    s32 b;
    func_ov000_020a069c(&a, &b);
    mUnk_2bd = (a & 0x80000000) >> 31;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_120.func_ov000_020a47a0(this, &data_ov017_02133948, 0);
    mUnk_11d = 0;
    mUnk_3e9 = 1;
    mUnk_550 = 0;
    mUnk_574 = 0;
    mUnk_560 = 0;
    mSavedFuncEntry = 0;
    mUnk_570 = 0;
    mUnk_572 = 0;
    mUnk_530 = 0;
    mUnk_4f8 = 0;
    mUnk_580 = 0;
    mUnk_57e = 0;
    mUnk_57f = 0;
    mUnk_57d = 0;
    mUnk_583 = 0;
    mUnk_514 = 0;
    mUnk_518 = 0;
    mUnk_51c = 0;
    mUnk_520 = 0;
    mUnk_524 = 0;
    mUnk_528 = 0;
    mUnk_52c = 0;
    mUnk_9c.mUnk_06 = data_ov017_02133898[mUnk_2bd];
    mUnk_36c.mUnk_04 = 0x30;
    mUnk_36c.mUnk_08 = 0x30;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x18;
    mUnk_378.mUnk_04 = 0x30;
    mUnk_378.mUnk_08 = 0x30;
    mUnk_4a0.mUnk_04 = 0;
    mUnk_4a0.mUnk_08 = 0x8000;
    mUnk_4ac.mUnk_04 = 0;
    mUnk_4ac.mUnk_08 = 0;
    mUnk_bc = -0x300;
    mUnk_4fc = mUnk_5c.y;
    mUnk_4b9 = 0xff;
    mUnk_4b8 = 0;
    mUnk_49c = -1;
    mUnk_3b4 = 1;
    mUnk_dc.x = 0;
    mUnk_dc.y = -0x4000;
    mUnk_dc.z = 0;
    SetCurrentFunc(&data_ov017_02133e40);
    return 1;
}

BOOL UnkStruct_ov017_0212f900::AdvanceNormalState() {
    if (mUnk_54e != 0) {
        mUnk_54e--;
    }
    if (mUnk_576 != 0) {
        mUnk_576--;
    }
    if (mUnk_570 != 0) {
        mUnk_570--;
    }
    if (mUnk_55c != 0) {
        mUnk_55c--;
    }
    if (mUnk_55e != 0) {
        mUnk_55e--;
        if (mUnk_55e == 1) {
            mUnk_572 = 0;
            mUnk_4b8 = 0;
            if (!func_ov017_0212f9b8_inline((s32) mCurrentFuncEntry, (s32) &data_ov017_02133e78) &&
                !func_ov017_0212f9b8_inline((s32) mCurrentFuncEntry, (s32) &data_ov017_02133e70)) {
                mUnk_120.func_ov000_020a46bc();
            }
        }
        func_ov017_02132e94();
    }
    if (mUnk_570 == 1) {
        mUnk_120.func_ov000_020a46bc();
    }
    AdvanceCurrentFuncOrDefault();
    if (mUnk_583 != 0) {
        {
            UnkStruct_02039208 v(mUnk_5c);
            func_0202004c(&v);
        }
        func_0202002c(1);
    }
    if (mUnk_580 != 0) {
        RequestEdgeZoom(mUnk_5c.x);
        mUnk_534 &= ~4;
    }
    if (mUnk_3d2 != 0) {
        mUnk_3d2--;
    }
    return 1;
}

void UnkStruct_ov017_0212f900::RefreshNodePositionsAfterDraw() {
    mUnk_3f4.func_020196dc(5, &mUnk_4c8);
    mUnk_4c8.y -= 0x4000;
    mUnk_3f4.func_020196dc(6, &mUnk_4d8);
}

static inline Unk0212f900Fn func_ov017_021319b0_inline();
static inline Unk0212f900Fn func_ov017_021317dc_inline();
static inline Unk0212f900Fn func_ov017_021314dc_inline();
static inline Unk0212f900Fn func_ov017_0213027c_inline();

static inline Unk0212f900Fn func_ov017_021311e4_inline() {
    return &UnkStruct_ov017_0212f900::func_ov017_021311e4;
}

static inline Unk0212f900Fn func_ov017_021315c0_inline() {
    return &UnkStruct_ov017_0212f900::func_ov017_021315c0;
}

Unk0212f900Fn data_ov017_02133e40 = func_ov017_021319b0_inline();
static inline Unk0212f900Fn func_ov017_02130de0_inline() {
    return &UnkStruct_ov017_0212f900::func_ov017_02130de0;
}

Unk0212f900Fn data_ov017_02133e50 = func_ov017_021317dc_inline();
Unk0212f900Fn data_ov017_02133e48 = func_ov017_021315c0_inline();
const s32 data_ov017_02133910[3] = {8, 0x20, 0x10};
const s32 data_ov017_021338fc[2] = {0x400, -0x400};
static inline Unk0212f900Fn func_ov017_021317dc_inline() {
    return &UnkStruct_ov017_0212f900::func_ov017_021317dc;
}

static inline Unk0212f900Fn func_ov017_02131124_inline() {
    return &UnkStruct_ov017_0212f900::func_ov017_02131124;
}

const s32 data_ov017_021338f4[2] = {0x2000, -0x2000};
Unk0212f900Fn data_ov017_02133e68 = func_ov017_021314dc_inline();
static inline Unk0212f900Fn func_ov017_02131008_inline() {
    return &UnkStruct_ov017_0212f900::func_ov017_02131008;
}

Unk0204c9a4W data_ov017_02133bd0 = {{func_ov017_02133000, 0x81, 0x93}, func_ov017_02132fc4};
const s32 data_ov017_021338e4[2] = {0x5000, -0x5000};
static inline Unk0212f900Fn func_ov017_0213093c_inline() {
    return &UnkStruct_ov017_0212f900::func_ov017_0213093c;
}

static inline Unk0212f900Fn func_ov017_0213087c_inline() {
    return &UnkStruct_ov017_0212f900::func_ov017_0213087c;
}

static inline Unk0212f900Fn func_ov017_021306b4_inline() {
    return &UnkStruct_ov017_0212f900::func_ov017_021306b4;
}

Unk0212f900Fn data_ov017_02133e60 = func_ov017_021311e4_inline();
const s32 data_ov017_021338bc[2] = {0x3000, -0x3000};
Unk0212f900Fn data_ov017_02133ea8 = func_ov017_02131124_inline();
Unk0212f900Fn data_ov017_02133ea0 = func_ov017_02131008_inline();
Unk0212f900Fn data_ov017_02133e98 = func_ov017_02130de0_inline();
Unk0212f900Fn data_ov017_02133e90 = func_ov017_0213093c_inline();
Unk0212f900Fn data_ov017_02133e88 = func_ov017_0213087c_inline();
static inline Unk0212f900Fn func_ov017_0212fd14_inline() {
    return &UnkStruct_ov017_0212f900::func_ov017_0212fd14;
}

const Unk020a47a0 data_ov017_02133948 = {0, 0x6000, 0xe000, 0xa000, 4, 0, 0x93, 0xfffe, 0, func_ov000_02098c78};
const Unk0216c014 data_ov017_02133928 = {1, -0xe000, 0xe000, {-0x8000}};
const s32 data_ov017_02133904[3] = {4, 5, 6};
const s32 data_ov017_021338ec[2] = {0x10000, -0x10000};
const s32 data_ov017_021338cc[2] = {0x4800, -0x4800};
const u8 data_ov017_02133894[4] = {0x7f, 0x46, 0x28, 0};
const Unk0216c014 data_ov017_02133938 = {1, 0x8000, 0, {0x10000}};
const u8 data_ov017_0213391c[12] = {0, 0, 2, 0, 0, 1, 0, 1, 0, 2, 0, 1};
const s32 data_ov017_0213389c[2] = {0x3c00, -0x3c00};
static inline Unk0212f900Fn func_ov017_0213040c_inline() {
    return &UnkStruct_ov017_0212f900::func_ov017_0213040c;
}

Unk0212f900Fn data_ov017_02133e58 = func_ov017_021306b4_inline();
const s32 data_ov017_021338b4[2] = {0x1800, -0x1800};
static inline Unk0212f900Fn func_ov017_021314dc_inline() {
    return &UnkStruct_ov017_0212f900::func_ov017_021314dc;
}

Unk0212f900Fn data_ov017_02133e80 = func_ov017_0213040c_inline();
const s32 data_ov017_021338d4[2] = {0x3000, -0x3000};
const s32 data_ov017_021338a4[2] = {0xe000, -0xe000};
const s16 data_ov017_02133898[2] = {0x4000, -0x4000};
const s32 data_ov017_021338dc[2] = {0x2800, -0x2800};
static inline Unk0212f900Fn func_ov017_021319b0_inline() {
    return &UnkStruct_ov017_0212f900::func_ov017_021319b0;
}

Unk0212f900Fn data_ov017_02133e78 = func_ov017_0213027c_inline();
Unk0212f900Fn data_ov017_02133e70 = func_ov017_0212fd14_inline();
static inline Unk0212f900Fn func_ov017_0213027c_inline() {
    return &UnkStruct_ov017_0212f900::func_ov017_0213027c;
}

const s32 data_ov017_021338ac[2] = {0x2000, -0x2000};
const s32 data_ov017_021338c4[2] = {0x2800, -0x2800};
