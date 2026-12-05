#include "ov010/code_020dc99c.h"
#include "ov010/code_020e0f60.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020df9f8.h"
#include "ov010/code_020dee0c.h"
#include "main/code_020119e8.h"
#include "ov010/code_020de7d0.h"
#include "ov010/code_020ddeec.h"
#include "autoload_3/data_02088b4c.h"
#include "main/code_02025a44.h"

static inline BOOL func_ov010_020ddeec_inline(s32 a, s32 b) {
    return a == b;
}

static inline BOOL func_ov010_020dcb2c_inline(s32 a, s32 b) {
    return a == b;
}

static inline s32 func_ov010_020dda58_inline(UnkStruct_02125f48 *a) {
    return a->mUnk_5c.x;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

extern "C" const Unk0216c014 data_ov010_02121750 = {0, 0, 0xc000};
extern "C" const Unk020abcfcB data_ov010_02121774 = {1, 0x6000, 0x9000, 0x6000};
extern "C" const s16 data_ov010_02121740[4] = {0x1000, 0x1000, 0x1000, 0};
Unk021261b4 data_ov010_021261c0 = {func_ov010_020e0638, 0xa4005f, func_ov010_020df358};
extern "C" const Unk0216c014 data_ov010_0212175c = {0, 0, 0};
extern "C" const s16 data_ov010_02121768[6] = {0x1e00, -0x1e00, 0x1e00, -0x1e00, 0x2a00, -0x2a00};
extern "C" const Unk020a47a0 data_ov010_02121784 = {0, 0x8000, 0x8000, 0x8000, 4,
                                                    0, 0xb3,   0xfffe, 0,      func_ov000_02098c78};
extern "C" const s16 data_ov010_02121734[2] = {0x1000, -0x1000};
extern "C" const u8 data_ov010_02121730[4] = {0, 1, 2, 2};
Unk021261b4 data_ov010_021261b4 = {func_ov010_020e0668, 0xa3005e, func_ov010_020df358};
extern "C" const s32 data_ov010_02121748[2] = {0xb00, -0xb00};
extern "C" const s16 data_ov010_0212173c[2] = {0x800, -0x800};
extern "C" const u16 data_ov010_02121738[2] = {0xa00, 0xf600};

UnkStruct_021261d4 *func_ov010_020e0668(void) {
    return new UnkStruct_021261d4();
}

UnkStruct_021261d4 *func_ov010_020e0638(void) {
    return new UnkStruct_021261d4();
}

BOOL UnkStruct_021261d4::SetCurrentFunc(Unk021261d4Fn a) {
    if (mCurrentFunc != a) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)();
        }
        mPrevFunc = mCurrentFunc;
        mCurrentFunc = a;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)();
    }
    return 1;
}

void UnkStruct_021261d4::func_ov010_020e04d0() {
    if (mUnk_470 != 0) {
        u16 v1 = mUnk_9c.mUnk_04;
        if (mUnk_2bd != 0) {
            v1 = v1 - 0x800;
            if (v1 < 0x8000) {
                v1 = 0x8000;
            }
        } else {
            v1 = v1 + 0x800;
            if (v1 > 0x8000) {
                v1 = 0x8000;
            }
        }
        mUnk_9c.mUnk_04 = v1;
    }
    (this->*mCurrentFunc)();
}

BOOL UnkStruct_021261d4::func_ov010_020e036c() {
    if (mCurrentFuncStep == 0) {
        mUnk_471 = 4;
        mUnk_3f4.func_0200b510(data_ov011_0212f018, 4, 1, 0x1000, 0);
        if ((mUnk_08 & 0x100) != 0) {
            mUnk_46a = 0;
            mUnk_cc.y = 0;
            mUnk_bc = -0x40;
            mUnk_c0 = data_ov010_02121734[mUnk_46c];
        } else {
            mUnk_46a = 0x18;
            mUnk_bc = 0;
            mUnk_cc.y = data_ov010_02121734[mUnk_46c];
            mUnk_c0 = 0;
        }
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a0a70();
        func_ov000_020a085c();
        if (mUnk_46a != 0) {
            mUnk_46a = mUnk_46a - 1;
            if (mUnk_46a == 0) {
                mUnk_bc = -0x40;
                mUnk_c0 = data_ov010_02121734[mUnk_46c ^ 1];
            }
        } else {
            s32 v1 = mUnk_cc.y;
            if (v1 < 0) {
                v1 = -v1;
            }
            if (v1 == 0x1000) {
                mUnk_46a = 0x30;
                mUnk_bc = 0;
                mUnk_c0 = 0;
            }
        }
        mUnk_46c = (mUnk_cc.y & 0x80000000) >> 31;
        mUnk_3f4.func_0200b44c();
    }
    return 1;
}

