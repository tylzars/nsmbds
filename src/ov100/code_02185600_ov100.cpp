#include "ov100/code_02185600_ov100.h"
#include "ov000/code_0209b040.h"
#include "main/code_02003bf8.h"
#include "main/code_0201cd7c.h"

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

BOOL UnkStruct_02188fe8::func_v3() {
    if (mUnk_478 != 0) {
        UnkStruct_020030e8 *v1 = mUnk_46c;
        if (v1 != 0) {
            UnkStruct_020030e8 *v2 = v1 + mUnk_468->mUnk_04;
            for (; v1 < v2; v1++) {
                v1->func_0201c01c();
            }
        }
        mUnk_478 = 0;
        return FALSE;
    }
    return TRUE;
}

BOOL UnkStruct_02188fe8::func_v20() {
    Unk02188e4cB *v2 = mUnk_468->mUnk_00;
    UnkStruct_020030e8 *v1 = mUnk_46c;
    UnkStruct_020030e8 *v3 = v1 + mUnk_468->mUnk_04;
    for (; v1 < v3; v1++) {
        if (mUnk_479 != 0) {
            s16 v4 = v2->mUnk_0c + mUnk_9c.mUnk_08;
            if (v4 >= -0x3f00 && v4 <= 0x3f00) {
                v1->func_0201c080();
                v1->mUnk_4c = v4;
                v1->func_v2();
            } else {
                v1->func_0201c01c();
            }
        } else {
            v1->func_0201c01c();
        }
        v2++;
    }
    func_ov000_0209adb0(0);
    return TRUE;
}

UnkStruct_020986e0 **UnkStruct_02188fe8::func_ov100_02185720() {
    UnkStruct_020986e0 **v1 = mUnk_470;
    UnkStruct_020986e0 **v7 = v1 + 2;
    do {
        *v1 = 0;
        v1++;
    } while (v1 < v7);
    UnkStruct_020030e8 *v2 = mUnk_46c;
    UnkStruct_020030e8 *v3 = v2 + mUnk_468->mUnk_04;
    for (; v2 < v3; v2++) {
        for (Unk0201b0e8B *v4 = v2->mUnk_10; v4 != 0; v4 = v4->mUnk_0c) {
            UnkStruct_020986e0 *v5 = v4->mUnk_04;
            if (v5->mUnk_11c == 1) {
                u32 v6 = v5->mUnk_11e;
                if (v6 < 2) {
                    mUnk_470[v6] = v5;
                }
            }
        }
    }
    return mUnk_470;
}

BOOL UnkStruct_02188fe8::func_ov100_021857b0() {
    mUnk_3b4 = 1;
    mUnk_478 = 1;
    mUnk_468 = &data_ov100_02188e4c;
    mUnk_46c = 0;
    mUnk_479 = 0;
    UnkStruct_020030d8 v1(mUnk_5c.mUnk_04, mUnk_5c.mUnk_08);
    mUnk_3f4.func_ov010_020ea18c(&v1, 0, 0);
    return TRUE;
}

void UnkStruct_02188fe8::func_ov100_0218581c() {
    mUnk_46c = 0;
}

void UnkStruct_02188fe8::func_ov100_02185828(Unk02188e4cA *a, UnkStruct_020030e8 *b) {
    mUnk_468 = a;
    mUnk_46c = b;
    Unk02188e4cB *v1 = a->mUnk_00;
    UnkStruct_020030e8 *v2 = b + a->mUnk_04;
    for (; b < v2; b++) {
        b->func_0201bd60((Unk0201a834A *) this, 0, 0, v1->mUnk_00, v1->mUnk_04, v1->mUnk_08, v1->mUnk_0c, 0, 0);
        b->mUnk_55 = 11;
        b->mUnk_4e |= 0xc00;
        v1++;
    }
}

UnkStruct_02188fe8::~UnkStruct_02188fe8() {}

UnkStruct_021891cc::~UnkStruct_021891cc() {}

