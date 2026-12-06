#include "ov023/code_0213bf00_ov023.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "ov023/code_0213d2c0_ov023.h"
#include "ov023/code_0213e7a0_ov023.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_0208b320.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_020204d0.h"
#include "main/code_02021d78.h"
#include "code_02044cc8.h"

static inline BOOL func_ov023_0213c1bc_inline(s32 a, s32 b) {
    if (a == b) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_ov023_0213c1bc_inlineB(s32 a) {
    if (a != 0) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_ov023_0213c1bc_inlineC(UnkStruct_021284e8 *a) {
    if ((a->mUnk_778 & 0x80000000) && (a->mUnk_77c & 0x2000)) {
        return TRUE;
    }
    return FALSE;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_0201325c *func_ov023_0213dbdc() {
    return new UnkStruct_0213ec04;
}

BOOL func_ov023_0213dba8() {
    func_02009c64(0x5cc, 0);
    func_02009c64(0x5cb, 0);
    return TRUE;
}

const Unk020a47a0 data_ov023_0213eaf8 = {0, 0, 0x8000, 0x6000, 4, 0, 0x93, -0x22, 0, func_ov023_0213c1bc};
const s16 data_ov023_0213eb14[9][2] = {{0, 0},          {0x700, -0x700}, {0x600, -0x600},
                                       {0x500, -0x500}, {0x400, -0x400}, {0x300, -0x300},
                                       {0x200, -0x200}, {0x100, -0x100}, {0x80, -0x80}};
const s16 data_ov023_0213eadc[2] = {0x1000, -0x1000};
const Unk0216c014 data_ov023_0213eaec = {0, 0x8000, 0x8000};
const s32 data_ov023_0213eb38[9][2] = {{0x400, 0x1800},  {-0x800, 0x1e00}, {0x1200, 0x2a00},
                                       {-0xc00, 0x2400}, {0x1400, 0x3000}, {-0x1200, 0x3600},
                                       {0x800, 0x4200},  {-0x400, 0x3c00}, {0x200, 0x4800}};

s32 UnkStruct_0213ec04::TryCreateModelsOrLocateTex() {
    if (mUnk_3f4[0].func_02019948(func_02009cb4(0x5cc), 0, 0) == 0) {
        return FALSE;
    }
    for (s32 i = 1; i < mUnk_ff9; i++) {
        if (mUnk_3f4[i].func_02019948(func_02009cb4(0x5cb), 0, 0) == 0) {
            return FALSE;
        }
    }
    return TRUE;
}

BOOL UnkStruct_0213ec04::SetCurrentFunc(Unk0213ec04Fn newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mPrevFunc = mCurrentFunc;
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
    return TRUE;
}

void UnkStruct_0213ec04::AdvanceCurrentFuncOrDefault(s32 a) {
    if (mCurrentFunc == 0) {
        SetCurrentFunc(&UnkStruct_0213ec04::func_ov023_0213d53c, 0);
    }
    (this->*mCurrentFunc)(a);
}

BOOL UnkStruct_0213ec04::func_ov023_0213d53c(s32 a) {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        s32 i;
        s32 b = 0;
        if ((mUnk_ff4 ^ mUnk_ff0) == 0) {
            func_ov000_0209c85c();
            func_ov000_020a08a4();
        }
        for (i = 0; i < mUnk_ff9; i++) {
            mUnk_1095[i] = mUnk_1095[i] + 1;
            s32 d;
            s32 e;
            if (mUnk_1095[i] & 16) {
                d = -0x400;
                e = -0x2a0;
            } else {
                d = 0x400;
                e = 0x2a0;
            }
            mUnk_904[i].x = mUnk_904[i].x + d;
            if (!(mUnk_ff0 & (1 << i))) {
                mUnk_109e[i] += e;
            }
            if (mUnk_ff4 != 0 && (mUnk_ff4 & (1 << i))) {
                mUnk_1068[i] = mUnk_1068[i] + (this)->mUnk_7c.y;
                UnkStruct_02039208 v1(mUnk_5c);
                UnkStruct_02039208 v2(mUnk_cc);
                mUnk_5c = func_02045bdc(&mUnk_5c, &mUnk_904[i]);
                mUnk_cc.func_ov010_02105640_inline(mUnk_ffc[i].mUnk_04, mUnk_ffc[i].mUnk_08, 0);
                func_ov000_020a0a70();
                func_ov000_020a08a4();
                if (!(mUnk_ff0 & (1 << i))) {
                    s32 f = mUnk_1068[i];
                    s32 g = mUnk_5c.y;
                    if (g <= f) {
                        mUnk_5c.y = f;
                        mUnk_ff4 &= ~(1 << i);
                    } else if (i != 0) {
                        s32 h = v1.y + mUnk_904[b].y;
                        if (g + 0x10000 > h) {
                            mUnk_5c.y = h - 0x10000;
                            mUnk_ffc[i].mUnk_08 = 0;
                            mUnk_ffc[b].mUnk_08 = 0x1000;
                            mUnk_ff4 |= (u16) (1 << b);
                        }
                    }
                    b = i;
                }
                mUnk_ffc[i].mUnk_04 = mUnk_cc.x;
                mUnk_ffc[i].mUnk_08 = mUnk_cc.y;
                mUnk_904[i] = func_02045b90(&mUnk_5c, &v1);
                mUnk_cc.x = v2.x;
                mUnk_cc.y = v2.y;
                mUnk_cc.z = v2.z;
                mUnk_5c.x = v1.x;
                mUnk_5c.y = v1.y;
                mUnk_5c.z = v1.z;
            }
        }
        if (mUnk_1d0.func_ov000_020a917c()) {
            UnkStruct_02039208 v3;
            for (i = mUnk_ff9 - 1; i > 0; i--) {
                if (!(mUnk_ff0 & (1 << i)) && !(mUnk_ff4 & (1 << i))) {
                    v3 = func_02045bdc(&mUnk_5c, &mUnk_904[i]);
                    func_020223e4(v3.x, v3.y, v3.z);
                    break;
                }
            }
            mUnk_ff8 = 1;
            mUnk_cc.y = 0;
        } else if (mUnk_ff8 != 0) {
            mUnk_ff8 = 0;
            mUnk_5c.x = mUnk_6c.x;
            mUnk_5c.y = mUnk_6c.y;
            mUnk_5c.z = mUnk_6c.z;
            mUnk_2bd = mUnk_2bd ^ 1;
            mUnk_cc.x = -mUnk_cc.x;
        }
        if (mUnk_1d0.func_01ffe778(0, 0) != 0) {
            mUnk_2bd = mUnk_2bd ^ 1;
            mUnk_cc.x = -mUnk_cc.x;
        }
        u8 k = func_ov000_0209acd4(this, &mUnk_5c);
        func_020433f8(&mUnk_9c.mUnk_06, data_ov023_0213eadc[k], 0x100);
    }
    return TRUE;
}

const Unk0216c014 data_ov023_0213eae0 = {0, 0, 0};
Unk0204c9a4W data_ov023_0213ebf0 = {{func_ov023_0213dbdc, 0x62, 0xe8}, func_ov023_0213dba8};

s32 UnkStruct_0213ec04::TryInitOnCreate() {
    u32 b;
    mUnk_ff9 = (mUnk_08 & 7) + 2;
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    b = mUnk_ff9 * 2 << 1 << 1;
    mUnk_8c.x = 0;
    mUnk_8c.y = b;
    mUnk_8c.z = 0;
    mScale.x = 0x1200;
    mScale.y = 0x1200;
    mScale.z = 0x1200;
    mUnk_bc = -0x300;
    mUnk_dc.x = 0;
    mUnk_dc.y = -0x4000;
    mUnk_dc.z = 0;
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_cc.x = data_ov023_0213eb14[mUnk_ff9 - 1][mUnk_2bd];
    mUnk_1d0.func_ov000_020ab010(this, &data_ov023_0213eae0, 0, &data_ov023_0213eaec, 0);
    for (s32 i = 0; i < mUnk_ff9; i++) {
        s32 a = mUnk_ff9 - 1 - i << 16;
        mUnk_904[i].x = 0;
        mUnk_904[i].y = a;
        mUnk_904[i].z = 0;
        mUnk_fd4 = data_ov023_0213eaf8;
        mUnk_fd4.mUnk_04 = a;
        mUnk_994[i].func_ov000_020a47a0(this, &mUnk_fd4, 0);
        if (i == 0) {
            mUnk_994[0].mUnk_14.mUnk_08 = 0x4000;
            mUnk_994[0].mUnk_14.mUnk_0c = 0x4000;
        }
        mUnk_994[i].func_ov000_020a46bc();
        mUnk_ff0 = 0;
        mUnk_ff2 = 0;
        mUnk_ff6 |= (u16) (1 << i);
        mUnk_1095[i] = 8 + i * 4;
    }

    SetCurrentFunc(&UnkStruct_0213ec04::func_ov023_0213d53c, 0);
    return 1;
}

void UnkStruct_0213ec04::func_ov023_0213d1cc() {
    mUnk_3e4 = 1;
    mUnk_5c.z = 0x180000;
    mUnk_340 = 2;
    mUnk_cc.x = data_ov000_020c4ed4[mUnk_2bd] / 2;
    mUnk_cc.y = 0x3000;
    mUnk_cc.z = 0;
    for (s32 i = 0; i < mUnk_ff9; i++) {
        s32 a = 1 << i;
        if (!(mUnk_ff0 & a)) {
            mUnk_ff0 |= (u16) a;
            mUnk_994[i].func_ov000_020a4658();
            mUnk_ffc[i].mUnk_04 = mUnk_cc.x + data_ov023_0213eb38[i][0];
            mUnk_ffc[i].mUnk_08 = mUnk_cc.y + data_ov023_0213eb38[i][1];
        }
    }
}

void UnkStruct_0213ec04::func_ov023_0213d0b8() {
    mUnk_3e4 = 1;
    mUnk_9c.mUnk_06 = data_ov000_020c4ec4[mUnk_2bd] << 14;
    mUnk_cc.x = data_ov000_020c4ed4[mUnk_2bd];
    mUnk_cc.y = 0x2000;
    mUnk_cc.z = 0;
    for (s32 i = 0; i < mUnk_ff9; i++) {
        s32 a = 1 << i;
        if (!(mUnk_ff0 & a)) {
            mUnk_ff0 |= (u16) a;
            mUnk_994[i].func_ov000_020a4658();
            mUnk_ffc[i].mUnk_04 = mUnk_cc.x + data_ov023_0213eb38[i][0];
            mUnk_ffc[i].mUnk_08 = mUnk_cc.y + data_ov023_0213eb38[i][1];
        }
    }
    mUnk_1d0.mUnk_7c = 0;
    mUnk_340 = 3;
    func_02012398(0x178, &mUnk_5c);
    mUnk_5c.z = 0x180000;
}

BOOL UnkStruct_0213ec04::AdvanceDefeatedFlightState() {
    UnkStruct_02039208 a;
    UnkStruct_02039208 b;
    mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + 0x300;
    func_ov000_020a0a70();
    func_ov000_020a08a4();
    for (s32 i = 0; i < mUnk_ff9; i++) {
        a = mUnk_5c;
        b.x = mUnk_cc.x;
        b.y = mUnk_cc.y;
        b.z = mUnk_cc.z;
        mUnk_5c = func_02045bdc(&mUnk_5c, &mUnk_904[i]);
        mUnk_cc.func_ov010_02105640_inline(mUnk_ffc[i].mUnk_04, mUnk_ffc[i].mUnk_08, 0);
        func_ov000_020a0a70();
        func_ov000_020a08a4();
        mUnk_ffc[i].mUnk_04 = mUnk_cc.x;
        mUnk_ffc[i].mUnk_08 = mUnk_cc.y;
        mUnk_904[i] = func_02045b90(&mUnk_5c, &a);
        mUnk_cc.x = b.x;
        mUnk_cc.y = b.y;
        mUnk_cc.z = b.z;
        mUnk_5c = a;
        if (mUnk_ff0 & (1 << i)) {
            mUnk_ff2 &= ~(1 << i);
        }
        if (func_ov023_0213c0b8(i) != 0) {
            mUnk_ff2 |= (u16) (1 << i);
        }
    }
    if (mUnk_ff2 == mUnk_ff6) {
        func_ov000_02099884(mUnk_3e4);
    }
    return TRUE;
}

BOOL UnkStruct_0213ec04::AdvanceSoundStartedFlightState() {
    UnkStruct_02039208 a;
    UnkStruct_02039208 b;
    mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + 0x300;
    func_ov000_020a0a70();
    func_ov000_020a08a4();
    for (s32 i = 0; i < mUnk_ff9; i++) {
        a = mUnk_5c;
        b.x = mUnk_cc.x;
        b.y = mUnk_cc.y;
        b.z = mUnk_cc.z;
        mUnk_5c = func_02045bdc(&mUnk_5c, &mUnk_904[i]);
        mUnk_cc.func_ov010_02105640_inline(mUnk_ffc[i].mUnk_04, mUnk_ffc[i].mUnk_08, 0);
        func_ov000_020a0a70();
        func_ov000_020a08a4();
        mUnk_ffc[i].mUnk_04 = mUnk_cc.x;
        mUnk_ffc[i].mUnk_08 = mUnk_cc.y;
        mUnk_904[i] = func_02045b90(&mUnk_5c, &a);
        mUnk_cc.x = b.x;
        mUnk_cc.y = b.y;
        mUnk_cc.z = b.z;
        mUnk_5c = a;
        if (mUnk_ff0 & (1 << i)) {
            mUnk_ff2 &= ~(1 << i);
        }
        if (func_ov023_0213c0b8(i) != 0) {
            mUnk_ff2 |= (u16) (1 << i);
        }
    }
    if (mUnk_ff2 == mUnk_ff6) {
        func_ov000_02099884(mUnk_3e4);
    }
    return TRUE;
}

BOOL UnkStruct_0213ec04::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault(0);
    for (s32 i = 0; i < mUnk_ff9; i++) {
        s32 a = mUnk_904[i].y;
        s32 b = mUnk_904[i].x;
        mUnk_994[i].mUnk_14.mUnk_00 = b;
        mUnk_994[i].mUnk_14.mUnk_04 = a + 0x8000;
        mUnk_994[i].func_ov000_020a4714();
        if (!(mUnk_ff0 & (1 << i))) {
            mUnk_ff2 &= ~(1 << i);
            mUnk_ff2 &= mUnk_ff6;
        }
        if (func_ov023_0213c0b8(i) != 0) {
            mUnk_ff2 |= (u16) (1 << i);
        }
    }
    if (mUnk_ff2 == mUnk_ff6) {
        func_ov000_02099884(mUnk_3e4);
    }
    return TRUE;
}

void UnkStruct_0213ec04::UpdateScalePulse() {
    for (s32 i = 0; i < mUnk_ff9; i++) {
        if ((u16) (mUnk_994[i].mUnk_a0 & 0x80)) {
            mUnk_3bc = 24;
            mUnk_3a8 = 0x1000;
            break;
        }
    }
    if (mUnk_3bc != 0) {
        mUnk_3bc = mUnk_3bc - 1;
        if (mUnk_3bc & 4) {
            mUnk_3a8 = mUnk_3a8 + 0x100;
        } else {
            mUnk_3a8 = mUnk_3a8 - 0x100;
        }
    }
}

void UnkStruct_0213ec04::func_ov023_0213c8f8() {
    if (mUnk_ffb == 0) {
        mUnk_2bd = mUnk_3ee;
        func_ov023_0213d1cc();
        return;
    }
    s32 f;
    s32 a = 0;
    s32 i;
    s32 b = 0;
    for (i = 0; i < mUnk_ff9; i++) {
        if (i == mUnk_ffb) {
            mUnk_994[i].func_ov000_020a4658();
            u16 c = 1 << i;
            mUnk_ff0 |= c;
            mUnk_ffc[i].mUnk_04 = data_ov000_020c4ed4[mUnk_3ee];
            mUnk_ffc[i].mUnk_08 = 0x3000;
            mUnk_ff4 |= c;
        } else if (!(mUnk_ff0 & (1 << i))) {
            b++;
            if (i < mUnk_ffb) {
                a++;
            }
        }
    }
    mUnk_cc.x = data_ov023_0213eb14[b - 1][mUnk_2bd];
    b = 0;
    for (i = 0; i < mUnk_ff9; i++) {
        if (!(mUnk_ff0 & (1 << i))) {
            b++;
            if (i < mUnk_ffb) {
                if (!(mUnk_ff4 & (1 << i))) {
                    mUnk_ffc[i].mUnk_04 = 0;
                    mUnk_ffc[i].mUnk_08 = ((a - 1 - i) << 10) + 0x3400;
                }
            } else {
                mUnk_ffc[i].mUnk_04 = 0;
                mUnk_ffc[i].mUnk_08 = 0;
            }
            mUnk_ff4 |= (u16) (1 << i);
        }
    }
    f = 0;
    for (s32 i = 0; i < mUnk_ff9; i++) {
        if (!(mUnk_ff0 & (1 << i))) {
            f++;
            mUnk_1068[i] = mUnk_5c.y + ((b - f) << 16);
        }
    }
}

void UnkStruct_0213ec04::ReactToEnemyContact() {
    func_ov023_0213c8f8();
}

void UnkStruct_0213ec04::ReactToProjectile() {
    if (mUnk_ffb == 0) {
        UnkStruct_02039208 a = func_02045bdc(&mUnk_5c, &mUnk_904[mUnk_ffb]);
        a.x = a.x & data_02085aa4;
        UnkStruct_020986e0 *b = (UnkStruct_020986e0 *) func_ov000_020a0b64(0x42, 5, &a, 0, 0, 0);
        if (b != 0) {
            b->mUnk_5c.x = b->mUnk_5c.x - 0x8000;
        }
    }
    func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
    func_02012398(0x70, &mUnk_5c);
    func_ov023_0213c8f8();
}

void UnkStruct_0213ec04::func_v48() {
    func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
    func_02012398(0x70, &mUnk_5c);
    func_ov023_0213c8f8();
}

void UnkStruct_0213ec04::ReactToPlayerAttack() {
    UnkStruct_021284e8 *a = func_02020608(mUnk_11e);
    mUnk_2bd = mUnk_3ee;
    if (a->mUnk_7b9 < 10) {
        a->mUnk_7b9 = a->mUnk_7b9 + 1;
    }
    if (a->mUnk_7b9 > 8) {
        a->mUnk_7b9 = 8;
    }
    func_ov000_0209ab90(a->mUnk_7b9, 0, 0x18000, mUnk_11e);
    func_02012398(0x70, &mUnk_5c);
    func_ov023_0213d1cc();
}

void UnkStruct_0213ec04::ReactToPowerThreeContact() {
    func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
    func_020200d4(mUnk_11e, 10);
    mUnk_2bd = mUnk_3ee;
    func_ov023_0213d0b8();
}

void UnkStruct_0213ec04::ReactToPlayerSlide() {
    func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
    func_02012398(0x70, &mUnk_5c);
    func_ov023_0213c8f8();
}

s32 UnkStruct_0213ec04::DrawObject() {
    UnkStruct_02039208 a;
    UnkStruct_020391f8 b;
    func_ov000_02099440();
    for (s32 i = 0; i < mUnk_ff9; i++) {
        if (!(mUnk_ff2 & (1 << i))) {
            a = func_02045bdc(&mUnk_5c, &mUnk_904[i]);
            a.y = a.y + 0x8000;
            b.mUnk_04 = mUnk_9c.mUnk_04;
            b.mUnk_06 = mUnk_9c.mUnk_06;
            b.mUnk_08 = mUnk_9c.mUnk_08;
            if (i != 0) {
                b.mUnk_06 = mUnk_109e[i];
            } else {
                b.mUnk_06 = b.mUnk_06 + (mUnk_109e[i] >> 1);
            }
            func_ov000_020a04c0(&a, &b, 1);
            func_02044814(&data_0208b6e8, a.x, a.y, a.z);
            func_020448e0(&data_0208b6e8, b.mUnk_04, b.mUnk_06, b.mUnk_08);
            mUnk_3f4[i].mUnk_60 = data_0208b6e8;
            mUnk_3f4[i].DrawWithScale(&mUnk_35c);
        }
    }
    return TRUE;
}

void UnkStruct_0213ec04::NotifyEndRequested() {}

s32 UnkStruct_0213ec04::Release() {
    for (s32 i = 0; i < mUnk_ff9; i++) {
        mUnk_994[i].func_ov000_020a4658();
    }
    return TRUE;
}

s8 UnkStruct_0213ec04::func_ov023_0213c4a4(UnkStruct_020a4820 *a) {
    s32 i;
    for (i = mUnk_ff9 - 1; i >= 0; i--) {
        if (a == &mUnk_994[i]) {
            break;
        }
    }
    return i;
}

void func_ov023_0213c1bc(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    UnkStruct_0213ec04 *c = (UnkStruct_0213ec04 *) a->mUnk_04;
    UnkStruct_021284e8 *d = (UnkStruct_021284e8 *) b->mUnk_04;
    a->mUnk_a6 |= 2;
    if (d->mUnk_11c == 0) {
        if (b->mUnk_14.mUnk_11 != 1) {
            return;
        }
        c->func_ov023_0213c188(a);
    } else if (d->mUnk_11c == 1) {
        if (func_ov000_02098dd8(c->mUnk_5c.y, a, d->mUnk_11e) != 0) {
            return;
        }
        if (func_ov023_0213c1bc_inline(d->mPower, 3)) {
            if (c->func_ov000_0209d3d0((UnkStruct_020986e0 *) d) != 0) {
                return;
            }
        }
        if (func_ov023_0213c1bc_inlineB(data_0208b350[d->mUnk_11e])) {
            if (c->func_ov000_0209d7e0((UnkStruct_020986e0 *) d) != 0) {
                return;
            }
        }
        if (func_ov011_0212bba4(d) == 2) {
            if (c->func_ov000_0209ccd0((UnkStruct_020986e0 *) d) != 0) {
                c->func_ov023_0213c188(a);
                return;
            }
        } else if (func_ov011_0212bba4(d) == 1) {
            s32 e = a->mUnk_3c[0];
            u8 f = c->mUnk_2bd;
            if ((e > 0 && d->mUnk_b4 > 0) || (e < 0 && d->mUnk_b4 < 0)) {
                d->mUnk_b4 = 0;
            }
            if ((f == 1 && e > 0) || (f == 0 && e < 0)) {
                u8 g = (e & 0x80000000) >> 31;
                c->mUnk_2bd = g;
                s32 h = c->mUnk_cc.x;
                if (g != ((h & 0x80000000) >> 31)) {
                    c->mUnk_cc.x = -h;
                }
            }
            return;
        }
        if (func_ov023_0213c1bc_inlineC(d)) {
            if (c->func_ov000_0209d0ec((UnkStruct_020986e0 *) d) != 0) {
                c->func_ov023_0213c188(a);
                return;
            }
        }
        if (b->mUnk_14.mUnk_10 == 1) {
            c->func_ov023_0213c188(a);
            return;
        }
        ((UnkStruct_020986e0 *) d)->func_v25((UnkStruct_020986e0 *) c, 0, 0x4000, 0);
    } else if (d->mUnk_11c == 2) {
        if (b->mUnk_14.mUnk_11 == 10) {
            c->func_ov023_0213c188(a);
            return;
        }
        s32 e = a->mUnk_3c[4];
        u8 f = c->mUnk_2bd;
        if ((f == 1 && e > 0) || (f == 0 && e < 0)) {
            u8 g = (e & 0x80000000) >> 31;
            c->mUnk_2bd = g;
            s32 h = c->mUnk_cc.x;
            if (g != ((h & 0x80000000) >> 31)) {
                c->mUnk_cc.x = -h;
            }
        }
    }
}

BOOL UnkStruct_0213ec04::func_ov023_0213c188(UnkStruct_020a4820 *a) {
    s8 i = func_ov023_0213c4a4(a);
    if (i != -1) {
        mUnk_ffb = i;
        mUnk_108c[i] = 1;
        return TRUE;
    }
    return FALSE;
}

BOOL UnkStruct_0213ec04::func_ov023_0213c0b8(s32 a) {
    Unk0200ace4 r;
    UnkStruct_02039208 b;
    b = func_02045bdc(&mUnk_5c, &mUnk_904[a]);
    b.y = b.y + 0x8000;
    r.mUnk_00 = 0;
    r.mUnk_04 = 0;
    r.mUnk_08 = 0x8000;
    r.mUnk_0c = 0x8000;
    if (func_0200aed8(&b, &r, mUnk_2be) != 0 || func_ov000_0209ae88(&b, &r, mUnk_2be) != 0) {
        return TRUE;
    }
    return FALSE;
}
