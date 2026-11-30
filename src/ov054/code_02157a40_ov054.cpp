#include "ov054/code_02157a40_ov054.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_0216d888::UnkStruct_0216d888() : mUnk_3f4(0) {}

inline UnkStruct_0216d888::~UnkStruct_0216d888() {}

inline UnkStruct_0216d774::UnkStruct_0216d774() : mUnk_4ac(0) {}

Unk0216d774Fn data_ov054_02171790 = &UnkStruct_0216d774::func_ov054_02158150;
Unk0216d774Fn data_ov054_02171788 = &UnkStruct_0216d774::func_ov054_02157fc4;
Unk0216d774Fn data_ov054_02171798 = &UnkStruct_0216d774::func_ov054_02157e38;

UnkStruct_0216d774::~UnkStruct_0216d774() {}

BOOL UnkStruct_0216d774::func_v3() {
    mUnk_41c.func_ov000_020ab350();
    return 1;
}

BOOL UnkStruct_0216d774::func_v9() {
    func_0200d578(((Unk0200bed4A **) &data_ov011_0212f180)[8], mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 + mUnk_3f4.mUnk_08 * 8,
                  0x20, 0, 0, (s32 *) &mUnk_3f4, 0, 0, 0);
    if (mUnk_4c1 == 0) {
        func_0200d578(data_ov011_0212f0d8[mUnk_4be], mUnk_5c.mUnk_04,
                      mUnk_5c.mUnk_08 + MUL_FIXED12_ROUNDED(mUnk_4ac.mUnk_08, 0x8000), 0x20, 0, 3, (s32 *) &mUnk_4ac, 0,
                      0, 0);
    }
    return 1;
}

BOOL UnkStruct_0216d774::func_v6() {
    func_ov054_021584a0();
    mUnk_41c.func_ov000_020ab2cc();
    mUnk_412 = 0;
    mUnk_413 = 0;
    mUnk_405 = -1;
    mUnk_406 = -1;
    mUnk_407 = -1;
    mUnk_408 = -1;
    mUnk_40d = -1;
    mUnk_40e = -1;
    mUnk_411 = 0;
    return 1;
}

BOOL UnkStruct_0216d774::func_ov054_02157cc8() {
    mUnk_49c.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_49c.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_49c.mUnk_0c = mUnk_5c.mUnk_0c;
    if (func_ov010_020cdc4c(mUnk_5c.mUnk_04, mUnk_5c.mUnk_08) != 0) {
        mUnk_4c1 = 1;
        *data_ov000_020ca2ac |= 1;
        func_ov000_020af30c(data_ov000_020cad40, (u16) ((mUnk_5c.mUnk_04 - 0x8000) >> 12),
                            (u16) (-((mUnk_5c.mUnk_08 + 0x10000) >> 12)), 1, 0);
        return 0;
    }
    mUnk_4b8 = mUnk_08 & 0xf;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_48c.mUnk_04 = mUnk_f0;
    mUnk_48c.mUnk_08 = mUnk_f4;
    mUnk_48c.mUnk_0c = mUnk_f8;
    mUnk_4ac.mUnk_04 = 0x1000;
    mUnk_4ac.mUnk_08 = 0x1000;
    mUnk_41c.func_ov000_020ab7b8(this, &data_ov054_0216d750, 0, 0, (UnkStruct_020391e8 *) &mUnk_48c);
    mUnk_41c.func_ov000_020ab3b4();
    mUnk_3dd = 1;
    mUnk_400 = mUnk_5c.mUnk_08;
    mUnk_4ba = 0;
    mUnk_4be = 0;
    ((UnkStruct_020cee6c *) this)->func_ov010_020cee6c();
    func_ov054_021584e8(&data_ov054_02171790);
    UnkStruct_0216d774::func_v9();
    return 1;
}

