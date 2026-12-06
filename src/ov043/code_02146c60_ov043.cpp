#include "ov043/code_02146c60_ov043.h"
#include "main/code_020119e8.h"
#include "ov043/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "ov043/code_021481bc_ov043.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02009560.h"
#include "main/code_0200da60.h"
#include "main/code_0201e64c.h"
#include "main/code_020204d0.h"
#include "main/code_02021d78.h"
#include "ov000/code_020a25ac.h"
#include "code_01ffbcac.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "code_01ffc968.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL UnkStruct_02147050::func_ov043_02146ec0(UnkStruct_02003080 *a, s32 b) {
    if (mUnk_9c[b] < mUnk_80[b]) {
        mUnk_9c[b] = mUnk_9c[b] + 1;
        s32 v1 = mUnk_9c[b];
        s32 v2 = MUL_FIXED12_ROUNDED(mUnk_10[b], (v1 * (mUnk_80[b] - v1)) << 12);
        s32 v3 = mUnk_48[b];
        func_020434d8(&a->x, mUnk_00.x, v3);
        a->y = a->y - mUnk_2c[b];
        func_020434d8(&a->y, mUnk_00.y, mUnk_64[b]);
        a->y = a->y + v2;
        mUnk_2c[b] = v2;
        return 0;
    }
    return 1;
}

void UnkStruct_02147050::func_ov043_02146f88(UnkStruct_02039208 *a, UnkStruct_02003080 *b, s32 c, s32 d, s32 e) {
    UnkStruct_02039208 v1 = ComputeVectorDifference(a, (Vec3 *) &b->x);
    mUnk_9c[c] = 0;
    mUnk_00.x = a->x;
    mUnk_00.y = a->y;
    mUnk_00.z = a->z;
    mUnk_2c[c] = 0;
    mUnk_80[c] = e;
    mUnk_10[c] = FX_Div(d << 3, (mUnk_80[c] * mUnk_80[c]) << 12) >> 1;
    s32 v2 = mUnk_80[c] << 12;
    s32 v3 = FX_Div(v1.y, v2);
    if (v3 < 0) {
        v3 = -v3;
    }
    mUnk_64[c] = v3;
    s32 v4 = FX_Div(v1.x, v2);
    if (v4 < 0) {
        v4 = -v4;
    }
    mUnk_48[c] = v4;
}

UnkStruct_02147050::~UnkStruct_02147050() {}

UnkStruct_02147050::UnkStruct_02147050() {}

s32 UnkStruct_02148b1c::DrawObject() {
    UnkStruct_02039208 v1(mUnk_5c);
    UnkStruct_020391f8 v2 = mUnk_9c;
    if (mUnk_acc == 0) {
        func_ov000_020a04c0(&v1, &v2, 1);
        func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
        ConcatRotationsYXZ(&data_0208b6e8, v2.mUnk_04, v2.mUnk_06, v2.mUnk_08);
        mUnk_3f4.mUnk_60 = data_0208b6e8;
        mUnk_3f4.DrawWithScale(&mScale);
        RefreshNodePosition();
    }
    v1.x = mUnk_9b4.x;
    v1.y = mUnk_9b4.y;
    v1.z = mUnk_9b4.z;
    v2.mUnk_04 = mUnk_9c4.mUnk_04;
    v2.mUnk_06 = mUnk_9c4.mUnk_06;
    v2.mUnk_08 = mUnk_9c4.mUnk_08;
    func_ov000_020a04c0(&v1, &v2, 1);
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    ConcatRotationsYXZ(&data_0208b6e8, v2.mUnk_04, v2.mUnk_06, v2.mUnk_08);
    mUnk_49c.mUnk_60 = data_0208b6e8;
    mUnk_49c.DrawWithScale(&mUnk_9d0);
    if (mUnk_ace == 1) {
        UnkStruct_02039208 v3;
        v3.x = 0x1000;
        v3.y = 0x1000;
        v3.z = 0x1000;
        for (s32 i = 0; i < 7; i++) {
            v2.mUnk_04 = mUnk_a54[i].mAngleX;
            v2.mUnk_06 = mUnk_a54[i].mAngleY;
            v2.mUnk_08 = mUnk_a54[i].mAngleZ;
            v1.x = mUnk_9e4[i].x;
            v1.y = mUnk_9e4[i].y;
            v1.z = mUnk_9e4[i].z;
            func_ov000_020a04c0(&v1, &v2, 1);
            func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
            ConcatRotationsYXZ(&data_0208b6e8, v2.mUnk_04, v2.mUnk_06, v2.mUnk_08);
            mUnk_5ec[data_ov043_021489c8[i]].mUnk_60 = data_0208b6e8;
            mUnk_5ec[data_ov043_021489c8[i]].DrawWithScale(&v3);
        }
    }
    return 1;
}

