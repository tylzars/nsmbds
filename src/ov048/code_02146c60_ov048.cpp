#include "ov048/code_02146c60_ov048.h"
#include "ov048/unk_types.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02009560.h"
#include "main/code_0201a834.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

UnkStruct_0201325c *func_ov048_02147584(void) {
    return new UnkStruct_021487fc();
}

BOOL func_ov048_02147550(void) {
    func_02009c64(0x5fb, 0);
    func_02009c64(0x5ff, 0);
    return 1;
}

s32 UnkStruct_021487fc::TryCreateModelsOrLocateTex() {
    if (mUnk_3fc[0].InitModelRenderObject(FindSlotFileData(0x5fb), 0, 0) == 0) {
        return 0;
    }
    return mUnk_3fc[1].InitModelRenderObject(FindSlotFileData(0x5ff), 0, 0) != 0;
}

BOOL UnkStruct_021487fc::SetCurrentFunc(Unk021487fcFn newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
    return TRUE;
}

void UnkStruct_021487fc::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

s32 UnkStruct_021487fc::func_ov048_021473b0() {
    s32 v1 = -mUnk_59c >> 8;
    if (v1 < -64) {
        v1 = -64;
    } else if (v1 > 64) {
        v1 = 64;
    }
    return v1;
}

void UnkStruct_021487fc::func_ov048_021472f8() {
    Unk0201b0e8B *v1 = mUnk_51c.mUnk_10;
    s32 v2 = 0;
    s32 v3 = 0;
    while (v1 != 0) {
        UnkStruct_020986e0 *v4 = v1->mUnk_04;
        if (v4->mUnk_11c == 1) {
            s32 v5 = mUnk_5c.x - v4->mUnk_5c.x >> 12;
            v3 = v3 + (192 * v5 >> 8);
            v2 = v2 - 0x155;
        }
        v1 = v1->mUnk_0c;
    }

    s32 v6 = mUnk_5a1 + v3;
    if (v6 < -64) {
        v6 = -64;
    } else if (v6 > 64) {
        v6 = 64;
    }
    mUnk_5a1 = v6;
    s32 v7 = mUnk_598 + v2;
    if (v7 < -0x2000) {
        v7 = -0x2000;
    } else if (v7 > 0x2000) {
        v7 = 0x2000;
    }
    mUnk_598 = v7;
}

void UnkStruct_021487fc::func_ov048_02147288() {
    s32 v1 = mUnk_5a2 - (mUnk_5a2 >> 5);
    mUnk_5a2 = v1;
    if (v1 <= -8) {
        return;
    }
    if (v1 >= 8) {
        return;
    }
    s32 v2 = mUnk_59c;
    if (v2 < 0) {
        mUnk_59c = v2 + 8;
        if (mUnk_59c > 0) {
            mUnk_59c = 0;
        }
    } else if (v2 > 0) {
        mUnk_59c = v2 - 8;
        if (mUnk_59c < 0) {
            mUnk_59c = 0;
        }
    }
}

void UnkStruct_021487fc::func_ov048_0214721c() {
    s32 v1 = mUnk_594 - (mUnk_594 >> 5);
    mUnk_594 = v1;
    if (v1 <= -256) {
        return;
    }
    if (v1 >= 256) {
        return;
    }
    if (mUnk_590 < 0) {
        mUnk_590 = mUnk_590 + 256;
        if (mUnk_590 > 0) {
            mUnk_590 = 0;
        }
    } else if (mUnk_590 > 0) {
        mUnk_590 = mUnk_590 - 256;
        if (mUnk_590 < 0) {
            mUnk_590 = 0;
        }
    }
}

