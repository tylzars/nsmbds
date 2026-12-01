#include "ov034/code_02143268_ov034.h"
#include "ov034/unk_types.h"
#include "ov000/code_020986e0.h"

s32 UnkStruct_0214539c::func_v0() {
    if (!func_v13(0x80, data_0208b720)) {
        return FALSE;
    }
    mUnk_4f8 = mUnk_08;
    mUnk_4fc = mUnk_4f8 & 0xf;
    mUnk_500 = (mUnk_4f8 >> 4) & 0xf;
    mUnk_4f4 = mUnk_5c.y;
    mUnk_4f0 = mUnk_5c.y + 0x8000;
    mUnk_3b4 = mUnk_3b4 & ~6;
    if (mUnk_4fc == 0) {
        mUnk_ec.x = 0x1a00;
        mUnk_ec.y = 0x1a00;
        mUnk_ec.z = 0x1a00;
    } else {
        mUnk_ec.x = 0x2000;
        mUnk_ec.y = 0x2000;
        mUnk_ec.z = 0x2000;
    }
    if (mUnk_500 == 0) {
        if (mUnk_4fc == 0) {
            mUnk_4cc[1] = (s32) (((s64) mUnk_ec.y * 0x4000 + 0x800) >> 12);
        } else {
            mUnk_4cc[1] = (s32) (((s64) mUnk_ec.y * 0x5000 + 0x800) >> 12);
        }
        mUnk_4cc[0] = (s32) (((s64) mUnk_ec.x * 0xe000 + 0x800) >> 12);
        mUnk_4cc[2] = (s32) (((s64) mUnk_ec.x * 0x18000 + 0x800) >> 12);
        mUnk_4cc[3] = (s32) (((s64) mUnk_ec.y * 0x5000 + 0x800) >> 12);
        mUnk_4dc[0] = (s32) (((s64) mUnk_ec.x * -0xe000 + 0x800) >> 12);
        mUnk_4dc[1] = mUnk_4cc[1];
        mUnk_4dc[2] = mUnk_4cc[2];
        mUnk_4dc[3] = mUnk_4cc[3];
        mUnk_4bc[0] = 0;
        mUnk_4bc[1] = (s32) (((s64) mUnk_ec.y * 0x17000 + 0x800) >> 12);
        mUnk_4bc[2] = (s32) (((s64) mUnk_ec.x * 0x10000 + 0x800) >> 12);
        mUnk_4bc[3] = (s32) (((s64) mUnk_ec.y * 0x17000 + 0x800) >> 12);
        mUnk_4a0.mUnk_04 = 0;
        mUnk_4a0.mUnk_08 = 0xa000;
        mUnk_4ac.mUnk_04 = 0;
        mUnk_4ac.mUnk_08 = 0;
    } else {
        mUnk_4cc[0] = 0;
        mUnk_4cc[1] = (s32) (((s64) mUnk_ec.y * 0x5000 + 0x800) >> 12);
        mUnk_4cc[2] = (s32) (((s64) mUnk_ec.x * 0xe000 + 0x800) >> 12);
        mUnk_4cc[3] = (s32) (((s64) mUnk_ec.y * 0x4000 + 0x800) >> 12);
        mUnk_4bc[0] = (s32) (((s64) mUnk_ec.x * 0x1000 + 0x800) >> 12);
        mUnk_4bc[1] = (s32) (((s64) mUnk_ec.y * 0x17000 + 0x800) >> 12);
        mUnk_4bc[2] = (s32) (((s64) mUnk_ec.x * 0xe000 + 0x800) >> 12);
        mUnk_4bc[3] = (s32) (((s64) mUnk_ec.y * 0x17000 + 0x800) >> 12);
        mUnk_4a0.mUnk_04 = 0;
        mUnk_4a0.mUnk_08 = 0;
        mUnk_4ac.mUnk_04 = 0;
        mUnk_4ac.mUnk_08 = 0;
    }
    mUnk_120.func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov034_02144fe0, 0);
    mUnk_120.mUnk_14.mUnk_00 = mUnk_4bc[0];
    mUnk_120.mUnk_14.mUnk_04 = mUnk_4bc[1];
    mUnk_120.mUnk_14.mUnk_08 = mUnk_4bc[2];
    mUnk_120.mUnk_14.mUnk_0c = mUnk_4bc[3];
    mUnk_120.func_ov000_020a46bc();
    mUnk_4b9 = 0xff;
    mUnk_4b8 = 0;
    mUnk_49c = -1;
    mUnk_36c.mUnk_04 = 0xc0;
    mUnk_36c.mUnk_08 = 0x20;
    mUnk_378.mUnk_04 = 0xc0;
    mUnk_378.mUnk_08 = 0x20;
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_cc.x = data_ov034_02144fa8[mUnk_2bd];
    mUnk_cc.y = 0;
    mUnk_cc.z = 0;
    mUnk_dc.x = 0x4000;
    mUnk_dc.y = -0x4000;
    mUnk_dc.z = 0;
    mUnk_bc = -0x300;
    mUnk_508 = 0;
    mUnk_516 = 0;
    if (mUnk_500 == 0) {
        ((UnkStruct_020a6c28 *) &mUnk_1d0)
            ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) data_ov034_02144fc8, 0, &data_ov034_02144fd4, 0);
        mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
        func_ov034_02144e5c(&data_ov034_0214550c);
    } else {
        ((UnkStruct_020a6c28 *) &mUnk_1d0)
            ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) data_ov034_02144fc8, 0, 0, 0);
        mUnk_9c.mUnk_06 = 0;
        mUnk_cc.x = 0;
        func_ov034_02144e5c(&data_ov034_021454f4);
    }
    return TRUE;
}