BOOL UnkStruct_021261d4::func_ov010_020e00f8() {
    if (mCurrentFuncStep == 0) {
        mUnk_471 = 3;
        mUnk_468 = 0;
        mUnk_46f = mUnk_2bd;
        if ((mUnk_08 & 0x100) != 0) {
            mUnk_3f4.func_0200b510(data_ov011_0212f018, 5, 2, 0x1000, 2);
            mUnk_46f = mUnk_46f ^ 1;
            mUnk_46a = 0;
            mUnk_cc.x = 0;
            mUnk_c4 = 0x40;
            mUnk_dc.x = data_ov010_02121734[mUnk_2bd];
        } else {
            mUnk_3f4.func_0200b510(data_ov011_0212f018, 4, 1, 0x1000, 0);
            mUnk_46a = 0x18;
            mUnk_c4 = 0;
            mUnk_cc.x = data_ov010_02121734[mUnk_2bd];
            mUnk_dc.x = 0;
        }
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a0a70();
        func_ov000_020a08c4();
        if (mUnk_46a != 0) {
            mUnk_46a = mUnk_46a - 1;
            if (mUnk_46a == 0) {
                mUnk_c4 = 0x40;
                mUnk_dc.x = data_ov010_02121734[mUnk_2bd ^ 1];
            }
        } else {
            s32 v1 = mUnk_cc.x;
            if (v1 < 0) {
                v1 = -v1;
            }
            if (v1 == 0x1000) {
                mUnk_46a = 0x30;
                mUnk_c4 = 0;
                mUnk_dc.x = 0;
            }
        }
        mUnk_2bd = (mUnk_cc.x & 0x80000000) >> 31;
        mUnk_468 = mUnk_468 + 1;
        if ((mUnk_468 & 0x20) != 0) {
            mUnk_cc.y = 0x200;
        } else {
            mUnk_cc.y = -0x200;
        }
        if (mUnk_3f4.func_0200b44c() != 0) {
            mUnk_3f4.func_0200b510(data_ov011_0212f018, 4, 1, 0x1000, 0);
            mUnk_46f = mUnk_2bd;
        } else if (mUnk_3f4.mTableChoice == 4) {
            s32 v2 = mUnk_dc.x;
            if ((v2 > 0 && mUnk_cc.x == -0x200) || (v2 < 0 && mUnk_cc.x == 0x200)) {
                mUnk_3f4.func_0200b510(data_ov011_0212f018, 5, 2, 0x1000, 0);
                mUnk_46f = mUnk_2bd ^ 1;
            }
        }
    }
    return 1;
}

BOOL UnkStruct_021261d4::func_ov010_020dffb0() {
    if (mCurrentFuncStep == 0) {
        mUnk_471 = 2;
        mUnk_3f4.func_0200b510(data_ov011_0212f018, 4, 1, 0x1000, 0);
        mUnk_bc = -0x240;
        mUnk_cc.x = data_ov010_02121748[mUnk_2bd];
        mUnk_dc.y = -0x4000;
        mUnk_120.mUnk_14.mUnk_04 = 0x5000;
        mUnk_120.mUnk_14.mUnk_08 = 0x6000;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep == -1) {
        mUnk_120.mUnk_14.mUnk_04 = 0x8000;
        mUnk_120.mUnk_14.mUnk_08 = 0x8000;
    } else {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020990d4();
        mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mUnk_7c);
        func_ov000_02099040();
        if ((mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
            mUnk_cc.y = 0x3900;
        }
        if ((mUnk_1d0.mUnk_7c & 0xe000) != 0) {
            mUnk_cc.y = 0;
        }
        if ((mUnk_1d0.mUnk_7c & (0x15 << mUnk_2bd)) != 0) {
            SetCurrentFunc(data_ov010_021261a4);
            return 1;
        }
        mUnk_3f4.func_0200b44c();
    }
    return 1;
}

