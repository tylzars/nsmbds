#include "ov068/code_021775fc_ov068.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020a94c8.h"
#include "code_01ffcedc.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_02022a50.h"
#include "code_0204430c.h"
#include "code_01ffef50.h"
#include "ov000/code_020a6d3c.h"
#include "main/code_02005230.h"
#include "autoload_2/code_0204c568.h"
#include "ov068/unk_types.h"
#include "autoload_3/data_0208b6e8.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_0201325c *func_ov068_021784c8(void) {
    return new TogeMetBody;
}

s32 TogeMetBody::TryInitOnCreate() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_7bd = (mUnk_08 & 0x30) >> 4;
    mUnk_7bc = mUnk_08 & 1;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_7bc];
    mUnk_5c.x = mUnk_5c.x + data_ov068_0217902c[mUnk_7bd];
    mUnk_5c.y = mUnk_5c.y + data_ov068_0217903c[mUnk_7bd];
    if (func_ov000_020a76d4(mUnk_5c.x, mUnk_5c.y) == 0) {
        return FALSE;
    }
    mUnk_120.func_ov000_020a47a0(this, &data_ov068_0217906c, 0);
    mUnk_120.func_ov000_020a46bc();
    u8 v7 = mUnk_7bd;
    mUnk_36c.mUnk_04 = 0x30;
    mUnk_36c.mUnk_08 = 0x30;
    mUnk_384.mUnk_04 = data_ov068_02178ffc[v7];
    mUnk_384.mUnk_08 = data_ov068_0217900c[v7];
    mUnk_378.mUnk_04 = 0x10;
    mUnk_378.mUnk_08 = 0x10;
    mUnk_1d0.SetBoundsFromObject(this, &data_ov068_02178ff0, &data_ov068_02178ff0, &data_ov068_02178ff0, 0);
    u8 v1 = mUnk_7bd;
    mUnk_4a4.func_ov010_02105640_inline(mUnk_5c.x + data_ov068_0217904c[v1], mUnk_5c.y + data_ov068_0217905c[v1],
                                        mUnk_5c.z);
    mUnk_1d0.mPosition = &mUnk_4a4;
    mUnk_1d0.func_ov000_020a9030(data_ov068_02178fdc[mUnk_7bd], mUnk_7bc);
    mUnk_9c.mUnk_04 = mUnk_1d0.mSlopeAngle;
    if (mUnk_7bc == 0) {
        mUnk_9c.mUnk_04 = -mUnk_9c.mUnk_04;
    }
    mUnk_7b4 = data_ov000_020c4ec4[mUnk_7bc];
    mUnk_7b9 = data_ov068_02178fd4[mUnk_7bc];
    mUnk_7ba = 0x20;
    mUnk_7bb = data_ov068_02178fd0[mUnk_7bc];
    s32 i;
    s32 v3 = mUnk_5c.x;
    s32 v4 = mUnk_5c.y;
    s32 v5 = v3 - (data_ov068_021792cc[mUnk_7bd] << 3);
    s32 v6 = v4 - (data_ov068_0217901c[mUnk_7bd] << 3);
    for (i = 0; i < 64; i++) {
        mUnk_4b4[i].mUnk_04 = v5;
        mUnk_4b4[i].mUnk_08 = v6;
        v5 = v5 + MUL_FIXED12_ROUNDED(data_ov068_021792cc[mUnk_7bd], 0x400);
        v6 = v6 + MUL_FIXED12_ROUNDED(data_ov068_0217901c[mUnk_7bd], 0x400);
    }
    mUnk_4a4.x = mUnk_4b4[mUnk_7b9].mUnk_04;
    mUnk_4a4.y = mUnk_4b4[mUnk_7b9].mUnk_08;
    mUnk_5c.x = mUnk_4b4[mUnk_7ba].mUnk_04;
    mUnk_5c.y = mUnk_4b4[mUnk_7ba].mUnk_08;
    SetCurrentFunc(&TogeMetBody::func_ov068_02177cb0, 0);
    return TRUE;
}

