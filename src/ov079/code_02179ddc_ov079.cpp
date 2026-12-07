#include "ov079/code_02179ddc_ov079.h"
#include "ov079/code_0217a78c_ov079.h"
#include "ov079/code_0217b8ac_ov079.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "main/code_0200a234.h"
#include "main/code_02005230.h"
#include "ov079/unk_types.h"
#include "main/code_020119e8.h"
#include "main/code_02009560.h"
#include "main/code_0201e64c.h"
#include "main/code_02013c00.h"
#include "main/code_02018b1c.h"
#include "main/code_020204d0.h"
#include "code_01ffe660.h"
#include "code_01ffef50.h"
#include "autoload_2/code_02043380.h"
#include "ov010/code_02108bec.h"
#include "main/code_0202509c.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02025a44.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

static inline Unk0217bac8Fn func_ov079_0217a8b4_inline() {
    return &UnkStruct_0217bac8::func_ov079_0217a8b4;
}

static inline Unk0217bac8Fn func_ov079_0217ae58_inline() {
    return &UnkStruct_0217bac8::func_ov079_0217ae58;
}

static inline Unk0217bac8Fn func_ov079_0217ad40_inline() {
    return &UnkStruct_0217bac8::func_ov079_0217ad40;
}

static inline Unk0217bac8Fn func_ov079_0217ab18_inline() {
    return &UnkStruct_0217bac8::func_ov079_0217ab18;
}

static inline Unk0217bac8Fn func_ov079_0217a9d8_inline2() {
    return &UnkStruct_0217bac8::func_ov079_0217a9d8;
}

static inline Unk0217bac8Fn func_ov079_0217a9d8_inline() {
    return &UnkStruct_0217bac8::func_ov079_0217a9d8;
}

static inline Unk0217bac8Fn func_ov079_0217ab18_inline2() {
    return &UnkStruct_0217bac8::func_ov079_0217ab18;
}

static inline Unk0217bac8Fn func_ov079_0217ae58_inline2() {
    return &UnkStruct_0217bac8::func_ov079_0217ae58;
}

Process *func_ov079_0217c05c() {
    return new UnkStruct_0217bac8;
}

Process *func_ov079_0217c02c() {
    return new UnkStruct_0217c088;
}

UnkStruct_0217bac8::UnkStruct_0217bac8() {}

UnkStruct_0217bac8::~UnkStruct_0217bac8() {}

BOOL func_ov079_0217ba74() {
    func_02009c64(0x593, 0);
    func_02009c64(0x595, 0);
    func_02009c64(0x592, 0);
    func_02009c64(0x594, 0);
    return TRUE;
}

BOOL UnkStruct_0217bac8::SetCurrentFunc(Unk0217bac8Fn newFunc) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)();
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)();
    }
    return TRUE;
}

void UnkStruct_0217bac8::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFunc == 0) {
        SetCurrentFunc(func_ov079_0217ae58_inline2());
    }
    (this->*mCurrentFunc)();
}

void UnkStruct_0217bac8::func_ov079_0217b910() {
    if (mUnk_e1c != 0) {
        return;
    }
    mContactSide = mFacing;
    ReactiveObject::ReactToPlayerAttack();
    mVerticalAcceleration = -0x100;
    mTargetVelocity.y = -0x1000;
    mVelocity.x = data_ov079_0217c0ec[mFacing ^ 1];
    mCollider.func_ov000_020a4658();
}

void UnkStruct_0217bac8::func_ov079_0217b8ac() {
    u8 v2 = func_ov000_0209acd4(this, &mPos);
    UnkStruct_020391e8 v1(data_ov079_0217c134[v2], 0x2000);
    GetObjectBySlot(gCurrentSlot)->KnockBackOrNudgeLight(&v1);
}

void UnkStruct_0217bac8::ResolveContactWithPlayer(UnkStruct_020a4820 *a, ReactiveObject *b) {
    BOOL v1;
    SlotPlayer *p = (SlotPlayer *) b;
    if (p->mUnk_79c != 0 || p->mUnk_7c1 != 0) {
        v1 = TRUE;
    } else {
        v1 = FALSE;
    }
    if (v1 != 0) {
        return;
    }
    if (mUnk_e18 == 0) {
        if (GetBlueShellSlideKind(b) == 1) {
            return;
        }
        if (b->func_v25(this, 0, 0x4000, 0) != 0) {
            mUnk_2cc = 120;
        }
    } else {
        if (b->func_v25(this, 0, 0x4000, 0) != 0) {
            mUnk_2cc = 120;
        }
    }
}

void UnkStruct_0217bac8::ReactToPowerThreeContact() {
    if (mUnk_e18 == 0) {
        func_ov079_0217b910();
        if (mUnk_e1c == 1) {
            mContactSide = mFacing;
            ReactiveObject::ReactToPlayerAttack();
            mRotation.mUnk_06 = 0;
            mVerticalAcceleration = -0x100;
            mTargetVelocity.y = -0x1000;
            mVelocity.x = 0;
            mCollider.func_ov000_020a4658();
        }
        func_020200d4(mOwnerSlot, 10);
    } else if (mUnk_358 == 0) {
        func_ov079_0217b8ac();
        mUnk_2cc = 120;
    }
}