BOOL UnkStruct_021891cc::func_v20() {
    func_ov100_021869fc(0);
    UnkStruct_020ea010E *v2 = &mUnk_3f4;
    v2->func_ov010_020ea140();
    {
        UnkStruct_020030d8 v1 = v2->func_ov010_020ea120();
        mUnk_5c.mUnk_04 = v1.mUnk_04;
        mUnk_5c.mUnk_08 = v1.mUnk_08;
    }
    func_ov100_021868f8();
    return UnkStruct_02188fe8::func_v20();
}

BOOL UnkStruct_021891cc::func_ov100_02185b40() {
    if (UnkStruct_02188fe8::func_ov100_021857b0() == 0) {
        return FALSE;
    }
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    func_ov100_021869dc();
    u32 v1 = mUnk_08;
    mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 - (((v1 & 0x10000000) >> 28) << 15);
    mUnk_47c.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_47c.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_47c.mUnk_0c = mUnk_5c.mUnk_0c;
    mUnk_9c.mUnk_08 = 0;
    u8 v2 = data_ov000_020ca2cc.mUnk_00 != 0;
    mUnk_49d = v2;
    u32 v9 = (v1 & 0x100000) >> 20;
    mUnk_49e = v9;
    UnkStruct_020ea010E *v8 = &mUnk_3f4;
    if (v9 != 0) {
        v8->func_ov010_020ea010();
    }
    mUnk_48c = *(Unk021891ccFn *) &data_020848dc;
    u32 v3 = (v1 & 0x300) >> 8;
    u32 v4 = (v1 & 0x1000000) >> 24;
    switch (v3) {
        case 1:
            mUnk_4a1 = 0;
            mUnk_49f = data_ov100_02188e54[v4];
            u32 v5 = (v1 & 0x10000) >> 16;
            mUnk_494 = data_ov100_02188e58[v4][v5];
            if (v5 != 0) {
                if (v2 != 0) {
                    if ((data_ov000_020ca2cc.mUnk_00 & data_0208af3c) != 0) {
                        func_ov100_0218678c();
                        func_ov100_0218688c();
                        func_ov100_02186a38(data_ov100_0218913c, 0);
                    } else {
                        func_ov100_02186a38(data_ov100_02189134, 0);
                    }
                } else {
                    func_ov100_0218678c();
                    func_ov100_0218688c();
                    func_ov100_02186a38(data_ov100_0218912c, 0);
                }
            } else {
                if (v2 != 0) {
                    if ((data_ov000_020ca2cc.mUnk_00 & data_0208af3c) != 0) {
                        func_ov100_0218678c();
                        func_ov100_0218688c();
                        func_ov100_02186a38(data_ov100_02189124, 0);
                    } else {
                        func_ov100_02186a38(data_ov100_0218911c, 0);
                    }
                } else {
                    func_ov100_0218678c();
                    func_ov100_0218688c();
                    func_ov100_02186a38(data_ov100_02189114, 0);
                }
            }
            break;
        case 2:
            if (v2 != 0) {
                if ((data_ov000_020ca2cc.mUnk_00 & data_0208af3c) != 0) {
                    func_ov100_0218678c();
                    func_ov100_0218688c();
                    func_ov100_02186a38(data_ov100_0218910c, 0);
                } else {
                    func_ov100_02186a38(data_ov100_02189104, 0);
                }
            } else {
                func_ov100_0218678c();
                func_ov100_0218688c();
                func_ov100_02186a38(data_ov100_021890fc, 0);
            }
            break;
        default:
            mUnk_494 = data_ov100_02188e60[v4][(v1 & 0x10000) >> 16];
            if (v2 != 0) {
                if ((data_ov000_020ca2cc.mUnk_00 & data_0208af3c) != 0) {
                    func_ov100_0218678c();
                    func_ov100_0218688c();
                    func_ov100_02186a38(data_ov100_0218914c, 0);
                } else {
                    func_ov100_02186a38(data_ov100_021890f4, 0);
                }
            } else {
                func_ov100_0218678c();
                func_ov100_0218688c();
                func_ov100_02186a38(data_ov100_021891bc, 0);
            }
            break;
    }
    return TRUE;
}