s32 TogeMetBody::TryCreateModelsOrLocateTex() {
    if (mTogeMetBodyNsbmdAndMetNsbca.TryInitModelAndAnm(FindSlotFileData(0x5e7), FindSlotFileData(0x58f), 0, 0, 0) ==
        0) {
        return FALSE;
    }
    mTogeMetBodyNsbmdAndMetNsbca.func_02019440(0, 0, 0x1000, 0);
    return TRUE;
}

BOOL TogeMetBody::SetCurrentFunc(Unk021792e4Fn newFunc, s32 b) {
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

void TogeMetBody::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

const s32 data_ov068_02178fe8[2] = {0x400, -0x400};
const s32 data_ov068_0217904c[4] = {0x7000, 0x0, -0x7000, 0x0};
const Unk020a47a0 data_ov068_0217906c = {0x0, 0x8000, 0x6000, 0x6000, 0x4, 0x0, 0x93, 0xfffc, 0x0, func_ov000_02098c78};
Unk0204c9a4W data_ov068_021792c0 = {{func_ov068_021784c8, 0x93, 0xaa}, LoadTogeMetBodyNsbmdAndMetNsbca};
s32 data_ov068_021792cc[4] = {0x1000, 0x0, -0x1000, 0x0};

BOOL TogeMetBody::func_ov068_02177cb0(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_b4 = data_ov068_02178fe8[mUnk_7bc];
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1 && mUnk_b4 != 0) {
        UnkStruct_02039208 v2;
        s32 v3 = (u16) mUnk_1d0.mSlopeAngle >> 4;
        mUnk_cc.x = (((s64) mUnk_b4 * data_02080304[v3 * 2 + 1] + 0x800) >> 12);
        mUnk_cc.y = (((s64) mUnk_b4 * data_02080304[v3 * 2] + 0x800) >> 12);
        mUnk_cc.z = 0;
        mUnk_4a4.func_ov000_020a0aac_inline(*&mUnk_cc);
        if (mUnk_1d0.func_ov000_020a8d20() == 0) {
            mUnk_b4 = 0;
            mUnk_120.func_ov000_020a4658();
            mUnk_dc.y = -0x4000;
            StartSoundId(0x70, &mUnk_5c);
            mUnk_2bd = ((mUnk_5c.x & 0x8000) >> 15) ^ 1;
            func_ov000_0209ab90(1, 0, 0x18000, 0);
            StartDefeatedFlight(data_ov000_020c4ed4[mUnk_2bd], 0x3000, -0x300, 0);
            return TRUE;
        }
        mUnk_7b9 = mUnk_7b9 + mUnk_7b4;
        mUnk_7ba = mUnk_7ba + mUnk_7b4;
        mUnk_7bb = mUnk_7bb + mUnk_7b4;
        mUnk_7b9 = mUnk_7b9 & 0x3f;
        mUnk_7ba = mUnk_7ba & 0x3f;
        mUnk_7bb = mUnk_7bb & 0x3f;
        mUnk_4b4[mUnk_7b9].mUnk_04 = mUnk_4a4.x;
        mUnk_4b4[mUnk_7b9].mUnk_08 = mUnk_4a4.y;
        mUnk_5c.x = mUnk_4b4[mUnk_7ba].mUnk_04;
        mUnk_5c.y = mUnk_4b4[mUnk_7ba].mUnk_08;
        if (mUnk_7bc != 0) {
            mUnk_7bd = ((u16) mUnk_9c.mUnk_04 + 0x2000 & 0xc000) >> 14;
        } else {
            mUnk_7bd = (u16) ((0x2000 - mUnk_9c.mUnk_04) & 0xc000) >> 14;
        }
        mTogeMetBodyNsbmdAndMetNsbca.mUnk_90.func_0201feb8();
        if (mUnk_7bc != 0) {
            mUnk_9c.mUnk_04 =
                FX_Atan2Idx(mUnk_4b4[mUnk_7bb].mUnk_08 - mUnk_4a4.y, mUnk_4b4[mUnk_7bb].mUnk_04 - mUnk_4a4.x);
            mUnk_120.func_ov000_020a4758(mUnk_9c.mUnk_04, 0, 0x8000);
        } else {
            mUnk_9c.mUnk_04 =
                FX_Atan2Idx(mUnk_4b4[mUnk_7bb].mUnk_08 - mUnk_4a4.y, mUnk_4a4.x - mUnk_4b4[mUnk_7bb].mUnk_04);
            mUnk_120.func_ov000_020a4758(-mUnk_9c.mUnk_04, 0, 0x8000);
        }
        mUnk_384.mUnk_04 = mUnk_120.mUnk_14.mUnk_00 >> 12;
        mUnk_384.mUnk_08 = mUnk_120.mUnk_14.mUnk_04 >> 12;
    }
    return TRUE;
}