void UnkStruct_0217bac8::ReactToProjectile() {}

s32 UnkStruct_0217bac8::ReactToHazard() {}

void UnkStruct_0217bac8::ReactToPlayerAttack() {
    if (mUnk_e18 != 0) {
        return;
    }
    func_ov079_0217b910();
}

void UnkStruct_0217bac8::ReactToBlueShellSlide() {
    if (mUnk_e18 != 0) {
        return;
    }
    func_ov079_0217b910();
}

void UnkStruct_0217bac8::func_ov079_0217b660() {
    mUnk_c6c = data_ov079_0217c0e4[mFacing] + MUL_FIXED12_ROUNDED(mUnk_e00, mRotation.mUnk_06 << 12);
    s16 v1 = mRotation.mUnk_06;
    if (v1 < 0) {
        v1 = -v1;
    }
    mUnk_c74 = mUnk_df8 + MUL_FIXED12_ROUNDED(mUnk_e04, v1 << 12);
    mCollider.mUnk_14.mUnk_00 = mUnk_c6c;
    mCollider.mUnk_14.mUnk_04 = mUnk_c70;
    mCollider.mUnk_14.mUnk_08 = mUnk_c74;
    mCollider.mUnk_14.mUnk_0c = mUnk_c78;
}

void UnkStruct_0217bac8::func_ov079_0217b558(UnkStruct_02039208 *a, UnkStruct_02039208 *b, s32 c, s32 d, s32 e, s32 f) {
    s32 v1 = a->x - mPos.x;
    s32 v2 = b->x - mPos.x;
    s32 v3 = a->y - mPos.y;
    s32 v4 = b->y - mPos.y;
    s32 v6;
    s32 v5;
    s32 v7;
    s32 v8;
    s32 v9;
    if (mFacing == 0) {
        v6 = v1 - v2;
        v5 = v3 - v4;
        v9 = v6 >> 1;
        v8 = v5 >> 1;
        mUnk_d08 = e - v8;
        mUnk_d0c = -(f + v8);
        v7 = v4 + v8;
        mUnk_d10 = (v3 + c) - v7;
        mUnk_d14 = (v3 - d) - v7;
        mUnk_cec = v2 + v9;
        mUnk_cf0 = v7;
    } else {
        v6 = v2 - v1;
        v5 = v4 - v3;
        v9 = v6 >> 1;
        v8 = v5 >> 1;
        mUnk_d08 = c - v8;
        mUnk_d0c = -(d + v8);
        v7 = v3 + v8;
        mUnk_d10 = (v4 + e) - v7;
        mUnk_d14 = (v4 - f) - v7;
        mUnk_cec = v1 + v9;
        mUnk_cf0 = v7;
    }
    if (v9 < 0) {
        v9 = -v9;
    }
    mUnk_cf4 = v9;
    if (v8 < 0) {
        v8 = -v8;
    }
    mUnk_cf8 = v8;
}

