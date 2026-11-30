#include "ov010/code_020d8628.h"

BOOL UnkStruct_ov010_02125228::func_ov010_020d8628() {
    mUnk_408.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_408.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_408.mUnk_0c = mUnk_5c.mUnk_0c;
    mUnk_5c.mUnk_04 = mUnk_5c.mUnk_04 + 0x8000;
    mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 - 0x10000;
    u32 v1 = mUnk_08;
    mUnk_4c0 = v1 & 0xf;
    mUnk_2bd = (v1 >> 28) & 0xf;
    mUnk_4c4 = 0;
    if (mUnk_4c0 == 0) {
        mUnk_4c4 = (v1 >> 8) & 0xf;
    }
    mUnk_4db = (v1 >> 8) & 0xf;
    mUnk_4ca = 0x1c2;
    mUnk_4cc = 4;
    mUnk_4ce = 0;
    mUnk_3ea = 0;
    mUnk_4df = 0;
    mUnk_4d8 = 0;
    mUnk_4da = 0;
    mUnk_4e3 = 0;
    mUnk_4dc = 0;
    mUnk_4d9 = 0;
    mUnk_f0 = 0x1200;
    mUnk_f4 = 0x1200;
    mUnk_f8 = 0x1200;
    mUnk_3b4 = mUnk_3b4 & ~6;
    mUnk_444.func_ov000_020ab7b8(this, &data_ov010_02125204, 0x20000, 0, 0);
    if (mUnk_4c4 != 0) {
        mUnk_444.mUnk_69 = data_ov000_020c4ec0[mUnk_4c4];
    } else {
        mUnk_444.mUnk_69 = 0;
    }
    func_ov000_0209c820(-0x280);
    if (mUnk_4c0 == 0) {
        if ((v1 >> 20) & 0xf) {
            mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 - 0x8000;
        }
        if ((v1 >> 24) & 0xf) {
            mUnk_5c.mUnk_04 = mUnk_5c.mUnk_04 + 0x8000;
        }
        if (mUnk_3be != 0) {
            mUnk_4df = 1;
            mUnk_4dd = 0;
            mUnk_418.mUnk_04 = 0x1000;
            mUnk_418.mUnk_08 = 0x1000;
        }
        s32 v4 = mUnk_408.mUnk_08;
        s32 v5 = mUnk_408.mUnk_04;
        if (((Unk020af0cc *) data_ov000_020cad40)->func_ov000_020af790((u16) (v5 >> 12), (u16) - (v4 >> 12)) != 0) {
            *data_ov000_020ca2ac = *data_ov000_020ca2ac | 1;
            return 0;
        }
        func_ov010_020d9dcc(&data_ov010_0212941c);
        return 1;
    } else if (mUnk_4c0 == 8) {
        func_ov010_020d9dcc(&data_ov010_0212941c);
        func_ov010_020d8b40();
        mUnk_4d8 = 0;
    } else if (mUnk_4c0 == 1) {
        func_ov010_020d8b40();
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
        func_ov010_020d9dcc(&data_ov010_021293e4);
    } else if (mUnk_4c0 == 2) {
        func_ov010_020d8b40();
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
        mUnk_4db = 2;
        mUnk_4da = 2;
        func_ov010_020d9dcc(&data_ov010_021293e4);
    } else if (mUnk_4c0 == 4) {
        u32 v2 = (v1 >> 4) & 0xf;
        mUnk_4b4 = data_ov010_021216a8[v2];
        mUnk_4bc = data_ov010_02121654[v2];
        mUnk_4b8 = data_ov010_02121660[v2];
        func_ov010_020d9dcc(&data_ov010_0212940c);
    } else if (mUnk_4c0 == 6) {
        func_ov010_020d8b40();
        mUnk_4d8 = 0;
        mUnk_d0 = data_ov010_0212164c[mUnk_2bd];
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        func_ov010_020d9dcc(&data_ov010_021293fc);
    } else if (mUnk_4c0 == 7) {
        func_ov010_020d8b40();
        u32 v3 = (v1 >> 4) & 0xf;
        mUnk_4d8 = 0;
        mUnk_d0 = data_ov010_021216ec[v3];
        mUnk_d4 = data_ov010_021216c4[v3];
        mUnk_11d = 0;
        mUnk_3be = 0;
        mUnk_3ea = 1;
        func_ov010_020d9dcc(&data_ov010_021293ec);
    } else if (mUnk_4c0 == 9) {
        mUnk_4e3 = (v1 >> 12) & 0xf;
        if (mUnk_4e3 >= 2) {
            mUnk_4e3 = ((UnkStruct_020986e0 *) func_020205ec())->mUnk_11e;
        }
        func_ov010_020d9dcc(&data_ov010_02129404);
        func_02012398(0x16c, (Unk02012038 *) &mUnk_5c);
        UnkStruct_ov010_02125228::func_ov010_020d8248();
    } else if (mUnk_4c0 == 10) {
        func_ov010_020d9dcc(&data_ov010_02129424);
        UnkStruct_ov010_02125228::func_ov010_020d8248();
    } else if (mUnk_4c0 == 11) {
        mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 + 0x11000;
        mUnk_4b4 = 0xfff;
        mUnk_4bc = 0x1000;
        mUnk_4b8 = 0;
        func_ov010_020d9dcc(&data_ov010_02129414);
    } else {
        if (mUnk_4c0 == 5) {
            mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 + 0x11000;
        }
        mUnk_4b4 = 0xfff;
        mUnk_4bc = 0x1000;
        mUnk_4b8 = 0;
        func_ov010_020d9dcc(&data_ov010_02129414);
    }
    if (mUnk_4c0 == 6) {
        mUnk_36c.mUnk_04 = 0xc0;
        mUnk_36c.mUnk_08 = 0x40;
        mUnk_378.mUnk_04 = 0xc0;
        mUnk_378.mUnk_08 = 0x40;
    } else if (mUnk_4c0 == 8) {
        mUnk_36c.mUnk_04 = 0x140;
        mUnk_36c.mUnk_08 = 0x40;
        mUnk_378.mUnk_04 = 0x140;
        mUnk_378.mUnk_08 = 0x40;
    } else {
        mUnk_36c.mUnk_04 = 0x80;
        mUnk_36c.mUnk_08 = 0x40;
        mUnk_378.mUnk_04 = 0x80;
        mUnk_378.mUnk_08 = 0x40;
    }
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 8;
    return 1;
}
