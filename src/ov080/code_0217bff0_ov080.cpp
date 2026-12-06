#include "ov080/code_0217bff0_ov080.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_020119e8.h"
#include "ov080/code_021799c0_ov080.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_020a0500.h"
#include "main/code_02009560.h"
#include "main/code_0200ce10.h"
#include "main/code_02013c00.h"
#include "main/unk_types.h"
#include "code_01ffef50.h"
#include "autoload_2/code_02043380.h"
#include "ov080/unk_types.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_02045760.h"
#include "code_01ffe660.h"
#include "main/code_020204d0.h"
#include "main/code_02022a50.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_0201325c *func_ov080_0217d23c() {
    return new UnkStruct_0217bff0();
}

BOOL func_ov080_0217d208() {
    func_02009c64(0x508, 0);
    func_02009c64(0x507, 0);
    return TRUE;
}

BOOL UnkStruct_0217bff0::SetCurrentFunc(Unk0217bff0Fn *newFuncEntry) {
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

void UnkStruct_0217bff0::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov080_0217db28);
    }
    (this->*(*mCurrentFuncEntry))();
}

void UnkStruct_0217bff0::func_ov080_0217d0dc() {
    UnkStruct_02039208 v1(mUnk_5c.x, mUnk_5c.y + 0x8000, 0);
    func_ov000_020a0b64(0x42, 3, &v1, 0, 0, 0);
}

static inline BOOL func_ov080_0217c5f8_inline(Unk0217bff0Fn *a, Unk0217bff0Fn *b) {
    if (a == b) {
        return TRUE;
    }
    return FALSE;
}

static inline void func_ov080_0217c32c_inline(UnkStruct_0217bff0 *a, u32 b) {
    UnkStruct_02039208 v1(a->mUnk_5c.x, a->mUnk_5c.y + 0xc000, a->mUnk_5c.z);
    func_02022b64(b, &v1);
}

void UnkStruct_0217bff0::ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    BOOL v3 = FALSE;
    if (func_ov080_0217c5f8_inline(mCurrentFuncEntry, &data_ov080_0217db40)) {
        v3 = TRUE;
    }
    s32 v1 = func_ov000_0209a80c(a, 0x480, 1, v3 != 0);
    if (v1 != 0) {
        if (v1 == 2) {
            return;
        }
        func_ov000_0209cfc4(b);
        return;
    }
    if (func_ov000_02098998(a, b) != 0) {
        return;
    }
    if (b->func_v25(this, 0, 0x4000, 0) == 0) {
        return;
    }
    u8 v2 = func_ov000_020a0444(b);
    mUnk_3d2 = 2;
    mUnk_49e = data_ov000_020c4ec8[v2];
}

void UnkStruct_0217bff0::ReactToStomp() {
    if (func_ov080_0217c5f8_inline(mCurrentFuncEntry, &data_ov080_0217db40)) {
        return;
    }
    func_02012398(0x9d, &mUnk_5c);
    mUnk_cc.x = 0;
    mUnk_cc.y = 0;
    mUnk_cc.z = 0;
    mUnk_4c8 = mUnk_4c8 + 1;
    if (mUnk_4c8 >= 3) {
        SetCurrentFunc(&data_ov080_0217db38);
        func_02012398(0x9e, &mUnk_5c);
        return;
    }
    SetCurrentFunc(&data_ov080_0217db40);
    mUnk_4b8 = 1;
    mUnk_4ca = 0x11;
    func_ov080_0217d0dc();
}

void UnkStruct_0217bff0::ReactToPlayerPlunge() {
    func_ov080_0217c32c_inline(this, 0x6c);
    func_ov080_0217c32c_inline(this, 0x6d);
    mUnk_3e4 = 1;
    mUnk_120.func_ov000_020a4658();
    UnkStruct_021284e8 *v3 = func_02020608(mUnk_11e);
    UnkStruct_02039208 v4 = func_02045bdc(&mUnk_5c, &mUnk_8c);
    if (v3->mUnk_7b7 < 10) {
        v3->mUnk_7b7 = v3->mUnk_7b7 + 1;
    }
    v3->mUnk_7b8 = v3->mUnk_7b8 + 1;
    v3->mUnk_7b8 = v3->mUnk_7b8 % 4;
    if (v3->mUnk_7b7 > 8) {
        v3->mUnk_7b7 = 8;
    }
    if (mUnk_3de == 0) {
        func_ov000_0209ab90(v3->mUnk_7b7, 0, 0x18000, mUnk_11e);
    } else if (mUnk_3de == 1) {
        func_ov000_0209aa04(v3->mUnk_7b7, 0, 0x18000, mUnk_11e);
    }
    func_02012398(0x70, &v4);
    func_ov080_0217d0dc();
    SetCurrentFunc(&data_ov080_0217db30);
}

