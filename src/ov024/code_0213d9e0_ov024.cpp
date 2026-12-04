#include "ov024/code_0213bf00_ov024.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "ov024/code_0213d9e0_ov024.h"
#include "ov024/code_0213e58c_ov024.h"
#include "autoload_2/code_0204c568.h"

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

BOOL UnkStruct_0213f6f0::func_ov024_0213e2d8(Unk0213f6f0Fn *a) {
    if (mUnk_4cc != a) {
        if (mUnk_4cc != 0) {
            mUnk_4f0 = -1;
            (this->*(*mUnk_4cc))();
        }
        mUnk_4cc = a;
        mUnk_4f0 = 0;
        (this->*(*mUnk_4cc))();
    }
    return TRUE;
}

void UnkStruct_0213f6f0::func_ov024_0213e290() {
    if (mUnk_4cc == 0) {
        func_ov024_0213e2d8(&data_ov024_0213faa0);
    }
    (this->*(*mUnk_4cc))();
}

void UnkStruct_0213f6f0::func_v46() {
    UnkStruct_020986e0::func_v46();
    mUnk_9c.mUnk_06 = 0;
}

void UnkStruct_0213f6f0::func_v47() {
    UnkStruct_020986e0::func_v47();
    mUnk_9c.mUnk_06 = 0;
}

void UnkStruct_0213f6f0::func_v44() {
    UnkStruct_020986e0::func_v44();
    mUnk_9c.mUnk_06 = 0;
}

void UnkStruct_0213f6f0::func_v51() {
    UnkStruct_020986e0::func_v51();
    mUnk_9c.mUnk_06 = 0;
}

s32 UnkStruct_0213f6f0::func_v41() {
    UnkStruct_020986e0::func_v41();
    func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
    mUnk_9c.mUnk_06 = 0;
    return 0;
}

BOOL UnkStruct_0213f6f0::func_v23() {
    mUnk_9c.mUnk_06 = 0;
    func_ov000_020a08a4();
    func_ov000_020a0a70();
    func_ov000_0209adb0((u32) ((mUnk_2c6 & 2) << 15) >> 16);
    return TRUE;
}

BOOL UnkStruct_0213f6f0::func_v24() {
    mUnk_9c.mUnk_06 = 0;
    func_ov000_020a0a70();
    func_ov000_020a08a4();
    func_ov000_0209adb0((u32) ((mUnk_2c6 & 2) << 15) >> 16);
    return TRUE;
}

BOOL UnkStruct_0213f6f0::func_ov024_0213e0cc() {
    s8 v1 = mUnk_4f0;
    if (v1 == 0) {
        mUnk_4f1 = 0;
        mUnk_4f0 = mUnk_4f0 + 1;
        if (mUnk_4e4 != 0) {
            mUnk_4d0 = 0x16002001;
        }
    } else if (v1 != -1) {
        u8 v2 = mUnk_4f1;
        if (v2 != 0) {
            mUnk_4f1 = v2 - 1;
        } else if (func_ov000_02099250(data_ov024_0213f1b8[mUnk_4e4], 0x100000) != 0) {
            func_ov024_0213e2d8(&data_ov024_0213faa8);
            mUnk_cc.y = 0;
        }
    }
    return TRUE;
}

BOOL UnkStruct_0213f6f0::func_ov024_0213e04c() {
    s8 v1 = mUnk_4f0;
    if (v1 == 0) {
        mUnk_4f0 = v1 + 1;
        mUnk_4a0.func_02018c74(0, 0x40000000, 0x800, 0);
    } else if (v1 != -1) {
        if (mUnk_4a0.mUnk_20.func_0201fe34() != 0) {
            func_ov024_0213e2d8(&data_ov024_0213fa98);
        }
        mUnk_4a0.func_02018c54();
    }
    return TRUE;
}

