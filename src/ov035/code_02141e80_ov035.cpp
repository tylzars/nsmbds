#include "ov035/code_02141e80_ov035.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "main/code_02009560.h"
#include "main/code_0200da60.h"
#include "main/code_020204d0.h"
#include "ov000/code_020a0500.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline Unk02143b04Fn data_ov035_02143a88_inline() {
    return &BombMenbo::func_ov035_02142944;
}
static inline Unk02143b04Fn data_ov035_02143a90_inline() {
    return &BombMenbo::func_ov035_02142568;
}
static inline Unk02143b04Fn data_ov035_02143a80_inline() {
    return &BombMenbo::func_ov035_02142944;
}
static inline Unk02143b04Fn data_ov035_02143ae8_inline() {
    return &BombMenbo::func_ov035_02142944;
}
static inline Unk02143b04Fn data_ov035_02143ae0_inline() {
    return &BombMenbo::func_ov035_02142568;
}
static inline Unk02143b04Fn data_ov035_02143ad8_inline() {
    return &BombMenbo::func_ov035_02142944;
}
static inline Unk02143b04Fn data_ov035_02143ad0_inline() {
    return &BombMenbo::func_ov035_021427b8;
}
static inline Unk02143b04Fn data_ov035_02143ac8_inline() {
    return &BombMenbo::func_ov035_021427b8;
}
static inline Unk02143b04Fn data_ov035_02143ac0_inline() {
    return &BombMenbo::func_ov035_02142944;
}
static inline Unk02143b04Fn data_ov035_02143ab8_inline() {
    return &BombMenbo::func_ov035_02142944;
}
static inline Unk02143b04Fn data_ov035_02143ab0_inline() {
    return &BombMenbo::func_ov035_02142944;
}
static inline Unk02143b04Fn data_ov035_02143aa8_inline() {
    return &BombMenbo::func_ov035_021427b8;
}
static inline Unk02143b04Fn data_ov035_02143aa0_inline() {
    return &BombMenbo::func_ov035_02142568;
}
static inline Unk02143b04Fn data_ov035_02143a98_inline() {
    return &BombMenbo::func_ov035_021427b8;
}

const s32 data_ov035_02143a08[2] = {0x6000, -0x6000};
const s32 data_ov035_02143a00[2] = {0x4000, -0x4000};
const Unk0216c014 data_ov035_02143a10 = {0, 0x14000, 0x8000};
const Unk020a47a0 data_ov035_02143a1c = {0, 0x6000, 0xa000, 0x6000, 5, 0, 0x93, -2, 0, func_ov000_02098c78};

Unk0204c9a4W data_ov035_02143af0 = {{func_ov035_02143094, 0x51, 0x66}, LoadBombMenboFiles};

UnkStruct_0201325c *func_ov035_02143094(void) {
    return new BombMenbo;
}

BOOL BombMenbo::SetCurrentFunc(Unk02143b04Fn newFunc) {
    if (mCurrentFunc != 0) {
        mCurrentFuncStep = -1;
        (this->*mCurrentFunc)();
    }
    mCurrentFunc = newFunc;
    mCurrentFuncStep = 0;
    (this->*mCurrentFunc)();
    return TRUE;
}

BOOL BombMenbo::AdvanceCurrentFunc() {
    return (this->*mCurrentFunc)();
}

s32 BombMenbo::TryInitOnCreate() {
    if ((mUnk_08 & 0x10) != 0) {
        if (func_ov000_020a0bf8(this, 0x51) >= 2) {
            return FALSE;
        }
    }
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_36c.mUnk_04 = 0x300;
    mUnk_36c.mUnk_08 = 0x20;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x18;
    mUnk_378.mUnk_04 = 0x30;
    mUnk_378.mUnk_08 = 0x30;
    mScale.x = 0xa3c;
    mScale.y = 0xa3c;
    mScale.z = 0xa3c;
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    mUnk_5c.y = data_ov000_020cae0c[gCurrentSlot];
    mUnk_120.func_ov000_020a47a0(this, &data_ov035_02143a1c, 0);
    mUnk_120.func_ov000_020a46bc();
    mUnk_8c.x = 0;
    mUnk_8c.y = 0x8000;
    mUnk_8c.z = 0;
    mUnk_1d0.func_ov000_020ab010(this, 0, 0, &data_ov035_02143a10, 0);
    mUnk_34c = 0x6f;
    mUnk_4b4 = 0;
    if ((mUnk_08 & 1) != 0) {
        SetCurrentFunc(data_ov035_02143ae0_inline());
    } else {
        SetCurrentFunc(data_ov035_02143ad8_inline());
    }
    return TRUE;
}