void UnkStruct_02148b1c::RefreshNodePosition() {
    MtxFx43 a;
    mUnk_3f4.TryGetNodeMatrix(1, &a);
    Vec3 b = {0, 0, 0};
    MTX_MultVec43(&b, &a, &mNodePosition);
}

const Unk0216c014 data_ov043_021489d0 = {0, 0, -0x8000};

s32 UnkStruct_02148b1c::TryInitOnCreate() {
    if (func_v13(0xe0, data_0208b720) == 0) {
        return 0;
    }
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_5c.z = 0x100000;
    mUnk_9b4.x = mUnk_5c.x;
    mUnk_9b4.y = mUnk_5c.y;
    mUnk_9b4.z = mUnk_5c.z;
    mUnk_9b4.z = 0xc0000;
    mUnk_9b4.x = mUnk_9b4.x - 0x50000;
    mUnk_9c4.mUnk_06 = data_ov000_020c4ec8[1];
    mUnk_9d0.x = 0x1000;
    mUnk_9d0.y = 0x1000;
    mUnk_9d0.z = 0x1000;
    mUnk_9e0 = 0;
    *mUnk_8bc.mUnk_14 = mUnk_9e0;
    mUnk_1d0.func_ov000_020ab010(this, &data_ov043_021489d0, 0, 0, 0);
    for (s32 i = 0; i < 7; i++) {
        mUnk_9e4[i].x = mUnk_9b4.x;
        mUnk_9e4[i].y = mUnk_9b4.y;
        mUnk_9e4[i].z = mUnk_9b4.z;
        mUnk_9e4[i].x = mUnk_9e4[i].x - data_ov043_02148a58[i][0];
        mUnk_9e4[i].y = mUnk_9e4[i].y + data_ov043_02148a58[i][1];
        mUnk_9e4[i].z = data_ov043_02148a58[i][2] + 0x80000;
        mUnk_a54[i].mAngleX = data_ov043_02148a2c[i][0];
        mUnk_a54[i].mAngleY = data_ov043_02148a2c[i][1];
        mUnk_a54[i].mAngleZ = data_ov043_02148a2c[i][2];
    }
    mUnk_acc = 0;
    mUnk_ace = 1;
    mUnk_9a4 = 0;
    mUnk_9a8 = 0;
    mUnk_9ac = 0;
    mUnk_3e6 = 1;
    mUnk_3b4 = 1;
    SetCurrentFunc(&UnkStruct_02148b1c::func_ov043_021481bc, 0);
    return 1;
}

BOOL UnkStruct_02148b1c::AdvanceNormalState() {
    AdvanceCurrentFunc(0);
    mUnk_5c.UpdateSlotPositionsAndZoom(1, mUnk_2be);
    return 1;
}

BOOL UnkStruct_02148b1c::AdvanceCurrentFunc(s32 a) {
    return (this->*mCurrentFunc)(a);
}

BOOL UnkStruct_02148b1c::func_ov043_02147598(s32 a) {
    s16 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        mUnk_49c.mUnk_90.func_0201feb8();
        if ((u16) (mUnk_49c.mUnk_90.mUnk_04 >> 12) == 0x24) {
            ((Unk02146c60A *) FindNextObjectOfKind(0x73, 0))->mUnk_568 = 1;
            u16 v2 = ((Unk0209bf10B *) FindNextObjectOfKind(0x109, 0))->mUnk_33c;
            UnkStruct_02039208 v3(mUnk_9b4);
            v3.z = 0x80000;
            ((Unk0209bf10B *) v3.func_ov028_0213bf90())->mUnk_33c = v2;
            RequestEnd();
            data_ov000_020ca8d0 = data_ov000_020ca8d0 & ~0x8000;
        }
    }
    return 1;
}

