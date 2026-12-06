#include "ov054/code_021645f8_ov054.h"
#include "ov054/code_0216511c_ov054.h"
#include "ov054/unk_types.h"
#include "ov000/code_020986e0.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_02085b10.h"
#include "autoload_3/data_02085a04.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "main/code_020119e8.h"
#include "main/code_02021d78.h"
#include "ov000/code_020a0500.h"
#include "ov000/code_020a25ac.h"
#include "ov000/code_020ac7bc.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

Unk0204c9a4W data_ov054_021702b4 = {{(UnkStruct_0201325c * (*) (void) ) func_ov054_02165f14, 0x117, 0x136},
                                    func_ov054_02165b88};
Unk0204c9a4W data_ov054_0217029c = {{(UnkStruct_0201325c * (*) (void) ) func_ov054_02165ebc, 0x119, 0x137},
                                    func_ov054_02165b20};
Unk0204c9a4W data_ov054_02170290 = {{(UnkStruct_0201325c * (*) (void) ) func_ov054_02165ee8, 0x118, 0x134},
                                    func_ov054_02165b54};
Unk0204c9a4W data_ov054_021702a8 = {{(UnkStruct_0201325c * (*) (void) ) func_ov054_02165f40, 0x116, 0x135},
                                    func_ov054_02165bbc};

extern "C" const Unk0216c390 data_ov054_0216c390[6] = {{1, 1}, {-1, -1}, {1, -1}, {-1, 1}, {1, 1}, {-1, -1}};

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline Unk021702c8Fn func_ov054_02170280_inline();
static inline Unk021702c8Fn func_ov054_02170270_inline();

static inline Unk021702c8Fn func_ov054_02170278_inline() {
    return &UnkStruct_021702c8::DrawIfSetAndNotBelowBound;
}

static inline Unk021702c8Fn func_ov054_02170258_inline() {
    return &UnkStruct_021702c8::func_ov054_0216511c;
}

static inline Unk021702c8Fn func_ov054_02170288_inline() {
    return &UnkStruct_021702c8::func_ov054_02164e24;
}

static inline Unk021702c8Fn func_ov054_02170250_inline() {
    return &UnkStruct_021702c8::DrawIfSetAndNotBelowBound;
}

Unk02171954 gStateEntries[3] = {{0, func_ov054_02170270_inline(), 0},
                                {0, func_ov054_02170258_inline(), 0},
                                {func_ov054_02170288_inline(), func_ov054_02170280_inline(), 0}};
Unk0217199c data_ov054_0217199c;

static inline Unk021702c8Fn func_ov054_02170268_inline() {
    return &UnkStruct_021702c8::DrawIfSetAndNotBelowBound;
}

static inline Unk021702c8Fn func_ov054_02170280_inline() {
    return &UnkStruct_021702c8::func_ov054_02164a84;
}

static inline Unk021702c8Fn func_ov054_02170270_inline() {
    return &UnkStruct_021702c8::func_ov054_02164e68;
}

static inline Unk021702c8Fn func_ov054_02170260_inline() {
    return &UnkStruct_021702c8::DrawQuadIfInRange;
}

static inline void func_ov054_02165cb8_inline2(s16 a, s16 c) {
    reg_G3_TEXCOORD = (u16) a | c << 16;
}

static inline void func_ov054_02165cb8_inline(s32 x, s32 y, s32 z) {
    reg_G3_MTX_TRANS = x;
    reg_G3_MTX_TRANS = y;
    reg_G3_MTX_TRANS = z;
}

inline UnkStruct_021702c8::~UnkStruct_021702c8() {}

UnkStruct_021702c8 *func_ov054_02165f40(void) {
    return new UnkStruct_021702c8;
}

UnkStruct_021702c8 *func_ov054_02165f14(void) {
    return new UnkStruct_021702c8;
}

UnkStruct_021702c8 *func_ov054_02165ee8(void) {
    return new UnkStruct_021702c8;
}

