#include "ov107/code_021899e0_ov107.h"
#include "main/code_020a0edc.h"
#include "ov107/unk_types.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_02087660.h"
#include "autoload_2/code_02045760.h"
#include "main/code_020119e8.h"
#include "code_02044cc8.h"
#include "code_01ffc968.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Process *func_ov107_0218a710() {
    return new UnkStruct_0218a710();
}

void UnkStruct_0218a710::ResetPointsAndLengths() {
    mUnk_3f4.func_ov054_0216160c(4, 0x8000);
}

void UnkStruct_0218a710::SetPointOffset(UnkStruct_020030d8 *a, s32 b) {
    mUnk_3f4.mUnk_238[b].mUnk_04 = a->mUnk_04;
    mUnk_3f4.mUnk_238[b].mUnk_08 = a->mUnk_08;
}

void UnkStruct_0218a710::SetSegmentLength(s32 a, s32 b) {
    mUnk_3f4.mUnk_2a4[b] = a;
}

void UnkStruct_0218a710::DrawThroughPoints(UnkStruct_02039208 *a, s32 b) {
    mUnk_3f4.FlushAndDraw(a, b);
}

s32 UnkStruct_0218a710::TryInitOnCreate() {
    if (!func_v13(0x40, data_0208b720)) {
        return FALSE;
    }
    Unk0218a3b0A v1 = *(Unk0218a3b0A *) &mUnk_08;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mRotation.mUnk_08 = 0;
    mUnk_780 = 0;
    s32 v2 = (u8) v1.mUnk_00;
    if (v2 > 4) {
        v2 = 4;
    }
    s32 v3 = v2 + 4;
    mUnk_720 = v3 << 16;
    mUnk_724 = 0x20000;
    mUnk_72c = (mUnk_720 - 0x20000) / 2;
    mUnk_728 = mUnk_72c;
    s32 v4 = v3 << 12;
    mUnk_734 = v2 * 0xffe0 + 0x200;
    mUnk_738 = FX_Div(0x400000, v4) >> 12;
    mUnk_73a = FX_Div(-0x400000, v4) >> 12;
    mUnk_73c = FX_Div(-0x200000, v4) >> 12;
    s32 v5;
    for (v5 = 0; v5 < 32; v5++) {
        mUnk_740[v5] = 0;
    }
    mUnk_781 = 0;
    mUnk_782 = 0;
    mUnk_783 = 0;
    if ((u8) v1.mUnk_18 != 0) {
        mUnk_783 = 1;
    }
    if (mUnk_783 == 0) {
        mUnk_736 = v1.mUnk_04 << 10;
        mUnk_73e = mUnk_734 * data_02088bd8 + (s16) (v1.mUnk_08 << 12);
        func_ov107_02189d54();
        for (v5 = 0; v5 < 32; v5++) {
            mUnk_740[v5] = mRotation.mUnk_08;
        }
    }
    u8 v6 = 1;
    if (mUnk_783 == 0) {
        if ((((s32) (v1.mUnk_04 << 26)) >> 16) == 0) {
            v6 = 0;
        }
    }
    mUnk_6b4.func_02019fb0(this, mUnk_724, mUnk_728, mUnk_72c, 0, 0, 0, 0, NULL, 1, v6);
    mUnk_6b4.AddToList();
    mUnk_730 = 0;
    UnkStruct_020030d8 v7;
    ResetPointsAndLengths();
    s32 v8;
    for (v8 = 0; v8 < 3; v8++) {
        v7 = ComputePairDifference(&mUnk_6b4.mUnk_28[v8 + 1], &mUnk_6b4.mUnk_28[0].mUnk_04);
        SetPointOffset(&v7, v8 + 1);
        SetSegmentLength(mUnk_6b4.mLengths[v8], v8);
    }
    mPendingReactions = 1;
    return TRUE;
}

s32 UnkStruct_0218a710::TryCreateModelsOrLocateTex() {
    return mUnk_3f4.TryLocateTextureById(0x5c2);
}

s32 UnkStruct_0218a710::Release() {
    mUnk_6b4.RemoveFromList();
    return TRUE;
}