BOOL UnkStruct_021261d4::func_ov010_020dfe60() {
    if (mCurrentFuncStep == 0) {
        mUnk_3f4.func_0200b510(data_ov011_0212f018, 5, 2, 0x1000, 0);
        mUnk_2bd = mUnk_2bd ^ 1;
        mUnk_cc.x = -mUnk_cc.x;
        mUnk_120.mUnk_14.mUnk_04 = 0x5000;
        mUnk_120.mUnk_14.mUnk_08 = 0x6000;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep == -1) {
        mUnk_120.mUnk_14.mUnk_04 = 0x8000;
        mUnk_120.mUnk_14.mUnk_08 = 0x8000;
    } else {
        func_ov000_0209c85c();
        func_ov000_020a08c4();
        func_ov000_020a08a4();
        func_ov000_020990d4();
        mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mUnk_7c);
        func_ov000_02099040();
        if ((mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
            mUnk_cc.y = 0x3900;
        }
        if ((mUnk_1d0.mUnk_7c & 0xe000) != 0) {
            mUnk_cc.y = 0;
        }
        if ((mUnk_1d0.mUnk_7c & (0x15 << mUnk_2bd)) != 0) {
            mCurrentFuncStep = 0;
            return 1;
        }
        if (mUnk_3f4.func_0200b44c() != 0) {
            SetCurrentFunc(mPrevFunc);
            return 1;
        }
    }
    return 1;
}

BOOL UnkStruct_021261d4::func_ov010_020dfc58() {
    if (mCurrentFuncStep == 0) {
        mUnk_471 = 0;
        mUnk_3f4.func_0200b510(data_ov011_0212f018, 0, 1, 0x1000, 0);
        mUnk_bc = -0x300;
        mUnk_cc.x = data_ov010_0212173c[mUnk_2bd];
        mUnk_dc.x = 0;
        mUnk_dc.y = -0x4000;
        mUnk_dc.z = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if ((s32) data_02088b94[2] > 0) {
            SetCurrentFunc(data_ov010_021260dc);
            return 1;
        }
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020990d4();
        mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mUnk_7c);
        func_ov000_02099040();
        if ((mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
            mUnk_46d = 1;
            mUnk_cc.y = 0;
        } else if ((mUnk_08 & 1) != 0) {
            if (mUnk_46d != 0) {
                mUnk_5c.x = mUnk_6c.x;
                mUnk_5c.y = mUnk_6c.y;
                mUnk_5c.z = mUnk_6c.z;
                mUnk_1d0.func_ov000_020a917c();
                SetCurrentFunc(data_ov010_02126194);
                return 1;
            }
            mUnk_46d = 0;
        }
        if ((mUnk_1d0.mUnk_7c & (0x15 << mUnk_2bd)) != 0) {
            SetCurrentFunc(data_ov010_0212618c);
            return 1;
        }
        if ((mUnk_08 & 1) != 0 && (mUnk_1d0.mUnk_7c & 0x1f40) != 0 && mUnk_288.func_0201c204(0x1000, mUnk_2bd) != 0) {
            SetCurrentFunc(data_ov010_02126184);
            return 1;
        }
        mUnk_3f4.func_0200b44c();
    }
    return 1;
}

BOOL UnkStruct_021261d4::func_ov010_020dfb94() {
    if (mUnk_0c == 0x5e) {
        if ((mUnk_08 & 0x10) != 0) {
            return 0;
        }
    }
    if (mUnk_466 != 0) {
        mUnk_466 = mUnk_466 - 1;
        return 0;
    }
    mUnk_468 = mUnk_468 - 1;
    if (mUnk_468 < 0x60) {
        mUnk_2c6 = mUnk_2c6 | 1;
        if (mUnk_470 != 0) {
            mUnk_9c.mUnk_04 = data_ov010_02121738[(mUnk_468 & 2) >> 1] + 0x8000;
        } else {
            mUnk_9c.mUnk_04 = data_ov010_02121738[(mUnk_468 & 2) >> 1];
        }
        if (mUnk_468 == 0) {
            return 1;
        }
    }
    return 0;
}

BOOL UnkStruct_021261d4::func_ov010_020df9f8() {
    if (mCurrentFuncStep == 0) {
        mUnk_471 = 1;
        mUnk_3f4.func_0200b510(data_ov011_0212f018, 1, 1, 0x1000, 3);
        mUnk_2c6 = mUnk_2c6 & 0xfffe;
        mUnk_468 = 0x1ff;
        mUnk_bc = -0x300;
        mUnk_dc.y = -0x4000;
        mUnk_3dd = 0;
        func_ov010_020de1c8();
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep == -1) {
        mUnk_2c6 = mUnk_2c6 | 1;
    } else {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020990d4();
        mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mUnk_7c);
        func_ov000_02099040();
        if ((mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
            func_ov000_020998e4(0x300, 0x800, 0x800);
        }
        if ((mUnk_1d0.mUnk_7c & 0xe000) != 0) {
            mUnk_cc.y = 0;
        }
        if ((mUnk_1d0.mUnk_7c & 0x15 << mUnk_2bd) != 0) {
            mUnk_2bd ^= 1;
            mUnk_cc.x = -mUnk_cc.x;
            mUnk_dc.x = -mUnk_dc.x;
        }
        if (func_ov010_020dfb94() != 0) {
            SetCurrentFunc(data_ov010_02126174);
            return 1;
        }
        func_ov010_020de11c();
    }
    return 1;
}