UnkStruct_021702c8 *func_ov054_02165ebc(void) {
    return new UnkStruct_021702c8;
}

BOOL UnkStruct_021702c8::SetDrawFunc(Unk021702c8Fn a) {
    mDrawFunc = a;
    return 1;
}

void UnkStruct_021702c8::DrawByDrawFunc() {
    (this->*mDrawFunc)();
}

void UnkStruct_021702c8::DrawQuadIfInRange() {
    s32 v5;
    s32 v4;
    s16 v6;
    s16 v7;
    s32 v1 = gCurrentSlot;
    const void *v8 = &data_02085b20;
    if (mUnk_434 == 0) {
        return;
    }
    s32 v2 = -data_ov000_020cad94[v1];
    s32 v3 = v2 - data_ov000_020cad8c[v1];
    if (mOffsetPosition.y < v3) {
        return;
    }
    if (mOffsetPosition.y - 0x40000 > v2) {
        return;
    }
    v4 = mUnk_440 - 0x1000;
    v5 = (v4 + mUnk_444) & 0x1ff000;
    G3_LoadMtx43(v8);
    func_ov054_02165cb8_inline(v4, mOffsetPosition.y, mOffsetPosition.z);
    reg_G3_MTX_SCALE = 0x80000;
    reg_G3_MTX_SCALE = 0x80000;
    reg_G3_MTX_SCALE = 0x1000;
    reg_G3_DIF_AMB = 0xffff;
    reg_G3_SPE_EMI = 0;
    reg_G3_POLYGON_ATTR = 0x1f0080;
    reg_G3_TEXIMAGE_PARAM = mTexImageParam;
    reg_G3_TEXPLTT_BASE = mTexPlttBase;
    v6 = v5 >> 8;
    v7 = (v5 + 0x181000) >> 8;
    reg_G3_BEGIN_VTXS = 1;
    func_ov054_02165cb8_inline2(v6, 0);
    reg_G3_VTX_10 = 0;
    func_ov054_02165cb8_inline2(v6, 0x400);
    reg_G3_VTX_XY = 0xf8000000;
    func_ov054_02165cb8_inline2(v7, 0x400);
    reg_G3_VTX_XY = 0xf8003020;
    func_ov054_02165cb8_inline2(v7, 0);
    reg_G3_VTX_XY = 0x3020;
    reg_G3_END_VTXS = 0;
}

void UnkStruct_021702c8::DrawIfSetAndNotBelowBound() {
    UnkStruct_02039208 v1;
    const void *v6 = &data_02085b20;
    s32 v2 = gCurrentSlot;
    if (mUnk_434 == 0) {
        return;
    }
    s32 v5 = mOffsetPosition.z;
    s32 v3 = mUnk_440 - 0x1000;
    s32 v4 = mOffsetPosition.y;
    v1.y = v4;
    v1.x = v3;
    v1.z = v5;
    v1.y += 0x2000;
    if (mOffsetPosition.y < -0x50000 - (data_ov000_020cad94[v2] + data_ov000_020cad8c[v2])) {
        return;
    }
    G3_LoadMtx43(v6);
    data_ov054_0217199c.func_ov054_02166264(&v1, mUnk_434);
}

BOOL func_ov054_02165bbc(void) {
    func_02009c64(0x706, 0);
    func_02009c64(0x5d8, 0);
    return 1;
}

BOOL func_ov054_02165b88(void) {
    func_02009c64(0x724, 0);
    func_02009c64(0x617, 0);
    return 1;
}

BOOL func_ov054_02165b54(void) {
    func_02009c64(0x725, 0);
    func_02009c64(0x5d8, 0);
    return 1;
}

BOOL func_ov054_02165b20(void) {
    func_02009c64(0x6fa, 0);
    func_02009c64(0x4ef, 0);
    return 1;
}

UnkStruct_021702c8::UnkStruct_021702c8() {
    mStateNumber = -1;
}