void UnkStruct_0218a710::NotifyEndRequested() {}

s32 UnkStruct_0218a710::DrawObject() {
    UnkStruct_02039208 v1(mPos);
    UnkStruct_020391f8 v2 = mRotation;
    func_ov000_020a04c0(&v1, &v2, 1);
    DrawThroughPoints(&v1, 4);
    return TRUE;
}

BOOL UnkStruct_0218a710::AdvanceNormalState() {
    if (mUnk_6b4.mUnk_10 == NULL) {
        if (RequestEndIfOutOfBounds(0)) {
            return TRUE;
        }
    }
    mUnk_780 = (this->*data_ov107_0218a9a0[mUnk_783])();
    mUnk_740[mUnk_781] = mRotation.mUnk_08;
    mUnk_781++;
    mUnk_781 &= 0x1f;
    mUnk_6b4.mUnk_1e = mUnk_73e;
    mUnk_6b4.SetAngles(mRotation.mUnk_08, mUnk_740[(mUnk_781 - 12) & 0x1f], mUnk_740[(mUnk_781 - 24) & 0x1f]);
    mUnk_6b4.func_02019e18();
    BOOL v1 = FALSE;
    s32 v2 = mUnk_73e;
    if (v2 > 0) {
        if (mUnk_782 == 0) {
            if (v2 >= 0x4000) {
                v1 = TRUE;
                mUnk_782 = v1;
            }
        }
    } else if (mUnk_782 != 0) {
        if (v2 >= -0x4000) {
            mUnk_782 = v1;
            v1 = TRUE;
        }
    }
    UnkStruct_020030d8 v3;
    s32 v4;
    for (v4 = 0; v4 < 3; v4++) {
        v3 = ComputePairDifference(&mUnk_6b4.mUnk_28[v4 + 1], &mUnk_6b4.mUnk_28[0].mUnk_04);
        SetPointOffset(&v3, v4 + 1);
        SetSegmentLength(mUnk_6b4.mLengths[v4], v4);
    }
    if (v1) {
        s32 v6 = mUnk_736;
        if (v6 < 0x800) {
            v6 = 0x800;
        }
        if (v6 > 0x2800) {
            v6 = 0x2800;
        }
        s16 v7 = v6 - 0x800;
        s16 v8 = (v7 << 7) / 0x2000;
        if (v8 > 127) {
            v8 = 127;
        }
        if (v8 > 0) {
            UnkStruct_02039208 v9;
            v9.x = mUnk_6b4.mUnk_28[1].mUnk_04;
            v9.y = mUnk_6b4.mUnk_28[1].mUnk_08;
            v9.z = 0;
            StartSoundIdWithVolume(3, &v9, (u8) v8);
        }
    }
    return TRUE;
}

s32 UnkStruct_0218a710::func_ov107_02189fe4() {
    UnkStruct_0201a544 *v1 = mUnk_6b4.mUnk_10;
    s32 v2 = 0;
    s32 v3 = 0;
    if (v1 != NULL) {
        for (; v1 != NULL; v1 = v1->mUnk_04) {
            if ((u32) v1->mUnk_00->mOwnerSlot < 2) {
                v3++;
                if (v1->mUnk_10 > v2) {
                    v2 = v1->mUnk_10;
                }
            }
        }
    }
    func_ov107_02189c28(v2);
    mUnk_73e += mUnk_734;
    func_ov107_02189d54();
    return v3;
}

void UnkStruct_0218a710::func_ov107_02189ea0() {
    s32 v1 = mRotation.mUnk_08;
    s32 v2 = MUL_FIXED12_ROUNDED(MUL_FIXED12_ROUNDED(mUnk_6b4.mUnk_18, data_02080304[((u16) v1 >> 4) * 2 + 1]), 0x500);
    s32 v3;
    u32 a;
    v3 = 0x2000;
    v3 -= mUnk_736;
    if (v3 < 0) {
        return;
    }
    s32 v4 = MUL_FIXED12_ROUNDED(v2, v3);
    if (v1 < 0) {
        v4 >>= 1;
        if (v4 < 0) {
            a = -v1;
            mUnk_736 = a - v4;
            mUnk_73e = ComputeAngleFromSineRatio(v1, mUnk_736);
            mUnk_73e = 0x8000 - mUnk_73e;
        } else {
            mUnk_736 = (s32) (-v1) + v4;
            mUnk_73e = ComputeAngleFromSineRatio(v1, mUnk_736);
        }
    } else {
        s32 v5 = v4 >> 1;
        if (v5 < 0) {
            mUnk_736 = v1 - v5;
            mUnk_73e = ComputeAngleFromSineRatio(v1, mUnk_736);
            mUnk_73e = 0x8000 - mUnk_73e;
        } else {
            mUnk_736 = v1 + v5;
            mUnk_73e = ComputeAngleFromSineRatio(v1, mUnk_736);
        }
    }
}

