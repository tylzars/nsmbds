#include "ov042/code_02149f0c.h"
#include "main/code_020119e8.h"
#include "ov042/code_02148c00.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "ov042/code_0214b39c.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "main/code_0200da60.h"
#include "ov000/code_020ac7bc.h"
#include "code_02044cc8.h"

extern const s16 data_ov042_02151958[2];

const s32 data_ov042_0215199c[8] = {-0x680, 0x600, -0x580, 0x780, 0x700, -0x800, 0x500, -0x880};
const s32 data_ov042_0215195c[8] = {0x2000, 0x2400, 0x2800, 0x2c00, 0x3000, 0x3400, 0x3800, 0x3c00};

UnkStruct_0201325c *func_ov042_0214bc30() {
    return new UnkStruct_0214ab14();
}

BOOL UnkStruct_0214ab14::func_ov042_0214bbf8() {
    func_02009c64(0x5ab, 0);
    func_02009c64(0x5ac, 0);
    func_ov042_0214a8d4();
    return 1;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

s32 UnkStruct_0214ab14::func_v15() {
    if (mUnk_568[0].func_02019948(func_02009cb4(0x5ab), 0, 0) == 0) {
        return 0;
    }
    return mUnk_568[1].func_02019948(func_02009cb4(0x5ac), 0, 0) != 0;
}

BOOL UnkStruct_0214ab14::SetCurrentFunc(Unk0214ab14Fn newFunc, s32 b) {
    Unk0214ab14Fn *p = &mCurrentFuncs[b];
    if (*p != newFunc) {
        if (mCurrentFuncs[b] != 0) {
            mCurrentFuncSteps[b] = -1;
            (this->*(*p))(b);
        }
        mCurrentFuncs[b] = newFunc;
        mCurrentFuncSteps[b] = 0;
        (this->*(*p))(b);
    }
    return TRUE;
}

void UnkStruct_0214ab14::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFuncs[a])(a);
}

BOOL UnkStruct_0214ab14::func_ov042_0214b6d8(s32 a) {
    s8 *p = &mCurrentFuncSteps[a];
    if (*p == 0) {
        u8 t = (mUnk_2bd & (1 << a)) >> a;
        mUnk_6f4[a] = data_ov042_02151958[t];
        u8 b = (mUnk_460 & (1 << a)) >> a;
        if (b == 0) {
            if ((mUnk_08 & 0x10000000) == 0) {
                mUnk_704[a] = 0x20;
            } else {
                mUnk_704[a] = ((((func_0200e6f4() & 0x7fff) * 6) >> 15) << 5) + 16;
            }
        }
        mUnk_70c[a] = 0x40;
        *p = *p + 1;
    } else if (*p != -1) {
        u8 v = mUnk_460;
        s32 m = 1 << a;
        u8 b = (v & (1 << a)) >> a;
        if (b != 0) {
            s32 j;
            for (j = a + 1; j < mUnk_461; j++) {
                u8 c = (v & (1 << j)) >> j;
                if (c == 0) {
                    Unk0214ab14Fn f = &UnkStruct_0214ab14::func_ov042_0214b5c8;
                    BOOL e = mCurrentFuncs[j] == f;
                    if (e) {
                        SetCurrentFunc(&UnkStruct_0214ab14::func_ov042_0214b5c8, a);
                    }
                    return 1;
                }
            }
            for (j = a - 1; j >= 0; j--) {
                u8 c = (v & (1 << j)) >> j;
                if (c == 0) {
                    Unk0214ab14Fn f = &UnkStruct_0214ab14::func_ov042_0214b5c8;
                    BOOL e = mCurrentFuncs[j] == f;
                    if (e) {
                        SetCurrentFunc(&UnkStruct_0214ab14::func_ov042_0214b5c8, a);
                    }
                    return 1;
                }
            }
        } else if (mUnk_704[a] != 0) {
            mUnk_704[a]--;
            if (mUnk_704[a] == 0) {
                UnkStruct_02039208 e;
                e.x = mUnk_5c.x;
                s32 y = (a << 16) + 0x8000;
                e.y = mUnk_5c.y + y;
                e.z = 0;
                if (e.y < -(data_ov000_020cad94[0] - 0x8000) &&
                    -(data_ov000_020cad94[0] + data_ov000_020cad8c[0] + 0x8000) < e.y) {
                    u8 d = (mUnk_2bd & m) >> a;
                    func_ov042_02149424(&e, (d << 4) | 1, 10);
                }
            }
        } else if (mUnk_70c[a] != 0) {
            mUnk_70c[a]--;
            if (mUnk_70c[a] == 0) {
                SetCurrentFunc(&UnkStruct_0214ab14::func_ov042_0214b5c8, a);
                return 1;
            }
        }
    }
    return 1;
}

Unk0204c9a4W data_ov042_02152238 = {{func_ov042_0214bc30, 0x106, 0x23}, UnkStruct_0214ab14::func_ov042_0214bbf8};