s32 UnkStruct_021702c8::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *v1;
    switch (mUnk_0c) {
        case 0x116:
            v1 = FindSlotFileData(0x706);
            break;
        case 0x117:
            v1 = FindSlotFileData(0x724);
            break;
        case 0x119:
            v1 = FindSlotFileData(0x6fa);
            break;
        case 0x118:
            v1 = FindSlotFileData(0x725);
            break;
        default:
            v1 = FindSlotFileData(0x706);
            break;
    }
    if (v1 == 0) {
        return 0;
    }
    NNSG3dResTex *v2 = NNS_G3dGetTex(v1);
    if (v2 == 0) {
        return 0;
    }
    func_02019afc(v2, 0, &mTexImageParam);
    func_02019a88(v2, 0, &mTexPlttBase);
    mTexImageParam = mTexImageParam & ~0xf0000;
    mTexImageParam = mTexImageParam | 0x10000;
    switch (mUnk_0c) {
        case 0x117:
            if (mUnk_3f8.LocateTex(FindSlotFileData(0x617)) == 0) {
                return 0;
            }
            break;
        case 0x119:
            if (mUnk_3f8.LocateTex(FindSlotFileData(0x4ef)) == 0) {
                return 0;
            }
            break;
        default:
            if (mUnk_3f8.LocateTex(FindSlotFileData(0x5d8)) == 0) {
                return 0;
            }
            break;
    }
    return 1;
}

s32 UnkStruct_021702c8::TryInitOnCreate() {
    if (func_ov000_020a0bf8(this, mUnk_0c) >= 2) {
        return 0;
    }
    mUnk_3e9 = 1;
    mUnk_3e6 = 1;
    switch (mUnk_0c) {
        case 0x116:
            return func_ov054_0216561c();
        case 0x117:
            return func_ov054_02165458();
        case 0x119:
            return func_ov054_02165368();
        case 0x118:
            return func_ov054_02165290();
    }
    return 1;
}

void UnkStruct_021702c8::func_ov054_02165768() {
    u32 v1 = mUnk_08;
    s8 v2 = gCurrentSlot;
    mUnk_5c.x = data_ov000_020caf18[v2].mUnk_08;
    mOffsetPosition.y = mUnk_5c.y;
    mOffsetPosition.z = 0x280000;
    data_ov000_020cae0c[gCurrentSlot] = mOffsetPosition.y;
    data_ov000_020cadac[gCurrentSlot] = mOffsetPosition.y;
    mUnk_479 = 1;
    mUnk_424 = 0;
    mUnk_428 = 0;
    mUnk_43c = 0;
    mUnk_438 = 0;
    mUnk_440 = data_ov000_020cae1c[v2];
    mUnk_444 = 0;
    mUnk_47a = 0;
    mHoldTimer = 0;
    mUnk_480 = 0;
    mUnk_45c = data_ov000_020cae1c[v2];
    if ((v1 & 0xff000000) != 0) {
        SetState(2);
    } else if (data_ov000_020ca2cc.mUnk_00 != 0) {
        SetState(0);
    } else {
        SetState(1);
    }
    mUnk_42c = (v1 & 0xff) << 8;
    if ((mUnk_42c & 0x8000) != 0) {
        mUnk_42c = mUnk_42c ^ 0x8000;
        mUnk_42c = -mUnk_42c;
    }
    mOffsetY = 0;
    mUnk_3b4 = 1;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mOffsetLimit = (v1 & 0xff00) << 8;
    mUnk_470 = 0;
    mUnk_460 = data_ov000_020ca2cc.mUnk_00;
}

