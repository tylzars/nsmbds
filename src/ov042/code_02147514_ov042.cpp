#include "ov042/code_02146c60_ov042.h"
#include "main/code_020119e8.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "ov042/code_0214753c.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020af0cc.h"
#include "ov042/code_02147af0_ov042.h"
#include "ov042/code_02148544.h"
#include "ov042/code_02147fec.h"
#include "ov042/code_02148c00.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "main/code_0200da60.h"
#include "main/code_02022a50.h"
#include "ov000/code_020b2408.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "code_0205a094.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}
inline UnkStruct_020030a4::~UnkStruct_020030a4() {}

const s32 data_ov042_0215182c[2] = {0x60, 0x40};
const s32 data_ov042_02151834[2] = {0x30000, 0x18000};
Unk0204c9a4W data_ov042_02151d68 = {{func_ov042_021491f8, 0xf9, 0x25}, func_ov042_02148a20};
const s32 data_ov042_02151854[8] = {-0x7000, 0x7000, -0x6000, 0x6000, -0x6800, 0x6800, -0x7800, 0x7800};
const s32 data_ov042_0215183c[2] = {0x100, -0x100};
Unk02151d88Fn data_ov042_02152820 = &UnkStruct_02151d88::func_ov042_02148544;
Unk0204c9a4W data_ov042_02151d74 = {{func_ov042_02149228, 0xf8, 0x24}, func_ov042_02148a68};
Unk02151d88Fn data_ov042_02152818 = &UnkStruct_02151d88::func_v23;
const s32 data_ov042_02151844[4] = {0x4000, 0x3800, 0x3000, 0x4800};

UnkStruct_0201325c *func_ov042_02149228() {
    return new UnkStruct_02151d88();
}

UnkStruct_0201325c *func_ov042_021491f8() {
    return new UnkStruct_02149254();
}

UnkStruct_02151d88::UnkStruct_02151d88() {}

UnkStruct_02151d88::~UnkStruct_02151d88() {}

void func_ov042_02148b58(UnkStruct_02151d88 *a, UnkStruct_021284e8 *b) {
    BOOL v1 = b->mUnk_11c == 1;
    if (v1 == 0) {
        return;
    }
    if ((u8) (data_ov000_020ca850 & 4) != 0) {
        return;
    }
    if ((data_ov000_020ca8d0 & 1) != 0) {
        return;
    }
    BOOL v2 = b->mUnk_7ac == 3;
    if (v2 != 0 && a->mUnk_a24 != 0) {
        s8 v3 = b->mUnk_11e;
        a->mUnk_a38 = 1;
        a->mUnk_a3f[v3] = v3;
        a->mUnk_a3e = a->func_ov000_020a0444((UnkStruct_020986e0 *) b);
    } else {
        a->mUnk_a28 = 192;
    }
}

void func_ov042_02148ab0(UnkStruct_02151d88 *a, UnkStruct_021284e8 *b) {
    BOOL v1 = b->mUnk_11c == 1;
    if (v1 == 0) {
        return;
    }
    BOOL v2 = b->mUnk_7ac == 3;
    if (v2 != 0 && a->mUnk_a24 != 0) {
        if ((u8) (data_ov000_020ca850 & 4) != 0) {
            return;
        }
        if ((data_ov000_020ca8d0 & 1) != 0) {
            return;
        }
        s8 v3 = b->mUnk_11e;
        a->mUnk_a3f[v3] = v3;
        a->mUnk_a38 = 1;
        a->mUnk_a3e = a->func_ov000_020a0444((UnkStruct_020986e0 *) b);
    } else {
        a->mUnk_a28 = 192;
    }
}

BOOL func_ov042_02148a68(void) {
    func_02009c64(0xc705052f, 0);
    func_02009c64(0xc7060530, 0);
    func_02009c64(0xc7070531, 0);
    func_ov042_0214a8d4();
    return 1;
}

BOOL func_ov042_02148a20(void) {
    func_02009c64(0x58d, 0);
    func_02009c64(0x58e, 0);
    func_02009c64(0x58c, 0);
    func_ov042_0214a8b0();
    return 1;
}