BOOL UnkStruct_0216d774::func_ov054_02157e38() {
    s8 v1 = mUnk_4c4;
    if (v1 == 0) {
        mUnk_d4 = -0x2000;
        mUnk_4c4 = mUnk_4c4 + 1;
    } else if (v1 != -1) {
        mUnk_d4 = mUnk_d4 + 0x400;
        if (mUnk_d4 >= 0x2000) {
            mUnk_d4 = 0x2000;
        }
        if (mUnk_d4 > 0) {
            mUnk_3f4.mUnk_04 = mUnk_3f4.mUnk_04 + 0x80;
            if (mUnk_3f4.mUnk_04 >= 0x1480) {
                mUnk_3f4.mUnk_04 = 0x1480;
            }
        } else {
            mUnk_3f4.mUnk_04 = mUnk_3f4.mUnk_04 - 0x80;
            if (mUnk_3f4.mUnk_04 <= 0x1000) {
                mUnk_3f4.mUnk_04 = 0x1000;
            }
        }
        mUnk_3f4.mUnk_08 = mUnk_3f4.mUnk_04;
        func_ov000_020a0a70();
        func_ov054_021582b0();
        if (mUnk_400 <= mUnk_5c.mUnk_08) {
            mUnk_5c.mUnk_08 = mUnk_400;
            mUnk_40b = 0;
            mUnk_40c = 0;
            mUnk_3f4.mUnk_04 = 0x1000;
            mUnk_3f4.mUnk_08 = 0x1000;
            func_ov000_020af30c(data_ov000_020cad40, (u16) ((mUnk_5c.mUnk_04 - 0x8000) >> 12),
                                (u16) (-((mUnk_5c.mUnk_08 + 0x10000) >> 12)), 1, 0);
            func_ov010_020cdb80(mUnk_49c.mUnk_04, mUnk_49c.mUnk_08, 1);
            mUnk_4c1 = 1;
            if (data_ov054_0216c0e8[(u16) ((mUnk_4b8 << 2) + mUnk_4ba)] != 2) {
                func_ov054_021581fc();
            }
            func_0204d08c((Unk0204ccec *) this);
        }
    }
    return 1;
}

BOOL UnkStruct_0216d774::func_ov054_02157fc4() {
    s8 v1 = mUnk_4c4;
    if (v1 == 0) {
        mUnk_d4 = 0x2000;
        mUnk_4c4 = mUnk_4c4 + 1;
    } else if (v1 != -1) {
        mUnk_d4 = mUnk_d4 - 0x400;
        if (mUnk_d4 <= -0x2000) {
            mUnk_d4 = -0x2000;
        }
        if (mUnk_d4 > 0) {
            mUnk_3f4.mUnk_04 = mUnk_3f4.mUnk_04 + 0x80;
            if (mUnk_3f4.mUnk_04 >= 0x1480) {
                mUnk_3f4.mUnk_04 = 0x1480;
            }
        } else {
            mUnk_3f4.mUnk_04 = mUnk_3f4.mUnk_04 - 0x80;
            if (mUnk_3f4.mUnk_04 <= 0x1000) {
                mUnk_3f4.mUnk_04 = 0x1000;
            }
        }
        mUnk_3f4.mUnk_08 = mUnk_3f4.mUnk_04;
        func_ov000_020a0a70();
        func_ov054_021582b0();
        if (mUnk_400 >= mUnk_5c.mUnk_08) {
            mUnk_5c.mUnk_08 = mUnk_400;
            mUnk_40b = 0;
            mUnk_40c = 0;
            mUnk_3f4.mUnk_04 = 0x1000;
            mUnk_3f4.mUnk_08 = 0x1000;
            func_ov000_020af30c(data_ov000_020cad40, (u16) ((mUnk_5c.mUnk_04 - 0x8000) >> 12),
                                (u16) (-((mUnk_5c.mUnk_08 + 0x10000) >> 12)), 1, 0);
            func_ov010_020cdb80(mUnk_49c.mUnk_04, mUnk_49c.mUnk_08, 1);
            mUnk_4c1 = 1;
            if (data_ov054_0216c0e8[(u16) ((mUnk_4b8 << 2) + mUnk_4ba)] != 2) {
                func_ov054_021581fc();
            }
            func_0204d08c((Unk0204ccec *) this);
        }
    }
    return 1;
}

BOOL UnkStruct_0216d774::func_ov054_02158150() {
    s8 v1 = mUnk_4c4;
    if (v1 == 0) {
        mUnk_4c4 = v1 + 1;
        mUnk_4bc = 9;
    } else if (v1 != -1) {
        if (func_ov054_021582b0() != 0) {
            return 1;
        }
        if (mUnk_4c1 == 0) {
            if (mUnk_4bc != 0) {
                mUnk_4bc = mUnk_4bc - 1;
            } else {
                mUnk_4bc = 9;
                mUnk_4ba = (mUnk_4ba + 1) & 3;
                mUnk_4be = data_ov054_0216c0d8[(u16) ((mUnk_4b8 << 2) + mUnk_4ba)];
            }
        }
    }
    return 1;
}