BOOL UnkStruct_02148b1c::func_ov043_02147684(s32 a) {
    s16 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_49c.func_02019440(4, 0x40000000, 0x800, 0);
        StartSoundId(0x193, &mUnk_5c);
        s32 v2[3];
        func_0201eef8(0, v2);
        s32 v3 = v2[0] + v2[2];
        data_ov000_020cad40->func_ov000_020acf50((v2[0] << 4) >> 16, 1);
        data_ov000_020cad40->func_ov000_020acf50((v3 << 4) >> 16, 0);
        ResetFollowXAndHoldTimer();
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        mUnk_49c.mUnk_90.func_0201feb8();
        if ((u16) (mUnk_49c.mUnk_90.mUnk_04 >> 12) == 9) {
            mUnk_9e0 = 0x1000;
            *mUnk_8bc.mUnk_14 = mUnk_9e0;
        }
        if (mUnk_acd != 0) {
            SetCurrentFunc(&UnkStruct_02148b1c::func_ov043_02147598, 0);
        }
    }
    return 1;
}

const s16 data_ov043_02148a2c[7][3] = {{0, -0x2000, 0}, {0, -0x2000, 0}, {0x4000, -0x4000, 0}, {0, -0x2000, 0},
                                       {0, -0x2000, 0}, {0, -0x2000, 0}, {0, -0x2000, 0}};
const s32 data_ov043_02148a58[7][3] = {
    {0x2c000, 0x8000, 0x30000}, {0x1c000, 0x4000, 0x20000}, {0x20000, 0x10000, 0x10000}, {0x18000, 0x8000, 0},
    {0x10000, 0x8000, 0x30000}, {0x4000, 0x4000, 0x10000},  {0xc000, 0x8000, 0}};
const s16 data_ov043_021489c0[4] = {0, 0, 0x4000, 0};

BOOL UnkStruct_02148b1c::func_ov043_021477a8(s32 a) {
    s16 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_49c.func_02019440(3, 0, 0x800, 0);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        mUnk_9c4.mUnk_06 = mUnk_9c4.mUnk_06 + data_ov000_020c4ed0[1];
        if (mUnk_9c4.mUnk_06 == -0x4000) {
            SetCurrentFunc(&UnkStruct_02148b1c::func_ov043_02147684, 0);
        }
        mUnk_49c.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_02148b1c::func_ov043_02147864(s32 a) {
    s16 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_49c.func_02019440(2, 0x40000000, 0x800, 0);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        if (mUnk_49c.mUnk_90.func_0201fe34() != 0) {
            SetCurrentFunc(&UnkStruct_02148b1c::func_ov043_021477a8, 0);
        }
        mUnk_49c.mUnk_90.func_0201feb8();
    }
    return 1;
}

Unk0204c9a4W data_ov043_02148b08 = {{func_ov043_02148888, 0x74, 0x86}, func_ov043_021487d0};