s32 BombMenbo::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(0x4cf);
    void *v2 = FindSlotFileData(0x4ce);
    if (mBombMenboNsbmdAndNsbca.TryInitModelAndAnm(v1, v2, 0, 0, 0) != 0) {
        return TRUE;
    }
    return FALSE;
}

s32 BombMenbo::Release() {
    return TRUE;
}

void BombMenbo::NotifyEndRequested() {
    if (mBombMenboNsbmdAndNsbca.mUnk_a4 == 4) {
        data_ov000_020ca294 = 0;
    }
}

s32 BombMenbo::DrawObject() {
    UnkStruct_02039208 a = mUnk_5c;
    UnkStruct_020391f8 b = mUnk_9c;
    func_ov000_020a04c0(&a, &b, 1);
    func_02044814(&data_0208b6e8, a.x, a.y, a.z);
    ConcatRotationsYXZ(&data_0208b6e8, b.mUnk_04, b.mUnk_06, b.mUnk_08);
    mBombMenboNsbmdAndNsbca.mUnk_60 = data_0208b6e8;
    if (mUnk_4b8 != 0) {
        mBombMenboNsbmdAndNsbca.mUnk_04.mFlag = mBombMenboNsbmdAndNsbca.mUnk_04.mFlag | 4;
    } else {
        mBombMenboNsbmdAndNsbca.mUnk_04.mFlag = mBombMenboNsbmdAndNsbca.mUnk_04.mFlag & ~4;
    }
    mBombMenboNsbmdAndNsbca.DrawWithScale(&mScale);
    mBombMenboNsbmdAndNsbca.TryGetNodePosition(1, &mUnk_4a4);
    mUnk_4a4.func_ov128_020c0abc_inline(mUnk_5c);
    return TRUE;
}

BOOL BombMenbo::AdvanceNormalState() {
    mUnk_5c.y = data_ov000_020cae0c[gCurrentSlot];
    AdvanceCurrentFunc();
    s32 v = mUnk_4a4.y + 0x4000;
    mUnk_120.mUnk_14.mUnk_00 = mUnk_4a4.x;
    mUnk_120.mUnk_14.mUnk_04 = v;
    if ((mUnk_08 & 0x100) != 0) {
        RequestEndIfOutOfBounds(2);
    } else {
        RequestEndIfOutOfBounds(0);
    }
    return TRUE;
}

BOOL BombMenbo::func_ov035_02142944() {
    s32 a;
    s32 b;
    UnkStruct_020986e0 *p;
    u32 v4 = 0;
    p = func_ov035_021424fc(&a, &b);
    s8 v1 = p->mUnk_11e;
    s32 v2 = data_ov000_020cae1c[v1];
    if (mUnk_5c.x < v2 || v2 + data_ov000_020cada4[v1] < mUnk_5c.x) {
        v4 = 1;
    }
    s8 v3 = mCurrentFuncStep;
    if (v3 == 0) {
        mBombMenboNsbmdAndNsbca.func_02019440(0, 0x40000000, 0x1000, 0);
        mBombMenboNsbmdAndNsbca.mUnk_90.mUnk_04 = 0;
        if (b > 0) {
            mUnk_cc.x = data_ov000_020c4ec4[mUnk_2bd] << 13;
            mUnk_c4 = 0x80;
        } else if (v4 != 0) {
            s32 t = data_ov035_02143a08[mUnk_2bd];
            mUnk_cc.x = t + p->mUnk_cc.x;
            mUnk_c4 = 0x110;
        } else {
            s32 t = data_ov035_02143a00[mUnk_2bd];
            mUnk_cc.x = t + p->mUnk_cc.x;
            mUnk_c4 = ((((AdvanceRandomAndSetCaller() & 0x7fff) * 17) >> 15) << 4) + 0x100;
        }
        s32 v = mUnk_cc.x;
        if (v < 0) {
            v = -v;
        }
        if (v > 0x6000) {
            mUnk_cc.x = data_ov035_02143a08[mUnk_2bd];
        }
        mUnk_dc.x = 0;
        mUnk_4b4 = 0;
        mUnk_4b5 = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v3 != -1) {
        if (mUnk_5c.y == mUnk_6c.y) {
            func_ov000_020a08c4();
            mUnk_5c.x = mUnk_5c.x + mUnk_cc.x;
            if (mUnk_1d0.func_01ffe778(0, 0) != 0) {
                mUnk_4b5 = 1;
                mUnk_cc.x = 0;
            }
        }
        mBombMenboNsbmdAndNsbca.mUnk_90.func_0201feb8();
        if (mBombMenboNsbmdAndNsbca.mUnk_90.func_0201fe34() != 0 && mUnk_cc.x == 0) {
            if (mUnk_4b5 != 0) {
                SetCurrentFunc(data_ov035_02143ad0_inline());
            } else if (v4 != 0) {
                if (mUnk_2bd != (u8) (((u32) a & 0x80000000) >> 31)) {
                    SetCurrentFunc(data_ov035_02143ac8_inline());
                } else {
                    SetCurrentFunc(data_ov035_02143ac0_inline());
                }
            } else if (data_ov000_020ca294 != 0) {
                SetCurrentFunc(data_ov035_02143a88_inline());
            } else {
                SetCurrentFunc(data_ov035_02143a90_inline());
            }
        }
    }
    return TRUE;
}

