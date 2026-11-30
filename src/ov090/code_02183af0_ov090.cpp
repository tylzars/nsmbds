#include "ov090/code_02183af0_ov090.h"
#include "ov090/code_0217db60_ov090.h"
#include "registers.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_020ac7bc.h"
#include "main/code_02009560.h"
#include "code_01ff9010.h"

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

UnkStruct_021854d4::~UnkStruct_021854d4() {
    mUnk_480.mUnk_14[0].func_0201c01c();
    mUnk_480.mUnk_14[1].func_0201c01c();
    mUnk_480.mUnk_14[2].func_0201c01c();
}

BOOL UnkStruct_021854d4::func_v3() {
    return TRUE;
}

void UnkStruct_021854d4::func_v12() {}

BOOL UnkStruct_021854d4::func_v9() {
    mUnk_480.func_ov090_02184390(&mUnk_414, mUnk_3fe);
    mUnk_428.func_ov090_021847cc(&mUnk_414, mUnk_3fe);
    return TRUE;
}

BOOL UnkStruct_021854d4::func_v20() {
    func_ov090_02183e8c(0);
    func_ov000_0209adb0(0);
    return TRUE;
}

// non-matching: regs, sched: add r2, r4, #768 and ldrsh r1, [r2, #254] vs add r1, r4, #768 and ldrsh r1, [r1, #254];
// ldr r1, [pc, #184] and ldrh r3, [r1, #4] vs ldr r2 and ldrh r3, [r2, #4]; ldr, sub, str, ldr, str, ldr, str on [r4,
// #100], [r4, #104], [r4, #96] vs three ldr then sub and three str; 23 words differ (first +0x34)
BOOL UnkStruct_021854d4::func_v0() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_3fe = 0;
    mUnk_400 = 0x8001;
    mUnk_402 = 0;
    mUnk_424 = 0;
    Unk02184c00 v1 = data_ov090_02184c00;
    mUnk_426 = ((s16 *) &v1)[mUnk_08 & 3];
    mUnk_414.mUnk_08 = mUnk_5c.mUnk_08 - 0x32000;
    mUnk_414.mUnk_0c = mUnk_5c.mUnk_0c;
    mUnk_414.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_428.func_ov090_02184ab8(mUnk_3fe);
    s32 v2 = (mUnk_08 >> 4) & 3;
    mUnk_480.mUnk_10 = v2;
    mUnk_480.func_ov090_02184788();
    mUnk_480.mUnk_194.func_ov090_0217dd50(0xc800, v2);
    func_ov090_02184230(data_ov090_02185470, 0);
    return TRUE;
}

BOOL UnkStruct_021854d4::func_ov090_02183e8c(s32 a) {
    if (mUnk_3f4 == 0) {
        return FALSE;
    }
    (this->*mUnk_3f4)(a);
}

void UnkStruct_021854d4::func_ov090_02183ed4(s32 a) {
    switch (a) {
        case 0:
            if (mUnk_402 != 0) {
                mUnk_426 = mUnk_424 >> 3;
                if (mUnk_426 < 0) {
                    mUnk_426 = -mUnk_426;
                }
                mUnk_424 = 0;
            }
            mUnk_424 = mUnk_424 + mUnk_426;
            if (mUnk_424 > 0x180) {
                mUnk_424 = 0x180;
            }
            s16 v1 = mUnk_3fe;
            if (v1 > 0) {
                mUnk_3fe = v1 - mUnk_424;
                if (mUnk_3fe < 0) {
                    mUnk_3fe = 0;
                }
            } else if (v1 < 0) {
                mUnk_3fe = v1 + mUnk_424;
                if (mUnk_3fe > 0) {
                    mUnk_3fe = 0;
                }
            } else {
                mUnk_424 = 0;
            }
            mUnk_402 = 0;
            break;
        case 1:
            if (mUnk_402 == 0) {
                Unk02184c00 v2 = data_ov090_02184c00;
                mUnk_426 = ((s16 *) &v2)[mUnk_08 & 3];
            }
            mUnk_424 = mUnk_424 + mUnk_426;
            if (mUnk_424 > 0x180) {
                mUnk_424 = 0x180;
            }
            mUnk_3fe = mUnk_3fe + mUnk_424;
            if (mUnk_3fe > 0x3000) {
                mUnk_3fe = 0x3000;
            }
            mUnk_402 = 1;
            break;
        case 2:
            if (mUnk_402 == 0) {
                Unk02184c00 v3 = data_ov090_02184c00;
                mUnk_426 = ((s16 *) &v3)[mUnk_08 & 3];
            }
            mUnk_424 = mUnk_424 + mUnk_426;
            if (mUnk_424 > 0x180) {
                mUnk_424 = 0x180;
            }
            mUnk_3fe = mUnk_3fe - mUnk_424;
            if (mUnk_3fe < -0x3000) {
                mUnk_3fe = -0x3000;
            }
            mUnk_402 = 2;
            break;
    }
}

