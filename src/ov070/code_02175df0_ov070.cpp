#include "ov070/code_02175df0_ov070.h"
#include "ov070/code_021759a0_ov070.h"
#include "ov070/code_02176f60_ov070.h"
#include "ov000/code_020986e0.h"
#include "main/code_02009560.h"
#include "ov070/unk_types.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_020119e8.h"
#include "main/code_02022a50.h"
#include "code_02044cc8.h"
#include "code_01ffcedc.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static const s32 data_ov070_unused[2] = {0, 0};

static inline BOOL func_ov070_0217606c_inline(UnkStruct_020986e0 *a) {
    UnkStruct_021284e8 *p = (UnkStruct_021284e8 *) a;
    return p->mUnk_79c != 0 || p->mUnk_7c1 != 0;
}

UnkStruct_0201325c *func_ov070_02176ed4(void) {
    return new UnkStruct_02177634;
}

BOOL LoadKeronpaAndKeronpaBodyFiles(void) {
    func_02009c64(0x56c, 0);
    func_02009c64(0x56b, 0);
    func_02009c64(0x56d, 0);
    func_02009c64(0x56e, 0);
    LoadKeronpaBodyFiles();
    return TRUE;
}

s32 UnkStruct_02177634::TryCreateModelsOrLocateTex() {
    if (mKeronpaNsbmdAndNsbca.TryInitModelAndAnm(FindSlotFileData(0x56c), FindSlotFileData(0x56b), 0, 0, 0) == 0) {
        return FALSE;
    }
    if (mKeronpaBodyNsbmd.InitModelRenderObject(FindSlotFileData(0x56d), 0, 0) == 0) {
        return FALSE;
    }
    if (((UnkStruct_02018c3c *) &mKeronpaBodyNsbtp)
            ->InitAnmObj(&mKeronpaBodyNsbmd.mUnk_04, FindSlotFileData(0x56e), 0, mKeronpaBodyNsbmd.mUnk_5c) == 0) {
        return FALSE;
    }
    *mKeronpaBodyNsbtp.mUnk_14 = 0;
    return TRUE;
}

BOOL UnkStruct_02177634::SetCurrentFunc(Unk02177634Fn newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
    return TRUE;
}

void UnkStruct_02177634::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

void UnkStruct_02177634::func_ov070_02176c50() {
    UnkStruct_020030d8 *v1 = mUnk_54c;
    UnkStruct_020030d8 *v2 = v1 + 64;
    do {
        s32 v3 = mUnk_5c.y;
        v1->mUnk_04 = mUnk_5c.x;
        v1->mUnk_08 = v3;
        v1++;
    } while (v1 < v2);
}

void UnkStruct_02177634::func_ov070_02176c00(UnkStruct_020391e8 *a) {
    s32 v1;
    s32 v2;
    if (func_ov000_020a069c(&v1, &v2) == 0) {
        a->mUnk_04 = 0;
        a->mUnk_08 = 0;
    } else {
        s32 v3 = v1;
        s32 v4 = v2;
        a->mUnk_04 = v3 << 12;
        a->mUnk_08 = v4 << 12;
    }
}

u16 UnkStruct_02177634::func_ov070_02176bbc() {
    UnkStruct_020391e8 v1;
    func_ov070_02176c00(&v1);
    u16 v2 = FX_Atan2Idx(v1.mUnk_08, v1.mUnk_04);
    mUnk_854 = v2;
    return v2;
}

void UnkStruct_02177634::func_ov070_02176af4() {
    mUnk_5c.func_ov000_020a0aac_inline(*&mUnk_cc);
    u16 v5 = func_ov070_02176bbc();
    UnkStruct_02039208 *v4 = &mUnk_6c;
    mUnk_5c.x = v4->x;
    mUnk_5c.y = v4->y;
    mUnk_5c.z = v4->z;
    s32 v1 = v5 >> 4;
    s32 v2 = mUnk_cc.x + (data_02080304[v1 * 2 + 1] >> 5);
    if (v2 < -0x1100) {
        v2 = -0x1100;
    } else if (v2 > 0x1100) {
        v2 = 0x1100;
    }
    mUnk_cc.x = v2;
    mUnk_dc.x = v2;
    s32 v3 = mUnk_cc.y + (data_02080304[v1 * 2] >> 5);
    if (v3 < -0x1100) {
        v3 = -0x1100;
    } else if (v3 > 0x1100) {
        v3 = 0x1100;
    }
    mUnk_cc.y = v3;
    mUnk_dc.y = v3;
}