BOOL UnkStruct_021261d4::func_ov010_020df8b4() {
    if (mCurrentFuncStep == 0) {
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
        mUnk_3f4.func_0200b510(data_ov011_0212f018, 3, 2, 0x1000, 0);
        mUnk_471 = 0;
        mUnk_470 = 0;
        mUnk_9c.mUnk_04 = 0;
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mUnk_dc.x = 0;
        mUnk_dc.y = -0x4000;
        mUnk_dc.z = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020990d4();
        mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mUnk_7c);
        func_ov000_02099040();
        if ((mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
            mUnk_cc.y = 0;
        }
        if (mUnk_3f4.func_0200b44c() != 0) {
            if (mUnk_2bd == func_ov000_0209acd4(this, &mUnk_5c)) {
                SetCurrentFunc(data_ov010_0212616c);
            } else {
                SetCurrentFunc(data_ov010_02126164);
            }
            return 1;
        }
    }
    return 1;
}

void UnkStruct_021261d4::func_v38() {
    UnkStruct_020986e0::func_v38();
    mUnk_438.mUnk_00 = mUnk_438.mUnk_00 | 0x2700000;
    mUnk_444.mUnk_00 = mUnk_444.mUnk_00 | 0x300000;
    mUnk_450.mUnk_00 = mUnk_450.mUnk_00 | 0x2700000;
    mUnk_1d0.func_ov000_020ab010(this, &data_ov000_020c1fa8, &mUnk_438, (Unk0216c014 *) &mUnk_450, 0);
    mUnk_1d0.mUnk_8e = mUnk_11e;
    mUnk_3f4.func_0200b510(data_ov011_0212f018, 1, 1, 0x2000, 3);
    mUnk_2c6 = mUnk_2c6 | 1;
    if (mUnk_470 != 0) {
        mUnk_9c.mUnk_04 = -0x8000;
    } else {
        mUnk_9c.mUnk_04 = 0;
    }
}

void UnkStruct_021261d4::func_v39() {
    UnkStruct_020986e0::func_v39();
    mUnk_438.mUnk_00 = mUnk_438.mUnk_00 & ~0x2700000;
    mUnk_444.mUnk_00 = mUnk_444.mUnk_00 & ~0x300000;
    mUnk_450.mUnk_00 = mUnk_450.mUnk_00 & ~0x2700000;
    mUnk_1d0.func_ov000_020ab010(this, &mUnk_444, &mUnk_438, (Unk0216c014 *) &mUnk_450, 0);
    mUnk_1d0.mUnk_8e = -1;
    mCurrentFuncStep = 0;
    SetCurrentFunc(data_ov010_0212615c);
}

BOOL UnkStruct_021261d4::func_ov010_020df644() {
    if (mCurrentFuncStep == 0) {
        mUnk_3f4.func_0200b510(data_ov011_0212f018, 2, 2, 0x1000, 0);
        mUnk_2bd = mUnk_2bd ^ 1;
        mUnk_cc.x = 0;
        mUnk_dc.x = 0;
        mUnk_dc.y = -0x4000;
        mUnk_dc.z = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020990d4();
        mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mUnk_7c);
        func_ov000_02099040();
        if ((mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
            mUnk_46d = 1;
            mUnk_cc.y = 0;
        } else {
            mUnk_46d = 0;
        }
        if (mUnk_3f4.func_0200b44c() != 0) {
            SetCurrentFunc(data_ov010_02126154);
            return 1;
        }
    }
    return 1;
}

BOOL UnkStruct_021261d4::func_ov010_020df548() {
    if (mCurrentFuncStep == 0) {
        mUnk_3f4.func_0200b510(data_ov011_0212f018, 6, 2, 0x1000, 0);
        mUnk_46c = 0;
        mUnk_cc.x = 0;
        mUnk_dc.x = 0;
        mUnk_dc.y = -0x4000;
        mUnk_dc.z = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020990d4();
        mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mUnk_7c);
        func_ov000_02099040();
        if ((mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
            mUnk_46d = 1;
            mUnk_cc.y = 0;
        } else {
            mUnk_46d = 0;
        }
        if (mUnk_3f4.func_0200b44c() != 0) {
            SetCurrentFunc(data_ov010_0212614c);
        }
    }
    return 1;
}

