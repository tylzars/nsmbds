#include "ov042/code_02146c60_ov042.h"
#include "main/code_020119e8.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "main/code_02010094.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_0200da60.h"
#include "main/code_0201e64c.h"
#include "main/code_020204d0.h"
#include "ov042/code_02147af0_ov042.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

s32 UnkStruct_02151c4c::func_v6() {
    AdvanceCurrentFuncOrDefault();
    func_ov042_02146d3c();
    return 1;
}

void UnkStruct_02151c4c::func_ov042_02146d3c() {
    if (func_020202a0() == 1) {
        u8 v3 = func_02020608(data_020887f0)->mUnk_2be;
        if (v3 != mUnk_2be) {
            func_ov000_02099884(1);
        }
        return;
    }
    u8 v1 = func_02020608(0)->mUnk_2be;
    u8 v2 = func_02020608(1)->mUnk_2be;
    if (v1 == mUnk_2be) {
        return;
    }
    if (v2 == mUnk_2be) {
        return;
    }
    func_ov000_02099884(1);
}

s32 UnkStruct_02151c4c::func_v0() {
    mUnk_400 = mUnk_5c.y;
    u32 v1 = mUnk_08;
    mUnk_408 = v1 & 0xf;
    mUnk_40b = (v1 >> 4) & 0xf;
    if (mUnk_40b == 0) {
        mUnk_40b = 1;
    }
    mUnk_409 = v1 >> 8;
    mUnk_40a = (v1 >> 16) & 0xf;
    mUnk_11d = 0;
    mUnk_3b4 = 1;
    SetCurrentFunc(&data_ov042_02152808);
    return 1;
}

BOOL UnkStruct_02151c4c::func_ov042_02146e48() {
    s8 v0 = mCurrentFuncStep;
    if (v0 == 0) {
        mCurrentFuncStep = v0 + 1;
        mUnk_404 = 8;
    } else if (v0 != -1) {
        if (func_ov042_02147334() != 0) {
            if (mUnk_404 != 0) {
                mUnk_404 = mUnk_404 - 1;
            } else {
                mUnk_404 = 160;
                UnkStruct_02039208 v1;
                v1.x = 0;
                v1.y = 0;
                v1.z = 0;
                for (u8 i = 4; i < 8; i++) {
                    v1.x = data_ov042_021517ec[i] + data_ov000_020cae1c[mUnk_40c];
                    v1.y = -(data_ov000_020cad94[mUnk_40c] + data_ov042_0215180c[i]);
                    v1.z = 0x80000;
                    func_ov000_020a0b64(27, i + 2, &v1, 0, 0, 0);
                    func_02012398(104, &v1);
                }
            }
        }
    }
    return 1;
}

BOOL UnkStruct_02151c4c::func_ov042_02146f7c() {
    s8 v0 = mCurrentFuncStep;
    if (v0 == 0) {
        mCurrentFuncStep = v0 + 1;
        mUnk_404 = 8;
    } else if (v0 != -1) {
        if (func_ov042_02147334() != 0) {
            if (mUnk_404 != 0) {
                mUnk_404 = mUnk_404 - 1;
            } else {
                mUnk_404 = 160;
                UnkStruct_02039208 v1;
                v1.x = 0;
                v1.y = 0;
                v1.z = 0;
                for (u8 i = 0; i < 4; i++) {
                    v1.x = data_ov042_021517ec[i] + data_ov000_020cae1c[mUnk_40c];
                    v1.y = -(data_ov000_020cad94[mUnk_40c] + data_ov042_0215180c[i]);
                    v1.z = 0x80000;
                    func_ov000_020a0b64(27, i + 2, &v1, 0, 0, 0);
                    func_02012398(104, &v1);
                }
            }
        }
    }
    return 1;
}

BOOL UnkStruct_02151c4c::func_ov042_021470b0() {
    s8 v0 = mCurrentFuncStep;
    if (v0 == 0) {
        mCurrentFuncStep = v0 + 1;
        mUnk_404 = 31;
    } else if (v0 != -1) {
        UnkStruct_021284e8 *v1 = func_020205ec();
        if (func_ov042_021472c4(v1) != 0) {
            if (mUnk_404 != 0) {
                mUnk_404 = mUnk_404 - 1;
            }
            if (mUnk_404 == 30) {
                s8 v2 = v1->mUnk_11e;
                UnkStruct_02039208 v3;
                v3.x = data_ov000_020cae1c[v2] + data_ov000_020cada4[v2] + 0x40000;
                v3.y = v1->mUnk_5c.y;
                v3.z = 0;
                func_02012398(104, &v3);
            }
            if (mUnk_404 == 0) {
                mUnk_404 = ((func_ov000_0209a0e8() >> 16) & 0x3f) + 240;
                func_ov042_021471c4(v1);
            }
        }
    }
    return 1;
}