// non-matching: regs, sched: ldr r1, [r4, #104] with orr r0, r5, #524288 and orr r0, r0, r2, lsl #31 vs ldr r0, [r4,
// #104] with orr r1, r5, #524288 and orr r1, r1, r2, lsl #31; orr r1, r0, ip, lsl #5 before add r2, sp, #8 vs after it;
// 6 words differ (first +0x4c)
void UnkStruct_0216d774::func_ov054_021581fc() {
    s32 v2 = data_ov054_0216c0e8[(u16) ((mUnk_4b8 << 2) + mUnk_4ba)];
    u8 v3 = mUnk_4c0;
    u8 v4 = mUnk_4c2;
    UnkStruct_02039208 v1(mUnk_5c);
    func_ov000_020a0b64(0x1f, v2 | 0x80000 | (v4 << 31) | (v3 << 5), &v1, 0, 0, 0);
    if (v2 != 2) {
        func_02012398(0x174, (Unk02012038 *) &mUnk_5c);
    } else {
        func_02012398(0x16c, (Unk02012038 *) &mUnk_5c);
    }
}

BOOL UnkStruct_0216d774::func_ov054_021582b0() {
    if (mUnk_488 == &data_ov054_02171790) {
        s8 v4;
        if (mUnk_411 != 0) {
            s8 v1 = mUnk_40d;
            if (v1 != -1) {
                mUnk_4c3 = v1;
                v4 = mUnk_40f;
            }
            v1 = mUnk_40e;
            if (v1 != -1) {
                mUnk_4c3 = v1;
                v4 = mUnk_410;
            }
            mUnk_41c.func_ov000_020ab350();
            func_ov000_0209eefc(mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 + 0x8000, (u8) v4, 0, 1, mUnk_4c3, 1);
            func_020200d4(mUnk_4c3, 10);
            func_ov000_02099884(0);
            return 1;
        }
        s32 v2 = 0;
        if (mUnk_412 != 0) {
            mUnk_4c3 = 0;
            s8 v3 = mUnk_407;
            if (v3 != -1) {
                mUnk_4c3 = v3;
            }
            v3 = mUnk_408;
            if (v3 != -1) {
                mUnk_4c3 = v3;
            }
            mUnk_4c0 = 2;
            v2 = 1;
        }
        if (mUnk_413 == 2) {
            mUnk_4c3 = 0;
            s8 v3 = mUnk_405;
            if (v3 != -1) {
                mUnk_4c3 = v3;
            }
            v3 = mUnk_406;
            if (v3 != -1) {
                mUnk_4c3 = v3;
            }
            mUnk_4c0 = 3;
            v2 = 2;
        }
        if (v2 != 0) {
            mUnk_4c2 = 0;
            if (v2 == 1) {
                func_ov054_021584e8(&data_ov054_02171788);
            } else {
                func_ov054_021584e8(&data_ov054_02171798);
            }
            if (mUnk_4c1 == 0) {
                if (data_ov054_0216c0e8[(u16) ((mUnk_4b8 << 2) + mUnk_4ba)] == 2) {
                    func_ov054_021581fc();
                    mUnk_4c1 = 1;
                }
            }
            return 1;
        }
    }
    return 0;
}

void UnkStruct_0216d774::func_ov054_021584a0() {
    if (mUnk_488 == 0) {
        func_ov054_021584e8(&data_ov054_02171788);
    }
    (this->*(*mUnk_488))();
}

BOOL UnkStruct_0216d774::func_ov054_021584e8(Unk0216d774Fn *a) {
    if (mUnk_488 != a) {
        if (mUnk_488 != 0) {
            mUnk_4c4 = -1;
            (this->*(*mUnk_488))();
        }
        mUnk_488 = a;
        mUnk_4c4 = 0;
        (this->*(*mUnk_488))();
    }
    return 1;
}

UnkStruct_0216d774 *func_ov054_02158574(void) {
    return new UnkStruct_0216d774;
}

UnkStruct_0216d9f4::~UnkStruct_0216d9f4() {}

BOOL UnkStruct_0216d9f4::func_v3() {
    mUnk_420.func_ov000_020ab350();
    return 1;
}

BOOL UnkStruct_0216d9f4::func_v9() {
    u16 v1 = mUnk_4b0;
    if (mUnk_4b8 != 0) {
        v1 = 2;
    }
    func_0200d578(((Unk0200bed4A **) &data_ov011_0212f180)[data_ov054_0216c114[v1]], mUnk_5c.mUnk_04, mUnk_5c.mUnk_08,
                  0x20, 0, 0, (s32 *) &mUnk_3f4, (u16) mUnk_9c.mUnk_08, 0, 0);
    return 1;
}