void UnkStruct_0217bac8::func_ov079_0217b188() {
    mUnk_c7c = mUnk_d28.x - mPos.x;
    mUnk_c80 = mUnk_d28.y - mPos.y;
    mUnk_4cc.mUnk_14.mUnk_00 = mUnk_c7c;
    mUnk_4cc.mUnk_14.mUnk_04 = mUnk_c80;
    mUnk_4cc.mUnk_14.mUnk_08 = mUnk_c84;
    mUnk_4cc.mUnk_14.mUnk_0c = mUnk_c88;
    mUnk_c8c = mUnk_d38.x - mPos.x;
    mUnk_c90 = mUnk_d38.y - mPos.y;
    mUnk_57c.mUnk_14.mUnk_00 = mUnk_c8c;
    mUnk_57c.mUnk_14.mUnk_04 = mUnk_c90;
    mUnk_57c.mUnk_14.mUnk_08 = mUnk_c94;
    mUnk_57c.mUnk_14.mUnk_0c = mUnk_c98;
    mUnk_c9c = mUnk_d48.x - mPos.x;
    mUnk_ca0 = mUnk_d48.y - mPos.y;
    mUnk_62c.mUnk_14.mUnk_00 = mUnk_c9c;
    mUnk_62c.mUnk_14.mUnk_04 = mUnk_ca0;
    mUnk_62c.mUnk_14.mUnk_08 = mUnk_ca4;
    mUnk_62c.mUnk_14.mUnk_0c = mUnk_ca8;
    mUnk_cac = mUnk_d68.x - mPos.x;
    mUnk_cb0 = mUnk_d68.y - mPos.y;
    mUnk_6dc.mUnk_14.mUnk_00 = mUnk_cac;
    mUnk_6dc.mUnk_14.mUnk_04 = mUnk_cb0;
    mUnk_6dc.mUnk_14.mUnk_08 = mUnk_cb4;
    mUnk_6dc.mUnk_14.mUnk_0c = mUnk_cb8;
    mUnk_cbc = mUnk_d78.x - mPos.x;
    mUnk_cc0 = mUnk_d78.y - mPos.y;
    mUnk_78c.mUnk_14.mUnk_00 = mUnk_cbc;
    mUnk_78c.mUnk_14.mUnk_04 = mUnk_cc0;
    mUnk_78c.mUnk_14.mUnk_08 = mUnk_cc4;
    mUnk_78c.mUnk_14.mUnk_0c = mUnk_cc8;
    mUnk_ccc = mUnk_d88.x - mPos.x;
    mUnk_cd0 = mUnk_d88.y - mPos.y;
    mUnk_83c.mUnk_14.mUnk_00 = mUnk_ccc;
    mUnk_83c.mUnk_14.mUnk_04 = mUnk_cd0;
    mUnk_83c.mUnk_14.mUnk_08 = mUnk_cd4;
    mUnk_83c.mUnk_14.mUnk_0c = mUnk_cd8;
    func_ov079_0217b558(&mUnk_de8, &mUnk_d98, 0x26000, 0x24000, 0x1e000, 0x1c000);
    mUnk_8ec.mUnk_14.mUnk_00 = mUnk_cec;
    mUnk_8ec.mUnk_14.mUnk_04 = mUnk_cf0;
    mUnk_8ec.mUnk_14.mUnk_08 = mUnk_cf4;
    mUnk_8ec.mUnk_14.mUnk_0c = mUnk_cf8;
    s32 v1 = mUnk_d14;
    s32 v2 = mUnk_d10;
    s32 v3 = mUnk_d0c;
    s32 v4 = mUnk_d08;
    mUnk_8ec.mUnk_8c = v4;
    mUnk_8ec.mUnk_90 = v3;
    mUnk_8ec.mUnk_94 = v2;
    mUnk_8ec.mUnk_98 = v1;
    func_ov079_0217b558(&mUnk_d98, &mUnk_da8, 0x1e000, 0x1c000, 0x1a000, 0x1c000);
    mUnk_99c.mUnk_14.mUnk_00 = mUnk_cec;
    mUnk_99c.mUnk_14.mUnk_04 = mUnk_cf0;
    mUnk_99c.mUnk_14.mUnk_08 = mUnk_cf4;
    mUnk_99c.mUnk_14.mUnk_0c = mUnk_cf8;
    s32 v5 = mUnk_d14;
    s32 v6 = mUnk_d10;
    s32 v7 = mUnk_d0c;
    s32 v8 = mUnk_d08;
    mUnk_99c.mUnk_8c = v8;
    mUnk_99c.mUnk_90 = v7;
    mUnk_99c.mUnk_94 = v6;
    mUnk_99c.mUnk_98 = v5;
    func_ov079_0217b558(&mUnk_da8, &mUnk_db8, 0x1a000, 0x1c000, 0x18000, 0x1c000);
    mUnk_a4c.mUnk_14.mUnk_00 = mUnk_cec;
    mUnk_a4c.mUnk_14.mUnk_04 = mUnk_cf0;
    mUnk_a4c.mUnk_14.mUnk_08 = mUnk_cf4;
    mUnk_a4c.mUnk_14.mUnk_0c = mUnk_cf8;
    s32 v9 = mUnk_d14;
    s32 v10 = mUnk_d10;
    s32 v11 = mUnk_d0c;
    s32 v12 = mUnk_d08;
    mUnk_a4c.mUnk_8c = v12;
    mUnk_a4c.mUnk_90 = v11;
    mUnk_a4c.mUnk_94 = v10;
    mUnk_a4c.mUnk_98 = v9;
    func_ov079_0217b558(&mUnk_db8, &mUnk_dc8, 0x18000, 0x1c000, 0x18000, 0x1c000);
    mUnk_afc.mUnk_14.mUnk_00 = mUnk_cec;
    mUnk_afc.mUnk_14.mUnk_04 = mUnk_cf0;
    mUnk_afc.mUnk_14.mUnk_08 = mUnk_cf4;
    mUnk_afc.mUnk_14.mUnk_0c = mUnk_cf8;
    s32 v13 = mUnk_d14;
    s32 v14 = mUnk_d10;
    s32 v15 = mUnk_d0c;
    s32 v16 = mUnk_d08;
    mUnk_afc.mUnk_8c = v16;
    mUnk_afc.mUnk_90 = v15;
    mUnk_afc.mUnk_94 = v14;
    mUnk_afc.mUnk_98 = v13;
    func_ov079_0217b558(&mUnk_dc8, &mUnk_dd8, 0x18000, 0x1c000, 0x12000, 0x10000);
    mUnk_bac.mUnk_14.mUnk_00 = mUnk_cec;
    mUnk_bac.mUnk_14.mUnk_04 = mUnk_cf0;
    mUnk_bac.mUnk_14.mUnk_08 = mUnk_cf4;
    mUnk_bac.mUnk_14.mUnk_0c = mUnk_cf8;
    s32 v17 = mUnk_d14;
    s32 v18 = mUnk_d10;
    s32 v19 = mUnk_d0c;
    s32 v20 = mUnk_d08;
    mUnk_bac.mUnk_8c = v20;
    mUnk_bac.mUnk_90 = v19;
    mUnk_bac.mUnk_94 = v18;
    mUnk_bac.mUnk_98 = v17;
}

