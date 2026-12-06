#include "ov098/code_02186748_ov098.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020af0cc.h"
#include "ov000/code_020b16a0.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_2/code_0204d23c.h"
#include "code_0204430c.h"
#include "code_0205a094.h"
#include "ov098/unk_types.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_020204d0.h"
#include "ov000/code_020b2408.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

s32 UnkStruct_02189604::func_v3() {
    mUnk_9c4.func_ov000_020ab350();
    return TRUE;
}

s32 UnkStruct_02189604::func_v9() {
    mUnk_4a0.Draw();
    if (mUnk_a8c == 0) {
        UnkStruct_02039208 v1 = mUnk_5c;
        UnkStruct_020391f8 v2 = mUnk_9c;
        if (mUnk_a84 == 0) {
            v1.y += 0x8000 - (data_02080304[(((u16) mUnk_9c.mUnk_04 >> 4) << 1) + 1] << 3);
            func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
            func_020448e0(&data_0208b6e8, v2.mUnk_04, v2.mUnk_06, v2.mUnk_08);
            mUnk_3f4.mUnk_60 = data_0208b6e8;
            mUnk_3f4.func_v3(&mScale);
        } else {
            func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
            func_020448e0(&data_0208b6e8, v2.mUnk_04, v2.mUnk_06, v2.mUnk_08);
            mUnk_92c.mUnk_60 = data_0208b6e8;
            mUnk_92c.func_v3(&mScale);
        }
    }
    return TRUE;
}

BOOL UnkStruct_02189604::func_v20() {
    if (mUnk_a7c != 0) {
        mUnk_a7c = mUnk_a7c - 1;
    }
    mUnk_4a0.Update();
    UnkStruct_020391e8 v1;
    u16 v2;
    mUnk_4a0.GetPointPastEndAndAngle(&v1.mUnk_04, &v1.mUnk_08, &v2, 0x1000);
    mUnk_5c.x = v1.mUnk_04;
    mUnk_5c.y = v1.mUnk_08;
    AdvanceCurrentFuncOrDefault();
    func_ov098_02186fd0();
    func_ov098_02186f40();
    mUnk_4a0.mUnk_480 = mUnk_a74;
    func_ov098_02187508();
    mUnk_9c4.func_ov000_020ab2cc();
    mUnk_a9c = 0;
    mUnk_a9d = 0;
    mUnk_a9e = 0;
    mUnk_a9b = 0;
    mUnk_a8e[0] = -1;
    mUnk_a8e[1] = -1;
    mUnk_a90[0] = -1;
    mUnk_a90[1] = -1;
    mUnk_a92[0] = -1;
    mUnk_a92[1] = -1;
    mUnk_a94[0] = -1;
    mUnk_a94[1] = -1;
    mUnk_a98 = 0;
    if (mUnk_a8a == 0) {
        func_ov000_0209adb0(0);
    }
    return TRUE;
}

