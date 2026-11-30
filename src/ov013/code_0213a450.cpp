#include "ov013/code_0213a450.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

// non-matching: frame: sub sp, sp, #44 and add sp, sp, #44 vs #60 at both ends; str r1, [sp, #28] and str r1, [sp, #28]
// later vs [sp, #44], str r3, [sp, #32] vs [sp, #48], str r1, [sp, #36] vs [sp, #52], str r7, [sp, #40] vs [sp, #56],
// str r6, [sp, #36] vs [sp, #52]; 8 words differ (first +0x4)
BOOL UnkStruct_0213b30c::func_ov013_0213a450(s32 a) {
    s16 s = mUnk_4a0;
    if (s == 0) {
        mUnk_4a8 = 0;
        mUnk_4aa = 10;
        mUnk_460.mUnk_04 = mUnk_5c.mUnk_04;
        mUnk_460.mUnk_08 = mUnk_5c.mUnk_08;
        mUnk_460.mUnk_0c = mUnk_5c.mUnk_0c;
        mUnk_460.mUnk_04 = mUnk_460.mUnk_04 - 0x30000;
        if (mUnk_4b0 == 0) {
            mUnk_460.mUnk_08 = mUnk_460.mUnk_08 - 0x10000;
        }
        mUnk_4a2 = 0;
        UnkStruct_02039208 *p = &mUnk_5c;
        mUnk_470.mUnk_04 = p->mUnk_04;
        mUnk_470.mUnk_08 = p->mUnk_08;
        mUnk_470.mUnk_0c = p->mUnk_0c;
        mUnk_494 = mUnk_470.mUnk_04 + 0x20000;
        mUnk_470.mUnk_04 = mUnk_470.mUnk_04 + 0x10000;
        mUnk_470.mUnk_08 = mUnk_470.mUnk_08 + 0x40000;
        if (mUnk_488 == 8) {
            ((Unk0204d66cB *) func_0204d66c(0x73, 0))->mUnk_568 = 1;
        }
        mUnk_4a0 = mUnk_4a0 + 1;
    } else if (s != -1) {
        switch (mUnk_4a2) {
            case 0:
                mUnk_4aa = mUnk_4aa - 1;
                if (mUnk_4aa == 0) {
                    func_02022220(mUnk_460);
                    func_ov000_020af30c(data_ov000_020cad40, (u16) (mUnk_460.mUnk_04 >> 12),
                                        (u16) (-mUnk_460.mUnk_08 >> 12), 0, 0);
                    func_ov000_0209ee64(mUnk_460.mUnk_04, mUnk_460.mUnk_08, 2, 1, 0, 3, 4);
                    mUnk_4aa = 5;
                    mUnk_460.mUnk_04 = mUnk_460.mUnk_04 - 0x10000;
                    mUnk_4a8 = mUnk_4a8 + 1;
                    if (mUnk_488 != 8) {
                        if (mUnk_4a8 >= 14) {
                            mUnk_4aa = 120;
                            mUnk_4a2 = 1;
                        }
                    } else if (mUnk_4a8 >= 20) {
                        mUnk_4aa = 120;
                        mUnk_4a2 = 1;
                    }
                } else if (mUnk_4a8 == 0 && mUnk_4aa == 9) {
                    func_ov010_020facfc(0x1000, 20, 0, 0);
                }
                break;
            case 1:
                if (func_ov013_0213884c() == 2) {
                    if (mUnk_488 == 8) {
                        UnkStruct_02039208 *p = &func_02020608(0)->mUnk_5c;
                        UnkStruct_02039208 v;
                        v.mUnk_04 = p->mUnk_04;
                        v.mUnk_08 = p->mUnk_08;
                        v.mUnk_0c = p->mUnk_0c;
                        v.mUnk_04 = v.mUnk_04 + 0x140000;
                        v.mUnk_08 = v.mUnk_08 + 0x30000;
                        data_ov000_020cad14 = v.mUnk_04;
                        data_ov000_020cacf8 = -v.mUnk_08;
                        data_ov000_020cac80 = 2;
                        func_ov010_020facfc(0xc00, 240, 0, 0);
                    } else {
                        func_ov010_020facfc(0xc00, 30, 0, 0);
                    }
                    func_02020608(0)->mUnk_780 |= 0x800000;
                    mUnk_4aa = 80;
                    mUnk_4a2 = 2;
                }
                break;
            case 2: {
                if ((data_ov000_020ca8c0 & 0x80000) != 0) {
                    data_ov000_020ca8c0 = data_ov000_020ca8c0 | 0x20000;
                    if (mUnk_488 == 8) {
                        mUnk_4ac = 0;
                        mUnk_4a2 = 3;
                        mUnk_490 = 60;
                    } else if (func_020129b0() != 0) {
                        mUnk_4a2 = 30;
                    } else {
                        mUnk_4ac = 0;
                        mUnk_4a2 = 3;
                        mUnk_490 = 10;
                    }
                }
                break;
            }
            case 3:
                mUnk_490 = mUnk_490 - 1;
                if (mUnk_490 == 0) {
                    if (mUnk_488 != 8) {
                        mUnk_48c = (data_ov000_020cae1c[0] + 0xc0000) & 0xfff000;
                        mUnk_490 = 68;
                        mUnk_4ac = 0;
                        mUnk_4a2 = 4;
                    } else {
                        data_ov000_020cacf4 = 0x70000;
                        UnkStruct_02039208 *p = &func_02020608(0)->mUnk_5c;
                        UnkStruct_02039208 v;
                        v.mUnk_04 = p->mUnk_04;
                        v.mUnk_08 = p->mUnk_08;
                        v.mUnk_0c = p->mUnk_0c;
                        v.mUnk_08 = v.mUnk_08 + 0x20000;
                        data_ov000_020cad14 = v.mUnk_04;
                        data_ov000_020cacf8 = -v.mUnk_08;
                        data_ov000_020cac80 = 2;
                        func_ov010_020facfc(0x1000, 40, 0, 0);
                        data_ov000_020ca8d0 = data_ov000_020ca8d0 | 0x8000;
                        mUnk_490 = 60;
                        mUnk_4ac = 0;
                        mUnk_4a2 = 50;
                    }
                }
                break;
            case 4:
                mUnk_490 = mUnk_490 - 1;
                if (mUnk_490 == 0) {
                    if (mUnk_4ac == 0) {
                        data_ov000_020ca8c0 = data_ov000_020ca8c0 | 0x4000000;
                        data_ov000_020ca8d0 = data_ov000_020ca8d0 | 0x8000;
                    }
                    mUnk_490 = 8;
                    u32 v = 0;
                    switch (mUnk_488) {
                        case 6:
                            v = func_ov013_0213ae08(4);
                            break;
                        case 7:
                            v = func_ov013_0213ae08(4);
                            break;
                        case 8: {
                            UnkStruct_02039208 *p = &((Unk0204d66cB *) func_0204d66c(0x73, 0))->mUnk_5c;
                            mUnk_470.mUnk_04 = p->mUnk_04;
                            mUnk_470.mUnk_08 = p->mUnk_08;
                            mUnk_470.mUnk_0c = p->mUnk_0c;
                            mUnk_470.mUnk_04 = mUnk_470.mUnk_04 - 0x10000;
                            func_ov013_0213ad28();
                            mUnk_4a2 = 50;
                            break;
                        }
                        default:
                            data_ov000_020ca8c0 = data_ov000_020ca8c0 | 0x10;
                            break;
                    }
                    if (v != 0) {
                        mUnk_4a2 = 40;
                        mUnk_490 = 31;
                    }
                }
                break;
            case 40:
                mUnk_490 = mUnk_490 - 1;
                if (mUnk_490 == 0) {
                    func_ov010_020facfc(0x1000, 20, 0, 0);
                    data_ov000_020cacf4 = mUnk_48c;
                    data_ov000_020cac70 = 1;
                    mUnk_490 = 30;
                    mUnk_4a2 = 5;
                }
                break;
            case 5:
                mUnk_490 = mUnk_490 - 1;
                if (mUnk_490 == 0) {
                    data_ov000_020ca8c0 = data_ov000_020ca8c0 | 0x40000;
                    mUnk_4a2 = 6;
                }
                break;
            case 6:
                if (data_ov000_020cae1c[0] >= mUnk_48c - 0x30000) {
                    data_ov000_020ca8c0 = data_ov000_020ca8c0 & ~0x40000;
                    mUnk_4a2 = 7;
                }
                break;
            case 7:
                if (data_ov000_020cae1c[0] >= mUnk_48c - 0x38000) {
                    data_ov000_020ca8c0 = data_ov000_020ca8c0 | 0x200000;
                    mUnk_4a2 = 8;
                }
                break;
            case 8:
                if (mUnk_48c == data_ov000_020cae1c[0]) {
                    ((Unk020bbbdcA *) data_ov000_020cad40)->func_ov000_020acf50((s16) (mUnk_48c >> 12), 1);
                    ((Unk020bbbdcA *) data_ov000_020cad40)->func_ov000_020acf50((s16) ((mUnk_48c >> 12) + 0x100), 0);
                    data_ov000_020cac80 = 1;
                    func_ov010_020facfc(0xc00, 20, 0, 0);
                    mUnk_4a2 = 10;
                    mUnk_490 = 300;
                }
                break;
            case 10: {
                if ((data_ov000_020ca8c0 & 0x100000) != 0) {
                    data_ov000_020ca8c0 = data_ov000_020ca8c0 | 0x10;
                    mUnk_4a2 = 20;
                }
                break;
            }
            case 20:
                break;
            case 30:
                if ((data_ov000_020ca8c0 & 0x20000) == 0) {
                    mUnk_490 = 90;
                    mUnk_4a2 = 31;
                }
                break;
            case 31:
                mUnk_490 = mUnk_490 - 1;
                if (mUnk_490 == 0) {
                    data_02088f48.mUnk_5a8 = 3;
                    data_ov000_020ca8c0 = data_ov000_020ca8c0 | 0x10;
                    mUnk_4a2 = 20;
                }
                break;
            case 50:
                mUnk_490 = mUnk_490 - 1;
                if (mUnk_490 == 0) {
                    UnkStruct_02039208 *p = &((Unk0204d66cB *) func_0204d66c(0x73, 0))->mUnk_5c;
                    mUnk_470.mUnk_04 = p->mUnk_04;
                    mUnk_470.mUnk_08 = p->mUnk_08;
                    mUnk_470.mUnk_0c = p->mUnk_0c;
                    mUnk_470.mUnk_04 = mUnk_470.mUnk_04 - 0x20000;
                    func_ov013_0213ad28();
                    mUnk_4a2 = 51;
                }
                break;
            case 51:
                ((Unk0204d66cB *) func_0204d66c(0x73, 0))->mUnk_568 = 1;
                mUnk_4a2 = 52;
                break;
            case 52:
                break;
        }
    }
    return 1;
}
