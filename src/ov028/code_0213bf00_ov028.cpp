#include "ov028/code_0213bf00_ov028.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_02045760.h"
#include "main/code_020076ac.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_020204d0.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "ov000/code_020a0500.h"
#include "ov000/code_020a25ac.h"
#include "ov000/code_020ac7bc.h"
#include "ov010/code_020dc99c.h"
#include "ov010/code_0211ebe4.h"
#include "ov020/unk_types.h"
#include "ov048/unk_types.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

static inline BOOL func_ov028_0213c0f0_inline(Unk021413e4Fn *a, Unk021413e4Fn *b) {
    if (a == b) {
        return TRUE;
    }
    return FALSE;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

const u16 data_ov028_02140de4[2] = {1, 0};
const u16 data_ov028_02140dec[2] = {1, 2};
const u16 data_ov028_02140dfc[2] = {3, 1};
const s16 data_ov028_02140e00[2] = {0x800, -0x800};
const u16 data_ov028_02140dd4[2] = {1, 0};
const u16 data_ov028_02140ddc[2] = {1, 0};
const u16 data_ov028_02140df0[2] = {1, 2};
const s16 data_ov028_02140df4[2] = {0x400, -0x400};
const u16 data_ov028_02140df8[2] = {1, 2};
const u16 data_ov028_02140dd8[2] = {1, 0};
const u16 data_ov028_02140de8[2] = {1, 2};
const u16 data_ov028_02140de0[2] = {1, 0};
const u16 data_ov028_02140e1c[4] = {1, 1, 1, 0};
const u16 data_ov028_02140e04[4] = {0x80, 0x80, 0, 0};
const u16 data_ov028_02140e0c[4] = {3, 1, 2, 0};
const u16 data_ov028_02140e14[4] = {2, 2, 3, 0};
const u16 data_ov028_02140eac[4] = {1, 0, 0, 1};
const s32 data_ov028_02140ea4[2] = {0x58800, -0x58800};
const s32 data_ov028_02140e9c[2] = {0x8000, -0x8000};
const s32 data_ov028_02140e94[2] = {0xe000, -0xe000};
const s32 data_ov028_02140e8c[2] = {0x2000, -0x2000};
const u16 data_ov028_02140e84[4] = {1, 0, 0, 1};
const s32 data_ov028_02140e7c[2] = {0x2000, -0x2000};
const s32 data_ov028_02140e74[2] = {0x2000, -0x2000};
const s32 data_ov028_02140e6c[2] = {0x2800, -0x2800};
const s32 data_ov028_02140e64[2] = {0x1800, -0x1800};
const s32 data_ov028_02140e5c[2] = {0x1800, -0x1800};
const s32 data_ov028_02140e54[2] = {0x2000, -0x2000};
const s32 data_ov028_02140e4c[2] = {0x2800, -0x2800};
const s32 data_ov028_02140e44[2] = {0x1000, -0x1000};
const s32 data_ov028_02140e3c[2] = {0x1000, -0x1000};
const u16 data_ov028_02140e34[4] = {1, 1, 2, 0};
const u16 data_ov028_02140e2c[4] = {1, 1, 2, 0};
const u16 data_ov028_02140e24[4] = {2, 2, 3, 0};
const s32 data_ov028_02140ed8[3] = {0x40, 0x60, 0x80};
const s32 data_ov028_02140ee4[3] = {0x800, 0x800, 0x1000};
const Unk0216c014 data_ov028_02140ef0 = {0, 0, 0};
const Unk0216c014 data_ov028_02140efc = {0, 0x4000, 0x6000};
const s32 data_ov028_02140f08[3] = {0x60, 0x60, 0xc0};
const s32 data_ov028_02140f14[3] = {4, 5, 6};
const s32 data_ov028_02140f20[3] = {0x1000, 0x1000, 0x2000};
const s32 data_ov028_02140f2c[3] = {0x800, 0x1000, 0x1800};
const s32 data_ov028_02140eb4[3] = {0x180, 0x180, 0x200};
const s32 data_ov028_02140ec0[3] = {0x200, 0x200, 0x200};
const s32 data_ov028_02140ecc[3] = {0x40, 0x60, 0x80};
const s32 data_ov028_02140f38[4] = {0x1000, 0, 0, 0x1000};
const s32 data_ov028_02140f48[4] = {0x5000, 0x5800, 0x5800, 0x5000};
const s32 data_ov028_02140f58[4] = {-0x800, -0x1000, -0x1000, -0x800};
const Unk020a47a0 data_ov028_02140f68 = {0, 0x10000, 0x10000, 0xe000, 4, 0xa, 0x93, -2, 0, func_ov000_02098c78};

Unk0204c9a4W data_ov028_021413d0 = {{func_ov028_02140d84, 0x71, 0x83}, func_ov028_02140d38};

UnkStruct_0201325c *func_ov028_02140d84(void) {
    return new UnkStruct_021413e4;
}

BOOL func_ov028_02140d38(void) {
    func_02009c64(0x573, 0);
    func_02009c64(0x574, 0);
    func_02009c64(0x57c, 0);
    func_0200b83c(0x11);
    return TRUE;
}

BOOL UnkStruct_021413e4::SetCurrentFunc(Unk021413e4Fn *newFuncEntry) {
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

void UnkStruct_021413e4::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov028_02141510);
    }
    (this->*(*mCurrentFuncEntry))();
}

u32 UnkStruct_021413e4::func_ov028_02140c40() {
    u16 v1 = mUnk_588;
    if (v1 < 0x30) {
        return 0;
    }
    if (v1 < 0x60) {
        return 1;
    }
    return 2;
}

void UnkStruct_021413e4::func_ov028_02140bec() {
    if (mUnk_59c != 0) {
        return;
    }
    if (mUnk_59e <= 1) {
        return;
    }
    mUnk_59a = (mUnk_59a + 1) & 1;
    if (mUnk_59a == 0) {
        mUnk_4b8 = 1;
    } else {
        mUnk_4b8 = 0;
    }
    mUnk_59c = 8;
}

void UnkStruct_021413e4::func_ov028_02140a90(UnkStruct_020986e0 *a) {
    if (GetBlueShellSlideKind(a) == 1) {
        if (mUnk_5b0 != 0) {
            return;
        }
        u8 v1 = func_ov000_0209acd4(this, &mUnk_5c);
        UnkStruct_020391e8 v2;
        v2.mUnk_04 = data_ov028_02140e8c[v1];
        v2.mUnk_08 = 0x2000;
        ((UnkStruct_021284e8 *) a)->KnockBackOrNudgeLight(&v2);
        UnkStruct_02039208 v3 = mUnk_5c;
        v3.x = v3.x + data_ov028_02140e9c[v1];
        v3.y = v3.y + 0x8000;
        v3.z = 0x200000;
        func_02022b64(0x56, &v3);
        func_02022b64(0x57, &v3);
        mUnk_5b0 = 10;
        return;
    }
    BOOL v4 = ((UnkStruct_021284e8 *) a)->mUnk_79c != 0 || ((UnkStruct_021284e8 *) a)->mUnk_7c1 != 0;
    if (v4 != 0) {
        return;
    }
    (a)->func_v25(this, 0, 0x4000, 0);
}

BOOL UnkStruct_021413e4::func_ov028_02140970(s32 a) {
    mUnk_4b8 = 1;
    mUnk_59a = 0;
    mUnk_59c = 0;
    mUnk_59e = 0x40;
    if (mUnk_588 >= 0x90) {
        mUnk_3e9 = 0;
        func_02012398(0x35, &mUnk_5c);
        SetCurrentFunc(&data_ov028_02141580);
        mUnk_120.func_ov000_020a4658();
        mUnk_cc.x = 0;
        mUnk_59e = 0x10;
        func_ov000_0209ab90(6, 0, 0x18000, mUnk_11e);
        return TRUE;
    }
    func_02012398(0x34, &mUnk_5c);
    if (a == 0) {
        mUnk_120.func_ov000_020a4658();
        UnkStruct_021284e8 *v1 = func_02020608(mUnk_11e);
        mUnk_5bf = mUnk_11e;
        mUnk_540 = v1->mUnk_b4;
        v1->TryEnterInertAction(1);
        SetCurrentFunc(&data_ov028_02141570);
        mUnk_5b6 = 1;
        mUnk_cc.x = 0;
        mUnk_5a2 = 0;
    }
    return FALSE;
}

void UnkStruct_021413e4::func_ov028_02140894() {
    UnkStruct_021284e8 *v1 = func_02020608(mUnk_11e);
    UnkStruct_02039208 v2;
    UnkStruct_02039208 v3;
    UnkStruct_02039208 v4 = func_02045bdc(&mUnk_5c, &mUnk_8c);
    v3 = func_02045bdc(&v1->mUnk_5c, &v1->mUnk_8c);
    v2.x = (v3.x + v4.x) >> 1;
    v2.y = (v3.y + v4.y) >> 1;
    v2.z = 0x200000;
    func_02022b64(0xb6, &v2);
    func_02022b64(0xb7, &v2);
    func_02022b64(0xb8, &v2);
    func_02022b64(0xb9, &v2);
}

void UnkStruct_021413e4::func_ov028_0214069c(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    s32 v3 = 0;
    Unk021413e4Fn *v1 = mCurrentFuncEntry;
    s32 v2 = 1;
    s32 v4 = 0;
    BOOL v5 = func_ov028_0213c0f0_inline(v1, &data_ov028_02141598);
    if (v5 != 0 || func_ov028_0213c0f0_inline(v1, &data_ov028_02141590) != 0) {
        if (mUnk_54c <= 0x5000) {
            v3 = 1;
        }
    }
    BOOL v6 = func_ov028_0213c0f0_inline(v1, &data_ov028_02141578);
    if (v6 != 0 || func_ov028_0213c0f0_inline(v1, &data_ov028_02141540) != 0 ||
        func_ov028_0213c0f0_inline(v1, &data_ov028_02141520) != 0 ||
        func_ov028_0213c0f0_inline(v1, &data_ov028_021415c8) != 0 ||
        func_ov028_0213c0f0_inline(v1, &data_ov028_021415b8) != 0) {
        v3 = 1;
        v4 = 1;
    }
    if (func_ov028_0213c0f0_inline(v1, &data_ov028_02141588) != 0 || v6 != 0) {
        v2 = 0;
        if (v6 != 0) {
            v4 = v2;
        }
    }
    if (v3 != 0) {
        BOOL isTiny = ((UnkStruct_021284e8 *) b)->mPower == 4;
        if (isTiny != 0) {
            mUnk_34c = -1;
        }
        s32 v7 = func_ov000_0209a80c(a, 0x580, 0, 1);
        if (v7 != 0) {
            if (v7 != 2) {
                mUnk_11e = (b)->mUnk_11e;
                func_ov000_0209cfc4(b);
            } else {
                func_02012398(0x149, &mUnk_5c);
            }
            v2 = 0;
        } else if (v4 == 0) {
            func_ov011_0212bdb8((UnkStruct_021284e8 *) b, -a->mUnk_3c[0] << 1);
            v2 = 0;
            (b)->mUnk_b4 = v2;
        }
    }
    if (v2 == 0) {
        return;
    }
    func_ov028_02140a90(b);
}