BOOL UnkStruct_0214ab14::func_ov042_0214b5c8(s32 a) {
    s8 *p = &mCurrentFuncSteps[a];
    if (*p == 0) {
        u8 t = (mUnk_2bd & (1 << a)) >> a;
        mUnk_2bd = (mUnk_2bd & ~(1 << a)) | ((u8) (t ^ 1) << a);
        *p = *p + 1;
    } else if (*p != -1) {
        u8 t = (mUnk_2bd & (1 << a)) >> a;
        s32 m = 1 << a;
        if (mUnk_6f4[a] == data_ov042_02151958[t]) {
            if (mUnk_463 == 0) {
                SetCurrentFunc(&UnkStruct_0214ab14::func_ov042_0214b6d8, a);
            }
            return 1;
        }
        u8 u = (mUnk_462 & m) >> a;
        mUnk_6f4[a] += data_ov000_020c4ed0[u];
    }
    return 1;
}

BOOL UnkStruct_0214ab14::func_ov042_0214b39c(s32 a) {
    u32 yIdx;
    u32 xStep;
    s8 *p = &mCurrentFuncSteps[a];
    if (*p == 0) {
        if (a == 0) {
            mUnk_3f4.func_ov000_020ab350();
            func_020200d4(0, 100);
        }
        mUnk_3e4 = mUnk_3e4 | (u8) (1 << a);
        s32 t = mUnk_5c.y + (a << 16);
        mUnk_468[a].x = mUnk_5c.x;
        mUnk_468[a].y = t;
        mUnk_468[a].z = 0x180000;
        yIdx = ((func_0200e6f4() & 0x7fff) << 3) >> 15;
        xStep = (func_0200e6f4() & 0x7fff) * 9;
        mUnk_4e8[a].x = data_ov042_021519bc[a] + ((xStep >> 15) << 8);
        mUnk_4e8[a].y = data_ov042_0215195c[yIdx];
        mUnk_4e8[a].z = 0;
        func_02012398(0x171, &mUnk_5c);
        *p = *p + 1;
    } else if (*p != -1) {
        mUnk_4e8[a].y -= 0x380;
        if (mUnk_4e8[a].y < -0x6000) {
            mUnk_4e8[a].y = -0x6000;
        }
        UnkStruct_02039208 *v = &mUnk_468[a];
        VEC_Add(v, &mUnk_4e8[a], v);
        mUnk_6e4[a] += data_ov042_0215199c[a];
        mUnk_6f4[a] += data_ov042_0215197c[a];
        s32 m = 1 << a;
        u8 *q = &mUnk_464;
        mUnk_464 = mUnk_464 & (u8) ~m;
        if (mUnk_468[a].y < -(data_ov000_020cad94[0] + data_ov000_020cad8c[0] + 0x40000)) {
            *q = *q | (u8) m;
        }
    }
    return 1;
}

const s16 data_ov042_02151958[2] = {0x4000, -0x4000};
const s32 data_ov042_0215197c[8] = {0x80, 0x90, 0xd0, -0xe0, 0x70, 0xa0, -0xb0, 0xc0};

s32 UnkStruct_0214ab14::func_v0() {
    mUnk_461 = ((mUnk_08 & 0x70000) >> 16) + 1;
    mUnk_460 = (mUnk_08 & 0xff00) >> 8;
    mUnk_2bd = mUnk_08;
    s32 i;
    if (mUnk_08 & 0x10000000) {
        u8 t = (func_0200e6f4() & 0x7fff) << 1 >> 15;
        u8 *p = &mUnk_462;
        for (i = mUnk_461 - 1; i >= 0; i--) {
            s32 m = 1 << i;
            u8 b = (mUnk_460 & 1 << i) >> i;
            if (b == 0) {
                t = (func_0200e6f4() & 0x7fff) << 1 >> 15;
            }
            if (t != 0) {
                mUnk_462 |= (u8) m;
            }
        }

    } else {
        mUnk_462 = (mUnk_08 & 0xff00000) >> 20;
    }
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_36c.mUnk_04 = 0x10;
    mUnk_36c.mUnk_08 = 0x80;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x40;
    mUnk_378.mUnk_04 = 0x18;
    mUnk_378.mUnk_08 = 0x80;
    mUnk_6c8.mUnk_00 = -0x8000;
    mUnk_6c8.mUnk_04 = mUnk_461 << 16;
    mUnk_6c8.mUnk_08 = 0x8000;
    mUnk_6c8.mUnk_0c = 0;
    mUnk_6c8.mUnk_10 = (void *) func_ov042_0214b0cc;
    mUnk_6c8.mUnk_14 = 0;
    mUnk_6c8.mUnk_18 = (Unk020abcfcFn) func_ov042_0214b024;
    mUnk_3f4.func_ov000_020ab7b8(this, &mUnk_6c8, 0, 0, &mScale);
    mUnk_3f4.mUnk_60 = 0x80000;
    mUnk_3f4.mUnk_6b = 0x10;
    mUnk_3f4.func_ov000_020ab3b4();
    mUnk_465 = 0;
    i = 0;
    if (i < mUnk_461) {
        do {
            SetCurrentFunc(&UnkStruct_0214ab14::func_ov042_0214b6d8, i);
            mUnk_465 |= (u8) (1 << i);
            i++;
        } while (i < mUnk_461);
    }
    mUnk_3b4 = 1;
    return 1;
}

