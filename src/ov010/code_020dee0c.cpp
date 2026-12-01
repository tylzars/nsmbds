#include "ov010/code_020dee0c.h"
#include "ov010/code_020dc99c.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"

void UnkStruct_021261d4::func_v60(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    s32 v1 = mUnk_120.mUnk_3c[4];
    if (func_ov010_020de3a8_inline(&mUnk_40c, data_ov010_02126114) != 0) {
        if ((mUnk_2bd == 1 && v1 > 0) || (mUnk_2bd == 0 && v1 < 0)) {
            func_ov010_020e0558(data_ov010_0212610c);
        }
        return;
    }
    if (func_ov010_020de3a8_inline(&mUnk_40c, data_ov010_02126084) == 0) {
        return;
    }
    if ((mUnk_2bd == 1 && v1 > 0) || (mUnk_2bd == 0 && v1 < 0)) {
        func_ov010_020e0558(data_ov010_0212608c);
    }
}

BOOL UnkStruct_021261d4::func_v20() {
    func_ov010_020e04d0();
    if (func_ov000_02098fbc() != 0) {
        func_ov000_0209ab90(1, 0, 0x18000, 0);
        func_v55();
        return 1;
    }
    if (mUnk_471 == 2) {
        func_ov000_0209c820(-0x240);
    } else if (mUnk_471 == 3 || mUnk_471 == 4) {
        if (func_ov000_0209917c(&mUnk_5c) != 0) {
            func_v55();
            return 1;
        }
    } else {
        func_ov000_0209c820(-0x300);
    }
    func_ov000_0209adb0(0);
    if (mUnk_3d2 != 0) {
        mUnk_3d2 = mUnk_3d2 - 1;
    }
    return 1;
}

s32 UnkStruct_021261d4::func_v0() {
    mUnk_ec.x = 0x1000;
    mUnk_ec.y = 0x1000;
    mUnk_ec.z = 0x1000;
    mUnk_8c.x = 0;
    mUnk_8c.y = 0x8000;
    mUnk_8c.z = 0;
    mUnk_438 = data_ov010_02121750;
    mUnk_444 = data_ov010_0212175c;
    mUnk_450 = data_ov010_02121774;
    ((UnkStruct_020a6c28 *) &mUnk_1d0)
        ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) &mUnk_444, (Unk020abcfcB *) &mUnk_438, &mUnk_450, 0);
    mUnk_1d0.mUnk_64.mUnk_04 = mUnk_5c.x;
    mUnk_41c = data_ov010_02121784;
    mUnk_120.func_ov000_020a47a0((Unk020ca8b8 *) this, &mUnk_41c, 0);
    mUnk_120.func_ov000_020a46bc();
    mUnk_36c.mUnk_04 = 0x50;
    mUnk_36c.mUnk_08 = 0x20;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x10;
    mUnk_378.mUnk_04 = 0x10;
    mUnk_378.mUnk_08 = 0x20;
    mUnk_46e = (mUnk_08 >> 28) & 1;
    mUnk_3e8 = 1;
    mUnk_2bc = 1;
    mUnk_3c0 = 1;
    mUnk_46d = 0;
    mUnk_3dd = 0;
    mUnk_34c = 0x6f;
    if (mUnk_0c == 0x5e) {
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
        if ((mUnk_08 & 0x10) != 0) {
            mUnk_cc.y = 0;
            func_ov010_020e0558(data_ov010_0212613c);
        } else {
            mUnk_471 = 0;
            func_ov010_020e0558(data_ov010_02126134);
        }
    } else if (mUnk_0c == 0x5f) {
        mUnk_3ec = 1;
        mUnk_120.mUnk_14.mUnk_08 = 0x6000;
        u32 v1 = mUnk_08;
        u8 v2 = (v1 & 0x30) >> 4;
        u8 v3 = (v1 & 0x3000) >> 12;
        if (v2 == 2) {
            mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
            if (v3 != 0) {
                mUnk_46c = v3 - 1;
            } else {
                mUnk_46c = func_ov000_0209ac8c(this, &mUnk_5c);
            }
            func_ov010_020e0558(data_ov010_021260fc);
        } else {
            if (v3 != 0) {
                mUnk_2bd = v3 - 1;
            } else {
                mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
            }
            if (v2 == 1) {
                func_ov010_020e0558(data_ov010_02126124);
            } else {
                mUnk_471 = 2;
                func_ov010_020e0558(data_ov010_0212612c);
            }
        }
    }
    return 1;
}

BOOL UnkStruct_021261d4::func_ov010_020df358() {
    func_0200b83c(0x11);
    return 1;
}

void UnkStruct_021261d4::func_v33() {
    UnkStruct_020986e0::func_v33();
    mUnk_438.mUnk_00 = mUnk_438.mUnk_00 & ~0x2700000;
    mUnk_444.mUnk_00 = mUnk_444.mUnk_00 & ~0x300000;
    mUnk_450.mUnk_00 = mUnk_450.mUnk_00 & ~0x2700000;
    mUnk_1d0.mUnk_8e = -1;
}

void UnkStruct_021261d4::func_v32() {
    UnkStruct_020986e0::func_v32();
    mUnk_438.mUnk_00 = mUnk_438.mUnk_00 | 0x2700000;
    mUnk_444.mUnk_00 = mUnk_444.mUnk_00 | 0x300000;
    mUnk_450.mUnk_00 = mUnk_450.mUnk_00 | 0x2700000;
    mUnk_1d0.mUnk_8e = mUnk_11e;
    mUnk_2c6 = mUnk_2c6 | 1;
    if (mUnk_470 != 0) {
        mUnk_9c.mUnk_04 = -0x8000;
    } else {
        mUnk_9c.mUnk_04 = 0;
    }
}