BOOL UnkStruct_021702c8::func_ov054_0216561c() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    func_ov054_02165768();
    data_ov054_0217199c.SetupRowOrHalt(&mUnk_3f8, 0);
    u32 v1 = mUnk_08;
    s8 v2 = gCurrentSlot;
    mStep = 0;
    mUnk_44c = 0xbf;
    mUnk_454 = (v1 & 0xff) << 8;
    if ((mUnk_454 & 0x8000) != 0) {
        mUnk_454 = mUnk_454 ^ 0x8000;
        mUnk_454 = -mUnk_454;
    }
    data_ov000_020cace0[v2] = 1;
    BOOL v3 = data_02085a84 != 0;
    if (v3 == 0) {
        data_ov000_020cad40->func_ov000_020b163c(v2);
    }
    mUnk_434 = (u16) ((v1 >> 16) & 0xff);
    data_ov000_020cacf0 = mUnk_434;
    SetDrawFunc(func_ov054_02170250_inline());
    AdvanceNormalState();
    func_ov054_02164744();
    RequestEndIfOutOfBounds(2);
    return 1;
}

BOOL UnkStruct_021702c8::func_ov054_02165458() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    func_ov054_02165768();
    data_ov054_0217199c.SetupRowOrHalt(&mUnk_3f8, 1);
    if (data_ov000_020ca2cc.mUnk_00 != 0) {
        SetState(0);
    } else {
        SetState(1);
    }
    mUnk_480 = (mUnk_08 >> 28) & 0xf;
    mUnk_480 = mUnk_480 * 10;
    s32 v1 = gCurrentSlot;
    mUnk_43c = 0x3000;
    data_ov000_020cae0c[gCurrentSlot] = mUnk_5c.y - mUnk_43c;
    data_ov000_020cadac[gCurrentSlot] = mUnk_5c.y - mUnk_43c;
    data_ov000_020cace0[(s8) v1] = 2;
    mUnk_434 = 0x1f;
    SetDrawFunc(func_ov054_02170268_inline());
    AdvanceNormalState();
    func_ov054_02164744();
    RequestEndIfOutOfBounds(2);
    if (data_02085a1c != 0 && mUnk_42c != 0 && data_ov000_020ca2cc.mUnk_00 == 0) {
        s32 v2 = gCurrentSlot;
        mOffsetY = -(data_ov000_020cad94[v2] + data_ov000_020cad8c[v2]);
        mOffsetY = mOffsetY - mUnk_5c.y;
    }
    return 1;
}

BOOL UnkStruct_021702c8::func_ov054_02165368() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    func_ov054_02165768();
    data_ov054_0217199c.SetupRowOrHalt(&mUnk_3f8, 2);
    s32 v1 = gCurrentSlot;
    mUnk_43c = 0x8000;
    data_ov000_020cae0c[gCurrentSlot] = mUnk_5c.y - mUnk_43c;
    data_ov000_020cadac[gCurrentSlot] = mUnk_5c.y - mUnk_43c;
    data_ov000_020cace0[(s8) v1] = 4;
    mUnk_434 = 0x18;
    SetDrawFunc(func_ov054_02170278_inline());
    AdvanceNormalState();
    func_ov054_02164744();
    RequestEndIfOutOfBounds(2);
    return 1;
}

BOOL UnkStruct_021702c8::func_ov054_02165290() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    func_ov054_02165768();
    data_ov054_0217199c.SetupRowOrHalt(&mUnk_3f8, 0);
    s32 v1 = gCurrentSlot;
    data_ov000_020cae0c[v1] = -0x1000000;
    data_ov000_020cadac[v1] = -0x1000000;
    mUnk_479 = 0;
    data_ov000_020cace0[(s8) v1] = 3;
    mUnk_434 = 0x1f;
    SetDrawFunc(func_ov054_02170260_inline());
    AdvanceNormalState();
    func_ov054_02164744();
    RequestEndIfOutOfBounds(2);
    return 1;
}