BOOL TogeMetBody::func_ov068_02177ba4(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_1d0.func_ov000_020a8de8(&mUnk_4b4[mUnk_7bb]);
        mUnk_7bd = mUnk_1d0.mUnk_ad;
        mUnk_7bc = mUnk_1d0.mUnk_ae;
        mUnk_7b4 = data_ov000_020c4ec4[mUnk_7bc];
        u8 v2 = mUnk_7b9;
        mUnk_7b9 = mUnk_7bb;
        mUnk_7bb = v2;
        mUnk_9c.mUnk_04 = -mUnk_9c.mUnk_04;
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + data_ov000_020c4ed0[mUnk_7bc];
        if (mUnk_9c.mUnk_06 == data_ov000_020c4ec8[mUnk_7bc]) {
            SetCurrentFunc(&TogeMetBody::func_ov068_02177cb0, 0);
            return TRUE;
        }
    }
    return TRUE;
}

s32 TogeMetBody::Release() {
    return TRUE;
}

void TogeMetBody::NotifyEndRequested() {}

s32 TogeMetBody::DrawObject() {
    UnkStruct_02039208 v1 = mUnk_5c;
    UnkStruct_020391f8 v2 = mUnk_9c;
    func_ov000_020a04c0(&v1, &v2, 1);
    func_ov000_02099440();
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    func_02044888(&data_0208b6e8, v2.mUnk_06);
    func_02044888(&data_0208b6e8, data_ov068_02178fe4[mUnk_7bc] - v2.mUnk_06);
    func_020448b4(&data_0208b6e8, v2.mUnk_04);
    func_02044888(&data_0208b6e8, v2.mUnk_06 - data_ov068_02178fe4[mUnk_7bc]);
    func_0204485c(&data_0208b6e8, v2.mUnk_08);
    mTogeMetBodyNsbmdAndMetNsbca.mUnk_60 = data_0208b6e8;
    mTogeMetBodyNsbmdAndMetNsbca.DrawWithScale(&mUnk_35c);
    return TRUE;
}

const s16 data_ov068_02178fe4[2] = {0x4000, -0x4000};
const u8 data_ov068_02178fd4[4] = {0x3c, 0x4, 0x0, 0x0};
const s16 data_ov068_02178fd8[2] = {0x300, -0x300};
const s32 data_ov068_0217900c[4] = {0x8, 0x0, -0x8, 0x0};
const s32 data_ov068_0217901c[4] = {0x0, 0x1000, 0x0, -0x1000};
const s32 data_ov068_0217905c[4] = {0x0, -0x7000, 0x0, 0x7000};