s32 UnkStruct_02189604::func_v0() {
    mUnk_a44.mUnk_04 = mUnk_5c.x >> 12;
    mUnk_a44.mUnk_08 = -(mUnk_5c.y >> 12);
    mUnk_a50.mUnk_04 = mUnk_5c.x;
    mUnk_a50.mUnk_08 = mUnk_5c.y;
    if (data_ov000_020cad40->func_ov000_020af790(mUnk_a44.mUnk_04, mUnk_a44.mUnk_08) != 0) {
        return FALSE;
    }
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    func_0205a2d8(mUnk_3f4.mUnk_58, 1, 0x80);
    func_0205a2d8(mUnk_3f4.mUnk_58, 1, 0x400);
    func_0205a2d8(mUnk_92c.mUnk_58, 1, 0x80);
    func_0205a2d8(mUnk_92c.mUnk_58, 1, 0x400);
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    u32 v1 = mUnk_08;
    if (GetPointValue(mUnk_a50.mUnk_04, mUnk_a50.mUnk_08) != 0) {
        mUnk_a6c = 0;
    } else {
        mUnk_a6c = v1 & 0x1f;
    }
    u16 v2 = 0;
    mUnk_a8a = 0;
    mUnk_a70 = 0;
    if (data_ov000_020ca2a4.mUnk_00 == 0 || (data_ov000_020ca2cc.mUnk_00 & data_0208af3c) != 0) {
        v2++;
    }
    if (mUnk_a70 != 0) {
        v2 = 0;
    }
    mUnk_5c.y += 0x80000;
    UnkStruct_02039208 v3(mUnk_5c.x, mUnk_5c.y + 0x8000, mUnk_5c.z);
    mUnk_4a0.InitAtPosition(&v3, 1);
    if (v2 != 0) {
        mUnk_a74 = 0x4800;
    } else {
        mUnk_11d = 0;
        mUnk_a74 = 0x1000;
    }
    mUnk_a78 = mUnk_a74;
    mUnk_4a0.mUnk_480 = mUnk_a74;
    UnkStruct_020391e8 v4;
    u16 v5;
    mUnk_4a0.GetPointPastEndAndAngle(&v4.mUnk_04, &v4.mUnk_08, &v5, 0x1000);
    mUnk_5c.x = v4.mUnk_04;
    mUnk_5c.y = v4.mUnk_08;
    mUnk_a34.x = mScale.x;
    mUnk_a34.y = mScale.y;
    mUnk_a34.z = mScale.z;
    mUnk_9c4.func_ov000_020ab7b8(this, &data_ov098_021895e0, 0, 0, &mUnk_a34);
    mUnk_9c4.mUnk_60 = 0x80000;
    mUnk_9c4.mUnk_6b = 0x10;
    mUnk_9c4.func_ov000_020ab3b4();
    mUnk_a5c = mUnk_5c.y;
    mUnk_a80 = 0;
    mUnk_a68 = 0;
    mUnk_a82 = 0;
    mUnk_a84 = 0;
    mUnk_a8c = 0;
    mUnk_a7e = 0;
    mUnk_a86 = 0;
    mUnk_a88 = 0;
    mUnk_a9b = 0;
    mUnk_3dd = 1;
    mUnk_36c.mUnk_04 = 0xc0;
    mUnk_36c.mUnk_08 = 0x100;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0;
    mUnk_378.mUnk_04 = 0;
    mUnk_378.mUnk_08 = 0;
    if ((*data_ov000_020ca2ac & 2) != 0) {
        mUnk_a84 = 1;
    }
    SetCurrentFunc(&data_ov098_021899c8);
    return TRUE;
}

s32 UnkStruct_02189604::func_v15() {
    if (mUnk_3f4.func_02019948(func_02009cb4(0x529), 0, 0) == 0) {
        return FALSE;
    }
    return mUnk_92c.func_02019948(func_02009cb4(0xc50b0528), 0, 0) != 0;
}

void UnkStruct_02189604::func_ov098_02186f40() {
    if (mUnk_a88 == 0) {
        return;
    }
    if (mUnk_2cc != 0) {
        return;
    }
    mUnk_a74 = mUnk_a74 - 0x400;
    if (mUnk_a74 > 0x1000) {
        return;
    }
    mUnk_a74 = 0x1000;
    mUnk_a88 = 0;
    mUnk_a8a = 0;
    if (mUnk_a70 != 0) {
        return;
    }
    if (mUnk_a86 != 0) {
        mUnk_a30 = (Unk021894a8B *) func_0204d6a8(mUnk_9c0);
        Unk021894a8B *v1 = mUnk_a30;
        if (v1 != 0) {
            v1->mUnk_5ca = 1;
        }
    }
    func_0204d08c();
}

