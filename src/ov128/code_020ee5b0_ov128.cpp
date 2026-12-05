#include "ov128/code_020ee5b0_ov128.h"
#include "ov128/code_020eeeec_ov128.h"
#include "ov128/code_020f31d8_ov128.h"
#include "ov128/code_020f2db4_ov128.h"
#include "ov128/code_020f1c60_ov128.h"
#include "ov128/code_020f10ec_ov128.h"
#include "ov128/code_020f0a8c_ov128.h"
#include "ov128/code_020f075c_ov128.h"
#include "ov128/code_020efe70_ov128.h"
#include "ov128/code_020ef914_ov128.h"
#include "autoload_3/data_0208b4c4.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_0208b584.h"

extern Unk020ee5b0Fn data_ov128_021007b0;
extern Unk020ee5b0Fn data_ov128_021007b8;
extern Unk020ee5b0Fn data_ov128_021007c0;
extern Unk020ee5b0Fn data_ov128_021007c8;
extern Unk020ee5b0Fn data_ov128_021007d0;
extern Unk020ee5b0Fn data_ov128_021007d8;
extern Unk020ee5b0Fn data_ov128_021007e0;
extern Unk020ee5b0Fn data_ov128_021007e8;
extern Unk020ee5b0Fn data_ov128_021007f0;
extern Unk020ee5b0Fn data_ov128_021007f8;
extern Unk020ee5b0Fn data_ov128_02100800;
extern Unk020ee5b0Fn data_ov128_02100808;
extern Unk020ee5b0Fn data_ov128_02100818;
extern Unk020ee5b0Fn data_ov128_02100820;


static inline void func_ov128_020efb20_inline(void *p, u16 v, u32 n) {
    MIi_CpuClear16(v, p, n);
}

UnkStruct_020ee5b0 *func_ov128_020f31ac(void) {
    return new UnkStruct_020ee5b0();
}

const u8 data_ov128_020fbc1c[4] = {1, 2, 0, 0};
const u8 data_ov128_020fbc18[4] = {1, 2, 0, 0};
const s32 data_ov128_020fbc20[2] = {1, 2};
const Unk020fbc28 data_ov128_020fbc28[33] = {
    {61952, 61952, 61952, 61952}, {62400, 62401, 62432, 62433}, {62403, 62404, 62435, 62436},
    {62307, 62308, 62339, 62340}, {62310, 62311, 62342, 62343}, {62211, 62212, 62243, 62244},
    {62214, 62215, 62246, 62247}, {62412, 62413, 62444, 62445}, {62313, 62314, 62345, 62346},
    {62316, 62317, 62348, 62349}, {62217, 62218, 62249, 62250}, {62220, 62221, 62252, 62253},
    {62406, 62407, 62438, 62439}, {62350, 62351, 62382, 62383}, {62223, 62224, 62255, 62256},
    {62226, 62227, 62258, 62259}, {62418, 62419, 62450, 62451}, {62421, 62422, 62453, 62454},
    {62325, 62326, 62357, 62358}, {62328, 62329, 62360, 62361}, {62229, 62230, 62261, 62262},
    {62232, 62233, 62264, 62265}, {62430, 62431, 62462, 62463}, {62331, 62332, 62363, 62364},
    {62334, 62335, 62366, 62367}, {62235, 62236, 62267, 62268}, {62238, 62239, 62270, 62271},
    {62421, 62351, 62453, 62383}, {62350, 62431, 62382, 62463}, {62016, 62017, 62048, 62049},
    {62019, 62020, 62051, 62052}, {62112, 62113, 62144, 62145}, {62115, 62116, 62147, 62148},
};

typedef struct Unk02100828 {
    /* 00 */ UnkStruct_020ee5b0 *(*mUnk_00)(void);
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
} Unk02100828;

extern s32 data_ov128_02100810[];

Unk02100828 data_ov128_02100828 = {func_ov128_020f31ac, 347, 347, 1, 9, data_ov128_02100810};

void UnkStruct_020ee5b0::func_ov128_020f3050() {
    for (s32 i = 0; i < 50; i++) {
        mUnk_74b0[i].mUnk_00 = 0;
        mUnk_74b0[i].mUnk_04 = 0;
        mUnk_74b0[i].mUnk_08 = 0;
        mUnk_74b0[i].mUnk_0c = 0;
        mUnk_74b0[i].mUnk_14 = 0;
        mUnk_74b0[i].mUnk_16 = 0;
        mUnk_74b0[i].mUnk_18 = 0;
        mUnk_74b0[i].mUnk_1a = 0;
        mUnk_74b0[i].mUnk_1b = 0;
        mUnk_74b0[i].mUnk_1c = 0;
        mUnk_74b0[i].mUnk_1d = 0;
        mUnk_74b0[i].mUnk_1e = 0;
        mUnk_74b0[i].mUnk_1f = 0;
        mUnk_74b0[i].mUnk_20 = 1;
    }
    for (s32 i = 0; i < 50; i++) {
        mUnk_74b0[i].mUnk_00 = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 32 >> 15) << 15;
        mUnk_74b0[i].mUnk_04 =
            mUnk_5c20.mUnk_08 - 0x8000 + (((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 24 >> 15) << 15);
        mUnk_74b0[i].mUnk_1a = 1;
        mUnk_74b0[i].mUnk_1e = 1;
        mUnk_74b0[i].mUnk_1b = 0;
        mUnk_74b0[i].mUnk_1c = 0;
        mUnk_74b0[i].mUnk_1f = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 5 >> 15;
        u8 v1 = mUnk_74b0[i].mUnk_1f + ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 4 >> 15) + 1;
        if (v1 >= 5) {
            v1 -= 5;
        }
        mUnk_74b0[i].mUnk_20 = v1;
        mUnk_74b0[i].mUnk_14 = 0;
    }
}

void UnkStruct_020ee5b0::func_ov128_020f2f74() {
    for (s32 i = 0; i < 50; i++) {
        if (mUnk_74b0[i].mUnk_1a != 0) {
            (this->*data_ov128_02106534[mUnk_74b0[i].mUnk_1b])(i);
            if (mUnk_74b0[i].mUnk_04 - mUnk_5c20.mUnk_08 >> 12 >= 200) {
                mUnk_74b0[i].mUnk_00 = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 32 >> 15) << 15;
                mUnk_74b0[i].mUnk_04 = mUnk_5c20.mUnk_08 - 0x8000;
                mUnk_74b0[i].mUnk_1c = 0;
                mUnk_74b0[i].mUnk_1b = 0;
                mUnk_74b0[i].mUnk_1d = 0;
            }
        }
    }
}

void UnkStruct_020ee5b0::func_ov128_020f2f0c(s32 a) {
    u32 v1 = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 8 >> 15;
    s32 v2 = 0;
    if (v1 == 5) {
        v2 = 1;
    }
    mUnk_74b0[a].mUnk_1b = data_ov128_020fbc20[v2];
    mUnk_74b0[a].mUnk_1c = 0;
}

void UnkStruct_020ee5b0::func_ov128_020f2ec0(s32 a) {
    (this->*data_ov128_0210656c[mUnk_74b0[a].mUnk_1c])(a);
}