BOOL UnkStruct_02151d88::SetCurrentFunc(Unk02151d88Fn *newFuncEntry) {
    if (mCurrentFuncEntry != newFuncEntry) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->**mCurrentFuncEntry)();
        }
        mCurrentFuncEntry = newFuncEntry;
        mCurrentFuncStep = 0;
        (this->**mCurrentFuncEntry)();
    }
    return TRUE;
}

void UnkStruct_02151d88::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov042_02152820);
    }
    (this->**mCurrentFuncEntry)();
}

void UnkStruct_02151d88::func_ov042_02148854() {
    u8 v1 = mUnk_a3b;
    if (v1 == 0) {
        return;
    }
    if (v1 == 1) {
        if (mUnk_a3c == 0) {
            mUnk_a00.y = mUnk_a00.y + mUnk_a18;
            if (mUnk_a00.y >= mUnk_a14) {
                mUnk_a00.y = mUnk_a14;
                mUnk_a3c = mUnk_a3c ^ 1;
            }
        } else {
            mUnk_a00.y = mUnk_a00.y - mUnk_a18;
            if (mUnk_a00.y <= mUnk_a10) {
                mUnk_a00.y = mUnk_a10;
                mUnk_a3c = 0;
                mUnk_a3b = 2;
                mUnk_a3a = 0;
            }
        }
        mUnk_a00.x = mUnk_a00.y;
    } else {
        if (mUnk_a3c != 0) {
            mUnk_a00.x = mUnk_a10 + 1024;
            mUnk_a3c = mUnk_a3c ^ 1;
        } else {
            mUnk_a00.x = mUnk_a10;
            mUnk_a3c = mUnk_a3c ^ 1;
            mUnk_a3a = mUnk_a3a + 1;
            if (mUnk_a3a >= 4) {
                u8 v2 = 0;
                mUnk_a3c = v2;
                mUnk_a3b = v2;
                mUnk_a3a = v2;
            }
        }
    }
}

BOOL UnkStruct_02151d88::func_ov042_0214863c() {
    s32 v0 = 0;
    if (mUnk_2cc != 0) {
        return 0;
    }
    if (mUnk_a28 != 0) {
        mUnk_a28 = mUnk_a28 - 1;
    } else {
        v0 = 1;
    }
    if (v0 != 0) {
        u32 v5;
        if (mUnk_a24 != 0) {
            if (func_020202a0() == 2) {
                v5 = 4;
            } else {
                v5 = 10;
            }
        }
        mUnk_a28 = 192;
        s32 v8 = mUnk_5c.y + data_ov042_02151834[mUnk_a24];
        s32 v9 = mUnk_5c.x;
        UnkStruct_02039208 v1;
        v1.x = v9;
        v1.y = v8;
        v1.z = 0;
        if (mUnk_a2c != 0) {
            v1.y = mScale.y * (mUnk_a2c << 4) + v1.y;
        }
        u32 v6;
        u32 v7;
        if (mUnk_a30 == 0) {
            v6 = 0;
            v7 = func_ov000_0209acd4(this, &mUnk_5c);
        } else if (mUnk_a30 == 1) {
            v6 = 17;
            v7 = 1;
        } else {
            v6 = 1;
            v7 = 0;
        }
        if (mUnk_a24 == 0) {
            func_ov042_021493e4(&v1, v6);
        } else {
            if (func_ov042_02149424(&v1, v6, v5) == 0) {
                return 0;
            }
        }
        v1.z = 0x100000;
        if (mUnk_a24 == 0) {
            if (v7 != 0) {
                v1.x = mUnk_5c.x - 0x20000;
            } else {
                v1.x = mUnk_5c.x + 0x20000;
            }
            func_02022b64(222, &v1);
            if (v7 != 0) {
                v1.x = v1.x - 0x8000;
            } else {
                v1.x = v1.x + 0x8000;
            }
            func_02022b64(223, &v1);
            func_02022b64(224, &v1);
            mUnk_a34 = 1;
            mUnk_5a4.mUnk_90.mUnk_04 = 0;
        } else {
            if (v7 != 0) {
                v1.x = mUnk_5c.x - 0x8000;
            } else {
                v1.x = mUnk_5c.x + 0x8000;
            }
            func_02022b64(208, &v1);
            func_02022b64(209, &v1);
            mUnk_a3c = 0;
            mUnk_a3b = 1;
        }
        return 1;
    }
    return 0;
}

