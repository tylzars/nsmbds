#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "ov011/code_0212c6b0.h"
#include "autoload_3/data_02087660.h"
#include "autoload_3/data_0208b320.h"
#include "autoload_3/data_02085a04.h"
#include "main/code_02025a44.h"
#include "autoload_3/data_020876b0.h"
#include "main/code_02006b64.h"
#include "main/code_020076ac.h"
#include "main/code_020119e8.h"
#include "main/code_020204d0.h"
#include "main/code_02022a50.h"
#include "ov000/code_020a25ac.h"
#include "ov000/code_020ac7bc.h"

extern const Unk0212f714 data_ov011_0212e404[];
extern const Unk0212f714 data_ov011_0212e494[];

const Unk0212f714 *data_ov011_0212f714[2] = {data_ov011_0212e494, data_ov011_0212e404};

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline BOOL func_ov011_0212b26c_inline(UnkStruct_020986e0 *p) {
    return p->mUnk_11c == 1;
}

static inline BOOL func_ov011_0212b740_inline() {
    return data_02085a84 != 0;
}

static inline BOOL func_ov011_0212b9ac_inline(u8 v, s32 k) {
    return v == k;
}

static inline BOOL func_ov011_0212bde0_inline(UnkStruct_020986e0 *p, UnkStruct_020986e0 *q) {
    return p == q;
}

void UnkStruct_0212c2e4::func_ov011_0212c950() {
    mUnk_7a0 = data_02087660[mUnk_11e];
    mUnk_7a2 = data_02087664[mUnk_11e];
}

void UnkStruct_0212c2e4::func_ov011_0212c93c() {
    mUnk_7a0 = 0;
    mUnk_7a2 = 0;
}

void UnkStruct_0212c2e4::func_ov011_0212c91c() {
    mUnk_7a0 &= ~0x30;
    mUnk_7a2 &= ~0x30;
}