void UnkStruct_021261d4::func_v35() {
    UnkStruct_020986e0::func_v35();
    if (mUnk_468 > 0x60) {
        mUnk_466 = mUnk_468;
    }
    mUnk_471 = 1;
}

void UnkStruct_021261d4::func_v36() {
    UnkStruct_020986e0::func_v36();
    mUnk_466 = 0;
}

BOOL UnkStruct_021261d4::func_v26() {
    if (func_ov010_020dfb94() != 0) {
        mUnk_2bd = func_02020608(mUnk_11e)->mUnk_2bd;
        if (func_ov000_0209ff98() != 0) {
            mUnk_120.func_ov000_020a4658();
            func_02012398(0x70, &mUnk_5c);
            func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
            func_v62(0, 0x3000, -0x300, 0);
            return 1;
        }
        func_v36();
        mUnk_340 = 0;
        SetCurrentFunc(data_ov010_02126144);
        return 1;
    }
    return UnkStruct_020986e0::func_v26();
}

void UnkStruct_021261d4::func_v32() {
    UnkStruct_020986e0::func_v32();
    mUnk_438.mUnk_00 = mUnk_438.mUnk_00 | 0x2700000;
    mUnk_444.mUnk_00 = mUnk_444.mUnk_00 | 0x300000;
    mUnk_450.mUnk_00 = mUnk_450.mUnk_00 | 0x2700000;
    mUnk_1d0.mUnk_8e = mUnk_11e;
    mUnk_2c6 = mUnk_2c6 | 1;
    if (mUnk_470 != 0) {
        mUnk_9c.mUnk_04 = -0x8000;
    } else {
        mUnk_9c.mUnk_04 = 0;
    }
}

void UnkStruct_021261d4::func_v33() {
    UnkStruct_020986e0::func_v33();
    mUnk_438.mUnk_00 = mUnk_438.mUnk_00 & ~0x2700000;
    mUnk_444.mUnk_00 = mUnk_444.mUnk_00 & ~0x300000;
    mUnk_450.mUnk_00 = mUnk_450.mUnk_00 & ~0x2700000;
    mUnk_1d0.mUnk_8e = -1;
}

BOOL func_ov010_020df358(void) {
    func_0200b83c(0x11);
    return 1;
}

s32 UnkStruct_021261d4::func_v0() {
    mUnk_ec.x = 0x1000;
    mUnk_ec.y = 0x1000;
    mUnk_ec.z = 0x1000;
    mUnk_8c.x = 0;
    mUnk_8c.y = 0x8000;
    mUnk_8c.z = 0;
    mUnk_438 = data_ov010_02121750;
    mUnk_444 = data_ov010_0212175c;
    mUnk_450 = data_ov010_02121774;
    mUnk_1d0.func_ov000_020ab010(this, &mUnk_444, &mUnk_438, (Unk0216c014 *) &mUnk_450, 0);
    mUnk_1d0.mUnk_64.mUnk_04 = mUnk_5c.x;
    mUnk_41c = data_ov010_02121784;
    mUnk_120.func_ov000_020a47a0(this, &mUnk_41c, 0);
    mUnk_120.func_ov000_020a46bc();
    mUnk_36c.mUnk_04 = 0x50;
    mUnk_36c.mUnk_08 = 0x20;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x10;
    mUnk_378.mUnk_04 = 0x10;
    mUnk_378.mUnk_08 = 0x20;
    mUnk_46e = (mUnk_08 >> 28) & 1;
    mUnk_3e8 = 1;
    mUnk_2bc = 1;
    mUnk_3c0 = 1;
    mUnk_46d = 0;
    mUnk_3dd = 0;
    mUnk_34c = 0x6f;
    if (mUnk_0c == 0x5e) {
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
        if ((mUnk_08 & 0x10) != 0) {
            mUnk_cc.y = 0;
            SetCurrentFunc(data_ov010_0212613c);
        } else {
            mUnk_471 = 0;
            SetCurrentFunc(data_ov010_02126134);
        }
    } else if (mUnk_0c == 0x5f) {
        mUnk_3ec = 1;
        mUnk_120.mUnk_14.mUnk_08 = 0x6000;
        u32 v1 = mUnk_08;
        u8 v2 = (v1 & 0x30) >> 4;
        u8 v3 = (v1 & 0x3000) >> 12;
        if (v2 == 2) {
            mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
            if (v3 != 0) {
                mUnk_46c = v3 - 1;
            } else {
                mUnk_46c = func_ov000_0209ac8c(this, &mUnk_5c);
            }
            SetCurrentFunc(data_ov010_021260fc);
        } else {
            if (v3 != 0) {
                mUnk_2bd = v3 - 1;
            } else {
                mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
            }
            if (v2 == 1) {
                SetCurrentFunc(data_ov010_02126124);
            } else {
                mUnk_471 = 2;
                SetCurrentFunc(data_ov010_0212612c);
            }
        }
    }
    return 1;
}