void UnkStruct_020ee5b0::func_ov128_020f2db4(s32 a) {
    if (mUnk_74b0[a].mUnk_14 != 0) {
        mUnk_74b0[a].mUnk_14--;
        if ((s16) mUnk_74b0[a].mUnk_14 < 0) {
            mUnk_74b0[a].mUnk_14 = 0;
        }
    } else {
        mUnk_74b0[a].mUnk_08 = 0;
        mUnk_74b0[a].mUnk_0c = (((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 32 >> 15) << 4) + 1536;
        mUnk_74b0[a].mUnk_1c = data_ov128_020fbc18[(func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15];
        mUnk_74b0[a].mUnk_14 = (u8) ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 16 >> 15);
        mUnk_74b0[a].mUnk_16 = (u8) (((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 48 >> 15) + 48);
    }
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_020ee5b0::func_ov128_020f2cb0(s32 a) {
    mUnk_74b0[a].mUnk_00 += mUnk_74b0[a].mUnk_08;
    mUnk_74b0[a].mUnk_04 += mUnk_74b0[a].mUnk_0c;
    if (mUnk_74b0[a].mUnk_14 != 0) {
        mUnk_74b0[a].mUnk_14--;
        if ((s16) mUnk_74b0[a].mUnk_14 < 0) {
            mUnk_74b0[a].mUnk_14 = 0;
        }
        return;
    }
    if (mUnk_74b0[a].mUnk_08 < 1024) {
        mUnk_74b0[a].mUnk_08 += 32;
        if (mUnk_74b0[a].mUnk_08 >= 1024) {
            mUnk_74b0[a].mUnk_08 = 1024;
        }
    }
    if (mUnk_74b0[a].mUnk_16 != 0) {
        mUnk_74b0[a].mUnk_16--;
        if ((s16) mUnk_74b0[a].mUnk_16 < 0) {
            mUnk_74b0[a].mUnk_16 = 0;
        }
    } else {
        mUnk_74b0[a].mUnk_1c = 3;
    }
}

void UnkStruct_020ee5b0::func_ov128_020f2ba8(s32 a) {
    mUnk_74b0[a].mUnk_00 += mUnk_74b0[a].mUnk_08;
    mUnk_74b0[a].mUnk_04 += mUnk_74b0[a].mUnk_0c;
    if (mUnk_74b0[a].mUnk_14 != 0) {
        mUnk_74b0[a].mUnk_14--;
        if ((s16) mUnk_74b0[a].mUnk_14 < 0) {
            mUnk_74b0[a].mUnk_14 = 0;
        }
        return;
    }
    if (mUnk_74b0[a].mUnk_08 > -1024) {
        mUnk_74b0[a].mUnk_08 -= 32;
        if (mUnk_74b0[a].mUnk_08 <= -1024) {
            mUnk_74b0[a].mUnk_08 = 1024;
        }
    }
    if (mUnk_74b0[a].mUnk_16 != 0) {
        mUnk_74b0[a].mUnk_16--;
        if ((s16) mUnk_74b0[a].mUnk_16 < 0) {
            mUnk_74b0[a].mUnk_16 = 0;
        }
    } else {
        mUnk_74b0[a].mUnk_1c = 3;
    }
}

void UnkStruct_020ee5b0::func_ov128_020f2af0(s32 a) {
    mUnk_74b0[a].mUnk_00 += mUnk_74b0[a].mUnk_08;
    mUnk_74b0[a].mUnk_04 += mUnk_74b0[a].mUnk_0c;
    if (mUnk_74b0[a].mUnk_08 > 0) {
        mUnk_74b0[a].mUnk_08 -= 32;
        if ((s16) mUnk_74b0[a].mUnk_08 < 0) {
            mUnk_74b0[a].mUnk_08 = 0;
        }
    } else if (mUnk_74b0[a].mUnk_08 < 0) {
        mUnk_74b0[a].mUnk_08 += 32;
        if (mUnk_74b0[a].mUnk_08 > 0) {
            mUnk_74b0[a].mUnk_08 = 0;
        }
    } else {
        mUnk_74b0[a].mUnk_1c = 0;
    }
}

void UnkStruct_020ee5b0::func_ov128_020f2a60(s32 a) {
    (this->*data_ov128_0210654c[mUnk_74b0[a].mUnk_1c])(a);
    (this->*data_ov128_0210651c[mUnk_74b0[a].mUnk_1d])(a);
}

void UnkStruct_020ee5b0::func_ov128_020f2984(s32 a) {
    if (mUnk_74b0[a].mUnk_14 != 0) {
        mUnk_74b0[a].mUnk_14--;
        if ((s16) mUnk_74b0[a].mUnk_14 < 0) {
            mUnk_74b0[a].mUnk_14 = 0;
        }
    } else {
        mUnk_74b0[a].mUnk_08 = 0;
        mUnk_74b0[a].mUnk_1c = data_ov128_020fbc1c[(func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15];
        mUnk_74b0[a].mUnk_14 = (u8) ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 16 >> 15);
        mUnk_74b0[a].mUnk_16 = (u8) (((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 64 >> 15) + 96);
    }
}

void UnkStruct_020ee5b0::func_ov128_020f2854(s32 a) {
    mUnk_74b0[a].mUnk_00 += mUnk_74b0[a].mUnk_08;
    mUnk_74b0[a].mUnk_04 += mUnk_74b0[a].mUnk_0c;
    if (mUnk_74b0[a].mUnk_14 != 0) {
        mUnk_74b0[a].mUnk_14--;
        if ((s16) mUnk_74b0[a].mUnk_14 < 0) {
            mUnk_74b0[a].mUnk_14 = 0;
        }
        return;
    }
    if (mUnk_74b0[a].mUnk_08 < 768) {
        mUnk_74b0[a].mUnk_08 += 8;
        if (mUnk_74b0[a].mUnk_08 >= 768) {
            mUnk_74b0[a].mUnk_08 = 768;
        }
    }
    if (mUnk_74b0[a].mUnk_16 != 0) {
        mUnk_74b0[a].mUnk_16--;
        if ((s16) mUnk_74b0[a].mUnk_16 < 0) {
            mUnk_74b0[a].mUnk_16 = 0;
        }
    } else {
        mUnk_74b0[a].mUnk_1c = 3;
        mUnk_74b0[a].mUnk_16 = (u8) (((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 32 >> 15) + 32);
    }
}

void UnkStruct_020ee5b0::func_ov128_020f2720(s32 a) {
    mUnk_74b0[a].mUnk_00 += mUnk_74b0[a].mUnk_08;
    mUnk_74b0[a].mUnk_04 += mUnk_74b0[a].mUnk_0c;
    if (mUnk_74b0[a].mUnk_14 != 0) {
        mUnk_74b0[a].mUnk_14--;
        if ((s16) mUnk_74b0[a].mUnk_14 < 0) {
            mUnk_74b0[a].mUnk_14 = 0;
        }
        return;
    }
    if (mUnk_74b0[a].mUnk_08 > -768) {
        mUnk_74b0[a].mUnk_08 -= 8;
        if (mUnk_74b0[a].mUnk_08 <= -768) {
            mUnk_74b0[a].mUnk_08 = 768;
        }
    }
    if (mUnk_74b0[a].mUnk_16 != 0) {
        mUnk_74b0[a].mUnk_16--;
        if ((s16) mUnk_74b0[a].mUnk_16 < 0) {
            mUnk_74b0[a].mUnk_16 = 0;
        }
    } else {
        mUnk_74b0[a].mUnk_1c = 3;
        mUnk_74b0[a].mUnk_16 = (u8) (((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 32 >> 15) + 32);
    }
}

void UnkStruct_020ee5b0::func_ov128_020f2628(s32 a) {
    mUnk_74b0[a].mUnk_00 += mUnk_74b0[a].mUnk_08;
    mUnk_74b0[a].mUnk_04 += mUnk_74b0[a].mUnk_0c;
    if (mUnk_74b0[a].mUnk_14 != 0) {
        mUnk_74b0[a].mUnk_16--;
        if ((s16) mUnk_74b0[a].mUnk_16 < 0) {
            mUnk_74b0[a].mUnk_16 = 0;
        }
    } else if (mUnk_74b0[a].mUnk_08 > 0) {
        mUnk_74b0[a].mUnk_08 -= 8;
        if ((s16) mUnk_74b0[a].mUnk_08 < 0) {
            mUnk_74b0[a].mUnk_08 = 0;
        }
    } else if (mUnk_74b0[a].mUnk_08 < 0) {
        mUnk_74b0[a].mUnk_08 += 8;
        if (mUnk_74b0[a].mUnk_08 > 0) {
            mUnk_74b0[a].mUnk_08 = 0;
        }
    } else {
        mUnk_74b0[a].mUnk_1c = 0;
    }
}

void UnkStruct_020ee5b0::func_ov128_020f2594(s32 a) {
    mUnk_74b0[a].mUnk_0c = 0;
    mUnk_74b0[a].mUnk_10 = (((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 16 >> 15) << 4) + 768;
    mUnk_74b0[a].mUnk_1d = 1;
    mUnk_74b0[a].mUnk_18 = (u8) (((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 32 >> 15) + 32);
}

void UnkStruct_020ee5b0::func_ov128_020f24c8(s32 a) {
    if (mUnk_74b0[a].mUnk_10 > mUnk_74b0[a].mUnk_0c) {
        mUnk_74b0[a].mUnk_0c += 16;
        if (mUnk_74b0[a].mUnk_10 > mUnk_74b0[a].mUnk_0c) {
            mUnk_74b0[a].mUnk_0c = mUnk_74b0[a].mUnk_10;
        }
    }
    if (mUnk_74b0[a].mUnk_18 != 0) {
        mUnk_74b0[a].mUnk_18--;
        if ((s16) mUnk_74b0[a].mUnk_18 < 0) {
            mUnk_74b0[a].mUnk_18 = 0;
        }
    } else {
        mUnk_74b0[a].mUnk_1d = 2;
        mUnk_74b0[a].mUnk_18 = (u8) (((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 32 >> 15) + 32);
    }
}

void UnkStruct_020ee5b0::func_ov128_020f2434(s32 a) {
    if (mUnk_74b0[a].mUnk_18 != 0) {
        mUnk_74b0[a].mUnk_18--;
        if ((s16) mUnk_74b0[a].mUnk_18 < 0) {
            mUnk_74b0[a].mUnk_18 = 0;
        }
    } else if (mUnk_74b0[a].mUnk_0c > 256) {
        mUnk_74b0[a].mUnk_0c -= 16;
        if ((s16) mUnk_74b0[a].mUnk_0c < 256) {
            mUnk_74b0[a].mUnk_0c = 256;
        }
    } else {
        mUnk_74b0[a].mUnk_1d = 0;
    }
}

void UnkStruct_020ee5b0::func_ov128_020f239c() {
    for (s32 i = 0; i < 50; i++) {
        if (mUnk_74b0[i].mUnk_1e != 0) {
            s32 v1 = mUnk_74b0[i].mUnk_00 >> 12;
            s32 v2 = mUnk_74b0[i].mUnk_04 - mUnk_5c20.mUnk_08 >> 12;
            func_ov127_02099e54(data_ov128_02104178[mUnk_74b0[i].mUnk_1f], v1, v2, 0);
            func_ov127_02099fd0(data_ov128_02104178[mUnk_74b0[i].mUnk_20], v1, v2, 0);
        }
    }
}

UnkStruct_020ee7d0::UnkStruct_020ee7d0() {}

UnkStruct_020ee5b0::UnkStruct_020ee5b0() : mUnk_5c74(0xdf05), mUnk_5d0c(0) {}

s32 UnkStruct_020ee5b0::func_v0() {
    func_02006674(1);
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    mUnk_6f14 = 1;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x5214;
    reg_G2_BG2CNT &= ~0x40;
    reg_G2_BG2OFS = 0;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x5214;
    reg_G2S_DB_BG2CNT &= ~0x40;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1614;
    reg_G2_BG3CNT &= ~0x40;
    reg_G2_BG3OFS = 0;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 3;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x1614;
    reg_G2S_DB_BG3CNT &= ~0x40;
    reg_G2S_DB_BG3OFS = 0;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    func_02008784(0xdf01, (u8 *) G2_GetBG2CharPtr() + 0x4000);
    func_02008784(0xdf01, (u8 *) G2S_GetBG2CharPtr() + 0x4000);
    func_02008784(0xdf00, G2_GetBG3ScrPtr());
    func_02008784(0xdf00, G2S_GetBG3ScrPtr());
    data_0208b594 |= 12;
    data_0208b590 |= 12;
    void *v1 = func_020087f0(0xdf02);
    func_02007684(v1, 256);
    GX_LoadBGPltt(v1, 256, 256);
    GXS_LoadBGPltt(v1, 256, 256);
    func_020087c0(v1);
    u8 *v2 = (u8 *) func_020087f0(0xdf03);
    func_02067258(v2, (u16 *) HW_OBJ_VRAM);
    func_02067258(v2, (u16 *) HW_DB_OBJ_VRAM);
    func_020087c0(v2);
    void *v3 = func_020087f0(0xdf04);
    func_02007684(v3, 256);
    GX_LoadOBJPltt(v3, 0, 256);
    GXS_LoadOBJPltt(v3, 0, 256);
    func_020087c0(v3);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    G3X_SetFog(0, 0, 2, 4096);
    reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 8;
    mUnk_5d0c = func_ov130_02124a00(&mUnk_5c74);
    mUnk_5c7c.func_ov130_021255a4(mUnk_5d0c, 0, 0);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    data_0208b594 |= 1;
    func_ov128_020f075c();
    func_ov128_020efe70();
    func_ov128_020efa74();
    return 1;
}

void UnkStruct_020ee5b0::func_v19(s32 a) {
    func_ov128_020b949c(0);
    func_ov128_020f075c();
    if (a != 19) {
        return;
    }
    func_ov128_020efe70();
    func_ov128_020efa74();
}

s32 UnkStruct_020ee5b0::func_v3() {
    if (mUnk_5d0c != 0) {
        func_0204430c(&mUnk_5c74);
    }
    return 1;
}

s32 UnkStruct_020ee5b0::func_v23() {
    return UnkStruct_020bb3b4::func_v23() != 0;
}

s32 UnkStruct_020ee5b0::func_v25() {
    return UnkStruct_020bb3b4::func_v25() != 0;
}

s32 UnkStruct_020ee5b0::func_v24() {
    if (func_v28() == 0) {
        if (mUnk_6f14 == 0) {
            reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
            func_02023b94(0, mUnk_5c20.mUnk_08 >> 12);
            func_02023b80(0, mUnk_5c20.mUnk_08 >> 12);
            func_02023b44(256, (mUnk_5c20.mUnk_08 >> 12) + 272);
            func_02023b30(0, (mUnk_5c20.mUnk_08 >> 12) + 272);
            reg_G2_BG2OFS = (mUnk_5c20.mUnk_08 >> 12) << 16 & 0x1ff0000;
            reg_G2_BG3OFS = (mUnk_5c20.mUnk_08 >> 12) << 16 & 0x1ff0000;
            reg_G2S_DB_BG2OFS = (((mUnk_5c20.mUnk_08 >> 12) + 272) << 16 & 0x1ff0000) | 256;
            reg_G2S_DB_BG3OFS = ((mUnk_5c20.mUnk_08 >> 12) + 272) << 16 & 0x1ff0000;
        } else {
            reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
            func_02023b94(256, (mUnk_5c20.mUnk_08 >> 12) + 272);
            func_02023b80(0, (mUnk_5c20.mUnk_08 >> 12) + 272);
            func_02023b44(0, mUnk_5c20.mUnk_08 >> 12);
            func_02023b30(0, mUnk_5c20.mUnk_08 >> 12);
            reg_G2_BG2OFS = (((mUnk_5c20.mUnk_08 >> 12) + 272) << 16 & 0x1ff0000) | 256;
            reg_G2_BG3OFS = ((mUnk_5c20.mUnk_08 >> 12) + 272) << 16 & 0x1ff0000;
            reg_G2S_DB_BG2OFS = (mUnk_5c20.mUnk_08 >> 12) << 16 & 0x1ff0000;
            reg_G2S_DB_BG3OFS = (mUnk_5c20.mUnk_08 >> 12) << 16 & 0x1ff0000;
        }
    }
    return UnkStruct_020bb3b4::func_v24() != 0;
}

s32 UnkStruct_020ee5b0::func_v6() {
    if (mUnk_b3 == 0) {
        mUnk_b2 = 1;
        mUnk_b3 = 1;
        mUnk_b0 = 0;
    }
    mUnk_5c44.mUnk_04 = mUnk_5c38.mUnk_04;
    mUnk_5c44.mUnk_06 = mUnk_5c38.mUnk_06;
    mUnk_5c44.mUnk_08 = mUnk_5c38.mUnk_08;
    mUnk_5be8.mUnk_04 = mUnk_5bdc.mUnk_04;
    mUnk_5be8.mUnk_08 = mUnk_5bdc.mUnk_08;
    s32 v1 = mUnk_5c20.mUnk_08;
    s32 v2 = (mUnk_6f24 << 16) - 0x1d0000;
    switch (mUnk_6f10) {
        case 0:
            mUnk_6f18--;
            if (mUnk_6f18 == 60) {
                mUnk_6f10 = 1;
                func_ov127_0209987c(13, 128, 96, 0, -1, 16);
                func_ov130_021232bc(21);
            } else if (mUnk_6f18 == 120 || mUnk_6f18 == 180 || mUnk_6f18 == 240) {
                func_ov130_021232bc(22);
            }
            break;
        case 1: {
            if (mUnk_6f18 > 0) {
                mUnk_6f18--;
                if (mUnk_6f18 == 0) {
                    func_ov127_020996ac(13);
                }
            }
            u8 v3 = data_0208b4c4;
            s32 v4 = 0;
            u8 v5 = data_0208b4c8[v3].mUnk_00;
            if (v5 != 0) {
                if (data_0208b4c8[v3].mUnk_01 != 0) {
                    v4 = 1;
                }
            }
            if (v4 != 0) {
                s32 v6 = data_0208b4c8[v3].mUnk_03;
                mUnk_5c2c.mUnk_04 = data_0208b4c8[v3].mUnk_02;
                v6 = (u8) v6;
                mUnk_5c2c.mUnk_08 = v6;
            } else if (v5 != 0) {
                UnkStruct_020391e8 v5;
                s32 v6 = data_0208b4c8[v3].mUnk_02;
                v5.mUnk_04 = ((v6 - mUnk_5c2c.mUnk_04) << 12) / 296;
                s32 v7 = data_0208b4c8[v3].mUnk_03;
                v5.mUnk_08 = ((v7 - mUnk_5c2c.mUnk_08) << 12) / 296;
                mUnk_5c2c.mUnk_04 = v6;
                mUnk_5c2c.mUnk_08 = v7;
                if (v5.func_02045e10() >= 1024) {
                    v5.mUnk_04 = 0;
                    v5.mUnk_08 = 0;
                }
                s16 v8 = func_02043b6c(mUnk_5c14.mUnk_08, mUnk_5c14.mUnk_04);
                v5.func_02045c28((s16) -v8);
                v5.mUnk_08 *= 4;
                v5.func_02045c28(v8);
                if (mUnk_5c14.mUnk_08 >= 0) {
                    if (v5.mUnk_08 > 0) {
                        v5.mUnk_08 = 0;
                    }
                }
                if (v5.mUnk_08 > 0) {
                    if (v5.mUnk_08 >= -mUnk_5c14.mUnk_08) {
                        mUnk_5c14.mUnk_08 = 0;
                        v5.mUnk_08 = 0;
                    }
                }
                mUnk_5c14.mUnk_04 += v5.mUnk_04;
                mUnk_5c14.mUnk_08 += v5.mUnk_08;
            }
            if (mUnk_5c14.mUnk_04 != 0 || mUnk_5c14.mUnk_08 != 0) {
                if (mUnk_5c14.func_02045e10() >= 0x8000) {
                    if (mUnk_5c14.func_02045cd0() != 0) {
                        mUnk_5c14.func_02045f14(0x8000);
                    }
                }
            }
            func_ov128_020eeeec();
            mUnk_5bdc.mUnk_04 += mUnk_5c14.mUnk_04;
            mUnk_5bdc.mUnk_08 += mUnk_5c14.mUnk_08;
            if (mUnk_5bdc.mUnk_08 >= mUnk_5be8.mUnk_08) {
                mUnk_5c0c += mUnk_5bdc.mUnk_08 - mUnk_5be8.mUnk_08;
            } else if (mUnk_5c0c > 0) {
                mUnk_5c0c += mUnk_5bdc.mUnk_08 - mUnk_5be8.mUnk_08;
                if (mUnk_5c0c < 0) {
                    mUnk_5c70 += -mUnk_5c0c / 128;
                    mUnk_5c0c = 0;
                }
            } else {
                mUnk_5c70 += (mUnk_5be8.mUnk_08 - mUnk_5bdc.mUnk_08) / 128;
            }
            if (mUnk_5c70 >= 0x37000) {
                mUnk_5c70 = 0x37000;
            }
            if ((func_02045fb8(&mUnk_5bdc, &mUnk_5c00.mUnk_04)).func_02045e10() >= 0x30000) {
                mUnk_5c00.mUnk_04 = mUnk_5bdc.mUnk_04;
                mUnk_5c00.mUnk_08 = mUnk_5bdc.mUnk_08;
                if (mUnk_5c70 < 0x10000) {
                    func_ov130_02123270(0x11b, mUnk_5bdc.mUnk_04);
                } else if (mUnk_5c70 < 0x20000) {
                    func_ov130_02123270(0x11c, mUnk_5bdc.mUnk_04);
                } else {
                    func_ov130_02123270(0x11d, mUnk_5bdc.mUnk_04);
                }
            }
            mUnk_5c20.mUnk_08 = mUnk_5bdc.mUnk_08 - 0x190000;
            if (mUnk_5c20.mUnk_08 > v1) {
                mUnk_5c20.mUnk_08 = v1;
            }
            if (mUnk_5c20.mUnk_08 < 0) {
                mUnk_5c20.mUnk_08 = 0;
            }
            if (mUnk_5c20.mUnk_08 >= v2) {
                mUnk_5c20.mUnk_08 = v2;
            }
            if (mUnk_5c14.func_02045e10() >= 16) {
                mUnk_5c38.mUnk_04 += (u16) (mUnk_5c14.func_02045e10() * 10000 / mUnk_5c70);
                u16 v11 = func_02043b6c(mUnk_5c14.mUnk_04, mUnk_5c14.mUnk_08);
                func_020433f8(&mUnk_5c38.mUnk_08, v11, mUnk_5c14.func_02045e10() / 16);
            }
            if (mUnk_6efd == 1 || mUnk_6ef4 <= 0) {
                mUnk_6f0c = 1;
                mUnk_6f10 = 4;
                break;
            }
            mUnk_6ef4--;
            mUnk_6ef8++;
            s32 v12 = mUnk_6ef4;
            if (v12 % 60 == 0) {
                func_ov130_021232bc(22);
            } else if (v12 < 600 && v12 % 30 == 0) {
                func_ov130_021232bc(22);
            } else if (v12 < 180 && v12 % 15 == 0) {
                func_ov130_021232bc(22);
            }
            if (mUnk_5bdc.mUnk_08 - mUnk_5c70 < (mUnk_6f20 << 12) + 0x10000) {
                func_ov128_020b949c(mUnk_6ef8);
                mUnk_6f10 = 2;
                func_ov130_021232a8(241);
            }
            break;
        }
        case 2:
            mUnk_6f28++;
            if (mUnk_6f28 >= 60) {
                func_ov128_020bc120(4);
                func_ov128_020ba26c(19);
                mUnk_6f2c = 180;
                mUnk_6f10 = 3;
            }
        case 3: {
            mUnk_b2 = 0;
            if (mUnk_6f2c > 0) {
                mUnk_6f2c--;
            }
            s32 v4 = 0;
            u8 v3 = data_0208b4c4;
            if (data_0208b4c8[v3].mUnk_00 != 0) {
                if (data_0208b4c8[v3].mUnk_01 != 0) {
                    v4 = 1;
                }
            }
            if (v4 != 0) {
                mUnk_6f2c = 0;
            }
            func_ov128_020eeeec();
            if (mUnk_5c14.mUnk_04 != 0 || mUnk_5c14.mUnk_08 != 0) {
                s32 v13 = mUnk_5c14.func_02045e10();
                if (mUnk_5bdc.mUnk_08 < 0xc0000) {
                    v13 -= 128;
                }
                if (v13 < 0) {
                    mUnk_5c14.mUnk_04 = 0;
                    mUnk_5c14.mUnk_08 = 0;
                } else if (mUnk_5c14.func_02045cd0() != 0) {
                    mUnk_5c14.func_02045f14(v13);
                }
            }
            mUnk_5bdc.mUnk_04 += mUnk_5c14.mUnk_04;
            mUnk_5bdc.mUnk_08 += mUnk_5c14.mUnk_08;
            if (mUnk_5bdc.mUnk_08 < 0xe8000) {
                mUnk_6f14 = 0;
            } else {
                mUnk_6f14 = 1;
            }
            if (mUnk_5c14.func_02045e10() >= 16) {
                mUnk_5c38.mUnk_04 += (s16) (mUnk_5c14.func_02045e10() * 10000 / mUnk_5c70);
                mUnk_5c38.mUnk_08 = func_02043b6c(mUnk_5c14.mUnk_04, mUnk_5c14.mUnk_08);
            }
            mUnk_5c20.mUnk_08 = mUnk_5bdc.mUnk_08 - 0x190000;
            if (mUnk_5c20.mUnk_08 > v1) {
                mUnk_5c20.mUnk_08 = v1;
            }
            if (mUnk_5c20.mUnk_08 < 0) {
                mUnk_5c20.mUnk_08 = 0;
            }
            if (mUnk_5c20.mUnk_08 >= v2) {
                mUnk_5c20.mUnk_08 = v2;
            }
            break;
        }
        case 4:
            if (mUnk_6f28 < 60) {
                if (mUnk_5c14.mUnk_04 != 0 || mUnk_5c14.mUnk_08 != 0) {
                    s32 v14 = mUnk_5c14.func_02045e10() + 256;
                    if (v14 >= 0x8000) {
                        v14 = 0x8000;
                    }
                    if (mUnk_5c14.func_02045cd0() != 0) {
                        mUnk_5c14.func_02045f14(v14);
                    }
                }
                mUnk_6f28++;
            } else if (mUnk_6f28 == 60) {
                if (mUnk_5c70 > 0) {
                    mUnk_5c70 -= 0x1000;
                    if (mUnk_5c70 <= 0) {
                        mUnk_5c70 = 0;
                        UnkStruct_02039208 v15(mUnk_5bdc.mUnk_04 - 0x80000,
                                               mUnk_5c20.mUnk_08 - mUnk_5bdc.mUnk_08 + 0x110000, 0x20000);
                        u32 v16 = func_02022890(0, 4, *(UnkStruct_02039208 *) &UnkStruct_02039208(v15), NULL, NULL,
                                                NULL, NULL);
                        u32 v17 = func_02022890(0, 5, *(UnkStruct_02039208 *) &UnkStruct_02039208(v15), NULL, NULL,
                                                NULL, NULL);
                        Unk02021bf0 *v18 = func_02022a04(v16);
                        if (v18 != NULL) {
                            v18->mUnk_5c = -32222;
                            v18->mUnk_68 = 0x2e14;
                            v18->mUnk_6c = 0x29cf;
                            v18->mUnk_70 = 0xc5f;
                        }
                        v18 = func_02022a04(v17);
                        if (v18 != NULL) {
                            v18->mUnk_68 = 0x4b17;
                            v18->mUnk_70 = 0x3999;
                        }
                        func_ov130_02123270(0x121, mUnk_5bdc.mUnk_04);
                        mUnk_6f28++;
                    }
                }
            } else {
                mUnk_6f28++;
                if (mUnk_6f28 >= 90) {
                    func_ov128_020bc120(15);
                    func_ov128_020ba26c(3);
                    mUnk_6f10 = 5;
                }
            }
            if (mUnk_5c14.func_02045e10() >= 16) {
                mUnk_5c38.mUnk_04 += (s16) (mUnk_5c14.func_02045e10() * 10000 / mUnk_5c70);
                mUnk_5c38.mUnk_08 = func_02043b6c(mUnk_5c14.mUnk_04, mUnk_5c14.mUnk_08);
            }
            break;
        case 5:
            mUnk_b2 = 0;
            break;
    }
    func_ov128_020f2f74();
    func_ov128_020ee86c();
    func_ov128_020ef914();
    return 1;
}

s32 UnkStruct_020ee5b0::func_v9() {
    s32 v3;
    s32 v5;
    mUnk_6ef0++;
    if (mUnk_6ef0 >= 32) {
        mUnk_6ef0 = 0;
    }
    s32 v1 = ((mUnk_5bdc.mUnk_08 >> 12) - mUnk_6f20) * 124 / (mUnk_6f1c - mUnk_6f20);
    func_ov127_0209a024(data_ov128_02104230[0], 240, v1 + 34, -1, 0);
    func_ov127_0209a024(data_ov128_02104230[1], 240, 96, -1, 0);
    UnkStruct_02039208 v2(0, 0, -4088);
    v2.func_02045808(-8192);
    NNS_G3dGlbLightVector(0, v2.x, v2.y, v2.z);
    NNS_G3dGlbLightColor(0, 0x7fff);
    v5 = mUnk_5c70;
    v3 = v5 / 2 + v5 * 4;
    Vec3 v4 = {v3, v3, v3};
    if (mUnk_5c70 > 0) {
        mUnk_5c7c.func_v3(&v4);
    }
    func_ov128_020efa74();
    for (s32 i = 0; i < 128; i++) {
        if (mUnk_5d70[i] == 1) {
            v3 = mUnk_5df0[i].mUnk_08;
            v5 = mUnk_5c20.mUnk_08;
            if (v3 >= v5 - 0x20000) {
                if (v3 < v5 + 0x1a0000 + (func_ov127_02099ae0() << 12)) {
                    if (mUnk_63f0[i] == 1) {
                        s32 v7 = mUnk_6ef0 / 4 & 7;
                        if (mUnk_65f0[i] == 1) {
                            v7 += 8;
                        }
                        func_ov127_0209a024(data_ov128_02103270[v7], mUnk_5df0[i].mUnk_04 - mUnk_5c20.mUnk_04 >> 12,
                                            (v3 - v5 >> 12) - 272, -1, -1);
                    } else {
                        func_ov127_0209a024(data_ov128_02104130[0], mUnk_5df0[i].mUnk_04 - mUnk_5c20.mUnk_04 >> 12,
                                            (v3 - v5 >> 12) - 272, -1, 2);
                    }
                }
            }
        }
    }
    for (s32 i = 0; i < 128; i++) {
        if (mUnk_6670[i] == 1) {
            v3 = mUnk_68f0[i].mUnk_08;
            v5 = mUnk_5c20.mUnk_08;
            if (v3 >= v5 - 0x40000) {
                if (v3 < v5 + 0x1c0000 + (func_ov127_02099ae0() << 12)) {
                    switch (mUnk_66f0[i]) {
                        case 0:
                        case 1:
                        case 2:
                            func_ov127_0209a024(data_ov128_02104224[0], mUnk_68f0[i].mUnk_04 - mUnk_5c20.mUnk_04 >> 12,
                                                (v3 - v5 >> 12) - 272, -1, 1);
                            break;
                        case 3: {
                            s32 v8 = mUnk_68f0[i].mUnk_04;
                            s32 v9;
                            if (v8 < 0x80000) {
                                v9 = 1;
                            } else {
                                v9 = 0;
                            }
                            func_ov127_0209a024(data_ov128_0210418c[v9], v8 - mUnk_5c20.mUnk_04 >> 12,
                                                (v3 - v5 >> 12) - 272, -1, 1);
                            break;
                        }
                    }
                }
            }
        }
    }
    func_ov127_0209a024(data_ov128_02104144[0], mUnk_5bf4.mUnk_04 - mUnk_5c20.mUnk_04 >> 12,
                        (mUnk_5bf4.mUnk_08 - mUnk_5c20.mUnk_08 >> 12) - 272, -1, 2);
    s32 v10 = mUnk_6f18;
    if (v10 <= 240 && v10 > 60) {
        s32 v11 = v10 / 60;
        if (v11 >= 4) {
            v11 = 3;
        }
        func_ov128_020b8cac(128, 96, v11, -1, -1, 0x800, 0);
    } else {
        s32 v12 = mUnk_6f10;
        if (v12 == 1 || v12 == 2 || (v12 == 3 && mUnk_6f2c > 0) || (v12 == 4 && mUnk_6f28 <= 60)) {
            s32 v13 = mUnk_6ef4;
            s32 v14 = v13 / 60;
            s32 v15 = v13 % 60;
            s32 v16 = v15 * 100;
            s32 v17 = v16 / 60;
            s32 v18;
            if (v13 < 600) {
                v18 = 12;
            } else if (v13 >= 630) {
                v18 = -260;
            } else {
                v18 = (600 - v13) * 272 / 30 + 12;
            }
            func_ov128_020b8ecc(132, v18, v14, -1, -1, 1, 0);
            func_ov128_020b8ecc(156, v18, v17 / 10, -1, -1, 1, 0);
            s32 v19 = v17 % 10;
            if (v19 == 5 || v19 == 0) {
                func_ov128_020b8ecc(172, v18, v19, -1, -1, 1, 0);
            } else {
                func_ov128_020b8ecc(172, v18, v19 + 1, -1, -1, 1, 0);
            }
            func_ov127_0209a2d8(data_ov128_02100dec[3], 92, v18, 0);
            func_ov127_0209a2d8(data_ov128_02100dec[7], 144, v18, 0);
        }
    }
    func_ov128_020f239c();
    func_ov128_020ee7e4();
    return 1;
}

void UnkStruct_020ee5b0::func_ov128_020f075c() {
    mUnk_6f1c = 5824;
    mUnk_6f20 = 400;
    mUnk_6f24 = 368;
    mUnk_6ef4 = 1200;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    mUnk_6f14 = 1;
    func_ov127_02099af0(80);
    s32 v4 = mUnk_6f1c << 12;
    mUnk_5bdc.mUnk_04 = 0x80000;
    mUnk_5bdc.mUnk_08 = v4;
    mUnk_5c00.mUnk_04 = mUnk_5bdc.mUnk_04;
    mUnk_5c00.mUnk_08 = mUnk_5bdc.mUnk_08;
    s32 v5 = mUnk_5bdc.mUnk_08 - 0x190000;
    mUnk_5c20.mUnk_04 = 0;
    mUnk_5c20.mUnk_08 = v5;
    func_02023b94(256, mUnk_5c20.mUnk_08 >> 12);
    func_02023b80(0, mUnk_5c20.mUnk_08 >> 12);
    func_02023b44(0, (mUnk_5c20.mUnk_08 >> 12) + 272);
    func_02023b30(0, (mUnk_5c20.mUnk_08 >> 12) + 272);
    reg_G2_BG2OFS = ((mUnk_5c20.mUnk_08 >> 12) << 16 & 0x1ff0000) | 256;
    reg_G2_BG3OFS = (mUnk_5c20.mUnk_08 >> 12) << 16 & 0x1ff0000;
    reg_G2S_DB_BG2OFS = ((mUnk_5c20.mUnk_08 >> 12) + 272) << 16 & 0x1ff0000;
    reg_G2S_DB_BG3OFS = ((mUnk_5c20.mUnk_08 >> 12) + 272) << 16 & 0x1ff0000;
    mUnk_5be8.mUnk_04 = mUnk_5bdc.mUnk_04;
    mUnk_5be8.mUnk_08 = mUnk_5bdc.mUnk_08;
    UnkStruct_020391e8 *v3 = &mUnk_5be8;
    mUnk_5bf4.mUnk_04 = v3->mUnk_04;
    mUnk_5bf4.mUnk_08 = v3->mUnk_08;
    mUnk_5c14.mUnk_04 = 0;
    mUnk_5c14.mUnk_08 = 0;
    mUnk_5c70 = 16384;
    mUnk_5c38.mUnk_04 = 0;
    mUnk_5c38.mUnk_06 = 0;
    mUnk_5c38.mUnk_08 = 0;
    mUnk_5c44.mUnk_04 = 0;
    mUnk_5c44.mUnk_06 = 0;
    mUnk_5c44.mUnk_08 = 0;
    static UnkStruct_02039208 v1(0, 0x1000, 0);
    mUnk_5c50.x = v1.x;
    mUnk_5c50.y = v1.y;
    mUnk_5c50.z = v1.z;
    { UnkStruct_02039208 v2 = mUnk_5c50.func_02045908(); }
    mUnk_5c60 = data_ov130_021395d0;
    func_ov130_02137528(&mUnk_5c60, &v1, &mUnk_5c50);
    mUnk_5c60.func_ov130_02137b44();
    func_ov128_020ef914();
    for (s32 i = 0; i < 32; i++) {
        mUnk_5d10[i] = 0;
        mUnk_5d30[i] = 0;
        mUnk_5d50[i] = 0;
    }
    mUnk_6ef8 = 0;
    mUnk_6efc = 0;
    mUnk_6efd = 0;
    mUnk_6f10 = 0;
    mUnk_5c0c = 0;
    mUnk_6f0c = 0;
    func_ov128_020f3050();
    func_ov128_020ee95c();
    mUnk_6f18 = 241;
    mUnk_6f28 = 0;
    mUnk_6ef0 = 0;
    mUnk_6efe = 0;
    mUnk_6f2c = 0;
}

void UnkStruct_020ee5b0::func_ov128_020efe70() {
    s32 i;
    for (i = 0; i < 128; i++) {
        mUnk_5d70[i] = 0;
        mUnk_63f0[i] = 0;
        mUnk_65f0[i] = 0;
    }
    for (i = 0; i < 128; i++) {
        mUnk_6670[i] = 0;
    }
    mUnk_5c10 = 0;
    s32 v3 = 2;
    s32 v4 = 13;
    s32 v1 = 0;
    s32 v2 = 0;
    s32 v7;
    s32 v8;
    s32 v5 = 18;
    s32 v14;
    for (i = mUnk_6f24 - 1; i >= 0; i--) {
        v7 = v1;
        v8 = v2;
        v1 = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 3 >> 15;
        v2 = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 3 >> 15;
        if (i >= mUnk_6f24 - 8) {
            v1 = 0;
            v2 = 0;
        } else if (i <= mUnk_6f20 / 16) {
            v1 = 0;
            v2 = 0;
        } else {
            s32 v9 = v4 - v3;
            if (v9 <= 10) {
                if (v1 == 1) {
                    v1 = 0;
                }
                if (v2 == 1) {
                    v2 = 0;
                }
            } else if (v9 == 11 && v1 == 1 && v2 == 1) {
                v1 = 0;
                v2 = 0;
            } else if (v9 >= 13) {
                if (v1 == 2) {
                    v1 = 0;
                }
                if (v2 == 2) {
                    v2 = 0;
                }
            } else if (v9 == 12 && v1 == 2 && v2 == 2) {
                v1 = 0;
                v2 = 0;
            }
        }
        switch (v1) {
            case 0:
                break;
            case 1:
                if (v7 == 2) {
                    v1 = 0;
                } else if (v3 >= 7) {
                    if (v7 == 0) {
                        v1 = 2;
                        v3--;
                    } else {
                        v1 = 0;
                    }
                }
                break;
            case 2:
                if (v7 == 1) {
                    v1 = 0;
                } else if (v3 < 1) {
                    if (v7 == 0) {
                        v1 = 1;
                    } else {
                        v1 = 0;
                    }
                } else {
                    v3--;
                }
                break;
            default:
                v1 = 0;
                break;
        }
        switch (v2) {
            case 0:
                break;
            case 1:
                if (v8 == 2) {
                    v2 = 0;
                } else if (v4 <= 9) {
                    if (v8 == 0) {
                        v2 = 2;
                        v4++;
                    } else {
                        v2 = 0;
                    }
                }
                break;
            case 2:
                if (v8 == 1) {
                    v2 = 0;
                } else if (v4 >= 15) {
                    if (v8 == 0) {
                        v2 = 1;
                    } else {
                        v2 = 0;
                    }
                } else {
                    v4++;
                }
                break;
            default:
                v2 = 0;
                break;
        }
        for (s32 j = 0; j < v3; j++) {
            mUnk_2dda[j][i] = 1;
        }
        switch (v1) {
            case 0:
                mUnk_2dda[v3][i] = 2;
                mUnk_2dda[v3 + 1][i] = 0;
                break;
            case 1:
                mUnk_2dda[v3][i] = 3;
                mUnk_2dda[v3 + 1][i] = 4;
                break;
            case 2:
                mUnk_2dda[v3][i] = 5;
                mUnk_2dda[v3 + 1][i] = 6;
                break;
        }
        for (s32 j = v3 + 2; j < v4 - 1; j++) {
            mUnk_2dda[j][i] = 0;
        }
        switch (v2) {
            case 0:
                mUnk_2dda[v4 - 1][i] = 0;
                mUnk_2dda[v4][i] = 7;
                break;
            case 1:
                mUnk_2dda[v4 - 1][i] = 8;
                mUnk_2dda[v4][i] = 9;
                break;
            case 2:
                mUnk_2dda[v4 - 1][i] = 10;
                mUnk_2dda[v4][i] = 11;
                break;
        }
        for (s32 j = v4 + 1; j < 16; j++) {
            mUnk_2dda[j][i] = 1;
        }
        if (v1 == 1) {
            v3++;
        }
        if (v2 == 1) {
            v4--;
        }
        if (i == mUnk_6f20 / 16 - 1) {
            mUnk_5c10 = (v4 + v3 + 1) * 16 / 2 << 12;
        }
        if (i > mUnk_6f20 / 16 + 17) {
            if (v5 > 0) {
                v5--;
            } else {
                if (v4 - v3 >= 13) {
                    if ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 16 >> 15 == 0) {
                        s32 v11 =
                            v3 + ((v4 - v3 - 3) * (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) >> 15) + 2;
                        mUnk_2dda[v11][i] = 12;
                        v5 = 16;
                        for (s32 j = 0; j < 128; j++) {
                            if (mUnk_5d70[j] == 0) {
                                mUnk_5df0[j].mUnk_04 = (v11 * 16 + 8) << 12;
                                mUnk_5df0[j].mUnk_08 = (i * 16 + 8) << 12;
                                mUnk_5d70[j] = 1;
                                if (i < mUnk_6f24 / 2) {
                                    mUnk_63f0[j] = 1;
                                }
                                break;
                            }
                        }
                    }
                } else if (v4 - v3 >= 10) {
                    if ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 16 >> 15 == 0) {
                        s32 v11;
                        if ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15 == 0) {
                            v11 = v3 + 2;
                        } else {
                            v11 = v4 - 2;
                        }
                        mUnk_2dda[v11][i] = 12;
                        v5 = 16;
                        for (s32 j = 0; j < 128; j++) {
                            if (mUnk_5d70[j] == 0) {
                                mUnk_5df0[j].mUnk_04 = (v11 * 16 + 8) << 12;
                                mUnk_5df0[j].mUnk_08 = (i * 16 + 8) << 12;
                                mUnk_5d70[j] = 1;
                                if (i < mUnk_6f24 / 2) {
                                    mUnk_63f0[j] = 1;
                                }
                                break;
                            }
                        }
                    }
                }
            }
        }
    }
    for (s32 k = mUnk_6f20 / 16 - 1; k <= mUnk_6f20 / 16; k++) {
        for (s32 j = 0; j < 16; j++) {
            if (mUnk_2dda[j][k] == 0) {
                mUnk_2dda[j][k] = 13;
            } else if (mUnk_2dda[j][k] == 2) {
                mUnk_2dda[j][k] = 14;
            } else if (mUnk_2dda[j][k] == 7) {
                mUnk_2dda[j][k] = 15;
            }
        }
    }
    s32 v13 = 0;
    for (v14 = mUnk_6f24 - 1; v14 >= 0; v14--) {
        for (s32 j = 0; j < 16; j++) {
            if (mUnk_2dda[j][v14] == 1) {
                s32 v17 = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 16 >> 15;
                if (v17 < 4) {
                    mUnk_2dda[j][v14] = v17 + 29;
                } else if (v17 == 4 && v13 < 128) {
                    mUnk_68f0[v13].mUnk_04 = (j * 16 + 8) << 12;
                    mUnk_68f0[v13].mUnk_08 = (v14 * 16 + 8) << 12;
                    mUnk_6670[v13] = 1;
                    mUnk_66f0[v13] = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 4 >> 15;
                    v13++;
                }
            }
        }
    }
}

void UnkStruct_020ee5b0::func_ov128_020efb20(s32 a, s32 b) {
    if (b == 1) {
        s32 v1 = (a & 15) * 64;
        for (s32 i = 0; i < 16; i++) {
            func_ov128_020efb20_inline(((u16 *) G2_GetBG2ScrPtr()) + v1 + i * 2,
                                       data_ov128_020fbc28[mUnk_2dda[i][a]].mUnk_00, 2);
            func_ov128_020efb20_inline(((u16 *) G2_GetBG2ScrPtr()) + v1 + i * 2 + 1,
                                       data_ov128_020fbc28[mUnk_2dda[i][a]].mUnk_02, 2);
            func_ov128_020efb20_inline(((u16 *) G2_GetBG2ScrPtr()) + v1 + i * 2 + 32,
                                       data_ov128_020fbc28[mUnk_2dda[i][a]].mUnk_04, 2);
            func_ov128_020efb20_inline(((u16 *) G2_GetBG2ScrPtr()) + v1 + i * 2 + 33,
                                       data_ov128_020fbc28[mUnk_2dda[i][a]].mUnk_06, 2);
            func_ov128_020efb20_inline(((u16 *) G2S_GetBG2ScrPtr()) + v1 + i * 2,
                                       data_ov128_020fbc28[mUnk_2dda[i][a]].mUnk_00, 2);
            func_ov128_020efb20_inline(((u16 *) G2S_GetBG2ScrPtr()) + v1 + i * 2 + 1,
                                       data_ov128_020fbc28[mUnk_2dda[i][a]].mUnk_02, 2);
            func_ov128_020efb20_inline(((u16 *) G2S_GetBG2ScrPtr()) + v1 + i * 2 + 32,
                                       data_ov128_020fbc28[mUnk_2dda[i][a]].mUnk_04, 2);
            func_ov128_020efb20_inline(((u16 *) G2S_GetBG2ScrPtr()) + v1 + i * 2 + 33,
                                       data_ov128_020fbc28[mUnk_2dda[i][a]].mUnk_06, 2);
        }
    } else {
        s32 v1 = (a & 15) * 64;
        for (s32 i = 0; i < 16; i++) {
            func_ov128_020efb20_inline(((u16 *) G2_GetBG2ScrPtr() + 1024) + v1 + i * 2,
                                       data_ov128_020fbc28[mUnk_2dda[i][a]].mUnk_00, 2);
            func_ov128_020efb20_inline(((u16 *) G2_GetBG2ScrPtr() + 1025) + v1 + i * 2,
                                       data_ov128_020fbc28[mUnk_2dda[i][a]].mUnk_02, 2);
            func_ov128_020efb20_inline(((u16 *) G2_GetBG2ScrPtr() + 1056) + v1 + i * 2,
                                       data_ov128_020fbc28[mUnk_2dda[i][a]].mUnk_04, 2);
            func_ov128_020efb20_inline(((u16 *) G2_GetBG2ScrPtr() + 1057) + v1 + i * 2,
                                       data_ov128_020fbc28[mUnk_2dda[i][a]].mUnk_06, 2);
            func_ov128_020efb20_inline(((u16 *) G2S_GetBG2ScrPtr() + 1024) + v1 + i * 2,
                                       data_ov128_020fbc28[mUnk_2dda[i][a]].mUnk_00, 2);
            func_ov128_020efb20_inline(((u16 *) G2S_GetBG2ScrPtr() + 1025) + v1 + i * 2,
                                       data_ov128_020fbc28[mUnk_2dda[i][a]].mUnk_02, 2);
            func_ov128_020efb20_inline(((u16 *) G2S_GetBG2ScrPtr() + 1056) + v1 + i * 2,
                                       data_ov128_020fbc28[mUnk_2dda[i][a]].mUnk_04, 2);
            func_ov128_020efb20_inline(((u16 *) G2S_GetBG2ScrPtr() + 1057) + v1 + i * 2,
                                       data_ov128_020fbc28[mUnk_2dda[i][a]].mUnk_06, 2);
        }
    }
}

void UnkStruct_020ee5b0::func_ov128_020efa74() {
    s32 v1 = (mUnk_5c20.mUnk_08 >> 12) / 16 - 2;
    if (v1 < 0) {
        v1 = 0;
    }
    for (s32 i = 0; i < 16; i++) {
        func_ov128_020efb20(v1, 1);
        v1++;
    }
    s32 v2 = ((mUnk_5c20.mUnk_08 >> 12) + 272) / 16 - 2;
    for (s32 j = 0; j < 16; j++) {
        if (v2 >= mUnk_6f24) {
            return;
        }
        func_ov128_020efb20(v2, 0);
        v2++;
    }
}

void UnkStruct_020ee5b0::func_ov128_020ef914() {
    s32 v1 = FX_Div(0xc0000, data_02080304[0x80]);
    if (mUnk_6f14 == 0) {
        mUnk_2520.mUnk_a0.x = 0;
        mUnk_2520.mUnk_a0.y = 0xd0000;
        mUnk_2520.mUnk_a0.z = 0;
        mUnk_2520.mUnk_ac.x = 0;
        mUnk_2520.mUnk_ac.y = 0;
        mUnk_2520.mUnk_ac.z = v1;
        mUnk_2520.mUnk_c4 = 512;
        mUnk_2520.func_ov127_0209d094();
    } else {
        mUnk_2520.mUnk_a0.x = 0;
        mUnk_2520.mUnk_a0.y = -0x60000;
        mUnk_2520.mUnk_a0.z = 0;
        mUnk_2520.mUnk_ac.x = 0;
        mUnk_2520.mUnk_ac.y = 0;
        mUnk_2520.mUnk_ac.z = v1;
        mUnk_2520.mUnk_c4 = 512;
        mUnk_2520.func_ov127_0209d094();
    }
    {
        UnkStruct_02039208 v2(mUnk_5bdc.mUnk_04 - 0x80000, mUnk_5c20.mUnk_08 - mUnk_5bdc.mUnk_08 + 0x110000, 0);
        func_02044814(&data_0208b6e8, v2.x, v2.y, v2.z);
    }
    func_0204485c(&data_0208b6e8, mUnk_5c38.mUnk_08);
    func_020448b4(&data_0208b6e8, mUnk_5c38.mUnk_04);
    func_02044888(&data_0208b6e8, mUnk_5c38.mUnk_06);
    mUnk_5c7c.mUnk_60 = data_0208b6e8;
}

void UnkStruct_020ee5b0::func_ov128_020eeeec() {
    s32 v3;
    UnkStruct_020391e8 a;
    s32 v1;
    for (s32 i = 0; i < 32; i++) {
        mUnk_5d10[i] = 0;
        mUnk_5d30[i] = 0;
        mUnk_5d50[i] = 0;
    }
    mUnk_6efc = v1 = 0;
    s32 v2 = func_ov128_020ee9a0((UnkStruct_02039208 *) &UnkStruct_020391e8(mUnk_5bdc));
    s32 k = 0;
    UnkStruct_020391e8 b;
    do {
        v3 = 0;
        s16 x = 0;
        for (s32 i = 0; i < 32; i++) {
            mUnk_5d10[i] = 0;
            a.mUnk_04 = 0;
            a.mUnk_08 = 0;
            a.mUnk_08 += mUnk_5c70;
            a.func_02045c28(x);
            a.mUnk_04 += mUnk_5bdc.mUnk_04;
            a.mUnk_08 += mUnk_5bdc.mUnk_08;
            if (func_ov128_020eecac((UnkStruct_02039208 *) &UnkStruct_020391e8(a.mUnk_04, a.mUnk_08))) {
                mUnk_5d10[i] = 1;
                mUnk_5d30[i] = 1;
                v3 = 1;
                if (mUnk_5c14.func_02045e10() >= 0x800) {
                    v1 = 1;
                }
                b.mUnk_04 = a.mUnk_04;
                b.mUnk_08 = a.mUnk_08;
            } else {
                if (func_ov128_020eeb84((UnkStruct_02039208 *) &UnkStruct_020391e8(a.mUnk_04, a.mUnk_08))) {
                    mUnk_5d10[i] = 1;
                    mUnk_5d30[i] = 1;
                    mUnk_6efc = 1;
                    v3 = 1;
                    b.mUnk_04 = a.mUnk_04;
                    b.mUnk_08 = a.mUnk_08;
                }
            }
            if (func_ov128_020ee9a0((UnkStruct_02039208 *) &UnkStruct_020391e8(a.mUnk_04, a.mUnk_08))) {
                mUnk_5d50[i] = 1;
            } else {
                mUnk_5d50[i] = 0;
            }
            x += 0x800;
        }
        UnkStruct_020391e8 c(0, 0);
        s16 y = 0;
        if (v3 != 0) {
            for (s32 i = 0; i < 32; i++) {
                if (mUnk_5d10[i] == 1) {
                    UnkStruct_020391e8 d(0, 0x800);
                    d.func_02045c28(y);
                    c.mUnk_04 += d.mUnk_04;
                    c.mUnk_08 += d.mUnk_08;
                }
                y += 0x800;
            }
            c.func_02045cd0();
            if (mUnk_5c14.func_02045e10() < 0x800) {
                c.func_02045f14(mUnk_5c14.func_02045e10());
            } else {
                c.func_02045f14(0x800);
            }
            mUnk_5bdc.mUnk_04 -= c.mUnk_04;
            mUnk_5bdc.mUnk_08 -= c.mUnk_08;
        } else if (v2 == 1) {
            s32 w = 1;
            for (s32 i = 0; i < 32; i++) {
                if (mUnk_5d50[i] == 1) {
                    UnkStruct_020391e8 e(0, 0x1000);
                    e.func_02045c28(y);
                    c.mUnk_04 += e.mUnk_04;
                    c.mUnk_08 += e.mUnk_08;
                } else {
                    w = 0;
                }
                y += 0x800;
            }
            c.func_02045cd0();
            mUnk_5c14.mUnk_04 += c.mUnk_04;
            mUnk_5c14.mUnk_08 += c.mUnk_08;
            if (w == 1) {
                mUnk_6efd = 1;
            }
        }
        k++;
    } while (v3 == 1 && k < 33);
    if (mUnk_6efc == 1) {
        s32 r4 = mUnk_5c14.func_02045e10();
        mUnk_5c70 -= r4;
        if (mUnk_5c70 < 0x4000) {
            mUnk_5c70 = 0x4000;
        }
        if (r4 >= 0x800) {
            UnkStruct_02039208 f(b.mUnk_04 - 0x80000, mUnk_5c20.mUnk_08 - b.mUnk_08 + 0x110000, mUnk_5c70);
            u32 g1 = func_02022890(0, 4, *(UnkStruct_02039208 *) &UnkStruct_02039208(f), NULL, NULL, NULL, NULL);
            u32 g2 = func_02022890(0, 5, *(UnkStruct_02039208 *) &UnkStruct_02039208(f), NULL, NULL, NULL, NULL);
            Unk02021bf0 *p = func_02022a04(g1);
            if (p != NULL) {
                p->mUnk_5c = (s16) ((mUnk_5c70 - 0x4000) * 11 / 60 + 0x3000);
                p->mUnk_68 = (s16) ((mUnk_5c70 - 0x4000) * 36 / 10 / 60 + 0x1333);
                p->mUnk_6c = (s16) ((mUnk_5c70 - 0x4000) * 26 / 10 / 60 + 0x1666);
                p->mUnk_70 = (s16) (((mUnk_5c70 - 0x4000) << 3) / 10 / 60 + 0x666);
            }
            p = func_02022a04(g2);
            if (p != NULL) {
                p->mUnk_68 = (s16) ((mUnk_5c70 - 0x4000) * 62 / 10 / 60 + 0x1ccc);
                p->mUnk_70 = (s16) ((mUnk_5c70 - 0x4000) * 45 / 10 / 60 + 0x1800);
            }
            if (mUnk_6f10 == 1) {
                func_ov130_02123270(0x11f, b.mUnk_04);
                if (mUnk_6efe == 1) {
                    func_ov130_02123270(0x120, mUnk_6f00.mUnk_04);
                    mUnk_6efe = 0;
                }
            }
        }
    } else if (v1 == 1) {
        if (mUnk_6f10 == 1) {
            func_ov130_02123270(0x11e, b.mUnk_04);
        }
    }
    mUnk_6efe = 0;
    UnkStruct_020391e8 g;
    UnkStruct_020391e8 h;
    g.mUnk_04 = 0;
    g.mUnk_08 = 0;
    for (s32 i = 0; i < 32; i++) {
        if (mUnk_5d30[i] == 1) {
            h.mUnk_04 = 0;
            h.mUnk_08 = 0x1000;
            h.func_02045c28((s16) ((i << 16) / 32));
            g.mUnk_04 -= h.mUnk_04;
            g.mUnk_08 -= h.mUnk_08;
        }
    }
    if (g.mUnk_04 != 0 || g.mUnk_08 != 0) {
        g.func_02045cd0();
        s32 v4 = (s32) (((s64) mUnk_5c14.mUnk_04 * g.mUnk_04 + 0x800) >> 12) +
                 (s32) (((s64) mUnk_5c14.mUnk_08 * g.mUnk_08 + 0x800) >> 12);
        if (mUnk_6efc == 1) {
            s32 v5 = (s32) (((s64) v4 * 0x1800 + 0x800) >> 12);
            mUnk_5c14.mUnk_04 -= (s32) (((s64) v5 * g.mUnk_04 + 0x800) >> 12);
            mUnk_5c14.mUnk_08 -= (s32) (((s64) v5 * g.mUnk_08 + 0x800) >> 12);
            u16 v6 = func_02043b6c(mUnk_5c14.mUnk_08, mUnk_5c14.mUnk_04);
            s32 v7 = data_02080304[(v6 >> 4) * 2];
            mUnk_5c14.mUnk_04 = mUnk_5c14.mUnk_04 / 8 + (s32) (((s64) mUnk_5c14.mUnk_04 * v7 + 0x800) >> 12) / 4;
            mUnk_5c14.mUnk_08 = mUnk_5c14.mUnk_08 / 8 + (s32) (((s64) mUnk_5c14.mUnk_08 * v7 + 0x800) >> 12) / 4;
        } else {
            s32 v5 = (s32) (((s64) v4 * 0x1200 + 0x800) >> 12);
            mUnk_5c14.mUnk_04 -= (s32) (((s64) v5 * g.mUnk_04 + 0x800) >> 12);
            mUnk_5c14.mUnk_08 -= (s32) (((s64) v5 * g.mUnk_08 + 0x800) >> 12);
        }
    }
}

BOOL UnkStruct_020ee5b0::func_ov128_020eecac(UnkStruct_02039208 *a) {
    s32 v1 = a->y;
    if (v1 < -0x20000) {
        return 1;
    }
    if (v1 >= mUnk_6f24 << 16) {
        return 1;
    }
    if (v1 >= mUnk_5c20.mUnk_08 + 0x1d0000) {
        return 1;
    }
    s32 v2 = a->x;
    if (v2 < 0) {
        return 1;
    }
    if (v2 >= 0x100000) {
        return 1;
    }
    u16 v3;
    if (v1 < 0) {
        v3 = mUnk_2dda[(v2 >> 12) / 16][0];
    } else {
        v3 = mUnk_2dda[(v2 >> 12) / 16][(v1 >> 12) / 16];
    }
    s32 v4 = v1 >> 12;
    s32 v6 = v4 & 15;
    const s32 v5 = v2 >> 12;
    s32 v7 = v5 & 15;
    s32 v8 = v7 + v6;
    s32 v9 = v7 - v6;
    switch (v3) {
        case 0:
        case 13:
            return 0;
        case 1:
            return 1;
        case 2:
        case 14:
            if ((v5 & 8) == 0) {
                return 1;
            }
            return 0;
        case 3:
            if (v8 < 24) {
                return 1;
            }
            return 0;
        case 4:
            if (v8 < 8) {
                return 1;
            }
            return 0;
        case 5:
            if (v9 < 8) {
                return 1;
            }
            return 0;
        case 6:
            if (v9 < -8) {
                return 1;
            }
            return 0;
        case 7:
        case 15:
            if ((v5 & 8) != 0) {
                return 1;
            }
            return 0;
        case 8:
            if (v9 >= 8) {
                return 1;
            }
            return 0;
        case 9:
            if (v9 >= -8) {
                return 1;
            }
            return 0;
        case 10:
            if (v8 >= 24) {
                return 1;
            }
            return 0;
        case 11:
            if (v8 >= 8) {
                return 1;
            }
            return 0;
        case 12:
            return 0;
        default:
            return 0;
    }
}

BOOL UnkStruct_020ee5b0::func_ov128_020eeb84(UnkStruct_02039208 *a) {
    for (s32 i = 0; i < 128; i++) {
        if (mUnk_5d70[i] == 1) {
            s32 v1 = mUnk_5df0[i].mUnk_04;
            s32 v2 = a->x;
            if (v2 >= v1 + 0x10000) {
                continue;
            }
            if (v2 < v1 - 0x10000) {
                continue;
            }
            s32 v3 = mUnk_5df0[i].mUnk_08;
            s32 v4 = a->y;
            if (v4 >= v3 + 0x8000) {
                continue;
            }
            if (v4 < v3 - 0x8000) {
                continue;
            }
            s32 v5 = v3 - v4;
            s32 v6 = v1 - v2;
            if ((s32) (((s64) v6 * v6 + 0x800) >> 12) + (s32) (((s64) v5 * v5 + 0x800) >> 12) / 4 > 0x100000) {
                continue;
            }
            mUnk_65f0[i] = 1;
            if (mUnk_63f0[i] == 1) {
                mUnk_6efe = 1;
                mUnk_6f00.mUnk_04 = mUnk_5df0[i].mUnk_04;
                mUnk_6f00.mUnk_08 = mUnk_5df0[i].mUnk_08;
            }
            return 1;
        }
    }
    return 0;
}

BOOL UnkStruct_020ee5b0::func_ov128_020ee9a0(UnkStruct_02039208 *a) {
    s32 v1 = a->x;
    if (v1 < 0) {
        return 1;
    }
    if (v1 >= 0x100000) {
        return 1;
    }
    s32 v2 = a->y;
    if (v2 < 0) {
        return 0;
    }
    if (v2 >= mUnk_6f24 << 16) {
        return 0;
    }
    if (v2 >= mUnk_5c20.mUnk_08 + 0x1d0000) {
        return 0;
    }
    s32 v3 = v1 >> 12;
    s32 v4 = v2 >> 12;
    u16 v5 = mUnk_2dda[v3 / 16][v4 / 16];
    s32 v7 = v4 & 15;
    s32 v6 = v3 & 15;
    s32 v8 = v6 + v7;
    s32 v9 = v6 - v7;
    switch (v5) {
        case 0:
        case 13:
            return 0;
        case 16:
            return 1;
        case 17:
        case 27:
            if ((v3 & 8) == 0) {
                return 1;
            }
            return 0;
        case 18:
            if (v8 < 24) {
                return 1;
            }
            return 0;
        case 19:
            if (v8 < 8) {
                return 1;
            }
            return 0;
        case 20:
            if (v9 < 8) {
                return 1;
            }
            return 0;
        case 21:
            if (v9 < -8) {
                return 1;
            }
            return 0;
        case 22:
        case 28:
            if ((v3 & 8) != 0) {
                return 1;
            }
            return 0;
        case 23:
            if (v9 >= 8) {
                return 1;
            }
            return 0;
        case 24:
            if (v9 >= -8) {
                return 1;
            }
            return 0;
        case 25:
            if (v8 >= 24) {
                return 1;
            }
            return 0;
        case 26:
            if (v8 >= 8) {
                return 1;
            }
            return 0;
        case 12:
            return 0;
        default:
            return 0;
    }
}

void UnkStruct_020ee5b0::func_ov128_020ee95c() {
    for (s32 i = 0; i < 32; i++) {
        mUnk_6f30[i].mUnk_00.x = 0;
        mUnk_6f30[i].mUnk_00.y = 0;
        mUnk_6f30[i].mUnk_00.z = 0;
        mUnk_6f30[i].mUnk_10.x = 0;
        mUnk_6f30[i].mUnk_10.y = 0;
        mUnk_6f30[i].mUnk_10.z = 0;
        mUnk_6f30[i].mUnk_20 = 0;
        mUnk_6f30[i].mUnk_28 = 0;
        mUnk_6f30[i].mUnk_24 = 0;
    }
}

void UnkStruct_020ee5b0::func_ov128_020ee86c() {
    for (s32 i = 0; i < 32; i++) {
        if (mUnk_6f30[i].mUnk_28 != 0) {
            if (mUnk_6f30[i].mUnk_20 > 0) {
                mUnk_6f30[i].mUnk_20--;
                if (mUnk_6f30[i].mUnk_20 <= 0) {
                    mUnk_6f30[i].mUnk_28 = 0;
                    return;
                }
            }
            mUnk_6f30[i].mUnk_10.z -= 512;
            mUnk_6f30[i].mUnk_00.func_ov000_020a0aac_inline(mUnk_6f30[i].mUnk_10);
            if (mUnk_6f30[i].mUnk_10.z < 0 && mUnk_6f30[i].mUnk_00.z < 0) {
                mUnk_6f30[i].mUnk_28 = 0;
                return;
            }
        }
    }
}

void UnkStruct_020ee5b0::func_ov128_020ee7e4() {
    for (s32 i = 0; i < 32; i++) {
        if (mUnk_6f30[i].mUnk_28 != 0) {
            func_ov127_0209a1a8(data_ov128_02104178[mUnk_6f30[i].mUnk_24], mUnk_6f30[i].mUnk_00.x >> 12,
                                ((mUnk_6f30[i].mUnk_00.y - mUnk_6f30[i].mUnk_00.z - mUnk_5c20.mUnk_08) >> 12) - 272, -1,
                                0, 0);
        }
    }
}

UnkStruct_020ee7d0::~UnkStruct_020ee7d0() {}

UnkStruct_020ee5b0::~UnkStruct_020ee5b0() {}

Unk020ee5b0Fn data_ov128_02106534[3] = {data_ov128_021007e0,
                                        data_ov128_021007c8,
                                        data_ov128_021007f0};

Unk020ee5b0Fn data_ov128_0210656c[4] = {
    data_ov128_021007b0, data_ov128_021007d8,
    data_ov128_02100820, data_ov128_02100818};

Unk020ee5b0Fn data_ov128_0210654c[4] = {
    data_ov128_02100800, data_ov128_021007f8,
    data_ov128_021007b8, data_ov128_021007e8};

Unk020ee5b0Fn data_ov128_0210651c[3] = {data_ov128_021007d0,
                                        data_ov128_02100808,
                                        data_ov128_021007c0};