BOOL UnkStruct_0216d9f4::func_v20() {
    func_ov054_021591f8();
    mUnk_420.func_ov000_020ab2cc();
    mUnk_412 = 0;
    mUnk_407 = -1;
    mUnk_408 = -1;
    mUnk_409 = -1;
    mUnk_40a = -1;
    mUnk_405 = -1;
    mUnk_406 = -1;
    mUnk_40d = -1;
    mUnk_40e = -1;
    mUnk_413 = 0;
    mUnk_411 = 0;
    func_ov000_0209adb0(0);
    return 1;
}

BOOL UnkStruct_0216d9f4::func_ov054_021588b0() {
    if (mUnk_0c == 0xfc) {
        mUnk_4b0 = 0;
    } else {
        mUnk_4b0 = 1;
    }
    if ((*data_ov000_020ca2ac & 2) == 0) {
        mUnk_4b8 = 0;
    } else {
        mUnk_4b8 = 1;
        mUnk_418 = 1;
        mUnk_36c.mUnk_04 = 0x1a0;
        mUnk_36c.mUnk_08 = 0x10;
        mUnk_384.mUnk_04 = 0;
        mUnk_384.mUnk_08 = 0x20;
        mUnk_378.mUnk_04 = 0x40;
        mUnk_378.mUnk_08 = 0x40;
    }
    mUnk_49c.mUnk_04 = mUnk_5c.mUnk_04 >> 12;
    mUnk_49c.mUnk_08 = -(mUnk_5c.mUnk_08 >> 12);
    if (func_ov000_020af790((Unk020af0cc *) data_ov000_020cad40, (u16) mUnk_49c.mUnk_04, (u16) mUnk_49c.mUnk_08) != 0) {
        mUnk_4b8 = 1;
        mUnk_418 = 1;
        mUnk_36c.mUnk_04 = 0x1a0;
        mUnk_36c.mUnk_08 = 0x10;
        mUnk_384.mUnk_04 = 0;
        mUnk_384.mUnk_08 = 0x20;
        mUnk_378.mUnk_04 = 0x40;
        mUnk_378.mUnk_08 = 0x40;
    }
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    u32 v1 = mUnk_08;
    mUnk_4ac = v1 & 0xf;
    mUnk_4b4 = (v1 >> 4) & 0xf;
    mUnk_48c.mUnk_04 = mUnk_f0;
    mUnk_48c.mUnk_08 = mUnk_f4;
    mUnk_48c.mUnk_0c = mUnk_f8;
    mUnk_420.func_ov000_020ab7b8(this, &data_ov054_0216d9d0, 0, 0, (UnkStruct_020391e8 *) &mUnk_48c);
    mUnk_420.mUnk_60 = 0x80000;
    mUnk_420.mUnk_6b = 0x10;
    mUnk_420.func_ov000_020ab3b4();
    mUnk_400 = mUnk_5c.mUnk_08;
    mUnk_4b2 = 0;
    mUnk_4a8 = 0;
    mUnk_4b6 = 0;
    ((UnkStruct_020cee6c *) this)->func_ov010_020cee6c();
    mUnk_3dd = 1;
    func_ov054_02159240(&data_ov054_021717a8);
    return 1;
}

BOOL UnkStruct_0216d9f4::func_ov054_02158a94() {
    s8 v1 = mUnk_4bd;
    if (v1 == 0) {
        mUnk_d4 = -0x2800;
        mUnk_4bd = mUnk_4bd + 1;
    } else if (v1 != -1) {
        mUnk_d4 = mUnk_d4 + 0x400;
        if (mUnk_d4 >= 0x2000) {
            mUnk_d4 = 0x2000;
        }
        if (mUnk_d4 > 0) {
            mUnk_3f4.mUnk_04 = mUnk_3f4.mUnk_04 + 0x80;
            if (mUnk_3f4.mUnk_04 >= 0x1480) {
                mUnk_3f4.mUnk_04 = 0x1480;
            }
        } else {
            mUnk_3f4.mUnk_04 = mUnk_3f4.mUnk_04 - 0x80;
            if (mUnk_3f4.mUnk_04 <= 0x1000) {
                mUnk_3f4.mUnk_04 = 0x1000;
            }
        }
        mUnk_3f4.mUnk_08 = mUnk_3f4.mUnk_04;
        func_ov000_020a0a70();
        if (mUnk_400 <= mUnk_5c.mUnk_08) {
            if (mUnk_4ac != 0) {
                func_ov054_0215914c();
            }
            mUnk_3f4.mUnk_04 = 0x1000;
            mUnk_3f4.mUnk_08 = 0x1000;
            mUnk_5c.mUnk_08 = mUnk_400;
            mUnk_4b8 = 1;
            mUnk_418 = 1;
            mUnk_9c.mUnk_08 = 0;
            mUnk_36c.mUnk_04 = 0x1a0;
            mUnk_36c.mUnk_08 = 0x10;
            mUnk_384.mUnk_04 = 0;
            mUnk_384.mUnk_08 = 0x20;
            mUnk_378.mUnk_04 = 0x40;
            mUnk_378.mUnk_08 = 0x40;
            *mUnk_3d8 |= 2;
            func_ov054_02159240(&data_ov054_021717a8);
        }
    }
    return 1;
}