void UnkStruct_021702c8::func_ov054_0216511c() {
    mOffsetPosition.y = mUnk_5c.y + mOffsetY;
    if (mUnk_480 != 0) {
        mUnk_480 -= 1;
        return;
    }
    s32 v1 = gCurrentSlot;
    if (data_ov000_020cace0[v1] == 2 && mUnk_42c != 0) {
        BOOL v2 = data_02085a84 != 0;
        s32 v3;
        if (v2) {
            s32 v4 = data_ov000_020cad94[1];
            s32 v5 = data_ov000_020cad94[0];
            v3 = v5 < v4 ? -v4 : -v5;
        } else {
            v3 = -data_ov000_020cad94[v1];
        }
        s32 v7 = v3 - data_ov000_020cad8c[v1];
        if (data_ov000_020cacd4[v1] >= 2) {
            if (data_ov000_020cacd4[v1] != 0x7f) {
                if (v7 + 0x10000 < mOffsetPosition.y) {
                    mOffsetY = v7 + 0x10000 - mUnk_5c.y;
                }
            }
        } else {
            if ((u8) (data_ov000_020ca880 & 8) == 0) {
                if (v7 - 0x50000 > mOffsetPosition.y) {
                    mOffsetY = v7 - 0x50000 - mUnk_5c.y;
                }
            }
        }
    }
    if ((u8) (data_ov000_020ca880 & 8) == 0 && mUnk_479 != 0) {
        data_ov000_020cadac[v1] = data_ov000_020cae0c[v1];
        data_ov000_020cae0c[v1] = mOffsetPosition.y - mUnk_43c;
    }
    mOffsetY = mOffsetY + mUnk_42c;
}

void UnkStruct_021702c8::func_ov054_02164e68() {
    if (mUnk_47a == 0) {
        mUnk_468 = mUnk_460;
        do {
            if ((mUnk_470 & mUnk_468) == 0) {
                if ((mUnk_468 & gFlags) != 0) {
                    mUnk_470 |= mUnk_468;
                    mUnk_334 <<= 1;
                    mOffsetY = 0;
                    mUnk_47a = 1;
                    break;
                }
            } else {
                if ((mUnk_468 & gFlags) == 0) {
                    mUnk_470 ^= mUnk_468;
                    mUnk_334 >>= 1;
                    mOffsetY = 0;
                    mUnk_47a = -1;
                    break;
                }
            }
            mUnk_468 <<= 1;
            if (mUnk_468 == 0) {
                break;
            }
        } while (mUnk_468 <= mUnk_334);
    } else if (mUnk_47a > 0) {
        mOffsetY += mUnk_42c;
        StartSoundIdUnlessRunning(0x179, 0);
        s32 v1 = mOffsetY & -0x1000;
        if (v1 < 0) {
            v1 = -v1;
        }
        if (v1 >= mOffsetLimit) {
            mOffsetPosition.y = (mUnk_5c.y + mOffsetLimit) & -0x1000;
            mUnk_5c.y = mOffsetPosition.y;
            mOffsetY = 0;
            mUnk_47a = 0;
        }
    } else {
        mOffsetY -= mUnk_42c;
        StartSoundIdUnlessRunning(0x17a, 0);
        s32 v1 = mOffsetY & -0x1000;
        if (v1 < 0) {
            v1 = -v1;
        }
        if (v1 >= mOffsetLimit) {
            mOffsetPosition.y = (mUnk_5c.y - mOffsetLimit) & -0x1000;
            mUnk_5c.y = mOffsetPosition.y;
            mOffsetY = 0;
            mUnk_47a = 0;
        }
    }
    if (mUnk_479 == 1) {
        mOffsetPosition.y = mUnk_5c.y + mOffsetY;
        data_ov000_020cadac[gCurrentSlot] = data_ov000_020cae0c[gCurrentSlot];
        data_ov000_020cae0c[gCurrentSlot] = mOffsetPosition.y;
    }
}

void UnkStruct_021702c8::func_ov054_02164e24() {
    mUnk_480 = (mUnk_08 >> 28) & 0xf;
    mUnk_480 = mUnk_480 * 60;
    mUnk_482 = (mUnk_08 >> 24) & 0xf;
    mUnk_482 = mUnk_482 * 60;
}