void UnkStruct_02151c4c::func_ov042_021471c4(UnkStruct_021284e8 *a) {
    UnkStruct_02039208 v1;
    v1.x = 0;
    v1.y = 0;
    v1.z = 0x80000;
    s8 v2 = a->mUnk_11e;
    v1.x = data_ov000_020cae1c[v2] + data_ov000_020cada4[v2] + 0x8000;
    if (mUnk_408 == 0) {
        v1.y = ((((func_ov000_0209a0e8() >> 18) & 0x7f) + 32) << 12) - data_ov000_020cad94[v2];
    } else if (mUnk_408 == 1) {
        v1.y = a->mUnk_5c.y + a->mUnk_8c.y;
    } else {
        u8 v4 = mUnk_40b;
        v1.y = mUnk_400 + (((v4 * (func_0200e6f4() & 0x7fff)) >> 15) << 12) - 0x8000;
    }
    func_ov000_020a0b64(27, 3, &v1, 0, 0, 0);
}

BOOL UnkStruct_02151c4c::func_ov042_021472c4(UnkStruct_021284e8 *a) {
    s32 v1[4];
    func_0201eef8(mUnk_409, v1);
    s32 v3 = v1[0];
    s32 v4 = v3 + v1[2];
    s32 v5 = v1[1];
    s32 v6 = v5 - v1[3];
    UnkStruct_02039208 *v2 = &a->mUnk_5c;
    if (v3 <= v2->x && v2->x <= v4 && v5 >= v2->y && v2->y >= v6) {
        return 1;
    }
    return 0;
}

BOOL UnkStruct_02151c4c::func_ov042_02147334() {
    if (func_020202a0() == 1) {
        UnkStruct_021284e8 *v1 = func_020205ec();
        s32 v2 = v1->mUnk_5c.x;
        if (mUnk_3f8 <= v2 && mUnk_3fc >= v2) {
            return 1;
        }
        return 0;
    }
    UnkStruct_021284e8 *v3 = func_02020608(1);
    UnkStruct_021284e8 *v4 = func_02020608(0);
    s32 v5 = v4->mUnk_5c.x;
    if (mUnk_3f8 <= v5 && mUnk_3fc >= v5) {
        mUnk_40c = v4->mUnk_11e;
        return 1;
    }
    s32 v6 = v3->mUnk_5c.x;
    if (mUnk_3f8 <= v6 && mUnk_3fc >= v6) {
        mUnk_40c = v3->mUnk_11e;
        return 1;
    }
    return 0;
}

void UnkStruct_02151c4c::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov042_02152808);
    }
    (this->**mCurrentFuncEntry)();
}

BOOL UnkStruct_02151c4c::SetCurrentFunc(Unk02151c4cFn *newFuncEntry) {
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

BOOL func_ov042_021474d0(void) {
    func_ov042_0214a8d4();
    return 1;
}

UnkStruct_0201325c *func_ov042_021474e8(void) {
    return new UnkStruct_02151c4c();
}

Unk0204c9a4W data_ov042_02151c38 = {{func_ov042_021474e8, 0x3a, 0x48}, func_ov042_021474d0};
static inline Unk02151c4cFn data_ov042_02151c28_inline() {
    return &UnkStruct_02151c4c::func_ov042_021470b0;
}
static inline Unk02151c4cFn data_ov042_02151c20_inline() {
    return &UnkStruct_02151c4c::func_ov042_02146f7c;
}
static inline Unk02151c4cFn data_ov042_02151c30_inline() {
    return &UnkStruct_02151c4c::func_ov042_02146e48;
}
const s32 data_ov042_021517ec[8] = {-65536, 1048576, 262144, 786432, 1048576, -65536, -65536, 1048576};
Unk02151c4cFn data_ov042_02152808 = data_ov042_02151c28_inline();
Unk02151c4cFn data_ov042_02152800 = data_ov042_02151c20_inline();
Unk02151c4cFn data_ov042_02152810 = data_ov042_02151c30_inline();
const s32 data_ov042_0215180c[8] = {131072, 524288, -65536, 884736, 327680, -65536, 622592, 622592};
