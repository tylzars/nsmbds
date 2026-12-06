#include "ov067/code_021759a0_ov067.h"
#include "main/code_020119e8.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020986e0.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_020204d0.h"
#include "code_01ffef50.h"
#include "code_0204430c.h"
#include "code_0205a340.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_2/code_0204d23c.h"
#include "itcm/code_01ffd0b0.h"
#include "ov067/unk_types.h"
#include "ov010/code_02108bec.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_02045760.h"
#include "code_0205a050.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk021759a0Fn data_ov067_021768a4 = &UnkStruct_021759a0::func_ov067_02176150;

Unk021759a0Fn data_ov067_021768ac = &UnkStruct_021759a0::func_ov067_02175cfc;

u16 data_ov067_021768a0;
const u16 data_ov067_02176698[2] = {0, 0x20};
const s16 data_ov067_0217669c[2] = {0x4000, -0x4000};
const s32 data_ov067_021766c0[2] = {0x400, -0x400};
const s32 data_ov067_021766b8[2] = {-0x20, 0x20};
const s32 data_ov067_021766c8[2] = {0x800, -0x800};
const s32 data_ov067_021766a8[2] = {-0x400, 0x400};
const s32 data_ov067_021766a0[2] = {0x68000, -0x68000};
const s32 data_ov067_021766b0[2] = {-0x100, 0x100};
const s32 data_ov067_021766d0[2] = {-0x100, 0x100};
const Unk020a47a0 data_ov067_021766d8 = {0, 0, 0x16000, 0x16000, 5, 0, 0x93, 0x406, 0, func_ov000_02098c78};

Unk0204c9a4W data_ov067_02176770 = {{func_ov067_02176668, 0x1d, 0x29}, func_ov067_021765f0};

UnkStruct_0201325c *func_ov067_02176668(void) {
    return new UnkStruct_021759a0;
}

BOOL func_ov067_021765f0(void) {
    NNSG3dResMdlSet *v1;
    NNSG3dResMdl *v2;
    Unk020207f4A *v3;
    Unk020207f4B *v4;

    Unk02022cb4 *v5 = func_02009c64(0x4bf, 0);
    if (v5 != 0) {
        v1 = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) v5);
        v2 = OFFSET_PTR(NNSG3dResMdl, v1, *(u32 *) ((u8 *) v1 + v1->mDict.mOfsEntry + 12));
        v3 = OFFSET_PTR(Unk020207f4A, v2, v2->mOfsMat);
        v4 = OFFSET_PTR(Unk020207f4B, v3, *(u32 *) ((u8 *) v3 + v3->mUnk_04.mOfsEntry + 8));
        data_ov067_021768a0 = v4->mUnk_1c;
    }
    func_02009c64(0x4be, 0);
    return TRUE;
}

BOOL UnkStruct_021759a0::SetCurrentFunc(Unk021759a0Fn *newFuncEntry) {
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

void UnkStruct_021759a0::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov067_021768a4);
    }
    (this->*(*mCurrentFuncEntry))();
}

BOOL UnkStruct_021759a0::func_ov067_021764e8() {
    s32 v1 = data_ov000_020cae0c[data_02085a7c];
    v1 = v1 - 0x30000;
    if (mUnk_5c.y >= v1) {
        mUnk_5c.y = v1;
        return TRUE;
    }
    return FALSE;
}

void UnkStruct_021759a0::ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    UnkStruct_021284e8 *p = (UnkStruct_021284e8 *) b;
    BOOL v1 = p->mUnk_79c != 0 || p->mUnk_7c1 != 0;
    if (v1 != 0) {
        return;
    }
    if (func_ov011_0212bba4(b) == 1) {
        return;
    }
    b->func_v25(this, 0, 0x4000, 0);
}

s32 UnkStruct_021759a0::ReactToHazard() {
    mUnk_120.func_ov000_020a4658();
    mUnk_dc.y = -0x1000;
    StartDefeatedFlight(data_ov067_021766c8[mUnk_3e2], 0x1800, -0x100, 0);
    return func_02012398(0x70, &mUnk_5c);
}

void UnkStruct_021759a0::ReactToPlayerAttack() {
    UnkStruct_020986e0::ReactToPlayerAttack();
    mUnk_dc.y = -0x1000;
    mUnk_cc.y = 0x1800;
    mUnk_bc = -0x100;
}

void UnkStruct_021759a0::ReactToEnemyContact() {
    mUnk_120.func_ov000_020a4658();
    mUnk_dc.y = -0x1000;
    StartDefeatedFlight(data_ov067_021766c8[mUnk_2bd], 0x1800, -0x100, 0);
}