void UnkStruct_02189604::func_ov098_02186fd0() {
    if (mUnk_a8c != 0) {
        return;
    }
    if (mUnk_a78 == 0x4800) {
        if (mUnk_a70 != 0) {
            if (mUnk_a88 == 0) {
                mUnk_a78 = 0x1000;
                mUnk_a88 = 1;
                mUnk_2cc = 0xf0;
            }
        } else if (*(u16 *) &mUnk_33c != 0) {
            if ((mUnk_334 & data_0208af3c) == 0) {
                mUnk_a78 = 0x1000;
                mUnk_a88 = 1;
                mUnk_2cc = data_ov098_0218934c[(func_ov000_0209a0e8() >> 16) & 3];
            }
        }
    }
    if (mUnk_a78 != 0x1000) {
        return;
    }
    s32 v1 = 0;
    if (mUnk_a70 == 0) {
        if (*(u16 *) &mUnk_33c != 0) {
            if ((mUnk_334 & data_0208af3c) != 0) {
                v1 = 1;
            }
        }
    }
    if (v1 == 0) {
        return;
    }
    mUnk_11d = 1;
    mUnk_a74 = 0x4800;
    mUnk_a78 = mUnk_a74;
    mUnk_a88 = 0;
    mUnk_2cc = 0;
    mUnk_a8a = 1;
}

BOOL UnkStruct_02189604::func_ov098_02187120() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_a70 = 0;
    }
    return TRUE;
}

BOOL UnkStruct_02189604::func_ov098_02187144() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_a82 = 4;
    } else if (v1 != -1) {
        func_ov098_02187230();
        if (mUnk_a82 != 0) {
            mUnk_a82 = mUnk_a82 - 1;
            if (mUnk_a7e != 0) {
                mUnk_4a0.mUnk_46c = data_ov098_02189350[mUnk_a7e - 2];
            } else {
                mUnk_4a0.func_ov010_020cc2e0();
            }
        } else {
            if (mUnk_a7e != 0) {
                mUnk_4a0.mUnk_46c = 0;
            } else {
                mUnk_4a0.func_ov010_020cc2e0();
            }
            SetCurrentFunc(&data_ov098_021899c8);
        }
    }
    return TRUE;
}

BOOL UnkStruct_02189604::func_ov098_021871f4() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        func_ov098_02187230();
    }
    return TRUE;
}

BOOL UnkStruct_02189604::func_ov098_02187230() {
    s8 v4;
    if (mUnk_a98 != 0) {
        s8 v1 = mUnk_a94[0];
        if (v1 != -1) {
            mUnk_a99 = v1;
            v4 = mUnk_a96[0];
        }
        s8 v2 = mUnk_a94[1];
        if (v2 != -1) {
            mUnk_a99 = v2;
            v4 = mUnk_a96[1];
        }
        mUnk_a78 = 0x1000;
        mUnk_a88 = 1;
        mUnk_2cc = 0;
        mUnk_a8c = 1;
        mUnk_9c4.func_ov000_020ab350();
        SetCurrentFunc(&data_ov098_021899c0);
        func_ov000_0209eefc(mUnk_5c.x, mUnk_5c.y, v4, 0, 1, mUnk_a99, data_ov098_02189348[mUnk_a84]);
        func_020200d4(mUnk_a99, 10);
        return FALSE;
    }
    if (mUnk_a9b != 0) {
        if (mUnk_a84 == 0) {
            s8 v5 = mUnk_a90[0];
            if (v5 != -1) {
                mUnk_a99 = v5;
            }
            s8 v6 = mUnk_a90[1];
            if (v6 != -1) {
                mUnk_a99 = v6;
            }
            mUnk_a86 = mUnk_a9b;
            mUnk_a60 = 0;
            func_ov098_021875e4();
            mUnk_a84 = 1;
            *mUnk_3d8 |= 2;
            if (mUnk_a6c == 0) {
                mUnk_a86 = 0;
            }
        }
        if (mUnk_a9b == 1) {
            mUnk_a7e = 0;
            mUnk_4a0.func_ov010_020cc2e0();
            func_ov098_0218744c();
            SetCurrentFunc(&data_ov098_021899b8);
            return TRUE;
        }
    }
    u8 v7 = mUnk_a9d;
    if (v7 != 0) {
        if (v7 - 1 != 0) {
            mUnk_a7e = 2;
        } else {
            mUnk_a7e = 3;
        }
        SetCurrentFunc(&data_ov098_021899b8);
        if (mUnk_2cd == 0) {
            mUnk_2cd = 0x10;
            func_02012398(0x70, &mUnk_5c);
        }
        return TRUE;
    }
    return FALSE;
}

