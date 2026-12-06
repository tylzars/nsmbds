#include "ov024/code_0213bf00_ov024.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "ov024/code_0213d9e0_ov024.h"
#include "ov024/code_0213e58c_ov024.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "main/code_02022a50.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

UnkStruct_0201325c *func_ov024_0213e400(void) {
    return new UnkStruct_0213f6f0;
}

UnkStruct_0201325c *func_ov024_0213e398(void) {
    return new UnkStruct_0213f80c;
}

BOOL func_ov024_0213e364(void) {
    func_02009c64(0x4f2, 0);
    func_02009c64(0x4f3, 0);
    return TRUE;
}

BOOL UnkStruct_0213f6f0::SetCurrentFunc(Unk0213f6f0Fn *newFuncEntry) {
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

void UnkStruct_0213f6f0::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov024_0213faa0);
    }
    (this->*(*mCurrentFuncEntry))();
}

void UnkStruct_0213f6f0::ReactToPowerThreeContact() {
    UnkStruct_020986e0::ReactToPowerThreeContact();
    mUnk_9c.mUnk_06 = 0;
}

void UnkStruct_0213f6f0::func_v47() {
    UnkStruct_020986e0::func_v47();
    mUnk_9c.mUnk_06 = 0;
}

void UnkStruct_0213f6f0::ReactToPlayerAttack() {
    UnkStruct_020986e0::ReactToPlayerAttack();
    mUnk_9c.mUnk_06 = 0;
}

void UnkStruct_0213f6f0::ReactToPlayerSlide() {
    UnkStruct_020986e0::ReactToPlayerSlide();
    mUnk_9c.mUnk_06 = 0;
}

s32 UnkStruct_0213f6f0::ReactToHazard() {
    UnkStruct_020986e0::ReactToHazard();
    func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
    mUnk_9c.mUnk_06 = 0;
    return 0;
}

BOOL UnkStruct_0213f6f0::AdvanceDefeatedFlightState() {
    mUnk_9c.mUnk_06 = 0;
    func_ov000_020a08a4();
    func_ov000_020a0a70();
    func_ov000_0209adb0((u32) ((mUnk_2c6 & 2) << 15) >> 16);
    return TRUE;
}

BOOL UnkStruct_0213f6f0::AdvanceSoundStartedFlightState() {
    mUnk_9c.mUnk_06 = 0;
    func_ov000_020a0a70();
    func_ov000_020a08a4();
    func_ov000_0209adb0((u32) ((mUnk_2c6 & 2) << 15) >> 16);
    return TRUE;
}

BOOL UnkStruct_0213f6f0::func_ov024_0213e0cc() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_4f1 = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
        if (mUnk_4e4 != 0) {
            mUnk_4d0.mUnk_00 = 0x16002001;
        }
    } else if (v1 != -1) {
        u8 v2 = mUnk_4f1;
        if (v2 != 0) {
            mUnk_4f1 = v2 - 1;
        } else if (func_ov000_02099250(data_ov024_0213f1b8[mUnk_4e4], 0x100000) != 0) {
            SetCurrentFunc(&data_ov024_0213faa8);
            mUnk_cc.y = 0;
        }
    }
    return TRUE;
}

BOOL UnkStruct_0213f6f0::func_ov024_0213e04c() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_4a0.func_02018c74(0, 0x40000000, 0x800, 0);
    } else if (v1 != -1) {
        if (mUnk_4a0.mUnk_20.func_0201fe34() != 0) {
            SetCurrentFunc(&data_ov024_0213fa98);
        }
        mUnk_4a0.func_02018c54();
    }
    return TRUE;
}

BOOL UnkStruct_0213f6f0::func_ov024_0213dfa8() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_4ec = 8;
        mUnk_4ee = 0;
    } else if (v1 != -1) {
        if (mUnk_4ec != 0) {
            mUnk_4ec = mUnk_4ec - 1;
            if (mUnk_4ec & 2) {
                mUnk_4ee = mUnk_4ee ^ 1;
                mUnk_490.mUnk_04 = data_ov024_0213f1c0[mUnk_4ee];
            }
        } else {
            mUnk_490.mUnk_04 = 0;
            SetCurrentFunc(&data_ov024_0213fa90);
        }
    }
    return TRUE;
}