void UnkStruct_021413e4::func_ov028_02140590(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    Unk021413e4Fn *v1 = mCurrentFuncEntry;
    s32 v2 = 1;
    BOOL v3 = func_ov028_0213c0f0_inline(v1, &data_ov028_02141598);
    if (v3 != 0 || func_ov028_0213c0f0_inline(v1, &data_ov028_02141590) != 0) {
        if (mUnk_54c > 0x5000) {
            v2 = 0;
        }
    }
    if (v2 != 0) {
        BOOL isTiny = ((UnkStruct_021284e8 *) b)->mPower == 4;
        if (isTiny != 0) {
            mUnk_34c = -1;
        }
        s32 v4 = func_ov000_0209a80c(a, 0x580, 0, 1);
        if (v4 != 0) {
            if (v4 != 2) {
                mUnk_11e = (b)->mUnk_11e;
                func_ov000_0209cfc4(b);
                return;
            }
            func_02012398(0x149, &mUnk_5c);
            return;
        }
        func_ov028_02140a90(b);
        return;
    }
    func_ov028_02140a90(b);
}

void UnkStruct_021413e4::ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    BOOL isGiant = ((UnkStruct_021284e8 *) b)->mPower == 3;
    if (isGiant != 0) {
        mUnk_11e = (b)->mUnk_11e;
        func_ov000_0209cfc4(b);
        if (func_ov000_0209a80c(a, 0x580, 0, 1) != 0) {
            mUnk_5b7 = 1;
        } else {
            mUnk_5b7 = 2;
        }
        return;
    }
    mUnk_34c = 0x6e;
    if (mUnk_570 == 0 || mUnk_570 == 3) {
        func_ov028_0214069c(a, b);
    } else {
        func_ov028_02140590(a, b);
    }
}

BOOL UnkStruct_021413e4::func_ov028_02140498() {
    func_ov028_02140970(0);
    if (mUnk_588 >= 0x90) {
        return TRUE;
    }
    func_02012398(0x3c, &mUnk_5c);
    return FALSE;
}

void UnkStruct_021413e4::ReactToStomp() {
    u8 v1 = mUnk_5b7;
    if (v1 == 1) {
        func_020200d4(mUnk_11e, 10);
        mUnk_588 = 0x90;
        func_ov028_02140498();
        func_02012398(0x1af, &mUnk_5c);
        func_ov028_02140894();
        return;
    }
    if (v1 == 2) {
        Unk021413e4Fn *v2 = mCurrentFuncEntry;
        if (func_ov028_0213c0f0_inline(v2, &data_ov028_02141588) != 0) {
            return;
        }
        if (func_ov028_0213c0f0_inline(v2, &data_ov028_02141578) != 0) {
            return;
        }
        SetCurrentFunc(&data_ov028_02141588);
        func_02012398(0x151, &mUnk_5c);
        u8 v3 = func_ov000_0209acd4(this, &mUnk_5c);
        UnkStruct_02039208 v4;
        s32 v6 = mUnk_5c.y + 0x10000;
        v4.x = mUnk_5c.x + data_ov028_02140e94[v3];
        v4.y = v6;
        v4.z = 0x200000;
        func_02022b64(0x55, &v4);
        func_02022b64(0x56, &v4);
        func_02022b64(0x57, &v4);
        return;
    }
    u32 v5 = func_ov028_02140c40();
    mUnk_5b7 = 0;
    if (mUnk_5b9 != 0) {
        mUnk_588 = 0x90;
    }
    mUnk_588 = mUnk_588 + 0x30;
    if (func_ov028_02140498() == 0) {
        func_ov000_0209ab90(data_ov028_02140f14[v5], 0, 0x18000, mUnk_11e);
    } else {
        func_02012398(0x3c, &mUnk_5c);
    }
    mUnk_5ba = mUnk_5ba + 1;
}

void UnkStruct_021413e4::ReactToProjectile() {
    Unk021413e4Fn *v1 = mCurrentFuncEntry;
    BOOL v2 = func_ov028_0213c0f0_inline(v1, &data_ov028_02141598);
    if (v2 == 0 && func_ov028_0213c0f0_inline(v1, &data_ov028_02141568) == 0) {
        mUnk_588 = mUnk_588 + 0x10;
        func_ov028_02140970(1);
        mUnk_4b8 = 1;
        mUnk_59e = 5;
        mUnk_59c = 0;
        mUnk_59a = 1;
        func_02012398(0x1ae, &mUnk_5c);
        if (mUnk_588 >= 0x90) {
            mUnk_120.func_ov000_020a4658();
            SetCurrentFunc(&data_ov028_02141580);
            func_02012398(0x70, &mUnk_5c);
        }
    } else if (v2 != 0) {
        func_02012398(0x125, &mUnk_5c);
    }
}

void UnkStruct_021413e4::ReactToPlayerAttack() {}

void UnkStruct_021413e4::ReactToPowerThreeContact() {}

void UnkStruct_021413e4::func_v47() {}

void UnkStruct_021413e4::ReactToEnemyContact() {
    Unk021413e4Fn *v1 = mCurrentFuncEntry;
    if (func_ov028_0213c0f0_inline(v1, &data_ov028_02141588) != 0) {
        return;
    }
    if (func_ov028_0213c0f0_inline(v1, &data_ov028_02141578) != 0) {
        return;
    }
    SetCurrentFunc(&data_ov028_02141588);
    func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
}

void UnkStruct_021413e4::ReactToMovingPlayer() {}

void UnkStruct_021413e4::ReactToGroundPoundDive() {
    BOOL v1 = func_02020608(data_02085a7c)->mPower == 3;
    if (v1 != 0) {
        func_020200d4(mUnk_11e, 10);
        mUnk_588 = 0x90;
        func_ov028_02140498();
        func_02012398(0x1af, &mUnk_5c);
        func_02012398(0x14e, &mUnk_5c);
        func_ov028_02140894();
        return;
    }
    u8 v2 = 0;
    func_ov028_02140c40();
    if (mUnk_570 == 0 || mUnk_570 == 3) {
        if (func_ov028_0213c0f0_inline(mCurrentFuncEntry, &data_ov028_02141578) != 0) {
            if (mUnk_5ba != 0) {
                mUnk_588 = 0x90;
            } else {
                mUnk_588 = mUnk_588 + 0x48;
            }
            v2 = 1;
        }
    } else {
        if (func_ov028_0213c0f0_inline(mCurrentFuncEntry, &data_ov028_02141598) != 0 || v2 != 0) {
        } else {
            if (mUnk_5ba != 0) {
                mUnk_588 = 0x90;
            } else {
                mUnk_588 = mUnk_588 + 0x48;
            }
            v2 = 1;
        }
    }
    if (v2 == 0) {
        return;
    }
    if (func_ov028_02140498() == 0) {
        func_ov000_0209ab90(5, 0, 0x18000, mUnk_11e);
    }
    func_ov028_02140894();
    mUnk_5b9 = mUnk_5b9 + 1;
}

void UnkStruct_021413e4::ReactToBlueShellSlide() {
    Unk021413e4Fn *v1 = mCurrentFuncEntry;
    if (func_ov028_0213c0f0_inline(v1, &data_ov028_02141588) != 0) {
        return;
    }
    if (func_ov028_0213c0f0_inline(v1, &data_ov028_02141578) != 0) {
        return;
    }
    SetCurrentFunc(&data_ov028_02141588);
    UnkStruct_020391e8 v2;
    v2.mUnk_04 = data_ov028_02140e8c[func_ov000_0209acd4(this, &mUnk_5c)];
    v2.mUnk_08 = 0x2000;
    func_02020608(data_02085a7c)->KnockBackOrNudgeLight(&v2);
    func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
}

void UnkStruct_021413e4::NudgeUpLight() {}

BOOL UnkStruct_021413e4::func_ov028_0213fde8(s32 a) {
    if (mUnk_582 != 0) {
        u8 v1 = 0;
        if (a == 0) {
            if (func_ov000_020993ec(data_ov000_020c4ec8, data_ov000_020c4ed0) != 0) {
                v1++;
            }
        } else {
            if (func_ov000_020993ec(data_ov000_020c4ec8, data_ov028_02140e00) != 0) {
                v1++;
            }
        }
        if (v1 != 0) {
            mUnk_582 = 0;
            return TRUE;
        }
        s32 v2 = MUL_FIXED12_ROUNDED(mUnk_9c.mUnk_06, 0x800);
        mUnk_4d4 = MUL_FIXED12_ROUNDED(v2, mScale.y);
        mUnk_120.mUnk_14.mUnk_00 = mUnk_4d4;
        mUnk_120.mUnk_14.mUnk_04 = mUnk_4d8;
        mUnk_120.mUnk_14.mUnk_08 = mUnk_4dc;
        mUnk_120.mUnk_14.mUnk_0c = mUnk_4e0;
    }
    return FALSE;
}

void UnkStruct_021413e4::func_ov028_0213fd2c() {
    s32 v1[2];
    u8 v2 = 0;
    if (mUnk_5b5 != 0) {
        return;
    }
    if (mUnk_514 != 0) {
        UnkStruct_021330a4 *v3 = (UnkStruct_021330a4 *) func_0204d6a8(mUnk_514);
        if (v3 != 0) {
            v1[0] = v3->func_ov020_0212fb34() + 0x1000;
            v1[1] = v3->func_ov020_0212fb10() - 0x1000;
            v2++;
        }
    }
    if (mUnk_518 != 0) {
        UnkStruct_021487fc *v4 = (UnkStruct_021487fc *) func_0204d6a8(mUnk_518);
        if (v4 != 0) {
            v4->func_ov048_02146da0(&v1[0], &v1[1]);
            v2++;
        }
    }
    if (v2 == 0) {
        return;
    }
    if (mUnk_5c.x <= v1[0]) {
        mUnk_5c.x = v1[0];
    }
    if (mUnk_5c.x >= v1[1]) {
        mUnk_5c.x = v1[1];
    }
}