void UnkStruct_021702c8::func_ov054_02164a84() {
    if (mStep == 0) {
        s32 v1 = mUnk_44c >> 5;
        s32 v2 = mUnk_42c >> 5;
        mUnk_454 += v2 * data_ov054_0216c390[v1].mUnk_00;
        s32 v3 = mUnk_454 * data_ov054_0216c390[v1].mUnk_01;
        if (mUnk_47a != 0) {
            v3 = -v3;
        }
        if (v1 != 0) {
            v3 >>= 1;
        }
        mOffsetY += v3;
        mOffsetPosition.y = mUnk_5c.y + mOffsetY;
        data_ov000_020cadac[gCurrentSlot] = data_ov000_020cae0c[gCurrentSlot];
        data_ov000_020cae0c[gCurrentSlot] = mOffsetPosition.y;
        mUnk_44c -= 1;
        if (mUnk_44c == 0) {
            mStep = 1;
        }
    } else if (mStep == 1) {
        if (mUnk_47a != 0) {
            mOffsetY -= mUnk_42c;
            if (mOffsetY < 0) {
                mOffsetY = 0;
                mUnk_47a = 0;
                mHoldTimer = mUnk_482;
                mAmplitude = 0x8000;
                mStep = 2;
            }
        } else {
            mOffsetY += mUnk_42c;
            if (mOffsetY >= mOffsetLimit) {
                mOffsetY = mOffsetLimit;
                mUnk_47a = mUnk_47a + 1;
                mHoldTimer = mUnk_480;
                mAmplitude = 0x8000;
                mStep = 2;
            }
        }
        mOffsetPosition.y = mUnk_5c.y + mOffsetY;
        data_ov000_020cadac[gCurrentSlot] = data_ov000_020cae0c[gCurrentSlot];
        data_ov000_020cae0c[gCurrentSlot] = mOffsetPosition.y;
    } else if (mStep == 2) {
        s32 v4 = ((u16) (mUnk_44c << 9)) >> 4;
        s32 v5 = MUL_FIXED12_ROUNDED(mAmplitude, data_02080304[v4 * 2]);
        mOffsetPosition.y = v5 + (mUnk_5c.y + mOffsetY);
        data_ov000_020cadac[gCurrentSlot] = data_ov000_020cae0c[gCurrentSlot];
        data_ov000_020cae0c[gCurrentSlot] = mOffsetPosition.y;
        if (mOffsetY == 0) {
            mUnk_44c -= 1;
            mUnk_44c &= 0x7f;
        } else if (mOffsetY == mOffsetLimit) {
            mUnk_44c += 1;
            mUnk_44c &= 0x7f;
        }
        mAmplitude -= 0x80;
        if (mAmplitude <= 0x3000) {
            mStep = 3;
        }
    } else if (mStep == 3) {
        if (mHoldTimer != 0) {
            mHoldTimer -= 1;
        } else if ((mUnk_44c & 0x7f) == 0) {
            mUnk_454 = mUnk_42c;
            mUnk_44c = 0x3f;
            mStep = 0;
            return;
        }
        s32 v6 = ((u16) (mUnk_44c << 9)) >> 4;
        s32 v7 = MUL_FIXED12_ROUNDED(data_02080304[v6 * 2], 0x3000);
        mOffsetPosition.y = v7 + (mUnk_5c.y + mOffsetY);
        data_ov000_020cadac[gCurrentSlot] = data_ov000_020cae0c[gCurrentSlot];
        data_ov000_020cae0c[gCurrentSlot] = mOffsetPosition.y;
        if (mOffsetY == 0) {
            mUnk_44c -= 1;
            mUnk_44c &= 0x7f;
        } else if (mOffsetY == mOffsetLimit) {
            mUnk_44c += 1;
            mUnk_44c &= 0x7f;
        }
    }
}