void UnkStruct_0213f6f0::func_ov024_0213df50() {
    if (mUnk_4e4 == 0) {
        func_02022b64(0x1c, &mUnk_5c);
        func_02022b64(0x1d, &mUnk_5c);
    } else {
        func_02022b64(0x1e, &mUnk_5c);
        func_02022b64(0x1f, &mUnk_5c);
        func_02022b64(0x20, &mUnk_5c);
    }
}

BOOL UnkStruct_0213f6f0::func_ov024_0213de60() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_cc.y = 0;
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_020a0a70();
        u32 v2 = mUnk_1d0.func_ov000_020a917c();
        if (v2 != 0) {
            if (mUnk_4e8 != 0) {
                if (v2 & 0x400) {
                    mUnk_cc.y = 0;
                }
            }
            if (v2 & 0x10000000) {
                mUnk_4d0.mUnk_00 = 1;
                mUnk_cc.y = 0;
                StartShakeOnMatchingSlots(3, mUnk_2be);
                func_ov024_0213df50();
                mUnk_1d0.func_ov000_020ab05c();
            } else {
                SetCurrentFunc(&data_ov024_0213fab8);
                mUnk_4f1 = 0x40;
                mUnk_cc.y = 0;
                if (func_02012398(0x8a, &mUnk_5c) != 0) {
                    StartShakeOnMatchingSlots(3, mUnk_2be);
                    func_ov024_0213df50();
                }
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0213f6f0::func_ov024_0213ddec() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        u8 v2 = mUnk_4f1;
        if (v2 != 0) {
            mUnk_4f1 = v2 - 1;
            if (mUnk_4f1 == 0x20) {
                mUnk_4a0.mUnk_20.mUnk_08 = -0x800;
            }
        } else {
            SetCurrentFunc(&data_ov024_0213fab0);
        }
        mUnk_4a0.func_02018c54();
    }
    return TRUE;
}

BOOL UnkStruct_0213f6f0::func_ov024_0213dd74() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_1d0.func_ov000_020ab05c();
    } else if (v1 != -1) {
        mUnk_cc.y = 0xe00;
        func_ov000_020a0a70();
        if (mUnk_1d0.func_ov000_020aa990(0) != 0) {
            SetCurrentFunc(&data_ov024_0213faa0);
            mUnk_4f1 = 12;
        }
    }
    return TRUE;
}

s32 UnkStruct_0213f6f0::TryCreateModelsOrLocateTex() {
    void *v1 = func_02009cb4(0x4f2);
    if (mUnk_3f4.func_02019948((NNSG3dResFileHeader *) v1, 0, 0) == 0) {
        return FALSE;
    }
    void *v2 = func_02009cb4(0x4f3);
    if (mUnk_4a0.func_02018cf4(&mUnk_3f4.mUnk_04, v2, 0, mUnk_3f4.mUnk_5c) != 0) {
        return TRUE;
    }
    return FALSE;
}