BOOL UnkStruct_021261d4::func_v26() {
    if (func_ov010_020dfb94() != 0) {
        mUnk_2bd = func_02020608(mUnk_11e)->mUnk_2bd;
        if (func_ov000_0209ff98() != 0) {
            mUnk_120.func_ov000_020a4658();
            func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
            func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
            func_v62(0, 0x3000, -0x300, 0);
            return 1;
        }
        func_v36();
        mUnk_340 = 0;
        func_ov010_020e0558(data_ov010_02126144);
        return 1;
    }
    return UnkStruct_020986e0::func_v26();
}

void UnkStruct_021261d4::func_v36() {
    UnkStruct_020986e0::func_v36();
    mUnk_466 = 0;
}

void UnkStruct_021261d4::func_v35() {
    UnkStruct_020986e0::func_v35();
    if (mUnk_468 > 0x60) {
        mUnk_466 = mUnk_468;
    }
    mUnk_471 = 1;
}

BOOL UnkStruct_021261d4::func_ov010_020df548() {
    if (mUnk_473 == 0) {
        mUnk_3f4.func_0200b510(data_ov011_0212f018, 6, 2, 0x1000, 0);
        mUnk_46c = 0;
        mUnk_cc.x = 0;
        mUnk_dc.x = 0;
        mUnk_dc.y = -0x4000;
        mUnk_dc.z = 0;
        mUnk_473 = mUnk_473 + 1;
    } else if (mUnk_473 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020990d4();
        mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mUnk_7c);
        func_ov000_02099040();
        if ((mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
            mUnk_46d = 1;
            mUnk_cc.y = 0;
        } else {
            mUnk_46d = 0;
        }
        if (mUnk_3f4.func_0200b44c() != 0) {
            func_ov010_020e0558(data_ov010_0212614c);
        }
    }
    return 1;
}

BOOL UnkStruct_021261d4::func_ov010_020df644() {
    if (mUnk_473 == 0) {
        mUnk_3f4.func_0200b510(data_ov011_0212f018, 2, 2, 0x1000, 0);
        mUnk_2bd = mUnk_2bd ^ 1;
        mUnk_cc.x = 0;
        mUnk_dc.x = 0;
        mUnk_dc.y = -0x4000;
        mUnk_dc.z = 0;
        mUnk_473 = mUnk_473 + 1;
    } else if (mUnk_473 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020990d4();
        mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mUnk_7c);
        func_ov000_02099040();
        if ((mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
            mUnk_46d = 1;
            mUnk_cc.y = 0;
        } else {
            mUnk_46d = 0;
        }
        if (mUnk_3f4.func_0200b44c() != 0) {
            func_ov010_020e0558(data_ov010_02126154);
            return 1;
        }
    }
    return 1;
}

void UnkStruct_021261d4::func_v39() {
    UnkStruct_020986e0::func_v39();
    mUnk_438.mUnk_00 = mUnk_438.mUnk_00 & ~0x2700000;
    mUnk_444.mUnk_00 = mUnk_444.mUnk_00 & ~0x300000;
    mUnk_450.mUnk_00 = mUnk_450.mUnk_00 & ~0x2700000;
    ((UnkStruct_020a6c28 *) &mUnk_1d0)
        ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) &mUnk_444, (Unk020abcfcB *) &mUnk_438, &mUnk_450, 0);
    mUnk_1d0.mUnk_8e = -1;
    mUnk_473 = 0;
    func_ov010_020e0558(data_ov010_0212615c);
}

void UnkStruct_021261d4::func_v38() {
    UnkStruct_020986e0::func_v38();
    mUnk_438.mUnk_00 = mUnk_438.mUnk_00 | 0x2700000;
    mUnk_444.mUnk_00 = mUnk_444.mUnk_00 | 0x300000;
    mUnk_450.mUnk_00 = mUnk_450.mUnk_00 | 0x2700000;
    ((UnkStruct_020a6c28 *) &mUnk_1d0)
        ->func_ov000_020ab010((s32) this, &data_ov000_020c1fa8, (Unk020abcfcB *) &mUnk_438, &mUnk_450, 0);
    mUnk_1d0.mUnk_8e = mUnk_11e;
    mUnk_3f4.func_0200b510(data_ov011_0212f018, 1, 1, 0x2000, 3);
    mUnk_2c6 = mUnk_2c6 | 1;
    if (mUnk_470 != 0) {
        mUnk_9c.mUnk_04 = -0x8000;
    } else {
        mUnk_9c.mUnk_04 = 0;
    }
}

BOOL UnkStruct_021261d4::func_ov010_020df8b4() {
    if (mUnk_473 == 0) {
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
        mUnk_3f4.func_0200b510(data_ov011_0212f018, 3, 2, 0x1000, 0);
        mUnk_471 = 0;
        mUnk_470 = 0;
        mUnk_9c.mUnk_04 = 0;
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mUnk_dc.x = 0;
        mUnk_dc.y = -0x4000;
        mUnk_dc.z = 0;
        mUnk_473 = mUnk_473 + 1;
    } else if (mUnk_473 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020990d4();
        mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mUnk_7c);
        func_ov000_02099040();
        if ((mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
            mUnk_cc.y = 0;
        }
        if (mUnk_3f4.func_0200b44c() != 0) {
            if (mUnk_2bd == func_ov000_0209acd4(this, &mUnk_5c)) {
                func_ov010_020e0558(data_ov010_0212616c);
            } else {
                func_ov010_020e0558(data_ov010_02126164);
            }
            return 1;
        }
    }
    return 1;
}
