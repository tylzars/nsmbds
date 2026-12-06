#include "ov034/code_02141e80_ov034.h"
#include "ov010/code_02108bec.h"
#include "main/code_020119e8.h"
#include "autoload_2/code_0204c568.h"
#include "ov034/unk_types.h"
#include "ov000/code_020986e0.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02009560.h"
#include "main/code_020204d0.h"
#include "code_0205a050.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline Unk02145214Fn func_ov034_02142900_inline() {
    return &NetNokonoko::func_ov034_02142900;
}

static inline Unk02145214Fn func_ov034_02142aa0_inline2() {
    return &NetNokonoko::func_ov034_02142aa0;
}

static inline Unk02145214Fn func_ov034_02142c54_inline() {
    return &NetNokonoko::func_ov034_02142c54;
}

static inline Unk02145214Fn func_ov034_02142aa0_inline3() {
    return &NetNokonoko::func_ov034_02142aa0;
}

static inline Unk02145214Fn func_ov034_02142aa0_inline() {
    return &NetNokonoko::func_ov034_02142aa0;
}

static inline Unk02145214Fn func_ov034_021427f0_inline() {
    return &NetNokonoko::func_ov034_021427f0;
}

static inline Unk02145214Fn func_ov034_02142c54_inline2() {
    return &NetNokonoko::func_ov034_02142c54;
}

static inline Unk02145214Fn func_ov034_02142660_inline() {
    return &NetNokonoko::func_ov034_02142660;
}

NetNokonoko *func_ov034_02143038(void) {
    return new NetNokonoko;
}

void LoadNetNokonokoNsbmdAndTexPlttBase(void) {
    NNSG3dResMdlSet *s;
    NNSG3dResMdl *m;
    Unk020207f4A *t;
    Unk020207f4B *x;
    void *v = func_02009c64(0x599, 0);
    if (v == 0) {
        return;
    }
    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) v);
    m = OFFSET_PTR(NNSG3dResMdl, s, *(u32 *) ((u8 *) s + s->mDict.mOfsEntry + 12));
    t = OFFSET_PTR(Unk020207f4A, m, m->mOfsMat);
    x = OFFSET_PTR(Unk020207f4B, t, *(u32 *) ((u8 *) t + t->mUnk_04.mOfsEntry + 8));
    gNetNokonokoTexPlttBase = x->mUnk_1c;
}

BOOL LoadNetNokonokoFiles(void) {
    LoadNetNokonokoNsbmdAndTexPlttBase();
    func_02009c64(0x598, 0);
    return TRUE;
}

s32 NetNokonoko::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(0x599);
    void *v2 = FindSlotFileData(0x598);
    if (mNetNokonokoNsbmdAndNsbca.TryInitModelAndAnm(v1, v2, 0, 0, 0) != 0) {
        return TRUE;
    }
    return FALSE;
}