BOOL TogeMetBody::AdvanceNormalState() {
    u32 v1 = data_ov000_020ca2c0;
    if (((v1 & 0xa) != 0 && ((1 << mUnk_2be) & data_ov000_020ca2c4[0]) != 0) ||
        ((v1 & 0x14) != 0 && ((1 << mUnk_2be) & data_ov000_020ca2c4[1]) != 0)) {
        StartKnockedUpward();
        return TRUE;
    }
    AdvanceCurrentFunc(0);
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

void TogeMetBody::ResolveEnemyContact(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    if (b->mUnk_0c == 0xf0) {
        mUnk_3ee = (a->mUnk_3c[4] & 0x80000000) >> 31;
        func_ov000_0209ab90(1, 0, 0x18000, 0);
        StartSoundId(0x70, &mUnk_5c);
        mUnk_3b4 = mUnk_3b4 | 0x40;
        return;
    }
    if ((mUnk_7bd & 1) != 0) {
        s32 v2 = a->mUnk_64[4];
        s32 v1 = mUnk_cc.y;
        if ((v1 < 0 && v2 > 0) || (v1 > 0 && v2 < 0)) {
            SetCurrentFunc(&TogeMetBody::func_ov068_02177ba4, 0);
        }
    } else {
        s32 v2 = a->mUnk_3c[4];
        s32 v1 = mUnk_cc.x;
        if ((v1 < 0 && v2 > 0) || (v1 > 0 && v2 < 0)) {
            SetCurrentFunc(&TogeMetBody::func_ov068_02177ba4, 0);
        }
    }
}

BOOL LoadTogeMetBodyNsbmdAndMetNsbca(void) {
    func_02009c64(0x5e7, 0);
    func_02009c64(0x58f, 0);
    return TRUE;
}

BOOL TogeMetBody::AdvanceDefeatedFlightState() {
    if (mUnk_7bc != 0) {
        mUnk_9c.mUnk_04 = mUnk_9c.mUnk_04 - data_ov068_02178fd8[mUnk_2bd];
    } else {
        mUnk_9c.mUnk_04 = mUnk_9c.mUnk_04 + data_ov068_02178fd8[mUnk_2bd];
    }
    func_ov000_020a08a4();
    AdvancePositionByAngle();
    func_ov000_0209c820(-0x300);
    RequestEndIfOutOfBounds((u32) ((mUnk_2c6 & 2) << 15) >> 16);
    return TRUE;
}

BOOL TogeMetBody::AdvanceSoundStartedFlightState() {
    if (mUnk_7bc != 0) {
        mUnk_9c.mUnk_04 = mUnk_9c.mUnk_04 - data_ov068_02178fe0[mUnk_2bd];
    } else {
        mUnk_9c.mUnk_04 = mUnk_9c.mUnk_04 + data_ov068_02178fe0[mUnk_2bd];
    }
    func_ov000_020a0a70();
    func_ov000_020a08a4();
    RequestEndIfOutOfBounds((u32) ((mUnk_2c6 & 2) << 15) >> 16);
    return TRUE;
}

const u8 data_ov068_02178fdc[4] = {0x0, 0x1, 0x2, 0x3};
const s16 data_ov068_02178fe0[2] = {0xc00, -0xc00};
const s32 data_ov068_02178ffc[4] = {0x0, -0x8, 0x0, 0x8};
const s32 data_ov068_0217902c[4] = {0x0, 0x8000, 0x0, -0x9000};

void TogeMetBody::StartDefeatedFlight(s32 a, s32 b, s32 c, u8 d) {
    s16 v1 = mUnk_9c.mUnk_06;
    UnkStruct_020986e0::StartDefeatedFlight(a, b, c, d);
    mUnk_9c.mUnk_06 = v1;
}

s32 TogeMetBody::ReactToHazard() {}

const u8 data_ov068_02178fd0[4] = {0x4, 0x3c, 0x0, 0x0};
const s32 data_ov068_0217903c[4] = {0x0, 0x8000, 0x11000, 0x8000};
const Unk0216c014 data_ov068_02178ff0 = {0, 0, 0};