BOOL UnkStruct_02148b1c::func_ov043_0214790c(s32 a) {
    s16 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_3f4.func_02019440(0, 0x40000000, 0x800, 0);
        mUnk_49c.func_02019440(6, 0, 0x800, 0);
        StartSoundId(0x172, &mUnk_5c);
        mUnk_ac4 = 0;
        mUnk_ac2 = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        switch (mUnk_ac2) {
            case 0: {
                u16 v2 = mUnk_3f4.mUnk_90.mUnk_04 >> 12;
                if (v2 == 10) {
                    StartSoundId(0x1a8, &mUnk_5c);
                } else if (v2 == 27) {
                    mUnk_3f4.func_02019440(1, 0, 0x800, 0);
                    mUnk_ac4 = 0;
                    mUnk_ac2 = 1;
                }
                break;
            }
            case 1:
                if ((u16) (mUnk_3f4.mUnk_90.mUnk_04 >> 12) == 0) {
                    mUnk_ac4 = mUnk_ac4 + 1;
                    if (mUnk_ac4 == 10) {
                        mUnk_3f4.func_02019440(0, 0x40000000, 0x800, 0);
                        mUnk_3f4.mUnk_90.mUnk_04 = 0x1b000;
                        mUnk_ac2 = 2;
                        StartShakeOnMatchingSlots(7, (GetCurrentSlotObject())->mUnk_2be);
                    }
                }
                break;
            case 2:
                if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                    mUnk_3f4.func_02019440(2, 0x40000000, 0x800, 0);
                    mUnk_ac4 = 0;
                    mUnk_9a4 = 0;
                    mUnk_ac2 = 3;
                } else if ((u16) (mUnk_3f4.mUnk_90.mUnk_04 >> 12) == 0x23) {
                    StartSoundId(0x1aa, &mUnk_5c);
                }
                break;
            case 3:
                if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                    mUnk_acc = 1;
                    u16 v3 = ((Unk0209bf10B *) FindNextObjectOfKind(0x109, 0))->mUnk_33c;
                    UnkStruct_02039208 v4(mUnk_5c);
                    v4.z = 0x80000;
                    ((Unk0209bf10B *) func_ov000_020a0b64(0x85, 1, &v4, 0, 0, 0))->mUnk_33c = v3 << 8;
                    SetCurrentFunc(&UnkStruct_02148b1c::func_ov043_02147864, 0);
                    CreateSecondEmitterAt(0, mUnk_5c);
                    CreateSecondEmitterAt(1, mUnk_5c);
                    CreateSecondEmitterAt(2, mUnk_5c);
                    CreateSecondEmitterAt(3, mUnk_5c);
                    CreateSecondEmitterAt(4, mUnk_5c);
                    CreateSecondEmitterAt(5, mUnk_5c);
                    CreateSecondEmitterAt(6, mUnk_5c);
                    StartShakeOnMatchingSlots(2, (GetCurrentSlotObject())->mUnk_2be);
                    StartSeqRememberingId(0x15);
                    StartSoundId(0x1a9, &mUnk_5c);
                    ((Unk02146c60A *) FindNextObjectOfKind(0x73, 0))->mUnk_568 = 1;
                } else if ((u16) (mUnk_3f4.mUnk_90.mUnk_04 >> 12) == 14) {
                    ClearShakesWrapper();
                }
                break;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
        mUnk_49c.mUnk_90.func_0201feb8();
        mUnk_9b0 = mUnk_9b0 + 1;
        if (mUnk_9b0 < 0xf0) {
            mUnk_9a4 = KeepOrCreateSecondEmitterEntry(mUnk_9a4, 16, mNodePosition, 0, 0, 0, 0);
        } else {
            mUnk_9a4 = KeepOrCreateSecondEmitterEntry(mUnk_9a4, 15, mNodePosition, 0, 0, 0, 0);
        }
    }
    return 1;
}

BOOL UnkStruct_02148b1c::func_ov043_02147cec(s32 a) {
    s16 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_ac4 = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        mUnk_9c4.mUnk_06 = mUnk_9c4.mUnk_06 + data_ov000_020c4ed0[0];
        if (mUnk_9c4.mUnk_06 == data_ov000_020c4ec8[0]) {
            SetCurrentFunc(&UnkStruct_02148b1c::func_ov043_0214790c, 0);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
        mUnk_49c.mUnk_90.func_0201feb8();
        mUnk_9a4 = KeepOrCreateSecondEmitterEntry(mUnk_9a4, 16, mNodePosition, 0, 0, 0, 0);
        mUnk_9b0 = mUnk_9b0 + 1;
    }
    return 1;
}

const s16 data_ov043_021489b8[4] = {0x400, 0x400, 0x200, 0};

BOOL UnkStruct_02148b1c::func_ov043_02147ddc(s32 a) {
    s16 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_49c.func_02019440(1, 0x40000000, 0x800, 0);
        mUnk_aa8.x = mUnk_5c.x;
        mUnk_aa8.y = mUnk_5c.y;
        mUnk_aa8.z = mUnk_5c.z;
        mUnk_aa8.y = mUnk_aa8.y + 0x10000;
        for (s32 i = 0; i < 7; i++) {
            mUnk_8dc.func_ov043_02146f88(&mUnk_aa8, &mUnk_9e4[i], i, data_ov043_021489f0[i],
                                         data_ov043_02148a0c[i] + 10);
        }
        mUnk_ac4 = 30;
        mUnk_ac6 = 0;
        mUnk_9b0 = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        if (mUnk_ac4 == 0) {
            for (s32 i = 0; i < 7; i++) {
                mUnk_8dc.func_ov043_02146ec0(&mUnk_9e4[i], i);
                if (i == 0 || i == 2) {
                    mUnk_a54[i].mAngleY = mUnk_a54[i].mAngleY + 0x400;
                }
            }
        }
        if (mUnk_49c.mUnk_90.func_0201fe34() != 0) {
            mUnk_ace = 0;
            SetCurrentFunc(&UnkStruct_02148b1c::func_ov043_02147cec, 0);
        } else if ((u16) (mUnk_49c.mUnk_90.mUnk_04 >> 12) == 18) {
            mUnk_ac4 = 0;
            if (mUnk_ac6 == 0) {
                StartSoundId(0x191, &mUnk_5c);
                StartSoundId(0x1a6, &mUnk_9b4);
                mUnk_ac6 = 1;
            }
        }
        u16 v2 = mUnk_49c.mUnk_90.mUnk_04 >> 12;
        if (v2 >= 40) {
            if (v2 == 40) {
                StartSoundId(0x1a7, &mUnk_5c);
                CreateSecondEmitterAt(35, mUnk_5c);
                CreateSecondEmitterAt(36, mUnk_5c);
            }
            mUnk_3f4.mUnk_90.func_0201feb8();
        } else {
            mUnk_9a8 = KeepOrCreateSecondEmitterEntry(mUnk_9a8, 37, mUnk_5c, 0, 0, 0, 0);
            mUnk_9ac = KeepOrCreateSecondEmitterEntry(mUnk_9ac, 38, mUnk_5c, 0, 0, 0, 0);
        }
        mUnk_49c.mUnk_90.func_0201feb8();
    }
    return 1;
}