BOOL NetNokonoko::SetCurrentFunc(Unk02145214Fn newFunc, s32 b) {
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

void NetNokonoko::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

BOOL NetNokonoko::func_ov034_02142c54(s32 a) {
    if (mCurrentFuncStep == 0) {
        mUnk_4b4 = 0;
        if ((mUnk_08 & 0x1000) != 0) {
            mNetNokonokoNsbmdAndNsbca.func_02019440(1, 0, 0x1200, 0);
            mUnk_cc.x = data_ov034_02144f54[mUnk_2bd];
        } else {
            mNetNokonokoNsbmdAndNsbca.func_02019440(1, 0, 0xc00, 0);
            mUnk_cc.x = data_ov034_02144f50[mUnk_2bd];
        }
        mUnk_120.mUnk_a4 = data_ov000_020c4ec0[mUnk_3f0];
        mUnk_5c.z = data_ov000_020c4ed8[mUnk_3f0];
        mUnk_4ac = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a0a70();
        s32 v1 = mUnk_4ac;
        if (v1 < 0) {
            v1 = -v1;
        }
        if (v1 < 0x8000) {
            mUnk_4ac = mUnk_4ac + (mUnk_5c.x - mUnk_6c.x);
        }
        mUnk_1d0.func_01ffe778(0, 0);
        if ((mUnk_1d0.mUnk_7c & (0x15 << mUnk_2bd)) != 0) {
            mUnk_4ac = 0;
            mUnk_2bd = mUnk_2bd ^ 1;
            mUnk_cc.x = -mUnk_cc.x;
        } else {
            s32 v2 = mUnk_4ac;
            if (v2 < 0) {
                v2 = -v2;
            }
            if (v2 >= 0x8000) {
                if (func_ov034_02142138(&data_ov034_02144f5c) == 0) {
                    mUnk_5c.x = mUnk_6c.x;
                    SetCurrentFunc(func_ov034_02142900_inline(), 0);
                    return TRUE;
                }
            }
        }
        mNetNokonokoNsbmdAndNsbca.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL NetNokonoko::func_ov034_02142aa0(s32 a) {
    if (mCurrentFuncStep == 0) {
        mUnk_4b4 = 1;
        if ((mUnk_08 & 0x1000) != 0) {
            mNetNokonokoNsbmdAndNsbca.func_02019440(0, 0, 0x1800, 0);
            mUnk_cc.y = data_ov034_02144f54[mUnk_2bd];
        } else {
            mNetNokonokoNsbmdAndNsbca.func_02019440(0, 0, 0x1200, 0);
            mUnk_cc.y = data_ov034_02144f50[mUnk_2bd];
        }
        mUnk_120.mUnk_a4 = data_ov000_020c4ec0[mUnk_3f0];
        mUnk_5c.z = data_ov000_020c4ed8[mUnk_3f0];
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a0a70();
        if (mUnk_1d0.func_ov000_020aa990(0) != 0) {
            mUnk_2bd = mUnk_2bd ^ 1;
            mUnk_5c.y = mUnk_6c.y;
            mUnk_cc.y = -mUnk_cc.y;
        } else if (func_ov034_02142138(&data_ov034_02144f74) == 0) {
            mUnk_5c.y = mUnk_6c.y;
            if (mUnk_2bd != 0) {
                mUnk_2bd = mUnk_2bd ^ 1;
                mUnk_cc.y = -mUnk_cc.y;
            }
        } else if (func_ov034_02142138(&data_ov034_02144f68) == 0) {
            SetCurrentFunc(func_ov034_021427f0_inline(), 0);
            return TRUE;
        }
        mNetNokonokoNsbmdAndNsbca.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL NetNokonoko::func_ov034_02142900(s32 a) {
    if (mCurrentFuncStep == 0) {
        if ((mUnk_08 & 0x1000) != 0) {
            mNetNokonokoNsbmdAndNsbca.func_02019440(1, 0, 0x1800, 0);
        } else {
            mNetNokonokoNsbmdAndNsbca.func_02019440(1, 0, 0x1200, 0);
        }
        mUnk_cc.x = 0;
        mUnk_2bd = mUnk_2bd ^ 1;
        mUnk_3f0 = mUnk_3f0 ^ 1;
        mUnk_120.mUnk_a4 = data_ov000_020c4ec0[mUnk_3f0];
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        s32 v1 = data_ov000_020c4ec4[mUnk_3f0] * data_ov000_020c4ed0[mUnk_2bd];
        if ((mUnk_08 & 0x1000) != 0) {
            v1 = v1 << 1;
        }
        mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + v1;
        if (mUnk_9c.mUnk_06 == data_ov034_02144f58[mUnk_3f0]) {
            if (mUnk_4b4 == 0) {
                SetCurrentFunc(func_ov034_02142c54_inline(), 0);
            } else {
                SetCurrentFunc(func_ov034_02142aa0_inline3(), 0);
            }
            return TRUE;
        }
        s32 v2 = mUnk_9c.mUnk_06;
        if (v2 == 0x4000 || v2 == -0x4000) {
            mUnk_5c.z = data_ov000_020c4ed8[mUnk_3f0];
        }
        mNetNokonokoNsbmdAndNsbca.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL NetNokonoko::func_ov034_021427f0(s32 a) {
    if (mCurrentFuncStep == 0) {
        if ((mUnk_08 & 0x1000) != 0) {
            mNetNokonokoNsbmdAndNsbca.func_02019440(2, 0x40000000, 0x1800, 0);
        } else {
            mNetNokonokoNsbmdAndNsbca.func_02019440(2, 0x40000000, 0x1200, 0);
        }
        mNetNokonokoNsbmdAndNsbca.mUnk_90.mUnk_04 = 0;
        mUnk_cc.x = 0;
        mUnk_2bd = mUnk_2bd ^ 1;
        mUnk_3f0 = mUnk_3f0 ^ 1;
        mUnk_120.mUnk_a4 = data_ov000_020c4ec0[mUnk_3f0];
        mUnk_4b0 = mUnk_5c.y;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        mNetNokonokoNsbmdAndNsbca.mUnk_90.func_0201feb8();
        if (mNetNokonokoNsbmdAndNsbca.mUnk_90.mUnk_04 >= 0xf000) {
            SetCurrentFunc(func_ov034_02142660_inline(), 0);
            return TRUE;
        }
    }
    return TRUE;
}

BOOL NetNokonoko::func_ov034_02142660(s32 a) {
    if (mCurrentFuncStep == 0) {
        if ((mUnk_08 & 0x1000) != 0) {
            mNetNokonokoNsbmdAndNsbca.func_02019440(3, 0x40000000, 0x1800, 0);
        } else {
            mNetNokonokoNsbmdAndNsbca.func_02019440(3, 0x40000000, 0x1200, 0);
        }
        mNetNokonokoNsbmdAndNsbca.mUnk_90.mUnk_04 = 0;
        mUnk_cc.y = 0x2000;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        s32 v1 = data_ov000_020c4ec4[mUnk_3f0] * data_ov000_020c4ed0[mUnk_2bd];
        if (mUnk_9c.mUnk_06 != data_ov034_02144f58[mUnk_3f0]) {
            if ((mUnk_08 & 0x1000) != 0) {
                v1 = v1 << 1;
            }
            mUnk_9c.mUnk_06 += v1;
            s32 v2 = mUnk_9c.mUnk_06;
            if (v2 == 0x4000 || v2 == -0x4000) {
                mUnk_5c.z = data_ov000_020c4ed8[mUnk_3f0];
            }
        }
        func_ov000_020a08a4();
        func_ov000_020a0a70();
        s32 v3 = mUnk_4b0;
        if (mUnk_5c.y < v3) {
            mUnk_5c.y = v3;
            mNetNokonokoNsbmdAndNsbca.mUnk_90.func_0201feb8();
            if (mNetNokonokoNsbmdAndNsbca.mUnk_90.mUnk_04 >= 0xd000) {
                SetCurrentFunc(func_ov034_02142aa0_inline2(), 0);
                return TRUE;
            }
        }
    }
    return TRUE;
}

s32 NetNokonoko::TryInitOnCreate() {
    if (func_v13(0xa0, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_34c = 0x6f;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_8c.x = 0;
    mUnk_8c.y = 0x8000;
    mUnk_8c.z = 0;
    mUnk_1d0.func_ov000_020ab010(this, &data_ov034_02144f74, &data_ov034_02144f68, &data_ov034_02144f5c, 0);
    mUnk_120.func_ov000_020a47a0(this, &data_ov034_02144f80, 0);
    mUnk_120.func_ov000_020a46bc();
    mUnk_3ec = 4;
    mUnk_4ac = 0x10000;
    mUnk_4b4 = (mUnk_08 & 0x10) >> 4;
    mUnk_3f0 = (mUnk_08 & 0x100) >> 8;
    mUnk_9c.mUnk_06 = data_ov034_02144f58[mUnk_3f0];
    if (mUnk_4b4 == 0) {
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
        SetCurrentFunc(func_ov034_02142c54_inline2(), 0);
    } else {
        mUnk_2bd = func_ov000_0209ac8c(this, &mUnk_5c);
        SetCurrentFunc(func_ov034_02142aa0_inline(), 0);
    }
    return TRUE;
}

BOOL NetNokonoko::AdvanceNormalState() {
    if (data_ov000_020ca29c != 0) {
        mNetNokonokoNsbmdAndNsbca.mUnk_90.func_0201feb8();
        RequestEndIfOutOfBounds(0);
        return TRUE;
    }
    AdvanceCurrentFunc(0);
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

void NetNokonoko::StartDefeatedFlight(s32 a, s32 b, s32 c, u8 d) {
    mUnk_dc.y = -0x4000;
    UnkStruct_020986e0::StartDefeatedFlight(a, b, c, d);
    mUnk_9c.mUnk_06 = 0;
    if (mUnk_3f0 != 0) {
        mUnk_5c.z = -0x100000;
    } else {
        mUnk_5c.z = 0x180000;
    }
}

void NetNokonoko::ReactToStomp() {
    mUnk_120.func_ov000_020a4658();
    mUnk_2bd = mUnk_3ee;
    StartDefeatedFlight(0, 0, -0x300, 0);
}

void NetNokonoko::ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    s32 v1 = a->mUnk_3c[0];
    s32 v2 = func_ov000_0209a80c(a, 0x480, 1, 0);
    if (v2 != 0) {
        if (v2 == 1) {
            func_ov000_020a0b5c(b->mUnk_11e);
            mUnk_3ee = (v1 & 0x80000000) >> 31;
            mUnk_3b4 = mUnk_3b4 | 0x2000;
        }
    } else {
        b->func_v25(this, 0, 0x4000, 0);
    }
}

s32 NetNokonoko::DrawObject() {
    mNetNokonokoNsbmdAndNsbca.func_ov034_02142104(0, mUnk_08 & 1);
    mNetNokonokoNsbmdAndNsbca.func_ov034_02142104(1, mUnk_08 & 1);
    UnkStruct_02039208 a = mUnk_5c;
    UnkStruct_020391f8 b = mUnk_9c;
    func_ov000_020a04c0(&a, &b, 1);
    func_02044814(&data_0208b6e8, a.x, a.y, a.z);
    func_ov000_02099440();
    func_02044888(&data_0208b6e8, b.mUnk_06);
    ConcatTranslationMatrix(&data_0208b6e8, 0, 0x8000, 0);
    func_020448b4(&data_0208b6e8, b.mUnk_04);
    ConcatTranslationMatrix(&data_0208b6e8, 0, -0x8000, 0);
    func_0204485c(&data_0208b6e8, b.mUnk_08);
    mNetNokonokoNsbmdAndNsbca.mUnk_60 = data_0208b6e8;
    mNetNokonokoNsbmdAndNsbca.DrawWithScale(&mUnk_35c);
    return TRUE;
}

void NetNokonoko::NotifyEndRequested() {}

s32 NetNokonoko::Release() {
    return TRUE;
}

s32 NetNokonoko::ReactToHazard() {
    StartSoundId(0x70, &mUnk_5c);
    mUnk_120.func_ov000_020a4658();
    mUnk_2bd = mUnk_3e2;
    mUnk_dc.y = -0x4000;
    StartDefeatedFlight(data_ov000_020c4ed4[mUnk_2bd], 0x3000, -0x300, 0);
}

s32 NetNokonoko::func_ov034_02142138(const Unk0216c014 *a) {
    u32 v4 = mUnk_2bd;
    s32 v5 = data_ov000_020c4ec4[v4 ^ 1];
    s32 v1 = a->mUnk_04 * v5 + mUnk_5c.x;
    s32 v2;
    if (v4 != 0) {
        v1 = v1 - 0x1000;
    }
    v2 = (s64) (mUnk_5c.y + a->mUnk_08);
    v2 = v2 + 0x1000;
    s32 v3 = GetTileValueAtFixedPos(v1, v2);
    if (v3 & 0x4000000) {
        if ((u32) v3 >= 0x4000002) {
            return v3;
        }
    }
    return 0;
}

void UnkStruct_020194e0::func_ov034_02142104(u32 b, u32 c) {
    NNSG3dResMatData *v1 = func_0201980c(b);
    u16 v2 = data_ov034_02144f4c[c];
    u16 v3 = gNetNokonokoTexPlttBase;
    v1->mTexPlttBase = v2 + v3;
}

void func_ov034_02141f58(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    UnkStruct_020986e0 *p = (UnkStruct_020986e0 *) a->mUnk_04;
    UnkStruct_020986e0 *q = (UnkStruct_020986e0 *) b->mUnk_04;
    UnkStruct_020391e8 *v = &a->mUnk_30;
    UnkStruct_020391e8 *w = &b->mUnk_30;
    p->mUnk_390.mUnk_04 = v->mUnk_04;
    p->mUnk_390.mUnk_08 = v->mUnk_08;
    p->mUnk_39c.mUnk_04 = w->mUnk_04;
    p->mUnk_39c.mUnk_08 = w->mUnk_08;
    if (q->mUnk_11c == 2) {
        if ((u16) (a->mUnk_a2 & 0xfffe)) {
            a->mUnk_a6 |= 2;
            return;
        }
        p->ResolveEnemyContact(a, q);
        return;
    }
    if (q->mUnk_11c != 1) {
        return;
    }
    if (func_ov000_02098dd8(p->mUnk_5c.y, a, q->mUnk_11e)) {
        return;
    }
    if (p->mUnk_3c6[q->mUnk_11e] != 0) {
        return;
    }
    p->mUnk_3c6[q->mUnk_11e] = 5;
    if (b->mUnk_14.mUnk_11 != 9) {
        u8 v1 = a->mUnk_a4;
        if (v1 == 0) {
            BOOL v2 = (s32) ((UnkStruct_021284e8 *) q)->mRotationAngle == 0x8000;
            if (v2 != 0) {
                goto L1;
            }
        }
        if (v1 != 1) {
            return;
        }
        BOOL v3 = (s32) ((UnkStruct_021284e8 *) q)->mRotationAngle == 0;
        if (v3 == 0) {
            return;
        }
    }
L1:
    if (p->TryClaimContactFromPlayer(a, b)) {
        a->mUnk_a6 |= 2;
        return;
    }
    if ((u16) (b->mUnk_a0 & 2)) {
        return;
    }
    p->ResolveContactWithPlayer(a, q);
}

const s16 data_ov034_02144f54[2] = {0xc00, -0xc00};
const s16 data_ov034_02144f58[2] = {-0x8000, 0};
const s16 data_ov034_02144f50[2] = {0x800, -0x800};
const u16 data_ov034_02144f4c[2] = {0, 2};
const Unk0216c014 data_ov034_02144f5c = {0, 0x3000, 0x6000};
const Unk0216c014 data_ov034_02144f68 = {0, 0, 0xc000};
const Unk0216c014 data_ov034_02144f74 = {0, 0, 0};
const Unk020a47a0 data_ov034_02144f80 = {0, 0xb000, 0x8000, 0xb000, 4, 0, 0x93, 0xfffe, 0, func_ov034_02141f58};

Unk0204c9a4W data_ov034_02145200 = {{(UnkStruct_0201325c * (*) (void) ) func_ov034_02143038, 0x60, 0xf4},
                                    LoadNetNokonokoFiles};

u16 gNetNokonokoTexPlttBase;