s32 UnkStruct_0213f6f0::TryInitOnCreate() {
    if (func_v13(0x60, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_5c.y = mUnk_5c.y - 0x4000;
    mUnk_4e4 = 0;
    mUnk_4e8 = mUnk_08 & 0xf;
    if (mUnk_0c == 0x25) {
        mUnk_120.func_ov000_020a47a0(this, &data_ov024_0213f1f8, 0);
        mUnk_1d0.func_ov000_020ab010(this, &data_ov024_0213f1d8, &data_ov024_0213f1e8, 0, 0);
        mScale.x = 0xb33;
        mScale.y = 0xb33;
        mScale.z = 0xb33;
        mUnk_8c.x = 0;
        mUnk_8c.y = 0x12000;
        mUnk_8c.z = 0;
        mUnk_36c.mUnk_04 = 0x20;
        mUnk_36c.mUnk_08 = 0x40;
        mUnk_384.mUnk_04 = 0;
        mUnk_384.mUnk_08 = 0;
        mUnk_378.mUnk_04 = 0x20;
        mUnk_378.mUnk_08 = 0x40;
    } else {
        mUnk_4e4 = 1;
        mUnk_4d0.mUnk_00 = 0x16002001;
        mUnk_4d0.mUnk_04 = -0x1f000;
        mUnk_4d0.mUnk_08 = 0x1f000;
        mUnk_4dc = 0x1000;
        mUnk_120.func_ov000_020a47a0(this, &data_ov024_0213f214, 0);
        mUnk_1d0.func_ov000_020ab010(this, &mUnk_4d0, &data_ov024_0213f1c8, 0, 0);
        mScale.x = 0x1666;
        mScale.y = 0x1666;
        mScale.z = 0x1666;
        mUnk_8c.x = 0;
        mUnk_8c.y = 0x24000;
        mUnk_8c.z = 0;
    }
    mUnk_120.func_ov000_020a46bc();
    mUnk_49d = 0xff;
    mUnk_49c = 0;
    mUnk_484.mUnk_04 = 0;
    mUnk_484.mUnk_08 = 0;
    mUnk_490.mUnk_04 = 0;
    mUnk_490.mUnk_08 = 0;
    mUnk_dc.x = 0;
    mUnk_dc.y = -0x8000;
    mUnk_dc.z = 0;
    mUnk_bc = -0x400;
    SetCurrentFunc(&data_ov024_0213faa0);
    return TRUE;
}

BOOL UnkStruct_0213f6f0::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault();
    func_ov000_0209adb0(0);
    return TRUE;
}

Unk0213f6f0Fn data_ov024_0213faa0;
Unk0213f6f0Fn data_ov024_0213fab0;
Unk0213f6f0Fn data_ov024_0213faa8;
const Unk020a47a0 data_ov024_0213f214 = {0, 0x23000, 0x18000, 0x1d000, 4, 0, 0x83, 4, 0, func_ov000_02098c78};
const Unk0216c014 data_ov024_0213f1e8 = {1, -0xf000, 0xf000, {0x24000}};
const s32 data_ov024_0213f1c0[2] = {0x2000, 0};
Unk0213f6f0Fn data_ov024_0213fa90;
Unk0213f6f0Fn data_ov024_0213fab8;
Unk0204c9a4W data_ov024_0213f6d0 = {{func_ov024_0213e400, 0x25, 0x33}, func_ov024_0213e364};
const Unk0216c014 data_ov024_0213f1c8 = {1, -0x1f000, 0x1f000, {0x48000}};
const Unk020a47a0 data_ov024_0213f1f8 = {0, 0x12000, 0xd000, 0xf000, 4, 0, 0x83, 4, 0, func_ov000_02098c78};
const s32 data_ov024_0213f1b8[2] = {0x30000, 0x50000};
const Unk0216c014 data_ov024_0213f1d8 = {1, -0xf000, 0xf000, {0x1000}};
Unk0204c9a4W data_ov024_0213f6dc = {{func_ov024_0213e398, 0x26, 0x34}, func_ov024_0213e364};
Unk0213f6f0Fn data_ov024_0213fa98;

static inline Unk0213f6f0Fn func_ov024_0213e04c_inline() {
    return &UnkStruct_0213f6f0::func_ov024_0213e04c;
}

static inline Unk0213f6f0Fn func_ov024_0213ddec_inline() {
    return &UnkStruct_0213f6f0::func_ov024_0213ddec;
}

static inline Unk0213f6f0Fn func_ov024_0213dd74_inline() {
    return &UnkStruct_0213f6f0::func_ov024_0213dd74;
}

static inline Unk0213f6f0Fn func_ov024_0213de60_inline() {
    return &UnkStruct_0213f6f0::func_ov024_0213de60;
}

static inline Unk0213f6f0Fn func_ov024_0213e0cc_inline() {
    return &UnkStruct_0213f6f0::func_ov024_0213e0cc;
}

static inline Unk0213f6f0Fn func_ov024_0213dfa8_inline() {
    return &UnkStruct_0213f6f0::func_ov024_0213dfa8;
}

struct Init {
    Init() {
        data_ov024_0213faa0 = func_ov024_0213e0cc_inline();
        data_ov024_0213faa8 = func_ov024_0213e04c_inline();
        data_ov024_0213fa98 = func_ov024_0213dfa8_inline();
        data_ov024_0213fa90 = func_ov024_0213de60_inline();
        data_ov024_0213fab8 = func_ov024_0213ddec_inline();
        data_ov024_0213fab0 = func_ov024_0213dd74_inline();
    }
};
static Init sInit;

s32 UnkStruct_0213f6f0::Release() {
    return TRUE;
}