const s32 data_ov042_021519bc[8] = {0x1200, 0x1400, 0x1600, 0x1800, 0x1a00, 0x1c00, 0x1e00, 0x2000};

void func_ov042_0214b0cc(UnkStruct_0214ab14 *a, UnkStruct_021284e8 *b) {
    if ((u8) (data_ov000_020ca850 & 4) != 0) {
        return;
    }
    if ((data_ov000_020ca8d0 & 1) != 0) {
        return;
    }
    BOOL v1 = b->mUnk_11c == 1;
    if (v1 == 0) {
        return;
    }
    a->mUnk_463 = 1;
    BOOL v2 = b->mUnk_7ac == 3;
    if (v2 == 0) {
        return;
    }
    s32 i;
    for (i = 0; i < a->mUnk_461; i++) {
        a->SetCurrentFunc(&UnkStruct_0214ab14::func_ov042_0214b39c, i);
    }
}

void func_ov042_0214b024(UnkStruct_0214ab14 *a, UnkStruct_021284e8 *b) {
    if ((u8) (data_ov000_020ca850 & 4) != 0) {
        return;
    }
    if ((data_ov000_020ca8d0 & 1) != 0) {
        return;
    }
    BOOL v1 = b->mUnk_11c == 1;
    if (v1 == 0) {
        return;
    }
    a->mUnk_463 = 1;
    BOOL v2 = b->mUnk_7ac == 3;
    if (v2 == 0) {
        return;
    }
    s32 i;
    for (i = 0; i < a->mUnk_461; i++) {
        a->SetCurrentFunc(&UnkStruct_0214ab14::func_ov042_0214b39c, i);
    }
}

BOOL UnkStruct_0214ab14::func_v20() {
    s32 i;
    for (i = 0; i < mUnk_461; i++) {
        AdvanceCurrentFunc(i);
    }
    mUnk_463 = 0;
    mUnk_3f4.func_ov000_020ab2cc();
    if (mUnk_3e4 != 0) {
        if (mUnk_464 == mUnk_465) {
            func_ov000_02099884(1);
        }
    } else {
        func_ov000_0209adb0(0);
    }
    return 1;
}

s32 UnkStruct_0214ab14::func_v9() {
    UnkStruct_02039208 v;
    UnkStruct_020391f8 w;
    s32 i;
    if (mUnk_3e4 != 0) {
        for (i = 0; i < mUnk_461; i++) {
            s32 m = 1 << i;
            if ((mUnk_464 & (u8) m) == 0) {
                v.x = mUnk_468[i].x;
                v.y = mUnk_468[i].y;
                v.z = mUnk_468[i].z;
                s16 t6 = mUnk_6f4[i];
                s16 t4 = mUnk_6e4[i];
                w.mUnk_04 = t4;
                w.mUnk_06 = t6;
                w.mUnk_08 = 0;
                func_ov000_020a04c0(&v, &w, 1);
                func_02044814(&data_0208b6e8, v.x, v.y, v.z);
                func_02044888(&data_0208b6e8, w.mUnk_06);
                func_02044a24(&data_0208b6e8, 0, 0x8000, 0);
                func_020448b4(&data_0208b6e8, w.mUnk_04);
                func_02044a24(&data_0208b6e8, 0, -0x8000, 0);
                func_0204485c(&data_0208b6e8, w.mUnk_08);
                u8 k = (mUnk_460 & m) >> i;
                mUnk_568[k].mUnk_60 = data_0208b6e8;
                mUnk_568[k].func_v3(&mScale);
            }
        }
    } else {
        v.x = mUnk_5c.x;
        v.z = mUnk_5c.z;
        for (i = 0; i < mUnk_461; i++) {
            v.y = mUnk_5c.y + (i << 16);
            w.mUnk_06 = mUnk_6f4[i];
            w.mUnk_04 = 0;
            w.mUnk_08 = 0;
            func_ov000_020a04c0(&v, &w, 1);
            func_02044814(&data_0208b6e8, v.x, v.y, v.z);
            func_020448e0(&data_0208b6e8, w.mUnk_04, w.mUnk_06, w.mUnk_08);
            u8 k = (mUnk_460 & (1 << i)) >> i;
            mUnk_568[k].mUnk_60 = data_0208b6e8;
            mUnk_568[k].func_v3(&mScale);
        }
    }
    return 1;
}

void UnkStruct_0214ab14::func_v12() {}

s32 UnkStruct_0214ab14::func_v3() {
    mUnk_3f4.func_ov000_020ab350();
    return 1;
}

BOOL UnkStruct_0214ab14::func_v21() {
    if (mUnk_3e4 != 0) {
        return 0;
    }
    return UnkStruct_020986e0::func_v21();
}

UnkStruct_0214ab14::~UnkStruct_0214ab14() {}