void UnkStruct_021759a0::ReactToProjectile() {
    mUnk_120.func_ov000_020a4658();
    func_ov000_0209d694();
    func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
    func_02012398(0x70, &mUnk_5c);
    mUnk_dc.y = -0x1000;
    StartDefeatedFlight(data_ov067_021766c8[mUnk_2bd], 0x1800, -0x100, 0);
}

BOOL UnkStruct_021759a0::func_ov067_02176150() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        if ((data_02088bd8 & 7) == 0) {
            u8 v2 = mUnk_4cf & 1;
            if (mUnk_4c4 != 0) {
                mUnk_cc.y = mUnk_cc.y + data_ov067_021766b8[v2];
                if (mUnk_cc.y == data_ov067_021766d0[v2]) {
                    mUnk_4cf++;
                }
            } else {
                mUnk_cc.y = mUnk_cc.y + data_ov067_021766b0[v2];
                if (mUnk_cc.y == data_ov067_021766a8[v2]) {
                    mUnk_4cf++;
                }
            }
        }
        if (mUnk_4ce == 0) {
            UnkStruct_02039208 a(mUnk_cc);
            a.z = 0;
            a = func_ov000_02098814(a);
            s16 v3;
            if (mUnk_2bd != 0) {
                v3 = func_02043b6c(a.x, -a.y) + 0x4000;
            } else {
                v3 = func_02043b6c(a.x, a.y) - 0x4000;
            }
            func_020433f8(&mUnk_9c.mUnk_04, v3, 0x40);
        }
        func_ov000_020a0a70();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021759a0::func_ov067_02175cfc() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_4d0 = 0;
    } else if (v1 != -1) {
        UnkStruct_021284e8 *v2 = func_ov000_020a069c(0, 0);
        u8 v3 = mUnk_4ce;
        if (v3 == 0 || v3 == 2) {
            if (mUnk_4d0 != 0) {
                mUnk_4d0--;
            }
            if (mUnk_4ce == 2) {
                UnkStruct_02039208 a(mUnk_cc);
                a.z = 0;
                a = func_ov000_02098814(a);
                s16 v4;
                if (mUnk_2bd != 0) {
                    v4 = func_02043b6c(a.x, -a.y) + 0x4000;
                } else {
                    v4 = func_02043b6c(a.x, a.y) - 0x4000;
                }
                if (func_020433f8(&mUnk_9c.mUnk_04, v4, 0x100) != 0) {
                    mUnk_4ce = 0;
                }
            }
            UnkStruct_02039208 c(0, mUnk_5c.y - 0x60000, 0);
            UnkStruct_02039208 *v5 = &v2->mUnk_5c;
            UnkStruct_02039208 d(0, mUnk_5c.y + 0x60000, 0);
            if (mUnk_2bd == 0) {
                c.x = mUnk_5c.x + data_ov067_021766a0[mUnk_2bd];
                d.x = mUnk_5c.x;
            } else {
                d.x = mUnk_5c.x + data_ov067_021766a0[mUnk_2bd];
                c.x = mUnk_5c.x;
            }
            if (c.x >= v5->x && d.x <= v5->x && c.y <= v5->y && d.y >= v5->y && mUnk_4d0 == 0) {
                mUnk_4ce = 1;
                mUnk_3f4.func_02019440(0, 0, 0x2000, 0);
            }
            func_ov067_02176150();
            func_ov067_021764e8();
        } else {
            UnkStruct_02039208 *v7 = &v2->mUnk_5c;
            UnkStruct_02039208 e = *v7;
            s32 v8 = e.x - mUnk_5c.x;
            s32 v9 = e.y - mUnk_5c.y;
            s16 v4;
            if (mUnk_2bd != 0) {
                v4 = func_02043b6c(v8, -v9) + 0x4000;
            } else {
                v4 = func_02043b6c(v8, v9) - 0x4000;
            }
            func_020433f8(&mUnk_9c.mUnk_04, v4, 0x100);
            UnkStruct_02039208 f = func_02045b90(&e, &mUnk_5c);
            f.z = 0;
            f = func_ov000_02098814(f);
            f.func_02045abc(0xc00);
            s32 v10 = f.x;
            s32 v11 = f.y;
            mUnk_cc.x = v10;
            mUnk_cc.y = v11;
            mUnk_cc.z = 0;
            func_ov000_020a0a70();
            UnkStruct_020391e8 h;
            s32 v5 = e.x - mUnk_5c.x;
            if (v5 < 0) {
                v5 = -v5;
            }
            h.mUnk_04 = v5;
            s32 v6 = e.y - mUnk_5c.y;
            if (v6 < 0) {
                v6 = -v6;
            }
            h.mUnk_08 = v6;
            if (h.mUnk_04 < 0x2000 && h.mUnk_08 < 0x2000) {
                mUnk_4d0 = 8;
                mUnk_4ce = 2;
            }
            func_ov067_021764e8();
            if (mUnk_2bd == 0) {
                if (mUnk_5c.x >= e.x) {
                    mUnk_4ce = 2;
                }
                if (mUnk_5c.x + 0x60000 < e.x) {
                    mUnk_4ce = 2;
                }
            } else {
                if (mUnk_5c.x < e.x) {
                    mUnk_4ce = 2;
                }
                if (mUnk_5c.x - 0x60000 >= e.x) {
                    mUnk_4ce = 2;
                }
            }
            if (mUnk_4ce == 2) {
                mUnk_cc.x = data_ov067_021766c8[mUnk_2bd];
                mUnk_cc.y = 0;
                mUnk_cc.z = 0;
                mUnk_4cf = 0;
                mUnk_3f4.func_02019440(0, 0, 0x800, 0);
            }
            mUnk_3f4.mUnk_90.func_0201feb8();
        }
    }
    return TRUE;
}

