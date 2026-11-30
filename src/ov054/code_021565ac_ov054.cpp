#include "ov054/code_021565ac_ov054.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

Unk0216d3c8Fn data_ov054_02171768 = &UnkStruct_0216d3c8::func_ov054_02156890;

BOOL UnkStruct_0216d298::func_ov054_021565ac(Unk0216d298Fn *a) {
    if (mUnk_408 != a) {
        if (mUnk_408 != 0) {
            mUnk_422 = -1;
            (this->*(*mUnk_408))();
        }
        mUnk_408 = a;
        mUnk_422 = 0;
        (this->*(*mUnk_408))();
    }
    return 1;
}

UnkStruct_0216d298 *func_ov054_02156638(void) {
    return new UnkStruct_0216d298;
}

UnkStruct_0216d3c8::~UnkStruct_0216d3c8() {}

BOOL UnkStruct_0216d3c8::func_v20() {
    func_ov054_02156c90();
    if (mUnk_418 == 0) {
        func_ov000_0209adb0(0);
    }
    return 1;
}

BOOL UnkStruct_0216d3c8::func_ov054_02156758() {
    u32 v1 = mUnk_08;
    mUnk_404 = v1 & 0xf;
    mUnk_400 = (v1 >> 4) & 0xf;
    mUnk_40c = (v1 >> 12) & 0xf;
    mUnk_414 = (v1 >> 16) & 0xf;
    mUnk_410 = (v1 >> 28) & 0xf;
    mUnk_418 = 0;
    mUnk_3b4 = 1;
    if (mUnk_400 == 0) {
        mUnk_400 = mUnk_400 + 1;
    }
    if (mUnk_404 == 0) {
        mUnk_404 = mUnk_404 + 1;
    }
    mUnk_408 = (v1 >> 8) & 0xf;
    mUnk_3f8 = data_ov000_020ca2cc.mUnk_00 & data_0208af3c;
    if (mUnk_3f8 != 0) {
        if (mUnk_408 == 0) {
            func_ov054_021569cc(0, 1);
        } else {
            func_ov054_021569cc(1, 1);
            mUnk_418 = 1;
        }
        if (mUnk_410 != 0) {
            return 0;
        }
    }
    func_ov054_02156cd8(&data_ov054_02171768);
    return 1;
}

BOOL UnkStruct_0216d3c8::func_ov054_02156890() {
    s8 v1 = mUnk_41a;
    if (v1 == 0) {
        mUnk_41a = v1 + 1;
    } else if (v1 != -1) {
        u64 v2 = mUnk_334 & data_0208af3c;
        if (mUnk_408 == 0) {
            if (v2 != mUnk_3f8) {
                if (v2 != 0) {
                    func_ov054_021569cc(0, 0);
                    mUnk_418 = 1;
                } else {
                    func_ov054_021569cc(1, 0);
                    mUnk_418 = 0;
                }
                mUnk_3f8 = v2;
                if (mUnk_410 != 0) {
                    func_0204d08c((Unk0204ccec *) this);
                }
            }
        } else {
            if (v2 != mUnk_3f8) {
                if (v2 != 0) {
                    func_ov054_021569cc(1, 0);
                    mUnk_418 = 1;
                } else {
                    func_ov054_021569cc(0, 0);
                    mUnk_418 = 0;
                }
                mUnk_3f8 = v2;
                if (mUnk_410 != 0) {
                    func_0204d08c((Unk0204ccec *) this);
                }
            }
        }
    }
    return 1;
}

void UnkStruct_0216d3c8::func_ov054_021569cc(s32 a, s32 b) {
    UnkStruct_02039208 v1;
    u16 v6;
    u16 i;
    u16 v3;
    u16 v2;
    u16 v7;
    u16 v4;
    u16 v5;
    v7 = (mUnk_5c.mUnk_04 >> 12) & 0xfff0;
    v3 = (-(mUnk_5c.mUnk_08 >> 12)) & 0xfff0;
    v2 = v7;
    v4 = 1;
    v5 = v4;
    if (mUnk_414 == 2) {
        v4 = 0;
        v5 = v4;
    }
    if (a != 0) {
        v6 = data_ov054_0216c0a4[mUnk_40c];
    } else {
        v6 = 0;
    }
    for (i = 0; i < mUnk_404; i++) {
        u16 j;
        for (j = 0; j < mUnk_400; j++) {
            if (v4 != 0) {
                func_ov000_020af30c(data_ov000_020cad40, v7, v3, v6, 0);
                if (b == 0) {
                    if (a == 0) {
                        if (mUnk_40c != 2) {
                            u16 v10 = 0;
                            if (mUnk_40c == 4) {
                                v10 = 2;
                            }
                            if (mUnk_40c == 3) {
                                v10 = 1;
                            }
                            func_ov000_0209ee64(v7 << 12, (-v3) << 12, 2, 1, 0, 3, v10);
                        }
                    } else {
                        v1.mUnk_08 = (-(v3 + 8)) << 12;
                        v1.mUnk_04 = (v7 + 8) << 12;
                        v1.mUnk_0c = mUnk_5c.mUnk_0c;
                        if (mUnk_40c != 2) {
                            func_ov000_020a6e70(v1.mUnk_04, v1.mUnk_08, 0, -1);
                            func_02022b64(0x76, &v1);
                            func_02022b64(0x77, &v1);
                            func_02022b64(0x78, &v1);
                        }
                        func_02012398(0x70, (Unk02012038 *) &v1);
                    }
                }
            }
            if (mUnk_414 != 0) {
                v4 = v4 ^ 1;
            }
            v7 = v7 + 0x10;
        }
        if (mUnk_414 != 0) {
            v4 = v5 ^ 1;
            v5 = v4;
        }
        v3 = v3 + 0x10;
        v7 = v2;
    }
}

