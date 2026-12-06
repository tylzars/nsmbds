#include "ov017/code_02133040.h"
#include "main/code_020119e8.h"
#include "ov017/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov017/code_02133304.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02021d78.h"
#include "ov015/code_021316b4.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_0201325c *func_ov017_0213383c(void) {
    return new UnkStruct_02133d1c();
}

BOOL UnkStruct_02133d1c::SetCurrentFunc(Unk02133d1cFn newFunc, s32 b) {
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

void UnkStruct_02133d1c::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

BOOL UnkStruct_02133d1c::func_ov017_02133304(s32 a) {
    if (mCurrentFuncStep == 0) {
        mUnk_3e9 = 1;
        mUnk_120.func_ov000_020a47a0(this, &data_ov017_02133964, 0);
        mUnk_420 = 0;
        mUnk_424 = -0x8000;
        mUnk_428 = 0x4000;
        mUnk_42c = 0x8000;
        mUnk_430 = 0x8000;
        mUnk_434 = 0x8000;
        mUnk_120.mUnk_14.mUnk_00 = mUnk_420;
        mUnk_120.mUnk_14.mUnk_04 = mUnk_424;
        mUnk_120.mUnk_14.mUnk_08 = mUnk_428;
        mUnk_120.mUnk_14.mUnk_0c = mUnk_42c;
        mUnk_120.func_ov000_020a46bc();
        mUnk_45c = 16;
        mUnk_45b = 0;
        mUnk_452 = 7;
        mUnk_454 = 9;
        mUnk_456 = 3;
        mUnk_458 = 0;
        StartSoundId(0x5d, &mUnk_5c);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep == -1) {
        mUnk_3e9 = 0;
    } else {
        u8 b = mUnk_45a;
        mUnk_45a = 0;
        mUnk_5c.x = mUnk_3fc->mUnk_5c.x;
        if (mUnk_45b == 0) {
            mUnk_45c--;
            if (mUnk_45c == 0) {
                mUnk_3fc->mUnk_574 = 0;
                func_02022020(mUnk_438);
                func_02022020(mUnk_43c);
                func_02022020(mUnk_440);
                mUnk_45b = 1;
                mUnk_450 = 11;
            }
        } else {
            if (mUnk_450 != 0) {
                mUnk_450--;
            }
            if (mUnk_450 == 4) {
                mUnk_120.func_ov000_020a4658();
            }
            if (mUnk_450 == 0) {
                RequestEnd();
                return TRUE;
            }
        }
        if (mUnk_454 != 0) {
            mUnk_454--;
        }
        if (mUnk_454 == 0) {
            mUnk_45a = 1;
        }
        if (mUnk_452 != 0) {
            mUnk_452--;
        }
        if (mUnk_452 == 0 && mUnk_45b == 0) {
            s32 q;
            UnkStruct_02039208 v(mUnk_5c);
            q = -0xe0000;
            v.y = -0xe0000;
            mUnk_444 = KeepOrCreateSecondEmitterEntry(mUnk_444, 0x14, v, 0, &q, 0, 0);
            mUnk_448 = KeepOrCreateSecondEmitterEntry(mUnk_448, 0x15, v, 0, &q, 0, 0);
            mUnk_44c = KeepOrCreateSecondEmitterEntry(mUnk_44c, 0x16, v, 0, &q, 0, 0);
        }
        mUnk_438 = KeepOrCreateSecondEmitterEntry(mUnk_438, 0x11, mUnk_5c, 0, 0, 0, 0);
        mUnk_43c = KeepOrCreateSecondEmitterEntry(mUnk_43c, 0x12, mUnk_5c, 0, 0, 0, 0);
        mUnk_440 = KeepOrCreateSecondEmitterEntry(mUnk_440, 0x13, mUnk_5c, 0, 0, 0, 0);
        if (b != mUnk_45a && mUnk_45a != 0) {
            StartShakeOnMatchingSlots(6, mUnk_2be);
        }
        if (mUnk_456 != 0) {
            mUnk_456--;
        }
        if (mUnk_458 == 0) {
            if (mUnk_456 == 0) {
                mUnk_430 += 0x8000;
                if (mUnk_430 >= 0x30000) {
                    mUnk_430 = 0x40000;
                }
            }
            mUnk_434 = mUnk_430;
            if (mUnk_45b != 0) {
                mUnk_458 = 1;
            }
        } else {
            mUnk_430 -= 0x8000;
            if (mUnk_430 <= 0x8000) {
                mUnk_430 = 0x8000;
            }
            mUnk_434 += 0x8000;
            if (mUnk_434 >= 0x70000) {
                mUnk_434 = 0x70000;
            }
        }
        mUnk_424 = -mUnk_434;
        mUnk_42c = mUnk_430;
        mUnk_120.mUnk_14.mUnk_00 = mUnk_420;
        mUnk_120.mUnk_14.mUnk_04 = mUnk_424;
        mUnk_120.mUnk_14.mUnk_08 = mUnk_428;
        mUnk_120.mUnk_14.mUnk_0c = mUnk_42c;
    }
    return TRUE;
}

s32 data_ov017_02133cf8[2] = {0x80, 0x81};

s32 UnkStruct_02133d1c::TryInitOnCreate() {
    mUnk_45e[0] = mUnk_45e[1] = 0;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_5c.z = 0x200000;
    mUnk_438 = 0;
    mUnk_43c = 0;
    mUnk_440 = 0;
    mUnk_444 = 0;
    mUnk_448 = 0;
    mUnk_44c = 0;
    mUnk_450 = 0;
    mUnk_452 = 0;
    mUnk_45a = 0;
    mUnk_454 = 0;
    SetCurrentFunc((Unk02133d1cFn) &UnkStruct_02133d1c::func_ov017_02133304, 0);
    mUnk_3b4 = 0;
    return 1;
}

BOOL UnkStruct_02133d1c::AdvanceNormalState() {
    if ((data_ov000_020ca2c0 & 0x100) != 0) {
        RequestEnd();
        return TRUE;
    }
    AdvanceCurrentFunc(0);
    return TRUE;
}

s32 UnkStruct_02133d1c::DrawObject() {
    return 1;
}

void UnkStruct_02133d1c::NotifyEndRequested() {}

s32 UnkStruct_02133d1c::Release() {
    return 1;
}

UnkStruct_02133d1c *func_ov017_02133208(UnkStruct_02039208 *a) {
    return (UnkStruct_02133d1c *) func_ov000_020a0b64(0x61, 0, a, 0, 0, 0);
}

void UnkStruct_02133d1c::func_ov017_02133200(ThunderJugem *b) {
    mUnk_3fc = b;
}

void UnkStruct_020a4820::func_ov017_02133138(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    UnkStruct_02133d1c *q = (UnkStruct_02133d1c *) a->mUnk_04;
    UnkStruct_020986e0 *p = (UnkStruct_020986e0 *) b->mUnk_04;
    if (p->mUnk_11c != 1) {
        return;
    }
    s8 i = p->mUnk_11e;
    if (p->func_v25(q, 0, 0x4000, 0) == 0) {
        return;
    }
    if (q->mUnk_45e[i] != 0) {
        return;
    }
    q->mUnk_45e[i] = 1;
    UnkStruct_02039208 *s = &p->mUnk_5c;
    q->mUnk_400[i].x = s->x;
    q->mUnk_400[i].y = s->y;
    q->mUnk_400[i].z = 0x200000;
    q->mUnk_3fc->mUnk_574 = 1;
    StartSoundId(data_ov017_02133cf8[i], &q->mUnk_400[i]);
}

Unk0204c9a4W data_ov017_02133d08 = {{func_ov017_0213383c, 0x61, 0xfd}, 0};
const Unk020a47a0 data_ov017_02133964 = {0, -0x60000, 0x4000, 0x60000, 6,
                                         0, 3,        0,      0,       UnkStruct_020a4820::func_ov017_02133138};
