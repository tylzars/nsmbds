#include "ov040/code_02144954.h"
#include "ov010/code_020d775c.h"
#include "ov000/code_020bbbdc.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

// non-matching: frame, order: sub sp, sp, #16 and a at [sp] .. [sp, #12] vs sub sp, sp, #32 and a at [sp, #16] .. [sp,
// #28]; add sp, sp, #16 vs add sp, sp, #32; 8 words differ (first +0x4)
BOOL UnkStruct_021469c4::func_ov040_0214560c() {
    s32 s = mUnk_535;
    if (s == 0) {
        mUnk_535 = s + 1;
        mUnk_504 = 80;
        mUnk_9c.mUnk_06 = 0;
        mUnk_530 = 0;
        mUnk_51c = 0;
        func_ov010_020facfc(0xc00, 30, 0, 0);
    } else if (s != -1) {
        if (func_02020608(data_ov000_020ca298)->mUnk_7b0 != 0) {
            mUnk_536 = 0;
        }
        switch (mUnk_530) {
            case 0:
                if ((data_ov000_020ca8c0 & 0x80000) != 0) {
                    data_ov000_020ca8c0 |= 0x20000;
                    if (func_020129b0() == 0 || mUnk_518 == 0 || mUnk_518 == 2) {
                        mUnk_4b8.mUnk_04 = mUnk_4c8.mUnk_04;
                        mUnk_4b8.mUnk_08 = mUnk_4c8.mUnk_08;
                        mUnk_4b8.mUnk_0c = mUnk_4c8.mUnk_0c;
                        mUnk_4b8.mUnk_04 = mUnk_4b8.mUnk_04 + 0x10000;
                        mUnk_4b8.mUnk_08 = mUnk_4b8.mUnk_08 + 0x40000;
                        if ((*(u32 *) ((u8 *) this + 8) & 1) != 0) {
                            mUnk_50c = (data_ov000_020cae1c[0] + (data_ov000_020cada4[0] + 0xa0000)) & 0x0ffff000;
                        } else {
                            mUnk_50c = (data_ov000_020cae1c[0] + data_ov000_020cada4[0]) & 0x0ffff000;
                        }
                        if (mUnk_518 != 5) {
                            switch (mUnk_518) {
                                case 0:
                                case 3:
                                case 4:
                                    break;
                                case 1:
                                case 2:
                                    mUnk_4b8.mUnk_08 = mUnk_4b8.mUnk_08 + 0x10000;
                                    break;
                            }
                            mUnk_532 = 0;
                            mUnk_504 = 68;
                            mUnk_530 = 2;
                        } else {
                            mUnk_504 = 68;
                            mUnk_530 = 41;
                        }
                    } else {
                        mUnk_530 = 30;
                    }
                }
                break;
            case 1:
                break;
            case 2:
                mUnk_504 = mUnk_504 - 1;
                if (mUnk_504 == 0) {
                    if (mUnk_532 == 0) {
                        data_ov000_020ca8c0 |= 0x4000000;
                        data_ov000_020ca8d0 |= 0x8000;
                    }
                    mUnk_504 = 8;
                    BOOL r = 0;
                    switch (mUnk_518) {
                        case 0:
                            r = func_ov040_02145d04(4);
                            break;
                        case 1:
                            r = func_ov040_02145d04(5);
                            break;
                        case 2:
                            r = func_ov040_02145d04(5);
                            break;
                        case 3:
                            r = func_ov040_02145d04(4);
                            break;
                        case 4:
                            r = func_ov040_02145d04(4);
                            break;
                        case 5:
                        case 6:
                        case 7:
                        case 8:
                            break;
                    }
                    if (r != 0) {
                        mUnk_504 = 31;
                        mUnk_530 = 40;
                    }
                }
                break;
            case 40:
                mUnk_504 = mUnk_504 - 1;
                if (mUnk_504 == 0) {
                    func_ov010_020facfc(0x1000, 20, 0, 0);
                    data_ov000_020cacf4 = mUnk_50c;
                    data_ov000_020cac70 = 1;
                    if (mUnk_518 != 5) {
                        mUnk_504 = 30;
                    } else {
                        mUnk_504 = 10;
                    }
                    mUnk_530 = 3;
                }
                break;
            case 41:
                mUnk_504 = mUnk_504 - 1;
                if (mUnk_504 == 0) {
                    data_ov000_020ca8c0 |= 0x4000000;
                    mUnk_504 = 8;
                    mUnk_530 = 40;
                }
                break;
            case 3:
                mUnk_504 = mUnk_504 - 1;
                if (mUnk_504 == 0) {
                    data_ov000_020ca8c0 |= 0x40000;
                    mUnk_530 = 4;
                }
                break;
            case 4:
                if (data_ov000_020cae1c[0] >= mUnk_50c - 0x50000) {
                    data_ov000_020ca8c0 &= ~0x40000;
                    if (func_020129b0() == 0) {
                        mUnk_530 = 5;
                    } else {
                        mUnk_504 = 30;
                        mUnk_530 = 10;
                    }
                }
                break;
            case 5:
                if (data_ov000_020cae1c[0] >= mUnk_50c - 0x38000) {
                    data_ov000_020ca8c0 |= 0x200000;
                    mUnk_530 = 6;
                }
                break;
            case 6:
                if (mUnk_50c == data_ov000_020cae1c[0]) {
                    ((Unk020bbbdcA *) data_ov000_020cad40)->func_ov000_020acf50((mUnk_50c << 4) >> 16, 1);
                    ((Unk020bbbdcA *) data_ov000_020cad40)->func_ov000_020acf50((s16) ((mUnk_50c >> 12) + 0x100), 0);
                    data_ov000_020cac80 = 1;
                    func_ov010_020facfc(0xc00, 20, 0, 0);
                    mUnk_530 = 7;
                    mUnk_504 = 300;
                }
                break;
            case 7:
                if ((data_ov000_020ca8c0 & 0x100000) != 0) {
                    data_ov000_020ca8c0 |= 0x10;
                    mUnk_530 = 20;
                }
                break;
            case 8:
            case 9:
                break;
            case 10:
                mUnk_504 = mUnk_504 - 1;
                if (mUnk_504 == 0) {
                    UnkStruct_02039208 a(func_02020608(0)->mUnk_5c);
                    func_02012398(0x197, (Unk02012038 *) &a);
                    ((UnkStruct_02146884 *) func_0204d66c(0x73, 0))->mUnk_568 = 1;
                    mUnk_504 = 60;
                    mUnk_530 = 11;
                }
                break;
            case 11:
                mUnk_504 = mUnk_504 - 1;
                if (mUnk_504 == 0) {
                    data_ov000_020ca8c0 |= 0x40000;
                    mUnk_504 = 120;
                    mUnk_530 = 12;
                }
                break;
            case 12:
                mUnk_504 = mUnk_504 - 1;
                if (mUnk_504 == 0) {
                    data_ov000_020ca8c0 |= 0x10;
                    mUnk_530 = 20;
                }
                break;
            case 30:
                if ((data_ov000_020ca8c0 & 0x20000) == 0) {
                    mUnk_504 = 90;
                    mUnk_530 = 31;
                }
                break;
            case 31:
                mUnk_504 = mUnk_504 - 1;
                if (mUnk_504 == 0) {
                    u32 c = data_ov000_020ca8c0;
                    data_02088f48.mUnk_5a8 = 3;
                    data_ov000_020ca8c0 = c | 0x10;
                    mUnk_530 = 20;
                }
                break;
        }
    }
    return TRUE;
}