s32 UnkStruct_0212c2e4::func_ov011_0212c90c() {
    return mUnk_7a0 & 0xf0;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c8fc() {
    return mUnk_7a2 & 0xf0;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c8ec() {
    return mUnk_7a0 & 0x40;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c8dc() {
    return mUnk_7a0 & 0x80;
}

BOOL UnkStruct_020986e0::func_ov011_0212c8cc() {
    return ((UnkStruct_021284e8 *) this)->mUnk_7a0 & 0x20;
}

BOOL UnkStruct_020986e0::func_ov011_0212c8bc() {
    return ((UnkStruct_021284e8 *) this)->mUnk_7a0 & 0x10;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c8ac() {
    return mUnk_7a2 & 0x80;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c880() {
    return mUnk_7a2 & data_020876b0[mUnk_11e].mUnk_10;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c854() {
    return mUnk_7a0 & data_020876b0[mUnk_11e].mUnk_10;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c828() {
    return mUnk_7a2 & data_020876b0[mUnk_11e].mUnk_02;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c7fc() {
    return mUnk_7a0 & data_020876b0[mUnk_11e].mUnk_02;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c7d0() {
    return mUnk_7a2 & data_020876b0[mUnk_11e].mUnk_16;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c7a4() {
    return mUnk_7a0 & data_020876b0[mUnk_11e].mUnk_16;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c78c() {
    if (mUnk_7a0 & 0xb0) {
        return 0;
    }
    return mUnk_7a0 & 0x40;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c774() {
    if (mUnk_7a0 & 0x70) {
        return 0;
    }
    return mUnk_7a0 & 0x80;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c768() {
    return func_ov011_0212c7a4();
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c75c() {
    return func_ov011_0212c7d0();
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c720() {
    if ((u32) ((data_02085a0c + 0xff) & 0xff) <= 1) {
        return func_ov011_0212c854();
    }
    return func_ov011_0212c7a4();
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c6e4() {
    if ((u32) ((data_02085a0c + 0xff) & 0xff) <= 1) {
        return func_ov011_0212c880();
    }
    return func_ov011_0212c7d0();
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c6b0() {
    if (data_02085a0c == 2) {
        return func_ov011_0212c854();
    }
    return func_ov011_0212c7a4();
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c67c() {
    if (data_02085a0c == 2) {
        return func_ov011_0212c880();
    }
    return func_ov011_0212c7d0();
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c648() {
    if (data_02085a0c == 2) {
        return func_ov011_0212c880();
    }
    return func_ov011_0212c7d0();
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c63c() {
    return func_ov011_0212c828();
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c630() {
    return func_ov011_0212c7fc();
}

s32 UnkStruct_0212c2e4::func_ov011_0212c61c() {
    return (mUnk_7a0 & 0x30) >> 4;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c610() {
    return func_ov011_0212c8dc();
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c5ec() {
    if (func_ov011_0212c90c() & 0x70) {
        return 0;
    }
    return func_ov011_0212c8ac();
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c5c8() {
    if (func_ov011_0212c90c() & 0x70) {
        return 0;
    }
    return func_ov011_0212c8dc();
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c5bc() {
    return func_ov011_0212c8dc();
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c5b0() {
    return func_ov011_0212c8ec();
}

BOOL UnkStruct_020986e0::func_ov011_0212c5a4() {
    return func_ov011_0212c8bc();
}

BOOL UnkStruct_020986e0::func_ov011_0212c598() {
    return func_ov011_0212c8cc();
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c56c() {
    if (mUnk_7a0 & 0x30) {
        return 0;
    }
    return func_ov011_0212c8ec();
}

s32 UnkStruct_0212c2e4::func_ov011_0212c52c() {
    s32 i = mUnk_11e;
    return mUnk_7a2 & (data_020876b0[i].mUnk_02 | 0xf0 | data_020876b0[i].mUnk_16);
}

BOOL UnkStruct_0212c2e4::func_ov011_0212c4ec() {
    s32 *p = data_0208b3d4[mUnk_11e];
    s32 i;
    for (i = 0; i < 4; i++, p++) {
        if (*p != 0) {
            return 1;
        }
    }
    return 0;
}

UnkStruct_0212c2e4::UnkStruct_0212c2e4() {
    mUnk_11c = 1;
    mUnk_11f = (1 << mUnk_11c) | 0x80;
    mUnk_7aa = (mUnk_08 & 0xf0) >> 4;
    mUnk_7b0 = 0;
    s8 v = mUnk_08 & 0xf;
    func_ov000_020a0b5c(v);
    mUnk_7b4 = v;
    mUnk_1d0.mUnk_8e = v;
    mUnk_7a8 = 0;
}

UnkStruct_0212c2e4::~UnkStruct_0212c2e4() {}

s16 UnkStruct_0212c2e4::func_ov011_0212c27c(s32 b) {
    switch (mPower) {
        case 5:
            if (mUnk_77c & 1) {
                return data_ov011_0212e21c[b];
            }
            return data_ov011_0212e220[b];
        case 3:
            return data_ov011_0212e218[b];
        default:
            return data_ov011_0212e21c[b];
    }
}

void UnkStruct_0212c2e4::func_ov011_0212c200() {
    s8 v = mPower;
    s32 i = mUnk_11e;
    switch (v) {
        case 0:
        case 1:
        case 2:
        case 4:
        case 5:
            func_020201c8(i, v);
            return;
        case 3:
            if ((u8) (data_02085a20 & 2) == 0) {
                func_020201c8(i, v);
                return;
            }
        default:
            func_020201c8(i, 1);
    }
}

void UnkStruct_0212c2e4::func_ov011_0212c1b8() {
    s32 i;
    for (i = 0; i < 2; i++) {
        UnkStruct_021284e8 *p = gObjectBySlot[i];
        if (p != 0 && mUnk_11e != p->mUnk_11e) {
            p->mUnk_7a8 = 1;
        }
    }
}

void UnkStruct_0212c2e4::func_ov011_0212c170() {
    s32 i;
    for (i = 0; i < 2; i++) {
        UnkStruct_021284e8 *p = gObjectBySlot[i];
        if (p != 0 && mUnk_11e != p->mUnk_11e) {
            p->mUnk_7a8 = 0;
        }
    }
}

void UnkStruct_0212c2e4::func_ov011_0212c130() {
    if (data_02085abc & 0x10) {
        data_ov000_020ca8d0 |= 1;
        func_ov011_0212c1b8();
    }
}

void UnkStruct_0212c2e4::func_ov011_0212c110() {
    data_ov000_020ca8d0 |= 4;
    func_ov011_0212c170();
}

BOOL UnkStruct_0212c2e4::TryJumpWithSpeed(s32 a, s16 b, u8 c, u8 d, s8 e) {
    return 0;
}

BOOL UnkStruct_0212c2e4::TryJumpWithSpeedAndTimer(s32 a, s16 b, u8 c, u8 d, u8 e, s8 f) {
    return 0;
}

BOOL UnkStruct_0212c2e4::TryForceJumpWithSpeed(s32 a) {
    return 0;
}

BOOL UnkStruct_0212c2e4::func_v23() {
    return 0;
}

BOOL UnkStruct_0212c2e4::TryEnterGuidedByObjectState() {
    return 0;
}

BOOL UnkStruct_0212c2e4::TryTakeDamage(UnkStruct_020a11a8 *a, s32 b, u32 c, s32 d) {
    return 0;
}

BOOL UnkStruct_0212c2e4::func_v26() {
    return 0;
}

BOOL UnkStruct_0212c2e4::KnockBackOrNudgeLight(UnkStruct_020391e8 *a) {
    return 0;
}

BOOL UnkStruct_0212c2e4::KnockBackOrNudgeHeavy(UnkStruct_020391e8 *a) {
    return 0;
}

BOOL UnkStruct_0212c2e4::TryKnockBackHeavy(UnkStruct_020391e8 *a, s32 b) {
    return 0;
}

BOOL UnkStruct_0212c2e4::TryKnockBackLight(UnkStruct_020391e8 *a) {
    return 0;
}

BOOL UnkStruct_0212c2e4::TryCarryObject(UnkStruct_020986e0 *a) {
    return 0;
}

BOOL UnkStruct_0212c2e4::func_v32(UnkStruct_020986e0 *a) {
    return 0;
}

BOOL UnkStruct_0212c2e4::func_v33() {
    return 0;
}

BOOL UnkStruct_0212c2e4::func_v34(UnkStruct_020986e0 *a) {
    return 0;
}

BOOL UnkStruct_0212c2e4::func_v35() {
    return 0;
}

BOOL UnkStruct_0212c2e4::TryEnterCarriedStateAtPoint(UnkStruct_020986e0 *a, UnkStruct_02039208 *b, s32 c, s16 d) {
    return 0;
}

BOOL UnkStruct_0212c2e4::TryLaunchFromCarriedState(UnkStruct_020986e0 *a, s32 b, s32 c, s16 d, s32 e, s32 f, s16 g) {
    return 0;
}

BOOL UnkStruct_0212c2e4::TryEnterAttachedState() {
    return 0;
}

BOOL UnkStruct_0212c2e4::func_v39() {
    return 0;
}

BOOL UnkStruct_0212c2e4::IsFreeOfPinnedStates() {
    return 0;
}

BOOL UnkStruct_0212c2e4::TryEnterGroundedState() {
    return 0;
}

void UnkStruct_0212c2e4::RefreshContactFlags(BOOL a) {}

void UnkStruct_0212c2e4::EaseTowardPointAndFace(UnkStruct_02039208 *a, s16 b, u8 c) {}

BOOL UnkStruct_0212c2e4::TryShrinkScaleY() {
    return 0;
}

BOOL UnkStruct_0212c2e4::TryEnterInertAction(s32 a) {
    return 0;
}

BOOL UnkStruct_0212c2e4::EnterDefaultAction() {
    return 1;
}

void UnkStruct_0212c2e4::SetFactorAnglesAndPosition(s32 a, UnkStruct_020391f8 *b, UnkStruct_02039208 *c) {}

s32 UnkStruct_0212c2e4::RequestStopAndFaceToward(s32 a) {
    return -1;
}

s32 UnkStruct_0212c2e4::RequestStop() {
    return -1;
}

void UnkStruct_0212c2e4::StartApproachPoint(s32 a) {}

void UnkStruct_0212c2e4::SetApproachPoint(s32 a, s32 b, s32 c) {}

UnkStruct_02039208 UnkStruct_0212c2e4::GetAttachPosition() {
    UnkStruct_02039208 r;
    Vec3 *p = &mUnk_2c4.mUnk_1cc[0].mRows[3];
    r.x = p->x;
    r.y = p->y;
    r.z = p->z;
    return r;
}

void UnkStruct_0212c2e4::StartStopInPlaceAction() {}

void UnkStruct_0212c2e4::StartApproachTargetPosAndColor(UnkStruct_02039208 *a) {}

void UnkStruct_0212c2e4::SetDrivenPosXAndAnglePerCall(s32 a, s16 b) {}

BOOL UnkStruct_0212c2e4::func_v56() {
    return 0;
}

BOOL UnkStruct_0212c2e4::func_v57() {
    return 0;
}

BOOL UnkStruct_0212c2e4::func_v58() {
    return 0;
}

BOOL UnkStruct_0212c2e4::TryClaimForApproach() {
    return 0;
}

void UnkStruct_0212c2e4::StartApproachTargetPosAndFlag(UnkStruct_02039208 *a) {}

void UnkStruct_0212c2e4::StartApproachTargetPosVerticalOnly(UnkStruct_02039208 *a) {}

void UnkStruct_0212c2e4::StartApproachTargetPosBelow(UnkStruct_02039208 *a) {}

BOOL UnkStruct_0212c2e4::func_v63() {
    return 0;
}

BOOL UnkStruct_0212c2e4::func_v64() {
    switch (mUnk_7a9) {
        case 0:
        case 1:
        case 2:
        case 6:
            if (mUnk_7b0 == 0) {
                return 1;
            }
            break;
        case 3:
        case 4:
        case 5:
            break;
    }
    return 0;
}

BOOL UnkStruct_0212c2e4::TryEnterCapturedState() {
    return 0;
}

void UnkStruct_0212c2e4::RefreshSpeedTables(u8 a) {}

BOOL UnkStruct_0212c2e4::TryEnterStruggleState() {
    return 0;
}

BOOL UnkStruct_0212c2e4::TrySwitchPowerAtOnce(s32 a) {
    return 0;
}

UnkStruct_02039208 UnkStruct_0212c2e4::GetPositionWithHeightOffset() {
    UnkStruct_02039208 r(mUnk_5c);
    return r;
}

void UnkStruct_0212c2e4::StartEmitterTimer() {}

void UnkStruct_0212c2e4::CreateEmitterPair() {
    CreateEmitterAt(0xaa, &mUnk_5c);
    CreateEmitterAt(0xab, &mUnk_5c);
}

BOOL UnkStruct_0212c2e4::func_ov011_0212beb8(s32 b, s16 c, u8 d, u8 e, s8 f) {
    if (TryJumpWithSpeed(b, c, d, e, f)) {
        mUnk_780 |= 0x2000;
        return 1;
    }
    return 0;
}

BOOL UnkStruct_021284e8::func_ov011_0212be70(s32 b, s16 c, u8 d, u8 e, s8 f) {
    if (TryJumpWithSpeed(b, c, d, e, f)) {
        mUnk_780 |= 0x40000;
        return 1;
    }
    return 0;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212be28(s32 b, s16 c, u8 d, u8 e, s8 f) {
    if (TryJumpWithSpeed(b, c, d, e, f)) {
        mUnk_778 |= 0x80000;
        return 1;
    }
    return 0;
}

BOOL func_ov011_0212bde0(UnkStruct_021284e8 *a, UnkStruct_020986e0 *b) {
    a->mUnk_77c &= ~1;
    if (func_ov011_0212bde0_inline(a->mUnk_688, b)) {
        a->func_ov011_0212b26c(NULL);
        return 1;
    }
    return 0;
}

void func_ov011_0212bdb8(UnkStruct_021284e8 *a, s32 b) {
    if (b < -0x4000) {
        b = -0x4000;
    } else if (b > 0x4000) {
        b = 0x4000;
    }
    a->func_ov011_0212bca4(b);
}

BOOL func_ov011_0212bd68(UnkStruct_021284e8 *a, s32 b) {
    if (b < 0) {
        a->mUnk_778 |= 0x40000;
        if (b < -0xf000) {
            b = -0xf000;
        }
    } else if (b > 0) {
        a->mUnk_778 |= 0x20000;
        if (b > 0xf000) {
            b = 0xf000;
        }
    }
    return a->func_ov011_0212bca4(b);
}

BOOL UnkStruct_0212c2e4::func_ov011_0212bca4(s32 b, ...) {
    if (!func_ov011_0212b9ac_inline(mUnk_7a9, 2)) {
        if (b < 0) {
            if (!(mUnk_788 & 0x400)) {
                mUnk_5c.x += b;
                mUnk_1d0.func_01ffe778((u32 *) &b, 0);
                return 1;
            }
        } else if (b > 0) {
            if (!(mUnk_788 & 0x800)) {
                mUnk_5c.x += b;
                mUnk_1d0.func_01ffe778((u32 *) &b, 0);
                return 1;
            }
        }
    }
    return 0;
}

s32 UnkStruct_0212c2e4::func_ov011_0212bc50(s32 b) {
    if (b < 0) {
        if (!(mUnk_788 & 1)) {
            mUnk_5c.y += b;
            return 1;
        }
    } else if (b > 0) {
        if (!(mUnk_788 & 2)) {
            mUnk_5c.y += b;
            return 1;
        }
    }
    return 0;
}

UnkStruct_02039208 func_ov011_0212bbdc(UnkStruct_021284e8 *a) {
    UnkStruct_02039208 r;
    Vec3 *p = &a->mUnk_2c4.mUnk_1cc[4].mRows[3];
    r.x = p->x;
    r.y = p->y;
    r.z = p->z;
    r.y += MUL_FIXED12_ROUNDED(a->mPowerScale, 0x8000);
    return r;
}

void UnkStruct_0212c2e4::func_ov011_0212bbcc() {
    mUnk_780 &= ~0x200;
}

s32 GetBlueShellSlideKind(UnkStruct_020a11a8 *a) {
    if (((UnkStruct_021284e8 *) a)->mUnk_778 & PLAYER_FLAG_IN_BLUE_SHELL) {
        if (a->mUnk_b8 != 0) {
            return 2;
        }
        return 1;
    }
    return 0;
}

BOOL func_ov011_0212bb90(UnkStruct_021284e8 *a) {
    return a->mUnk_7bf == 1;
}

void UnkStruct_0212c2e4::func_ov011_0212bac8() {
    switch (mPower) {
        case 3:
            func_02020150(mUnk_11e, 0x348);
            data_0208b344[mUnk_11e] = 0;
            func_02020128(mUnk_11e, 0);
            break;
        case 4:
            func_02020150(mUnk_11e, 0);
            data_0208b344[mUnk_11e] = 0x168;
            func_ov011_0212b838(0x167, &mUnk_5c);
            break;
        default:
            func_02020150(mUnk_11e, 0);
            data_0208b344[mUnk_11e] = 0;
            break;
    }
}

s32 UnkStruct_0212c2e4::func_ov011_0212b9f8(s32 b) {
    s32 v = mPower;
    if (v == 3) {
        return 0;
    }
    switch (b) {
        case 3:
            return func_ov011_0212b9ac(b);
        case 2:
            if (v == 0 || v == 1 || v == 4) {
                return func_ov011_0212b9ac(b);
            }
            break;
        case 5:
            if (v != 5) {
                return func_ov011_0212b9ac(b);
            }
            break;
        case 4:
            if (v != 4) {
                return func_ov011_0212b9ac(b);
            }
            break;
        case 1:
            if (v == 0 || v == 4) {
                return func_ov011_0212b9ac(b);
            }
            break;
        default:
            return func_ov011_0212b9ac(b);
    }
    return 0;
}

s32 UnkStruct_0212c2e4::func_ov011_0212b9ac(s32 b) {
    if (func_ov011_0212b9ac_inline(mUnk_7a9, 5)) {
        return 0;
    }
    if (mRequestedPower == b) {
        return 0;
    }
    mRequestedPower = b;
    return mPower != mRequestedPower;
}

void UnkStruct_0212c2e4::func_ov011_0212b9a8() {}

void UnkStruct_0212c2e4::func_ov011_0212b998() {
    mUnk_780 |= 0x20;
}

void UnkStruct_0212c2e4::func_ov011_0212b984() {
    if (mUnk_780 & 0x20) {
        mUnk_780 &= ~0x20;
    }
}

void UnkStruct_0212c2e4::func_ov011_0212b954() {
    if (mUnk_780 & 0x40) {
        mUnk_780 &= ~0x40;
        mUnk_2c4.func_ov011_0212cfe4();
    }
}

void UnkStruct_0212c2e4::func_ov011_0212b908() {
    data_ov000_020ca880 |= 0x10;
    data_ov000_020ca898 |= 0x40;
    mUnk_7b0 = 1;
    mUnk_120.mUnk_a6 |= 1;
}

void UnkStruct_0212c2e4::func_ov011_0212b8bc() {
    data_ov000_020ca880 &= ~0x10;
    data_ov000_020ca898 &= ~0x40;
    mUnk_7b0 = 0;
    mUnk_120.mUnk_a6 &= ~1;
}

void UnkStruct_0212c2e4::func_ov011_0212b878(s32 b) {
    if (mPower == 3) {
        return;
    }
    data_0208b350[mUnk_11e] = b;
    func_ov011_0212b740(2);
    func_ov011_0212b998();
}

void UnkStruct_0212c2e4::func_ov011_0212b864(u32 b, UnkStruct_02039208 *c) {
    StartSoundIdUnlessRunning(b, c);
}

void UnkStruct_0212c2e4::func_ov011_0212b84c(u32 b, UnkStruct_02039208 *c, s32 d) {
    StartSoundIdUnlessRunningWithVolume(b, c, d);
}

void UnkStruct_0212c2e4::func_ov011_0212b838(u32 b, UnkStruct_02039208 *c) {
    StartSoundIdStacked(b, c);
}

void UnkStruct_0212c2e4::func_ov011_0212b820(u32 b, UnkStruct_02039208 *c, s32 d) {
    StartSoundIdStackedWithVolume(b, c, d);
}

void UnkStruct_0212c2e4::func_ov011_0212b810(u32 b) {
    StopSoundId(b);
}

void UnkStruct_0212c2e4::func_ov011_0212b7f0(s32 b) {
    func_0204e87c(b, 30);
    StopSeqAndClearRequest(b);
}

void UnkStruct_0212c2e4::func_ov011_0212b7bc(s32 b) {
    if (mUnk_11e != gCurrentSlot) {
        return;
    }
    func_ov011_0212b7f0(b);
}

void UnkStruct_0212c2e4::func_ov011_0212b740(s32 b) {
    if (mUnk_11e != gCurrentSlot) {
        return;
    }
    if (func_ov011_0212b740_inline() && b == 3) {
        return;
    }
    mUnk_77c |= 0x800000;
    SetSoundRequest(b);
    mUnk_798 = b;
}

void UnkStruct_0212c2e4::func_ov011_0212b710() {
    if (mUnk_77c & 0x800000) {
        mUnk_77c &= ~0x800000;
        func_02011d94(mUnk_798);
    }
}

void func_ov011_0212b384(UnkStruct_021284e8 *a, s32 b) {
    UnkStruct_02039208 w;
    UnkStruct_020391e8 x;
    UnkStruct_02039208 u;
    UnkStruct_02039208 *t;

    u.x = a->mUnk_5c.x;
    u.y = a->mUnk_5c.y;
    u.z = a->mUnk_5c.z;
    UnkStruct_020391f8 h(a->mUnk_9c);
    switch (a->mUnk_7b2) {
        case 0:
            w.x = u.x;
            w.y = u.y;
            w.z = u.z;
            break;
        case 1:
            t = &data_ov000_020caeb8[b];
            w.x = t->x;
            w.y = t->y;
            w.z = t->z;
            w.y = u.y;
            w.z = u.z;
            x.mUnk_04 = a->mUnk_6d0.mUnk_04.x;
            ApproachTargetValueByFraction(&w.x, x.mUnk_04, 0x200, 0x6000, 0x1000);
            break;
        case 2:
            t = &data_ov000_020caeb8[b];
            w.x = t->x;
            w.y = t->y;
            w.z = t->z;
            w.z = u.z;
            x.mUnk_04 = a->mUnk_6d0.mUnk_04.x;
            x.mUnk_08 = a->mUnk_6d0.mUnk_04.y;
            ApproachTargetValueByFraction(&w.x, x.mUnk_04, 0x200, 0x6000, 0x1000);
            ApproachTargetValueByFraction(&w.y, x.mUnk_08, 0x200, 0x6000, 0x1000);
            break;
        case 3:
            t = &data_ov000_020caeb8[b];
            w.x = t->x;
            w.y = t->y;
            w.z = t->z;
            break;
        case 4:
            t = &data_ov000_020caeb8[b];
            w.x = t->x;
            w.y = t->y;
            w.z = t->z;
            x.mUnk_08 = u.y;
            w.x = u.x;
            w.z = u.z;
            if (ApproachTargetValueByFraction(&w.y, x.mUnk_08, 0x200, 0x8000, 0x1000) == 0) {
                a->mUnk_7b2 = 0;
            }
            break;
        case 5: {
            s32 r;
            t = &data_ov000_020caeb8[b];
            w.x = t->x;
            w.y = t->y;
            w.z = t->z;
            w.z = u.z;
            x.mUnk_04 = u.x;
            x.mUnk_08 = u.y;
            r = ApproachTargetValueByFraction(&w.x, x.mUnk_04, 0x800, 0x8000, 0x2000);
            s32 r2 = ApproachTargetValueByFraction(&w.y, x.mUnk_08, 0x800, 0x8000, 0x2000);
            if (r == 0 && r2 == 0) {
                a->mUnk_7b2 = 0;
            }
            break;
        }
        default: {
            s32 r;
            t = &data_ov000_020caeb8[b];
            w.x = t->x;
            w.y = t->y;
            w.z = t->z;
            w.z = u.z;
            x.mUnk_04 = u.x;
            x.mUnk_08 = u.y;
            r = ApproachTargetValueByFraction(&w.x, x.mUnk_04, 0x200, 0x8000, 0x1000);
            s32 r2 = ApproachTargetValueByFraction(&w.y, x.mUnk_08, 0x200, 0x8000, 0x1000);
            if (r == 0 && r2 == 0) {
                a->mUnk_7b2 = 0;
            }
            break;
        }
    }
    data_ov000_020caeb8[b].x = w.x;
    data_ov000_020caeb8[b].y = w.y;
    data_ov000_020caeb8[b].z = w.z;
    data_ov000_020caed8[b].x = a->mUnk_cc.x;
    data_ov000_020caed8[b].y = a->mUnk_cc.y;
    data_ov000_020caed8[b].z = a->mUnk_cc.z;
    data_ov000_020cacd0[b] = data_ov000_020ca850 & 4;
}

BOOL UnkStruct_0212c2e4::func_ov011_0212b2bc() {
    if (mUnk_7b3 == 0) {
        s32 i = mUnk_11e;
        u32 r = func_020204e0(i);
        mUnk_7b3 = 1;
        func_0202048c(i);
        if (data_02088f34 == 0) {
            data_02088f48.mUnk_00.mUnk_5c0[mUnk_11e] = 2;
        }
        if (func_ov011_0212b740_inline()) {
            if (r != 0) {
                return 1;
            }
        } else if (r != 0) {
            func_ov000_020a189c(0);
        } else {
            func_02012d6c(data_02088bdc.mUnk_33c.mUnk_10, &data_02088bdc);
            func_ov000_020a183c(14, 0);
        }
    }
    return 0;
}

void UnkStruct_021284e8::func_ov011_0212b26c(UnkStruct_020986e0 *b) {
    mUnk_688 = b;
    if (mUnk_688 == NULL) {
        return;
    }
    if (func_ov011_0212b26c_inline(mUnk_688)) {
        return;
    }
    mUnk_688->func_ov000_020a0b5c(mUnk_11e);
}

void UnkStruct_0212c2e4::func_ov011_0212b258(UnkStruct_02039208 *b) {
    mUnk_5c.x = b->x;
    mUnk_5c.y = b->y;
}

s32 UnkStruct_0212c2e4::func_ov011_0212b210(s32 b) {
    switch (mPower) {
        case 4:
            return MUL_FIXED12_ROUNDED(b, 0xd00);
    }
    return b;
}

s32 UnkStruct_021284e8::func_ov011_0212b1d4() {
    s32 v = mScale.y;
    if (v < 0xacc) {
        return 0;
    }
    if (v < 0x1599) {
        return 1;
    }
    if (v < 0x2000) {
        return 2;
    }
    return 3;
}

UnkStruct_0212b160::UnkStruct_0212b160() : mUnk_04(0, 0, 0) {}

UnkStruct_0212b160::~UnkStruct_0212b160() {}