// non-matching: regs: lsl r0, r0, #16 and add r0, r3, r0, asr #16 vs lsl r1, r0, #16 and add r1, r3, r1, asr #16; ldr
// r1, [pc] after the lsl vs ldr r0, [pc]; add r1, r4, r1 vs add r3, r4, r0 with ldrsh r0, [r1] and strh r0, [r1] vs
// ldrsh r0, [r3] and strh r0, [r3]; 11 words differ (first +0x9c)
BOOL UnkStruct_021891cc::func_ov100_02185f20(s32 a) {
    s8 v1 = mUnk_49c;
    if (v1 == 0) {
        mUnk_49c = v1 + 1;
        mUnk_494 = 0;
    } else if (v1 != -1) {
        BOOL v2 = FALSE;
        if (mUnk_49d != 0) {
            v2 = !(data_0208af3c & mUnk_334);
        }
        if (v2 != 0) {
            func_ov100_02186a38(data_ov100_02189154, 0);
        } else {
            mUnk_494 = mUnk_494 + (s16) func_ov100_02186728();
            s16 *v4 = (s16 *) ((u8 *) this + 0x494);
            if (mUnk_494 < 0) {
                *v4 += 2;
                if (mUnk_494 > 0) {
                    mUnk_494 = 0;
                }
            } else {
                *v4 -= 2;
                if (mUnk_494 < 0) {
                    mUnk_494 = 0;
                }
            }
            if (mUnk_494 < -0xa0) {
                mUnk_494 = -0xa0;
            } else if (mUnk_494 > 0xa0) {
                mUnk_494 = 0xa0;
            }
            mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 + mUnk_494;
        }
    }
    func_ov100_02186820();
    return TRUE;
}