void UnkStruct_0217bff0::ReactToProjectile() {
    if (func_ov080_0217c5f8_inline(mCurrentFuncEntry, &data_ov080_0217db28)) {
        SetCurrentFunc(&data_ov080_0217db20);
        func_02012398(0x125, &mUnk_5c);
        mUnk_4d4 = 0x5a;
        return;
    }
    if (mUnk_4ca == 0) {
        mUnk_4d6 = mUnk_4d6 + 1;
        if (mUnk_4d6 >= 5) {
            func_02012398(0x70, &mUnk_5c);
            SetCurrentFunc(&data_ov080_0217db38);
            func_02012398(0x9e, &mUnk_5c);
            return;
        }
        mUnk_4b8 = 1;
        mUnk_4ca = 0x28;
        func_ov080_0217d0dc();
        if (!func_ov080_0217c5f8_inline(mCurrentFuncEntry, &data_ov080_0217db48) &&
            !func_ov080_0217c5f8_inline(mCurrentFuncEntry, &data_ov080_0217db40) &&
            !func_ov080_0217c5f8_inline(mCurrentFuncEntry, &data_ov080_0217db38)) {
            mUnk_4d4 = 0x5a;
            SetCurrentFunc(&data_ov080_0217db48);
        }
        if (func_ov080_0217c5f8_inline(mCurrentFuncEntry, &data_ov080_0217db48)) {
            if (mUnk_4d8 == 2) {
                mUnk_4c4 = 0;
            }
            mUnk_4d4 = 0x5a;
        }
        func_02012398(0x7a, &mUnk_5c);
        return;
    }
    func_02012398(0x125, &mUnk_5c);
}