void UnkStruct_021413e4::func_ov028_0213fd08() {
    if (mUnk_5c.x <= 0x1e8000) {
        mUnk_5c.x = 0x1e8000;
    }
    if (mUnk_5c.x >= 0x338000) {
        mUnk_5c.x = 0x338000;
    }
}

BOOL UnkStruct_021413e4::func_ov028_0213fce0(s32 a, s32 b) {
    mUnk_53c = mUnk_53c + a;
    if (mUnk_53c >= b) {
        mUnk_53c = b;
    }
    mUnk_3f4.mUnk_90.mUnk_08 = mUnk_53c;
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213fcb4(s32 a) {
    mUnk_53c = mUnk_53c - a;
    if (mUnk_53c <= 0) {
        mUnk_53c = 0;
    }
    mUnk_3f4.mUnk_90.mUnk_08 = mUnk_53c;
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213fc3c(const Unk0216c014 *a) {
    s32 v1 = mUnk_5c.x + a->mUnk_04 + data_ov028_02140ea4[mUnk_2bd];
    if (func_ov000_020a6d18(v1, mUnk_5c.y + a->mUnk_08 - 0x4000) == 0) {
        return TRUE;
    }
    return func_ov000_020a6d18(v1, mUnk_5c.y + a->mUnk_08 + 0x8000) != 0;
}

void UnkStruct_021413e4::func_ov028_0213fbe0() {
    s32 v1 = (mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000;
    if (v1 != 0x3000 && v1 != 0xd000) {
        return;
    }
    if (mUnk_544 == v1) {
        return;
    }
    func_02012398(0x194, &mUnk_5c);
    mUnk_544 = v1;
}

void UnkStruct_021413e4::func_ov028_0213faac() {
    UnkStruct_021284e8 *v1 = func_ov000_020a069c(0, 0);
    UnkStruct_02039208 *q2 = &v1->mUnk_5c;
    UnkStruct_02039208 v2(*q2);
    UnkStruct_02039208 *q3 = &v1->mUnk_8c;
    UnkStruct_02039208 v3(*q3);
    UnkStruct_02039208 v5 = func_02045b90(&mUnk_5c, (Vec3 *) &func_02045bdc(&v2, &v3).x);
    v5.y = mUnk_5c.y - v2.y;
    v5.z = 0;
    if (mUnk_2bd == func_ov000_0209acd4(this, &mUnk_5c)) {
        s32 v6 = v5.x;
        if (v6 < 0) {
            v6 = -v6;
        }
        s32 v7 = func_02043b6c(v6, -v5.y);
        if (v7 <= 0x2000) {
            v7 = 0x2000;
        } else if (v7 >= 0x5000) {
            v7 = 0x5000;
        }
        mUnk_5b2 = -(s16) (v7 - 0x1000);
    } else {
        func_020433f8(&mUnk_5b2, -0x3000, 0xc0);
    }
}

u32 UnkStruct_021413e4::func_ov028_0213f830() {
    u32 v1 = func_ov028_02140c40();
    u16 v2;
    if (mUnk_570 == 0) {
        if (v1 == 0) {
            v2 = data_ov028_02140de8[mUnk_5a2];
        } else if (v1 == 1) {
            v2 = data_ov028_02140dec[mUnk_5a2];
        } else {
            v2 = data_ov028_02140e2c[mUnk_5a2];
        }
        mUnk_5a2 += 1;
        if (mUnk_5a2 >= data_ov028_02140e14[v1]) {
            mUnk_5a2 = 0;
        }
    } else if (mUnk_570 == 3) {
        if (v1 == 0) {
            v2 = data_ov028_02140df8[mUnk_5a2];
        } else if (v1 == 1) {
            v2 = data_ov028_02140df0[mUnk_5a2];
        } else {
            v2 = data_ov028_02140e0c[mUnk_5a2];
        }
        mUnk_5a2 += 1;
        if (mUnk_5a2 >= data_ov028_02140e24[v1]) {
            mUnk_5a2 = 0;
        }
    } else if (mUnk_570 == 2) {
        if (v1 == 0) {
            v2 = data_ov028_02140dd8[mUnk_5a2];
        } else if (v1 == 1) {
            v2 = data_ov028_02140de4[mUnk_5a2];
        } else {
            v2 = data_ov028_02140dd4[mUnk_5a2];
        }
        mUnk_5a2 += 1;
        if (mUnk_5a2 >= data_ov028_02140e1c[v1]) {
            mUnk_5a2 = 0;
        }
    } else {
        if (v1 == 0) {
            v2 = data_ov028_02140de0[mUnk_5a2];
        } else if (v1 == 1) {
            v2 = data_ov028_02140ddc[mUnk_5a2];
        } else {
            v2 = data_ov028_02140dfc[mUnk_5a2];
        }
        mUnk_5a2++;
        if (mUnk_5a2 >= data_ov028_02140e34[v1]) {
            mUnk_5a2 = 0;
        }
    }
    if (v1 >= 2) {
        v1 = 2;
    }
    mUnk_5a6 = v1;
    return v2;
}

BOOL UnkStruct_021413e4::func_ov028_0213f608() {
    s32 v1[2];
    UnkStruct_021284e8 *v2 = func_ov000_020a069c(&v1[0], &v1[1]);
    mUnk_57c = mUnk_57c + 1;
    if (data_ov028_02140eac[mUnk_570] != 0) {
        s32 v3 = v1[0];
        if (v3 < 0) {
            v3 = -v3;
        }
        if (v3 <= 0x20 && (v2->mUnk_1d0.mUnk_7c & 0x1f40) == 0) {
            u8 v4 = 0;
            s32 v5 = data_02085a7c;
            if (data_ov000_020cace0[v5] == 1) {
                if (data_ov000_020cae0c[v5] > v2->mUnk_5c.y) {
                    v4++;
                }
            }
            if (v4 == 0) {
                SetCurrentFunc(&data_ov028_02141598);
                if (mUnk_5a6 != 2) {
                    mUnk_58e = 0x40;
                }
                return TRUE;
            }
        }
    }
    if (func_ov028_0213c0f0_inline(mCurrentFuncEntry, &data_ov028_021415b0) != 0) {
        if (mUnk_590 == 0 && mUnk_582 == 0) {
            u32 v6 = func_ov028_0213f830();
            if (v6 == 2) {
                if (func_ov000_020a0bf8(this, 0x5e) >= 11) {
                    v6 = 1;
                }
            }
            if (v6 <= 1) {
                mUnk_5a4 = v6;
                if ((u32) (mUnk_570 - 1) <= 1) {
                    if (mUnk_5b6 != 0) {
                        SetCurrentFunc(&data_ov028_02141540);
                    } else {
                        SetCurrentFunc(&data_ov028_02141510);
                    }
                } else {
                    SetCurrentFunc(&data_ov028_02141540);
                }
                return TRUE;
            }
            if (v6 == 2) {
                mUnk_5a4 = v6;
                SetCurrentFunc(&data_ov028_02141530);
                return TRUE;
            }
            if (v6 == 3) {
                if (func_ov028_0213fc3c(&data_ov028_02140ef0) == 0) {
                    mUnk_5a4 = v6;
                    SetCurrentFunc(&data_ov028_02141520);
                    return TRUE;
                }
            }
        }
    }
    return FALSE;
}

BOOL UnkStruct_021413e4::func_ov028_0213f328() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_3f4.func_02019440(0xe, 0x40000000, 0x800, 0);
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mUnk_5ac = 0;
        mUnk_5c0 = 0;
        func_02011e3c(0x1e);
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020991f8();
        if (mUnk_560 != 0 && *(u16 *) &mUnk_33c != 0) {
            if ((mUnk_334 & data_0208af3c) != 0) {
                SetCurrentFunc(&data_ov028_021415b0);
            }
            mUnk_3f4.mUnk_90.func_0201feb8();
            return TRUE;
        }
        s32 v1[2];
        UnkStruct_021284e8 *v2 = func_ov000_020a069c(&v1[0], &v1[1]);
        if (mUnk_590 != 0) {
            mUnk_590 = mUnk_590 - 1;
        }
        s32 v3 = (mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000;
        if (mUnk_5c0 == 0 && v3 >= 0x8000) {
            func_02012398(0x193, &mUnk_5c);
            mUnk_5c0 = 1;
        }
        if (mUnk_5ac == 0) {
            v2->mUnk_77c = v2->mUnk_77c | 0x80;
            v2->mUnk_b4 = 0;
            if ((v2->mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
                v2->func_ov010_0211f34c(0);
                data_ov000_020ca880 = data_ov000_020ca880 | 1;
                data_ov000_020ca898 = data_ov000_020ca898 | 0x10;
                mUnk_5ac = 1;
                data_ov000_020ca28c = 1;
            }
        } else if (mUnk_5ac == 1) {
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                mUnk_3f4.func_02019440(0, 0, 0x800, 0);
                mUnk_120.mUnk_14.mUnk_12 = mUnk_120.mUnk_14.mUnk_12 | 0x80;
                mUnk_120.mUnk_14.mUnk_14 = mUnk_120.mUnk_14.mUnk_14 | 2;
                SetCurrentFunc(&data_ov028_021415b0);
                func_ov010_0211f2ec(v2);
                func_02011f04(0xf);
                data_ov000_020ca880 = data_ov000_020ca880 & ~1;
                data_ov000_020ca898 = data_ov000_020ca898 & ~0x10;
                mUnk_590 = 0;
                data_ov000_020ca28c = 0;
                mUnk_5b6 = 1;
                UnkStruct_0201325c *v4 = func_0204d66c(0xa8, 0);
                if (v4 != 0) {
                    mUnk_514 = v4->mUnk_04;
                }
                UnkStruct_0201325c *v5 = func_0204d66c(0xa9, 0);
                if (v5 != 0) {
                    mUnk_518 = v5->mUnk_04;
                }
                if (mUnk_56c == 0) {
                    ResetFollowXAndHoldTimer();
                }
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213f1ac() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_3f4.func_02019440(0, 0, 0x800, 0);
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        if ((u32) (mUnk_570 - 1) <= 1) {
            mUnk_590 = 1;
        } else {
            mUnk_590 = 0x20;
        }
    } else if (mCurrentFuncStep == -1) {
        mUnk_5b6 = 0;
    } else {
        if (mUnk_590 != 0) {
            mUnk_590 = mUnk_590 - 1;
        }
        if (mUnk_578 == 0) {
            u8 v1 = mUnk_2bd;
            mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
            if (v1 != mUnk_2bd) {
                mUnk_582 = 1;
            }
        }
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if ((func_ov000_020991f8() & 1) == 0) {
            mUnk_cc.y = 0;
            mUnk_5c.x = mUnk_6c.x;
            mUnk_1d0.func_ov000_020a917c();
            if (mUnk_582 == 0) {
                mUnk_2bd = mUnk_2bd ^ 1;
                mUnk_582 = 1;
            }
        }
        func_ov028_0213f608();
        if (mUnk_570 == 0 || mUnk_570 == 3) {
            func_ov028_0213fde8(0);
        } else {
            func_ov028_0213fde8(1);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213f0b8() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_3f4.func_02019440(7, 0, 0x1000, 0);
        mUnk_3f4.mUnk_90.mUnk_08 = data_ov028_02140f20[mUnk_5a6];
        mUnk_cc.x = 0;
        mUnk_cc.y = 0x3000;
        mUnk_cc.z = 0;
        func_02022b64(0xa0, &mUnk_5c);
        func_02012398(0x195, &mUnk_5c);
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if ((func_ov000_020991f8() & 1) != 0) {
            func_02012398(0x37, &mUnk_5c);
            func_02022b64(0xa0, &mUnk_5c);
            SetCurrentFunc(&data_ov028_02141510);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213eef4() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_3f4.func_02019440(7, 0, 0, 0);
        mUnk_598 = ((func_ov000_0209a0e8() >> 16) & 0x7f) + 0xc0;
        mUnk_c4 = 0x180;
    } else if (mCurrentFuncStep != -1) {
        u8 v1 = mUnk_2bd;
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
        if (v1 != mUnk_2bd) {
            mUnk_582 = 1;
        }
        func_ov028_0213fce0(0x200, 0x800);
        mUnk_dc.x = data_ov028_02140e3c[mUnk_2bd];
        func_ov000_020a08c4();
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        u32 v2 = func_ov000_020991f8();
        if ((v2 & 1) == 0) {
            mUnk_cc.y = 0;
            mUnk_5c.x = mUnk_6c.x;
            mUnk_1d0.func_ov000_020a917c();
            if (mUnk_582 == 0) {
                mUnk_2bd = mUnk_2bd ^ 1;
                mUnk_582 = 1;
            }
        }
        if ((v2 & 4) != 0) {
            if (mUnk_582 == 0) {
                mUnk_2bd = mUnk_2bd ^ 1;
                mUnk_582 = 1;
            }
        }
        if (func_ov028_0213f608() == 0) {
            if (func_ov028_0213fde8(0) != 0) {
                SetCurrentFunc(&data_ov028_021415b0);
            } else {
                if (mUnk_598 != 0) {
                    mUnk_598 = mUnk_598 - 1;
                }
                if (mUnk_598 == 0) {
                    SetCurrentFunc(&data_ov028_021415b0);
                }
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213ea90() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_3f4.func_02019440(7, 0, 0, 0);
        if (mUnk_570 == 0 || mUnk_570 == 3) {
            if (mUnk_574 != 0) {
                mUnk_c4 = data_ov028_02140eb4[0];
            } else {
                mUnk_c4 = data_ov028_02140eb4[mUnk_5a6];
            }
        } else {
            mUnk_c4 = data_ov028_02140ec0[mUnk_5a6];
        }
        mUnk_598 = ((func_ov000_0209a0e8() >> 16) & 0x7f) + 0xc0;
        mUnk_544 = 0;
        mUnk_5a8 = 0;
        mUnk_5aa = 0;
        if (func_0204d66c(0xa9, 0) != 0) {
            mUnk_5aa = 1;
        }
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_578 != 0) {
            mUnk_578 = mUnk_578 - 1;
        }
        if (mUnk_578 == 0) {
            u8 v1 = mUnk_2bd;
            mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
            if (v1 != mUnk_2bd) {
                mUnk_582 = 1;
            }
        }
        if (mUnk_570 == 0 || mUnk_570 == 3) {
            if (mUnk_574 != 0) {
                mUnk_dc.x = data_ov028_02140e74[mUnk_2bd];
            } else if (mUnk_5a6 == 0) {
                mUnk_dc.x = data_ov028_02140e74[mUnk_2bd];
            } else if (mUnk_5a6 == 1) {
                mUnk_dc.x = data_ov028_02140e54[mUnk_2bd];
            } else {
                mUnk_dc.x = data_ov028_02140e6c[mUnk_2bd];
            }
        } else if (mUnk_5b4 == 0) {
            if (mUnk_5a6 == 0) {
                mUnk_dc.x = data_ov028_02140e44[mUnk_2bd];
            } else if (mUnk_5a6 == 1) {
                mUnk_dc.x = data_ov028_02140e44[mUnk_2bd];
            } else {
                mUnk_dc.x = data_ov028_02140e7c[mUnk_2bd];
            }
        } else if (mUnk_5b4 == 1) {
            if (mUnk_5a6 == 0) {
                mUnk_dc.x = data_ov028_02140e44[mUnk_2bd];
            } else {
                mUnk_dc.x = data_ov028_02140e7c[mUnk_2bd];
            }
        } else {
            if (mUnk_5a6 == 0) {
                mUnk_dc.x = data_ov028_02140e44[mUnk_2bd];
            } else if (mUnk_5a6 == 1) {
                mUnk_dc.x = data_ov028_02140e7c[mUnk_2bd];
            } else {
                mUnk_dc.x = data_ov028_02140e4c[mUnk_2bd];
            }
        }
        func_ov028_0213fce0(0x200, 0x1000);
        func_ov000_020a08c4();
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov028_0213fbe0();
        u32 v2 = func_ov000_020991f8();
        if ((v2 & 1) == 0) {
            mUnk_cc.y = 0;
            mUnk_5c.x = mUnk_6c.x;
            mUnk_1d0.func_ov000_020a917c();
            if (mUnk_582 == 0) {
                mUnk_2bd = mUnk_2bd ^ 1;
                mUnk_582 = 1;
            }
            if (mUnk_5aa == 0) {
                s32 v3 = mUnk_5c.y - func_02020608(0)->mUnk_5c.y;
                if (v3 > 0) {
                    mUnk_578 = 0x60;
                } else {
                    mUnk_578 = 0;
                }
            }
        }
        if ((v2 & 4) != 0) {
            if (mUnk_582 == 0) {
                mUnk_2bd = mUnk_2bd ^ 1;
                mUnk_582 = 1;
            }
        }
        if (func_ov028_0213f608() == 0) {
            if (mUnk_570 == 0 || mUnk_570 == 3) {
                if (mUnk_dc.x == mUnk_cc.x) {
                    SetCurrentFunc(&data_ov028_02141598);
                    if (mUnk_5a6 != 2) {
                        mUnk_58e = 0x40;
                    }
                }
            }
            if (func_ov028_0213c0f0_inline(mCurrentFuncEntry, &data_ov028_02141510) != 0) {
                if (mUnk_582 != 0) {
                    mUnk_5a8 = 1;
                    SetCurrentFunc(&data_ov028_02141500);
                } else {
                    if (mUnk_598 != 0) {
                        mUnk_598 = mUnk_598 - 1;
                    }
                    if (mUnk_598 == 0) {
                        SetCurrentFunc(&data_ov028_02141500);
                    }
                }
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213e8fc() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_dc.x = 0;
        if (mUnk_570 == 0 || mUnk_570 == 3) {
            mUnk_c4 = data_ov028_02140ecc[mUnk_5a6];
        } else {
            mUnk_c4 = data_ov028_02140ed8[mUnk_5a6];
        }
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a08c4();
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov028_0213fbe0();
        if (mUnk_5a8 == 0) {
            func_ov028_0213fcb4(0x40);
        }
        u32 v1 = func_ov000_020991f8();
        if ((v1 & 1) != 0) {
            if (mUnk_5a8 != 0) {
                func_020226e4(mUnk_5c.x, mUnk_5c.y, mUnk_5c.z + 0x10000);
            }
        } else {
            mUnk_cc.x = 0;
            mUnk_cc.y = 0;
            mUnk_5c.x = mUnk_6c.x;
            mUnk_1d0.func_ov000_020a917c();
        }
        if ((v1 & 4) != 0) {
            mUnk_cc.x = 0;
        }
        if (mUnk_570 == 0 || mUnk_570 == 3) {
            func_ov028_0213fde8(0);
        } else {
            func_ov028_0213fde8(1);
        }
        if (mUnk_cc.x == 0 && mUnk_582 == 0) {
            SetCurrentFunc(&data_ov028_021415b0);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213e828() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_3f4.func_02019440(0xf, 0x40000000, 0x800, 0);
        mUnk_592 = 1;
        mUnk_cc.y = 0;
        mUnk_cc.x = 0;
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020991f8();
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            SetCurrentFunc(&data_ov028_021415c8);
        }
        if (mUnk_592 != 0) {
            mUnk_592 = mUnk_592 - 1;
        } else {
            mUnk_3f4.mUnk_90.func_0201feb8();
        }
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213e6a8() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_3f4.func_02019440(0x10, 0x40000000, 0x800, 0);
        mUnk_cc.y = data_ov028_02140f48[mUnk_570];
        if (mUnk_570 == 0 || mUnk_570 == 3) {
            mUnk_cc.x = data_ov028_02140e5c[mUnk_2bd];
        } else {
            mUnk_cc.x = data_ov028_02140e64[mUnk_2bd];
        }
        func_02012398(0x195, &mUnk_5c);
        mUnk_5bb = 0;
        func_02022b64(0xa0, &mUnk_5c);
        mUnk_5c.x = mUnk_5c.x & -0x1000;
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a08a4();
        if (mUnk_cc.y <= -0x2000 && mUnk_5bb == 0) {
            mUnk_5bb = 1;
            mUnk_3f4.func_02019440(0x11, 0x40000000, 0x800, 0);
        }
        func_ov000_0209c85c();
        if ((func_ov000_020991f8() & 1) != 0) {
            SetCurrentFunc(&data_ov028_021415b8);
            func_02012398(0x37, &mUnk_5c);
            func_02022b64(0xa0, &mUnk_5c);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213e5fc() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_3f4.func_02019440(0x12, 0x40000000, 0x800, 0);
        mUnk_cc.x = 0;
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020991f8();
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            SetCurrentFunc(&data_ov028_021415b0);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213e50c() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        if (mUnk_2bd != 0) {
            mUnk_3f4.func_02019440(5, 0x40000000, 0x800, 0);
        } else {
            mUnk_3f4.func_02019440(2, 0x40000000, 0x800, 0);
        }
        mUnk_584 = 0;
        mUnk_cc.x = 0;
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020991f8();
        if (func_ov028_0213f608() == 0) {
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                SetCurrentFunc(&data_ov028_021415a8);
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

void UnkStruct_021413e4::func_ov028_0213e470() {
    if (mUnk_5be != 0) {
        return;
    }
    UnkStruct_021261d4 *v1 = (UnkStruct_021261d4 *) func_ov000_020a0b64(0x5e, 0x10000010, &mUnk_51c, 0, 0, 0);
    if (v1 != 0) {
        if (mUnk_574 != 0) {
            v1->SetupDirectionAndKind(mUnk_2bd, 0);
        } else {
            v1->SetupDirectionAndKind(mUnk_2bd, mUnk_5a6);
        }
        mUnk_510 = v1->mUnk_04;
    }
    mUnk_584 = 0;
    mUnk_5be = 2;
}

BOOL UnkStruct_021413e4::func_ov028_0213e304() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        if (mUnk_2bd != 0) {
            mUnk_3f4.func_02019440(6, 0, 0x800, 0);
        } else {
            mUnk_3f4.func_02019440(3, 0, 0x800, 0);
        }
        mUnk_4bc.func_0200b510(data_ov011_0212f018, 1, 1, 0x1000, 3);
        mUnk_586 = 0x40;
        mUnk_584 = 1;
        mUnk_5be = 0;
        func_02012398(0x190, &mUnk_5c);
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020991f8();
        if (func_ov028_0213f608() == 0) {
            if (mUnk_586 != 0) {
                mUnk_586 = mUnk_586 - 1;
            } else {
                SetCurrentFunc(&data_ov028_02141528);
            }
        } else if (func_ov028_0213c0f0_inline(mCurrentFuncEntry, &data_ov028_02141598) != 0) {
            func_ov028_0213e470();
            mUnk_580 = 0x1c;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213e174() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        if (mUnk_2bd != 0) {
            mUnk_3f4.func_02019440(4, 0x40000000, 0x800, 0);
        } else {
            mUnk_3f4.func_02019440(1, 0x40000000, 0x800, 0);
        }
        mUnk_3f4.mUnk_90.mUnk_08 = data_ov028_02140f2c[mUnk_5a6];
        mUnk_510 = 0;
        func_02012398(0x191, &mUnk_5c);
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020991f8();
        if (func_ov028_0213f608() == 0) {
            if (mUnk_5be == 0 && ((mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000) >= 0x4000) {
                func_ov028_0213e470();
                mUnk_580 = 0x10;
            }
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                SetCurrentFunc(&data_ov028_021415b0);
                mUnk_590 = 0x40;
            }
        } else if (func_ov028_0213c0f0_inline(mCurrentFuncEntry, &data_ov028_02141598) != 0) {
            func_ov028_0213e470();
            mUnk_580 = 0x1c;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213de28() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_3f4.func_02019440(0x13, 0x40000000, data_ov028_02140ee4[mUnk_5a6], 0);
        mUnk_58e = data_ov028_02140e04[mUnk_5a6];
        if (mUnk_570 == 0 || mUnk_570 == 3) {
            mUnk_c4 = data_ov028_02140f08[mUnk_5a6];
            mUnk_dc.x = 0;
        } else {
            mUnk_cc.x = 0;
            mUnk_dc.x = 0;
        }
        mUnk_cc.y = 0;
        mUnk_584 = 0;
        mUnk_4d4 = 0;
        mUnk_4d8 = MUL_FIXED12_ROUNDED(mScale.y, 0x7500);
        mUnk_4dc = MUL_FIXED12_ROUNDED(mScale.y, 0xb600);
        mUnk_4e0 = MUL_FIXED12_ROUNDED(mScale.y, 0x7500);
        mUnk_120.mUnk_14.mUnk_00 = mUnk_4d4;
        mUnk_120.mUnk_14.mUnk_04 = mUnk_4d8;
        mUnk_120.mUnk_14.mUnk_08 = mUnk_4dc;
        mUnk_120.mUnk_14.mUnk_0c = mUnk_4e0;
        func_02012398(0x39, &mUnk_5c);
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_570 == 0 || mUnk_570 == 3) {
            func_ov000_020a08c4();
        }
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        u32 v1 = func_ov000_020991f8();
        if ((v1 & 1) == 0) {
            mUnk_cc.x = 0;
            mUnk_cc.y = 0;
            mUnk_5c.x = mUnk_6c.x;
            mUnk_1d0.func_ov000_020a917c();
            if (mUnk_582 == 0) {
                mUnk_2bd = mUnk_2bd ^ 1;
                mUnk_582 = 1;
            }
        }
        if ((v1 & 4) != 0) {
            if (mUnk_582 == 0) {
                mUnk_2bd = mUnk_2bd ^ 1;
                mUnk_582 = 1;
            }
        }
        if (mUnk_570 == 0 || mUnk_570 == 3) {
            if (mUnk_cc.x != 0) {
                func_020226e4(mUnk_5c.x, mUnk_5c.y, mUnk_5c.z + 0x10000);
            }
        }
        if (mUnk_58e != 0) {
            mUnk_58e = mUnk_58e - 1;
        }
        s32 v2 = (mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000;
        if (v2 >= 0x3000 && v2 <= 0x16000) {
            mUnk_554 = func_02022890(mUnk_554, 0x52, mUnk_5c, 0, 0, 0, 0);
            mUnk_558 = func_02022890(mUnk_558, 0x53, mUnk_5c, 0, 0, 0, 0);
        }
        mUnk_54c = v2;
        if (v2 >= 0x7000) {
            *mKoopaJrNsbva.mUnk_14 = 0x2000;
        }
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            if (mUnk_58e == 0) {
                SetCurrentFunc(&data_ov028_02141590);
            } else {
                func_02012314(0x3a, &mUnk_5c);
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213db18() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_3f4.mUnk_90.mUnk_08 = data_ov028_02140f58[mUnk_570];
        mUnk_3f4.mUnk_90.mUnk_04 = mUnk_3f4.mUnk_90.func_0201fe88() << 12;
        mUnk_550 = mUnk_3f4.mUnk_90.func_0201fe88() - 0x5000;
        func_02012398(0x3b, &mUnk_5c);
    } else if (mCurrentFuncStep == -1) {
        s32 v7 = MUL_FIXED12_ROUNDED(mUnk_9c.mUnk_06, 0x800);
        mUnk_4d4 = MUL_FIXED12_ROUNDED(v7, mScale.y);
        mUnk_4d8 = MUL_FIXED12_ROUNDED(mScale.y, 0xd000);
        mUnk_4dc = MUL_FIXED12_ROUNDED(mScale.x, 0xb600);
        mUnk_4e0 = MUL_FIXED12_ROUNDED(mScale.y, 0xd000);
        mUnk_120.mUnk_14.mUnk_00 = mUnk_4d4;
        mUnk_120.mUnk_14.mUnk_04 = mUnk_4d8;
        mUnk_120.mUnk_14.mUnk_08 = mUnk_4dc;
        mUnk_120.mUnk_14.mUnk_0c = mUnk_4e0;
    } else {
        if (mUnk_570 == 0 || mUnk_570 == 3) {
            func_ov000_020a08c4();
        }
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        u32 v1 = func_ov000_020991f8();
        if ((v1 & 1) == 0) {
            mUnk_cc.x = 0;
            mUnk_cc.y = 0;
            mUnk_5c.x = mUnk_6c.x;
            mUnk_1d0.func_ov000_020a917c();
            if (mUnk_582 == 0) {
                mUnk_2bd = mUnk_2bd ^ 1;
                mUnk_582 = 1;
            }
        }
        if ((v1 & 4) != 0) {
            if (mUnk_582 == 0) {
                mUnk_2bd = mUnk_2bd ^ 1;
                mUnk_582 = 1;
            }
        }
        s32 v2 = (mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000;
        mUnk_54c = v2;
        BOOL v3 = TRUE;
        if (mUnk_5a6 == 2) {
            if (mUnk_550 < v2) {
                v3 = FALSE;
            }
        }
        if (v3 != 0) {
            s32 v4[2];
            UnkStruct_021284e8 *v5 = func_ov000_020a069c(&v4[0], &v4[1]);
            s32 v6 = v4[0];
            if (v6 < 0) {
                v6 = -v6;
            }
            if (v6 <= 0x18 && (v5->mUnk_1d0.mUnk_7c & 0x1f40) == 0) {
                SetCurrentFunc(&data_ov028_02141598);
                mUnk_3f4.mUnk_90.mUnk_04 = mUnk_3f4.mUnk_90.func_0201fe88() << 12;
            }
        }
        if (v2 < 0x7000) {
            *mKoopaJrNsbva.mUnk_14 = mUnk_548;
        }
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            if (func_ov028_0213c0f0_inline(mCurrentFuncEntry, &data_ov028_02141590) != 0) {
                SetCurrentFunc(&data_ov028_021415b0);
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213da48() {
    if (mCurrentFuncStep == 0) {
        mUnk_3f4.func_02019440(0xa, 0x40000000, 0x800, 0);
        mUnk_120.mUnk_14.mUnk_14 = mUnk_120.mUnk_14.mUnk_14 & ~0x400;
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_584 = 0;
        mUnk_cc.x = 0;
        mUnk_cc.y = 0x3000;
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020991f8();
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            SetCurrentFunc(&data_ov028_02141578);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213d76c() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_4d4 = 0;
        mUnk_4d8 = MUL_FIXED12_ROUNDED(mScale.y, 0x7500);
        mUnk_4dc = MUL_FIXED12_ROUNDED(mScale.y, 0xb600);
        mUnk_4e0 = MUL_FIXED12_ROUNDED(mScale.y, 0x7500);
        mUnk_120.mUnk_14.mUnk_00 = mUnk_4d4;
        mUnk_120.mUnk_14.mUnk_04 = mUnk_4d8;
        mUnk_120.mUnk_14.mUnk_08 = mUnk_4dc;
        mUnk_120.mUnk_14.mUnk_0c = mUnk_4e0;
        mUnk_58a = 0x100;
        mUnk_3f4.func_02019440(9, 0, 0x800, 0);
        mUnk_5a0 = 0;
    } else if (mCurrentFuncStep == -1) {
        mUnk_9c.mUnk_04 = 0;
    } else {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020991f8();
        if (mUnk_58a != 0) {
            mUnk_58a = mUnk_58a - 1;
        }
        if (mUnk_58a < 0x40) {
            mUnk_5a0 = mUnk_5a0 + 1;
            mUnk_9c.mUnk_04 = mUnk_9c.mUnk_04 + data_ov028_02140df4[(mUnk_5a0 >> 2) & 1];
        }
        func_02012314(0x38, &mUnk_5c);
        if (mUnk_58a == 0) {
            mUnk_120.mUnk_14.mUnk_14 = mUnk_120.mUnk_14.mUnk_14 | 0x400;
            s32 v1 = MUL_FIXED12_ROUNDED(mUnk_9c.mUnk_06, 0x800);
            mUnk_4d4 = MUL_FIXED12_ROUNDED(v1, mScale.y);
            mUnk_4d8 = MUL_FIXED12_ROUNDED(mScale.y, 0xd000);
            mUnk_4dc = MUL_FIXED12_ROUNDED(mScale.x, 0xb600);
            mUnk_4e0 = MUL_FIXED12_ROUNDED(mScale.y, 0xd000);
            mUnk_120.mUnk_14.mUnk_00 = mUnk_4d4;
            mUnk_120.mUnk_14.mUnk_04 = mUnk_4d8;
            mUnk_120.mUnk_14.mUnk_08 = mUnk_4dc;
            mUnk_120.mUnk_14.mUnk_0c = mUnk_4e0;
            SetCurrentFunc(&data_ov028_02141598);
        }
        mUnk_55c = func_02022890(mUnk_55c, 0x54, mUnk_5c, 0, 0, 0, 0);
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213d4a8() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_3f4.func_02019440(8, 0, 0x800, 0);
        mUnk_53c = 0x800;
        mUnk_596 = 4;
        if (mUnk_570 == 0 || mUnk_570 == 3) {
            mUnk_594 = 0x60;
        } else {
            mUnk_594 = 0x40;
        }
        mUnk_4b8 = 1;
        mUnk_59c = 0x20;
        mUnk_59a = 0;
        mUnk_5a0 = 0;
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020991f8();
        if (mUnk_596 != 0) {
            mUnk_596 = mUnk_596 - 1;
            if (mUnk_596 == 1) {
                UnkStruct_021284e8 *v1 = func_02020608(mUnk_5bf);
                v1->EnterDefaultAction();
                v1->TryJumpWithSpeed(v1->mUnk_6bc->mUnk_20 + 0x580, 0, 1, 1, 0);
                UnkStruct_02039208 *q = &v1->mUnk_5c;
                UnkStruct_02039208 v8(*q);
                s32 v2 = MUL_FIXED12_ROUNDED(mScale.y, 0xea00);
                s32 v3 = v8.x;
                s32 v4 = mUnk_540 >> 2;
                s32 v5 = v8.z;
                s32 v7 = v4 < 0 ? -v4 : v4;
                if (v7 < 0x1000) {
                    if (v3 < mUnk_5c.x) {
                        v4 = -0x1000;
                    } else {
                        v4 = 0x1000;
                    }
                }
                v1->mUnk_b4 = v4;
                v1->mUnk_cc.x = v4;
                v1->mUnk_5c.func_ov010_02105640_inline(v3, mUnk_5c.y + v2, v5);
            }
        }
        if (mUnk_594 != 0) {
            mUnk_594 = mUnk_594 - 1;
            u16 v6 = 0x40;
            if ((u32) (mUnk_570 - 1) <= 1) {
                v6 = 0x30;
            }
            if (mUnk_594 < v6) {
                mUnk_5a0 = mUnk_5a0 + 1;
                mUnk_9c.mUnk_04 = mUnk_9c.mUnk_04 + data_ov028_02140df4[(mUnk_5a0 >> 2) & 1];
                func_ov028_0213fcb4(0x40);
            }
        } else {
            if (mUnk_588 >= 0x90) {
                mUnk_9c.mUnk_04 = 0;
                SetCurrentFunc(&data_ov028_02141580);
            } else {
                mUnk_9c.mUnk_04 = 0;
                mUnk_120.mUnk_14.mUnk_14 = mUnk_120.mUnk_14.mUnk_14 | 0x400;
                mUnk_120.func_ov000_020a46bc();
                SetCurrentFunc(&data_ov028_02141598);
            }
            if (mUnk_5a6 != 2) {
                mUnk_58e = 0x40;
            }
        }
        if (mUnk_596 <= 1) {
            mUnk_3f4.mUnk_90.func_0201feb8();
        }
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213d3dc() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_3f4.func_02019440(0xb, 0x40000000, 0x800, 0);
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_120.mUnk_14.mUnk_14 = mUnk_120.mUnk_14.mUnk_14 | 0x400;
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020991f8();
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            SetCurrentFunc(&data_ov028_021415b0);
            mUnk_590 = 0x20;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213d120() {
    u8 v1;
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_cc.x = 0;
        mUnk_cc.y = 0x6000;
        mUnk_120.func_ov000_020a4658();
        mUnk_564 = 0;
        mUnk_5bd = 0;
        mUnk_5b8 = 0;
        mUnk_5bc = 0;
        mUnk_584 = 0;
        if (*mKoopaJrNsbva.mUnk_14 == 0x2000) {
            *mKoopaJrNsbva.mUnk_14 = mUnk_548;
        }
        if (mUnk_574 == 0) {
            data_ov000_020ca298 = func_02020608(data_02085a7c)->mUnk_11e;
            data_ov000_020ca8c0 = data_ov000_020ca8c0 | (1 << data_ov000_020ca298);
        }
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        mUnk_564 = mUnk_564 + 0x1000;
        v1 = 0;
        if (mUnk_564 >= 0x10000) {
            mUnk_564 = 0x10000;
        }
        if (mUnk_5bd == 0) {
            if (mUnk_564 >= 0x10000) {
                mUnk_5bd = 1;
                mUnk_3f4.func_02019440(0xc, 0x40000000, 0x800, 0);
            }
        } else if (mUnk_5bd == 1) {
            if ((func_ov000_020991f8() & 1) != 0) {
                if (mUnk_5bc == 0) {
                    mUnk_cc.y = 0x3000;
                } else if (mUnk_5bc == 1) {
                    mUnk_cc.y = 0x1000;
                } else {
                    mUnk_cc.y = 0x800;
                    mUnk_5bd = 2;
                    mUnk_3f4.mUnk_90.func_0201fe74(0x40000000);
                }
                if (mUnk_574 != 0) {
                    mUnk_5bd = 3;
                    func_ov013_02138898(1);
                    mUnk_592 = 0xb4;
                    mUnk_4a0.mUnk_08 = 0xe000;
                }
                func_02012398(0x37, &mUnk_5c);
                func_02022b64(0x51, &mUnk_5c);
                mUnk_5bc = mUnk_5bc + 1;
            }
        } else if (mUnk_5bd == 2) {
            if ((func_ov000_020991f8() & 1) != 0) {
                if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                    v1 = 1;
                }
            }
        } else {
            if (mUnk_2bd == 0) {
                mUnk_9c.mUnk_04 = mUnk_9c.mUnk_04 + 0x1000;
            } else {
                mUnk_9c.mUnk_04 = mUnk_9c.mUnk_04 - 0x1000;
            }
            if (mUnk_592 != 0) {
                mUnk_592 = mUnk_592 - 1;
            }
            if (mUnk_592 == 0) {
                mUnk_11d = 0;
                func_0204d08c();
                StartShakeOnMatchingSlots(6, mUnk_2be);
            }
        }
        if (v1 != 0) {
            SetCurrentFunc(&data_ov028_02141560);
        }
        if (mUnk_5bd != 3) {
            mUnk_9c.mUnk_04 = mUnk_564;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213d070() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_5b5 = 1;
        data_ov000_020ca28c = 1;
        if (mUnk_574 == 0) {
            UnkStruct_021284e8 *v1 = func_020205ec();
            v1->mUnk_778 = v1->mUnk_778 | 0x1000000;
            data_ov000_020ca8c0 = data_ov000_020ca8c0 | 3;
        }
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_574 != 0) {
            return TRUE;
        }
        if ((data_ov000_020ca8c0 & 0x80000) != 0) {
            SetCurrentFunc(&data_ov028_021415a0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213cec8() {
    {
        UnkStruct_02039208 v1 = mUnk_52c;
        func_0202004c(&v1);
    }
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_590 = 4;
        mUnk_5bd = 0;
        data_ov000_020ca8d0 = data_ov000_020ca8d0 | 0x8000;
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020991f8();
        if (mUnk_590 != 0) {
            mUnk_590 = mUnk_590 - 1;
        }
        if (mUnk_5bd == 0) {
            if (mUnk_590 == 0) {
                mUnk_3f4.func_02019440(0xd, 0x40000000, 0x1000, 0);
                mUnk_5bd = 1;
                func_02012398(0x36, &mUnk_5c);
            }
        } else {
            if (((mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000) == 0x34000) {
                func_02012398(0x3d, &mUnk_5c);
            }
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                BOOL v2 = 0;
                if (mUnk_9c.mUnk_06 != data_ov000_020c4ec8[0]) {
                    v2 = 1;
                }
                if (v2 == 0) {
                    SetCurrentFunc(&data_ov028_02141550);
                } else {
                    SetCurrentFunc(&data_ov028_02141558);
                }
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213cdd4() {
    {
        UnkStruct_02039208 v1 = mUnk_52c;
        func_0202004c(&v1);
    }
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_3f4.func_02019440(0, 0, 0x800, 0);
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_2bd = 0;
        mUnk_582 = 1;
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020991f8();
        if (func_ov028_0213fde8(1) != 0) {
            SetCurrentFunc(&data_ov028_02141550);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213cce4() {
    {
        UnkStruct_02039208 v1 = mUnk_52c;
        func_0202004c(&v1);
    }
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_3f4.func_02019440(0xf, 0x40000000, 0x800, 0);
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_56c = 1;
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020991f8();
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            SetCurrentFunc(&data_ov028_02141508);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213cb38() {
    Unk0200ace4 v2;
    {
        UnkStruct_02039208 v1 = mUnk_52c;
        func_0202004c(&v1);
    }
    func_0202002c(1);
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_cc.x = 0x4000;
        mUnk_cc.y = 0x7000;
        mUnk_3f4.func_02019440(0x10, 0x40000000, 0x800, 0);
        mUnk_5bb = 0;
        func_02012398(0x195, &mUnk_5c);
        func_02012398(0x191, &mUnk_5c);
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a08a4();
        if (mUnk_cc.y <= -0x2000 && mUnk_5bb == 0) {
            mUnk_5bb = 1;
            mUnk_3f4.func_02019440(0x11, 0x40000000, 0x800, 0);
        }
        func_ov000_0209c85c();
        v2.mUnk_00 = 0;
        v2.mUnk_04 = mUnk_384.mUnk_08 << 12;
        v2.mUnk_08 = 0x10000;
        v2.mUnk_0c = mUnk_378.mUnk_08 << 11;
        if (func_0200ae9c((Unk0200ace4 *) &mUnk_5c, &v2, data_02085a7c) != 0) {
            mUnk_11d = 0;
            SetCurrentFunc(&data_ov028_02141548);
            data_ov000_020ca28c = 0;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213caac() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_2cc = 0x10;
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_2cc == 0) {
            data_ov000_020ca298 = func_02020608(data_02085a7c)->mUnk_11e;
            func_0204d08c();
            data_02088f48.mUnk_00.mUnk_5a8 = 4;
            func_ov000_020a189c(1);
        }
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213c948() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_5bd = 0;
        mUnk_3f4.func_02019440(7, 0, 0x2000, 0);
        mUnk_590 = 0x20;
        *mKoopaJrNsbva.mUnk_14 = 0x1000;
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_5bd == 0) {
            if (mUnk_590 != 0) {
                mUnk_590 = mUnk_590 - 1;
            }
            if (mUnk_590 == 0) {
                mUnk_5bd = 1;
                mUnk_590 = 0x28;
            }
        } else if (mUnk_5bd == 1) {
            if (mUnk_590 != 0) {
                mUnk_590 = mUnk_590 - 1;
            }
            if (mUnk_590 == 0) {
                mUnk_5bd = 2;
            }
        } else {
            func_ov000_020a08a4();
            func_ov000_0209c85c();
            Unk0200ace4 v1;
            v1.mUnk_00 = 0;
            v1.mUnk_04 = mUnk_384.mUnk_08 << 12;
            v1.mUnk_08 = 0x10000;
            v1.mUnk_0c = mUnk_378.mUnk_08 << 11;
            if (func_0200ae9c((Unk0200ace4 *) &mUnk_5c, &v1, data_02085a7c) != 0) {
                mUnk_11d = 0;
                func_0204d08c();
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::AdvanceDefeatedFlightState() {
    mUnk_9c.mUnk_04 = mUnk_9c.mUnk_04 + 0x300;
    func_ov000_020a08a4();
    func_ov000_020a0a70();
    mUnk_3f4.mUnk_90.func_0201feb8();
    if (IsOutsideView() != 0) {
        mUnk_11d = 0;
        mUnk_340 = 0;
        SetCurrentFunc(&data_ov028_02141548);
    }
    return TRUE;
}

void UnkStruct_021413e4::func_ov028_0213c8d4(void *a) {
    mUnk_3f4.mUnk_04.mPtrUser = a;
}

void func_ov028_0213c868(NNSG3dRS *a) {
    if (a->mC[1] != 7) {
        return;
    }
    UnkStruct_021413e4 *v1 = (UnkStruct_021413e4 *) a->mRenderObj->mPtrUser;
    if (v1 == 0) {
        return;
    }
    if (v1->mUnk_5ae == 0) {
        return;
    }
    a->mJntAnmResult->mFlag = a->mJntAnmResult->mFlag & ~2;
    func_020446f4(&data_0208b6e8, v1->mUnk_5b2);
    func_0200b26c(data_0208b6e8.mAxes.mElements, a->mJntAnmResult->mRot.mElements);
}

void UnkStruct_021413e4::func_ov028_0213c840(NNSG3dSbcCallBackFunc a) {
    mUnk_3f4.func_02019838(a, 0, 6, 2);
}

s32 UnkStruct_021413e4::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *v1 = func_02009cb4(0x573);
    void *v2 = func_02009cb4(0x57c);
    if (mUnk_3f4.func_02019530(v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    void *v3 = func_02009cb4(0x574);
    return ((UnkStruct_02018c3c *) &mKoopaJrNsbva)->func_02018e74(&mUnk_3f4.mUnk_04, v3, 0, 0) != 0;
}

s32 UnkStruct_021413e4::TryInitOnCreate() {
    if (func_v13(0xc0, data_0208b720) == 0) {
        return FALSE;
    }
    func_ov028_0213c840(func_ov028_0213c868);
    func_ov028_0213c8d4(this);
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    u32 v1 = mUnk_08;
    mUnk_56c = v1 & 0xf;
    mUnk_570 = (v1 >> 4) & 0xf;
    mUnk_560 = (v1 >> 28) & 0xf;
    mUnk_574 = (v1 >> 24) & 0xf;
    mUnk_5b4 = (v1 >> 8) & 0xf;
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    mUnk_58c = data_ov028_02140e84[mUnk_570];
    mUnk_548 = data_ov028_02140f38[mUnk_570];
    *mKoopaJrNsbva.mUnk_14 = mUnk_548;
    mUnk_1d0.func_ov000_020ab010(this, &data_ov028_02140ef0, 0, &data_ov028_02140efc, 0);
    mUnk_120.func_ov000_020a47a0(this, &data_ov028_02140f68, 0);
    s32 v2 = MUL_FIXED12_ROUNDED(mUnk_9c.mUnk_06, 0x800);
    mUnk_4d4 = MUL_FIXED12_ROUNDED(v2, mScale.x);
    mUnk_4d8 = MUL_FIXED12_ROUNDED(mScale.y, 0xd000);
    mUnk_4dc = MUL_FIXED12_ROUNDED(mScale.x, 0xb600);
    mUnk_4e0 = MUL_FIXED12_ROUNDED(mScale.y, 0xd000);
    mUnk_120.func_ov000_020a46bc();
    mUnk_120.mUnk_14.mUnk_00 = mUnk_4d4;
    mUnk_120.mUnk_14.mUnk_04 = mUnk_4d8;
    mUnk_120.mUnk_14.mUnk_08 = mUnk_4dc;
    mUnk_120.mUnk_14.mUnk_0c = mUnk_4e0;
    mUnk_36c.mUnk_04 = 0x20;
    mUnk_36c.mUnk_08 = 0x20;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x20;
    mUnk_378.mUnk_04 = 0x40;
    mUnk_378.mUnk_08 = 0x40;
    mUnk_4a0.mUnk_04 = 0;
    mUnk_4a0.mUnk_08 = 0x12000;
    mUnk_4ac.mUnk_04 = 0;
    mUnk_4ac.mUnk_08 = -0x1000;
    mUnk_8c.x = 0;
    mUnk_8c.y = 0x10000;
    mUnk_8c.z = 0;
    mUnk_bc = -0x300;
    mUnk_dc.x = 0x2000;
    mUnk_dc.y = -0x4000;
    mUnk_dc.z = 0;
    mUnk_4b9 = 0xff;
    mUnk_4b8 = 0;
    mUnk_49c = -1;
    mUnk_3e9 = 1;
    mUnk_57e = 0;
    mUnk_580 = 0;
    mUnk_57c = 0;
    mUnk_588 = 0;
    mUnk_568 = 0;
    mUnk_5a2 = 0;
    mUnk_5aa = 0;
    mUnk_578 = 0;
    mUnk_5b9 = 0;
    mUnk_5ba = 0;
    mUnk_54c = 0;
    mUnk_5b7 = 0;
    mUnk_5b6 = 0;
    mUnk_5ae = 0;
    mUnk_5b2 = -0x3000;
    mUnk_55c = 0;
    mUnk_554 = 0;
    mUnk_558 = 0;
    mUnk_5b5 = 0;
    mUnk_514 = 0;
    mUnk_518 = 0;
    if (mUnk_574 == 0) {
        mUnk_120.mUnk_14.mUnk_12 = mUnk_120.mUnk_14.mUnk_12 & ~0x80;
        mUnk_120.mUnk_14.mUnk_14 = mUnk_120.mUnk_14.mUnk_14 & ~2;
        SetCurrentFunc(&data_ov028_02141518);
    } else {
        mUnk_2c6 = 0x80;
        mUnk_2c8 = 0;
        mUnk_5c.z = 0xc0000;
        mUnk_33c = 0;
        mUnk_33d = 0;
        SetCurrentFunc(&data_ov028_021415b0);
    }
    mUnk_590 = 0;
    mUnk_3e6 = 1;
    mUnk_3b4 = 1;
    return TRUE;
}

BOOL UnkStruct_021413e4::AdvanceNormalState() {
    if (mUnk_57e != 0) {
        mUnk_57e = mUnk_57e - 1;
    }
    if (mUnk_5b0 != 0) {
        mUnk_5b0 = mUnk_5b0 - 1;
    }
    if (mUnk_59c != 0) {
        mUnk_59c = mUnk_59c - 1;
    }
    if (mUnk_59e != 0) {
        mUnk_59e = mUnk_59e - 1;
        if (mUnk_59e == 1) {
            mUnk_4b8 = 0;
        }
        func_ov028_02140bec();
    }
    if (mUnk_580 != 0) {
        mUnk_580 = mUnk_580 - 1;
        if (mUnk_580 == 1) {
            mUnk_580 = 0;
            UnkStruct_021261d4 *v4 = (UnkStruct_021261d4 *) func_0204d6a8(mUnk_510);
            if (v4 != 0) {
                v4->SetColliderFlag();
            }
        }
    }
    if (mUnk_574 != 0 && mUnk_33c != 0) {
        u32 v1 = mUnk_33c - 1;
        u64 v2 = data_0208af3c;
        if ((v2 & (1ULL << v1)) != 0) {
            mUnk_56c = 1;
            SetCurrentFunc(&data_ov028_02141538);
        }
    }
    AdvanceCurrentFuncOrDefault();
    if (mUnk_574 != 0) {
        func_ov028_0213fd08();
    } else {
        func_ov028_0213fd2c();
    }
    Unk021413e4Fn *v3 = mCurrentFuncEntry;
    BOOL v5 = func_ov028_0213c0f0_inline(v3, &data_ov028_021415b0);
    if (v5 != 0 || func_ov028_0213c0f0_inline(v3, &data_ov028_02141540) != 0 ||
        func_ov028_0213c0f0_inline(v3, &data_ov028_021415c0) != 0 ||
        func_ov028_0213c0f0_inline(v3, &data_ov028_02141510) != 0 ||
        func_ov028_0213c0f0_inline(v3, &data_ov028_02141500) != 0 ||
        func_ov028_0213c0f0_inline(v3, &data_ov028_02141520) != 0 ||
        func_ov028_0213c0f0_inline(v3, &data_ov028_021415c8) != 0 ||
        func_ov028_0213c0f0_inline(v3, &data_ov028_021415b8) != 0 ||
        func_ov028_0213c0f0_inline(v3, &data_ov028_02141530) != 0 ||
        func_ov028_0213c0f0_inline(v3, &data_ov028_021415a8) != 0 ||
        func_ov028_0213c0f0_inline(v3, &data_ov028_02141528) != 0 || v5 != 0) {
        mUnk_5ae = 1;
        func_ov028_0213faac();
    } else {
        mUnk_5ae = 0;
        mUnk_5b2 = -0x3000;
    }
    if (func_ov028_0213c0f0_inline(mCurrentFuncEntry, &data_ov028_02141518) == 0 && mUnk_56c == 0) {
        RequestEdgeZoom(mUnk_5c.x);
        mUnk_568 = mUnk_568 & ~4;
    }
    return TRUE;
}

void UnkStruct_021413e4::RefreshNodePositionsAfterDraw() {
    UnkStruct_02039208 v1;
    if (mUnk_2bd != 0) {
        mUnk_3f4.func_020196dc(3, &v1);
    } else {
        mUnk_3f4.func_020196dc(6, &v1);
    }
    mUnk_3f4.func_020196dc(7, &mUnk_52c);
    u16 v2 = mUnk_584;
    if (v2 == 0) {
        if (mUnk_5be == 2) {
            mUnk_5be -= 1;
            v2 = 1;
        }
    }
    if (v2 != 0) {
        s16 v4[2];
        v4[0] = 0;
        v4[1] = -0x16;
        UnkStruct_020391e8 v3;
        v3.mUnk_04 = 0x1000;
        v3.mUnk_08 = 0x1000;
        mUnk_4bc.func_0200b3f4(mUnk_51c.x, mUnk_51c.y, mUnk_2bd, 0, 3, &v3, mUnk_9c.mUnk_04, v4, 0);
    }
    mUnk_51c.x = v1.x;
    mUnk_51c.y = v1.y;
    mUnk_51c.z = v1.z;
}

void UnkStruct_021413e4::NotifyEndRequested() {}

s32 UnkStruct_021413e4::Release() {
    return TRUE;
}

UnkStruct_0201325c *UnkStruct_02039208::func_ov028_0213bf90() {
    return func_ov000_020a0b64(0x71, 0x1000000, this, 0, 0, 0);
}

Unk021413e4Fn data_ov028_02141590;
Unk021413e4Fn data_ov028_02141588;
Unk021413e4Fn data_ov028_02141580;
Unk021413e4Fn data_ov028_02141578;
Unk021413e4Fn data_ov028_02141570;
Unk021413e4Fn data_ov028_02141568;
Unk021413e4Fn data_ov028_02141560;
Unk021413e4Fn data_ov028_02141558;
Unk021413e4Fn data_ov028_02141550;
Unk021413e4Fn data_ov028_02141548;
Unk021413e4Fn data_ov028_02141540;
Unk021413e4Fn data_ov028_02141538;
Unk021413e4Fn data_ov028_02141530;
Unk021413e4Fn data_ov028_02141528;
Unk021413e4Fn data_ov028_02141520;
Unk021413e4Fn data_ov028_02141518;
Unk021413e4Fn data_ov028_02141508;
Unk021413e4Fn data_ov028_02141510;
Unk021413e4Fn data_ov028_02141598;
Unk021413e4Fn data_ov028_021415a0;
Unk021413e4Fn data_ov028_021415b0;
Unk021413e4Fn data_ov028_021415b8;
Unk021413e4Fn data_ov028_021415c0;
Unk021413e4Fn data_ov028_021415c8;
Unk021413e4Fn data_ov028_021415a8;
Unk021413e4Fn data_ov028_02141500;

static inline Unk021413e4Fn func_ov028_0213e828_inline() {
    return &UnkStruct_021413e4::func_ov028_0213e828;
}

static inline Unk021413e4Fn func_ov028_0213e5fc_inline() {
    return &UnkStruct_021413e4::func_ov028_0213e5fc;
}

static inline Unk021413e4Fn func_ov028_0213de28_inline() {
    return &UnkStruct_021413e4::func_ov028_0213de28;
}

static inline Unk021413e4Fn func_ov028_0213e304_inline() {
    return &UnkStruct_021413e4::func_ov028_0213e304;
}

static inline Unk021413e4Fn func_ov028_0213e8fc_inline() {
    return &UnkStruct_021413e4::func_ov028_0213e8fc;
}

static inline Unk021413e4Fn func_ov028_0213cdd4_inline() {
    return &UnkStruct_021413e4::func_ov028_0213cdd4;
}

static inline Unk021413e4Fn func_ov028_0213cce4_inline() {
    return &UnkStruct_021413e4::func_ov028_0213cce4;
}

static inline Unk021413e4Fn func_ov028_0213ea90_inline() {
    return &UnkStruct_021413e4::func_ov028_0213ea90;
}

static inline Unk021413e4Fn func_ov028_0213f0b8_inline() {
    return &UnkStruct_021413e4::func_ov028_0213f0b8;
}

static inline Unk021413e4Fn func_ov028_0213da48_inline() {
    return &UnkStruct_021413e4::func_ov028_0213da48;
}

static inline Unk021413e4Fn func_ov028_0213d3dc_inline() {
    return &UnkStruct_021413e4::func_ov028_0213d3dc;
}

static inline Unk021413e4Fn func_ov028_0213d4a8_inline() {
    return &UnkStruct_021413e4::func_ov028_0213d4a8;
}

static inline Unk021413e4Fn func_ov028_0213d070_inline() {
    return &UnkStruct_021413e4::func_ov028_0213d070;
}

static inline Unk021413e4Fn func_ov028_0213e50c_inline() {
    return &UnkStruct_021413e4::func_ov028_0213e50c;
}

static inline Unk021413e4Fn func_ov028_0213cec8_inline() {
    return &UnkStruct_021413e4::func_ov028_0213cec8;
}

static inline Unk021413e4Fn func_ov028_0213caac_inline() {
    return &UnkStruct_021413e4::func_ov028_0213caac;
}

static inline Unk021413e4Fn func_ov028_0213f328_inline() {
    return &UnkStruct_021413e4::func_ov028_0213f328;
}

static inline Unk021413e4Fn func_ov028_0213c948_inline() {
    return &UnkStruct_021413e4::func_ov028_0213c948;
}

static inline Unk021413e4Fn func_ov028_0213eef4_inline() {
    return &UnkStruct_021413e4::func_ov028_0213eef4;
}

static inline Unk021413e4Fn func_ov028_0213d76c_inline() {
    return &UnkStruct_021413e4::func_ov028_0213d76c;
}

static inline Unk021413e4Fn func_ov028_0213db18_inline() {
    return &UnkStruct_021413e4::func_ov028_0213db18;
}

static inline Unk021413e4Fn func_ov028_0213e6a8_inline() {
    return &UnkStruct_021413e4::func_ov028_0213e6a8;
}

static inline Unk021413e4Fn func_ov028_0213d120_inline() {
    return &UnkStruct_021413e4::func_ov028_0213d120;
}

static inline Unk021413e4Fn func_ov028_0213cb38_inline() {
    return &UnkStruct_021413e4::func_ov028_0213cb38;
}

static inline Unk021413e4Fn func_ov028_0213f1ac_inline() {
    return &UnkStruct_021413e4::func_ov028_0213f1ac;
}

static inline Unk021413e4Fn func_ov028_0213e174_inline() {
    return &UnkStruct_021413e4::func_ov028_0213e174;
}

struct Init {
    Init() {
        data_ov028_02141518 = func_ov028_0213f328_inline();
        data_ov028_021415b0 = func_ov028_0213f1ac_inline();
        data_ov028_02141540 = func_ov028_0213f0b8_inline();
        data_ov028_021415c0 = func_ov028_0213eef4_inline();
        data_ov028_02141510 = func_ov028_0213ea90_inline();
        data_ov028_02141500 = func_ov028_0213e8fc_inline();
        data_ov028_02141520 = func_ov028_0213e828_inline();
        data_ov028_021415c8 = func_ov028_0213e6a8_inline();
        data_ov028_021415b8 = func_ov028_0213e5fc_inline();
        data_ov028_02141530 = func_ov028_0213e50c_inline();
        data_ov028_021415a8 = func_ov028_0213e304_inline();
        data_ov028_02141528 = func_ov028_0213e174_inline();
        data_ov028_02141598 = func_ov028_0213de28_inline();
    }
};
static Init sInit;

struct Init2 {
    Init2() {
        data_ov028_02141590 = func_ov028_0213db18_inline();
        data_ov028_02141588 = func_ov028_0213da48_inline();
        data_ov028_02141578 = func_ov028_0213d76c_inline();
        data_ov028_02141570 = func_ov028_0213d4a8_inline();
        data_ov028_02141568 = func_ov028_0213d3dc_inline();
        data_ov028_02141580 = func_ov028_0213d120_inline();
        data_ov028_021415a0 = func_ov028_0213cec8_inline();
        data_ov028_02141560 = func_ov028_0213d070_inline();
        data_ov028_02141558 = func_ov028_0213cdd4_inline();
        data_ov028_02141550 = func_ov028_0213cce4_inline();
        data_ov028_02141508 = func_ov028_0213cb38_inline();
        data_ov028_02141548 = func_ov028_0213caac_inline();
        data_ov028_02141538 = func_ov028_0213c948_inline();
    }
};
static Init2 sInit2;