BOOL UnkStruct_0213f6f0::func_ov024_0213dfa8() {
    s8 v1 = mUnk_4f0;
    if (v1 == 0) {
        mUnk_4f0 = v1 + 1;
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
            func_ov024_0213e2d8(&data_ov024_0213fa90);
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
    s8 v1 = mUnk_4f0;
    if (v1 == 0) {
        mUnk_4f0 = v1 + 1;
        mUnk_cc.y = 0;
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_020a0a70();
        u32 v2 = ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a917c();
        if (v2 != 0) {
            if (mUnk_4e8 != 0) {
                if (v2 & 0x400) {
                    mUnk_cc.y = 0;
                }
            }
            if (v2 & 0x10000000) {
                mUnk_4d0 = 1;
                mUnk_cc.y = 0;
                func_ov010_020f982c(3, mUnk_2be);
                func_ov024_0213df50();
                ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020ab05c();
            } else {
                func_ov024_0213e2d8(&data_ov024_0213fab8);
                mUnk_4f1 = 0x40;
                mUnk_cc.y = 0;
                if (func_02012398(0x8a, &mUnk_5c) != 0) {
                    func_ov010_020f982c(3, mUnk_2be);
                    func_ov024_0213df50();
                }
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0213f6f0::func_ov024_0213ddec() {
    s8 v1 = mUnk_4f0;
    if (v1 == 0) {
        mUnk_4f0 = v1 + 1;
    } else if (v1 != -1) {
        u8 v2 = mUnk_4f1;
        if (v2 != 0) {
            mUnk_4f1 = v2 - 1;
            if (mUnk_4f1 == 0x20) {
                mUnk_4a0.mUnk_20.mUnk_08 = -0x800;
            }
        } else {
            func_ov024_0213e2d8(&data_ov024_0213fab0);
        }
        mUnk_4a0.func_02018c54();
    }
    return TRUE;
}

BOOL UnkStruct_0213f6f0::func_ov024_0213dd74() {
    s8 v1 = mUnk_4f0;
    if (v1 == 0) {
        mUnk_4f0 = v1 + 1;
        ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020ab05c();
    } else if (v1 != -1) {
        mUnk_cc.y = 0xe00;
        func_ov000_020a0a70();
        if (((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020aa990(0) != 0) {
            func_ov024_0213e2d8(&data_ov024_0213faa0);
            mUnk_4f1 = 12;
        }
    }
    return TRUE;
}

s32 UnkStruct_0213f6f0::func_v15() {
    void *v1 = func_02009cb4(0x4f2);
    if (mUnk_3f4.func_02019948((NNSG3dResFileHeader *) v1, 0, 0) == 0) {
        return FALSE;
    }
    void *v2 = func_02009cb4(0x4f3);
    if (mUnk_4a0.func_02018cf4((Unk02018e74B *) &mUnk_3f4.mUnk_04, v2, 0, (u32) mUnk_3f4.mUnk_5c) != 0) {
        return TRUE;
    }
    return FALSE;
}

s32 UnkStruct_0213f6f0::func_v0() {
    if (func_v13(0x60, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_5c.y = mUnk_5c.y - 0x4000;
    mUnk_4e4 = 0;
    mUnk_4e8 = mUnk_08 & 0xf;
    if (mUnk_0c == 0x25) {
        mUnk_120.func_ov000_020a47a0(this, &data_ov024_0213f1f8, 0);
        ((UnkStruct_020a6c28 *) &mUnk_1d0)
            ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) data_ov024_0213f1d8,
                                  (Unk020abcfcB *) data_ov024_0213f1e8, 0, 0);
        mUnk_ec.x = 0xb33;
        mUnk_ec.y = 0xb33;
        mUnk_ec.z = 0xb33;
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
        mUnk_4d0 = 0x16002001;
        mUnk_4d4 = -0x1f000;
        mUnk_4d8 = 0x1f000;
        mUnk_4dc = 0x1000;
        mUnk_120.func_ov000_020a47a0(this, &data_ov024_0213f214, 0);
        ((UnkStruct_020a6c28 *) &mUnk_1d0)
            ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) &mUnk_4d0, (Unk020abcfcB *) data_ov024_0213f1c8, 0, 0);
        mUnk_ec.x = 0x1666;
        mUnk_ec.y = 0x1666;
        mUnk_ec.z = 0x1666;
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
    func_ov024_0213e2d8(&data_ov024_0213faa0);
    return TRUE;
}

BOOL UnkStruct_0213f6f0::func_v20() {
    func_ov024_0213e290();
    func_ov000_0209adb0(0);
    return TRUE;
}

s32 UnkStruct_0213f6f0::func_v3() {
    return TRUE;
}

Unk0213f6f0Fn data_ov024_0213faa0 = &UnkStruct_0213f6f0::func_ov024_0213e0cc;
Unk0213f6f0Fn data_ov024_0213faa8 = &UnkStruct_0213f6f0::func_ov024_0213e04c;
Unk0213f6f0Fn data_ov024_0213fa98 = &UnkStruct_0213f6f0::func_ov024_0213dfa8;
Unk0213f6f0Fn data_ov024_0213fa90 = &UnkStruct_0213f6f0::func_ov024_0213de60;
Unk0213f6f0Fn data_ov024_0213fab8 = &UnkStruct_0213f6f0::func_ov024_0213ddec;
Unk0213f6f0Fn data_ov024_0213fab0 = &UnkStruct_0213f6f0::func_ov024_0213dd74;

const s32 data_ov024_0213f1b8[2] = {0x30000, 0x50000};
const s32 data_ov024_0213f1c0[2] = {0x2000, 0};
const s32 data_ov024_0213f1c8[4] = {1, -0x1f000, 0x1f000, 0x48000};
const s32 data_ov024_0213f1d8[4] = {1, -0xf000, 0xf000, 0x1000};
const s32 data_ov024_0213f1e8[4] = {1, -0xf000, 0xf000, 0x24000};
const Unk020a47a0 data_ov024_0213f1f8 = {0, 0x12000, 0xd000, 0xf000, 4, 0, 0x83, 4, 0, func_ov000_02098c78};
const Unk020a47a0 data_ov024_0213f214 = {0, 0x23000, 0x18000, 0x1d000, 4, 0, 0x83, 4, 0, func_ov000_02098c78};
Unk0204c9a4W data_ov024_0213f6d0 = {{func_ov024_0213e400, 0x25, 0x33}, func_ov024_0213e364};
Unk0204c9a4W data_ov024_0213f6dc = {{func_ov024_0213e398, 0x26, 0x34}, func_ov024_0213e364};