BOOL UnkStruct_021702c8::SetState(s32 a) {
    if (mStateNumber == a) {
        return 0;
    }
    if (mStateEntry != 0 && mStateEntry->mUnk_10 != 0) {
        (this->*mStateEntry->mUnk_10)();
    }
    mStateNumber = a;
    mStateEntry = &gStateEntries[mStateNumber];
    if (mStateEntry->mEnterFunc != 0) {
        (this->*mStateEntry->mEnterFunc)();
    }
    return 1;
}

void UnkStruct_021702c8::AdvanceState() {
    (this->*mStateEntry->mHandlerFunc)();
}

BOOL UnkStruct_021702c8::AdvanceNormalState() {
    s8 v1 = gCurrentSlot;
    AdvanceState();
    if (mUnk_0c == 0x119) {
        UnkStruct_02039208 v2;
        v2.x = data_ov000_020cae1c[v1];
        v2.x += data_ov000_020cada4[v1] >> 1;
        v2.y = mOffsetPosition.y;
        v2.y -= 0x20000;
        v2.z = mOffsetPosition.z;
        mUnk_424 = func_02022890(mUnk_424, 0x74, v2, 0, 0, 0, 0);
        mUnk_428 = func_02022890(mUnk_428, 0x75, v2, 0, 0, 0, 0);
    }
    s32 v3 = data_ov000_020caf38[v1].mUnk_08;
    if (mOffsetPosition.y + v3 >= 0x70000) {
        mOffsetPosition.y = 0x70000 - v3;
    }
    s32 v4 = data_ov000_020cadb4[v1];
    mScale.x = v4;
    mScale.y = v4;
    mScale.z = v4;
    s32 v5 = data_ov000_020cae1c[v1];
    if (data_ov000_020cacdc[v1] == 0) {
        mUnk_45c = v5;
    } else {
        data_ov054_0217199c.mUnk_c74 += mUnk_45c - v5;
    }
    data_ov054_0217199c.func_ov054_021664a8();
    return 1;
}

void UnkStruct_021702c8::func_ov054_02164744() {
    s32 v6;
    s32 v4;
    s32 v2;
    s8 v1;
    s32 v3;
    v1 = gCurrentSlot;
    v2 = 0x10000;
    if (mUnk_479 == 0) {
        v2 = 0x100000;
    }
    UnkStruct_02039208 v5(mUnk_5c);
    v3 = data_ov000_020caf18[v1].mUnk_08;
    v4 = mUnk_5c.x;
    v5.x = v3 - v4;
    if (data_ov000_020ca8c0 & 0x2000) {
        v6 = v3 - mUnk_438;
        mUnk_5c.x -= v6;
        mUnk_444 += v6;
        v5.x = data_ov000_020caf18[v1].mUnk_08 - mUnk_5c.x;
    } else {
        mUnk_440 = data_ov000_020cae1c[v1];
        mUnk_444 = 0;
    }
    mUnk_438 = data_ov000_020caf18[v1].mUnk_08;
    if (v5.x >= v2) {
        mUnk_5c.x += v2;
    } else if (v5.x <= -v2) {
        mUnk_5c.x -= v2;
    }
    if (mUnk_5c.x < data_ov000_020cae60[v1][0]) {
        mUnk_5c.x = data_ov000_020cae60[v1][0];
    }
    mOffsetPosition.x = mUnk_5c.x;
}

s32 UnkStruct_021702c8::DrawObject() {
    func_ov054_02164744();
    DrawByDrawFunc();
    return 1;
}

s32 UnkStruct_021702c8::TryPassExecuteGate() {
    if (RequestEndIfOutOfBounds(2) == 1) {
        return 0;
    }
    return UnkStruct_020986e0::TryPassExecuteGate();
}

void func_ov054_021646e0(s32 a, s32 b) {
    data_ov054_0217199c.func_ov054_0216621c(a, b);
}