BOOL UnkStruct_0217bac8::func_ov079_0217b110(s32 a) {
    u8 v1 = 0;
    if (mFacing != 0) {
        if (data_ov000_020cae1c[a] >= mPos.x + (mEndBoundsSize.mUnk_04 << 11)) {
            v1++;
        }
    } else {
        if (data_ov000_020cae1c[a] + data_ov000_020cada4[a] <= mPos.x - (mEndBoundsSize.mUnk_04 << 11)) {
            v1++;
        }
    }
    return v1 != 0;
}

void UnkStruct_0217bac8::func_ov079_0217b0a0(s32 a) {
    if (func_ov079_0217b110(a) == 0) {
        return;
    }
    mFacing = mFacing ^ 1;
    mRotation.mUnk_06 = data_ov079_0217c0d0[mFacing];
    mVelocity.x = data_ov079_0217c124[mFacing];
    if (mFacing != 0) {
        mPos.z = 0;
    } else {
        mPos.z = 0x80000;
    }
    func_ov079_0217b660();
}

BOOL UnkStruct_0217bac8::func_ov079_0217b024() {
    s32 v1[4];
    func_0201eef8(mUnk_e25, v1);
    s32 v3 = v1[0];
    s32 v4 = v1[2];
    s32 v7 = v3 + v4;
    s32 v8 = mPos.x - (mEndBoundsSize.mUnk_04 << 11);
    s32 v9 = mPos.x + (mEndBoundsSize.mUnk_04 << 11);
    u8 v2 = 0;
    if (mFacing != 0) {
        if (v9 <= v3) {
            v2++;
        }
    } else {
        if (v8 >= v7) {
            v2++;
        }
    }
    if (v2 != 0) {
        mPos.x = mUnk_dfc;
        return TRUE;
    }
    return FALSE;
}

