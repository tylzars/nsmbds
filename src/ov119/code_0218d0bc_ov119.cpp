#include "ov119/code_0218d0bc_ov119.h"
#include "ov000/code_020a3e04.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_02045760.h"
#include "main/code_0201a834.h"
#include "ov000/code_020ac7bc.h"
#include "ov000/code_020b2408.h"
#include "ov119/unk_types.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL UnkStruct_0218e194::AdvanceNormalState() {
    s32 v1 = mSegmentPos[0].x + 0x50000;
    s32 i;
    if (v1 < data_ov000_020cae60[0][1]) {
        if (v1 > data_ov000_020cae1c[0] + data_ov000_020cada4[0]) {
            data_ov000_020cad40->func_ov000_020acf50((v1 << 4) >> 16, 0);
        }
    } else {
        data_ov000_020cad40->func_ov000_020acf50(0, 0);
    }
    if ((u16) (mUnk_3f4.mFlags & 8) == 0 && mUnk_2cd == 0) {
        mWaveCount++;
        if (mWaveCount > 2) {
            mWaveCount = 0;
            if (mUnk_43e == 0) {
                mWaveKind = 1;
            } else {
                mWaveKind = 0;
            }
        } else {
            mWaveKind = 0;
        }
        mUnk_2cd = gWaveTimerStart[mWaveKind];
        mWaveAnglePerFrame = gWaveAnglePerFrame[mWaveKind];
    }
    if (mUnk_3f4.AdvanceAlongPath(0)) {
        if ((u16) (mUnk_3f4.mPointBits & 0x400)) {
            mUnk_43e = 3;
        } else {
            mUnk_43e = 0;
        }
    }
    mUnk_5c.x = mUnk_424.x;
    mUnk_5c.y = mUnk_424.y;
    mUnk_5c.z = mUnk_424.z;
    mWaveAngle += mWaveAnglePerFrame;
    if (mWaveAngle < 0) {
        mWaveAngle = 0;
        mWaveAnglePerFrame = 0;
    }
    if (mWaveAngle != 0) {
        mHeightHistory[mHistoryIndex] =
            (s32) (((s64) gWaveAmplitude[mWaveKind] * data_02080304[(mWaveAngle >> 4) * 2] + 0x800) >> 12) >> 12;
        mKindHistory[mHistoryIndex] = mWaveKind;
    } else {
        mHeightHistory[mHistoryIndex] = 0;
        mKindHistory[mHistoryIndex] = 3;
    }
    for (i = 0; i < 29; i++) {
        s16 v2;
        Unk0201b0e8B *v4;
        mUnk_3513[i]++;
        v2 = mHistoryIndex - i * 8;
        if (v2 < 0) {
            v2 += 232;
        }
        if (i != 0) {
            mSegmentPos[i].x = mSegmentPos[i - 1].x - gSegmentSpacing[mSegmentKind[i - 1]];
            mSegmentPos[i].y = GetHomeY(mSegmentPos[i].x) + (mHeightHistory[v2] << 12);
        } else {
            mSegmentPos[i].x = mUnk_5c.x;
            mSegmentPos[i].y = mUnk_424.y + (mHeightHistory[v2] << 12);
        }
        if (mUnk_3513[i] & 0x10) {
            mSegmentPos[i].y += 0x800;
        } else {
            mSegmentPos[i].y -= 0x800;
        }
        mPrevSegmentOutOfBounds[i] = mSegmentOutOfBounds[i];
        mSegmentOutOfBounds[i] = IsSegmentOutOfBounds(i);
        if (mPrevSegmentOutOfBounds[i] == 0 && mSegmentOutOfBounds[i] != 0) {
            mSegmentColliders[i].func_ov000_020a4658();
            mUnk_bdc[i].RemoveFromList();
            if (i == 0) {
                mUnk_bdc[29].RemoveFromList();
            }
        } else if (mPrevSegmentOutOfBounds[i] != 0 && mSegmentOutOfBounds[i] == 0) {
            mUnk_bdc[i].func_0201b420(this, gSegmentExtent[mSegmentKind[i]], mUnk_3034[i].x, mUnk_3034[i].y,
                                      mUnk_3034[i].x, mUnk_3034[i].y, -0x4000, 0, 0x10000, 1);
            mUnk_bdc[i].mUnk_55 = 11;
            mUnk_bdc[i].mUnk_4e = 17;
            mUnk_bdc[i].AddToList();
            if (i == 0) {
                mUnk_bdc[29].func_0201b420(this, 0x12000, mUnk_3034[i].x + 0x2e000, mUnk_3034[i].y - 0x2000,
                                           mUnk_3034[i].x + 0x2e000, mUnk_3034[i].y - 0x2000, -0x4000, 0, 0x10000, 1);
                mUnk_bdc[29].mUnk_55 = 11;
                mUnk_bdc[29].mUnk_4e = 17;
                mUnk_bdc[29].AddToList();
            }
            mSegmentColliders[i].func_ov000_020a47a0(this, &gSegmentColliderParams, 0);
            mSegmentColliders[i].func_ov000_020a46bc();
        }
        {
            UnkStruct_02039208 v3 = ComputeVectorDifference(&mSegmentPos[i], &mUnk_5c);
            mUnk_3034[i].x = v3.x;
            mUnk_3034[i].y = v3.y;
            mUnk_3034[i].z = v3.z;
        }
        if (mSegmentOutOfBounds[i] == 0) {
            s32 v15 = mUnk_3034[i].y;
            s32 v16 = mUnk_3034[i].x;
            mUnk_bdc[i].mUnk_58.mUnk_04 = v16;
            mUnk_bdc[i].mUnk_58.mUnk_08 = v15;
            for (v4 = mUnk_bdc[i].mUnk_10; v4 != 0; v4 = v4->mUnk_0c) {
                UnkStruct_020986e0 *v5 = v4->mUnk_04;
                if (v5 != 0) {
                    s32 v6 = v2 - 8;
                    s32 v7 = v6;
                    u8 v8 = mKindHistory[v2];
                    mUnk_bdc[i].mUnk_4e &= ~0x40;
                    if (v6 < 0) {
                        v7 = v6 + 232;
                    }
                    BOOL v9 = v5->mUnk_11c == 1 ? TRUE : FALSE;
                    if (v9) {
                        if (v8 == 2) {
                            s16 v10 = mHeightHistory[v7];
                            s16 v11 = mHeightHistory[v2];
                            if (v11 > v10) {
                                if (v11 << 12 > gWaveAmplitude[v8] >> 1) {
                                    ((UnkStruct_021284e8 *) v5)
                                        ->func_ov011_0212beb8(data_ov119_0218e0f8[v8], data_ov119_0218e0e4[v8], 0, 1,
                                                              0);
                                }
                            }
                            mUnk_bdc[i].mUnk_4e |= 0x40;
                        }
                    } else {
                        if (v8 == 2) {
                            s16 v10 = mHeightHistory[v7];
                            s16 v11 = mHeightHistory[v2];
                            if (v11 > v10) {
                                if (v11 << 12 > gWaveAmplitude[v8] >> 1) {
                                    v5->mUnk_cc.y = data_ov119_0218e0f0[v8];
                                }
                            }
                            mUnk_bdc[i].mUnk_4e |= 0x40;
                        }
                    }
                }
            }
            mUnk_bdc[i].RefreshPointsFromOwner();
            mUnk_bdc[i].CarryRidersAlongLine();
            if (i == 0) {
                s32 v17 = mUnk_3034[i].y - 0x2000;
                s32 v18 = mUnk_3034[i].x + 0x2e000;
                mUnk_bdc[29].mUnk_58.mUnk_04 = v18;
                mUnk_bdc[29].mUnk_58.mUnk_08 = v17;
                for (v4 = mUnk_bdc[29].mUnk_10; v4 != 0; v4 = v4->mUnk_0c) {
                    UnkStruct_020986e0 *v5 = v4->mUnk_04;
                    if (v5 != 0) {
                        s32 v6 = v2 - 8;
                        s32 v7 = v6;
                        u8 v8 = mKindHistory[v2];
                        mUnk_bdc[29].mUnk_4e &= ~0x40;
                        if (v6 < 0) {
                            v7 = v6 + 232;
                        }
                        BOOL v9 = v5->mUnk_11c == 1 ? TRUE : FALSE;
                        if (v9) {
                            if (v8 == 2) {
                                s16 v10 = mHeightHistory[v7];
                                s16 v11 = mHeightHistory[v2];
                                if (v11 > v10) {
                                    if (v11 << 12 > gWaveAmplitude[v8] >> 1) {
                                        ((UnkStruct_021284e8 *) v5)
                                            ->func_ov011_0212beb8(data_ov119_0218e0f8[v8], data_ov119_0218e0e4[v8], 0,
                                                                  1, 0);
                                    }
                                }
                                mUnk_bdc[29].mUnk_4e |= 0x40;
                            }
                        } else {
                            if (v8 == 2) {
                                s16 v10 = mHeightHistory[v7];
                                s16 v11 = mHeightHistory[v2];
                                if (v11 > v10) {
                                    if (v11 << 12 > gWaveAmplitude[v8] >> 1) {
                                        v5->mUnk_cc.y = data_ov119_0218e0f0[v8];
                                    }
                                }
                                mUnk_bdc[29].mUnk_4e |= 0x40;
                            }
                        }
                    }
                }
                mUnk_bdc[29].RefreshPointsFromOwner();
                mUnk_bdc[29].CarryRidersAlongLine();
            }
            s32 v13 = mUnk_3034[i].y - gSegmentExtent[mSegmentKind[i]] + 0x8000;
            s32 v14 = mUnk_3034[i].x;
            mSegmentColliders[i].mUnk_14.mUnk_00 = v14;
            mSegmentColliders[i].mUnk_14.mUnk_04 = v13;
            s32 v19 = gSegmentExtent[mSegmentKind[i]];
            mSegmentColliders[i].mUnk_14.mUnk_08 = v19;
            mSegmentColliders[i].mUnk_14.mUnk_0c = v19;
            mSegmentColliders[i].func_ov000_020a4714();
        }
        mPrevSegmentPos[i].x = mSegmentPos[i].x;
        mPrevSegmentPos[i].y = mSegmentPos[i].y;
        mPrevSegmentPos[i].z = mSegmentPos[i].z;
    }
    mTHeadNsbmdAndTHanachanHeadNsbca.mUnk_90.func_0201feb8();
    if (mWaitTimer != 0) {
        mWaitTimer--;
    } else {
        mTHanachanNsbtp.func_02018c54();
        if (mTHanachanNsbtp.mUnk_20.func_0201fe34()) {
            mTHanachanNsbtp.func_02018c3c(0);
            mWaitTimer = 0x60;
        }
    }
    mHistoryIndex++;
    if (mHistoryIndex >= 232) {
        mHistoryIndex -= 232;
    }
    return TRUE;
}

const s8 data_ov119_0218e0e4[4] = {0, 0, 0x10, 0};
const u8 gWaveTimerStart[4] = {0x30, 0x30, 0x30, 0x30};
const s16 data_ov119_0218e0f0[4] = {0, 0, 0x5000, 0};
const s16 data_ov119_0218e0f8[4] = {0, 0, 0x2000, 0};
const s16 gWaveAnglePerFrame[4] = {0x400, 0x480, 0x300, 0};
const s32 gWaveAmplitude[4] = {0xe000, 0x26000, 0x3e000, 0};
const s32 gSegmentSpacing[5] = {0x32000, 0x30000, 0x2e000, 0x2e000, 0x2e000};
const u32 gSegmentModelFileIds[5] = {0x5e3, 0x5da, 0x5db, 0x5dc, 0x5dd};
const s32 gSegmentExtent[5] = {0x28000, 0x22000, 0x26000, 0x22000, 0x26000};
const Unk020a47a0 gSegmentColliderParams = {0, 0x8000, 0x8000, 0x8000, 4,
                                            0, 0x93,   0,      0,      (Unk020a4820Fn) func_ov119_0218ca48};
