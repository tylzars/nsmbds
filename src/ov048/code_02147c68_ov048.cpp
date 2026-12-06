#include "ov048/code_02147c68_ov048.h"
#include "ov048/unk_types.h"
#include "ov048/code_02147fd0_ov048.h"
#include "main/code_020119e8.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02025a44.h"
#include "ov054/code_0216f70c_ov054.h"
#include "main/code_0200ce10.h"
#include "main/code_020204d0.h"
#include "ov000/code_020ac7bc.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline BOOL func_ov048_02148524_inline(UnkStruct_021284e8 *a) {
    return a->mUnk_79c != 0 || a->mUnk_7c1 != 0;
}

Unk02148a5cFn data_ov048_02148b80 = &UnkStruct_02148a5c::func_ov048_02147fd0;

UnkStruct_0201325c *func_ov048_0214869c(void) {
    return new UnkStruct_02148a5c();
}

BOOL func_ov048_02148680(void) {
    LoadFileTableToObjVramOnce(0x15);
    return 1;
}

BOOL UnkStruct_02148a5c::SetCurrentFunc(Unk02148a5cFn *newFuncEntry) {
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

void UnkStruct_02148a5c::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov048_02148b80);
    }
    (this->*(*mCurrentFuncEntry))();
}

void UnkStruct_02148a5c::ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    if (func_ov048_02148524_inline((UnkStruct_021284e8 *) b)) {
        return;
    }
    if (b->func_v25(this, 0, 0x4000, 0) == 0) {
        return;
    }
    if (GetSlotCount() == 1) {
        mUnk_3d2 = 2;
    }
}

void UnkStruct_02148a5c::ReactToBlueShellSlide() {
    GetObjectBySlot(mUnk_11e)->TryTakeDamage(this, 0, 0x4000, 0);
}

void UnkStruct_02148a5c::func_ov048_02148450() {
    for (u8 i = 0; i < 8; i++) {
        if (mUnk_488[i] == 0) {
            mUnk_488[i] = 1;
            u16 v1 = func_ov000_0209a0e8() >> 16 & 7;
            mUnk_3f8[i].x = mUnk_5c.x - 0x4000 + (v1 << 12);
            mUnk_3f8[i].y = mUnk_5c.y + 0x8000;
            mUnk_3f8[i].z = mUnk_5c.z;
            mUnk_4a8[i] = 0;
            mUnk_4b8[i] = 0;
            return;
        }
    }
}

void UnkStruct_02148a5c::func_ov048_021483ec() {
    for (u8 i = 0; i < 8; i++) {
        if (mUnk_488[i] != 0) {
            mUnk_4a8[i] = mUnk_4a8[i] + 1;
            if (mUnk_4a8[i] >= 3) {
                mUnk_4a8[i] = 0;
                mUnk_4b8[i] = mUnk_4b8[i] + 1;
                if (mUnk_4b8[i] >= 4) {
                    mUnk_488[i] = 0;
                }
            }
        }
    }
}

BOOL UnkStruct_02148a5c::AdvanceDefeatedFlightState() {
    func_ov000_020a08a4();
    func_ov000_020a0a70();
    func_ov048_021483ec();
    RequestEndIfOutOfBounds((u32) ((mUnk_2c6 & 2) << 15) >> 16);
    return 1;
}

BOOL UnkStruct_02148a5c::AdvanceSoundStartedFlightState() {
    func_ov000_020a0a70();
    func_ov000_020a08a4();
    func_ov048_021483ec();
    RequestEndIfOutOfBounds((u32) ((mUnk_2c6 & 2) << 15) >> 16);
    return 1;
}

BOOL UnkStruct_02148a5c::func_ov048_021482ec(s32 a) {
    if (GetTileValueAtFixedPos(mUnk_5c.x, mUnk_5c.y + a) == 0x10000004) {
        return 1;
    }
    if (data_ov000_020cace0[gCurrentSlot] == 2 && data_ov000_020cae0c[gCurrentSlot] > mUnk_5c.y + a) {
        return 1;
    }
    return 0;
}

void UnkStruct_02148a5c::func_ov048_02148238() {
    if (data_ov000_020cace0[gCurrentSlot] != 2) {
        return;
    }
    s32 v1 = data_ov000_020cae0c[gCurrentSlot];
    s32 v2 = mUnk_6c.y;
    if ((v2 <= v1 && v1 < mUnk_5c.y) || (mUnk_5c.y <= v1 && v1 < v2)) {
        func_ov054_021646e0(mUnk_5c.x, 1);
        UnkStruct_02039208 v3;
        s32 v4 = mUnk_5c.z;
        v3.x = mUnk_5c.x;
        v3.y = v1;
        v3.z = v4;
        func_020221d8(v3);
    }
}