void UnkStruct_02189604::func_ov098_0218744c() {
    if (mUnk_a8e[0] != -1) {
        func_ov098_0218748c(mUnk_a8e[0]);
    }
    if (mUnk_a8e[1] != -1) {
        func_ov098_0218748c(mUnk_a8e[1]);
    }
}

static inline s8 *func_ov098_0218748c_inline(s16 i) {
    return &data_ov000_020c4ec4[i];
}

void UnkStruct_02189604::func_ov098_0218748c(s32 a) {
    UnkStruct_021284e8 *v1 = func_02020608(a);
    UnkStruct_020391e8 v2(*func_ov098_0218748c_inline((vu8) ((v1->mUnk_5c.x - mUnk_5c.x & 0x80000000) >> 31)) * 0xc00,
                          0x3000);
    (v1)->func_v29(&v2, 0);
}

void UnkStruct_02189604::func_ov098_02187508() {
    if (mUnk_a86 == 0) {
        return;
    }
    mUnk_a30 = (Unk021894a8B *) func_0204d6a8(mUnk_9c0);
    Unk021894a8B *v1 = mUnk_a30;
    if (v1 == 0) {
        mUnk_a86 = 0;
        return;
    }
    if (mUnk_a86 == 1) {
        mUnk_a60 = mUnk_a60 + 0x500;
        if (mUnk_a60 >= 0x10000) {
            mUnk_a60 = 0x10000;
            mUnk_a86 = 0;
            v1->mUnk_5ca = 1;
        }
    } else {
        mUnk_a60 = mUnk_a60 - 0x500;
        if (mUnk_a60 <= -0x10000) {
            mUnk_a60 = -0x10000;
            mUnk_a86 = 0;
            v1->mUnk_5ca = 1;
        }
    }
    s32 v2 = mUnk_5c.y - 0x8000 + mUnk_a60;
    Unk021894a8B *v3 = mUnk_a30;
    v3->mUnk_60 = mUnk_5c.x;
    v3->mUnk_64 = v2;
    v3->mUnk_68 = 0;
}

void UnkStruct_02189604::func_ov098_021875e4() {
    UnkStruct_02039208 v1(mUnk_5c.x, mUnk_5c.y, 0);
    s32 v2 = mUnk_a9b == 1 ? 2 : 3;
    u32 v3 = 0x20000000;
    if (mUnk_a6c == 0) {
        v3 = 0;
    }
    mUnk_9c0 = func_ov000_0209e49c(&v1, mUnk_a6c, mUnk_a99, v3 | (v2 << 18), 0, 0)->mUnk_004;
    SetPointValue(mUnk_a50.mUnk_04, mUnk_a50.mUnk_08, 1);
    if (mUnk_a6c == 3) {
        data_ov000_020cad40->func_ov000_020af844(mUnk_a44.mUnk_04, mUnk_a44.mUnk_08);
    }
}

BOOL UnkStruct_02189604::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov098_021899c8);
    }
    return (this->*(*mCurrentFuncEntry))();
}

BOOL UnkStruct_02189604::SetCurrentFunc(Unk02189604Fn *newFuncEntry) {
    if (mCurrentFuncEntry != newFuncEntry) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = newFuncEntry;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return TRUE;
}

BOOL func_ov098_0218778c(void) {
    func_02009c64(0x529, 0);
    func_02009c64(0xc50b0528, 0);
    return TRUE;
}