void UnkStruct_0216d3c8::func_ov054_02156c90() {
    if (mUnk_3f4 == 0) {
        func_ov054_02156cd8(&data_ov054_02171768);
    }
    (this->*(*mUnk_3f4))();
}

BOOL UnkStruct_0216d3c8::func_ov054_02156cd8(Unk0216d3c8Fn *a) {
    if (mUnk_3f4 != a) {
        if (mUnk_3f4 != 0) {
            mUnk_41a = -1;
            (this->*(*mUnk_3f4))();
        }
        mUnk_3f4 = a;
        mUnk_41a = 0;
        (this->*(*mUnk_3f4))();
    }
    return 1;
}

UnkStruct_0216d3c8 *func_ov054_02156d64(void) {
    return new UnkStruct_0216d3c8;
}

UnkStruct_0216d4f0::~UnkStruct_0216d4f0() {}

BOOL UnkStruct_0216d4f0::func_v20() {
    func_ov054_021570e0();
    func_ov000_0209adb0(0);
    return 1;
}

BOOL UnkStruct_0216d4f0::func_ov054_02156e74() {
    u32 v1 = mUnk_08;
    mUnk_3f8 = (v1 >> 28) & 0xf;
    if (mUnk_3f8 == 0 && data_ov000_020ca2a4.mUnk_00 != 0) {
        if ((data_ov000_020ca2cc.mUnk_00 & data_0208af3c) != 0) {
            return 0;
        }
    }
    mUnk_3fc = v1 & 0xff;
    if (mUnk_3fc == 0) {
        mUnk_3fc = 1;
    }
    mUnk_400 = mUnk_3fc;
    mUnk_404 = (v1 >> 8) & 0xf;
    mUnk_408 = 0;
    mUnk_3b4 = 1;
    mUnk_11d = 0;
    func_ov054_02157128(&data_ov054_02171770);
    return 1;
}

BOOL UnkStruct_0216d4f0::func_ov054_02156f44() {
    s8 v1 = mUnk_40c;
    if (v1 == 0) {
        mUnk_40c = v1 + 1;
    } else if (v1 != -1) {
        if (mUnk_3f8 != 0) {
            if ((s32) data_02088b94[0] > 0) {
                mUnk_408 = 1;
            }
            if (mUnk_408 != 0) {
                UnkStruct_02039208 v2(mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, 0);
                func_ov000_020a0b64(0x42, 0xb, &v2, 0, 0, 0);
                if (mUnk_3fc != 0) {
                    mUnk_3fc = mUnk_3fc - 1;
                }
                if (mUnk_3fc == 0) {
                    mUnk_408 = 0;
                    mUnk_3fc = mUnk_400;
                }
            }
        } else {
            if (*(u16 *) &mUnk_33c != 0) {
                if ((mUnk_334 & data_0208af3c) != 0) {
                    mUnk_408 = 1;
                }
            }
            if (mUnk_408 != 0) {
                UnkStruct_02039208 v3(mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, 0);
                func_ov000_020a0b64(0x42, (mUnk_404 << 4) | 4, &v3, 0, 0, 0);
                if (mUnk_3fc != 0) {
                    mUnk_3fc = mUnk_3fc - 1;
                }
                if (mUnk_3fc == 0) {
                    func_ov000_02099884(1);
                }
            }
        }
    }
    return 1;
}

void UnkStruct_0216d4f0::func_ov054_021570e0() {
    if (mUnk_3f4 == 0) {
        func_ov054_02157128(&data_ov054_02171770);
    }
    (this->*(*mUnk_3f4))();
}