BOOL UnkStruct_02151d88::func_ov042_02148544() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_a28 = 48;
        mUnk_a3d = 0;
    } else if (v1 != -1) {
        if (mUnk_a38 != 0 && mUnk_a24 != 0) {
            s32 v2;
            if (mUnk_a3f[0] != -1) {
                v2 = mUnk_a3f[0];
            }
            if (mUnk_a3f[1] != -1) {
                v2 = mUnk_a3f[1];
            }
            func_020200d4(v2, 100);
            SetCurrentFunc(&data_ov042_02152818);
        } else {
            if (func_ov042_0214863c() != 0) {
                mUnk_2cc = 32;
            }
        }
        if (mUnk_a24 == 0 && mUnk_a34 != 0) {
            if (mUnk_5a4.mUnk_90.func_0201fe34() != 0) {
                mUnk_a34 = 0;
            }
            mUnk_5a4.mUnk_90.func_0201feb8();
        }
    }
    return 1;
}

BOOL UnkStruct_02151d88::func_v23() {
    s32 b;
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        UnkStruct_02039208 a(mUnk_5c);
        mUnk_6f4.x = a.x;
        mUnk_6e4.x = a.x;
        u16 v = mUnk_5c.x - 0x8000 >> 12 & 0xfff0;
        a.y = a.y + (mScale.y << 3);
        if (mUnk_a2c != 0) {
            for (u8 i = 0; i < mUnk_a2c; i++) {
                s32 t = ((func_0200e6f4() & 0x7fff) * 4 >> 15) * 2;
                mUnk_704[i].x = a.x;
                mUnk_704[i].y = a.y;
                mUnk_824[i].x = data_ov042_02151854[mUnk_a3e + (u8) t];
                mUnk_824[i].y = data_ov042_02151844[(func_0200e6f4() & 0x7fff) * 4 >> 15];
                data_ov000_020cad40->func_ov000_020af30c(v, -(a.y + 0x10000 >> 12 & 0xfff0), 0, 0);
                a.y = a.y + (mScale.y << 4);
            }
        }
        mUnk_6f4.y = a.y;
        b = a.y + 0x10000 >> 12 & 0xfff0;
        b = -b;
        data_ov000_020cad40->func_ov000_020af30c(v, b, 0, 0);
        a.y = a.y + (mScale.y << 4);
        data_ov000_020cad40->func_ov000_020af30c(v, -(a.y + 0x10000 >> 12 & 0xfff0), 0, 0);
        mUnk_6e4.y = a.y;
        u8 t0 = ((func_0200e6f4() & 0x7fff) * 4 >> 15) * 2;
        mUnk_804.x = data_ov042_02151854[mUnk_a3e + t0];
        u8 t1 = ((func_0200e6f4() & 0x7fff) * 4 >> 15) * 2;
        mUnk_814.x = data_ov042_02151854[mUnk_a3e + t1];
        mUnk_804.y = data_ov042_02151844[(func_0200e6f4() & 0x7fff) * 4 >> 15];
        mUnk_814.y = data_ov042_02151844[(func_0200e6f4() & 0x7fff) * 4 >> 15];
        mUnk_a1c = data_ov042_0215183c[mUnk_a3e];
        func_02012398(0x171, &a);
        mUnk_a39 = 1;
        mUnk_a36 = 600;
        mUnk_668.func_ov000_020ab350();
        mUnk_3e4 = 1;
    } else if (mCurrentFuncStep != -1) {
        mUnk_924.mUnk_08 = mUnk_924.mUnk_08 + 0x1000;
        mUnk_930.mUnk_08 = mUnk_930.mUnk_08 + 0x1000;
        mUnk_804.x = mUnk_804.x + mUnk_a1c;
        if (mUnk_a3e != 0) {
            if (mUnk_804.x <= 0) {
                mUnk_804.x = 0;
            }
        } else {
            if (mUnk_804.x >= 0) {
                mUnk_804.x = 0;
            }
        }
        mUnk_814.x = mUnk_814.x + mUnk_a1c;
        if (mUnk_a3e != 0) {
            if (mUnk_814.x <= 0) {
                mUnk_814.x = 0;
            }
        } else {
            if (mUnk_814.x >= 0) {
                mUnk_814.x = 0;
            }
        }
        mUnk_804.y = mUnk_804.y - 0x380;
        mUnk_814.y = mUnk_814.y - 0x380;
        if (mUnk_804.y <= -0x4000) {
            mUnk_804.y = -0x4000;
        }
        if (mUnk_814.y <= -0x4000) {
            mUnk_814.y = -0x4000;
        }
        mUnk_6e4.func_ov000_020a0aac_inline(mUnk_804);
        mUnk_6f4.func_ov000_020a0aac_inline(mUnk_814);
        mUnk_5c.x = mUnk_6e4.x;
        mUnk_5c.y = mUnk_6e4.y;
        if (mUnk_a2c != 0) {
            for (u8 i = 0; i < mUnk_a2c; i++) {
                mUnk_93c[i].mAngleZ = mUnk_93c[i].mAngleZ + 0x1000;
                mUnk_824[i].x = mUnk_824[i].x + mUnk_a1c;
                if (mUnk_a3e != 0) {
                    if (mUnk_824[i].x <= 0) {
                        mUnk_824[i].x = 0;
                    }
                } else {
                    if (mUnk_824[i].x >= 0) {
                        mUnk_824[i].x = 0;
                    }
                }
                mUnk_824[i].y = mUnk_824[i].y - 0x380;
                if (mUnk_824[i].y <= -0x4000) {
                    mUnk_824[i].y = -0x4000;
                }
                mUnk_704[i].func_ov000_020a0aac_inline(mUnk_824[i]);
            }
        }
        if (mUnk_a36 != 0) {
            mUnk_a36 = mUnk_a36 - 1;
        }
        if (mUnk_a36 == 0) {
            func_ov000_02099884(mUnk_3e4);
        }
    }
    return 1;
}

