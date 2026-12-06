#include "ov013/code_0213a0e8.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "ov054/code_0216f70c_ov054.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_020076ac.h"
#include "main/code_0200ce10.h"
#include "main/code_020204d0.h"
#include "ov000/code_020a1a1c.h"
#include "ov000/code_020ac7bc.h"
#include "ov000/code_020adc74.h"
#include "ov000/code_020b2408.h"
#include "ov013/code_02137bec.h"
#include "ov013/code_02139138.h"
#include "ov040/code_02143b94_ov040.h"

Unk0204c9a4W data_ov013_0213bd2c = {{func_ov013_0213b30c, 0x109, 0x9b}, 0};

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline BOOL func_ov013_0213b2dc_inline(u8 a) {
    return a == 1;
}

static inline BOOL func_ov013_0213a1f4_inline(BOOL (UnkStruct_0213b30c::**a)(s32),
                                              BOOL (UnkStruct_0213b30c::**b)(s32)) {
    return *a == *b;
}

UnkStruct_0201325c *func_ov013_0213b30c() {
    return new UnkStruct_0213b30c();
}

void func_ov013_0213b2dc(UnkStruct_0213b30c *a, Unk020abcfcC *b) {
    if (func_ov013_0213b2dc_inline(b->mUnk_11c)) {
        if (a->mUnk_4a6 == 0) {
            a->mUnk_4ae = 1;
        }
    }
}

void func_ov013_0213b2d8(void *a) {}

void func_ov013_0213b2d4(void *a) {}

BOOL UnkStruct_0213b30c::SetCurrentFunc(BOOL (UnkStruct_0213b30c::*newFunc)(s32), s32 c) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*(mCurrentFunc))(c);
        }
        mCurrentFunc = newFunc;
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = 0;
            (this->*(mCurrentFunc))(c);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0213b30c::func_ov013_0213b110(s32 a) {
    s16 s = mCurrentFuncStep;
    if (s == 0) {
        mCurrentFuncStep = s + 1;
    } else if (s != -1) {
        if (mUnk_488 == 0x3ffff) {
            UnkStruct_0201325c *p = func_0204d66c(0x72, 0);
            if (p != 0) {
                mUnk_480 = func_0204d6a8(p->mUnk_04)->mUnk_08;
                mUnk_488 = mUnk_480 & 0xf;
                mUnk_484 = (mUnk_480 >> 20) & 0xff;
            }
        }
        if (mUnk_4ae != 0) {
            mUnk_3f4.func_ov000_020ab350();
            SetCurrentFunc(&UnkStruct_0213b30c::func_ov013_0213aef8, 0);
            if (mUnk_488 == 0x3ffff) {
                mUnk_488 = 8;
            }
        }
    }
    return 1;
}

