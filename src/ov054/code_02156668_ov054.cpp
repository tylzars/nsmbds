#include "ov054/code_02156668_ov054.h"
#include "main/code_020119e8.h"
#include "ov054/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02022a50.h"
#include "ov000/code_020a6d3c.h"
#include "ov000/code_020b2408.h"
#include "ov054/code_021565ac_ov054.h"

Unk0204c9a4W data_ov054_0216d3b4 = {{(UnkStruct_0201325c * (*) (void) ) func_ov054_02156d64, 0xce, 0x78}, 0};

extern "C" const u16 data_ov054_0216c0a4[6] = {0x84, 2, 0x10, 0x81, 0x14, 0};

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk0216d3c8Fn data_ov054_02171768 = &UnkStruct_0216d3c8::func_ov054_02156890;

inline UnkStruct_0216d3c8::~UnkStruct_0216d3c8() {}

UnkStruct_0216d3c8 *func_ov054_02156d64(void) {
    return new UnkStruct_0216d3c8;
}

BOOL UnkStruct_0216d3c8::SetCurrentFunc(Unk0216d3c8Fn *a) {
    if (mCurrentFuncEntry != a) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = a;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return 1;
}

void UnkStruct_0216d3c8::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov054_02171768);
    }
    (this->*(*mCurrentFuncEntry))();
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
    v7 = (mUnk_5c.x >> 12) & 0xfff0;
    v3 = (-(mUnk_5c.y >> 12)) & 0xfff0;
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
                data_ov000_020cad40->WriteTileValueFromTable(v7, v3, v6, 0);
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
                        v1.y = (-(v3 + 8)) << 12;
                        v1.x = (v7 + 8) << 12;
                        v1.z = mUnk_5c.z;
                        if (mUnk_40c != 2) {
                            func_ov000_020a6e70(v1.x, v1.y, 0, -1);
                            CreateEmitterAt(0x76, &v1);
                            CreateEmitterAt(0x77, &v1);
                            CreateEmitterAt(0x78, &v1);
                        }
                        StartSoundId(0x70, &v1);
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

BOOL UnkStruct_0216d3c8::func_ov054_02156890() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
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
                    this->RequestEnd();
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
                    this->RequestEnd();
                }
            }
        }
    }
    return 1;
}

s32 UnkStruct_0216d3c8::TryInitOnCreate() {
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
    SetCurrentFunc(&data_ov054_02171768);
    return 1;
}

BOOL UnkStruct_0216d3c8::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault();
    if (mUnk_418 == 0) {
        RequestEndIfOutOfBounds(0);
    }
    return 1;
}
