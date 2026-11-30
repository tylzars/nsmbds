#include "ov024/code_0213d9e0_ov024.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_0213f6f0::~UnkStruct_0213f6f0() {}

BOOL UnkStruct_0213f6f0::func_v3() {
    return TRUE;
}

BOOL UnkStruct_0213f6f0::func_v20() {
    func_ov024_0213e290();
    func_ov000_0209adb0(0);
    return TRUE;
}

BOOL UnkStruct_0213f6f0::func_ov024_0213db20() {
    if (func_v13(0x60, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 - 0x4000;
    mUnk_4e4 = 0;
    mUnk_4e8 = mUnk_08 & 0xf;
    if (mUnk_0c == 0x25) {
        func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, (Unk020a47a0 *) data_ov024_0213f1f8,
                            0);
        ((UnkStruct_020abcfc *) &mUnk_1d0)
            ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) data_ov024_0213f1d8,
                                  (Unk020abcfcB *) data_ov024_0213f1e8, 0, 0);
        mUnk_f0 = 0xb33;
        mUnk_f4 = 0xb33;
        mUnk_f8 = 0xb33;
        mUnk_8c.mUnk_04.x = 0;
        mUnk_8c.mUnk_04.y = 0x12000;
        mUnk_8c.mUnk_04.z = 0;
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
        func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, (Unk020a47a0 *) data_ov024_0213f214,
                            0);
        ((UnkStruct_020abcfc *) &mUnk_1d0)
            ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) &mUnk_4d0, (Unk020abcfcB *) data_ov024_0213f1c8, 0, 0);
        mUnk_f0 = 0x1666;
        mUnk_f4 = 0x1666;
        mUnk_f8 = 0x1666;
        mUnk_8c.mUnk_04.x = 0;
        mUnk_8c.mUnk_04.y = 0x24000;
        mUnk_8c.mUnk_04.z = 0;
    }
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    mUnk_49d = 0xff;
    mUnk_49c = 0;
    mUnk_484.mUnk_04 = 0;
    mUnk_484.mUnk_08 = 0;
    mUnk_490.mUnk_04 = 0;
    mUnk_490.mUnk_08 = 0;
    mUnk_e0 = 0;
    mUnk_e4 = -0x8000;
    mUnk_e8 = 0;
    mUnk_bc = -0x400;
    func_ov024_0213e2d8(&data_ov024_0213faa0);
    return TRUE;
}

BOOL UnkStruct_0213f6f0::func_ov024_0213dcfc() {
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

BOOL UnkStruct_0213f6f0::func_ov024_0213dd74() {
    s8 v1 = mUnk_4f0;
    if (v1 == 0) {
        mUnk_4f0 = v1 + 1;
        ((UnkStruct_020abcfc *) &mUnk_1d0)->func_ov000_020ab05c();
    } else if (v1 != -1) {
        mUnk_d4 = 0xe00;
        func_ov000_020a0a70();
        if (((UnkStruct_020a8140 *) &mUnk_1d0)->func_ov000_020aa990(0) != 0) {
            func_ov024_0213e2d8(&data_ov024_0213faa0);
            mUnk_4f1 = 12;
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

BOOL UnkStruct_0213f6f0::func_ov024_0213de60() {
    s8 v1 = mUnk_4f0;
    if (v1 == 0) {
        mUnk_4f0 = v1 + 1;
        mUnk_d4 = 0;
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_020a0a70();
        u32 v2 = ((UnkStruct_020a8140 *) &mUnk_1d0)->func_ov000_020a917c();
        if (v2 != 0) {
            if (mUnk_4e8 != 0) {
                if (v2 & 0x400) {
                    mUnk_d4 = 0;
                }
            }
            if (v2 & 0x10000000) {
                mUnk_4d0 = 1;
                mUnk_d4 = 0;
                func_ov010_020f982c(3, mUnk_2be);
                func_ov024_0213df50();
                ((UnkStruct_020abcfc *) &mUnk_1d0)->func_ov000_020ab05c();
            } else {
                func_ov024_0213e2d8(&data_ov024_0213fab8);
                mUnk_4f1 = 0x40;
                mUnk_d4 = 0;
                if (func_02012398(0x8a, (Unk02012038 *) &mUnk_5c) != 0) {
                    func_ov010_020f982c(3, mUnk_2be);
                    func_ov024_0213df50();
                }
            }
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
            mUnk_d4 = 0;
        }
    }
    return TRUE;
}

BOOL UnkStruct_0213f6f0::func_v24() {
    mUnk_9c.mUnk_06 = 0;
    func_ov000_020a0a70();
    func_ov000_020a08a4();
    func_ov000_0209adb0((u32) ((mUnk_2c6 & 2) << 15) >> 16);
    return TRUE;
}

BOOL UnkStruct_0213f6f0::func_v23() {
    mUnk_9c.mUnk_06 = 0;
    func_ov000_020a08a4();
    func_ov000_020a0a70();
    func_ov000_0209adb0((u32) ((mUnk_2c6 & 2) << 15) >> 16);
    return TRUE;
}

void UnkStruct_0213f6f0::func_ov000_0209d988() {
    UnkStruct_020986e0::func_ov000_0209d988();
    func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
    mUnk_9c.mUnk_06 = 0;
}

void UnkStruct_0213f6f0::func_ov000_0209cbf8() {
    UnkStruct_020986e0::func_ov000_0209cbf8();
    mUnk_9c.mUnk_06 = 0;
}

void UnkStruct_0213f6f0::func_ov000_0209d568() {
    UnkStruct_020986e0::func_ov000_0209d568();
    mUnk_9c.mUnk_06 = 0;
}

void UnkStruct_0213f6f0::func_ov000_0209d158() {
    UnkStruct_020986e0::func_ov000_0209d158();
    mUnk_9c.mUnk_06 = 0;
}

void UnkStruct_0213f6f0::func_ov000_0209d2a0() {
    UnkStruct_020986e0::func_ov000_0209d2a0();
    mUnk_9c.mUnk_06 = 0;
}

void UnkStruct_0213f6f0::func_ov024_0213e290() {
    if (mUnk_4cc == 0) {
        func_ov024_0213e2d8(&data_ov024_0213faa0);
    }
    (this->*(*mUnk_4cc))();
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

BOOL func_ov024_0213e364(void) {
    func_02009c64(0x4f2, 0);
    func_02009c64(0x4f3, 0);
    return TRUE;
}

UnkStruct_0213f80c *func_ov024_0213e398(void) {
    return new UnkStruct_0213f80c;
}

UnkStruct_0213f6f0 *func_ov024_0213e400(void) {
    return new UnkStruct_0213f6f0;
}

UnkStruct_0213f80c::~UnkStruct_0213f80c() {}

Unk0213f6f0Fn data_ov024_0213faa0 = &UnkStruct_0213f6f0::func_ov024_0213e0cc;
Unk0213f6f0Fn data_ov024_0213faa8 = &UnkStruct_0213f6f0::func_ov024_0213e04c;
Unk0213f6f0Fn data_ov024_0213fa98 = &UnkStruct_0213f6f0::func_ov024_0213dfa8;
Unk0213f6f0Fn data_ov024_0213fa90 = &UnkStruct_0213f6f0::func_ov024_0213de60;
Unk0213f6f0Fn data_ov024_0213fab8 = &UnkStruct_0213f6f0::func_ov024_0213ddec;
Unk0213f6f0Fn data_ov024_0213fab0 = &UnkStruct_0213f6f0::func_ov024_0213dd74;