BOOL BombMenbo::func_ov035_021427b8() {
    s32 a;
    s32 b;
    func_ov035_021424fc(&a, &b);
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mBombMenboNsbmdAndNsbca.func_02019440(2, 0, 0x800, 0);
        mUnk_2bd = mUnk_2bd ^ 1;
        mUnk_cc.x = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + data_ov000_020c4ed0[mUnk_2bd];
        if (mUnk_9c.mUnk_06 == data_ov000_020c4ec8[mUnk_2bd]) {
            if (mUnk_4b5 != 0) {
                if (data_ov000_020ca294 != 0) {
                    SetCurrentFunc(data_ov035_02143ae8_inline());
                } else {
                    SetCurrentFunc(data_ov035_02143aa0_inline());
                }
                return TRUE;
            }
            if (b <= 0 && mUnk_2bd != (u8) (((u32) a & 0x80000000) >> 31)) {
                SetCurrentFunc(data_ov035_02143a98_inline());
                return TRUE;
            }
            SetCurrentFunc(data_ov035_02143ab8_inline());
            return TRUE;
        }
        mBombMenboNsbmdAndNsbca.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL BombMenbo::func_ov035_02142568() {
    s32 a;
    s32 b;
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        data_ov000_020ca294 = 1;
        mBombMenboNsbmdAndNsbca.func_02019440(4, 0x40000000, 0x1000, 0);
        mBombMenboNsbmdAndNsbca.mUnk_90.mUnk_04 = 0;
        mUnk_4b6 = 0x30;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 == -1) {
        data_ov000_020ca294 = 0;
    } else {
        mBombMenboNsbmdAndNsbca.mUnk_90.func_0201feb8();
        if (mBombMenboNsbmdAndNsbca.mUnk_90.func_0201fe34() != 0) {
            if ((mUnk_08 & 1) != 0) {
                u8 v = mUnk_4b6;
                if (v != 0) {
                    mUnk_4b6 = v - 1;
                } else {
                    mUnk_4b6 = 0x30;
                    mBombMenboNsbmdAndNsbca.mUnk_90.mUnk_04 = 0;
                }
            } else {
                u32 v4 = 0;
                UnkStruct_020986e0 *p = func_ov035_021424fc(&a, &b);
                s8 v2 = p->mUnk_11e;
                s32 v3 = data_ov000_020cae1c[v2];
                if (mUnk_5c.x < v3 || v3 + data_ov000_020cada4[v2] < mUnk_5c.x) {
                    v4 = 1;
                }
                if (mUnk_4b5 != 0) {
                    SetCurrentFunc(data_ov035_02143ab0_inline());
                } else {
                    u8 v;
                    if (v4 != 0) {
                        v = (a & 0x80000000) >> 31;
                    } else if (b <= 0) {
                        v = (a & 0x80000000) >> 31;
                    } else {
                        v = (((AdvanceRandomAndSetCaller() & 0x7fff) << 1) >> 15);
                    }
                    if (mUnk_2bd == v) {
                        SetCurrentFunc(data_ov035_02143a80_inline());
                    } else {
                        SetCurrentFunc(data_ov035_02143aa8_inline());
                    }
                }
            }
        } else if (mBombMenboNsbmdAndNsbca.mUnk_90.mUnk_04 == 0x45000) {
            UnkStruct_02039208 w(mUnk_5c);
            w.y = w.y - 0x8000;
            func_ov000_020a0b64(0x7a, 0, &w, 0, 0, 0);
            mUnk_4b4 = mUnk_4b4 + 1;
        }
    }
    return TRUE;
}

UnkStruct_020986e0 *BombMenbo::func_ov035_021424fc(s32 *a, s32 *b) {
    UnkStruct_020986e0 *p = (UnkStruct_020986e0 *) func_ov000_020a069c(0, 0);
    s32 v3 = p->mUnk_5c.x;
    s32 v2 = p->mUnk_8c.x;
    s32 v4 = p->mUnk_cc.x;
    s32 v1 = v3 + v2;
    v1 = v1 + (v4 << 6);
    if (a != 0) {
        *a = v1 - mUnk_5c.x;
    }
    if (b != 0) {
        *b = (p->mUnk_5c.y + p->mUnk_8c.y) - (mUnk_5c.y + mUnk_8c.y);
    }
    return p;
}