BOOL UnkStruct_021891cc::func_ov100_0218606c(s32 a) {
    s8 v1 = mUnk_49c;
    if (v1 == 0) {
        mUnk_49c = v1 + 1;
        func_ov100_02186778();
    } else if (v1 != -1) {
        if ((data_0208af3c & mUnk_334) != 0) {
            func_ov100_0218678c();
            func_ov100_02186a38(data_ov100_0218915c, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_021891cc::func_ov100_021860f4(s32 a) {
    s8 v1 = mUnk_49c;
    if (v1 == 0) {
        mUnk_49c = v1 + 1;
        func_ov100_02186820();
        u8 v2 = mUnk_4a1;
        if (v2 == 0) {
            v2 = mUnk_468->mUnk_04;
        }
        mUnk_4a1 = v2 - 1;
    } else if (v1 == -1) {
        mUnk_3f4.func_ov010_020ea0f4(0);
    } else {
        BOOL v3 = FALSE;
        if (mUnk_49d != 0) {
            v3 = !(data_0208af3c & mUnk_334);
        }
        if (v3 != 0) {
            func_ov100_02186a38(data_ov100_0218916c, 0);
        } else {
            mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 + mUnk_494;
            Unk02188e4cB *v4 = mUnk_468->mUnk_00 + mUnk_4a1;
            u16 v5 = v4->mUnk_0c;
            s16 v6 = v5 - mUnk_9c.mUnk_08;
            if (v6 >= 0) {
                mUnk_9c.mUnk_08 = v5;
                func_ov100_02186a38(data_ov100_02189164, 0);
            } else {
                func_ov100_02186820();
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_021891cc::func_ov100_0218621c(s32 a) {
    s8 v1 = mUnk_49c;
    if (v1 == 0) {
        mUnk_49c = v1 + 1;
        mUnk_4a0 = mUnk_49f;
    } else if (v1 != -1) {
        BOOL v2 = FALSE;
        if (mUnk_49d != 0) {
            v2 = !(data_0208af3c & mUnk_334);
        }
        if (v2 != 0) {
            func_ov100_02186a38(data_ov100_0218917c, 0);
        } else {
            mUnk_4a0 = mUnk_4a0 - 1;
            if (mUnk_4a0 == 0) {
                func_ov100_02186a38(data_ov100_02189174, 0);
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_021891cc::func_ov100_021862e4(s32 a) {
    s8 v1 = mUnk_49c;
    if (v1 == 0) {
        mUnk_49c = v1 + 1;
        func_ov100_02186778();
    } else if (v1 != -1) {
        if ((data_0208af3c & mUnk_334) != 0) {
            func_ov100_0218678c();
            func_ov100_02186a38(data_ov100_02189184, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_021891cc::func_ov100_0218636c(s32 a) {
    s8 v1 = mUnk_49c;
    if (v1 == 0) {
        mUnk_49c = v1 + 1;
        func_ov100_02186820();
        Unk02188e4cA *v5 = mUnk_468;
        mUnk_4a1 = mUnk_4a1 + 1;
        if (mUnk_4a1 >= v5->mUnk_04) {
            mUnk_4a1 = 0;
        }
    } else if (v1 == -1) {
        mUnk_3f4.func_ov010_020ea0f4(0);
    } else {
        BOOL v2 = FALSE;
        if (mUnk_49d != 0) {
            v2 = !(data_0208af3c & mUnk_334);
        }
        if (v2 != 0) {
            func_ov100_02186a38(data_ov100_02189194, 0);
        } else {
            mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 + mUnk_494;
            Unk02188e4cB *v3 = mUnk_468->mUnk_00 + mUnk_4a1;
            u16 v4 = v3->mUnk_0c;
            s16 v5 = v4 - mUnk_9c.mUnk_08;
            if (v5 <= 0) {
                mUnk_9c.mUnk_08 = v4;
                func_ov100_02186a38(data_ov100_0218918c, 0);
            } else {
                func_ov100_02186820();
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_021891cc::func_ov100_021864a4(s32 a) {
    s8 v1 = mUnk_49c;
    if (v1 == 0) {
        mUnk_49c = v1 + 1;
        mUnk_4a0 = mUnk_49f;
    } else if (v1 != -1) {
        BOOL v2 = FALSE;
        if (mUnk_49d != 0) {
            v2 = !(data_0208af3c & mUnk_334);
        }
        if (v2 != 0) {
            func_ov100_02186a38(data_ov100_021891a4, 0);
        } else {
            mUnk_4a0 = mUnk_4a0 - 1;
            if (mUnk_4a0 == 0) {
                func_ov100_02186a38(data_ov100_0218919c, 0);
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_021891cc::func_ov100_0218656c(s32 a) {
    s8 v1 = mUnk_49c;
    if (v1 == 0) {
        mUnk_49c = v1 + 1;
        func_ov100_02186778();
    } else if (v1 != -1) {
        if ((data_0208af3c & mUnk_334) != 0) {
            func_ov100_0218678c();
            func_ov100_02186a38(data_ov100_021891ac, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_021891cc::func_ov100_021865f4(s32 a) {
    s8 v1 = mUnk_49c;
    if (v1 == 0) {
        mUnk_49c = v1 + 1;
    } else if (v1 != -1) {
        BOOL v2 = FALSE;
        if (mUnk_49d != 0) {
            v2 = !(data_0208af3c & mUnk_334);
        }
        if (v2 != 0) {
            func_ov100_02186a38(data_ov100_021891b4, 0);
        } else {
            mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 + mUnk_494;
        }
    }
    func_ov100_02186820();
    return TRUE;
}

BOOL UnkStruct_021891cc::func_ov100_021866a0(s32 a) {
    s8 v1 = mUnk_49c;
    if (v1 == 0) {
        mUnk_49c = v1 + 1;
        func_ov100_02186778();
    } else if (v1 != -1) {
        if ((data_0208af3c & mUnk_334) != 0) {
            func_ov100_0218678c();
            func_ov100_02186a38(data_ov100_02189144, 0);
        }
    }
    return TRUE;
}

s32 UnkStruct_021891cc::func_ov100_02186728() {
    s32 v1 = 0;
    UnkStruct_020986e0 **v2 = func_ov100_02185720();
    UnkStruct_020986e0 **v3 = v2 + 2;
    do {
        if (*v2 != 0) {
            if ((*v2)->mUnk_5c.mUnk_04 - mUnk_5c.mUnk_04 < 0) {
                v1 += 8;
            } else {
                v1 -= 8;
            }
        }
        v2++;
    } while (v2 < v3);
    return v1;
}

void UnkStruct_021891cc::func_ov100_02186778() {
    mUnk_479 = 0;
    func_ov100_021868b0();
}

void UnkStruct_021891cc::func_ov100_0218678c() {
    UnkStruct_020ea010E *v8 = &mUnk_3f4;
    mUnk_5c.mUnk_04 = mUnk_47c.mUnk_04;
    mUnk_5c.mUnk_08 = mUnk_47c.mUnk_08;
    mUnk_5c.mUnk_0c = mUnk_47c.mUnk_0c;
    mUnk_9c.mUnk_08 = 0;
    mUnk_4a1 = 0;
    {
        UnkStruct_020030d8 v1(mUnk_5c.mUnk_04, mUnk_5c.mUnk_08);
        v8->func_ov010_020ea18c(&v1, 0, 1);
    }
    if (mUnk_49e != 0) {
        v8->func_ov010_020ea010();
    }
    mUnk_479 = 1;
    func_ov100_021868d0();
}

void UnkStruct_021891cc::func_ov100_02186820() {
    UnkStruct_020ea010E *v8 = &mUnk_3f4;
    s32 v1 = mUnk_494;
    s32 v2;
    switch (v8->mUnk_6e) {
        case 2:
            if (v1 < 0) {
                v2 = v1 * -10;
            } else {
                v2 = v1 * -21;
            }
            break;
        case 3:
            if (v1 < 0) {
                v2 = v1 * -21;
            } else {
                v2 = v1 * -10;
            }
            break;
        default:
            v2 = v1 * -14;
            break;
    }
    v8->func_ov010_020ea0f4(v2);
}

void UnkStruct_021891cc::func_ov100_0218688c() {
    mUnk_496 = 0x1000;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_4a2 = 2;
}

void UnkStruct_021891cc::func_ov100_021868b0() {
    if (mUnk_496 != 0) {
        mUnk_4a2 = 3;
    } else {
        mUnk_4a2 = 0;
    }
}

void UnkStruct_021891cc::func_ov100_021868d0() {
    mUnk_496 = 0;
    mUnk_498 = 0x1000;
    mUnk_49a = 0x2000;
    mUnk_4a2 = 1;
}

// non-matching: size: rsb r3, r3, #4096 after the orr vs mov lr, #4096 before the smull and sub r3, lr, r3 after the
// orr; size 0xe0 vs 0xe4
void UnkStruct_021891cc::func_ov100_021868f8() {
    if (mUnk_4a2 == 1) {
        s16 v1 = mUnk_498;
        s32 v2 = v1 - ((v1 >> 4) + 0x80);
        if (v2 < 0) {
            v2 = 0;
        }
        s32 v3;
        if (v2 == 0) {
            mUnk_4a2 = 2;
            v3 = 0x1000;
        } else {
            u16 v4 = mUnk_49a + 0x1000;
            mUnk_49a = v4;
            s32 v6 = MUL_FIXED12_ROUNDED(v2, data_02080304[(v4 >> 4) * 2 + 1]);
            v3 = 0x1000 - v6;
        }
        mUnk_498 = v2;
        mUnk_496 = v3;
        mUnk_f0 = v3;
        mUnk_f4 = v3;
        mUnk_f8 = v3;
    } else if (mUnk_4a2 == 3) {
        s32 v5 = mUnk_496 - 0x1c0;
        if (v5 <= 0x200) {
            v5 = 0;
            mUnk_4a2 = 0;
        }
        mUnk_496 = v5;
        mUnk_f0 = v5;
        mUnk_f4 = v5;
        mUnk_f8 = v5;
    }
}

void UnkStruct_021891cc::func_ov100_021869dc() {
    mUnk_496 = 0;
    mUnk_498 = 0x1000;
    mUnk_49a = 0;
    mUnk_4a2 = 0;
}

void UnkStruct_021891cc::func_ov100_021869fc(s32 a) {
    (this->*mUnk_48c)(a);
}

BOOL UnkStruct_021891cc::func_ov100_02186a38(Unk021891ccFn a, s32 b) {
    if (mUnk_48c != a) {
        if (mUnk_48c != 0) {
            mUnk_49c = -1;
            (this->*mUnk_48c)(b);
        }
        mUnk_48c = a;
        mUnk_49c = 0;
        (this->*mUnk_48c)(b);
    }
    return TRUE;
}