BOOL UnkStruct_02177634::func_ov070_02176a58(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        func_ov070_02176af4();
        func_ov000_020a0a70();
        if (mUnk_85a != 0) {
            mUnk_85a = mUnk_85a - 1;
        }
        if (mUnk_85a == 0) {
            if (mUnk_857 != 0) {
                SetCurrentFunc(&UnkStruct_02177634::func_ov070_02176904, 0);
            } else {
                SetCurrentFunc(&UnkStruct_02177634::func_ov070_02176808, 0);
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_02177634::func_ov070_02176904(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        func_ov070_02176bbc();
        mUnk_85a = 0x20;
        mKeronpaNsbmdAndNsbca.func_02019440(1, 0x40000000, 0x1000, 0);
    } else if (v1 != -1) {
        mUnk_85a = mUnk_85a - 1;
        if (mUnk_85a == 1) {
            s32 v2 = mUnk_854 >> 4;
            UnkStruct_02039208 v3(mUnk_5c.x + (data_02080304[v2 * 2 + 1] << 2),
                                  mUnk_5c.y + (data_02080304[v2 * 2] << 2), mUnk_5c.z + 0x20000);
            UnkStruct_0201325c *v4 = func_ov000_020a0b64(0x6d, 0, &v3, 0, 0, 0);
            if (v4 != 0) {
                StartSoundId(0x8c, &mUnk_5c);
                ((KeronpaBody *) v4)->func_ov070_02177108(mUnk_854);
            }
        } else if (mUnk_85a == 0) {
            mUnk_857 = mUnk_857 - 1;
            mUnk_85a = 0xc0;
            SetCurrentFunc(&UnkStruct_02177634::func_ov070_02176a58, 0);
        }
    }
    return TRUE;
}

Unk0204c9a4W data_ov070_02177620 = {{func_ov070_02176ed4, 0x6c, 0x7c}, LoadKeronpaAndKeronpaBodyFiles};

BOOL UnkStruct_02177634::func_ov070_02176808(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_85a = 0x10;
        mUnk_120.func_ov000_020a4658();
        CreateEmitterAt(0x13, &mUnk_5c);
        CreateEmitterAt(0x14, &mUnk_5c);
        CreateEmitterAt(0x15, &mUnk_5c);
        CreateEmitterAt(0x16, &mUnk_5c);
        CreateEmitterAt(0x17, &mUnk_5c);
        CreateEmitterAt(0x18, &mUnk_5c);
        CreateEmitterAt(0x19, &mUnk_5c);
        StartSoundId(0x69, &mUnk_5c);
        mUnk_120.mUnk_14.mUnk_14 = 0;
        mUnk_120.mUnk_14.mUnk_08 = 0x12000;
        mUnk_120.mUnk_14.mUnk_0c = 0x12000;
        mUnk_2c6 = 0x67f0;
        mUnk_2c8 = 0;
    } else if (v1 != -1) {
        mUnk_120.func_ov000_020a46bc();
        mUnk_85a = mUnk_85a - 1;
        if (mUnk_85a == 0) {
            RequestEnd();
        }
    }
    return TRUE;
}

BOOL UnkStruct_02177634::func_ov070_02176770(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_120.func_ov000_020a4658();
        mUnk_cc.x = 0;
        mUnk_cc.y = 0x3000;
        mUnk_cc.z = 0;
        mUnk_dc.x = 0;
        mUnk_dc.y = -0x4000;
        mUnk_dc.z = 0;
        mUnk_bc = -0x300;
    } else if (v1 != -1) {
        s32 v2 = mUnk_859 - 1;
        if (v2 < 2) {
            v2 = 2;
        }
        mUnk_859 = v2;
        func_ov000_020a08a4();
        func_ov000_020a0a70();
    }
    return TRUE;
}