const s32 data_ov043_021489f0[7] = {0x60000, 0x4c000, 0x50000, 0x38000, 0x40000, 0x34000, 0x48000};

BOOL UnkStruct_02148b1c::func_ov043_021480a0(s32 a) {
    s16 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_49c.func_02019440(0, 0x40000000, 0x800, 0);
        mUnk_ac6 = 20;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        mUnk_ac6 = mUnk_ac6 - 1;
        if (mUnk_ac6 == 0) {
            StartSoundId(0x193, &mUnk_5c);
        }
        if (mUnk_49c.mUnk_90.func_0201fe34() != 0) {
            SetCurrentFunc(&UnkStruct_02148b1c::func_ov043_02147ddc, 0);
        }
        mUnk_49c.mUnk_90.func_0201feb8();
        mUnk_9a8 = KeepOrCreateSecondEmitterEntry(mUnk_9a8, 37, mUnk_5c, 0, 0, 0, 0);
        mUnk_9ac = KeepOrCreateSecondEmitterEntry(mUnk_9ac, 38, mUnk_5c, 0, 0, 0, 0);
    }
    return 1;
}

const u8 data_ov043_021489c8[8] = {2, 0, 4, 0, 1, 3, 1, 0};
const s32 data_ov043_02148a0c[8] = {0x3c, 0x32, 0x28, 0x34, 0x26, 0x2d, 0x2a, 0x30};

BOOL UnkStruct_02148b1c::func_ov043_021481bc(s32 a) {
    s16 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_3f4.func_02019440(1, 0x40000000, 0x800, 0);
        mUnk_49c.func_02019440(5, 0, 0x800, 0);
        mUnk_acb = 0;
        mUnk_aca = 1;
        mUnk_ac8 = 0;
        mUnk_ac9 = 7;
        mUnk_ac2 = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        if (mUnk_ac2 == 0) {
            s32 v2;
            s32 v3;
            UnkStruct_021284e8 *v4 = func_ov000_020a069c(&v2, &v3);
            s32 v5 = v2;
            if (v5 < 0) {
                v5 = -v5;
            }
            if (v5 <= 160) {
                v4->mUnk_77c = v4->mUnk_77c | 0x80;
                v4->mUnk_b4 = 0;
                if ((v4->mUnk_1d0.mUnk_7c & 8000) != 0) {
                    v4->mUnk_784 = v4->mUnk_784 | 1;
                    v4->func_ov010_0211f34c(1);
                    data_ov000_020ca880 = data_ov000_020ca880 | 1;
                    StopSeqAndClearRequest(30);
                    data_ov000_020ca898 = data_ov000_020ca898 | 0x10;
                    data_ov000_020ca8d0 = data_ov000_020ca8d0 | 0x8000;
                    s32 v6[4];
                    func_0201eef8(0, v6);
                    s32 v7 = v6[0] + v6[2];
                    data_ov000_020cad40->func_ov000_020acf50((v6[0] << 4) >> 16, 1);
                    data_ov000_020cad40->func_ov000_020acf50((v7 << 4) >> 16, 0);
                    mUnk_ac2 = 1;
                }
            }
        }
        mUnk_aca = mUnk_aca - 1;
        if (mUnk_aca == 0) {
            if (mUnk_ac8 == 0) {
                mUnk_aca = data_ov043_021489b4[mUnk_ac8];
                if ((mUnk_acb & 1) == 0) {
                    mUnk_a54[mUnk_ac8].mAngleX = data_ov043_021489c0[mUnk_ac8] + data_ov043_021489b8[mUnk_ac8];
                } else {
                    mUnk_a54[mUnk_ac8].mAngleX = data_ov043_021489c0[mUnk_ac8] - data_ov043_021489b8[mUnk_ac8];
                }
                mUnk_acb = mUnk_acb + 1;
                if (mUnk_acb == data_ov043_021489b0[mUnk_ac8]) {
                    mUnk_a54[mUnk_ac8].mAngleX = data_ov043_021489c0[mUnk_ac8];
                    mUnk_acb = 99;
                }
            } else {
                mUnk_acb = 99;
            }
            if (mUnk_acb == 99) {
                if (mUnk_ac2 == 0) {
                    mUnk_acb = 0;
                    mUnk_aca = 60;
                    mUnk_ac8 = AdvanceRandomAndSetCaller() & 3;
                    if ((mUnk_ac8 == 0 || mUnk_ac8 == 2) && mUnk_ac8 == mUnk_ac9) {
                        mUnk_ac8 = AdvanceRandomAndSetCaller() & 3;
                    }
                    mUnk_ac9 = mUnk_ac8;
                } else {
                    ((Unk02146c60A *) FindNextObjectOfKind(115, 0))->mUnk_568 = 1;
                    SetCurrentFunc(&UnkStruct_02148b1c::func_ov043_021480a0, 0);
                    data_ov000_020ca288 = 1;
                }
            }
        } else if (mUnk_ac2 != 0) {
            if (mUnk_ac8 != 0) {
                mUnk_aca = 1;
            }
        }
        mUnk_49c.mUnk_90.func_0201feb8();
        mUnk_9a8 = KeepOrCreateSecondEmitterEntry(mUnk_9a8, 37, mUnk_5c, 0, 0, 0, 0);
        mUnk_9ac = KeepOrCreateSecondEmitterEntry(mUnk_9ac, 38, mUnk_5c, 0, 0, 0, 0);
    }
    return 1;
}