BOOL UnkStruct_02148a5c::func_ov048_02147fd0() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_4ca = 0;
        mUnk_cc.y = 0;
        mUnk_4cc = 4;
        mUnk_4ce = 0;
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_4ca == 0) {
            if (mUnk_4ce != 0) {
                mUnk_4ce = mUnk_4ce - 1;
            }
            if (mUnk_4ce == 0) {
                func_ov000_020a08a4();
            }
            func_ov000_020a0a70();
            if (func_ov048_021482ec(0x14000)) {
                s32 v1 = mUnk_478 - mUnk_5c.y;
                if (v1 < 0) {
                    v1 = -v1;
                }
                s32 v2 = data_ov048_02148740[(u16) (((u16) (v1 >> 16) + 1) & 0x1f)];
                if (v2 < 0) {
                    mUnk_4ce = v2;
                    mUnk_cc.y = 0x8000;
                } else {
                    mUnk_cc.y = v2;
                }
                mUnk_4ca = ((func_ov000_0209a0e8() >> 16) & 0x3f) | 0x40;
                mUnk_120.mUnk_14.mUnk_12 = mUnk_120.mUnk_14.mUnk_12 & ~0x83;
                mUnk_120.mUnk_14.mUnk_14 = mUnk_120.mUnk_14.mUnk_14 & ~4;
                mUnk_4c8 = 1;
                StartSoundId(0x8d, &mUnk_5c);
            }
            mUnk_4d0 = (mUnk_4d0 + 1) & 7;
            if (mUnk_cc.y < 0) {
                mUnk_4d2 = data_ov048_02148720[mUnk_4d0 + 8];
            } else {
                mUnk_4d2 = data_ov048_02148720[mUnk_4d0];
            }
            func_ov048_021483ec();
            if (mUnk_4cc != 0) {
                mUnk_4cc = mUnk_4cc - 1;
            } else {
                mUnk_4cc = 4;
                func_ov048_02148450();
            }
        } else {
            func_ov048_021483ec();
            mUnk_4d0 = 0;
            mUnk_4d2 = data_ov048_02148720[mUnk_4d0];
            mUnk_4cc = 8;
            if (mUnk_4ca == 1) {
                StartSoundId(0x8c, &mUnk_5c);
                mUnk_4c8 = 0;
                mUnk_120.mUnk_14.mUnk_12 = mUnk_120.mUnk_14.mUnk_12 | 0x83;
                mUnk_120.mUnk_14.mUnk_14 = mUnk_120.mUnk_14.mUnk_14 | 4;
            }
        }
        s32 v3 = 0;
        if (func_ov048_021482ec(0) != 0) {
            v3 = 1;
        }
        mUnk_4d6 = data_ov048_02148700[v3];
        func_ov048_02148238();
    }
    return 1;
}

s32 UnkStruct_02148a5c::TryInitOnCreate() {
    mUnk_5c.z = 0x180000;
    mUnk_478 = mUnk_5c.y;
    mUnk_4c8 = 0;
    mScale.x = 0x3f00;
    mScale.y = 0x3f00;
    mScale.z = 0x3f00;
    mUnk_120.func_ov000_020a47a0(this, &data_ov048_02148704, 0);
    mUnk_120.func_ov000_020a46bc();
    mUnk_bc = -0x200;
    mUnk_cc.x = 0;
    mUnk_cc.y = 0x4000;
    mUnk_cc.z = 0;
    mUnk_8c.x = 0;
    mUnk_8c.y = 0x8000;
    mUnk_8c.z = 0;
    mUnk_4d6 = 0;
    for (u8 i = 0; i < 8; i++) {
        mUnk_488[i] = 0;
    }
    SetCurrentFunc(&data_ov048_02148b80);
    return 1;
}

BOOL UnkStruct_02148a5c::AdvanceNormalState() {
    if (mUnk_4ca != 0) {
        mUnk_4ca = mUnk_4ca - 1;
    }
    AdvanceCurrentFuncOrDefault();
    RequestEndIfOutOfBounds(0);
    if (mUnk_3d2 != 0) {
        mUnk_3d2 = mUnk_3d2 - 1;
    }
    return 1;
}

s32 UnkStruct_02148a5c::DrawObject() {
    u16 v1 = mUnk_4d6;
    if (mUnk_3d2 != 0 && v1 == 0) {
        v1 = v1 + 16;
    }
    UnkStruct_020391e8 v2;
    v2.mUnk_04 = 0x1000;
    v2.mUnk_08 = 0x1000;
    RotationCenter v3;
    v3.mUnk_00 = 0;
    v3.mCenterY = 0;
    UnkStruct_02039208 v4(mUnk_5c.x, mUnk_5c.y + 0x8000, 0);
    if (mUnk_4c8 == 0) {
        AddMainOamEntriesScrolled(data_ov054_0216fd78[mUnk_4d2], v4.x, v4.y, v1 & 0xff, 0, 3, &v2, mUnk_9c.mUnk_04, &v3,
                                  0);
    }
    for (u8 i = 0; i < 8; i++) {
        if (mUnk_488[i] != 0) {
            AddMainOamEntriesScrolled(data_ov054_0216fd78[mUnk_4b8[i] + 7], mUnk_3f8[i].x, mUnk_3f8[i].y, v1, 0, 3, &v2,
                                      mUnk_9c.mUnk_04, &v3, 0);
        }
    }
    return 1;
}

Unk0204c9a4W data_ov048_02148a48 = {{func_ov048_0214869c, 0x39, 0x47}, func_ov048_02148680};

const u16 data_ov048_02148700[2] = {0, 0x20};
const Unk020a47a0 data_ov048_02148704 = {0, 0x8000, 0x8000, 0x8000, 4, 0, 0x83, 4, 0, func_ov000_02098c78};
const u16 data_ov048_02148720[16] = {0, 1, 2, 1, 0, 3, 4, 3, 0, 1, 5, 1, 0, 3, 6, 3};
const s32 data_ov048_02148740[25] = {0x1000, 0x2400, 0x3000, 0x3800, 0x4000, 0x4800, 0x4e00, 0x5400, 0x5a00,
                                     0x6000, 0x6600, 0x6a00, 0x6e00, 0x7400, 0x7800, 0x7c00, 0x8000, -4,
                                     -8,     -12,    -16,    -20,    -24,    -28,    -32};