s32 UnkStruct_02177634::TryInitOnCreate() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_36c.mUnk_04 = 0x80;
    mUnk_36c.mUnk_08 = 0x80;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0;
    mUnk_378.mUnk_04 = 0x80;
    mUnk_378.mUnk_08 = 0x80;
    mUnk_2c6 = 0;
    mUnk_2c8 = 0;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    func_ov070_02176bbc();
    mUnk_cc.x = 0;
    mUnk_cc.y = 0;
    mUnk_cc.z = 0;
    mUnk_dc.x = 0;
    mUnk_dc.y = 0;
    mUnk_dc.z = 0;
    mUnk_bc = 0;
    mUnk_120.func_ov000_020a47a0(this, &data_ov070_02177444, 0);
    mUnk_120.func_ov000_020a46bc();
    mKeronpaNsbmdAndNsbca.func_02019440(0, 0, 0x1000, 0);
    mUnk_859 = 8;
    mUnk_85a = 0x40;
    mCurrentFunc = 0;
    SetCurrentFunc(&UnkStruct_02177634::func_ov070_02176a58, 0);
    func_ov070_02176c50();
    mUnk_857 = 4;
    mUnk_858 = 0;
    mUnk_85b = 0;
    return TRUE;
}

BOOL UnkStruct_02177634::AdvanceNormalState() {
    if (RequestEndIfOutOfBounds(0) != 0) {
        return TRUE;
    }
    AdvanceCurrentFunc(0);
    if (mKeronpaNsbmdAndNsbca.mUnk_a4 == 1 && mKeronpaNsbmdAndNsbca.mUnk_90.func_0201fe34() != 0) {
        mKeronpaNsbmdAndNsbca.func_02019440(0, 0, 0x1000, 0);
    }
    mKeronpaNsbmdAndNsbca.mUnk_90.func_0201feb8();
    mUnk_85b = mUnk_85b + 1;
    *mKeronpaBodyNsbtp.mUnk_14 = (mUnk_85b & 7) << 12;
    u8 v1 = mUnk_858;
    mUnk_858 = mUnk_858 + 1;
    UnkStruct_020030d8 *v2 = &mUnk_54c[v1 & 0x3f];
    s32 v3 = mUnk_5c.y;
    v2->mUnk_04 = mUnk_5c.x;
    v2->mUnk_08 = v3;
    return TRUE;
}