BOOL UnkStruct_021261d4::func_v20() {
    func_ov010_020e04d0();
    if (func_ov000_02098fbc() != 0) {
        func_ov000_0209ab90(1, 0, 0x18000, 0);
        func_v55();
        return 1;
    }
    if (mUnk_471 == 2) {
        func_ov000_0209c820(-0x240);
    } else if (mUnk_471 == 3 || mUnk_471 == 4) {
        if (func_ov000_0209917c(&mUnk_5c) != 0) {
            func_v55();
            return 1;
        }
    } else {
        func_ov000_0209c820(-0x300);
    }
    func_ov000_0209adb0(0);
    if (mUnk_3d2 != 0) {
        mUnk_3d2 = mUnk_3d2 - 1;
    }
    return 1;
}

void UnkStruct_021261d4::func_v60(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    s32 v1 = mUnk_120.mUnk_3c[4];
    if (func_ov010_020de3a8_inline(&mCurrentFunc, data_ov010_02126114) != 0) {
        if ((mUnk_2bd == 1 && v1 > 0) || (mUnk_2bd == 0 && v1 < 0)) {
            SetCurrentFunc(data_ov010_0212610c);
        }
        return;
    }
    if (func_ov010_020de3a8_inline(&mCurrentFunc, data_ov010_02126084) == 0) {
        return;
    }
    if ((mUnk_2bd == 1 && v1 > 0) || (mUnk_2bd == 0 && v1 < 0)) {
        SetCurrentFunc(data_ov010_0212608c);
    }
}

void UnkStruct_021261d4::func_v61(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    u8 v1 = (u32) (a->mUnk_3c[0] & 0x80000000) >> 31;
    if (func_ov011_0212bba4(b) == 1) {
        if (func_ov010_020de3a8_inline(&mCurrentFunc, data_ov010_021260f4) != 0) {
            mUnk_3ee = v1;
            mUnk_11e = b->mUnk_11e;
            mUnk_3b4 = mUnk_3b4 | 0x8000;
            return;
        }
        if (this->func_ov000_0209a80c(a, 0x480, 1, 0) == 1) {
            mUnk_cc.y = 0;
            if (func_ov010_020de3a8_inline(&mCurrentFunc, data_ov010_02126054) != 0 ||
                func_ov010_020de3a8_inline(&mCurrentFunc, data_ov010_021260e4) != 0 ||
                func_ov010_020de3a8_inline(&mCurrentFunc, data_ov010_0212607c) != 0) {
                SetCurrentFunc(data_ov010_021260d4);
                return;
            }
            if ((mUnk_08 & 3) > 1) {
                mUnk_11e = b->mUnk_11e;
                mUnk_3b4 = mUnk_3b4 | 0x2000;
                return;
            }
            SetCurrentFunc(data_ov010_021260cc);
            return;
        }
        if ((v1 == 0 && b->mUnk_b4 > 0) || (v1 != 0 && b->mUnk_b4 < 0)) {
            b->mUnk_b4 = 0;
        }
        if (mUnk_2bd == v1) {
            return;
        }
        if (func_ov010_020de3a8_inline(&mCurrentFunc, data_ov010_021260c4) != 0) {
            SetCurrentFunc(data_ov010_021260bc);
            return;
        }
        if (func_ov010_020de3a8_inline(&mCurrentFunc, data_ov010_021260a4) == 0) {
            return;
        }
        SetCurrentFunc(data_ov010_021260ac);
        return;
    }
    if (func_ov010_020de3a8_inline(&mCurrentFunc, data_ov010_0212611c) != 0) {
        if (func_ov000_020a0048((UnkStruct_020a0048 *) b) != 0) {
            return;
        }
        func_v37(b);
        return;
    }
    s32 v2 = this->func_ov000_0209a80c(a, 0x480, 1, 0);
    if (v2 != 0) {
        if (v2 != 1) {
            return;
        }
        mUnk_cc.y = 0;
        if (func_ov010_020de3a8_inline(&mCurrentFunc, data_ov010_0212617c) != 0 ||
            func_ov010_020de3a8_inline(&mCurrentFunc, data_ov010_02126094) != 0 ||
            func_ov010_020de3a8_inline(&mCurrentFunc, data_ov010_02126064) != 0) {
            SetCurrentFunc(data_ov010_021260ec);
            return;
        }
        if ((mUnk_08 & 3) > 1) {
            mUnk_11e = b->mUnk_11e;
            mUnk_3b4 = mUnk_3b4 | 0x2000;
            return;
        }
        SetCurrentFunc(data_ov010_0212605c);
    } else {
        func_ov010_020de770(b);
    }
}