void UnkStruct_021487fc::func_ov048_02147174() {
    s32 v1 = mUnk_594 + mUnk_598;
    if (v1 < -0x2000) {
        v1 = -0x2000;
    } else if (v1 > 0x2000) {
        v1 = 0x2000;
    }
    mUnk_594 = v1;
    func_ov048_0214721c();
    s32 v2 = mUnk_590 + v1;
    if (v2 < -0x20000) {
        v2 = -0x20000;
    } else if (v2 > 0x20000) {
        v2 = 0x20000;
    }
    mUnk_590 = v2;
    mUnk_5c.y = v2 + mUnk_58c;
    s32 v3 = -mUnk_590 >> 5;
    if (v3 < -0x2000) {
        v3 = -0x2000;
    } else if (v3 > 0x2000) {
        v3 = 0x2000;
    }
    mUnk_598 = v3;
}

BOOL UnkStruct_021487fc::func_ov048_021470b4() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        s32 v2 = mUnk_5a2 + mUnk_5a1;
        if (v2 < -127) {
            v2 = -127;
        } else if (v2 > 127) {
            v2 = 127;
        }
        mUnk_5a2 = v2;
        func_ov048_02147288();
        mUnk_59c = mUnk_59c + mUnk_5a2;
        s32 v3 = mUnk_59e;
        if (mUnk_59c > v3) {
            mUnk_59c = v3;
        } else if (mUnk_59c < -v3) {
            mUnk_59c = -v3;
        }
        mUnk_5a1 = func_ov048_021473b0();
        mUnk_9c.mUnk_08 = mUnk_59c;
        func_ov048_02147174();
        func_ov048_021472f8();
    }
    return 1;
}

s32 UnkStruct_021487fc::TryInitOnCreate() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    mUnk_3b4 = 1;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_58c = mUnk_5c.y;
    mUnk_590 = 0;
    mUnk_594 = 0;
    mUnk_598 = 0;
    mUnk_59e = data_ov048_021486f8[mUnk_08 & 3];
    mUnk_5a2 = 0;
    mUnk_59c = 0;
    mUnk_5a1 = func_ov048_021473b0();
    mCurrentFunc = 0;
    SetCurrentFunc((Unk021487fcFn) &UnkStruct_021487fc::func_ov048_021470b4, 0);
    mUnk_51c.SetupFromArgs(this, 0, 0, 0, 0x64000, -0x64000, 0, 0, 0);
    mUnk_51c.AddToList();
    return 1;
}

BOOL UnkStruct_021487fc::AdvanceNormalState() {
    AdvanceCurrentFunc(0);
    mUnk_51c.mAngle = mUnk_59c;
    mUnk_51c.RefreshPointsFromOwner();
    RequestEndIfOutOfBounds(0);
    return 1;
}

s32 UnkStruct_021487fc::DrawObject() {
    {
        UnkStruct_02039208 v1(mUnk_5c);
        v1.z = v1.z + 0x1000;
        func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
        func_0204485c(&data_0208b6e8, mUnk_9c.mUnk_08);
        mUnk_3fc[1].mUnk_60 = data_0208b6e8;
        mUnk_3fc[1].DrawWithScale(&mScale);
    }
    UnkStruct_02039208 v2(mUnk_5c);
    v2.y = v2.y - 0x4000;
    func_02044814(&data_0208b6e8, v2.x, v2.y, v2.z);
    mUnk_3fc[0].mUnk_60 = data_0208b6e8;
    mUnk_3fc[0].DrawWithScale(&mScale);
    return 1;
}

s32 UnkStruct_021487fc::Release() {
    mUnk_51c.RemoveFromList();
    return 1;
}

void UnkStruct_021487fc::func_ov048_02146da0(s32 *a, s32 *b) {
    s32 v1 = MUL_FIXED12_ROUNDED(data_02080304[(((u16) mUnk_59c >> 4) << 1) + 1], 0x60000);
    *b = mUnk_5c.x + v1;
    *a = mUnk_5c.x - v1;
}

Unk0204c9a4W data_ov048_021487e8 = {{func_ov048_02147584, 0xa9, 0xd0}, func_ov048_02147550};

const u16 data_ov048_021486f8[4] = {0x2a00, 0x1500, 0xa80, 0x540};