BOOL UnkStruct_021854d4::func_ov090_0218412c(s32 a) {
    if (mUnk_3fc == 0) {
        mUnk_480.func_ov090_02184628(this);
        mUnk_3fc = mUnk_3fc + 1;
    } else if (mUnk_3fc != -1) {
        func_ov090_02183ed4(mUnk_480.func_ov090_02184430(mUnk_5c.mUnk_04));
        BOOL v2 = mUnk_3fe != mUnk_400;
        if (v2 != 0) {
            UnkStruct_02039208 v1;
            mUnk_428.func_ov090_02184890(&v1, mUnk_3fe);
            mUnk_480.mUnk_00.mUnk_04 = v1.mUnk_04;
            mUnk_480.mUnk_00.mUnk_08 = v1.mUnk_08;
            mUnk_480.mUnk_00.mUnk_0c = v1.mUnk_0c;
            mUnk_480.func_ov090_02184628(this);
            mUnk_400 = mUnk_3fe;
        } else {
            mUnk_480.func_ov090_02184520(this);
        }
    }
    return TRUE;
}

BOOL UnkStruct_021854d4::func_ov090_02184230(Unk021854d4Fn a, s32 b) {
    if (mUnk_3f4 != a) {
        if (mUnk_3f4 != 0) {
            mUnk_3fc = -1;
            (this->*mUnk_3f4)(b);
        }
        mUnk_3f4 = a;
        mUnk_3fc = 0;
        (this->*mUnk_3f4)(b);
    }
    return TRUE;
}

BOOL UnkStruct_021854d4::func_v15() {
    void *v1 = func_02009cb4(0x53c);
    BOOL v2 = mUnk_428.mUnk_00.func_02018bc8((NNSG3dResFileHeader *) v1) != 0;
    if (v2 == 0) {
        return FALSE;
    }
    return mUnk_480.mUnk_194.func_ov090_0217ddc0(2);
}

BOOL func_ov090_02184364(void) {
    func_02009c64(0x53c, 0);
    func_ov090_0217ddf4(2);
    return TRUE;
}

void UnkStruct_02184390::func_ov090_02184390(UnkStruct_02039208 *a, u16 b) {
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    reg_G3_MTX_PUSH = 0;
    UnkStruct_02039208 v1;
    v1.mUnk_04 = a->mUnk_04 + mUnk_00.mUnk_04;
    v1.mUnk_08 = a->mUnk_08 + mUnk_00.mUnk_08;
    v1.mUnk_0c = a->mUnk_0c + mUnk_00.mUnk_0c;
    mUnk_194.func_ov090_0217db60(&v1, b);
    reg_G3_MTX_POP = 1;
}

s32 UnkStruct_02184390::func_ov090_02184430(s32 a) {
    s32 v1;
    for (v1 = 0; v1 < 3; v1++) {
        Unk0201b0e8B *v2 = mUnk_14[v1].mUnk_10;
        while (v2 != 0) {
            UnkStruct_020986e0 *v3 = v2->mUnk_04;
            if (v3->mUnk_11c == 1) {
                s32 v4 = v3->mUnk_5c.mUnk_04 - a;
                if (v4 > 0xc000) {
                    return 2;
                }
                if (v4 < -0xc000) {
                    return 1;
                }
            }
            v2 = v2->mUnk_0c;
        }
    }
    return 0;
}

void UnkStruct_02184390::func_ov090_021844a0(UnkStruct_020391e8 *a, s32 b) {
    u32 v3;
    s32 v1 = data_02080304[((u16) b >> 4) * 2];
    s32 v2 = data_02080304[((u16) b >> 4) * 2 + 1];
    for (v3 = 0; v3 < 4; v3++) {
        a[v3].mUnk_04 = (v2 * mUnk_164[v3].mUnk_04 - v1 * mUnk_164[v3].mUnk_08) >> 12;
        a[v3].mUnk_08 = (v1 * mUnk_164[v3].mUnk_04 + v2 * mUnk_164[v3].mUnk_08) >> 12;
    }
}
