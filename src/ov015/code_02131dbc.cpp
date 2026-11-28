#include "ov015/code_02131dbc.h"

// non-matching: data_ov000_020cadec[0] stays in r5 for both compares and data_ov000_020cad6c[0] stays in r1, with no second
// `ldr r0, [pc, ...]` and `ldr r0, [r0]` before the second compare of each pair; size 0x9d0 vs 0x9e4
BOOL UnkStruct_0213473c::func_ov015_02131dbc(s32 a) {
    if (mUnk_6d8 == 0) {
        func_ov015_021327a0();
        if (a == 2) {
            mUnk_6e3 = 1;
        }
        if (a == 3) {
            mUnk_6e3 = 2;
        }
        mUnk_6da = 9;
        mUnk_6d8++;
    } else if (mUnk_6d8 != -1) {
        mUnk_3f4.func_02019138();
        switch (mUnk_6da) {
        case 0:
            if ((u16) (mUnk_3f4.mUnk_90.mUnk_04 >> 12) == 0) {
                func_02012398(0xbd, (Unk02012038 *) &mUnk_5c);
            }
            if (mUnk_d4 >= mUnk_c0) {
                mUnk_6a4 = (func_0200e6f4() & 0x6000) >> 13;
                mUnk_6a4++;
                if (mUnk_6a4 >= 4) {
                    mUnk_6a4 >>= 1;
                }
                mUnk_6e2 = 0;
                mUnk_6e5 = 0;
                mUnk_c4 = mUnk_684;
                mUnk_e0 = data_ov015_0213450c[mUnk_6de / 30][mUnk_2bd];
                mUnk_6e0 = 0;
                mUnk_678 >>= 1;
                mUnk_6da = 2;
            } else {
                ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
                ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
            }
            break;
        case 2: {
            if (mUnk_3f4.mUnk_90.mUnk_08 > mUnk_678) {
                mUnk_3f4.mUnk_90.mUnk_08 -= 0x100;
            }
            mUnk_6e0++;
            if (mUnk_6e0 <= 26) {
                mUnk_d4 = -0x800;
            } else {
                mUnk_d4 = 0x800;
                if (mUnk_6e0 == 52) {
                    mUnk_6e0 = 0;
                }
            }
            ((UnkStruct_020986e0 *) this)->func_ov000_020a08c4();
            ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
            if ((u16) (mUnk_3f4.mUnk_90.mUnk_04 >> 12) == 0) {
                func_02012398(0xbd, (Unk02012038 *) &mUnk_5c);
            }
            BOOL v = 0;
            if (mUnk_6e2 == 0 && mUnk_6e3 == 0) {
                if (mUnk_2bd == 0) {
                    if (mUnk_658.mUnk_04 >= 32 && mUnk_658.mUnk_04 <= mUnk_694) {
                        mUnk_6e2 = 1;
                        mUnk_6a4--;
                        if (mUnk_6a4 == 0) {
                            v = 1;
                            mUnk_d0 = data_ov015_02134518[mUnk_6de / 30][mUnk_2bd];
                            mUnk_c4 = 0x100;
                            if (mUnk_5c.mUnk_04 >= data_ov000_020cadec[0] - 0x30000) {
                                mUnk_d0 = mUnk_d0 >> 1;
                            }
                            if (mUnk_5c.mUnk_04 >= data_ov000_020cadec[0] - 0x20000) {
                                mUnk_d0 = mUnk_d0 >> 2;
                            }
                        }
                    }
                } else {
                    if (mUnk_658.mUnk_04 <= -32 && mUnk_658.mUnk_04 >= -mUnk_694) {
                        mUnk_6e2 = 1;
                        mUnk_6a4--;
                        if (mUnk_6a4 == 0) {
                            v = 1;
                            mUnk_d0 = data_ov015_02134518[mUnk_6de / 30][mUnk_2bd];
                            mUnk_c4 = 0x100;
                            if (mUnk_5c.mUnk_04 <= data_ov000_020cad6c[0] + 0x30000) {
                                mUnk_d0 = mUnk_d0 >> 1;
                            }
                            if (mUnk_5c.mUnk_04 <= data_ov000_020cad6c[0] + 0x20000) {
                                mUnk_d0 = mUnk_d0 >> 2;
                            }
                        }
                    }
                }
            }
            if (v != 0) {
                mUnk_6da = 20;
                break;
            }
            BOOL w = 0;
            if (mUnk_2bd == 0) {
                if (mUnk_5c.mUnk_04 >= data_ov000_020cadec[0] - ((mUnk_694 - 24) << 12)) {
                    w = 1;
                }
            } else {
                if (mUnk_5c.mUnk_04 <= data_ov000_020cad6c[0] + ((mUnk_694 - 24) << 12)) {
                    w = 1;
                }
            }
            if (w != 0) {
                mUnk_c4 = mUnk_684;
                mUnk_2bd ^= 1;
                mUnk_e0 = data_ov015_0213450c[mUnk_6de / 30][mUnk_2bd];
                mUnk_6e3 = 1;
                mUnk_68c = 0x40;
            }
            if (mUnk_6e3 != 0) {
                if (mUnk_68c < 0x400) {
                    mUnk_68c += mUnk_690;
                }
                if (mUnk_2bd == 0) {
                    mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + mUnk_68c;
                    if (mUnk_9c.mUnk_06 >= 0x2800) {
                        mUnk_9c.mUnk_06 = 0x2800;
                        mUnk_6e3 = 0;
                        mUnk_6e2 = 0;
                    }
                } else {
                    mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 - mUnk_68c;
                    if (mUnk_9c.mUnk_06 <= -0x2800) {
                        mUnk_9c.mUnk_06 = -0x2800;
                        mUnk_6e3 = 0;
                        mUnk_6e2 = 0;
                    }
                }
            }
            break;
        }
        case 20: {
            u32 x = (((u32) mUnk_3f4.mUnk_90.mUnk_04) << 4) >> 16;
            if (x >= 22 && x < 25) {
                mUnk_c0 = -0x8000;
                mUnk_bc = -0xc00;
                mUnk_698 = 0;
                mUnk_3f4.func_02018fb8(0, 10, 0x40000000, 0x800, 0);
                func_02012398(0xc1, (Unk02012038 *) &mUnk_5c);
                mUnk_6e6 = 1;
                mUnk_6e5 = 0;
                mUnk_6da = 3;
            } else if (mUnk_3f4.mUnk_90.mUnk_08 < 0x2000) {
                mUnk_3f4.mUnk_90.mUnk_08 += 0x400;
            }
            break;
        }
        case 3:
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                mUnk_698 = 1;
                mUnk_3f4.func_02018fb8(1, 10, 0, 0x2000, 0);
                mUnk_6e6 = 2;
                mUnk_69c = 5;
                mUnk_6da = 4;
            }
            break;
        case 4: {
            ((UnkStruct_020986e0 *) this)->func_ov000_020a085c();
            ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
            if (mUnk_69c == 0) {
                BOOL f = 0;
                if (mUnk_d4 < 0) {
                    if (mUnk_5c.mUnk_08 <= mUnk_618.mUnk_08) {
                        mUnk_5c.mUnk_08 = mUnk_618.mUnk_08;
                        f = 1;
                    }
                }
                if (f) {
                    func_020220d8(0x12, mUnk_5c, &mUnk_5c.mUnk_08);
                    func_02022134(0x13, mUnk_5c);
                    if (mUnk_6e5 != 0) {
                        mUnk_698 = 5;
                        mUnk_3f4.func_02018fb8(5, 10, 0x40000000, 0x800, 0);
                        func_ov010_020f982c(6, mUnk_2be);
                        mUnk_6da = 5;
                    } else {
                        func_ov015_02132e98(data_ov015_02134628, 0);
                    }
                    mUnk_6e6 = 0;
                }
            } else {
                mUnk_69c--;
            }
            break;
        }
        case 5:
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                mUnk_698 = 6;
                mUnk_3f4.func_02018fb8(6, 10, 0x40000000, 0x800, 0);
                mUnk_d0 = 0;
                mUnk_d4 = 0;
                mUnk_6da = 6;
            } else if (mUnk_69c != 0) {
                mUnk_69c--;
            }
            break;
        case 6:
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                func_ov015_021327a0();
                mUnk_6da = 9;
            }
            mUnk_3f4.func_02019138();
            break;
        case 9: {
            if (mUnk_6e3 == 1) {
                mUnk_9c.mUnk_06 += data_ov015_021344f4[mUnk_2bd];
                if (mUnk_9c.mUnk_06 == data_ov015_021344ec[mUnk_2bd]) {
                    mUnk_2bd ^= 1;
                    mUnk_6e3 = 0;
                }
            } else if (mUnk_6e3 == 2) {
                if (mUnk_68c < 0x400) {
                    mUnk_68c += mUnk_690;
                }
                if (mUnk_2bd == 0) {
                    mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + mUnk_68c;
                    if (mUnk_9c.mUnk_06 >= 0x2800) {
                        mUnk_9c.mUnk_06 = 0x2800;
                        mUnk_6e3 = 0;
                        mUnk_6e2 = 0;
                    }
                } else {
                    mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 - mUnk_68c;
                    if (mUnk_9c.mUnk_06 <= -0x2800) {
                        mUnk_9c.mUnk_06 = -0x2800;
                        mUnk_6e3 = 0;
                        mUnk_6e2 = 0;
                    }
                }
            }
            ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
            ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
            if ((u16) (mUnk_3f4.mUnk_90.mUnk_04 >> 12) == 0) {
                func_02012398(0xbd, (Unk02012038 *) &mUnk_5c);
            }
            s32 y = mUnk_678;
            s32 z = mUnk_3f4.mUnk_90.mUnk_08;
            if (z < y) {
                if (mUnk_688 == z && (((u32) mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16) == 25) {
                    s32 t = z + mUnk_67c;
                    if (t >= y) {
                        t = y;
                    }
                    mUnk_3f4.mUnk_90.mUnk_08 = t;
                }
                if (mUnk_688 + mUnk_67c == mUnk_3f4.mUnk_90.mUnk_08 && (u16) (mUnk_3f4.mUnk_90.mUnk_04 >> 12) == 0) {
                    mUnk_680 += 0xa00;
                    mUnk_d4 = mUnk_680;
                    mUnk_688 = mUnk_688 + mUnk_67c;
                }
            }
            if (mUnk_69c == 0) {
                if (mUnk_678 == mUnk_3f4.mUnk_90.mUnk_08) {
                    mUnk_c0 = 0x1800;
                    mUnk_6da = 0;
                    if (mUnk_6de < 30) {
                        mUnk_bc = 0x80;
                    } else if (mUnk_6de < 60) {
                        mUnk_bc = 0x200;
                    } else {
                        mUnk_bc = 0x400;
                    }
                }
            } else if (mUnk_69c != 0) {
                mUnk_69c--;
            }
            break;
        }
        }
    }
    return 1;
}