BOOL UnkStruct_0213b30c::func_ov013_0213aef8(s32 a) {
    s16 s = mCurrentFuncStep;
    if (s == 0) {
        UnkStruct_021284e8 *p = func_02020608(0);
        p->mUnk_7b7 = 0;
        data_ov000_020ca298 = 0;
        data_ov000_020ca8c0 |= 1;
        func_02011e3c(0x3c);
        mUnk_3e6 = 1;
        p->func_ov010_0211f2a4();
        mUnk_4a8 = 1;
        mUnk_4aa = 2;
        mUnk_4a4 = mUnk_33c - 1;
        func_02012398(8, &mUnk_5c);
        mUnk_3f4.func_ov000_020ab81c(this, -0x8000, 0x4000, 0x8000, 0, (void *) func_ov013_0213b2dc,
                                     (Unk020abcfcFn) func_ov013_0213b2d8, (Unk020abcfcFn) func_ov013_0213b2d4, 0, 0, 0);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (s != -1) {
        if (mUnk_4aa != 0) {
            mUnk_4aa = mUnk_4aa - 1;
        }
        if (mUnk_4aa == 0) {
            mUnk_4a8 = mUnk_4a8 + 1;
            if (mUnk_4a8 >= 2) {
                func_ov000_020995a4(mUnk_4a4 & 0xff, 0, 1, 0, 0);
                SetCurrentFunc(&UnkStruct_0213b30c::func_ov013_0213a450, 0);
                UnkStruct_02039208 v(mUnk_5c);
                v.x = v.x - 0x40000;
                v.y = v.y - 0x40000;
                {
                    UnkStruct_02039208 w = v;
                    func_0202004c(&w);
                }
                v.x = mUnk_5c.x;
                v.y = mUnk_5c.y;
                v.z = mUnk_5c.z;
                v.x = v.x + 0x4000;
                {
                    UnkStruct_02039208 w = v;
                    func_02020080(&w);
                }
            }
        }
    }
    return 1;
}

BOOL UnkStruct_0213b30c::func_ov013_0213ae08(u32 a) {
    data_ov000_020cad40->func_ov000_020af30c((u16) (mUnk_470.x >> 12), (u16) (-mUnk_470.y >> 12), 0, 0);
    func_ov000_0209ee64(mUnk_470.x, mUnk_470.y, 2, 1, 0, 3, 7);
    UnkStruct_02039208 v(mUnk_470);
    v.x = v.x + 0x8000;
    v.y = v.y - 0x8000;
    func_02022220(v);
    mUnk_470.y = mUnk_470.y - 0x10000;
    mUnk_4ac = mUnk_4ac + 1;
    if (mUnk_4ac >= a) {
        return 1;
    }
    return 0;
}

void UnkStruct_0213b30c::func_ov013_0213ad28() {
    for (s32 i = 0; i < 4; i++) {
        data_ov000_020cad40->func_ov000_020af30c((u16) (mUnk_470.x >> 12), (u16) (-mUnk_470.y >> 12), 0, 0);
        func_ov000_0209ee64(mUnk_470.x, mUnk_470.y, 2, 1, 0, 3, 4);
        UnkStruct_02039208 v(mUnk_470);
        v.x = v.x + 0x8000;
        v.y = v.y - 0x8000;
        func_02022220(v);
        mUnk_470.x = mUnk_470.x + 0x10000;
    }
}

BOOL UnkStruct_0213b30c::func_ov013_0213a450(s32 a) {
    s16 s = mCurrentFuncStep;
    if (s == 0) {
        mUnk_4a8 = 0;
        mUnk_4aa = 10;
        mUnk_460.x = mUnk_5c.x;
        mUnk_460.y = mUnk_5c.y;
        mUnk_460.z = mUnk_5c.z;
        mUnk_460.x = mUnk_460.x - 0x30000;
        if (mUnk_4b0 == 0) {
            mUnk_460.y = mUnk_460.y - 0x10000;
        }
        mUnk_4a2 = 0;
        UnkStruct_02039208 *p = &mUnk_5c;
        mUnk_470.x = p->x;
        mUnk_470.y = p->y;
        mUnk_470.z = p->z;
        mUnk_494 = mUnk_470.x + 0x20000;
        mUnk_470.x = mUnk_470.x + 0x10000;
        mUnk_470.y = mUnk_470.y + 0x40000;
        if (mUnk_488 == 8) {
            ((UnkStruct_02146884 *) func_0204d66c(0x73, 0))->mUnk_568 = 1;
        }
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (s != -1) {
        switch (mUnk_4a2) {
            case 0:
                mUnk_4aa = mUnk_4aa - 1;
                if (mUnk_4aa == 0) {
                    func_02022220(mUnk_460);
                    data_ov000_020cad40->func_ov000_020af30c((u16) (mUnk_460.x >> 12), (u16) (-mUnk_460.y >> 12), 0, 0);
                    func_ov000_0209ee64(mUnk_460.x, mUnk_460.y, 2, 1, 0, 3, 4);
                    mUnk_4aa = 5;
                    mUnk_460.x = mUnk_460.x - 0x10000;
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
                    StartZoomChange(0x1000, 20, 0, 0);
                }
                break;
            case 1:
                if (func_ov013_0213884c() == 2) {
                    if (mUnk_488 == 8) {
                        UnkStruct_02039208 *p = &func_02020608(0)->mUnk_5c;
                        UnkStruct_02039208 v;
                        v.x = p->x;
                        v.y = p->y;
                        v.z = p->z;
                        v.x = v.x + 0x140000;
                        v.y = v.y + 0x30000;
                        data_ov000_020cad14 = v.x;
                        data_ov000_020cacf8 = -v.y;
                        data_ov000_020cac80 = 2;
                        StartZoomChange(0xc00, 240, 0, 0);
                    } else {
                        StartZoomChange(0xc00, 30, 0, 0);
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
                        UnkStruct_02039208 z(0, 0, 0);
                        mUnk_4ac = z.x;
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
                        v.x = p->x;
                        v.y = p->y;
                        v.z = p->z;
                        v.y = v.y + 0x20000;
                        data_ov000_020cad14 = v.x;
                        data_ov000_020cacf8 = -v.y;
                        data_ov000_020cac80 = 2;
                        StartZoomChange(0x1000, 40, 0, 0);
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
                            UnkStruct_02039208 *p = &((UnkStruct_02146884 *) func_0204d66c(0x73, 0))->mUnk_5c;
                            mUnk_470.x = p->x;
                            mUnk_470.y = p->y;
                            mUnk_470.z = p->z;
                            mUnk_470.x = mUnk_470.x - 0x10000;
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
                    StartZoomChange(0x1000, 20, 0, 0);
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
                    data_ov000_020cad40->func_ov000_020acf50((s16) (mUnk_48c >> 12), 1);
                    data_ov000_020cad40->func_ov000_020acf50((s16) ((mUnk_48c >> 12) + 0x100), 0);
                    data_ov000_020cac80 = 1;
                    StartZoomChange(0xc00, 20, 0, 0);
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
                    data_02088f48.mUnk_00.mUnk_5a8 = 3;
                    data_ov000_020ca8c0 = data_ov000_020ca8c0 | 0x10;
                    mUnk_4a2 = 20;
                }
                break;
            case 50:
                mUnk_490 = mUnk_490 - 1;
                if (mUnk_490 == 0) {
                    UnkStruct_02039208 *p = &((UnkStruct_02146884 *) func_0204d66c(0x73, 0))->mUnk_5c;
                    mUnk_470.x = p->x;
                    mUnk_470.y = p->y;
                    mUnk_470.z = p->z;
                    mUnk_470.x = mUnk_470.x - 0x20000;
                    func_ov013_0213ad28();
                    mUnk_4a2 = 51;
                }
                break;
            case 51:
                ((UnkStruct_02146884 *) func_0204d66c(0x73, 0))->mUnk_568 = 1;
                mUnk_4a2 = 52;
                break;
            case 52:
                break;
        }
    }
    return 1;
}

void UnkStruct_0213b30c::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

BOOL UnkStruct_0213b30c::func_v20() {
    AdvanceCurrentFunc(0);
    mUnk_3f4.func_ov000_020ab2cc();
    return 1;
}

s32 UnkStruct_0213b30c::func_v0() {
    mUnk_4b0 = mUnk_08 & 1;
    mUnk_5c.x = mUnk_5c.x + 0x8000;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_3f4.func_ov000_020ab81c(this, -0x8000, 0x10000, 0x10000, 0, (void *) func_ov013_0213b2dc,
                                 (Unk020abcfcFn) func_ov013_0213b2d8, (Unk020abcfcFn) func_ov013_0213b2d4, 0, 0, 0);
    mUnk_3f4.func_ov000_020ab3b4();
    mUnk_4ae = 0;
    mUnk_4a8 = 0;
    mUnk_488 = 0x3ffff;
    SetCurrentFunc(&UnkStruct_0213b30c::func_ov013_0213b110, 0);
    mUnk_3e6 = 1;
    mUnk_3b4 = 1;
    return 1;
}

s32 UnkStruct_0213b30c::func_v9() {
    Unk0200c600 s;
    BOOL (UnkStruct_0213b30c::*t)(s32) = &UnkStruct_0213b30c::func_ov013_0213a450;
    if (func_ov013_0213a1f4_inline(&mCurrentFunc, &t) == 0) {
        UnkStruct_020391f8 a = mUnk_9c;
        UnkStruct_020391e8 v;
        v.mUnk_04 = 0x1000;
        v.mUnk_08 = 0x1000;
        s.mUnk_00 = 0;
        s.mUnk_02 = -8;
        func_0200d578(data_ov054_0216fda4[data_ov013_0213b6dc[mUnk_4a8]], mUnk_5c.x, mUnk_5c.y, 0, 0, 0, &v,
                      *(u16 *) &a.mUnk_08, &s, 0);
    }
    return 1;
}

const u16 data_ov013_0213b6dc[3] = {9, 0xa, 0xb};

s32 UnkStruct_0213b30c::func_v3() {
    mUnk_3f4.func_ov000_020ab350();
    return 1;
}
