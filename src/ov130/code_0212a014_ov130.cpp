#include "ov130/unk_types.h"
#include "main/code_0200aed8.h"
#include "registers.h"

UnkStruct_02138bb0 data_ov130_0213ac78;

void UnkStruct_02138bb0::func_ov130_0212a014() {
    if (mUnk_30 == 0) {
        mUnk_28 = mUnk_28 + mUnk_2c;
        if (mUnk_28 >= data_ov130_02138b50[mUnk_30]) {
            mUnk_28 = data_ov130_02138b50[mUnk_30];
            mUnk_30 = 1;
        }
    } else {
        mUnk_28 = mUnk_28 - mUnk_2c;
        if (mUnk_28 <= data_ov130_02138b50[mUnk_30]) {
            mUnk_28 = data_ov130_02138b50[mUnk_30];
            mUnk_2c = 64;
            mUnk_30 = 0;
        }
    }
    mUnk_04.mUnk_00[0] = (s32) (((s64) data_02080304[1] * mUnk_28 + 0x800) >> 12);
    mUnk_04.mUnk_00[1] = (s32) (((s64) data_02080304[0] * mUnk_28 + 0x800) >> 12);
    mUnk_04.mUnk_00[2] = -mUnk_04.mUnk_00[1];
    mUnk_04.mUnk_00[3] = mUnk_04.mUnk_00[0];
}

void UnkStruct_02138bb0::func_ov130_0212a100(Unk02138bb0A *a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    mUnk_04 = *a;
    mUnk_14 = b;
    mUnk_18 = c;
    mUnk_1c = d;
    mUnk_20 = e;
    mUnk_24 = f;
    mUnk_30 = 0;
    mUnk_28 = 0x8000;
    mUnk_2c = 0x800;
    mUnk_30 = 1;
}

s32 UnkStruct_02138bb0::func_v2() {
    if (mUnk_24 != 0) {
        G2x_SetBGyAffine_(&reg_G2S_DB_BG3PA, (const s32 *) &mUnk_04, mUnk_14, mUnk_18, mUnk_1c, mUnk_20);
    } else {
        G2x_SetBGyAffine_(&reg_G2_BG3PA, (const s32 *) &mUnk_04, mUnk_14, mUnk_18, mUnk_1c, mUnk_20);
    }
    return 1;
}