BOOL UnkStruct_0216d4f0::func_ov054_02157128(Unk0216d4f0Fn *a) {
    if (mUnk_3f4 != a) {
        if (mUnk_3f4 != 0) {
            mUnk_40c = -1;
            (this->*(*mUnk_3f4))();
        }
        mUnk_3f4 = a;
        mUnk_40c = 0;
        (this->*(*mUnk_3f4))();
    }
    return 1;
}

UnkStruct_0216d4f0 *func_ov054_021571b4(void) {
    return new UnkStruct_0216d4f0;
}

UnkStruct_0216d620::~UnkStruct_0216d620() {}

BOOL UnkStruct_0216d620::func_v6() {
    func_ov054_02157934();
    if (mUnk_425 == 0) {
        func_ov054_021572c8();
    }
    return 1;
}

void UnkStruct_0216d620::func_ov054_021572c8() {
    if (func_020202a0() == 1) {
        Unk02020608 *v1 = func_02020608(data_020887f0);
        if (v1->mUnk_2be == mUnk_2be) {
            return;
        }
        func_ov000_02099884(1);
    } else {
        u8 v2 = func_02020608(0)->mUnk_2be;
        u8 v3 = func_02020608(1)->mUnk_2be;
        if (v2 == mUnk_2be) {
            return;
        }
        if (v3 == mUnk_2be) {
            return;
        }
        func_ov000_02099884(1);
    }
}

BOOL UnkStruct_0216d620::func_ov054_02157360() {
    s32 i;
    u32 v1 = mUnk_08;
    mUnk_429 = v1 >> 8;
    mUnk_425 = (v1 >> 28) & 0xf;
    mUnk_426[0] = 0;
    mUnk_426[1] = 0;
    mUnk_11d = 0;
    mUnk_3b4 = 1;
    for (i = 0; i < 8; i++) {
        mUnk_3f4[i] = 0;
    }
    if (mUnk_425 == 0) {
        func_ov054_0215797c(&data_ov054_02171780);
    } else {
        mUnk_424 = (v1 >> 24) & 0xf;
        func_ov054_0215797c(&data_ov054_02171778);
    }
    return 1;
}

// non-matching: regs: v7 in the mul and lsr in r1 vs r3, the ldrb [r5, #1062] and sub in r3 vs r2, the first pool ldr
// into r2 vs r1, add r1, r4, r2 vs add r1, r4, r1; 8 words differ (first +0xd4)
BOOL UnkStruct_0216d620::func_ov054_021573f0() {
    s8 v1 = mUnk_42a;
    if (v1 == 0) {
        mUnk_42a = v1 + 1;
        Unk02020608 *v6 = (Unk02020608 *) func_020205ec();
        mUnk_426[0] = 5;
        mUnk_41c[0] = v6;
        mUnk_414[0] = data_ov054_0216c0b4[mUnk_424];
    } else if (v1 != -1) {
        if (mUnk_426[0] != 0) {
            s8 v2 = mUnk_41c[0]->mUnk_11e;
            UnkStruct_02039208 v3(0, 0, 0x80000);
            v3.mUnk_08 = 0x10000 - data_ov000_020cad94[v2];
            s32 v4 = data_ov000_020cae1c[v2] + (data_ov000_020cada4[v2] >> 1);
            if (func_ov000_020a0bf8((s32) this, mUnk_414[0]) < 6) {
                u32 v7 = func_0200e6f4() & 0x7fff;
                v3.mUnk_04 = v4 + data_ov054_0216c0c4[mUnk_426[0] - 1] + data_ov054_0216c0b8[(v7 * 3) >> 15];
                if (mUnk_414[0] == 0x42) {
                    func_ov000_020a0b64(mUnk_414[0], 4, &v3, 0, 0, 0);
                }
                if (mUnk_414[0] == 0x53) {
                    func_ov000_0209c178(0x94, 1, &v3);
                }
            }
            mUnk_426[0] = mUnk_426[0] - 1;
        } else {
            func_0204d08c((Unk0204ccec *) this);
        }
    }
    return 1;
}