s32 UnkStruct_021759a0::TryCreateModelsOrLocateTex() {
    return mUnk_3f4.func_02019530(func_02009cb4(0x4bf), func_02009cb4(0x4be), 0, 0, 0) != 0;
}

s32 UnkStruct_021759a0::TryInitOnCreate() {
    u32 v1 = mUnk_08;
    mUnk_4c0 = v1 & 0xf;
    mUnk_4c4 = (v1 >> 12) & 0xf;
    mUnk_8c.x = 0;
    mUnk_8c.y = 0x6000;
    mUnk_8c.z = 0;
    if (mUnk_4c0 == 0) {
        if (func_ov000_0209acd4(this, &mUnk_5c) == 0) {
            return FALSE;
        }
    }
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mScale.x = 0x4330;
    mScale.y = 0x4330;
    mScale.z = 0x4330;
    mUnk_120.mUnk_aa = 1;
    mUnk_120.func_ov000_020a47a0(this, &data_ov067_021766d8, 0);
    mUnk_120.func_ov000_020a46bc();
    mUnk_4a0.mUnk_04 = 0;
    mUnk_4a0.mUnk_08 = 0;
    mUnk_4ac.mUnk_04 = 0;
    mUnk_4ac.mUnk_08 = 0;
    mUnk_4b9 = 0xff;
    mUnk_4b8 = 0;
    mUnk_49c = -1;
    mUnk_4c8 = (-((mUnk_5c.y + 0x10000) >> 12)) >> 4;
    func_ov000_020988d0(mUnk_4c8);
    mUnk_3f4.func_02019440(0, 0, 0x800, 0);
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_9c.mUnk_06 = data_ov067_0217669c[mUnk_2bd];
    if (mUnk_4c4 != 0) {
        mUnk_cc.x = data_ov067_021766c0[mUnk_2bd];
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
    } else {
        mUnk_cc.x = data_ov067_021766c8[mUnk_2bd];
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
    }
    mUnk_4cf = 0;
    mUnk_4ce = 0;
    mUnk_4cc = 0;
    if (mUnk_4c0 == 0) {
        SetCurrentFunc(&data_ov067_021768a4);
    } else if (mUnk_4c0 == 1) {
        mUnk_4cc = 1;
        mUnk_4c4 = 0;
        mUnk_cc.x = data_ov067_021766c8[mUnk_2bd];
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        SetCurrentFunc(&data_ov067_021768ac);
    } else {
        SetCurrentFunc(&data_ov067_021768a4);
    }
    return TRUE;
}

BOOL UnkStruct_021759a0::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault();
    func_ov000_0209adb0(0);
    if (mUnk_3d2 != 0) {
        mUnk_3d2--;
    }
    return TRUE;
}

void UnkStruct_021759a0::func_v67() {
    NNSG3dResMatData *v1 = mUnk_3f4.func_0201980c(0);
    u16 v2 = data_ov067_02176698[mUnk_4cc];
    v1->mTexPlttBase = v2 + data_ov067_021768a0;
}

void UnkStruct_021759a0::NotifyEndRequested() {
    func_ov000_020988ac(mUnk_4c8);
}

s32 UnkStruct_021759a0::Release() {
    return TRUE;
}