BOOL UnkStruct_02148b1c::SetCurrentFunc(Unk02148b1cFn newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mCurrentFunc = newFunc;
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = 0;
            (this->*mCurrentFunc)(b);
        }
    }
    return TRUE;
}

s32 UnkStruct_02148b1c::TryCreateModelsOrLocateTex() {
    void *a = FindSlotFileData(0x5ba);
    void *b = FindSlotFileData(0x5b9);
    if (mUnk_3f4.TryInitModelAndAnm((NNSG3dResFileHeader *) a, b, 0, 0, 0) == 0) {
        return 0;
    }
    void *c = FindSlotFileData(0x573);
    void *d = FindSlotFileData(0x580);
    if (mUnk_49c.TryInitModelAndAnm((NNSG3dResFileHeader *) c, d, 0, 0, 0) == 0) {
        return 0;
    }
    void *e = FindSlotFileData(0x574);
    if (((UnkStruct_02018c3c *) &mUnk_8bc)->InitAnmObj(&mUnk_49c.mUnk_04, e, 0, 0) == 0) {
        return 0;
    }
    u32 v1[5] = {0x4d3, 0x4d4, 0x4d5, 0x4d6, 0x4d7};
    for (s32 i = 0; i < 5; i++) {
        if (mUnk_5ec[i].InitModelRenderObject(FindSlotFileData(v1[i]), 0, 0) == 0) {
            return 0;
        }
    }
    return 1;
}

BOOL func_ov043_021487d0(void) {
    AcquireBufferFileInActiveSlots(0x5ba, 0);
    AcquireBufferFileInActiveSlots(0x5b9, 0);
    func_02009c64(0x573, 0);
    func_02009c64(0x574, 0);
    func_02009c64(0x580, 0);
    LoadThirdKindFiles();
    AcquireBufferFileInActiveSlots(0x4d3, 0);
    AcquireBufferFileInActiveSlots(0x4d4, 0);
    AcquireBufferFileInActiveSlots(0x4d5, 0);
    AcquireBufferFileInActiveSlots(0x4d6, 0);
    AcquireBufferFileInActiveSlots(0x4d7, 0);
    LoadKoopaJrFilesAndObjVramFiles();
    return 1;
}

UnkStruct_0201325c *func_ov043_02148888(void) {
    return new UnkStruct_02148b1c();
}

const u8 data_ov043_021489b0[4] = {0xb, 7, 0xb, 0};
const u8 data_ov043_021489b4[4] = {4, 4, 3, 0};