s32 UnkStruct_02177634::DrawObject() {
    if (mCurrentFunc == &UnkStruct_02177634::func_ov070_02176808) {
        return TRUE;
    }
    func_ov000_02099440();
    if (mCurrentFunc == &UnkStruct_02177634::func_ov070_02176a58 && mUnk_857 == 0 && mUnk_85a < 0x40 &&
        ((mUnk_85a >> 2) & 1) != 0) {
        return TRUE;
    }
    func_02044814(&data_0208b6e8, mUnk_5c.x, mUnk_5c.y, mUnk_5c.z);
    func_020448b4(&data_0208b6e8, -data_02080304[(mUnk_854 >> 4) * 2]);
    func_02044888(&data_0208b6e8, data_02080304[(mUnk_854 >> 4) * 2 + 1]);
    mKeronpaNsbmdAndNsbca.mUnk_60 = data_0208b6e8;
    mKeronpaNsbmdAndNsbca.DrawWithScale(&mUnk_35c);
    s32 v1 = mUnk_857;
    s32 v2 = mUnk_858 - 1 - (mUnk_859 >> 1);
    s32 v3 = mUnk_5c.z - 0x20000;
    for (s32 i = 0; i < v1; i++) {
        v2 = v2 - mUnk_859;
        UnkStruct_020030d8 *v4 = &mUnk_54c[v2 & 0x3f];
        UnkStruct_02039208 v5(v4->mUnk_04, v4->mUnk_08, v3);
        func_02044814(&data_0208b6e8, v5.x, v5.y, v5.z);
        mKeronpaBodyNsbmd.mUnk_60 = data_0208b6e8;
        static UnkStruct_02039208 v6(0xb33, 0xb33, 0xb33);
        mKeronpaBodyNsbmd.DrawWithScale(&v6);
        v3 = v3 - 0x1000;
    }
    if (mCurrentFunc == &UnkStruct_02177634::func_ov070_02176904) {
        s32 v7 = mUnk_854 >> 4;
        s32 v8 = mUnk_85a - 1;
        s32 v9 = 0x1000;
        v9 -= (v8 << 7);
        UnkStruct_02039208 v10(mUnk_5c.x + (data_02080304[v7 * 2 + 1] << 2), mUnk_5c.y + (data_02080304[v7 * 2] << 2),
                               mUnk_5c.z + 0x1f000);
        UnkStruct_02039208 v11(v9, v9, v9);
        func_02044814(&data_0208b6e8, v10.x, v10.y, v10.z);
        mKeronpaBodyNsbmd.mUnk_60 = data_0208b6e8;
        mKeronpaBodyNsbmd.DrawWithScale(&v11);
    }
    return TRUE;
}

void UnkStruct_02177634::ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    if (mCurrentFunc == &UnkStruct_02177634::func_ov070_02176808) {
        if (func_ov070_0217606c_inline(b)) {
            return;
        }
        b->func_v25(this, 0, 0x4000, 0);
        return;
    }
    s32 v1 = func_ov000_0209a80c(a, 0x480, 1, 0);
    switch (v1) {
        case 0:
            if (func_ov070_0217606c_inline(b)) {
                return;
            }
            if (GetBlueShellSlideKind(b) == 1) {
                return;
            }
            b->func_v25(this, 0, 0x4000, 0);
            return;
        case 1:
            func_ov000_0209cfc4(b);
            return;
    }
}

void UnkStruct_02177634::ReactToStomp() {
    SetCurrentFunc(&UnkStruct_02177634::func_ov070_02176770, 0);
}

void UnkStruct_02177634::ReactToEnemyContact() {
    UnkStruct_020986e0::ReactToEnemyContact();
    mUnk_340 = 0;
    SetCurrentFunc(&UnkStruct_02177634::func_ov070_02176770, 0);
}

void UnkStruct_02177634::ReactToProjectile() {
    UnkStruct_020986e0::ReactToProjectile();
    mUnk_340 = 0;
    SetCurrentFunc(&UnkStruct_02177634::func_ov070_02176770, 0);
}

void UnkStruct_02177634::ReactToPlayerAttack() {
    UnkStruct_020986e0::ReactToPlayerAttack();
    mUnk_340 = 0;
    SetCurrentFunc(&UnkStruct_02177634::func_ov070_02176770, 0);
}

void UnkStruct_02177634::ReactToMovingPlayer() {
    UnkStruct_020986e0::ReactToMovingPlayer();
    mUnk_340 = 0;
    SetCurrentFunc(&UnkStruct_02177634::func_ov070_02176770, 0);
}

void UnkStruct_02177634::ReactToBlueShellSlide() {
    UnkStruct_020986e0::ReactToBlueShellSlide();
    mUnk_340 = 0;
    SetCurrentFunc(&UnkStruct_02177634::func_ov070_02176770, 0);
}

void UnkStruct_02177634::ReactToPowerThreeContact() {
    UnkStruct_020986e0::ReactToPowerThreeContact();
    mUnk_340 = 0;
    SetCurrentFunc(&UnkStruct_02177634::func_ov070_02176770, 0);
}

const Unk020a47a0 data_ov070_02177444 = {0, 0, 0x8000, 0x8000, 5, 0, 0x93, 0x402, 0, func_ov000_02098c78};