s32 UnkStruct_02151d88::func_v15() {
    if (mUnk_a24 == 0) {
        void *v1 = func_02009cb4(0x58d);
        void *v2 = func_02009cb4(0x58c);
        if (mUnk_5a4.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) == 0) {
            return 0;
        }
        if (mUnk_514.func_02019948(func_02009cb4(0x58e), 0, 0) == 0) {
            return 0;
        }
    } else {
        if (mUnk_3f4.func_02019948(func_02009cb4(0xc7070531), 0, 0) == 0) {
            return 0;
        }
        if (mUnk_484.func_02019948(func_02009cb4(0xc705052f), 0, 0) == 0) {
            return 0;
        }
        if (mUnk_514.func_02019948(func_02009cb4(0xc7060530), 0, 0) == 0) {
            return 0;
        }
    }
    return 1;
}

s32 UnkStruct_02151d88::func_v0() {
    if (mUnk_0c == 248) {
        mUnk_a24 = 1;
    } else {
        mUnk_a24 = 0;
    }
    if (func_v13(data_ov042_0215182c[mUnk_a24], data_0208b720) == 0) {
        return 0;
    }
    mUnk_3b4 = mUnk_3b4 & ~6;
    mUnk_5c.y = mUnk_5c.y - 0x1000;
    func_0205a2d8(mUnk_514.mUnk_58, 1, 128);
    func_0205a2d8(mUnk_514.mUnk_58, 1, 1024);
    if (mUnk_a24 != 0) {
        func_0205a2d8(mUnk_3f4.mUnk_58, 1, 128);
        func_0205a2d8(mUnk_3f4.mUnk_58, 1, 1024);
        func_0205a2d8(mUnk_484.mUnk_58, 1, 128);
        func_0205a2d8(mUnk_484.mUnk_58, 1, 1024);
    } else {
        func_0205a2d8(mUnk_5a4.mUnk_58, 1, 128);
        func_0205a2d8(mUnk_5a4.mUnk_58, 1, 1024);
        mUnk_5a4.func_02019440(0, 0x40000000, 0x1000, 0);
    }
    u32 v1 = mUnk_08;
    u8 i = 0;
    mUnk_a20 = v1 & 0xf;
    mUnk_a2c = (v1 >> 4) & 0xf;
    mUnk_a30 = (v1 >> 8) & 0xf;
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = 0;
    mUnk_9c.mUnk_08 = 0;
    mUnk_924.mUnk_04 = 0;
    mUnk_924.mUnk_06 = 0;
    mUnk_924.mUnk_08 = 0;
    mUnk_930.mUnk_04 = 0;
    mUnk_930.mUnk_06 = 0;
    mUnk_930.mUnk_08 = 0;
    for (i = 0; i < 16; i++) {
        mUnk_93c[i].mAngleX = 0;
        mUnk_93c[i].mAngleY = 0;
        mUnk_93c[i].mAngleZ = 0;
    }
    mUnk_a39 = 0;
    mUnk_a38 = 0;
    s32 v2 = 0;
    if (mUnk_a24 == 0) {
        mUnk_a2c = 0;
        mUnk_5c.x = mUnk_5c.x - 0x8000;
        mScale.x = 0x1000;
        mScale.y = 0x1000;
        mScale.z = 0x1000;
        mUnk_a18 = 256;
        mUnk_a14 = mScale.x * 20 / 16;
    } else {
        mScale.x = 0x1000;
        mScale.y = 0x1000;
        mScale.z = 0x1000;
        if (mUnk_a2c != 0) {
            v2 = mUnk_a2c << 16;
        }
        mUnk_a18 = 256;
        mUnk_a14 = mScale.x * 24 / 16;
    }
    s32 v3 = mScale.x;
    mUnk_a00.x = v3;
    mUnk_a00.y = v3;
    mUnk_a00.z = v3;
    mUnk_a10 = mUnk_a00.x;
    mUnk_a3c = 0;
    mUnk_a3b = 0;
    if (mUnk_a24 == 0) {
        mUnk_64c.mUnk_00 = -0x20000;
        mUnk_64c.mUnk_04 = 0x4e000;
        mUnk_64c.mUnk_08 = 0x20000;
        mUnk_64c.mUnk_0c = 0;
    } else {
        mUnk_64c.mUnk_00 = -0x8000;
        mUnk_64c.mUnk_04 = v2 + 0x21000;
        mUnk_64c.mUnk_08 = 0x8000;
        mUnk_64c.mUnk_0c = 0;
    }
    mUnk_64c.mUnk_10 = (void *) func_ov042_02148b58;
    mUnk_64c.mUnk_14 = 0;
    mUnk_64c.mUnk_18 = (Unk020abcfcFn) func_ov042_02148ab0;
    mUnk_6d4.x = mScale.x;
    mUnk_6d4.y = mScale.y;
    mUnk_6d4.z = mScale.z;
    mUnk_668.func_ov000_020ab7b8(this, &mUnk_64c, 0, 0, &mUnk_6d4);
    if (mUnk_a24 != 0) {
        mUnk_668.mUnk_60 = 0x80000;
        mUnk_668.mUnk_6b = 16;
    }
    mUnk_668.func_ov000_020ab3b4();
    SetCurrentFunc(&data_ov042_02152820);
    return 1;
}

