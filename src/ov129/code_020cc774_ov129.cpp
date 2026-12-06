#include "ov129/code_020cc774_ov129.h"
#include "ov129/code_020c970c_ov129.h"
#include "ov129/data_ov129.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"

Unk02118e0c data_ov129_02118fd0 = {(void *) func_ov129_020ccc6c, 0x1760176, 2, 6, data_ov129_02118fbc};
s32 data_ov129_02118fbc[5] = {0x12, 0xe, 0xd, 0x21, 0x2f};

UnkStruct_020c984c::UnkStruct_020c984c() {}

UnkStruct_020c970c *func_ov129_020ccc6c(void) {
    return new UnkStruct_020c970c();
}

void UnkStruct_020ccb58::func_ov129_020ccc60() {
    mUnk_1c = 0;
}

void UnkStruct_020ccb58::func_ov129_020ccc14() {
    if (mUnk_1c == 0) {
        return;
    }
    mUnk_00.mUnk_04 = mUnk_00.mUnk_04 + mUnk_0c.mUnk_04;
    mUnk_00.mUnk_08 = mUnk_00.mUnk_08 + mUnk_0c.mUnk_08;
    mUnk_18--;
    if (mUnk_18 <= 0) {
        mUnk_1c = 0;
    }
}

void UnkStruct_020ccb58::func_ov129_020ccbc8() {
    if (mUnk_1c == 0) {
        return;
    }
    func_ov129_020b9194(mUnk_00.mUnk_04 / 0x1000, mUnk_00.mUnk_08 / 0x1000, -1, -1);
}

void UnkStruct_020ccb58::func_ov129_020ccb58(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b, s32 c) {
    mUnk_00.mUnk_04 = a->mUnk_04;
    mUnk_00.mUnk_08 = a->mUnk_08;
    s32 v1 = (b->mUnk_08 - a->mUnk_08) / c;
    mUnk_0c.mUnk_04 = (b->mUnk_04 - a->mUnk_04) / c;
    mUnk_0c.mUnk_08 = v1;
    mUnk_18 = c;
    mUnk_1c = 1;
}

UnkStruct_020391e8 UnkStruct_020c984c::func_v0() {
    if (mOwnerPlayer == data_020887f0) {
        return mPos;
    }
    return mUnk_54;
}

void UnkStruct_020c984c::func_v4() {
    mOpenSpeedPerCall = 0x400;
    mUnk_54.mUnk_04 = mPos.mUnk_04;
    mUnk_54.mUnk_08 = mPos.mUnk_08;
    mUnk_60 = 0;
    mUnk_64.mUnk_04 = 0;
    mUnk_64.mUnk_08 = 0;
    mUnk_70.mUnk_04 = mPos.mUnk_04;
    mUnk_70.mUnk_08 = mPos.mUnk_08;
    mUnk_50 = 1;
}

void UnkStruct_020c984c::func_v3() {
    if (mUnk_60 <= 0) {
        return;
    }
    mUnk_60--;
    if (mUnk_60 == 0) {
        mUnk_54.mUnk_04 = mUnk_70.mUnk_04;
        mUnk_54.mUnk_08 = mUnk_70.mUnk_08;
        mUnk_64.mUnk_04 = 0;
        mUnk_64.mUnk_08 = 0;
        return;
    }
    mUnk_54.mUnk_04 = mUnk_54.mUnk_04 + mUnk_64.mUnk_04;
    mUnk_54.mUnk_08 = mUnk_54.mUnk_08 + mUnk_64.mUnk_08;
}

void UnkStruct_020c984c::func_ov129_020cca04(UnkStruct_020391e8 *a, s32 b) {
    mUnk_70.mUnk_04 = a->mUnk_04;
    mUnk_70.mUnk_08 = a->mUnk_08;
    mUnk_60 = b;
    s32 v1 = mUnk_60;
    s32 v2 = (mUnk_70.mUnk_08 - mUnk_54.mUnk_08) / v1;
    mUnk_64.mUnk_04 = (mUnk_70.mUnk_04 - mUnk_54.mUnk_04) / v1;
    mUnk_64.mUnk_08 = v2;
}

s32 UnkStruct_020c970c::func_v0() {
    LoadMainBg3();
    LoadSubBg3();
    void *v1 = func_020087f0(0xcd13);
    void *v2 = func_020087f0(0xcd05);
    void *v3 = func_020087f0(0xcd04);
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x410;
    func_02067258(v1, (u16 *) G2S_GetBG2CharPtr());
    GXS_LoadBGPltt(v2, 0x1c0, 0x40);
    GXS_LoadBG2Scr(v3, 0, 0x800);
    func_020087c0(v1);
    func_020087c0(v2);
    func_020087c0(v3);
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    reg_G2S_DB_BG2OFS = 0x1d80000;
    func_02023b44(0, -0x28);
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~3;
    G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 4, 24, 14, 4);
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 1;
    data_0208b594 = 17;
    data_0208b590 = 24;
    void *v4 = func_020087f0(0xe101);
    void *v5 = func_020087f0(0xe100);
    void *v6 = func_020087f0(0xe101);
    void *v7 = func_020087f0(0xe100);
    func_02067258(v4, (u16 *) 0x6400000);
    GX_LoadOBJPltt(v5, 0, 0x100);
    func_02067258(v6, (u16 *) 0x6600000);
    GXS_LoadOBJPltt(v7, 0, 0x100);
    func_020087c0(v4);
    func_020087c0(v5);
    func_020087c0(v6);
    func_020087c0(v7);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    mUnk_c0.func_ov127_0209dc5c();
    if (mUnk_97c.func_ov127_0209ec2c() == 0) {
        return 0;
    }
    for (s32 i = 0; i < 4; i++) {
        mScores[i] = 30;
    }
    mScoredRoundCount = 0;
    mRoundIndex = 0;
    mIsRoundNumberVisible = 1;
    gThirdKindX = 128;
    gThirdKindY = 160;
    mPlayerCycle.StartCycleToTargetPlayer(mFirstPlayer);
    func_v19(-1);
    return 1;
}