// non-matching: regs: second loop counter j in r6 and the add r5, r4, r6 result in r5 vs j in r5 and add r6, r4, r5 in
// r6; 8 words differ (first +0x120)
BOOL UnkStruct_0216d620::func_ov054_02157580() {
    s32 j;
    s32 i;
    s8 v1 = mUnk_42a;
    if (v1 == 0) {
        mUnk_42a = v1 + 1;
    } else if (v1 != -1) {
        if (func_020202a0() == 1) {
            if ((data_ov000_020ca2c0 & 0x1e) != 0) {
                Unk02020608 *v2 = (Unk02020608 *) func_020205ec();
                if (func_ov054_021578c4(v2) != 0) {
                    func_ov054_021576e8(v2);
                }
            }
        } else {
            if ((data_ov000_020ca2c0 & 0xa) != 0) {
                Unk02020608 *v2 = func_02020608(0);
                if (func_ov054_021578c4(v2) != 0) {
                    func_ov054_021576e8(v2);
                }
            }
            if ((data_ov000_020ca2c0 & 0x14) != 0) {
                Unk02020608 *v2 = func_02020608(1);
                if (func_ov054_021578c4(v2) != 0) {
                    func_ov054_021576e8(v2);
                }
            }
        }
        for (i = 0; i < 8; i++) {
            if (mUnk_3f4[i] != 0) {
                if (func_0204d6a8(mUnk_3f4[i]) == 0) {
                    mUnk_3f4[i] = 0;
                }
            }
        }
        for (j = 0; j < 2; j++) {
            if (mUnk_426[j] != 0) {
                func_ov054_02157768(j);
                mUnk_426[j] = mUnk_426[j] - 1;
            }
        }
    }
    return 1;
}

void UnkStruct_0216d620::func_ov054_021576e8(Unk02020608 *a) {
    s8 v1 = a->mUnk_11e;
    if (mUnk_426[v1] != 0) {
        return;
    }
    mUnk_426[v1] = 5;
    mUnk_41c[v1] = a;
    mUnk_414[v1] = data_ov054_0216c0b0[((func_0200e6f4() & 0x7fff) * 2) >> 15];
}

// non-matching: regs: ldr r1, [r1, r2, lsl #2] and the pool ldr into r2 vs ldr r2, [r1, r2, lsl #2] and the pool ldr
// into r1, add r1, r6, r1 vs add r2, r6, r2; 4 words differ (first +0xb8)
void UnkStruct_0216d620::func_ov054_02157768(s8 a) {
    UnkStruct_02039208 v2(0, 0, 0x80000);
    v2.mUnk_08 = 0x10000 - data_ov000_020cad94[a];
    s32 v3 = data_ov000_020cae1c[a] + (data_ov000_020cada4[a] >> 1);
    s32 v1 = 0;
    if (mUnk_414[a] == 0x42) {
        v1 = 4;
    }
    if (mUnk_414[a] == 0x53) {
        v1 = 1;
    }
    s32 v4 = func_ov054_02157898();
    if (v4 == -1) {
        return;
    }
    u32 v6 = (func_0200e6f4() & 0x7fff) * 3;
    v2.mUnk_04 = v3 + data_ov054_0216c0c4[mUnk_426[a] - 1] + data_ov054_0216c0b8[v6 >> 15];
    Unk0204ccec *v5 = func_ov000_020a0b64(mUnk_414[a], v1, &v2, 0, 0, 0);
    if (v5 != 0) {
        mUnk_3f4[v4] = ((Unk0204d2ac *) v5)->mUnk_04;
    }
}

s32 UnkStruct_0216d620::func_ov054_02157898() {
    for (s32 i = 0; i < 8; i++) {
        if (mUnk_3f4[i] == 0) {
            return i;
        }
    }
    return -1;
}

// non-matching: frame, regs, order: v2 in lr vs r1, v3 in r2 vs lr, v8 in r1 vs ip, v4 in ip vs r0, v9 in r0 vs r2, v6
// in r2 vs ip, v7 in r1 vs r2; 12 words differ (first +0x18)
BOOL UnkStruct_0216d620::func_ov054_021578c4(Unk02020608 *a) {
    s32 v1[4];
    func_0201eef8(mUnk_429, v1);
    UnkStruct_02039208 *v2 = &a->mUnk_5c;
    s32 v3 = v1[0];
    s32 v8 = v1[2];
    s32 v4 = v2->mUnk_04;
    s32 v5 = v1[1];
    s32 v9 = v1[3];
    s32 v6 = v3 + v8;
    s32 v7 = v5 - v9;
    if (v3 <= v4 && v4 <= v6 && v5 >= v2->mUnk_08 && v2->mUnk_08 >= v7) {
        return 1;
    }
    return 0;
}

void UnkStruct_0216d620::func_ov054_02157934() {
    if (mUnk_418 == 0) {
        func_ov054_0215797c(&data_ov054_02171780);
    }
    (this->*(*mUnk_418))();
}

BOOL UnkStruct_0216d620::func_ov054_0215797c(Unk0216d620Fn *a) {
    if (mUnk_418 != a) {
        if (mUnk_418 != 0) {
            mUnk_42a = -1;
            (this->*(*mUnk_418))();
        }
        mUnk_418 = a;
        mUnk_42a = 0;
        (this->*(*mUnk_418))();
    }
    return 1;
}

BOOL UnkStruct_0216d620::func_ov054_02157a08() {
    return 1;
}

UnkStruct_0216d620 *func_ov054_02157a10(void) {
    return new UnkStruct_0216d620;
}