s32 UnkStruct_02151d88::func_v6() {
    AdvanceCurrentFuncOrDefault();
    func_ov042_02148854();
    mUnk_668.func_ov000_020ab2cc();
    if (mUnk_a39 == 0) {
        func_ov000_0209adb0(0);
    }
    mUnk_a38 = 0;
    mUnk_a3f[0] = -1;
    mUnk_a3f[1] = -1;
    return 1;
}

s32 UnkStruct_02151d88::func_v9() {
    UnkStruct_020391f8 a = mUnk_9c;
    UnkStruct_02039208 b(mUnk_5c);
    UnkStruct_02039208 c(mScale);
    func_ov000_020a04c0(&b, &a, 1);
    if (mUnk_a24 == 0) {
        b.z = b.z - 0x1000;
        func_02044814(&data_0208b6e8, b.x, b.y, b.z);
        func_020448e0(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
        mUnk_514.mUnk_60 = data_0208b6e8;
        mUnk_514.func_v3((Vec3 *) &c.x);
        c.x = mUnk_a00.x;
        c.y = mUnk_a00.y;
        c.z = mUnk_a00.z;
        func_02044814(&data_0208b6e8, b.x, b.y, b.z);
        func_020448e0(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
        mUnk_5a4.mUnk_60 = data_0208b6e8;
        mUnk_5a4.func_v3((Vec3 *) &c.x);
        return 1;
    } else if (mUnk_a39 != 0) {
        if (mUnk_a2c != 0) {
            for (u8 i = 0; i < mUnk_a2c; i++) {
                b.x = mUnk_704[i].x;
                b.y = mUnk_704[i].y;
                a.mUnk_04 = mUnk_93c[i].mAngleX;
                a.mUnk_06 = mUnk_93c[i].mAngleY;
                a.mUnk_08 = mUnk_93c[i].mAngleZ;
                func_ov000_020a04c0(&b, &a, 1);
                func_02044814(&data_0208b6e8, b.x, b.y, b.z);
                func_020448e0(&data_0208b6e8, a.mUnk_04, a.mUnk_06, a.mUnk_08);
                mUnk_514.mUnk_60 = data_0208b6e8;
                mUnk_514.func_v3(&c);
            }
        }
        b.x = mUnk_6f4.x;
        b.y = mUnk_6f4.y;
        a.mUnk_04 = mUnk_930.mUnk_04;
        a.mUnk_06 = mUnk_930.mUnk_06;
        a.mUnk_08 = mUnk_930.mUnk_08;
        func_ov000_020a04c0(&b, &a, 1);
        func_02044814(&data_0208b6e8, b.x, b.y, b.z);
        func_020448e0(&data_0208b6e8, a.mUnk_04, a.mUnk_06, a.mUnk_08);
        mUnk_484.mUnk_60 = data_0208b6e8;
        mUnk_484.func_v3(&c);
        b.x = mUnk_6e4.x;
        b.y = mUnk_6e4.y;
        a.mUnk_04 = mUnk_924.mUnk_04;
        a.mUnk_06 = mUnk_924.mUnk_06;
        a.mUnk_08 = mUnk_924.mUnk_08;
        func_ov000_020a04c0(&b, &a, 1);
        func_02044814(&data_0208b6e8, b.x, b.y, b.z);
        func_020448e0(&data_0208b6e8, a.mUnk_04, a.mUnk_06, a.mUnk_08);
        mUnk_3f4.mUnk_60 = data_0208b6e8;
        mUnk_3f4.func_v3(&c);
    } else {
        b.y = b.y + (c.y << 3);
        if (mUnk_a2c != 0) {
            for (u8 i = 0; i < mUnk_a2c; i++) {
                func_02044814(&data_0208b6e8, b.x, b.y, b.z);
                func_020448e0(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
                mUnk_514.mUnk_60 = data_0208b6e8;
                mUnk_514.func_v3((Vec3 *) &c.x);
                b.y = b.y + (c.y << 4);
            }
        }
        func_02044814(&data_0208b6e8, b.x, b.y, b.z);
        func_020448e0(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
        mUnk_484.mUnk_60 = data_0208b6e8;
        mUnk_484.func_v3((Vec3 *) &mScale.x);
        c.x = mUnk_a00.x;
        c.y = mUnk_a00.y;
        c.z = mUnk_a00.z;
        b.z = b.z - 0x1000;
        b.y = b.y + (mScale.y << 4);
        func_02044814(&data_0208b6e8, b.x, b.y, b.z);
        func_020448e0(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
        mUnk_3f4.mUnk_60 = data_0208b6e8;
        mUnk_3f4.func_v3(&c);
    }
    return 1;
}

void UnkStruct_02151d88::func_v12() {}

s32 UnkStruct_02151d88::func_v3() {
    mUnk_668.func_ov000_020ab350();
    return 1;
}