BOOL UnkStruct_0217bff0::func_ov080_0217cb80() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        if (func_ov000_02099250(0x50000, 0x40000) != 0) {
            SetCurrentFunc(&data_ov080_0217db20);
            UnkStruct_02039208 v2(mUnk_5c.x, mUnk_5c.y + 0xc000, mUnk_5c.z);
            func_02022b64(0x6b, &v2);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217bff0::func_ov080_0217cad0() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mUnk_3f4.func_02019440(2, 0, 0x800, 0);
    } else if (v1 != -1) {
        if (func_ov000_02099250(0x50000, 0x40000) != 0) {
            SetCurrentFunc(&data_ov080_0217db20);
        }
        func_ov000_020993ec(data_ov000_020c4ec8, data_ov000_020c4ed0);
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0217bff0::func_ov080_0217c9e4() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mUnk_2cc = 4;
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c) ^ 1;
        mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_cc.y = 0;
        }
        mUnk_1d0.func_ov000_020aa990(0);
        mUnk_1d0.func_01ffe778(0, 0);
        if (mUnk_2cc == 0) {
            mUnk_4d4 = 0;
            SetCurrentFunc(&data_ov080_0217db48);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0217bff0::func_ov080_0217c5f8() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_3f4.func_02019440(0, 0x40000000, 0x1000, 0);
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c) ^ 1;
        mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
        mUnk_cc.x = data_ov080_0217d308[mUnk_2bd];
        mUnk_cc.y = 0x4000;
        mUnk_cc.z = 0;
        func_02012398(0x9f, &mUnk_5c);
        mUnk_4d8 = 0;
        mUnk_4c4 = 0;
        UnkStruct_02039208 v2(mUnk_5c.x + data_ov080_0217d300[mUnk_2bd], mUnk_5c.y, mUnk_5c.z);
        func_02022b64(0x6e, &v2);
    } else if (v1 != -1) {
        if (mUnk_4d4 != 0) {
            mUnk_4d4 = mUnk_4d4 - 1;
        }
        s32 v3 = 0;
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_cc.y = v3;
            if (mUnk_4d8 == 0) {
                mUnk_4d8 = 1;
                mUnk_cc.x = v3;
            }
            if (mUnk_4d8 == 1 && mUnk_3f4.mUnk_90.func_0201fe34() == 1) {
                mUnk_3f4.mUnk_90.mUnk_04 = 0;
                mUnk_4d8 = 2;
                if (mUnk_4d4 != 0) {
                    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
                    mUnk_3f4.mUnk_90.mUnk_08 = 0x1000;
                    mUnk_4c4 = 0;
                } else if (mUnk_4c4 == 0) {
                    if (func_ov000_02099354(0x80000) == 0) {
                        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
                        mUnk_3f4.mUnk_90.mUnk_08 = 0x1000;
                        mUnk_4c4 = 1;
                    }
                } else if (func_ov000_02099354(0x50000) != 0) {
                    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
                    mUnk_3f4.mUnk_90.mUnk_08 = 0x1000;
                    mUnk_4c4 = 0;
                }
            }
            if (mUnk_4d8 == 2 && ((mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000) == 0x8000) {
                if (mUnk_4c4 != 0) {
                    mUnk_cc.x = 0;
                    mUnk_cc.y = 0x3000;
                    mUnk_cc.z = 0;
                    v3 = 1;
                } else {
                    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c) ^ 1;
                    mUnk_cc.x = data_ov080_0217d308[mUnk_2bd];
                    mUnk_cc.y = 0x4000;
                    mUnk_cc.z = 0;
                    v3 = 1;
                }
                mUnk_4d8 = 0;
            }
        }
        if (mUnk_1d0.func_ov000_020aa990(0) != 0) {
            mUnk_cc.y = -mUnk_cc.y;
        }
        if (mUnk_1d0.func_01ffe778(0, 0) != 0) {
            mUnk_cc.x = 0;
            mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
        }
        if (v3 != 0) {
            func_02012398(0x9f, &mUnk_5c);
            UnkStruct_02039208 v4(mUnk_5c.x + data_ov080_0217d300[mUnk_2bd], mUnk_5c.y, mUnk_5c.z);
            func_02022b64(0x6e, &v4);
        }
        func_ov000_020993ec(data_ov000_020c4ec8, data_ov000_020c4ed0);
        if (((mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000) != 0x8000 || mUnk_4d8 != 0) {
            if (!func_ov080_0217c5f8_inline(mCurrentFuncEntry, &data_ov080_0217db18)) {
                mUnk_3f4.mUnk_90.func_0201feb8();
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217bff0::func_ov080_0217c450() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mUnk_2cc = 0x20;
        mUnk_4d2 = 4;
        mUnk_4ce = 0;
        mUnk_4d0 = 0;
        mUnk_4cc = 0;
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_cc.y = 0;
        }
        mUnk_1d0.func_ov000_020aa990(0);
        mUnk_1d0.func_01ffe778(0, 0);
        if (mUnk_4d2 != 0) {
            mUnk_4d2 = mUnk_4d2 - 1;
        }
        if (mUnk_4d2 == 0) {
            mUnk_4d2 = 4;
            if (mUnk_4d0 == 0) {
                mScale.y = mScale.y + data_ov080_0217d334[mUnk_4ce];
            } else {
                mScale.y = mScale.y - data_ov080_0217d334[mUnk_4ce];
            }
            mUnk_4cc = mUnk_4cc + 1;
            if (mUnk_4cc >= 4) {
                mUnk_4cc = 0;
                mUnk_4d0 = mUnk_4d0 ^ 1;
                if (mUnk_4d0 == 0) {
                    mUnk_4ce = mUnk_4ce + 1;
                    if (mUnk_4ce >= 3) {
                        mUnk_4ce = 3;
                    }
                }
            }
        }
        if (mUnk_2cc == 0) {
            mUnk_4d4 = 0;
            mScale.y = 0x1800;
            SetCurrentFunc(&data_ov080_0217db48);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0217bff0::func_ov080_0217c32c() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_11d = 0;
        mUnk_4c6 = 0;
    } else if (v1 != -1) {
        func_ov000_02099884(1);
        func_ov080_0217c32c_inline(this, 0x6c);
        func_ov080_0217c32c_inline(this, 0x6d);
        UnkStruct_02039208 v4(mUnk_5c.x, mUnk_5c.y + 0x10000, 0);
        func_ov000_0209e49c(&v4, 3, func_020205ec()->mUnk_11e, 0x30000000, 1, 0);
    }
    return TRUE;
}

BOOL UnkStruct_0217bff0::func_ov080_0217c2bc() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_11d = 0;
        mUnk_4c6 = 0;
    } else if (v1 != -1) {
        mUnk_4c6 = mUnk_4c6 + 1;
        if (mUnk_4c6 >= 5) {
            func_ov000_02099884(1);
        } else {
            func_ov080_0217d0dc();
        }
    }
    return TRUE;
}

