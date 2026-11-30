#include "ov079/code_02179ddc_ov079.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_020a3e04.h"
#include "main/code_0200a234.h"
#include "main/code_02005230.h"
#include "ov079/unk_types.h"

s32 UnkStruct_0217bac8::func_v0() {
    u32 v1 = mUnk_08;
    mUnk_e14 = (v1 >> 20) & 0xf;
    mUnk_2bd = (v1 >> 4) & 1;
    u32 v2 = (v1 >> 16) & 0xf;
    mUnk_e24 = v2;
    if (mUnk_0c == 0x4c) {
        mUnk_e1c = 2;
    } else {
        mUnk_e1c = v1 & 0xf;
    }
    if (mUnk_e1c == 0 || mUnk_e1c == 2) {
        if (mUnk_e24 == 0) {
            if (mUnk_2bd == 0) {
                return FALSE;
            }
        }
    }
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    if (mUnk_2bd != 0) {
        mUnk_5c.mUnk_0c = 0x40000;
    }
    if (mUnk_e1c == 2) {
        mUnk_5c.mUnk_0c = 0xc0000;
        mUnk_f0 = 0x400;
        mUnk_f4 = 0x3f00;
        mUnk_f8 = 0x29a0;
        mUnk_36c.mUnk_04 = 0x2d0;
        mUnk_36c.mUnk_08 = 0x80;
        mUnk_384.mUnk_04 = 0;
        mUnk_384.mUnk_08 = 0;
        mUnk_378.mUnk_04 = 0;
        mUnk_378.mUnk_08 = 0;
        mUnk_5c.mUnk_04 = mUnk_5c.mUnk_04 + data_ov079_0217c12c[mUnk_2bd];
        mUnk_e25 = v1 >> 8;
        mUnk_e24 = v2;
        mUnk_4bc.mUnk_00 = 0x96002001;
        mUnk_4bc.mUnk_04 = -0x24000;
        mUnk_4bc.mUnk_08 = 0x3c000;
        mUnk_4bc.mUnk_0c = data_ov079_0217c0dc[mUnk_2bd];
        ((UnkStruct_020abcfc *) &mUnk_1d0)->func_ov000_020ab010((s32) this, 0, 0, &mUnk_4bc, 0);
    } else {
        if (mUnk_e1c == 0) {
            mUnk_5c.mUnk_04 = mUnk_5c.mUnk_04 + data_ov079_0217c0d4[mUnk_2bd];
        }
        mUnk_f0 = 0xd80;
        mUnk_f4 = 0xd80;
        mUnk_f8 = 0xd80;
        mUnk_f8 = 0x900;
        mUnk_36c.mUnk_04 = 0xa0;
        mUnk_36c.mUnk_08 = 0x40;
        mUnk_384.mUnk_04 = 0;
        mUnk_384.mUnk_08 = 0;
        mUnk_378.mUnk_04 = 0;
        mUnk_378.mUnk_08 = 0;
    }
    ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov079_0217c13c, 0);
    mUnk_c6c = (s32) (((s64) mUnk_f0 << 13) + 0x800 >> 12);
    mUnk_c70 = (s32) (((s64) mUnk_f4 << 13) + 0x800 >> 12);
    mUnk_c74 = (s32) ((s64) mUnk_f0 * 0x5c000 + 0x800 >> 12);
    mUnk_c78 = (s32) ((s64) mUnk_f4 * 0x8000 + 0x800 >> 12);
    mUnk_e00 = -(s32) ((s64) mUnk_f8 * 6 + 0x800 >> 12);
    mUnk_e04 = (s32) ((s64) mUnk_f8 * 22 + 0x800 >> 12);
    mUnk_e08 = 0;
    mUnk_df8 = 0;
    mUnk_4a0.mUnk_04 = 0;
    mUnk_4a0.mUnk_08 = 0x6000;
    mUnk_4ac.mUnk_04 = 0;
    mUnk_4ac.mUnk_08 = 0;
    mUnk_8c.mUnk_04.x = 0;
    mUnk_8c.mUnk_04.y = 0;
    mUnk_8c.mUnk_04.z = 0;
    mUnk_4b9 = 0xff;
    mUnk_4b8 = 0;
    mUnk_49c = -1;
    mUnk_e20 = 0;
    mUnk_dfc = mUnk_5c.mUnk_04;
    mUnk_d0 = 0;
    mUnk_d4 = 0;
    mUnk_d8 = 0;
    mUnk_e18 = 0;
    if (mUnk_e1c == 0 || mUnk_e1c == 2) {
        mUnk_9c.mUnk_06 = data_ov079_0217c0d0[mUnk_2bd];
        if (mUnk_e1c == 2) {
            if (mUnk_e24 != 0) {
                func_ov079_0217b9b4(data_ov079_0217c190);
            } else {
                func_ov079_0217b9b4(data_ov079_0217c1a8);
            }
            mUnk_3e9 = 1;
            mUnk_c7c = 0;
            mUnk_c80 = 0;
            mUnk_c84 = 0x2e000;
            mUnk_c88 = 0x2e000;
            ((UnkStruct_020a4820 *) &mUnk_4cc)->func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov079_0217c158, 0);
            mUnk_4cc.mUnk_14.mUnk_00 = mUnk_c7c;
            mUnk_4cc.mUnk_14.mUnk_04 = mUnk_c80;
            mUnk_4cc.mUnk_14.mUnk_08 = mUnk_c84;
            mUnk_4cc.mUnk_14.mUnk_0c = mUnk_c88;
            mUnk_4cc.mUnk_aa = 1;
            mUnk_4cc.mUnk_9c = 0;
            ((UnkStruct_020a4820 *) &mUnk_4cc)->func_ov000_020a46bc();
            mUnk_c8c = 0;
            mUnk_c90 = 0;
            mUnk_c94 = 0x18000;
            mUnk_c98 = 0x18000;
            ((UnkStruct_020a4820 *) &mUnk_57c)->func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov079_0217c158, 0);
            mUnk_57c.mUnk_14.mUnk_00 = mUnk_c8c;
            mUnk_57c.mUnk_14.mUnk_04 = mUnk_c90;
            mUnk_57c.mUnk_14.mUnk_08 = mUnk_c94;
            mUnk_57c.mUnk_14.mUnk_0c = mUnk_c98;
            mUnk_57c.mUnk_aa = 1;
            mUnk_57c.mUnk_9c = 0;
            ((UnkStruct_020a4820 *) &mUnk_57c)->func_ov000_020a46bc();
            mUnk_c9c = 0;
            mUnk_ca0 = 0;
            mUnk_ca4 = 0x2e000;
            mUnk_ca8 = 0x2e000;
            ((UnkStruct_020a4820 *) &mUnk_62c)->func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov079_0217c158, 0);
            mUnk_62c.mUnk_14.mUnk_00 = mUnk_c9c;
            mUnk_62c.mUnk_14.mUnk_04 = mUnk_ca0;
            mUnk_62c.mUnk_14.mUnk_08 = mUnk_ca4;
            mUnk_62c.mUnk_14.mUnk_0c = mUnk_ca8;
            mUnk_62c.mUnk_aa = 1;
            mUnk_62c.mUnk_9c = 0;
            ((UnkStruct_020a4820 *) &mUnk_62c)->func_ov000_020a46bc();
            mUnk_cac = 0;
            mUnk_cb0 = 0;
            mUnk_cb4 = 0x18000;
            mUnk_cb8 = 0x18000;
            ((UnkStruct_020a4820 *) &mUnk_6dc)->func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov079_0217c158, 0);
            mUnk_6dc.mUnk_14.mUnk_00 = mUnk_cac;
            mUnk_6dc.mUnk_14.mUnk_04 = mUnk_cb0;
            mUnk_6dc.mUnk_14.mUnk_08 = mUnk_cb4;
            mUnk_6dc.mUnk_14.mUnk_0c = mUnk_cb8;
            mUnk_6dc.mUnk_aa = 1;
            mUnk_6dc.mUnk_9c = 0;
            ((UnkStruct_020a4820 *) &mUnk_6dc)->func_ov000_020a46bc();
            mUnk_cbc = 0;
            mUnk_cc0 = 0;
            mUnk_cc4 = 0x18000;
            mUnk_cc8 = 0x18000;
            ((UnkStruct_020a4820 *) &mUnk_78c)->func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov079_0217c158, 0);
            mUnk_78c.mUnk_14.mUnk_00 = mUnk_cbc;
            mUnk_78c.mUnk_14.mUnk_04 = mUnk_cc0;
            mUnk_78c.mUnk_14.mUnk_08 = mUnk_cc4;
            mUnk_78c.mUnk_14.mUnk_0c = mUnk_cc8;
            mUnk_78c.mUnk_aa = 1;
            mUnk_78c.mUnk_9c = 0;
            ((UnkStruct_020a4820 *) &mUnk_78c)->func_ov000_020a46bc();
            mUnk_ccc = 0;
            mUnk_cd0 = 0;
            mUnk_cd4 = 0x18000;
            mUnk_cd8 = 0x18000;
            ((UnkStruct_020a4820 *) &mUnk_83c)->func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov079_0217c158, 0);
            mUnk_83c.mUnk_14.mUnk_00 = mUnk_ccc;
            mUnk_83c.mUnk_14.mUnk_04 = mUnk_cd0;
            mUnk_83c.mUnk_14.mUnk_08 = mUnk_cd4;
            mUnk_83c.mUnk_14.mUnk_0c = mUnk_cd8;
            mUnk_83c.mUnk_aa = 1;
            mUnk_83c.mUnk_9c = 0;
            ((UnkStruct_020a4820 *) &mUnk_83c)->func_ov000_020a46bc();
            mUnk_d08 = 0;
            mUnk_d0c = 0;
            mUnk_d10 = 0;
            mUnk_d14 = 0;
            ((UnkStruct_020a4820 *) &mUnk_8ec)->func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov079_0217c158, 0);
            mUnk_8ec.mUnk_aa = 2;
            s32 v3 = mUnk_d14;
            s32 v4 = mUnk_d10;
            s32 v5 = mUnk_d0c;
            s32 v6 = mUnk_d08;
            mUnk_8ec.mUnk_8c = v6;
            mUnk_8ec.mUnk_90 = v5;
            mUnk_8ec.mUnk_94 = v4;
            mUnk_8ec.mUnk_98 = v3;
            mUnk_8ec.mUnk_9c = 1;
            ((UnkStruct_020a4820 *) &mUnk_8ec)->func_ov000_020a46bc();
            ((UnkStruct_020a4820 *) &mUnk_99c)->func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov079_0217c158, 0);
            mUnk_99c.mUnk_aa = 2;
            s32 v7 = mUnk_d14;
            s32 v8 = mUnk_d10;
            s32 v9 = mUnk_d0c;
            s32 v10 = mUnk_d08;
            mUnk_99c.mUnk_8c = v10;
            mUnk_99c.mUnk_90 = v9;
            mUnk_99c.mUnk_94 = v8;
            mUnk_99c.mUnk_98 = v7;
            mUnk_99c.mUnk_9c = 1;
            ((UnkStruct_020a4820 *) &mUnk_99c)->func_ov000_020a46bc();
            ((UnkStruct_020a4820 *) &mUnk_a4c)->func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov079_0217c158, 0);
            mUnk_a4c.mUnk_aa = 2;
            s32 v11 = mUnk_d14;
            s32 v12 = mUnk_d10;
            s32 v13 = mUnk_d0c;
            s32 v14 = mUnk_d08;
            mUnk_a4c.mUnk_8c = v14;
            mUnk_a4c.mUnk_90 = v13;
            mUnk_a4c.mUnk_94 = v12;
            mUnk_a4c.mUnk_98 = v11;
            mUnk_a4c.mUnk_9c = 1;
            ((UnkStruct_020a4820 *) &mUnk_a4c)->func_ov000_020a46bc();
            ((UnkStruct_020a4820 *) &mUnk_afc)->func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov079_0217c158, 0);
            mUnk_afc.mUnk_aa = 2;
            s32 v15 = mUnk_d14;
            s32 v16 = mUnk_d10;
            s32 v17 = mUnk_d0c;
            s32 v18 = mUnk_d08;
            mUnk_afc.mUnk_8c = v18;
            mUnk_afc.mUnk_90 = v17;
            mUnk_afc.mUnk_94 = v16;
            mUnk_afc.mUnk_98 = v15;
            mUnk_afc.mUnk_9c = 1;
            ((UnkStruct_020a4820 *) &mUnk_afc)->func_ov000_020a46bc();
            ((UnkStruct_020a4820 *) &mUnk_bac)->func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov079_0217c158, 0);
            mUnk_bac.mUnk_aa = 2;
            s32 v19 = mUnk_d14;
            s32 v20 = mUnk_d10;
            s32 v21 = mUnk_d0c;
            s32 v22 = mUnk_d08;
            mUnk_bac.mUnk_8c = v22;
            mUnk_bac.mUnk_90 = v21;
            mUnk_bac.mUnk_94 = v20;
            mUnk_bac.mUnk_98 = v19;
            mUnk_bac.mUnk_9c = 1;
            ((UnkStruct_020a4820 *) &mUnk_bac)->func_ov000_020a46bc();
            mUnk_e18 = 1;
        } else {
            func_ov079_0217b9b4(data_ov079_0217c180);
            ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a46bc();
        }
    } else {
        mUnk_df8 = 0xc000;
        mUnk_9c.mUnk_06 = 0;
        mUnk_e00 = -(s32) ((s64) mUnk_f8 * 5 + 0x800 >> 12);
        mUnk_c70 = (s32) ((s64) mUnk_f4 * -0x2000 + 0x800 >> 12);
        mUnk_c78 = (s32) ((s64) mUnk_f4 * 0xc000 + 0x800 >> 12);
        func_ov079_0217b9b4(data_ov079_0217c1b8);
        ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a46bc();
    }
    mUnk_c6c = (s32) ((s64) mUnk_e00 * (mUnk_9c.mUnk_06 << 12) + 0x800 >> 12);
    s16 v23 = mUnk_9c.mUnk_06;
    if (v23 < 0) {
        v23 = -v23;
    }
    mUnk_c74 = mUnk_df8 + (s32) ((s64) mUnk_e04 * (v23 << 12) + 0x800 >> 12);
    mUnk_134 = mUnk_c6c;
    mUnk_138 = mUnk_c70;
    mUnk_13c = mUnk_c74;
    mUnk_140 = mUnk_c78;
    return TRUE;
}