void UnkStruct_02189604::func_ov098_021877c0(Unk021894a8A *a) {
    BOOL v1 = a->mUnk_11c == 1;
    if (!v1) {
        return;
    }
    s8 v2 = a->mUnk_11e;
    u32 v3 = ((a->mUnk_60 - mUnk_5c.x) & 0x80000000) >> 31;
    mUnk_a9d = v3 + 1;
    mUnk_a92[v2] = v2;
    if (a->mUnk_7ac == 3) {
        mUnk_a94[v2] = v2;
        mUnk_a96[v2] = v3 ^ 1;
        mUnk_a98 = 1;
    }
}

void UnkStruct_02189604::func_ov098_02187828(Unk021894a8A *a) {
    BOOL v1 = a->mUnk_11c == 1;
    if (!v1) {
        return;
    }
    s8 v2 = a->mUnk_11e;
    if (a->mUnk_7ac == 3) {
        mUnk_a94[v2] = v2;
        mUnk_a96[v2] = 2;
        mUnk_a98 = 1;
    }
    mUnk_a90[v2] = v2;
    mUnk_a9c = 1;
    mUnk_a9b = 1;
}

void UnkStruct_02189604::func_ov098_02187888(Unk021894a8A *a) {
    BOOL v1 = a->mUnk_11c == 1;
    if (v1) {
        s8 v2 = a->mUnk_11e;
        mUnk_a8e[v2] = v2;
        mUnk_a9e = 1;
        if (a->mUnk_7ac == 3) {
            mUnk_a94[v2] = v2;
            mUnk_a96[v2] = 3;
            mUnk_a98 = 1;
        }
        if ((a->mUnk_778 & 0x800000) != 0) {
            mUnk_a9b = 2;
        }
    }
    BOOL v3 = a->mUnk_11c == 2;
    if (!v3) {
        return;
    }
    if (a->mUnk_340 == 5) {
        return;
    }
    if (a->mUnk_0c == 250) {
        return;
    }
    if (mUnk_a9c == 0) {
        return;
    }
    if ((a->mUnk_2c6 & 1) != 0) {
        a->mUnk_2c6 = a->mUnk_2c6 & ~1;
        u8 v4 = a->mUnk_3de;
        u8 v5 = mUnk_3dd;
        if (v4 != 2) {
            if (v4 == 0) {
                func_ov000_0209ab90(v5, 0, 0x18000, 0);
            } else {
                func_ov000_0209aa04(v5, 0, 0x18000, 0);
            }
        }
        if (v5 < 8) {
            v5 = v5 + 1;
        }
        mUnk_3dd = v5;
    }
    a->mUnk_3b4 |= 0x80;
    a->mUnk_3e2 = ((a->mUnk_60 - mUnk_5c.x) & 0x80000000) >> 31;
}

UnkStruct_0201325c *func_ov098_021879e0(void) {
    return new UnkStruct_02189604();
}

Unk02189604Fn data_ov098_021899c8 = data_ov098_021895bc;
Unk02189604Fn data_ov098_021899b8 = data_ov098_021895cc;
Unk02189604Fn data_ov098_021899c0 = data_ov098_021895c4;

const u16 data_ov098_02189348[2] = {3, 6};
const u8 data_ov098_0218934c[4] = {7, 0xf, 0x17, 0x1f};
const s32 data_ov098_02189350[2] = {0x2000, -0x2000};
Unk0204c9a4W data_ov098_021895d4 = {{func_ov098_021879e0, 0x102, 0xab}, func_ov098_0218778c};
Unk020ab18cA data_ov098_021895e0 = {-0x8000,
                                    0x8000,
                                    0x8000,
                                    -0x8000,
                                    (void *) func_ov098_02187888,
                                    (Unk020abcfcFn) func_ov098_02187828,
                                    (Unk020abcfcFn) func_ov098_021877c0};