s32 UnkStruct_0218a710::func_ov107_02189d84() {
    s32 v3;
    s32 v4;
    u16 v6;
    s32 v2;
    s16 v7;
    s16 v8;
    s8 v5;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    UnkStruct_0201a544 *v1 = mUnk_6b4.mUnk_10;
    if (v1 != NULL) {
        for (; v1 != NULL; v1 = v1->mUnk_04) {
            v5 = v1->mUnk_00->mOwnerSlot;
            if ((u32) v5 < 2) {
                if (v1->mUnk_10 > v2) {
                    v2 = v1->mUnk_10;
                }
                v6 = data_02087660[v5];
                if (v6 & 0x20) {
                    v3--;
                } else if (v6 & 0x10) {
                    v3++;
                }
                v4++;
            }
        }
    }
    func_ov107_02189c28(v2);
    if (v4 != 0 && mUnk_780 == 0) {
        func_ov107_02189ea0();
    }
    v7 = mUnk_734;
    mUnk_73e += v7;
    func_ov107_02189cc8(v3);
    if (mUnk_736 < 0x400) {
        mUnk_736 = 0x400;
        if (v3 != 0) {
            v8 = v7 + (v7 >> 1);
            mUnk_73e += v8;
        }
    } else if (mUnk_736 > 0x3c00) {
        mUnk_736 = 0x3c00;
    }
    func_ov107_02189d54();
    return v4;
}

void UnkStruct_0218a710::func_ov107_02189d54() {
    u32 v1 = data_02080304[((u16) mUnk_73e >> 4) * 2];
    s32 v2 = v1 * mUnk_736;
    mRotation.mUnk_08 = v2 >> 12;
}

void UnkStruct_0218a710::func_ov107_02189cc8(s32 a) {
    s32 v1 = mUnk_73e;
    s32 v2 = 0x1000 - data_02080304[((v1 & 0x7fff) >> 4) * 2];
    s32 v3;
    if (a != 0) {
        if ((((s16) (v1 + 0x4000)) ^ a) < 0) {
            v3 = (v2 * mUnk_73a) >> 12;
        } else {
            v3 = (v2 * mUnk_738) >> 12;
        }
    } else {
        v3 = (v2 * mUnk_73c) >> 12;
    }
    mUnk_736 += v3;
}

void UnkStruct_0218a710::func_ov107_02189c28(s32 a) {
    s32 v1 = a + 0x4000;
    if (v1 > mUnk_720) {
        v1 = mUnk_720;
    }
    if (v1 < 0x20000) {
        v1 = 0x20000;
    }
    ApproachTargetValueByFraction(&mUnk_724, v1, 0x100, 0x8000, 16);
    mUnk_728 = (mUnk_720 - mUnk_724) / 2;
    mUnk_72c = mUnk_720 - mUnk_724 - mUnk_728;
    mUnk_6b4.WriteLengths(mUnk_724, mUnk_728, mUnk_72c, NULL);
}

BOOL func_ov107_02189c08() {
    func_ov054_02160ca8(0x5c2);
    return TRUE;
}

Unk0204c9a4W data_ov107_0218a870 = {{func_ov107_0218a710, 0xc4, 0xf2}, func_ov107_02189c08};

Unk021899e0Fn data_ov107_0218a9a0[2] = {&UnkStruct_0218a710::func_ov107_02189fe4,
                                        &UnkStruct_0218a710::func_ov107_02189d84};