BOOL UnkStruct_0216d9f4::func_ov054_02158be8() {
    s8 v1 = mUnk_4bd;
    if (v1 == 0) {
        mUnk_d4 = 0x2800;
        mUnk_4bd = mUnk_4bd + 1;
    } else if (v1 != -1) {
        mUnk_d4 = mUnk_d4 - 0x400;
        if (mUnk_d4 <= -0x2000) {
            mUnk_d4 = -0x2000;
        }
        if (mUnk_d4 > 0) {
            mUnk_3f4.mUnk_04 = mUnk_3f4.mUnk_04 + 0x80;
            if (mUnk_3f4.mUnk_04 >= 0x1480) {
                mUnk_3f4.mUnk_04 = 0x1480;
            }
        } else {
            mUnk_3f4.mUnk_04 = mUnk_3f4.mUnk_04 - 0x80;
            if (mUnk_3f4.mUnk_04 <= 0x1000) {
                mUnk_3f4.mUnk_04 = 0x1000;
            }
        }
        mUnk_3f4.mUnk_08 = mUnk_3f4.mUnk_04;
        func_ov000_020a0a70();
        if (mUnk_400 >= mUnk_5c.mUnk_08) {
            if (mUnk_4ac != 0) {
                func_ov054_0215914c();
            }
            mUnk_3f4.mUnk_04 = 0x1000;
            mUnk_3f4.mUnk_08 = 0x1000;
            mUnk_5c.mUnk_08 = mUnk_400;
            mUnk_4b8 = 1;
            mUnk_9c.mUnk_08 = 0;
            mUnk_418 = 1;
            mUnk_36c.mUnk_04 = 0x1a0;
            mUnk_36c.mUnk_08 = 0x10;
            mUnk_384.mUnk_04 = 0;
            mUnk_384.mUnk_08 = 0x20;
            mUnk_378.mUnk_04 = 0x40;
            mUnk_378.mUnk_08 = 0x40;
            *mUnk_3d8 |= 2;
            func_ov054_02159240(&data_ov054_021717a8);
        }
    }
    return 1;
}

BOOL UnkStruct_0216d9f4::func_ov054_02158d3c() {
    s8 v1 = mUnk_4bd;
    if (v1 == 0) {
        mUnk_4bd = v1 + 1;
    } else if (v1 != -1) {
        func_ov054_02158e8c();
        if (mUnk_4b8 != 0) {
            return 1;
        }
        if (mUnk_4b6 != 0) {
            mUnk_4b6 = mUnk_4b6 - 1;
        } else {
            mUnk_4a8 = mUnk_4a8 + 0x800;
            u16 v2 = mUnk_4b2;
            u32 v3 = data_ov054_0216c10c[v2];
            if (mUnk_4a8 >= v3) {
                if (v2 == 1) {
                    mUnk_4a8 = 0;
                } else {
                    mUnk_4a8 = v3;
                }
                mUnk_4b2 = (mUnk_4b2 + 1) & 1;
                mUnk_4b6 = 0x50;
            }
        }
        if (mUnk_4b4 == 0) {
            mUnk_9c.mUnk_08 = mUnk_4a8;
        } else {
            mUnk_9c.mUnk_08 = -mUnk_4a8;
        }
        if (mUnk_4b6 == 0) {
            s32 v4 = -1;
            if (mUnk_405 != -1) {
                v4 = mUnk_405;
            }
            if (mUnk_406 != -1) {
                v4 = mUnk_406;
            }
            if (v4 >= 0) {
                Unk02020608 *v5 = func_02020608(v4);
                Unk0209a23c *v6 = (Unk0209a23c *) &v5->mUnk_cc;
                s32 v7;
                if (mUnk_4b4 != 0) {
                    v7 = -0x3000;
                } else {
                    v7 = 0x3000;
                }
                v6->mUnk_04 = v7;
                v5->mUnk_b4 = v7;
                s32 v8 = v6->mUnk_0c;
                s32 v9 = v6->mUnk_08;
                s32 v10 = v6->mUnk_04;
                v5->mUnk_cc.mUnk_04 = v10;
                v5->mUnk_cc.mUnk_08 = v9;
                v5->mUnk_d8 = v8;
            }
        }
    }
    return 1;
}