BOOL LoadBombMenboFiles(void) {
    func_02009c64(0x4cf, 0);
    func_02009c64(0x4ce, 0);
    LoadBakudanFiles();
    return TRUE;
}

void BombMenbo::ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    if (GetBlueShellSlideKind(b) == 1) {
        return;
    }
    s32 v2 = func_ov000_0209a80c(a, 0x480, 1, 0);
    if (v2 != 0) {
        if (v2 == 1) {
            func_ov000_020a0b5c(b->mUnk_11e);
            mUnk_3b4 = mUnk_3b4 | 0x2000;
        }
    } else {
        b->func_v25(this, 0, 0x4000, 0);
    }
}

void BombMenbo::ReactToStomp() {
    UnkStruct_02039208 w(mUnk_5c);
    UnkStruct_02039208 *q = &mUnk_8c;
    w.x = w.x + q->x;
    w.y = w.y + q->y;
    mUnk_120.func_ov000_020a4658();
    func_02022220(w);
    RequestEnd();
}

void BombMenbo::ReactToProjectile() {
    UnkStruct_02039208 w(mUnk_5c);
    UnkStruct_02039208 *q = &mUnk_8c;
    w.x = w.x + q->x;
    w.y = w.y + q->y;
    mUnk_120.func_ov000_020a4658();
    func_ov000_0209d694();
    func_ov000_0209ab90(1, q->x, q->y, mUnk_11e);
    StartSoundId(0x70, &w);
    func_02022220(w);
    RequestEnd();
}

void BombMenbo::ReactToEnemyContact() {
    UnkStruct_02039208 w(mUnk_5c);
    UnkStruct_02039208 *q = &mUnk_8c;
    mUnk_120.func_ov000_020a4658();
    w.x = w.x + q->x;
    w.y = w.y + q->y;
    func_02022220(w);
    RequestEnd();
}

void BombMenbo::ReactToPlayerAttack() {
    UnkStruct_021284e8 *p = GetObjectBySlot(mUnk_11e);
    UnkStruct_02039208 w(mUnk_5c);
    UnkStruct_02039208 *q = &mUnk_8c;
    w.x = w.x + q->x;
    w.y = w.y + q->y;
    mUnk_120.func_ov000_020a4658();
    if (p->mUnk_7b9 < 10) {
        p->mUnk_7b9 = p->mUnk_7b9 + 1;
    }
    if (p->mUnk_7b9 > 8) {
        p->mUnk_7b9 = 8;
    }
    func_ov000_0209ab90(p->mUnk_7b9, q->x, q->y, mUnk_11e);
    StartSoundId(0x70, &w);
    func_ov000_0209d694();
    func_02022220(w);
    RequestEnd();
}

void BombMenbo::func_v47() {
    ReactToPowerThreeContact();
}

void BombMenbo::ReactToPowerThreeContact() {
    GetObjectBySlot(mUnk_11e);
    UnkStruct_02039208 w(mUnk_5c);
    UnkStruct_02039208 *q = &mUnk_8c;
    w.x = w.x + q->x;
    w.y = w.y + q->y;
    mUnk_120.func_ov000_020a4658();
    func_ov000_0209ab90(1, q->x, q->y, mUnk_11e);
    func_020200d4(mUnk_11e, 10);
    StartSoundId(0x178, &w);
    func_02022220(w);
    RequestEnd();
}

void BombMenbo::ReactToBlueShellSlide() {
    UnkStruct_021284e8 *p = GetObjectBySlot(mUnk_11e);
    UnkStruct_02039208 w(mUnk_5c);
    UnkStruct_02039208 *q = &mUnk_8c;
    w.x = w.x + q->x;
    w.y = w.y + q->y;
    mUnk_120.func_ov000_020a4658();
    if (p->mUnk_7bb < 10) {
        p->mUnk_7bb = p->mUnk_7bb + 1;
    }
    if (p->mUnk_7bb > 8) {
        p->mUnk_7bb = 8;
    }
    func_ov000_0209ab90(p->mUnk_7bb, q->x, q->y, mUnk_11e);
    StartSoundId(0x70, &w);
    func_ov000_0209d694();
    func_02022220(w);
    RequestEnd();
}

BOOL BombMenbo::IsOutsideView() {
    Unk0200ace4 v;
    v.mUnk_00 = mUnk_384.mUnk_04 << 12;
    v.mUnk_04 = mUnk_384.mUnk_08 << 12;
    v.mUnk_08 = mUnk_36c.mUnk_04 << 11;
    v.mUnk_0c = mUnk_36c.mUnk_08 << 11;
    mUnk_4b8 = 0;
    if (func_0200ae9c((Unk0200ace4 *) &mUnk_5c, &v, gCurrentSlot) != 0) {
        mUnk_4b8 = 1;
    }
    return FALSE;
}

s32 BombMenbo::ReactToHazard() {}