s32 UnkStruct_0217bff0::TryCreateModelsOrLocateTex() {
    void *v1 = func_02009cb4(0x508);
    void *v2 = func_02009cb4(0x507);
    if (mUnk_3f4.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) != 0) {
        return TRUE;
    }
    return FALSE;
}

s32 UnkStruct_0217bff0::TryInitOnCreate() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mScale.x = 0x1800;
    mScale.y = 0x1800;
    mScale.z = 0x1800;
    mUnk_1d0.func_ov000_020ab010(this, &data_ov080_0217d328, &data_ov080_0217d310, &data_ov080_0217d31c, 0);
    mUnk_120.func_ov000_020a47a0(this, &data_ov080_0217d344, 0);
    mUnk_120.func_ov000_020a46bc();
    mUnk_4a0.mUnk_04 = 0;
    mUnk_4a0.mUnk_08 = 0x10000;
    mUnk_4ac.mUnk_04 = 0;
    mUnk_4ac.mUnk_08 = 0;
    mUnk_8c.x = 0;
    mUnk_8c.y = 0x10000;
    mUnk_8c.z = 0;
    mUnk_4b9 = 0xff;
    mUnk_4b8 = 0;
    mUnk_49c = -1;
    mUnk_36c.mUnk_04 = 0x100;
    mUnk_36c.mUnk_08 = 0x80;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x40;
    mUnk_378.mUnk_04 = 0;
    mUnk_378.mUnk_08 = 0;
    mUnk_dc.x = 0x4000;
    mUnk_dc.y = -0x4000;
    mUnk_dc.z = 0;
    mUnk_bc = -0x300;
    mUnk_4c8 = 0;
    mUnk_4ca = 0;
    mUnk_4d4 = 0;
    mUnk_4d6 = 0;
    SetCurrentFunc(&data_ov080_0217db28);
    return TRUE;
}

BOOL UnkStruct_0217bff0::AdvanceNormalState() {
    if (mUnk_4ca != 0) {
        mUnk_4ca = mUnk_4ca - 1;
        if (mUnk_4ca == 1) {
            mUnk_4b8 = 0;
        }
    }
    AdvanceCurrentFuncOrDefault();
    func_ov000_0209adb0(0);
    if (mUnk_3d2 != 0) {
        mUnk_3d2 = mUnk_3d2 - 1;
    }
    return TRUE;
}

s32 UnkStruct_0217bff0::DrawObject() {
    if (mCurrentFuncEntry == &data_ov080_0217db28) {
        u8 v1 = gCycleFrameIndex;
        u8 v2 = func_ov000_02098798(0);
        func_0200d578(data_ov011_0212f180[v1 + 15], mUnk_5c.x, mUnk_5c.y + 0x8000, v2, 0, 3, 0, 0, 0, 0);
    } else {
        UnkStruct_020cee34::DrawObject();
    }
    return TRUE;
}

Unk0217bff0Fn data_ov080_0217db28 = &UnkStruct_0217bff0::func_ov080_0217cb80;
Unk0217bff0Fn data_ov080_0217db18 = &UnkStruct_0217bff0::func_ov080_0217cad0;
Unk0217bff0Fn data_ov080_0217db20 = &UnkStruct_0217bff0::func_ov080_0217c9e4;
Unk0217bff0Fn data_ov080_0217db48 = &UnkStruct_0217bff0::func_ov080_0217c5f8;
Unk0217bff0Fn data_ov080_0217db40 = &UnkStruct_0217bff0::func_ov080_0217c450;
Unk0217bff0Fn data_ov080_0217db38 = &UnkStruct_0217bff0::func_ov080_0217c32c;
Unk0217bff0Fn data_ov080_0217db30 = &UnkStruct_0217bff0::func_ov080_0217c2bc;

const s32 data_ov080_0217d308[2] = {0x1e00, -0x1e00};
const s32 data_ov080_0217d300[2] = {-0x34cc, 0x34cc};
const Unk0216c014 data_ov080_0217d310 = {0, 0, 0x10000};
const Unk0216c014 data_ov080_0217d31c = {0, 0xc000, 0x8000};
const Unk0216c014 data_ov080_0217d328 = {0, 0, 0};
const s32 data_ov080_0217d334[4] = {0x280, 0x280, 0x200, 0x180};
const Unk020a47a0 data_ov080_0217d344 = {0, 0xc000, 0xc000, 0xc000, 4, 0, 0x93, 0xfffe, 0, func_ov000_02098c78};
Unk0204c9a4W data_ov080_0217d968 = {{func_ov080_0217d23c, 0x76, 0x88}, func_ov080_0217d208};