BOOL UnkStruct_0217bac8::func_ov079_0217af9c(ReactiveObject *a, u8 b) {
    s32 v1[9];
    if (IsObjectInRect(a, b) != 0) {
        return TRUE;
    }
    func_0201eef8(b, v1);
    s32 c = v1[0] + v1[2];
    s32 d = v1[1] - v1[3];
    UnkStruct_02039208 *v = &a->mPos;
    s32 x = v->x;
    s32 y = v->y;
    if (v1[0] <= x && x <= c && v1[1] >= y && y >= d) {
        return TRUE;
    }
    return FALSE;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_0217bac8::func_ov079_0217af00() {
    s32 v1 = (mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000;
    if (v1 == 0x6000 || v1 == 0x19000 || v1 == 0x2e000 || v1 == 0x42000) {
        if (mUnk_e0c != v1) {
            if (mUnk_e18 != 0) {
                if (mFacing == 0) {
                    StartSoundId(0x92, &mUnk_d28);
                } else {
                    StartSoundId(0x92, &mPos);
                }
            }
            mUnk_e0c = v1;
        }
    }
}

BOOL UnkStruct_0217bac8::func_ov079_0217ae58() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_3f4.func_02019440(1, 0, 0x1000, 0);
        mVelocity.x = data_ov079_0217c124[mFacing];
    } else if (v1 != -1) {
        AdvancePosByVelocity();
        if (mUnk_e24 != 0) {
            func_ov079_0217b0a0((GetCurrentSlotObject())->mOwnerSlot);
        }
        func_ov079_0217af00();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0217bac8::func_ov079_0217ad40() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_3f4.func_02019440(0, 0, 0x800, 0);
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
    } else if (v1 != -1) {
        u8 v2 = 0;
        if (GetSlotCount() == 1) {
            if (func_ov079_0217af9c((ReactiveObject *) GetCurrentSlotObject(), mUnk_e25) != 0) {
                v2++;
            }
        } else {
            if (func_ov079_0217af9c((ReactiveObject *) GetObjectBySlot(0), mUnk_e25) != 0) {
                v2++;
            }
            if (func_ov079_0217af9c((ReactiveObject *) GetObjectBySlot(1), mUnk_e25) != 0) {
                v2++;
            }
        }
        if (v2 != 0) {
            SetCurrentFunc(func_ov079_0217ab18_inline());
        }
        func_ov079_0217b188();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0217bac8::func_ov079_0217ab18() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_3f4.func_02019440(0, 0, 0x800, 0);
        if (mUnk_e14 == 0) {
            mVelocity.x = data_ov079_0217c114[mFacing];
        } else {
            mVelocity.x = data_ov079_0217c11c[mFacing];
        }
        mVelocity.y = 0;
        mVelocity.z = 0;
    } else if (v1 != -1) {
        if (mUnk_2cc == 0) {
            UnkStruct_02039208 v2 = (GetCurrentSlotObject())->mPos;
            if (mFacing == 0) {
                s32 v3 = v2.x - mUnk_d28.x;
                if (v3 < 0) {
                    v3 = -v3;
                }
                if (v3 >= 0x100000) {
                    if (mUnk_e14 == 0) {
                        mVelocity.x = data_ov079_0217c0f4[mFacing];
                    } else {
                        mVelocity.x = data_ov079_0217c0fc[mFacing];
                    }
                    mVelocity.y = 0;
                } else if (mPos.x + 0x20000 >= v2.x) {
                    if (mUnk_e14 == 0) {
                        mVelocity.x = data_ov079_0217c104[mFacing];
                    } else {
                        mVelocity.x = data_ov079_0217c10c[mFacing];
                    }
                    if (mUnk_de8.y >= v2.y) {
                        mVelocity.y -= 0x100;
                        if (mVelocity.y <= -0x800) {
                            mVelocity.y = -0x800;
                        }
                    } else {
                        mVelocity.y += 0x100;
                        if (mVelocity.y >= 0x800) {
                            mVelocity.y = 0x800;
                        }
                    }
                } else {
                    if (mUnk_e14 == 0) {
                        mVelocity.x = data_ov079_0217c114[mFacing];
                    } else {
                        mVelocity.x = data_ov079_0217c11c[mFacing];
                    }
                    mVelocity.y = 0;
                }
            }
            AdvancePosByVelocity();
        }
        mUnk_1d0.func_01ffe778(0, 0);
        if (mUnk_e24 != 0) {
            func_ov079_0217b024();
        }
        func_ov079_0217af00();
        func_ov079_0217b188();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0217bac8::func_ov079_0217a9d8() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_3f4.func_02019440(5, 0, 0x800, 0);
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mUnk_e22 = 0;
    } else if (v1 != -1) {
        if (mUnk_e22 != 0) {
            mUnk_e22 = mUnk_e22 - 1;
        }
        if (mUnk_e22 == 0) {
            s32 v2;
            s32 v3;
            SlotPlayer *v7 = FindNearestSlotObject(&v2, &v3);
            mUnk_cfc = v7;
            UnkStruct_02039208 &v8 = v7->mPos;
            UnkStruct_02039208 v4 = v8;
            s32 v5 = v4.x - mPos.x;
            if (v5 < 0) {
                v5 = -v5;
            }
            s32 v6 = v4.y - mPos.y;
            if (v6 < 0) {
                v6 = -v6;
            }
            if (v5 <= 0x70000 && v6 <= 0x40000) {
                mFacing = 0;
                if (v4.x - mPos.x < 0) {
                    mFacing = 1;
                }
                SetCurrentFunc(func_ov079_0217a8b4_inline());
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0217bac8::func_ov079_0217a8b4() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        if (func_ov000_0209acd4(this, &mPos) != 0) {
            mUnk_3f4.func_02019440(4, 0x40000000, 0x800, 0);
        } else {
            mUnk_3f4.func_02019440(3, 0x40000000, 0x800, 0);
        }
        StartSoundId(0x95, &mPos);
    } else if (v1 != -1) {
        s32 v2 = mUnk_dfc;
        s32 v3 = mUnk_d58.x - v2;
        mPos.x = v2 + (v3 >> 2);
        mUnk_c6c = (mUnk_d58.x - mPos.x) + (v3 >> 2);
        if (mUnk_3f4.mUnk_90.func_0201fe34() == 1) {
            SetCurrentFunc(func_ov079_0217a9d8_inline());
            mUnk_e22 = 0x80;
        }
        mCollider.mUnk_14.mUnk_00 = mUnk_c6c;
        mCollider.mUnk_14.mUnk_04 = mUnk_c70;
        mCollider.mUnk_14.mUnk_08 = mUnk_c74;
        mCollider.mUnk_14.mUnk_0c = mUnk_c78;
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0217bac8::AdvanceDefeatedFlightState() {
    func_020433f8(&mRotation.mUnk_08, -0x8000, 0x400);
    if (mVelocity.y < 0) {
        func_020433f8(&mRotation.mUnk_04, -0x1000, 0x2a);
    }
    AdvanceVelocityY();
    AdvancePosByVelocity();
    mUnk_3f4.mUnk_90.func_0201feb8();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

s32 UnkStruct_0217bac8::TryCreateModelsOrLocateTex() {
    if (mKindNumber == 0x4c) {
        NNSG3dResFileHeader *v1 = FindSlotFileData(0x595);
        void *v2 = FindSlotFileData(0x594);
        if (mUnk_3f4.TryInitModelAndAnm(v1, v2, 0, 0, 0) == 0) {
            return FALSE;
        }
    } else {
        NNSG3dResFileHeader *v1 = FindSlotFileData(0x593);
        void *v2 = FindSlotFileData(0x592);
        if (mUnk_3f4.TryInitModelAndAnm(v1, v2, 0, 0, 0) == 0) {
            return FALSE;
        }
    }
    return TRUE;
}

s32 UnkStruct_0217bac8::TryInitOnCreate() {
    u32 v1 = mUnk_08;
    mUnk_e14 = (v1 >> 20) & 0xf;
    mFacing = (v1 >> 4) & 1;
    u32 v2 = (v1 >> 16) & 0xf;
    mUnk_e24 = v2;
    if (mKindNumber == 0x4c) {
        mUnk_e1c = 2;
    } else {
        mUnk_e1c = v1 & 0xf;
    }
    if (mUnk_e1c == 0 || mUnk_e1c == 2) {
        if (mUnk_e24 == 0) {
            if (mFacing == 0) {
                return FALSE;
            }
        }
    }
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    if (mFacing != 0) {
        mPos.z = 0x40000;
    }
    if (mUnk_e1c == 2) {
        mPos.z = 0xc0000;
        mScale.x = 0x400;
        mScale.y = 0x3f00;
        mScale.z = 0x29a0;
        mEndBoundsSize.mUnk_04 = 0x2d0;
        mEndBoundsSize.mUnk_08 = 0x80;
        mBoundsOffset.mUnk_04 = 0;
        mBoundsOffset.mUnk_08 = 0;
        mViewBoundsSize.mUnk_04 = 0;
        mViewBoundsSize.mUnk_08 = 0;
        mPos.x = mPos.x + data_ov079_0217c12c[mFacing];
        mUnk_e25 = v1 >> 8;
        mUnk_e24 = v2;
        mUnk_4bc.mUnk_00 = 0x96002001;
        mUnk_4bc.mUnk_04 = -0x24000;
        mUnk_4bc.mUnk_08 = 0x3c000;
        mUnk_4bc.mUnk_0c = data_ov079_0217c0dc[mFacing];
        mUnk_1d0.SetBoundsFromObject(this, 0, 0, (Unk0216c014 *) &mUnk_4bc, 0);
    } else {
        if (mUnk_e1c == 0) {
            mPos.x = mPos.x + data_ov079_0217c0d4[mFacing];
        }
        mScale.x = 0xd80;
        mScale.y = 0xd80;
        mScale.z = 0xd80;
        mScale.z = 0x900;
        mEndBoundsSize.mUnk_04 = 0xa0;
        mEndBoundsSize.mUnk_08 = 0x40;
        mBoundsOffset.mUnk_04 = 0;
        mBoundsOffset.mUnk_08 = 0;
        mViewBoundsSize.mUnk_04 = 0;
        mViewBoundsSize.mUnk_08 = 0;
    }
    mCollider.func_ov000_020a47a0(this, &data_ov079_0217c13c, 0);
    mUnk_c6c = (((s64) mScale.x << 13) + 0x800 >> 12);
    mUnk_c70 = (((s64) mScale.y << 13) + 0x800 >> 12);
    mUnk_c74 = ((s64) mScale.x * 0x5c000 + 0x800 >> 12);
    mUnk_c78 = ((s64) mScale.y * 0x8000 + 0x800 >> 12);
    mUnk_e00 = -(s32) ((s64) mScale.z * 6 + 0x800 >> 12);
    mUnk_e04 = ((s64) mScale.z * 22 + 0x800 >> 12);
    mUnk_e08 = 0;
    mUnk_df8 = 0;
    mUnk_4a0.mUnk_04 = 0;
    mUnk_4a0.mUnk_08 = 0x6000;
    mUnk_4ac.mUnk_04 = 0;
    mUnk_4ac.mUnk_08 = 0;
    mCenterOffset.x = 0;
    mCenterOffset.y = 0;
    mCenterOffset.z = 0;
    mUnk_4b9 = 0xff;
    mUnk_4b8 = 0;
    mUnk_49c = -1;
    mUnk_e20 = 0;
    mUnk_dfc = mPos.x;
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
    mUnk_e18 = 0;
    if (mUnk_e1c == 0 || mUnk_e1c == 2) {
        mRotation.mUnk_06 = data_ov079_0217c0d0[mFacing];
        if (mUnk_e1c == 2) {
            if (mUnk_e24 != 0) {
                SetCurrentFunc(func_ov079_0217ad40_inline());
            } else {
                SetCurrentFunc(func_ov079_0217ab18_inline2());
            }
            mAlwaysInView = 1;
            mUnk_c7c = 0;
            mUnk_c80 = 0;
            mUnk_c84 = 0x2e000;
            mUnk_c88 = 0x2e000;
            mUnk_4cc.func_ov000_020a47a0(this, &data_ov079_0217c158, 0);
            mUnk_4cc.mUnk_14.mUnk_00 = mUnk_c7c;
            mUnk_4cc.mUnk_14.mUnk_04 = mUnk_c80;
            mUnk_4cc.mUnk_14.mUnk_08 = mUnk_c84;
            mUnk_4cc.mUnk_14.mUnk_0c = mUnk_c88;
            mUnk_4cc.mUnk_aa = 1;
            mUnk_4cc.mUnk_9c = 0;
            mUnk_4cc.func_ov000_020a46bc();
            mUnk_c8c = 0;
            mUnk_c90 = 0;
            mUnk_c94 = 0x18000;
            mUnk_c98 = 0x18000;
            mUnk_57c.func_ov000_020a47a0(this, &data_ov079_0217c158, 0);
            mUnk_57c.mUnk_14.mUnk_00 = mUnk_c8c;
            mUnk_57c.mUnk_14.mUnk_04 = mUnk_c90;
            mUnk_57c.mUnk_14.mUnk_08 = mUnk_c94;
            mUnk_57c.mUnk_14.mUnk_0c = mUnk_c98;
            mUnk_57c.mUnk_aa = 1;
            mUnk_57c.mUnk_9c = 0;
            mUnk_57c.func_ov000_020a46bc();
            mUnk_c9c = 0;
            mUnk_ca0 = 0;
            mUnk_ca4 = 0x2e000;
            mUnk_ca8 = 0x2e000;
            mUnk_62c.func_ov000_020a47a0(this, &data_ov079_0217c158, 0);
            mUnk_62c.mUnk_14.mUnk_00 = mUnk_c9c;
            mUnk_62c.mUnk_14.mUnk_04 = mUnk_ca0;
            mUnk_62c.mUnk_14.mUnk_08 = mUnk_ca4;
            mUnk_62c.mUnk_14.mUnk_0c = mUnk_ca8;
            mUnk_62c.mUnk_aa = 1;
            mUnk_62c.mUnk_9c = 0;
            mUnk_62c.func_ov000_020a46bc();
            mUnk_cac = 0;
            mUnk_cb0 = 0;
            mUnk_cb4 = 0x18000;
            mUnk_cb8 = 0x18000;
            mUnk_6dc.func_ov000_020a47a0(this, &data_ov079_0217c158, 0);
            mUnk_6dc.mUnk_14.mUnk_00 = mUnk_cac;
            mUnk_6dc.mUnk_14.mUnk_04 = mUnk_cb0;
            mUnk_6dc.mUnk_14.mUnk_08 = mUnk_cb4;
            mUnk_6dc.mUnk_14.mUnk_0c = mUnk_cb8;
            mUnk_6dc.mUnk_aa = 1;
            mUnk_6dc.mUnk_9c = 0;
            mUnk_6dc.func_ov000_020a46bc();
            mUnk_cbc = 0;
            mUnk_cc0 = 0;
            mUnk_cc4 = 0x18000;
            mUnk_cc8 = 0x18000;
            mUnk_78c.func_ov000_020a47a0(this, &data_ov079_0217c158, 0);
            mUnk_78c.mUnk_14.mUnk_00 = mUnk_cbc;
            mUnk_78c.mUnk_14.mUnk_04 = mUnk_cc0;
            mUnk_78c.mUnk_14.mUnk_08 = mUnk_cc4;
            mUnk_78c.mUnk_14.mUnk_0c = mUnk_cc8;
            mUnk_78c.mUnk_aa = 1;
            mUnk_78c.mUnk_9c = 0;
            mUnk_78c.func_ov000_020a46bc();
            mUnk_ccc = 0;
            mUnk_cd0 = 0;
            mUnk_cd4 = 0x18000;
            mUnk_cd8 = 0x18000;
            mUnk_83c.func_ov000_020a47a0(this, &data_ov079_0217c158, 0);
            mUnk_83c.mUnk_14.mUnk_00 = mUnk_ccc;
            mUnk_83c.mUnk_14.mUnk_04 = mUnk_cd0;
            mUnk_83c.mUnk_14.mUnk_08 = mUnk_cd4;
            mUnk_83c.mUnk_14.mUnk_0c = mUnk_cd8;
            mUnk_83c.mUnk_aa = 1;
            mUnk_83c.mUnk_9c = 0;
            mUnk_83c.func_ov000_020a46bc();
            mUnk_d08 = 0;
            mUnk_d0c = 0;
            mUnk_d10 = 0;
            mUnk_d14 = 0;
            mUnk_8ec.func_ov000_020a47a0(this, &data_ov079_0217c158, 0);
            mUnk_8ec.mUnk_aa = 2;
            s32 v3 = mUnk_d14;
            s32 v4 = mUnk_d10;
            s32 v5 = mUnk_d0c;
            s32 v6 = mUnk_d08;
            mUnk_8ec.mUnk_8c = v6;
            mUnk_8ec.mUnk_90 = v5;
            mUnk_8ec.mUnk_94 = v4;
            mUnk_8ec.mUnk_98 = v3;
            mUnk_8ec.mUnk_9c = 1;
            mUnk_8ec.func_ov000_020a46bc();
            mUnk_99c.func_ov000_020a47a0(this, &data_ov079_0217c158, 0);
            mUnk_99c.mUnk_aa = 2;
            s32 v7 = mUnk_d14;
            s32 v8 = mUnk_d10;
            s32 v9 = mUnk_d0c;
            s32 v10 = mUnk_d08;
            mUnk_99c.mUnk_8c = v10;
            mUnk_99c.mUnk_90 = v9;
            mUnk_99c.mUnk_94 = v8;
            mUnk_99c.mUnk_98 = v7;
            mUnk_99c.mUnk_9c = 1;
            mUnk_99c.func_ov000_020a46bc();
            mUnk_a4c.func_ov000_020a47a0(this, &data_ov079_0217c158, 0);
            mUnk_a4c.mUnk_aa = 2;
            s32 v11 = mUnk_d14;
            s32 v12 = mUnk_d10;
            s32 v13 = mUnk_d0c;
            s32 v14 = mUnk_d08;
            mUnk_a4c.mUnk_8c = v14;
            mUnk_a4c.mUnk_90 = v13;
            mUnk_a4c.mUnk_94 = v12;
            mUnk_a4c.mUnk_98 = v11;
            mUnk_a4c.mUnk_9c = 1;
            mUnk_a4c.func_ov000_020a46bc();
            mUnk_afc.func_ov000_020a47a0(this, &data_ov079_0217c158, 0);
            mUnk_afc.mUnk_aa = 2;
            s32 v15 = mUnk_d14;
            s32 v16 = mUnk_d10;
            s32 v17 = mUnk_d0c;
            s32 v18 = mUnk_d08;
            mUnk_afc.mUnk_8c = v18;
            mUnk_afc.mUnk_90 = v17;
            mUnk_afc.mUnk_94 = v16;
            mUnk_afc.mUnk_98 = v15;
            mUnk_afc.mUnk_9c = 1;
            mUnk_afc.func_ov000_020a46bc();
            mUnk_bac.func_ov000_020a47a0(this, &data_ov079_0217c158, 0);
            mUnk_bac.mUnk_aa = 2;
            s32 v19 = mUnk_d14;
            s32 v20 = mUnk_d10;
            s32 v21 = mUnk_d0c;
            s32 v22 = mUnk_d08;
            mUnk_bac.mUnk_8c = v22;
            mUnk_bac.mUnk_90 = v21;
            mUnk_bac.mUnk_94 = v20;
            mUnk_bac.mUnk_98 = v19;
            mUnk_bac.mUnk_9c = 1;
            mUnk_bac.func_ov000_020a46bc();
            mUnk_e18 = 1;
        } else {
            SetCurrentFunc(func_ov079_0217ae58_inline());
            mCollider.func_ov000_020a46bc();
        }
    } else {
        mUnk_df8 = 0xc000;
        mRotation.mUnk_06 = 0;
        mUnk_e00 = -(s32) ((s64) mScale.z * 5 + 0x800 >> 12);
        mUnk_c70 = ((s64) mScale.y * -0x2000 + 0x800 >> 12);
        mUnk_c78 = ((s64) mScale.y * 0xc000 + 0x800 >> 12);
        SetCurrentFunc(func_ov079_0217a9d8_inline2());
        mCollider.func_ov000_020a46bc();
    }
    mUnk_c6c = ((s64) mUnk_e00 * (mRotation.mUnk_06 << 12) + 0x800 >> 12);
    s16 v23 = mRotation.mUnk_06;
    if (v23 < 0) {
        v23 = -v23;
    }
    mUnk_c74 = mUnk_df8 + (s32) ((s64) mUnk_e04 * (v23 << 12) + 0x800 >> 12);
    mCollider.mUnk_14.mUnk_00 = mUnk_c6c;
    mCollider.mUnk_14.mUnk_04 = mUnk_c70;
    mCollider.mUnk_14.mUnk_08 = mUnk_c74;
    mCollider.mUnk_14.mUnk_0c = mUnk_c78;
    return TRUE;
}

Unk0204c9a4W data_ov079_0217c1c0 = {{func_ov079_0217c05c, 0x4b, 0x57}, func_ov079_0217ba74};

Unk0204c9a4W data_ov079_0217c1cc = {{func_ov079_0217c02c, 0x4c, 0x58}, func_ov079_0217ba74};
const s16 data_ov079_0217c0d0[2] = {0x4000, -0x4000};
const s32 data_ov079_0217c0d4[2] = {0x40000, 0x40000};
const s32 data_ov079_0217c124[2] = {0x800, -0x800};
const s32 data_ov079_0217c11c[2] = {0xc00, -0xc00};
const s32 data_ov079_0217c114[2] = {0x1000, -0x1000};
const s32 data_ov079_0217c10c[2] = {0x400, -0x400};
const s32 data_ov079_0217c104[2] = {0x600, -0x600};
const s32 data_ov079_0217c0fc[2] = {0x1600, -0x1600};
const s32 data_ov079_0217c12c[2] = {-0x100000, 0x100000};
const s32 data_ov079_0217c0f4[2] = {0x2200, -0x2200};
const s32 data_ov079_0217c0ec[2] = {0x800, -0x800};
const s32 data_ov079_0217c0e4[2] = {0x2000, -0x2000};
const s32 data_ov079_0217c0dc[2] = {0x90000, 0x90000};
const s32 data_ov079_0217c134[2] = {0x2000, -0x2000};
const Unk020a47a0 data_ov079_0217c13c = {0x2000, 0x2000, 0x5c000, 0x8000, 4, 0, 0xd3, 0xfffc, 0, func_ov000_02098c78};
const Unk020a47a0 data_ov079_0217c158 = {0, 0, 0, 0, 4, 0, 0xd3, 0xfffc, 0, func_ov000_02098c78};