BOOL UnkStruct_021261d4::func_ov010_020de770(UnkStruct_020986e0 *a) {
    if (a->func_v25(this, 0, 0x4000, 0) == 0) {
        return 0;
    }
    func_v67(a);
    return 1;
}

BOOL UnkStruct_021261d4::func_v67(UnkStruct_020986e0 *a) {
    u8 v1 = func_ov000_020a0444(a);
    if (mUnk_2bd == v1) {
        return 0;
    }
    if (mUnk_471 == 1) {
        return 0;
    }
    mUnk_3d2 = 2;
    mUnk_472 = v1;
    if (mUnk_471 == 3 || mUnk_471 == 4) {
        return 0;
    }
    if (func_ov010_020de3a8_inline(&mCurrentFunc, data_ov010_0212606c) != 0) {
        SetCurrentFunc(data_ov010_02126074);
        return 1;
    }
    if (func_ov010_020de3a8_inline(&mCurrentFunc, data_ov010_021260b4) != 0) {
        SetCurrentFunc(data_ov010_0212619c);
        return 1;
    }
    mUnk_2bd = v1;
    mUnk_cc.x = -mUnk_cc.x;
    return 1;
}

s32 UnkStruct_021261d4::func_v9() {
    UnkStruct_02039208 a(mUnk_5c);
    UnkStruct_020391f8 b(mUnk_9c);
    if (mUnk_471 == 2) {
        a.y = a.y - 0x6000;
    }
    func_ov000_020a04c0(&a, &b, 1);
    func_ov000_02099440();
    UnkStruct_020391e8 c;
    s16 d[2];
    d[0] = 0;
    d[1] = -14;
    s32 v1;
    if (mUnk_3d2 != 0) {
        v1 = mUnk_472;
    } else if (func_ov010_020de3a8_inline(&mCurrentFunc, data_ov010_02126104) != 0) {
        v1 = mUnk_46f;
    } else {
        v1 = mUnk_2bd;
    }
    c.mUnk_04 = mUnk_35c.x;
    c.mUnk_08 = mUnk_35c.y;
    if (mUnk_471 == 1) {
        d[1] = -8;
    }
    u8 v2 = func_ov000_02098798(0);
    u8 v3 = data_ov010_02121730[mUnk_08 & 3];
    mUnk_3f4.func_0200b3f4(a.x, a.y, v2 | v1, v3, 3, &c, b.mUnk_04, d, 0);
    if (data_02085a98 == 1) {
        s32 v4 = 0;
        if (a.x < 0x10000) {
            a.x = a.x + 0x100000;
            v4 = 1;
        } else if (a.x > 0xf0000) {
            a.x = a.x - 0x100000;
            v4 = 1;
        }
        if (v4 != 0) {
            mUnk_3f4.func_0200b3f4(a.x, a.y, v2 | v1, v3, 3, &c, b.mUnk_04, d, 2);
        }
    }
    return 1;
}

s32 UnkStruct_021261d4::func_v41() {
    func_02012398(0x70, &mUnk_5c);
    if (mUnk_340 != 0) {
        if (mUnk_340 == 9) {
            func_v39();
        } else if (mUnk_340 == 7) {
            func_v33();
        } else if (mUnk_340 == 5) {
            func_v36();
        }
        mUnk_340 = 0;
    }
    mUnk_470 = 1;
    mUnk_2bd = mUnk_3e2;
    mUnk_cc.x = data_ov000_020c4ed4[mUnk_2bd] >> 1;
    mUnk_cc.y = 0x3800;
    mUnk_cc.z = 0;
    mCurrentFuncStep = 0;
    return SetCurrentFunc(data_ov010_0212609c);
}

void UnkStruct_021261d4::func_v12() {}

s32 UnkStruct_021261d4::func_v3() {
    s32 v1 = 0;
    while (v1 < func_020202a0()) {
        UnkStruct_021284e8 *v2 = func_02020608(v1);
        if (v2 != 0 && v2->mUnk_688 == this) {
            func_ov011_0212bde0(v2, this);
        }
        v1 = v1 + 1;
    }
    return 1;
}

void UnkStruct_021261d4::func_v31() {
    s32 v1 = mUnk_340;
    if (v1 == 7 || v1 == 9) {
        mUnk_3f4.func_0200b44c();
    }
}

void UnkStruct_021261d4::func_v62(s32 a, s32 b, s32 c, u8 d) {
    UnkStruct_020986e0::func_v62(a, b, c, d);
    mUnk_3f4.func_0200b510(data_ov011_0212f018, 1, 1, 0x1000, 3);
    mUnk_471 = 1;
}

void UnkStruct_021261d4::func_ov010_020de1c8() {
    if (mUnk_46e == 0) {
        return;
    }
    mUnk_460 = 0x708;
    mUnk_462 = 4;
    mUnk_464 = 0;
}

void UnkStruct_021261d4::func_ov010_020de11c() {
    if (mUnk_46e == 0) {
        return;
    }
    if (mUnk_460 == 0) {
        return;
    }
    if (mUnk_460 != 0) {
        mUnk_460 = mUnk_460 - 1;
    }
    if (mUnk_460 >= 0x78) {
        return;
    }
    if (mUnk_460 == 0) {
        this->func_0204d08c();
        return;
    }
    if (mUnk_462 != 0) {
        mUnk_462 = mUnk_462 - 1;
        return;
    }
    mUnk_462 = 4;
    mUnk_464 = mUnk_464 ^ 1;
    if (mUnk_464 == 0) {
        mUnk_11d = 1;
    } else {
        mUnk_11d = 0;
    }
}

void UnkStruct_021261d4::func_ov010_020de080(s32 a, u32 b) {
    mUnk_11e = 0;
    mUnk_36c.mUnk_04 = 0x90;
    mUnk_36c.mUnk_08 = 0xa0;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x10;
    mUnk_378.mUnk_04 = 0;
    mUnk_378.mUnk_08 = 0;
    if (b >= 3) {
        b = 2;
    }
    mUnk_cc.x = data_ov010_02121768[a + b * 2];
    mUnk_cc.y = data_ov010_02121740[b];
    mUnk_2bd = a;
    UnkStruct_021261d4::func_v38();
    mUnk_120.mUnk_14.mUnk_12 = mUnk_120.mUnk_14.mUnk_12 & ~0x10;
    mUnk_2c6 = 0x8000;
    mUnk_340 = 9;
}

void UnkStruct_021261d4::func_ov010_020de06c() {
    mUnk_120.mUnk_14.mUnk_12 = mUnk_120.mUnk_14.mUnk_12 | 0x10;
}

void UnkStruct_021261d4::func_v50() {
    UnkStruct_021284e8 *v1 = func_02020608(mUnk_11e);
    UnkStruct_02039208 a;
    u8 v2 = func_ov000_020a047c((UnkStruct_020986e0 *) v1);
    if ((mUnk_08 & 3) > 1) {
        mUnk_120.func_ov000_020a4658();
        s8 v3 = mUnk_11e;
        func_ov000_0209ab90(4, 0, 0x18000, v3);
        if (func_ov010_020ddeec_inline(v1->mUnk_7ac, 5) != 0) {
            func_ov000_020bffdc(mUnk_11e, 3);
        } else {
            v1->func_ov011_0212b9f8(5);
            v1->func_ov011_0212b9a8();
        }
        func_ov000_02099884(1);
    } else {
        s32 v4 = mUnk_390.mUnk_08 + mUnk_39c.mUnk_08;
        s32 v5 = mUnk_390.mUnk_04 + mUnk_39c.mUnk_04;
        s32 v6 = v4 >> 1;
        s32 v7 = v5 >> 1;
        a.x = v7;
        a.y = v6;
        a.z = 0x200000;
        func_02022b64(0xb6, &a);
        func_02022b64(0xb7, &a);
        func_02022b64(0xb8, &a);
        func_02022b64(0xb9, &a);
        SetCurrentFunc(data_ov010_021261ac);
        mUnk_3df = 1;
        func_v37((UnkStruct_020986e0 *) v1);
        mUnk_dc.x = data_ov000_020c1f3c[v2];
        mUnk_cc.x = mUnk_dc.x;
    }
}

void UnkStruct_021261d4::func_v49() {
    UnkStruct_02039208 a(mUnk_5c.x, mUnk_5c.y + 0x10000, 0);
    func_ov000_0209e49c(&a, 6, mUnk_11e, 0x30000200, 1, 0);
    func_ov000_02099884(1);
}
